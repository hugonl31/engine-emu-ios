#include "game.hpp"
// h4 9149
Value f20(Value i_8718, double k_8719, double s2_8695) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8695 * 131.0)), i_8718), Value(k_8719)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 9367
Value w34(const Call& c) { (void)c;     Value q2_8920 = c[0]; 
return Value((truthy(q2_8920) ? ({ Value t474 = element(q2_8920, 1.0); (num(t474) - num(element(q2_8920, 0.0))); }) : 1.0));
}
// function 9505
Value w43(const Call& c) { (void)c;   const Value keep4_9008 = c.fn->held_()[0];  Value __9023 = c[0]; Value i_9024 = c[1]; 
return element(keep4_9008, i_9024);
}
// round2 11368
Value f84(Value P15_9301, Value s2_9302, Value k_9303) { Globals& G = *now_; if (missing(k_9303)) k_9303 = Value(1.0); 
Value d_9304 = ({ const Value t928[] = {s2_9302}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9305 = element(element(s2_9302, (num(lengthOf(s2_9302, SITE(438))) - 1.0)), 1.0); Value y_9306 = element(element(s2_9302, 0.0), 1.0); double w_9307 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9302; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9301; ({ const Value t934[] = {d_9304, y_9306, h4_9305, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9301; ({ const Value t936[] = {d_9304, y_9306, h4_9305, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9303))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9308 = (0.15 + (0.2 * num(k_9303)));
(void)({ const Value t937 = P15_9301; ({ const Value t938[] = {d_9304, Value((-w_9307)), Value(w_9307), listed({listed({Value(0.0), G.SH_453, Value(a2_9308)}), listed({Value(0.05), G.SH_453, Value((a2_9308 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9303)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9303)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9308 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9308)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// brush 16200
Value f147(Value P15_9617) { Globals& G = *now_; 
double x_9618 = 82.0;
{ double i_9619 = 0.0;
for (; (i_9619 < 15.0); (i_9619 = (i_9619 + 1.0))) {
{
double a2_9620 = (((i_9619 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9617; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9618 + (a2_9620 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9618 + (a2_9620 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9620) * a2_9620)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9619) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9617; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9618), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9617; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9618), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 19405
Value w173(const Call& c) { (void)c;   const Value key7_9828 = c.fn->held_()[0];  Value q2_9833 = c[0]; 
return Value(equal(get(q2_9833, NM(221), SITE(1075)), key7_9828));
}
// arc 23627
Value w268(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double t_10584 = num(c.fn->held_()[1]); const double c2_10585 = num(c.fn->held_()[2]); const double d_10586 = num(c.fn->held_()[3]);  Value x_10602 = c[0]; Value y_10603 = c[1]; Value r4_10604 = c[2]; Value a2_10605 = c[3]; Value b_10606 = c[4]; Value cc_10607 = c[5]; 
return ({ const Value t3694 = o_10590; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10602, y_10603, c2_10585, d_10586)); t3695->push(Value((num(r4_10604) / 100.0))); t3695->push(add(a2_10605, Value(t_10584))); t3695->push(add(b_10606, Value(t_10584))); t3695->push(cc_10607); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23930
Value w297(const Call& c) { (void)c;     Value f3_10765 = c[0]; 
return get(f3_10765, NM(314), SITE(2090));
}
// polish 24476
Value f330(double turn8_10982, double bright3_10983, Value ctx_10777) { Globals& G = *now_; 
Value g_10984 = ({ const Value t4849 = ctx_10777; ({ const Value t4850[] = {Value(turn8_10982), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10985 = (0.18 + (0.42 * bright3_10983));
{ double n3_10986 = 0.0;
for (; (n3_10986 <= 12.0); (n3_10986 = (n3_10986 + 1.0))) {
{
double v_10987 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10986 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10986 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10984; ({ const Value t4856[] = {Value((n3_10986 / 12.0)), ((v_10987 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10987 * a3_10985)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10987) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10984;
}
// over25 37770
Value f386(Value k_11355, Value light5_11356, Value c2_11345, Value O2_11347, Value was_11348) { 
Value own9_11357 = (truthy(({ const Value t5864 = get(get(global(NM(50), SITE(3547)), NM(465), SITE(3548)), NM(466), SITE(3549)); ({ const Value t5865[] = {c2_11345, k_11355}; invoke(t5864, NM(467), SITE(3550), t5865, uint32_t(2)); }); })) ? element(c2_11345, k_11355) : null);
(void)f385(k_11355, Value(function(w387, "", 0, {own9_11357, O2_11347, k_11355, light5_11356}, 0)), c2_11345, was_11348);
return undefined;
}
// path4 39182
Value f477(Value c2_12017, Value P15_12039) { 
(void)({ const Value t7162 = c2_12017; invoke(t7162, NM(119), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = P15_12039; ({ const Value t7164[] = {Value(function(w478, "", 2, {c2_12017}, 2))}; invoke(t7163, NM(21), SITE(4393), t7164, uint32_t(1)); }); });
{ Value i_12078 = lengthOf(P15_12039, SITE(4394));
for (; truthy(({ const double t7166 = num(i_12078); i_12078 = Value((t7166 - 1.0)); t7166; })); ) {
(void)({ const Value t7167 = c2_12017; ({ const Value t7168[] = {element(element(P15_12039, i_12078), 0.0), element(element(P15_12039, i_12078), 1.0)}; invoke(t7167, NM(276), SITE(4395), t7168, uint32_t(2)); }); });
} }
(void)({ const Value t7169 = c2_12017; invoke(t7169, NM(277), SITE(4396), nullptr, uint32_t(0)); });
return undefined;
}
// r4 45650
Value f599(Value n3_13049, Value K2_13041, Value g_13045) { Globals& G = *now_; 
return ({ const Value t9325[] = {get(get(K2_13041, NM(515), SITE(5706)), NM(516), SITE(5707)), add(Value(1750.0), n3_13049), g_13045}; call(G.hash_268, undefined, t9325, uint32_t(3)); });
}
Value w599(const Call& c) { (void)c; const Value K2_13041 = c.fn->held_()[0]; const Value g_13045 = c.fn->held_()[1]; return Value(f599(c[0], K2_13041, g_13045)); }
// function 47491
Value w605(const Call& c) { Globals& G = *now_; (void)c;     Value i_13115 = c[0]; 
return ({ Value t9420 = G.CALM_1405; element(t9420, get(i_13115, NM(83), SITE(5761))); });
}
// trend 47674
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value Ha_13226 = c.fn->held_()[1]; const Value Hb_13227 = c.fn->held_()[2]; const double bulge_13304 = num(c.fn->held_()[3]);  Value x2_13305 = c[0]; 
double u_13306 = (num(x2_13305) / num(L5_13225));
return add(({ const Value t9994[] = {Ha_13226, Hb_13227, ({ const Value t9995[] = {Value(u_13306)}; call(G.S2_266, undefined, t9995, uint32_t(1)); })}; call(G.mix3_265, undefined, t9994, uint32_t(3)); }), Value((((bulge_13304 * u_13306) * (1.0 - u_13306)) * 2.0)));
}
// headingAt 47654
double f734(Value c2_13668, Box* seed2_13152) { Globals& G = *now_; 
return ({ double t10421 = (270.0 * G.RAD4_1409); (t10421 + ({ double t10420 = ((num(({ const Value t10419[] = {seed2_13152->v, Value(41.0), get(c2_13668, NM(580), SITE(6409)), get(c2_13668, NM(532), SITE(6410))}; call(G.hash_268, undefined, t10419, uint32_t(4)); })) - 0.5) * 100.0); (t10420 * G.RAD4_1409); })); });
}
// function 48143
Value w753(const Call& c) { (void)c;   Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_13747 = c.fn->held_()[1];  Value R6_13749 = c[0]; 
return (equal(Value(kindOf(get(R6_13749, NM(575), SITE(6536)))), TX(505)) ? ({ const Value t10540 = R6_13749; ({ const Value t10541[] = {Value(Jmod(num(add(add(day0_13160->v, Value((num(t_13747) / 24.0))), Value(365.0))), 365.0))}; invoke(t10540, NM(575), SITE(6534), t10541, uint32_t(1)); }); }) : ({ const Value t10542 = get(R6_13749, NM(575), SITE(6535)); truthy(t10542) ? t10542 : Value(0.0); }));
}
// function 48154
Value w762(const Call& c) { (void)c;     Value R6_13774 = c[0]; 
return get(R6_13774, NM(505), SITE(6546));
}
// fuelStop 48283
Value w783(const Call& c) { Globals& G = *now_; (void)c;     Value world_13877 = c[0]; Value a2_13878 = c[1]; Value b_13879 = c[2]; Value dt_13880 = c[3]; Value t10627 = c[4]; if (t10627.undef()) t10627 = Value(object()); const Value t10628 = t10627; needObject(t10628); Value t10629 = get(t10628, NM(751), SITE(6585)); if (t10629.undef()) t10629 = Value(false); Value ask2_13881 = t10629; Value t10630 = get(t10628, NM(647), SITE(6586)); if (t10630.undef()) t10630 = Value(1000000000.0); Value room9_13882 = t10630; Value t10631 = get(t10628, NM(752), SITE(6587)); if (t10631.undef()) t10631 = Value(60.0); Value tank4_13883 = t10631; 
double v_13884 = (less(dt_13880, Value(0.0), 1) ? ((num(b_13879) - num(a2_13878)) / num(dt_13880)) : 0.0); Value hit3_13885 = ({ const Value t10634 = ({ const Value t10632 = world_13877; ({ const Value t10633[] = {Value((num(a2_13878) - num(get(G.FUEL_1430, NM(753), SITE(6588))))), add(b_13879, get(G.FUEL_1430, NM(626), SITE(6589))), TX(54)}; invoke(t10632, NM(100), SITE(6590), t10633, uint32_t(3)); }); }); ({ const Value t10635[] = {Value(function(w784, "", 1, {a2_13878}, 2))}; invoke(t10634, NM(208), SITE(6591), t10635, uint32_t(1)); }); });
if (!truthy(hit3_13885)) {
return made(SHAPE(115), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_13886 = ({ Value t10636 = get(hit3_13885, NM(103), SITE(6592)); (num(t10636) - num(get(G.FUEL_1430, NM(753), SITE(6593)))); }); Value to2_13887 = ({ Value t10637 = get(hit3_13885, NM(103), SITE(6594)); add(t10637, get(G.FUEL_1430, NM(753), SITE(6595))); }); double left_13888 = (num(get(hit3_13885, NM(103), SITE(6596))) - num(b_13879)); bool still13_13889 = ((less(Value(std::fabs(v_13884)), get(G.FUEL_1430, NM(757), SITE(6597)), 0) && less(b_13879, Value(from4_13886), 3)) && less(b_13879, to2_13887, 2));
Value state4_13890 = (still13_13889 ? TX(622) : (less(b_13879, to2_13887, 1) ? TX(305) : (less(b_13879, Value(from4_13886), 3) ? TX(40) : (less(Value(left_13888), get(G.FUEL_1430, NM(137), SITE(6598)), 2) ? TX(265) : TX(63)))));
double litres2_13891 = 0.0;
if (still13_13889) {
(void)(litres2_13891 = (truthy(ask2_13881) ? ((num(tank4_13883) / num(get(G.FUEL_1430, NM(280), SITE(6599)))) * num(dt_13880)) : 0.0));
}
(void)(litres2_13891 = Jmin(Jmax(0.0, num(room9_13882)), litres2_13891));
return made(SHAPE(116), {state4_13890, Value(litres2_13891), hit3_13885, Value(left_13888), Value(({ double t10638 = litres2_13891; (t10638 * num(get(hit3_13885, NM(718), SITE(6600)))); })), Value(((v_13884 > 0.0) ? (Jmax(0.0, (num(to2_13887) - num(b_13879))) / v_13884) : INFINITY))});
}
// binoc 58282
Value w1014(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14367 = (num(y_15594) - 0.02); f991(x_15593, Value(t14367), 0.12, 0.06, ({ const Value t14366[] = {TX(649)}; call(tint4_15585, undefined, t14366, uint32_t(1)); }), undefined, area6_15588); });
}
// price 63030
Value f1278(Value K2_17164, Value i_17165, Value B14_17166, Value T6_17167, Value x_17168) { 
(void)({ const Value t19615 = B14_17166; ({ const Value t19616[] = {Value((num(x_17168) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19617 = T6_17167; ({ const Value t19618[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19617, NM(892), SITE(12455), t19618, uint32_t(1)); }); })}; invoke(t19615, NM(120), SITE(12456), t19616, uint32_t(5)); }); });
(void)({ const Value t19619 = B14_17166; ({ const Value t19620[] = {add(x_17168, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19621 = T6_17167; ({ const Value t19622[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19621, NM(892), SITE(12457), t19622, uint32_t(1)); }); })}; invoke(t19619, NM(120), SITE(12458), t19620, uint32_t(5)); }); });
(void)({ const Value t19623 = B14_17166; ({ const Value t19624[] = {Value((num(x_17168) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19625 = T6_17167; ({ const Value t19626[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19625, NM(892), SITE(12459), t19626, uint32_t(1)); }); })}; invoke(t19623, NM(120), SITE(12460), t19624, uint32_t(5)); }); });
(void)({ const Value t19627 = B14_17166; ({ const Value t19628[] = {Value((num(x_17168) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19629 = K2_17164; ({ const Value t19630[] = {({ const Value t19631 = T6_17167; ({ const Value t19632[] = {get(T6_17167, NM(1089), SITE(12461))}; invoke(t19631, NM(892), SITE(12462), t19632, uint32_t(1)); }); })}; invoke(t19629, NM(479), SITE(12463), t19630, uint32_t(1)); }); }), Value(false)}; invoke(t19627, NM(120), SITE(12464), t19628, uint32_t(6)); }); });
bool m3_17169 = equal(get(get(K2_17164, NM(268), SITE(12465)), NM(1087), SITE(12466)), TX(1110)); Value l_17170 = listed({get(i_17165, NM(718), SITE(12467)), add(get(i_17165, NM(718), SITE(12468)), Value(0.09)), Value((num(get(i_17165, NM(718), SITE(12469))) - 0.08))});
(void)({ const Value t19633 = l_17170; ({ const Value t19634[] = {Value(function(w1279, "", 2, {B14_17166, K2_17164, i_17165, Value(m3_17169), x_17168}, 2))}; invoke(t19633, NM(21), SITE(12470), t19634, uint32_t(1)); }); });
return undefined;
}
Value w1278(const Call& c) { (void)c;  return Value(f1278(c[0], c[1], c[2], c[3], c[4])); }
// function 64416
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17588 = c[0]; 
Value a2_17589 = ({ const Value t21063 = S44_17588; ({ const Value t21064[] = {({ Obj* t21065 = object(7); copyInto(t21065, ({ const Value t21066 = S44_17588; ({ const Value t21067[] = {TX(53)}; invoke(t21066, NM(425), SITE(13294), t21067, uint32_t(1)); }); })); t21065->put(NM(297), Value(2.0)); t21065->put(NM(597), TX(1422)); t21065->put(NM(906), TX(780)); t21065->put(NM(590), Value(1.0)); t21065->put(NM(786), Value(2.0)); t21065->put(NM(84), ({ 0.0; undefined; })); Value{t21065}; }), TX(13)}; invoke(t21063, NM(1138), SITE(13295), t21064, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21068 = a2_17589; ({ const Value t21069[] = {Value((num(get(S44_17588, NM(7), SITE(13296))) - 1.5)), get(S44_17588, NM(522), SITE(13297))}; invoke(t21068, NM(1136), SITE(13298), t21069, uint32_t(2)); }); })});
(void)({ const double t21070 = 1.0; set(a2_17589, NM(370), Value(t21070), SITE(13299)); t21070; });
(void)({ const Value t21072 = ({ const Value t21071 = TX(1212); set(a2_17589, NM(361), t21071, SITE(13300)); t21071; }); set(a2_17589, NM(698), t21072, SITE(13301)); t21072; });
Value h4_17590 = ({ const Value t21073 = S44_17588; ({ const Value t21074[] = {TX(778), Value((num(get(S44_17588, NM(7), SITE(13302))) - 0.9)), get(S44_17588, NM(522), SITE(13303))}; invoke(t21073, NM(411), SITE(13304), t21074, uint32_t(3)); }); });
{ double i_17591 = 0.0;
for (; (i_17591 < 3.0); (i_17591 = (i_17591 + 1.0))) {
{
(void)({ const Value t21076 = S44_17588; ({ const Value t21077[] = {TX(1185), Value((-10.0)), a2_17589}; invoke(t21076, NM(1122), SITE(13305), t21077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21078 = S44_17588; ({ const Value t21079[] = {({ const Value t21080 = S44_17588; ({ const Value t21081[] = {Value(9.0), Value(13.0)}; invoke(t21080, NM(126), SITE(13306), t21081, uint32_t(2)); }); })}; invoke(t21078, NM(859), SITE(13307), t21079, uint32_t(1)); }); })});
}
} }
(void)({ const bool t21082 = true; set(h4_17590, NM(1144), Value(t21082), SITE(13308)); t21082; });
(void)({ const double t21083 = 0.0; set(a2_17589, NM(698), Value(t21083), SITE(13309)); t21083; });
(void)({ const Value t21084 = S44_17588; ({ const Value t21085[] = {TX(1423), Value((-18.0)), a2_17589}; invoke(t21084, NM(1122), SITE(13310), t21085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21086 = a2_17589; ({ const Value t21087[] = {TX(1368), Value(2.4)}; invoke(t21086, NM(1140), SITE(13311), t21087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21088 = a2_17589; ({ const Value t21089[] = {Value((-1.0))}; invoke(t21088, NM(143), SITE(13312), t21089, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64452
Value w1393(const Call& c) { (void)c;     Value S45_17602 = c[0]; 
return ({ Obj* t21155 = object(9); copyInto(t21155, ({ const Value t21156 = S45_17602; ({ const Value t21157[] = {TX(1123)}; invoke(t21156, NM(425), SITE(13357), t21157, uint32_t(1)); }); })); t21155->put(NM(297), Value(9.0)); t21155->put(NM(597), TX(1428)); t21155->put(NM(588), TX(1429)); t21155->put(NM(258), TX(1429)); t21155->put(NM(908), TX(1430)); t21155->put(NM(917), Value(1.0)); t21155->put(NM(594), Value(0.0)); t21155->put(NM(590), Value(0.0)); Value{t21155}; });
}
// function 64455
Value w1396(const Call& c) { (void)c;   const Value L5_17598 = c.fn->held_()[0];  Value a2_17607 = c[0]; Value i_17608 = c[1]; 
(void)({ const double t21161 = 1.0; set(a2_17607, NM(370), Value(t21161), SITE(13362)); t21161; });
(void)({ const Value t21163 = ({ const Value t21162 = element(element(L5_17598, i_17608), 1.0); set(a2_17607, NM(698), t21162, SITE(13363)); t21162; }); set(a2_17607, NM(361), t21163, SITE(13364)); t21163; });
return undefined;
}
// when 64543
Value w1407(const Call& c) { (void)c;     Value N8_17629 = c[0]; 
return Value(less(get(N8_17629, NM(505), SITE(13459)), Value(8.0), 1));
}
// function 64707
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17680 = c[0]; 
Value c2_17681 = listed({({ const Value t21650 = S44_17680; ({ const Value t21651[] = {TX(1464), Value((num(get(S44_17680, NM(7), SITE(13702))) - 0.7)), add(get(S44_17680, NM(522), SITE(13703)), Value(0.05))}; invoke(t21650, NM(411), SITE(13704), t21651, uint32_t(3)); }); }), ({ const Value t21652 = S44_17680; ({ const Value t21653[] = {TX(1464), add(get(S44_17680, NM(7), SITE(13705)), Value(0.7)), add(get(S44_17680, NM(522), SITE(13706)), Value(0.05)), made(SHAPE(280), {TX(1292)})}; invoke(t21652, NM(411), SITE(13707), t21653, uint32_t(4)); }); })}); Value l_17682 = ({ const Value t21654[] = {S44_17680, Value(function(w1433, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21654, uint32_t(3)); });
(void)(co_await Each{({ const Value t21655 = S44_17680; ({ const Value t21656[] = {({ const Value t21657 = element(l_17682, 1.0); ({ const Value t21658[] = {Value((num(get(S44_17680, NM(7), SITE(13708))) - 0.7)), get(S44_17680, NM(522), SITE(13709))}; invoke(t21657, NM(1136), SITE(13710), t21658, uint32_t(2)); }); }), ({ const Value t21659 = element(l_17682, 0.0); ({ const Value t21660[] = {add(get(S44_17680, NM(7), SITE(13711)), Value(0.7)), get(S44_17680, NM(522), SITE(13712))}; invoke(t21659, NM(1136), SITE(13713), t21660, uint32_t(2)); }); })}; invoke(t21655, NM(292), SITE(13714), t21656, uint32_t(2)); }); })});
(void)({ const Value t21661 = l_17682; ({ const Value t21662[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21661, NM(21), SITE(13715), t21662, uint32_t(1)); }); });
{ double i_17685 = 0.0;
for (; (i_17685 < 6.0); (i_17685 = (i_17685 + 1.0))) {
{

(void)(co_await Each{({ const Value t21664 = S44_17680; ({ Arr* t21665 = array(1); spread(t21665, ({ const Value t21666 = l_17682; ({ const Value t21667[] = {Value(function(w1436, "", 1, {S44_17680}, 2))}; invoke(t21666, NM(16), SITE(13716), t21667, uint32_t(1)); }); })); const Value t21665r = invoke(t21664, NM(292), SITE(13717), t21665->a, uint32_t(t21665->n)); keep(t21665); t21665r; }); })});
if (truthy(({ const Value t21668 = S44_17680; ({ const Value t21669[] = {Value(0.2)}; invoke(t21668, NM(124), SITE(13718), t21669, uint32_t(1)); }); }))) {
(void)({ const Value t21670 = S44_17680; ({ const Value t21671[] = {TX(1465), Value((-26.0)), element(l_17682, 0.0)}; invoke(t21670, NM(1122), SITE(13719), t21671, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21672 = l_17682; ({ const Value t21673[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21672, NM(21), SITE(13720), t21673, uint32_t(1)); }); });
(void)({ const Value t21674 = c2_17681; ({ const Value t21675[] = {Value(function(w1438, "", 1, {}, 2))}; invoke(t21674, NM(21), SITE(13721), t21675, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21676 = S44_17680; ({ Arr* t21677 = array(1); spread(t21677, ({ const Value t21678 = l_17682; ({ const Value t21679[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t21678, NM(16), SITE(13722), t21679, uint32_t(1)); }); })); const Value t21677r = invoke(t21676, NM(292), SITE(13723), t21677->a, uint32_t(t21677->n)); keep(t21677); t21677r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65227
Value w1528(const Call& c) { (void)c;   const Value S44_17875 = c.fn->held_()[0];   
return ({ const Value t22862 = S44_17875; ({ const Value t22863[] = {({ const Value t22864 = S44_17875; ({ const Value t22865[] = {TX(1169), made(SHAPE(301), {TX(1451), TX(1513), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22864, NM(425), SITE(14534), t22865, uint32_t(2)); }); }), TX(13)}; invoke(t22862, NM(1138), SITE(14535), t22863, uint32_t(2)); }); });
}
// function 65750
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18028 = c[0]; 
Value m3_18029 = ({ const Value t23996 = S44_18028; ({ const Value t23997[] = {TX(1367), (equal(get(get(S44_18028, NM(1145), SITE(15285)), NM(83), SITE(15286)), TX(55)) ? TX(9) : TX(78))}; invoke(t23996, NM(1138), SITE(15287), t23997, uint32_t(2)); }); }); Value b_18030 = (co_await Each{({ const Value t23998[] = {S44_18028, m3_18029, add(get(S44_18028, NM(7), SITE(15288)), Value(0.5))}; call(G.bring_7554, undefined, t23998, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23999 = m3_18029; ({ const Value t24000[] = {Value(1.0)}; invoke(t23999, NM(143), SITE(15289), t24000, uint32_t(1)); }); })});
Value l_18031 = ({ const Value t24001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24002[] = {Value(function(w1592, "", 1, {S44_18028}, 2))}; invoke(t24001, NM(16), SITE(15290), t24002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24003 = S44_18028; ({ Arr* t24004 = array(1); spread(t24004, ({ const Value t24005 = l_18031; ({ const Value t24006[] = {Value(function(w1593, "", 2, {S44_18028}, 2))}; invoke(t24005, NM(16), SITE(15291), t24006, uint32_t(1)); }); })); const Value t24004r = invoke(t24003, NM(292), SITE(15292), t24004->a, uint32_t(t24004->n)); keep(t24004); t24004r; }); })});
(void)({ const Value t24007 = S44_18028; ({ const Value t24008[] = {TX(1425), Value((-14.0)), b_18030}; invoke(t24007, NM(1122), SITE(15293), t24008, uint32_t(3)); }); });
(void)({ const double t24009 = 1.0; set(b_18030, NM(1160), Value(t24009), SITE(15294)); t24009; });
{ double i_18036 = 0.0;
for (; (i_18036 < 4.0); (i_18036 = (i_18036 + 1.0))) {
{
(void)({ const Value t24011 = l_18031; ({ const Value t24012[] = {Value(function(w1594, "", 1, {S44_18028}, 2))}; invoke(t24011, NM(21), SITE(15295), t24012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24013 = S44_18028; ({ const Value t24014[] = {Value(3.0)}; invoke(t24013, NM(859), SITE(15296), t24014, uint32_t(1)); }); })});
}
} }
Value a2_18032 = ({ const Value t24015 = S44_18028; ({ const Value t24016[] = {TX(1367), (equal(get(get(S44_18028, NM(1145), SITE(15297)), NM(83), SITE(15298)), TX(55)) ? TX(9) : TX(78))}; invoke(t24015, NM(1138), SITE(15299), t24016, uint32_t(2)); }); });
(void)({ const Value t24017 = TX(1081); set(a2_18032, NM(84), t24017, SITE(15300)); t24017; });
(void)({ const Value t24018 = S44_18028; ({ const Value t24019[] = {TX(1510), Value((-14.0)), a2_18032}; invoke(t24018, NM(1122), SITE(15301), t24019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24020 = S44_18028; ({ const Value t24021[] = {({ const Value t24022 = a2_18032; ({ const Value t24023[] = {add(get(S44_18028, NM(7), SITE(15302)), Value(1.4)), get(S44_18028, NM(522), SITE(15303)), made(SHAPE(282), {Value(true)})}; invoke(t24022, NM(1136), SITE(15304), t24023, uint32_t(3)); }); }), ({ const Value t24024 = Value(function(w1595, "", 0, {S44_18028, l_18031}, 0)); call(t24024, undefined, nullptr, uint32_t(0)); })}; invoke(t24020, NM(292), SITE(15305), t24021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24025 = a2_18032; ({ const Value t24026[] = {TX(1213), Value(2.0)}; invoke(t24025, NM(1140), SITE(15306), t24026, uint32_t(2)); }); })});
(void)({ const double t24027 = 0.0; set(b_18030, NM(1160), Value(t24027), SITE(15307)); t24027; });
(void)(co_await Each{({ const Value t24028 = a2_18032; ({ const Value t24029[] = {TX(588), Value(4.0)}; invoke(t24028, NM(1140), SITE(15308), t24029, uint32_t(2)); }); })});
(void)({ const Value t24030 = ({ 0.0; undefined; }); set(a2_18032, NM(84), t24030, SITE(15309)); t24030; });
(void)(co_await Each{({ const Value t24031[] = {S44_18028, a2_18032, b_18030}; call(G.takeIn_7555, undefined, t24031, uint32_t(3)); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66233
Value w1639(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];   
return ({ const bool t25028 = less(get(get(S44_18133, NM(219), SITE(16005)), NM(1162), SITE(16006)), Value(0.4), 1); t25028 ? Value(t25028) : get(get(S44_18133, NM(219), SITE(16007)), NM(1028), SITE(16008)); });
}
// pose4 66578
Value f1689(Value p_18241, Value secs2_18242, Value o_18243, Value S44_18229, Value a2_18234) { if (missing(o_18243)) o_18243 = Value(object()); 
Value t0_18244 = get(S44_18229, NM(174), SITE(16520));
return ({ const Value t25737 = a2_18234; ({ const Value t25738[] = {p_18241, Value(function(w1690, "", 0, {S44_18229, t0_18244, secs2_18242}, 2)), ({ Obj* t25739 = object(2); t25739->put(NM(3), Value(60.0)); copyInto(t25739, o_18243); Value{t25739}; })}; invoke(t25737, NM(1140), SITE(16521), t25738, uint32_t(3)); }); });
}
// function 69496
Value w1908(const Call& c) { (void)c;     Value a2_18898 = c[0]; 
return ({ const Value t29723 = a2_18898; ({ const Value t29724[] = {Value(0.0)}; invoke(t29723, NM(143), SITE(19067), t29724, uint32_t(1)); }); });
}
// function 72232
Value w1954(const Call& c) { (void)c;   const Value q2_19144 = c.fn->held_()[0]; const double W9_19224 = num(c.fn->held_()[1]); const Value o_19143 = c.fn->held_()[2]; const Value c2_19138 = c.fn->held_()[3];   
return f1949(((truthy(get(q2_19144, NM(162), SITE(19728))) ? 0.05 : 0.12) + W9_19224), q2_19144, o_19143, c2_19138);
}
// still13 74774
double f2004(Value X_20068, Value z_20069, Value kind3_20070, Value calm2_20045, Value stay_20034) { Globals& G = *now_; 
double k_20071 = 1.0;
for (Walk t32236(calm2_20045); t32236.next();) { const Value t32237 = listOf(t32236.now()); Value x_20072 = element(t32237, 0.0); Value half6_20073 = element(t32237, 1.0); Value Z7_20074 = element(t32237, 2.0); Value on14_20075 = element(t32237, 3.0);
(void)(k_20071 = ({ double t32242 = k_20071; (t32242 * (1.0 - ({ double t32241 = ({ double t32239 = (num(on14_20075) * ((equal(kind3_20070, TX(1808)) && !truthy(({ const Value t32238 = stay_20034; !truthy(t32238) ? t32238 : Value(less(z_20069, Value((num(Z7_20074) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32239 * std::exp((-Jpow(((num(X_20068) - num(x_20072)) / num(half6_20073)), 4.0)))); }); (t32241 * num((truthy(stay_20034) ? Value(1.0) : ({ const Value t32240[] = {z_20069, Value((num(Z7_20074) * 0.22)), Value((num(Z7_20074) * 0.42))}; call(G.ease_267, undefined, t32240, uint32_t(3)); })))); }))); }));
}
return k_20071;
}
// filled 75145
Value f2026(Value q2_20385, Value pool4_20386, double most2_20387) { Globals& G = *now_; if (missing(most2_20387)) most2_20387 = 1.0; 
double full_20388 = (Jround(((20.0 * num(({ const Value t32657[] = {Value((num(pool4_20386) - num(get(q2_20385, NM(1328), SITE(21129))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32657, uint32_t(3)); }))) * most2_20387)) / 20.0);
if (!equal(get(q2_20385, NM(280), SITE(21130)), Value(full_20388))) {
{
(void)({ const double t32658 = full_20388; set(q2_20385, NM(280), Value(t32658), SITE(21131)); t32658; });
(void)({ const double t32659 = (2.0 + (4.0 * full_20388)); set(q2_20385, NM(64), Value(t32659), SITE(21132)); t32659; });
double k_20389 = (0.58 + (0.42 * full_20388));
(void)({ const Value t32662 = ({ const Value t32660 = get(q2_20385, NM(365), SITE(21133)); ({ const Value t32661[] = {Value(function(w2027, "", 2, {Value(k_20389)}, 2))}; invoke(t32660, NM(16), SITE(21134), t32661, uint32_t(1)); }); }); set(q2_20385, NM(129), t32662, SITE(21135)); t32662; });
}
}
return undefined;
}
// sunAt 75825
Value f2036(Value world_20425, double day17_20426, double el2_20427) { 

return listed({f2038(0.3, 12.5, world_20425, day17_20426, el2_20427), f2038(12.5, 23.9, world_20425, day17_20426, el2_20427)});
}
// function 78770
Value w2060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20580 = c[0]; 
return ({ const Value t33108[] = {p2_20580, Value(0.34)}; call(G.leaf_2504, undefined, t33108, uint32_t(2)); });
}
// some2 80337
Value f2175(Value f3_21407, bool uniform_21327, Value Q6_21318, Value M7_21319) { 
return (uniform_21327 ? ({ const Value t34613[] = {element(Q6_21318, 0.0)}; call(f3_21407, undefined, t34613, uint32_t(1)); }) : ({ const Value t34614 = Q6_21318; ({ const Value t34615[] = {Value(function(w2176, "", 2, {M7_21319, f3_21407}, 2))}; invoke(t34614, NM(73), SITE(22290), t34615, uint32_t(1)); }); }));
}
// up6 80955
Value f2244(double o_21843, Value ve_21844, Value C7_21845) { Globals& G = *now_; if (missing(C7_21845)) C7_21845 = G.CO_2612; 
Value i_21846 = ({ const Value t35490[] = {G.VE_2571, ve_21844, G.W4_2593}; call(G.near42_2592, undefined, t35490, uint32_t(3)); });
double l_21847 = 0.0; double a2_21848 = 0.0; double b_21849 = 0.0;
{ double k_21850 = 0.0;
for (; (k_21850 < 4.0); (k_21850 = (k_21850 + 1.0))) {
{
Value w_21851 = ({ Value t35492 = G.W4_2593; element(t35492, k_21850); });
if (!truthy(w_21851)) {
continue;
}
double j_21852 = (o_21843 + (({ double t35493 = (num(i_21846) - 1.0); (t35493 + k_21850); }) * 3.0));
(void)(l_21847 = ({ double t35494 = l_21847; (t35494 + (num(w_21851) * num(element(C7_21845, j_21852)))); }));
(void)(a2_21848 = ({ double t35495 = a2_21848; (t35495 + (num(w_21851) * num(element(C7_21845, (j_21852 + 1.0))))); }));
(void)(b_21849 = ({ double t35496 = b_21849; (t35496 + (num(w_21851) * num(element(C7_21845, (j_21852 + 2.0))))); }));
}
} }
return listed({Value(l_21847), Value(a2_21848), Value(b_21849)});
}
// function 84654
Value w2442(const Call& c) { (void)c;   const Value lit8_23669 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23659 = num(c.fn->held_()[3]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23662 = c.fn->held_()[6]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23663 = num(c.fn->held_()[8]); const Value i_23658 = c.fn->held_()[9];  const Value t40637 = listOf(c[0]); Value a2_23708 = element(t40637, 0.0); Value b_23709 = element(t40637, 1.0); Value j_23710 = c[1]; 
(void)({ Value t40639 = c2_22179->v; ({ const Value t40638 = f2437(Value(0.9), j_23710, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40639, NM(27), t40638, SITE(25781)); t40638; }); });
(void)({ const Value t40640 = c2_22179->v; ({ const Value t40641[] = {({ Value t40642 = X_23660->v; add(t40642, Value(((num(a2_23708) * 1.2) * m3_23659))); }), Value(({ Value t40643 = y_23661->v; (num(t40643) - ((num(b_23709) * 1.2) * m3_23659)); })), Value(1.3), Value(1.6)}; invoke(t40640, NM(46), SITE(25782), t40641, uint32_t(4)); }); });
return undefined;
}
// at19 85742
Value f2495(Value X_24143, Box* PX_22215, Value zf_24135, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(X_24143, ({ const Value t41599[] = {X_24143}; call(zf_24135, undefined, t41599, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41603 = ({ const Value t41600 = world_22181; ({ const Value t41601[] = {X_24143}; invoke(t41600, NM(42), SITE(26349), t41601, uint32_t(1)); }); }); f2591(t41603, ({ const Value t41602[] = {X_24143}; call(zf_24135, undefined, t41602, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))});
}
// function 85850
Value w2510(const Call& c) { (void)c;     Value t_24217 = c[0]; 
return Value(!truthy(get(t_24217, NM(102), SITE(26432))));
}
// low9 86756
Value f2583(Value X_24765, Value A4_24750, Value B15_24751, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43230[] = {Value(({ double t43233 = ({ double t43231 = (num(X_24765) - num(A4_24750)); Jmin(t43231, (num(B15_24751) - num(X_24765))); }); (t43233 + (1.6 * num(({ const Value t43232[] = {get(world_22181, NM(516), SITE(27323)), Value(745.0), Value((num(X_24765) * 0.9))}; call(G.noise_269, undefined, t43232, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43230, uint32_t(3)); });
}
// function 82891
Value w2650(const Call& c) { (void)c;     Value b_25008 = c[0]; 
return Value(less(get(b_25008, NM(450), SITE(27524)), Value(400.0), 1));
}
// function 85619
Value w2688(const Call& c) { (void)c;   const double X_25221 = num(c.fn->held_()[0]);  Value q2_25222 = c[0]; 
return Value(((equal(get(q2_25222, NM(93), SITE(27596)), TX(42)) && less(Value(X_25221), get(q2_25222, NM(60), SITE(27597)), 1)) && less(Value(X_25221), get(q2_25222, NM(129), SITE(27598)), 0)));
}
// key7 86996
double f2733(Value q2_25445) { 
return ({ double t44154 = (Jround(num(get(q2_25445, NM(103), SITE(27998)))) * 10.0); (t44154 + std::floor(num(get(q2_25445, NM(126), SITE(27999))))); });
}
// function 87026
Value w2739(const Call& c) { (void)c;   const Value x_25362 = c.fn->held_()[0]; const double a2_25367 = num(c.fn->held_()[1]); const Value b_25368 = c.fn->held_()[2]; const Value w_25364 = c.fn->held_()[3];  Value q2_25465 = c[0]; 
return ({ Value t44171 = f2721(get(q2_25465, NM(103), SITE(28018)), x_25362, a2_25367, b_25368, w_25364); add(t44171, get(q2_25465, NM(1633), SITE(28019))); });
}
// fill 90529
Value f2813(Value g_25923, Value col_25924, Value line10_25925, Value c2_25898) { 
(void)({ const Value t45107 = c2_25898; invoke(t45107, NM(119), SITE(28632), nullptr, uint32_t(0)); });
for (Walk t45108(g_25923); t45108.next();) { Value l_25926 = t45108.now();
(void)({ const Value t45109 = l_25926; ({ const Value t45110[] = {Value(function(w2814, "", 2, {c2_25898}, 2))}; invoke(t45109, NM(21), SITE(28633), t45110, uint32_t(1)); }); });
}
(void)({ const Value t45111 = col_25924; set(c2_25898, NM(27), t45111, SITE(28634)); t45111; });
(void)({ const Value t45112 = c2_25898; invoke(t45112, NM(204), SITE(28635), nullptr, uint32_t(0)); });
if (truthy(line10_25925)) {
{
(void)({ const Value t45113 = line10_25925; set(c2_25898, NM(289), t45113, SITE(28636)); t45113; });
(void)({ const double t45114 = 0.7; set(c2_25898, NM(290), Value(t45114), SITE(28637)); t45114; });
(void)({ const Value t45115 = c2_25898; invoke(t45115, NM(291), SITE(28638), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 91589
Value f2829(Value n3_26031, Value world_26007, Box* i_26025) { Globals& G = *now_; 
return ({ const Value t45304[] = {get(world_26007, NM(516), SITE(28755)), add(Value(1900.0), n3_26031), i_26025->v}; call(G.hash_268, undefined, t45304, uint32_t(3)); });
}
// function 91593
Value w2831(const Call& c) { (void)c;   Box* i_26025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_26029 = c.fn->held_()[1]; const Value q2_26030 = c.fn->held_()[2]; const Value world_26007 = c.fn->held_()[3];  Value n3_26033 = c[0]; 
return (equal(i_26025->v, chapel_26029) ? (equal(n3_26033, Value(2.0)) ? Value(0.9) : f2829(n3_26033, world_26007, i_26025)) : (equal(n3_26033, Value(2.0)) ? get(q2_26030, NM(152), SITE(28762)) : (equal(n3_26033, Value(5.0)) ? ({ const Value t45311 = get(q2_26030, NM(1644), SITE(28763)); !t45311.none() ? t45311 : f2829(Value(5.0), world_26007, i_26025); }) : (equal(n3_26033, get(q2_26030, NM(91), SITE(28765))) ? get(q2_26030, NM(81), SITE(28764)) : f2829(n3_26033, world_26007, i_26025)))));
}
// at19 91995
Value f2851(Value q2_26175, Value K2_26149, Box* x_26169, Value PX_26152) { 
return ({ Value t45726 = get(K2_26149, NM(103), SITE(28970)); add(t45726, Value(({ double t45725 = ({ double t45724 = ({ Value t45723 = x_26169->v; (num(t45723) - num(({ const Value t45722[] = {get(K2_26149, NM(103), SITE(28971)), Value(30.0)}; call(PX_26152, undefined, t45722, uint32_t(2)); }))); }); (t45724 * num(add(q2_26175, get(K2_26149, NM(517), SITE(28972))))); }); (t45725 / num(get(K2_26149, NM(116), SITE(28973)))); }))); });
}
// foot8 92372
Value f2884(Value K3_26464, Value P16_26465, Value glow_2_26466, Value k_26425, Value W9_26423, Value H7_26424, Value tops2_26433) { Globals& G = *now_; 
if (equal(k_26425, Value(6.0))) {
for (Walk t46194(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t46194.next();) { const Value t46195 = listOf(t46194.now()); Value a2_26467 = element(t46195, 0.0); Value h4_26468 = element(t46195, 1.0);
{
double w_26469 = 0.32; double d_26470 = ((w_26469 * 0.3) * num(W9_26423));
(void)({ const Value t46196[] = {K3_26464, P16_26465, listed({listed({Value((num(W9_26423) * num(a2_26467))), Value(0.0)}), listed({Value((num(W9_26423) * num(a2_26467))), Value(((num(H7_26424) * num(h4_26468)) - d_26470))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value((w_26469 * 0.2)))))), Value((num(H7_26424) * num(h4_26468)))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value((w_26469 * 0.8)))))), Value((num(H7_26424) * num(h4_26468)))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value(w_26469))))), Value(((num(H7_26424) * num(h4_26468)) - d_26470))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value(w_26469))))), Value(0.0)})}), glow_2_26466, Value(0.42)}; call(G.LIT5_2940, undefined, t46196, uint32_t(5)); });
}
}
} else {
(void)({ const Value t46197[] = {K3_26464, P16_26465, ({ Arr* t46198 = array(3); t46198->push(listed({Value(0.0), Value(0.0)})); spread(t46198, ({ const Value t46199 = tops2_26433; ({ const Value t46200[] = {Value(function(w2885, "", 1, {W9_26423, H7_26424}, 2))}; invoke(t46199, NM(16), SITE(29251), t46200, uint32_t(1)); }); })); t46198->push(listed({W9_26423, Value(0.0)})); Value{t46198}; }), glow_2_26466, Value(0.42)}; call(G.LIT5_2940, undefined, t46197, uint32_t(5)); });
}
return undefined;
}
// function 92652
Value w2923(const Call& c) { (void)c;     Value b_26648 = c[0]; 
return listed({listed({Value(0.0), b_26648}), listed({Value(21.0), b_26648})});
}
// function 98930
Value w3018(const Call& c) { (void)c;   const Value K2_27323 = c.fn->held_()[0]; const Value X_27324 = c.fn->held_()[1]; const Value z_27325 = c.fn->held_()[2]; const Value i_27326 = c.fn->held_()[3];   
(void)({ const Value t48171 = K2_27323; ({ const Value t48172[] = {Value((num(X_27324) - 2.9)), z_27325, ({ Obj* t48173 = object(3); copyInto(t48173, ({ const Value t48174 = K2_27323; ({ const Value t48175[] = {i_27326}; invoke(t48174, NM(578), SITE(30426), t48175, uint32_t(1)); }); })); t48173->put(NM(361), TX(1324)); t48173->put(NM(818), TX(1501)); Value{t48173}; })}; invoke(t48171, NM(579), SITE(30427), t48172, uint32_t(3)); }); });
(void)({ const Value t48176 = K2_27323; ({ const Value t48177[] = {add(X_27324, Value(3.8)), z_27325, ({ Obj* t48178 = object(4); copyInto(t48178, ({ const Value t48179 = K2_27323; ({ const Value t48180[] = {add(i_27326, Value(1.0))}; invoke(t48179, NM(578), SITE(30428), t48180, uint32_t(1)); }); })); t48178->put(NM(84), ((Jmod(num(get(K2_27323, NM(507), SITE(30429))), 20.0) < 9.0) ? TX(1079) : TX(1078))); t48178->put(NM(297), Value(2.0)); t48178->put(NM(597), TX(2174)); Value{t48178}; })}; invoke(t48176, NM(579), SITE(30430), t48177, uint32_t(3)); }); });
return undefined;
}
// door5 99704
Value f3023(double a2_27362, Value P15_27338, Value mat5_27340, Value col_27345) { 
return ({ const Value t48293 = P15_27338; ({ const Value t48294[] = {Value(a2_27362), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48295[] = {(f3020(col_27345) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27340, undefined, t48295, uint32_t(1)); })}; invoke(t48293, NM(488), SITE(30481), t48294, uint32_t(5)); }); });
}
// sunshade 100292
Value w3065(const Call& c) { (void)c;     Value S44_27706 = c[0]; Value x_27707 = c[1]; Value col_27708 = c[2]; Value t48952 = c[3]; if (t48952.undef()) t48952 = Value(object()); const Value t48953 = t48952; needObject(t48953); Value t48954 = get(t48953, NM(140), SITE(30911)); if (t48954.undef()) t48954 = Value(2.35); Value h4_27709 = t48954; Value t48955 = get(t48953, NM(4), SITE(30912)); if (t48955.undef()) t48955 = Value(1.35); Value w_27710 = t48955; Value two11_27711 = get(t48953, NM(736), SITE(30913)); 
const Value t48956 = S44_27706; needObject(t48956); Value P15_27712 = get(t48956, NM(892), SITE(30914)); Value mat5_27713 = get(t48956, NM(484), SITE(30915));
(void)({ const Value t48957 = P15_27712; ({ const Value t48958[] = {listed({listed({listed({x_27707, Value(0.0)}), listed({x_27707, h4_27709})})}), get(S44_27706, NM(190), SITE(30916)), Value(1.3)}; invoke(t48957, NM(210), SITE(30917), t48958, uint32_t(3)); }); });
Value e_27714 = listed({listed({Value((num(x_27707) - num(w_27710))), Value((num(h4_27709) - 0.52))}), listed({Value((num(x_27707) - (num(w_27710) * 0.62))), Value((num(h4_27709) - 0.12))}), listed({x_27707, add(h4_27709, Value(0.1))}), listed({add(x_27707, Value((num(w_27710) * 0.62))), Value((num(h4_27709) - 0.12))}), listed({add(x_27707, w_27710), Value((num(h4_27709) - 0.52))}), listed({add(x_27707, Value((num(w_27710) * 0.5))), Value((num(h4_27709) - 0.44))}), listed({x_27707, Value((num(h4_27709) - 0.54))}), listed({Value((num(x_27707) - (num(w_27710) * 0.5))), Value((num(h4_27709) - 0.44))})});
(void)({ const Value t48959 = P15_27712; ({ const Value t48960[] = {e_27714, ({ const Value t48961[] = {col_27708}; call(mat5_27713, undefined, t48961, uint32_t(1)); })}; invoke(t48959, NM(487), SITE(30918), t48960, uint32_t(2)); }); });
if (truthy(two11_27711)) {
(void)({ const Value t48962 = P15_27712; ({ const Value t48963[] = {listed({listed({Value((num(x_27707) - (num(w_27710) * 0.34))), Value((num(h4_27709) - 0.48))}), listed({Value((num(x_27707) - (num(w_27710) * 0.2))), Value((num(h4_27709) - 0.02))}), listed({x_27707, add(h4_27709, Value(0.1))}), listed({add(x_27707, Value((num(w_27710) * 0.2))), Value((num(h4_27709) - 0.02))}), listed({add(x_27707, Value((num(w_27710) * 0.34))), Value((num(h4_27709) - 0.48))}), listed({x_27707, Value((num(h4_27709) - 0.54))})}), ({ const Value t48964[] = {two11_27711}; call(mat5_27713, undefined, t48964, uint32_t(1)); }), Value(false)}; invoke(t48962, NM(487), SITE(30919), t48963, uint32_t(3)); }); });
}
return undefined;
}
// function 100767
Value w3081(const Call& c) { (void)c;     Value v_27836 = c[0]; 
return Value((num(v_27836) * 0.8));
}
// r4 109804
Value f3287(double e_29658, Value world_29637, Value n3_29622, Box* i_29649) { Globals& G = *now_; 
return ({ const Value t53151[] = {get(world_29637, NM(516), SITE(33242)), Value(((1660.0 + e_29658) + (num(n3_29622) * 9.0))), i_29649->v}; call(G.hash_268, undefined, t53151, uint32_t(3)); });
}
// function 111588
Value w3315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29959 = c[0]; Value dim15_29960 = c[1]; Value put7_29961 = c[2]; 
(void)({ const Value t53671[] = {G.HEAP_3487, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29961, undefined, t53671, uint32_t(2)); });
(void)({ const Value t53672[] = {G.TUB_3488, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29961, undefined, t53672, uint32_t(2)); });
(void)({ const Value t53673 = c2_29959; invoke(t53673, NM(119), SITE(33607), nullptr, uint32_t(0)); });
{ double x_29962 = (-6.0);
for (; (x_29962 < 3.0); (void)(x_29962 = (x_29962 + 1.8))) {
{
(void)({ const Value t53675 = c2_29959; ({ const Value t53676[] = {Value(x_29962), Value(1.3)}; invoke(t53675, NM(326), SITE(33608), t53676, uint32_t(2)); }); });
(void)({ const Value t53677 = c2_29959; ({ const Value t53678[] = {Value(x_29962), Value(3.0)}; invoke(t53677, NM(276), SITE(33609), t53678, uint32_t(2)); }); });
}
} }
(void)({ const Value t53679 = c2_29959; invoke(t53679, NM(291), SITE(33610), nullptr, uint32_t(0)); });
return undefined;
}
// r4 117444
Value f3470(Value n3_31270, Value Q6_31249, double key7_31254, Box* i_31261) { Globals& G = *now_; 
return ({ const Value t56697[] = {add(get(Q6_31249, NM(516), SITE(35423)), Value(key7_31254)), add(Value(7320.0), n3_31270), i_31261->v}; call(G.hash_268, undefined, t56697, uint32_t(3)); });
}
Value w3470(const Call& c) { (void)c; const Value Q6_31249 = c.fn->held_()[0]; const double key7_31254 = num(c.fn->held_()[1]); Box* i_31261 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3470(c[0], Q6_31249, key7_31254, i_31261)); }
// function 117738
Value w3501(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 45.2, (-1.25), 7.0, (0.55 * S44_31324), 2.0, st6_31310);
}
// P15 118683
Value f3603(Value q2_32082, Value K2_32075, Value L5_32080) { 
return ({ const Value t58797 = K2_32075; ({ const Value t58798[] = {({ const Value t58799 = L5_32080; ({ const Value t58800[] = {q2_32082}; invoke(t58799, NM(193), SITE(36642), t58800, uint32_t(1)); }); }), get(L5_32080, NM(104), SITE(36643)), Value(0.12)}; invoke(t58797, NM(480), SITE(36644), t58798, uint32_t(3)); }); });
}
Value w3603(const Call& c) { (void)c; const Value K2_32075 = c.fn->held_()[0]; const Value L5_32080 = c.fn->held_()[1]; return Value(f3603(c[0], K2_32075, L5_32080)); }
// function 119484
Value w3660(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32499 = c.fn->held_()[0]; const double sd_32500 = num(c.fn->held_()[1]);  Value B14_32503 = c[0]; 
return ({ const Value t59571 = G.PANEL_3792; const Value t59572 = element(t59571, k_32499); ({ const Value t59573[] = {B14_32503, Value(12.0), Value(G.H4_3773), Value(sd_32500)}; call(t59572, t59571, t59573, uint32_t(4)); }); });
}
// function 119723
Value w3672(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value X_32634 = c.fn->held_()[2];   
return f3677(K2_32627, q2_32631, X_32634);
}
// function 119905
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32763 = c.fn->held_()[0]; Box* i_32765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32771 = c.fn->held_()[2];  Value c2_32775 = c[0]; 
return ({ Value t60210 = ({ const Value t60209[] = {c2_32775, null}; call(G.FAKE_3801, undefined, t60209, uint32_t(2)); }); Value t60211 = made(SHAPE(598), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60212 = i_32765->v; f3661(t60210, q2_32763, t60211, t60212, k_32771, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3775); });
}
// curio 120791
Value f3711(Value K2_32873, Value B14_32874, Value P15_32875, Value r4_32876) { 
double kind3_32877 = std::floor((num(({ const Value t60450[] = {Value(33.0)}; call(r4_32876, undefined, t60450, uint32_t(1)); })) * 4.0)); const Value t60451 = K2_32873; needObject(t60451); Value c2_32878 = get(t60451, NM(186), SITE(37647)); Value time_32879 = get(t60451, NM(507), SITE(37648)); Value m3_32880 = get(B14_32874, NM(302), SITE(37649)); Value steel_32881 = ({ const Value t60452[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32875, undefined, t60452, uint32_t(1)); });
if ((kind3_32877 == 0.0)) {
{
double a2_32882 = (0.42 * std::sin((num(time_32879) * 0.62)));
(void)({ const Value t60453 = B14_32874; ({ const Value t60454[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32880)))), Value(1.0), steel_32881}; invoke(t60453, NM(210), SITE(37650), t60454, uint32_t(4)); }); });
for (Walk t60455(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60455.next();) { const Value t60456 = listOf(t60455.now()); Value x_32883 = element(t60456, 0.0); Value k_32884 = element(t60456, 1.0); Value q2_32885 = element(t60456, 2.0);
{
Value X_32886 = add(x_32883, Value((4.5 * std::sin((a2_32882 * num(k_32884)))))); double Y_32887 = (5.2 - (4.5 * std::cos((a2_32882 * num(k_32884)))));
(void)({ const Value t60457 = B14_32874; ({ const Value t60458[] = {listed({listed({listed({Value((num(x_32883) - 0.2)), Value(5.2)}), listed({Value((num(X_32886) - 0.2)), Value(Y_32887)})}), listed({listed({add(x_32883, Value(0.2)), Value(5.2)}), listed({add(X_32886, Value(0.2)), Value(Y_32887)})})}), Value(1.0), Value(0.8)}; invoke(t60457, NM(210), SITE(37651), t60458, uint32_t(3)); }); });
(void)({ const Value t60459 = B14_32874; ({ const Value t60460[] = {listed({listed({Value((num(X_32886) - 0.3)), Value((Y_32887 + 0.34))}), listed({Value((num(X_32886) - 0.26)), Value((Y_32887 - 0.06))}), listed({add(X_32886, Value(0.26)), Value((Y_32887 - 0.06))}), listed({add(X_32886, Value(0.3)), Value((Y_32887 + 0.34))}), listed({add(X_32886, Value(0.2)), Value((Y_32887 + 0.06))}), listed({Value((num(X_32886) - 0.2)), Value((Y_32887 + 0.06))})}), ({ const Value t60461[] = {q2_32885}; call(P15_32875, undefined, t60461, uint32_t(1)); })}; invoke(t60459, NM(509), SITE(37652), t60460, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32877 == 1.0)) {
{
(void)({ const Value t60462 = B14_32874; ({ const Value t60463[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60464[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32875, undefined, t60464, uint32_t(1)); })}; invoke(t60462, NM(509), SITE(37653), t60463, uint32_t(2)); }); });
(void)({ const Value t60465 = B14_32874; ({ const Value t60466[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32880)))), Value(1.0), steel_32881}; invoke(t60465, NM(210), SITE(37654), t60466, uint32_t(4)); }); });
(void)({ const Value t60467 = B14_32874; ({ const Value t60468[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60469[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32875, undefined, t60469, uint32_t(1)); })}; invoke(t60467, NM(509), SITE(37655), t60468, uint32_t(2)); }); });
(void)({ const Value t60470 = B14_32874; ({ const Value t60471[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60470, NM(210), SITE(37656), t60471, uint32_t(3)); }); });
(void)({ const Value t60472 = B14_32874; ({ const Value t60473[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60474[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32875, undefined, t60474, uint32_t(1)); })}; invoke(t60472, NM(509), SITE(37657), t60473, uint32_t(2)); }); });
(void)({ const Value t60475 = B14_32874; ({ const Value t60476[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32880)))), Value(0.95), ({ const Value t60477[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32875, undefined, t60477, uint32_t(1)); })}; invoke(t60475, NM(210), SITE(37658), t60476, uint32_t(4)); }); });
for (Walk t60478(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60478.next();) { Value x_32888 = t60478.now();
(void)({ const Value t60479 = B14_32874; ({ const Value t60480[] = {Value((num(x_32888) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32881}; invoke(t60479, NM(120), SITE(37659), t60480, uint32_t(5)); }); });
}
(void)({ const Value t60481 = B14_32874; ({ const Value t60482[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60483[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32875, undefined, t60483, uint32_t(1)); })}; invoke(t60481, NM(120), SITE(37660), t60482, uint32_t(5)); }); });
}
} else {
if ((kind3_32877 == 2.0)) {
{
Value l_32889 = Value(array());
{ Box* q2_32890 = box(Value(0.0));
for (bool t60484 = false;; t60484 = true) { if (t60484) { q2_32890 = box(q2_32890->v); (q2_32890->v = Value((num(q2_32890->v) + 1.0)));
 } if (!less(q2_32890->v, Value(7.0), 0)) break;
(void)({ const Value t60485 = l_32889; ({ const Value t60486[] = {({ const Value t60487 = global(NM(122), SITE(37661)); ({ const Value t60488[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3712, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32890), 0)}, 2))}; invoke(t60487, NM(123), SITE(37662), t60488, uint32_t(2)); }); })}; invoke(t60485, NM(2), SITE(37663), t60486, uint32_t(1)); }); });
} }
(void)({ const Value t60489 = B14_32874; ({ const Value t60490[] = {l_32889, Value(0.8), Value(0.4)}; invoke(t60489, NM(210), SITE(37664), t60490, uint32_t(3)); }); });
for (Walk t60491(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60491.next();) { const Value t60492 = listOf(t60491.now()); Value x_32893 = element(t60492, 0.0); Value w_32894 = element(t60492, 1.0); Value h4_32895 = element(t60492, 2.0);
{
(void)({ const Value t60493 = B14_32874; ({ const Value t60494[] = {listed({listed({Value((num(x_32893) - (num(w_32894) * 0.5))), Value(0.0)}), listed({Value((num(x_32893) - (num(w_32894) * 0.46))), Value((num(h4_32895) * 0.55))}), listed({Value((num(x_32893) - (num(w_32894) * 0.1))), h4_32895}), listed({add(x_32893, Value((num(w_32894) * 0.3))), Value((num(h4_32895) * 0.86))}), listed({add(x_32893, Value((num(w_32894) * 0.52))), Value((num(h4_32895) * 0.3))}), listed({add(x_32893, Value((num(w_32894) * 0.5))), Value(0.0)})}), ({ const Value t60495[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32875, undefined, t60495, uint32_t(1)); })}; invoke(t60493, NM(509), SITE(37665), t60494, uint32_t(2)); }); });
(void)({ const Value t60496 = B14_32874; ({ const Value t60497[] = {listed({listed({listed({Value((num(x_32893) - (num(w_32894) * 0.1))), h4_32895}), listed({add(x_32893, Value((num(w_32894) * 0.04))), Value((num(h4_32895) * 0.5))}), listed({Value((num(x_32893) - (num(w_32894) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60496, NM(210), SITE(37666), t60497, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60498 = B14_32874; ({ const Value t60499[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60500[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32875, undefined, t60500, uint32_t(1)); })}; invoke(t60498, NM(509), SITE(37667), t60499, uint32_t(2)); }); });
(void)({ const Value t60501 = B14_32874; ({ const Value t60502[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60503[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32875, undefined, t60503, uint32_t(1)); })}; invoke(t60501, NM(509), SITE(37668), t60502, uint32_t(2)); }); });
(void)({ const Value t60504 = c2_32878; invoke(t60504, NM(119), SITE(37669), nullptr, uint32_t(0)); });
(void)({ const Value t60505 = c2_32878; ({ const Value t60506[] = {({ const Value t60507 = B14_32874; ({ const Value t60508[] = {Value((-18.9))}; invoke(t60507, NM(481), SITE(37670), t60508, uint32_t(1)); }); }), ({ const Value t60509 = B14_32874; ({ const Value t60510[] = {Value(3.8), Value((-18.9))}; invoke(t60509, NM(485), SITE(37671), t60510, uint32_t(2)); }); }), Value((0.62 * num(m3_32880))), Value(0.0), Value(7.0)}; invoke(t60505, NM(275), SITE(37672), t60506, uint32_t(5)); }); });
(void)({ const Value t60514 = ({ const Value t60511 = K2_32873; ({ const Value t60512[] = {({ const Value t60513[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32875, undefined, t60513, uint32_t(1)); })}; invoke(t60511, NM(479), SITE(37673), t60512, uint32_t(1)); }); }); set(c2_32878, NM(27), t60514, SITE(37674)); t60514; });
(void)({ const Value t60515 = c2_32878; invoke(t60515, NM(204), SITE(37675), nullptr, uint32_t(0)); });
(void)({ const Value t60518 = ({ const Value t60516 = K2_32873; ({ const Value t60517[] = {get(K2_32873, NM(49), SITE(37676)), Value(0.6)}; invoke(t60516, NM(479), SITE(37677), t60517, uint32_t(2)); }); }); set(c2_32878, NM(289), t60518, SITE(37678)); t60518; });
(void)({ const Value t60519 = c2_32878; invoke(t60519, NM(291), SITE(37679), nullptr, uint32_t(0)); });
(void)({ const Value t60520 = B14_32874; ({ const Value t60521[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60522[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32875, undefined, t60522, uint32_t(1)); }), Value(false)}; invoke(t60520, NM(509), SITE(37680), t60521, uint32_t(3)); }); });
(void)({ const Value t60523 = B14_32874; ({ const Value t60524[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60525[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32875, undefined, t60525, uint32_t(1)); }), Value(false)}; invoke(t60523, NM(509), SITE(37681), t60524, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2], c[3])); }
// function 121072
Value w3734(const Call& c) { (void)c;   const Value X_33078 = c.fn->held_()[0];  Value b_33094 = c[0]; 
return Value(((equal(get(b_33094, NM(83), SITE(37946)), TX(592)) && less(X_33078, Value((num(get(b_33094, NM(103), SITE(37947))) - 3.0)), 1)) && less(X_33078, add(get(b_33094, NM(101), SITE(37948)), Value(3.0)), 0)));
}
// traincar 123979
Value f3906(Value K2_34334, Value x_34335, Value y_34336, double m3_34337, Value q2_34338, Value dir_34339, double end2_34340, double e_34341, Value o_34342) { Globals& G = *now_; if (missing(o_34342)) o_34342 = Value(object()); 
const Value t63764 = K2_34334; needObject(t63764); Value c2_34343 = get(t63764, NM(186), SITE(39448)); Value L5_34344 = get(t63764, NM(207), SITE(39449)); Value css12_34345 = get(t63764, NM(479), SITE(39450)); Value P15_34346 = ({ const Value t63765[] = {K2_34334, x_34335, y_34336, Value(m3_34337), ({ const Value t63766[] = {get(K2_34334, NM(49), SITE(39451)), Value(0.55)}; call(css12_34345, undefined, t63766, uint32_t(2)); })}; call(G.pen6_3919, undefined, t63765, uint32_t(5)); }); Value f3_34347 = ({ const Value t63767[] = {K2_34334}; call(G.near6_3195, undefined, t63767, uint32_t(1)); }); double h4_34348 = 3.62; double w_34349 = 9.85;
(void)({ const Value t63768 = P15_34346; ({ const Value t63769[] = {Value((-w_34349)), Value(0.55), Value((2.0 * w_34349)), Value((h4_34348 - 0.75)), ({ const Value t63770[] = {({ const Value t63771 = get(o_34342, NM(6), SITE(39452)); truthy(t63771) ? t63771 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34347, undefined, t63770, uint32_t(1)); })}; invoke(t63768, NM(488), SITE(39453), t63769, uint32_t(5)); }); });
(void)({ const Value t63772 = P15_34346; ({ const Value t63773[] = {Value((-w_34349)), Value(((h4_34348 - 0.75) + 0.5)), Value((2.0 * w_34349)), Value(0.28), ({ const Value t63774[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34347, undefined, t63774, uint32_t(1)); }), Value(false)}; invoke(t63772, NM(488), SITE(39454), t63773, uint32_t(6)); }); });
if (!equal(get(o_34342, NM(417), SITE(39455)), Value(false))) {
(void)({ const Value t63775 = P15_34346; ({ const Value t63776[] = {Value((-w_34349)), Value(2.95), Value((2.0 * w_34349)), Value(0.34), ({ const Value t63777[] = {q2_34338}; call(f3_34347, undefined, t63777, uint32_t(1)); }), Value(false)}; invoke(t63775, NM(488), SITE(39456), t63776, uint32_t(6)); }); });
}
(void)({ const Value t63778 = P15_34346; ({ const Value t63779[] = {Value(((-w_34349) + 0.5)), Value(0.1), Value(((2.0 * w_34349) - 1.0)), Value(0.5), ({ const Value t63780[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34347, undefined, t63780, uint32_t(1)); }), Value(false)}; invoke(t63778, NM(488), SITE(39457), t63779, uint32_t(6)); }); });
Value g_34350 = ({ const Value t63781[] = {({ const Value t63782 = K2_34334; ({ const Value t63783[] = {({ const Value t63784 = L5_34344; ({ const Value t63785[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63784, NM(193), SITE(39458), t63785, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63786[] = {K2_34334}; call(G.eve3_3928, undefined, t63786, uint32_t(1)); }))))}; invoke(t63782, NM(480), SITE(39459), t63783, uint32_t(3)); }); })}; call(css12_34345, undefined, t63781, uint32_t(1)); });
(void)({ const Value t63787 = c2_34343; invoke(t63787, NM(119), SITE(39460), nullptr, uint32_t(0)); });
{ double j_34351 = 0.0;
for (; (j_34351 < 4.0); (j_34351 = (j_34351 + 1.0))) {
{
double a2_34352 = (((-w_34349) + 1.6) + (j_34351 * 4.95));
(void)({ const Value t63789 = c2_34343; ({ const Value t63790[] = {({ const Value t63791 = P15_34346; ({ const Value t63792[] = {Value((a2_34352 + 1.9))}; invoke(t63791, NM(481), SITE(39461), t63792, uint32_t(1)); }); }), ({ const Value t63793 = P15_34346; ({ const Value t63794[] = {Value(2.72)}; invoke(t63793, NM(485), SITE(39462), t63794, uint32_t(1)); }); }), Value((2.0 * m3_34337)), Value((1.05 * m3_34337))}; invoke(t63789, NM(120), SITE(39463), t63790, uint32_t(4)); }); });
}
} }
(void)({ const Value t63795 = g_34350; set(c2_34343, NM(27), t63795, SITE(39464)); t63795; });
(void)({ const Value t63796 = c2_34343; invoke(t63796, NM(204), SITE(39465), nullptr, uint32_t(0)); });
(void)({ const Value t63797 = c2_34343; invoke(t63797, NM(119), SITE(39466), nullptr, uint32_t(0)); });
{ double j_34353 = 0.0;
for (; (j_34353 < 4.0); (j_34353 = (j_34353 + 1.0))) {
{
double a2_34354 = (((-w_34349) + 1.5) + (j_34353 * 4.95));
(void)({ const Value t63799 = c2_34343; ({ const Value t63800[] = {({ const Value t63801 = P15_34346; ({ const Value t63802[] = {Value(a2_34354)}; invoke(t63801, NM(481), SITE(39467), t63802, uint32_t(1)); }); }), ({ const Value t63803 = P15_34346; ({ const Value t63804[] = {Value(2.75)}; invoke(t63803, NM(485), SITE(39468), t63804, uint32_t(1)); }); }), Value((0.62 * m3_34337)), Value((1.1 * m3_34337))}; invoke(t63799, NM(120), SITE(39469), t63800, uint32_t(4)); }); });
(void)({ const Value t63805 = c2_34343; ({ const Value t63806[] = {({ const Value t63807 = P15_34346; ({ const Value t63808[] = {Value((a2_34354 + 0.7))}; invoke(t63807, NM(481), SITE(39470), t63808, uint32_t(1)); }); }), ({ const Value t63809 = P15_34346; ({ const Value t63810[] = {Value(2.75)}; invoke(t63809, NM(485), SITE(39471), t63810, uint32_t(1)); }); }), Value((0.62 * m3_34337)), Value((1.1 * m3_34337))}; invoke(t63805, NM(120), SITE(39472), t63806, uint32_t(4)); }); });
}
} }
(void)({ const Value t63811 = c2_34343; invoke(t63811, NM(204), SITE(39473), nullptr, uint32_t(0)); });
if ((m3_34337 > 4.0)) {
{
Value l_34355 = Value(array());
{ double j_34356 = 0.0;
for (; (j_34356 < 4.0); (j_34356 = (j_34356 + 1.0))) {
{
double a2_34357 = (((-w_34349) + 1.42) + (j_34356 * 4.95));
(void)({ const Value t63813 = P15_34346; ({ const Value t63814[] = {Value(a2_34357), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34342, NM(417), SITE(39474)), Value(false)) ? ({ const Value t63815[] = {q2_34338}; call(f3_34347, undefined, t63815, uint32_t(1)); }) : TX(308))}; invoke(t63813, NM(488), SITE(39475), t63814, uint32_t(5)); }); });
if (!equal(get(o_34342, NM(417), SITE(39476)), Value(false))) {
(void)({ const Value t63816 = P15_34346; ({ const Value t63817[] = {Value(a2_34357), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63818[] = {q2_34338}; call(f3_34347, undefined, t63818, uint32_t(1)); }), Value(false)}; invoke(t63816, NM(488), SITE(39477), t63817, uint32_t(6)); }); });
}
(void)({ const Value t63819 = l_34355; ({ const Value t63820[] = {listed({listed({Value((a2_34357 + 0.74)), Value(0.7)}), listed({Value((a2_34357 + 0.74)), Value(2.9)})})}; invoke(t63819, NM(2), SITE(39478), t63820, uint32_t(1)); }); });
}
} }
(void)({ const Value t63821 = P15_34346; ({ const Value t63822[] = {l_34355, ({ const Value t63823[] = {get(K2_34334, NM(49), SITE(39479)), Value(0.4)}; call(css12_34345, undefined, t63823, uint32_t(2)); }), Value(0.7)}; invoke(t63821, NM(210), SITE(39480), t63822, uint32_t(3)); }); });
}
}
if (truthy(end2_34340)) {
{
double d_34358 = (end2_34340 * num(dir_34339));
(void)({ const Value t63824 = P15_34346; ({ const Value t63825[] = {listed({listed({Value((d_34358 * w_34349)), Value(0.5)}), listed({Value((d_34358 * (w_34349 + 0.1))), Value((h4_34348 - 0.3))}), listed({Value((d_34358 * (w_34349 - 1.0))), Value((h4_34348 - 0.3))}), listed({Value((d_34358 * (w_34349 - 1.0))), Value(0.5)})}), ({ const Value t63826[] = {q2_34338}; call(f3_34347, undefined, t63826, uint32_t(1)); })}; invoke(t63824, NM(487), SITE(39481), t63825, uint32_t(2)); }); });
(void)({ const Value t63827 = P15_34346; ({ const Value t63828[] = {listed({listed({Value((d_34358 * (w_34349 + 0.08))), Value(1.6)}), listed({Value((d_34358 * (w_34349 + 0.08))), Value(3.0)}), listed({Value((d_34358 * (w_34349 - 0.8))), Value(3.0)}), listed({Value((d_34358 * (w_34349 - 0.8))), Value(1.6)})}), ({ const Value t63829[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34347, undefined, t63829, uint32_t(1)); })}; invoke(t63827, NM(487), SITE(39482), t63828, uint32_t(2)); }); });
if (less(({ const Value t63830[] = {K2_34334}; call(G.eve3_3928, undefined, t63830, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63831[] = {K2_34334, ({ const Value t63832 = P15_34346; ({ const Value t63833[] = {Value((d_34358 * w_34349))}; invoke(t63832, NM(481), SITE(39483), t63833, uint32_t(1)); }); }), ({ const Value t63834 = P15_34346; ({ const Value t63835[] = {Value(1.2)}; invoke(t63834, NM(485), SITE(39484), t63835, uint32_t(1)); }); }), Value((((end2_34340 > 0.0) ? 5.0 : 2.0) * m3_34337)), ((end2_34340 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3912), Value((0.7 * num(({ const Value t63836[] = {K2_34334}; call(G.eve3_3928, undefined, t63836, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63831, uint32_t(6)); });
}
}
}
if ((Jmod(e_34341, 3.0) == 1.0)) {
(void)({ const Value t63837 = P15_34346; ({ const Value t63838[] = {listed({listed({listed({Value((-1.4)), Value(h4_34348)}), listed({Value(0.0), Value((h4_34348 + 1.3))}), listed({Value(1.4), Value(h4_34348)})}), listed({listed({Value((-0.9)), Value((h4_34348 + 1.3))}), listed({Value(0.9), Value((h4_34348 + 1.3))})})}), ({ const Value t63839[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34347, undefined, t63839, uint32_t(1)); }), Value(1.2)}; invoke(t63837, NM(210), SITE(39485), t63838, uint32_t(3)); }); });
}
return undefined;
}
// r4 124048
Value f3912(double n3_34396, Value world_34378, Box* i_34390) { Globals& G = *now_; 
return ({ const Value t63932[] = {get(world_34378, NM(516), SITE(39525)), Value((4700.0 + n3_34396)), i_34390->v}; call(G.hash_268, undefined, t63932, uint32_t(3)); });
}
// function 124084
Value w3915(const Call& c) { (void)c;   const double p_34423 = num(c.fn->held_()[0]); const Value q2_34424 = c.fn->held_()[1];  Value e_34425 = c[0]; 
return Value(((equal(get(e_34425, NM(83), SITE(39592)), TX(54)) || equal(get(e_34425, NM(83), SITE(39593)), TX(55))) ? (std::fabs((p_34423 - num(get(e_34425, NM(103), SITE(39586))))) < 110.0) : (((!equal(get(e_34425, NM(83), SITE(39587)), TX(587)) && !equal(get(e_34425, NM(83), SITE(39588)), TX(486))) && less(q2_34424, Value((num(get(e_34425, NM(103), SITE(39589))) - 6.0)), 1)) && less(Value(p_34423), add(({ const Value t64022 = get(e_34425, NM(101), SITE(39590)); !t64022.none() ? t64022 : get(e_34425, NM(103), SITE(39591)); }), Value(6.0)), 0))));
}
// function 124581
Value w3962(const Call& c) { (void)c;   const double a2_34702 = num(c.fn->held_()[0]); const double w_34703 = num(c.fn->held_()[1]);  Value __34720 = c[0]; Value e_34721 = c[1]; 
return listed({listed({Value(((a2_34702 + 0.3) + ((num(e_34721) * (w_34703 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34702 + 0.3) + ((num(e_34721) * (w_34703 - 0.6)) / 8.0))), Value(2.6)})});
}
// tunnelmouth 124759
Value f3972(Value K2_34801, Value i_34802, Value T6_34803) { Globals& G = *now_; 
Value P15_34804 = ({ const Value t65029[] = {K2_34801, T6_34803}; call(G.at10_4036, undefined, t65029, uint32_t(2)); }); Value f3_34805 = ({ const Value t65030[] = {K2_34801}; call(G.near6_3195, undefined, t65030, uint32_t(1)); }); const Value t65031 = K2_34801; needObject(t65031); Value L5_34806 = get(t65031, NM(207), SITE(40081)); Value n3_34807 = ({ const Value t65032[] = {K2_34801}; call(G.eve3_3928, undefined, t65032, uint32_t(1)); });
(void)({ const Value t65033 = P15_34804; ({ const Value t65034[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t65035 = K2_34801; ({ const Value t65036[] = {({ const Value t65037 = K2_34801; ({ const Value t65038[] = {({ const Value t65039 = K2_34801; ({ const Value t65040[] = {({ const Value t65041 = L5_34806; ({ const Value t65042[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t65041, NM(193), SITE(40082), t65042, uint32_t(1)); }); }), get(L5_34806, NM(506), SITE(40083)), Value(0.3)}; invoke(t65039, NM(480), SITE(40084), t65040, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34807)))}; invoke(t65037, NM(480), SITE(40085), t65038, uint32_t(3)); }); }), Value(0.9)}; invoke(t65035, NM(479), SITE(40086), t65036, uint32_t(2)); }); })}; invoke(t65033, NM(488), SITE(40087), t65034, uint32_t(5)); }); });
(void)({ const Value t65043 = P15_34804; ({ const Value t65044[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t65045 = K2_34801; ({ const Value t65046[] = {({ const Value t65047 = K2_34801; ({ const Value t65048[] = {({ const Value t65049 = L5_34806; ({ const Value t65050[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t65049, NM(193), SITE(40088), t65050, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34807))))}; invoke(t65047, NM(480), SITE(40089), t65048, uint32_t(3)); }); })}; invoke(t65045, NM(479), SITE(40090), t65046, uint32_t(1)); }); })}; invoke(t65043, NM(488), SITE(40091), t65044, uint32_t(5)); }); });
(void)({ const Value t65051 = P15_34804; ({ const Value t65052[] = {({ const Value t65053 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t65054[] = {Value(function(w3973, "", 1, {}, 2))}; invoke(t65053, NM(16), SITE(40092), t65054, uint32_t(1)); }); }), ({ const Value t65055[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34805, undefined, t65055, uint32_t(1)); }), Value(1.0)}; invoke(t65051, NM(210), SITE(40093), t65052, uint32_t(3)); }); });
(void)({ const Value t65056 = P15_34804; ({ const Value t65057[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t65058[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34805, undefined, t65058, uint32_t(1)); })}; invoke(t65056, NM(488), SITE(40094), t65057, uint32_t(5)); }); });
(void)({ const Value t65059[] = {K2_34801, P15_34804, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2490), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3934, undefined, t65059, uint32_t(9)); });
(void)({ const Value t65060[] = {K2_34801, P15_34804, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2491), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4042, undefined, t65060, uint32_t(8)); });
Value t_34808 = ({ const Value t65061[] = {K2_34801}; call(G.hourOf_3917, undefined, t65061, uint32_t(1)); });
if ((less(t_34808, Value(5.5), 1) || less(t_34808, Value(0.5), 0))) {
{ double e_34810 = 0.0;
for (; (e_34810 < 3.0); (e_34810 = (e_34810 + 1.0))) {
(void)({ const Value t65063[] = {K2_34801, add(get(i_34802, NM(103), SITE(40095)), Value(3.0)), Value((num(get(i_34802, NM(522), SITE(40096))) - 0.5)), Value(({ double t65064 = (num(get(i_34802, NM(516), SITE(40097))) * 5.0); (t65064 + e_34810); })), Value(26.0), Value(1.2)}; call(G.goes_4040, undefined, t65063, uint32_t(6)); });
} }
}
(void)({ const Value t65065[] = {K2_34801, P15_34804, Value((-8.0)), Value(6.5), TX(2433), ({ const Value t65066[] = {get(i_34802, NM(516), SITE(40098)), Value(6.0)}; call(G.mod2_3982, undefined, t65066, uint32_t(2)); })}; call(G.grow2_3969, undefined, t65065, uint32_t(6)); });
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// lanterngate 124797
Value f3975(Value K2_34828, Value i_34829, Value T6_34830) { Globals& G = *now_; 
Value P15_34831 = ({ const Value t65139[] = {K2_34828, T6_34830}; call(G.at10_4036, undefined, t65139, uint32_t(2)); }); Value s2_34832 = get(i_34829, NM(516), SITE(40125));
(void)f3942(K2_34828, P15_34831, 0.0, 11.6, made(SHAPE(639), {Value(1.0), TX(2496), TX(2497), s2_34832}));
for (Walk t65140(listed({Value((-1.0)), Value(1.0)})); t65140.next();) { Value d_34834 = t65140.now();
{
(void)({ const Value t65141[] = {K2_34828, P15_34831, Value((num(d_34834) * 9.0)), Value(2.4)}; call(G.lantern_4030, undefined, t65141, uint32_t(4)); });
}
}
Value t_34833 = ({ const Value t65142[] = {K2_34828}; call(G.hourOf_3917, undefined, t65142, uint32_t(1)); });
if ((less(t_34833, Value(6.0), 1) && less(t_34833, Value(22.0), 0))) {
{
{ double e_34835 = 0.0;
for (; (e_34835 < 5.0); (e_34835 = (e_34835 + 1.0))) {
(void)({ const Value t65144[] = {K2_34828, get(i_34829, NM(103), SITE(40126)), Value(({ double t65145 = (num(get(i_34829, NM(522), SITE(40127))) - 0.7); (t65145 - (0.2 * Jmod(e_34835, 3.0))); })), Value(({ double t65146 = (num(s2_34832) * 5.0); (t65146 + e_34835); })), Value(24.0), Value((0.7 + (0.1 * e_34835))), ((Jmod(e_34835, 3.0) == 0.0) ? made(SHAPE(638), {TX(2498)}) : Value(object()))}; call(G.goes_4040, undefined, t65144, uint32_t(7)); });
} }
(void)({ const Value t65147[] = {K2_34828, add(get(i_34829, NM(103), SITE(40128)), Value(7.0)), Value((num(get(i_34829, NM(522), SITE(40129))) - 0.7)), Value(2.0), s2_34832, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t65147, uint32_t(7)); });
}
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// farm 125204
Value f4007(Value K2_35133, Value P15_35134, double x_35135, Value s2_35136, Value o_35137) { Globals& G = *now_; if (missing(o_35137)) o_35137 = Value(object()); 
Value f3_35138 = ({ const Value t66090[] = {K2_35133}; call(G.near6_3195, undefined, t66090, uint32_t(1)); }); Value tile2_35140 = ({ const Value t66091[] = {({ Value t66093 = G.TILE5_4024; element(t66093, ({ const Value t66092[] = {s2_35136, Value(3.0)}; call(G.mod2_3982, undefined, t66092, uint32_t(2)); })); })}; call(f3_35138, undefined, t66091, uint32_t(1)); }); Value wood5_35141 = ({ const Value t66094[] = {({ Value t66096 = G.WOOD5_4025; element(t66096, ({ const Value t66095[] = {add(s2_35136, Value(1.0)), Value(3.0)}; call(G.mod2_3982, undefined, t66095, uint32_t(2)); })); })}; call(f3_35138, undefined, t66094, uint32_t(1)); }); double w_35142 = 15.0;
(void)({ const Value t66097 = P15_35134; ({ const Value t66098[] = {Value((x_35135 - (w_35142 / 2.0))), Value(0.0), Value(w_35142), Value(3.4), ({ const Value t66099[] = {G.PLASTER4_4026}; call(f3_35138, undefined, t66099, uint32_t(1)); })}; invoke(t66097, NM(488), SITE(40597), t66098, uint32_t(5)); }); });
(void)({ const Value t66100[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.44))), Value(0.7), Value((w_35142 * 0.42)), Value(1.9), Value(6.0), s2_35136, wood5_35141}; call(G.shoji_4028, undefined, t66100, uint32_t(9)); });
(void)({ const Value t66101[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 0.04))), Value(0.7), Value((w_35142 * 0.26)), Value(1.9), Value(4.0), add(s2_35136, Value(1.0)), wood5_35141}; call(G.shoji_4028, undefined, t66101, uint32_t(9)); });
(void)({ const Value t66102 = P15_35134; ({ const Value t66103[] = {Value((x_35135 + (w_35142 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_35141}; invoke(t66102, NM(488), SITE(40598), t66103, uint32_t(5)); }); });
(void)({ const Value t66104 = P15_35134; ({ const Value t66105[] = {Value((x_35135 - (w_35142 / 2.0))), Value(0.0), Value(w_35142), Value(0.6), wood5_35141, Value(false)}; invoke(t66104, NM(488), SITE(40599), t66105, uint32_t(6)); }); });
(void)({ const Value t66106[] = {K2_35133, P15_35134, Value(x_35135), Value(w_35142), Value(3.3), Value(2.2), tile2_35140, made(SHAPE(648), {Value(1.3), TX(578), Value(false)})}; call(G.roof4_3937, undefined, t66106, uint32_t(8)); });
(void)({ const Value t66107 = P15_35134; ({ const Value t66108[] = {Value((x_35135 - (w_35142 * 0.27))), Value(4.9), Value((w_35142 * 0.54)), Value(1.7), ({ const Value t66109[] = {G.PLASTER4_4026}; call(f3_35138, undefined, t66109, uint32_t(1)); })}; invoke(t66107, NM(488), SITE(40600), t66108, uint32_t(5)); }); });
(void)({ const Value t66110[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.22))), Value(5.2), Value((w_35142 * 0.44)), Value(1.1), Value(6.0), add(s2_35136, Value(2.0)), wood5_35141}; call(G.shoji_4028, undefined, t66110, uint32_t(9)); });
(void)({ const Value t66111[] = {K2_35133, P15_35134, Value(x_35135), Value((w_35142 * 0.54)), Value(6.5), Value(2.4), tile2_35140, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t66111, uint32_t(8)); });
(void)({ const Value t66112[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 0.72))), Value(6.0), add(s2_35136, Value(1.0))}; call(G.storehouse_4035, undefined, t66112, uint32_t(5)); });
(void)({ const Value t66113 = P15_35134; ({ const Value t66114[] = {Value(((x_35135 - w_35142) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t66115[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_35138, undefined, t66115, uint32_t(1)); })}; invoke(t66113, NM(488), SITE(40601), t66114, uint32_t(5)); }); });
(void)({ const Value t66116 = P15_35134; ({ const Value t66117[] = {Value(((x_35135 - w_35142) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t66118[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_35138, undefined, t66118, uint32_t(1)); })}; invoke(t66116, NM(488), SITE(40602), t66117, uint32_t(5)); }); });
(void)({ const Value t66119 = P15_35134; ({ const Value t66120[] = {listed({listed({Value(((x_35135 - w_35142) - 3.6)), Value(3.1)}), listed({Value(((x_35135 - w_35142) - 3.0)), Value(4.2)}), listed({Value(((x_35135 - w_35142) + 5.0)), Value(4.4)}), listed({Value(((x_35135 - w_35142) + 5.6)), Value(3.1)})}), ({ const Value t66121[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_35138, undefined, t66121, uint32_t(1)); })}; invoke(t66119, NM(487), SITE(40603), t66120, uint32_t(2)); }); });
(void)({ const Value t66122[] = {K2_35133, P15_35134, Value((x_35135 - (w_35142 * 0.56))), Value(4.4), TX(2540), ({ const Value t66123[] = {s2_35136, Value(6.0)}; call(G.mod2_3982, undefined, t66123, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66122, uint32_t(6)); });
(void)({ const Value t66124[] = {K2_35133, P15_35134, Value((x_35135 + (w_35142 * 1.24))), Value(5.4), TX(2441), ({ const Value t66125[] = {add(s2_35136, Value(2.0)), Value(6.0)}; call(G.mod2_3982, undefined, t66125, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66124, uint32_t(6)); });
if (truthy(({ const Value t66130 = ({ const bool t66129 = !equal(get(o_35137, NM(1783), SITE(40604)), Value(false)); !t66129 ? Value(t66129) : ({ const Value t66126 = G.WHEN_3921; ({ const Value t66127[] = {({ const Value t66128[] = {K2_35133}; call(G.dayOf2_3916, undefined, t66128, uint32_t(1)); })}; invoke(t66126, NM(1783), SITE(40605), t66127, uint32_t(1)); }); }); }); !truthy(t66130) ? t66130 : Value(less(f4008(5.0, s2_35136), Value(0.55), 0)); }))) {
(void)f4009(K2_35133, P15_35134, (x_35135 - (w_35142 * 0.8)), 11.0, s2_35136);
}
return undefined;
}
// nearwall 126305
Value f4024(Value K2_35288) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66406 = get(K2_35288, NM(619), SITE(40782)); element(t66406, get(K2_35288, NM(620), SITE(40783))); }), NM(1253), SITE(40784))) && !truthy(get(({ Value t66407 = get(K2_35288, NM(619), SITE(40785)); element(t66407, get(K2_35288, NM(622), SITE(40786))); }), NM(1253), SITE(40787))))) {
return undefined;
}
(void)f4021(K2_35288, 1.0, Value(23.4));
Value F6_35289 = ({ const Value t66408[] = {K2_35288}; call(G.near6_3195, undefined, t66408, uint32_t(1)); }); double z_35290 = 23.4; const Value t66409 = K2_35288; needObject(t66409); Value c2_35291 = get(t66409, NM(186), SITE(40788)); Value PX_35292 = get(t66409, NM(523), SITE(40789)); Value PY_35293 = get(t66409, NM(524), SITE(40790)); Value world_35294 = get(t66409, NM(515), SITE(40791));
for (Walk t66410(({ const Value t66412[] = {K2_35288, Value(10.0), Value(function(w4025, "", 1, {K2_35288}, 2))}; call(G.runs2_4068, undefined, t66412, uint32_t(3)); })); t66410.next();) { const Value t66411 = listOf(t66410.now()); Value a2_35296 = element(t66411, 0.0); Value b_35297 = element(t66411, 1.0);
{
(void)({ const Value t66413 = c2_35291; invoke(t66413, NM(119), SITE(40792), nullptr, uint32_t(0)); });
{ Value X_35298 = a2_35296;
for (; less(X_35298, b_35297, 2); (void)(X_35298 = add(X_35298, Value(10.0)))) {
(void)({ const Value t66415 = c2_35291; ({ const Value t66416[] = {({ const Value t66417[] = {X_35298, Value(z_35290)}; call(PX_35292, undefined, t66417, uint32_t(2)); }), ({ const Value t66418[] = {add(({ const Value t66419 = world_35294; ({ const Value t66420[] = {X_35298}; invoke(t66419, NM(42), SITE(40793), t66420, uint32_t(1)); }); }), Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66418, uint32_t(2)); })}; invoke(t66415, NM(276), SITE(40794), t66416, uint32_t(2)); }); });
} }
(void)({ const Value t66421 = c2_35291; ({ const Value t66422[] = {({ const Value t66423[] = {b_35297, Value(z_35290)}; call(PX_35292, undefined, t66423, uint32_t(2)); }), add(get(K2_35288, NM(521), SITE(40795)), Value(6.0))}; invoke(t66421, NM(276), SITE(40796), t66422, uint32_t(2)); }); });
(void)({ const Value t66424 = c2_35291; ({ const Value t66425[] = {({ const Value t66426[] = {a2_35296, Value(z_35290)}; call(PX_35292, undefined, t66426, uint32_t(2)); }), add(get(K2_35288, NM(521), SITE(40797)), Value(6.0))}; invoke(t66424, NM(276), SITE(40798), t66425, uint32_t(2)); }); });
(void)({ const Value t66427 = c2_35291; invoke(t66427, NM(277), SITE(40799), nullptr, uint32_t(0)); });
(void)({ const Value t66429 = ({ const Value t66428[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35289, undefined, t66428, uint32_t(1)); }); set(c2_35291, NM(27), t66429, SITE(40800)); t66429; });
(void)({ const Value t66430 = c2_35291; invoke(t66430, NM(204), SITE(40801), nullptr, uint32_t(0)); });
for (Walk t66431(listed({listed({a2_35296, Value((-1.0))}), listed({b_35297, Value(1.0)})})); t66431.next();) { const Value t66432 = listOf(t66431.now()); Value q2_35299 = element(t66432, 0.0); Value d_35300 = element(t66432, 1.0);
if ((less(({ const Value t66433[] = {K2_35288, add(q2_35299, Value((6.0 * num(d_35300))))}; call(G.deckAt2_4067, undefined, t66433, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66434[] = {K2_35288, add(q2_35299, Value((6.0 * num(d_35300))))}; call(G.deckAt2_4067, undefined, t66434, uint32_t(2)); })))) {
{
Value h4_35301 = ({ const Value t66435 = world_35294; ({ const Value t66436[] = {q2_35299}; invoke(t66435, NM(42), SITE(40802), t66436, uint32_t(1)); }); });
(void)({ const Value t66437 = c2_35291; invoke(t66437, NM(119), SITE(40803), nullptr, uint32_t(0)); });
(void)({ const Value t66438 = c2_35291; ({ const Value t66439[] = {({ const Value t66440[] = {q2_35299, Value(z_35290)}; call(PX_35292, undefined, t66440, uint32_t(2)); }), ({ const Value t66441[] = {add(h4_35301, Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66441, uint32_t(2)); })}; invoke(t66438, NM(326), SITE(40804), t66439, uint32_t(2)); }); });
(void)({ const Value t66442 = c2_35291; ({ const Value t66443[] = {({ const Value t66444[] = {add(q2_35299, Value((1.6 * num(d_35300)))), Value(z_35290)}; call(PX_35292, undefined, t66444, uint32_t(2)); }), ({ const Value t66445[] = {add(h4_35301, Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66445, uint32_t(2)); })}; invoke(t66442, NM(276), SITE(40805), t66443, uint32_t(2)); }); });
(void)({ const Value t66446 = c2_35291; ({ const Value t66447[] = {({ const Value t66448[] = {add(q2_35299, Value((13.0 * num(d_35300)))), Value(z_35290)}; call(PX_35292, undefined, t66448, uint32_t(2)); }), ({ const Value t66449[] = {Value((num(h4_35301) - 4.4)), Value(z_35290)}; call(PY_35293, undefined, t66449, uint32_t(2)); })}; invoke(t66446, NM(276), SITE(40806), t66447, uint32_t(2)); }); });
(void)({ const Value t66450 = c2_35291; ({ const Value t66451[] = {({ const Value t66452[] = {q2_35299, Value(z_35290)}; call(PX_35292, undefined, t66452, uint32_t(2)); }), ({ const Value t66453[] = {Value((num(h4_35301) - 4.4)), Value(z_35290)}; call(PY_35293, undefined, t66453, uint32_t(2)); })}; invoke(t66450, NM(276), SITE(40807), t66451, uint32_t(2)); }); });
(void)({ const Value t66454 = c2_35291; invoke(t66454, NM(277), SITE(40808), nullptr, uint32_t(0)); });
(void)({ const Value t66455 = c2_35291; invoke(t66455, NM(204), SITE(40809), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66456[] = {K2_35288, a2_35296, b_35297, Value(z_35290), Value(0.5), Value(0.62), ({ const Value t66457[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35289, undefined, t66457, uint32_t(1)); })}; call(G.band5_4069, undefined, t66456, uint32_t(7)); });
(void)({ const Value t66458[] = {K2_35288, a2_35296, b_35297, Value(z_35290), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66459 = K2_35288; ({ const Value t66460[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66461[] = {get(K2_35288, NM(618), SITE(40810))}; call(G.clamp4_264, undefined, t66461, uint32_t(1)); }))))))}; invoke(t66459, NM(479), SITE(40811), t66460, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4070, undefined, t66458, uint32_t(9)); });
}
}
return undefined;
}
// function 129512
Value w4067(const Call& c) { (void)c;   const double M7_35631 = num(c.fn->held_()[0]); const double wide4_35623 = num(c.fn->held_()[1]); const Value k_35641 = c.fn->held_()[2]; const Value e_35642 = c.fn->held_()[3]; const double h4_35622 = num(c.fn->held_()[4]); const Value u_35640 = c.fn->held_()[5]; const Value put7_35626 = c.fn->held_()[6]; const Value q2_35627 = c.fn->held_()[7]; const Value side8_35621 = c.fn->held_()[8]; const double d0_35628 = num(c.fn->held_()[9]); const Value y02_35629 = c.fn->held_()[10]; const double lean6_35632 = num(c.fn->held_()[11]); const Value seed2_35624 = c.fn->held_()[12];  Value __35643 = c[0]; Value i_35644 = c[1]; 
double a2_35645 = ((num(i_35644) / M7_35631) * 6.2832); double b_35646 = ({ double t67055 = ((wide4_35623 / 2.0) * num(k_35641)); (t67055 * (0.8 + (0.4 * ({ double t67054 = (0.6 * num(f4065(Value(5.0), i_35644, seed2_35624))); (t67054 + (0.4 * num(f4065(add(Value(6.0), e_35642), i_35644, seed2_35624)))); })))); }); double y_35647 = (h4_35622 * num(add(u_35640, Value((truthy(({ const Value t67057 = e_35642; !truthy(t67057) ? t67057 : Value(less(e_35642, Value(5.0), 0)); })) ? ({ double t67056 = (less(e_35642, Value(2.0), 1) ? 0.15 : 0.1); (t67056 * (num(f4065(add(Value(12.0), e_35642), i_35644, seed2_35624)) - 0.5)); }) : 0.0)))));
return ({ const Value t67058[] = {q2_35627, Value(((num(side8_35621) * num(add((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41105)) : get(q2_35627, NM(774), SITE(41106))), Value(d0_35628)))) + (b_35646 * std::sin(a2_35645)))), Value(((num(y02_35629) - (truthy(e_35642) ? 0.0 : 6.0)) + y_35647)), Value(((b_35646 * std::cos(a2_35645)) + (((lean6_35632 * num(u_35640)) * wide4_35623) * 0.5)))}; call(put7_35626, undefined, t67058, uint32_t(4)); });
}
// own9 130122
Value f4154(Value e_36301, Value tiled2_36299, double j_36284, Value c2_36297) { Globals& G = *now_; 
return (truthy(tiled2_36299) ? ((less(get(e_36301, NM(473), SITE(41947)), Value(0.1), 0) || (j_36284 == 0.0)) ? G.KERBS_4239 : ({ const Value t68196[] = {c2_36297, Value(1.04)}; call(G.dim6_4215, undefined, t68196, uint32_t(2)); })) : c2_36297);
}
// near14 130296
Value f4213(Value l_36504, double v_36505) { 
return get(element(l_36504, Jround((v_36505 * (num(lengthOf(l_36504, SITE(42276))) - 1.0)))), NM(124), SITE(42277));
}
// pt 132604
Value f4426(Value f3_38336, Value o_38337, double i_38338, double r4_38339, double E2_38334, double y_38332, Value out10_37993) { 
return f4392(f3_38336, add(o_38337, Value((r4_38339 * std::cos((((i_38338 / E2_38334) * 2.0) * M_PI))))), Value((y_38332 + (r4_38339 * std::sin((((i_38338 / E2_38334) * 2.0) * M_PI))))), out10_37993);
}
// function 134905
Value w4470(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38646 = c[0]; Value X_38647 = c[1]; Value h4_38648 = c[2]; 
double l_38649 = (13.0 + (17.0 * num(({ const Value t71950[] = {Value(0.0)}; call(h4_38648, undefined, t71950, uint32_t(1)); })))); Value a3_38650 = add(X_38647, Value((20.0 * num(({ const Value t71951[] = {Value(1.0)}; call(h4_38648, undefined, t71951, uint32_t(1)); }))))); Value v_38651 = ({ Value t71952 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71952, Jmod((Jmod(num(i_38646), 5.0) + 5.0), 5.0)); });
if (!equal(i_38646, Value(0.0))) {
(void)f4466(a3_38650, l_38649, L5_38549, (num(R6_38550) - num(L5_38549)), v_38651, h4_38648, 0.55, out10_38548);
}
return undefined;
}
// plate6 134923
Value f4474(Value X_38667, Value l_38668, Value o_38669, Value w_38670, Value out10_38548) { 
Value c2_38671 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71985 = listed({listed({Value((num(X_38667) - 0.12)), Value((num(o_38669) - 0.1))}), listed({add(add(X_38667, l_38668), Value(0.1)), Value((num(o_38669) - 0.08))}), listed({add(add(X_38667, l_38668), Value(0.08)), add(add(o_38669, w_38670), Value(0.1))}), listed({Value((num(X_38667) - 0.1)), add(add(o_38669, w_38670), Value(0.08))})}); f4464(t71985, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38548); });
(void)f4464(listed({listed({X_38667, o_38669}), listed({add(X_38667, l_38668), add(o_38669, Value(0.05))}), listed({Value((num(add(X_38667, l_38668)) - 0.05)), add(o_38669, w_38670)}), listed({add(X_38667, Value(0.04)), Value((num(add(o_38669, w_38670)) - 0.04))})}), c2_38671, 4.0, undefined, out10_38548);
(void)({ Value t71986 = listed({add(X_38667, Value((num(l_38668) * 0.48))), o_38669}); Value t71987 = listed({add(X_38667, Value((num(l_38668) * 0.5))), add(o_38669, w_38670)}); f4465(t71986, t71987, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71988 = listed({add(X_38667, Value((num(l_38668) * 0.5))), add(o_38669, Value((num(w_38670) * 0.4)))}); Value t71989 = listed({add(X_38667, Value((num(l_38668) * 0.8))), add(o_38669, Value((num(w_38670) * 0.62)))}); f4465(t71988, t71989, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71990 = listed({add(X_38667, Value((num(l_38668) * 0.8))), add(o_38669, Value((num(w_38670) * 0.62)))}); Value t71991 = listed({add(X_38667, l_38668), add(o_38669, Value((num(w_38670) * 0.55)))}); f4465(t71990, t71991, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38548); });
(void)({ Value t71992 = listed({listed({add(X_38667, Value((num(l_38668) * 0.1))), add(o_38669, Value((num(w_38670) * 0.2)))}), listed({add(X_38667, Value((num(l_38668) * 0.34))), add(o_38669, Value((num(w_38670) * 0.16)))}), listed({add(X_38667, Value((num(l_38668) * 0.3))), add(o_38669, Value((num(w_38670) * 0.6)))}), listed({add(X_38667, Value((num(l_38668) * 0.14))), add(o_38669, Value((num(w_38670) * 0.5)))})}); f4464(t71992, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38548); });
return undefined;
}
// function 134986
Value w4482(const Call& c) { (void)c;   const Value lime_38602 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38733 = c[0]; Value X_38734 = c[1]; Value h4_38735 = c[2]; 
if (((less(X_38734, Value((-14.0)), 0) || less(X_38734, Value(84.0), 1)) || (less(X_38734, Value(40.0), 1) && ({ Value t72037 = ({ const Value t72036[] = {Value(0.0)}; call(h4_38735, undefined, t72036, uint32_t(1)); }); less(t72037, Value(((num(X_38734) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38736 = add(X_38734, Value(1.5));
(void)({ Value t72044 = listed({listed({X_38734, Value(({ double t72038 = f4480(X_38734); (t72038 - (f4481(X_38734) / 2.0)); }))}), listed({e_38736, Value(({ double t72039 = f4480(e_38736); (t72039 - (f4481(e_38736) / 2.0)); }))}), listed({e_38736, Value(({ double t72040 = f4480(e_38736); (t72040 + (f4481(e_38736) / 2.0)); }))}), listed({X_38734, Value(({ double t72041 = f4480(X_38734); (t72041 + (f4481(X_38734) / 2.0)); }))})}); f4464(t72044, ({ const Value t72042 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72043[] = {Value(function(w4483, "", 1, {lime_38602, X_38734}, 2))}; invoke(t72042, NM(16), SITE(44248), t72043, uint32_t(1)); }); }), 7.0, undefined, out10_38548); });
return undefined;
}
// put7 135146
Value f4501(Value p_38851, double nx_38852, double nz_38853, double h4_38854, Value c2_38855, Value V5_38834) { 
return ({ const Value t72238 = V5_38834; ({ const Value t72239[] = {element(p_38851, 0.0), element(p_38851, 1.0), element(p_38851, 2.0), Value(nx_38852), Value(nz_38853), Value(h4_38854), c2_38855}; invoke(t72238, NM(2), SITE(44344), t72239, uint32_t(7)); }); });
}
// function 137414
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39541 = c.fn->held_()[0];  Value q2_39549 = c[0]; 
if (truthy(({ const Value t73428 = get(H7_39541, NM(295), SITE(45050)); !truthy(t73428) ? t73428 : Value((({ Value t73426 = get(q2_39549, NM(321), SITE(45051)); less(t73426, add(get(H7_39541, NM(295), SITE(45052)), Value(1.0)), 1); }) || ({ Value t73427 = get(q2_39549, NM(322), SITE(45053)); less(t73427, Value(((-num(get(H7_39541, NM(295), SITE(45054)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73430 = ({ Value t73429 = get(q2_39549, NM(322), SITE(45055)); (num(t73429) - num(get(q2_39549, NM(321), SITE(45056)))); }); set(q2_39549, NM(4), Value(t73430), SITE(45057)); t73430; });
(void)({ const double t73432 = ({ Value t73431 = get(q2_39549, NM(369), SITE(45058)); (num(t73431) - num(get(q2_39549, NM(368), SITE(45059)))); }); set(q2_39549, NM(140), Value(t73432), SITE(45060)); t73432; });
(void)({ const Value t73435 = ({ const Value t73433[] = {({ const Value t73434[] = {get(q2_39549, NM(124), SITE(45061))}; call(G.area5_4510, undefined, t73434, uint32_t(1)); })}; call(G.abs10_4509, undefined, t73433, uint32_t(1)); }); set(q2_39549, NM(863), t73435, SITE(45062)); t73435; });
(void)({ const double t73438 = ({ Value t73437 = get(q2_39549, NM(863), SITE(45063)); (num(t73437) / Jmax(0.01, ({ Value t73436 = get(q2_39549, NM(4), SITE(45064)); (num(t73436) * num(get(q2_39549, NM(140), SITE(45065)))); }))); }); set(q2_39549, NM(204), Value(t73438), SITE(45066)); t73438; });
return Value((less(get(q2_39549, NM(4), SITE(45067)), Value(0.3), 1) && less(get(q2_39549, NM(140), SITE(45068)), Value(0.3), 1)));
}
// function 138539
Value w4732(const Call& c) { (void)c;   Box* phi_40367 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40392 = truthy(c.fn->held_()[1]);  Value s2_40394 = c[0]; 
return Value(({ double t74907 = ({ double t74904 = ({ double t74903 = std::fabs(num(get(s2_40394, NM(321), SITE(46459)))); Jmax(t74903, std::fabs(num(get(s2_40394, NM(322), SITE(46460))))); }); (t74904 * std::sin(num(phi_40367->v))); }); (t74907 + ({ Value t74906 = (back6_40392 ? ({ Value t74905 = get(s2_40394, NM(129), SITE(46461)); add(t74905, get(s2_40394, NM(1084), SITE(46462))); }) : Value((-num(get(s2_40394, NM(129), SITE(46463)))))); (num(t74906) * std::cos(num(phi_40367->v))); })); }));
}
// sheet 138601
Value w4745(const Call& c) { (void)c;   const Value at19_40450 = c.fn->held_()[0]; const Value ex_40448 = c.fn->held_()[1]; const Value eb_40449 = c.fn->held_()[2];  Value x_40455 = c[0]; Value b_40456 = c[1]; 
return f4743(x_40455, Value(0.0), b_40456, ex_40448, eb_40449);
}
// portrait 139689
Value f4814(Value c2_40895, Value x_40896, Value y_40897, Value m3_40898, Value q2_40899, Value tone3_40900, Value line10_40901, Value time_40902) { Globals& G = *now_; if (missing(time_40902)) time_40902 = Value(0.0); 
Value o_40903 = made(SHAPE(721), {({ const Value t75775 = ({ const Value t75774 = get(q2_40899, NM(370), SITE(47168)); !t75774.none() ? t75774 : get(q2_40899, NM(1136), SITE(47169)); }); !t75775.none() ? t75775 : Value(1.0); }), get(q2_40899, NM(784), SITE(47170)), get(q2_40899, NM(563), SITE(47171)), time_40902, line10_40901, Value(0.75), get(q2_40899, NM(80), SITE(47172)), get(q2_40899, NM(111), SITE(47173)), Value((less(get(q2_40899, NM(171), SITE(47174)), Value(4.4), 1) && less(m3_40898, Value(18.0), 0)))});
if (((equal(get(q2_40899, NM(152), SITE(47175)), TX(1563)) || equal(get(q2_40899, NM(152), SITE(47176)), TX(1146))) || equal(get(q2_40899, NM(152), SITE(47177)), TX(970)))) {
(void)({ Value t75784 = get(q2_40899, NM(152), SITE(47178)); f1173(c2_40895, t75784, x_40896, y_40897, m3_40898, ({ Obj* t75776 = object(10); copyInto(t75776, o_40903); t75776->put(NM(168), tone3_40900); t75776->put(NM(193), tone3_40900); t75776->put(NM(204), ({ const Value t75777[] = {TX(2657)}; call(tone3_40900, undefined, t75777, uint32_t(1)); })); t75776->put(NM(239), ({ const Value t75778[] = {TX(2658)}; call(tone3_40900, undefined, t75778, uint32_t(1)); })); t75776->put(NM(1028), ({ const Value t75779[] = {TX(2659)}; call(tone3_40900, undefined, t75779, uint32_t(1)); })); t75776->put(NM(1006), (({ Value t75781 = get(q2_40899, NM(784), SITE(47180)); equal(t75781, ({ 0.0; undefined; })); }) ? ({ const Value t75780 = get(q2_40899, NM(1006), SITE(47179)); truthy(t75780) ? t75780 : Value(0.0); }) : Value(0.0))); t75776->put(NM(1009), get(q2_40899, NM(1009), SITE(47181))); t75776->put(NM(1026), ({ const Value t75783 = get(q2_40899, NM(1026), SITE(47182)); !truthy(t75783) ? t75783 : ({ const Value t75782[] = {TX(1790)}; call(tone3_40900, undefined, t75782, uint32_t(1)); }); })); t75776->put(NM(999), Value((num(time_40902) * 2.0))); Value{t75776}; })); });
} else {
if ((equal(get(q2_40899, NM(152), SITE(47183)), TX(1496)) || equal(get(q2_40899, NM(152), SITE(47184)), TX(1486)))) {
{
(void)({ double t75789 = (num(m3_40898) * (equal(get(q2_40899, NM(152), SITE(47185)), TX(1496)) ? 1.18 : 1.0)); f1173(c2_40895, TX(1486), x_40896, y_40897, Value(t75789), ({ Obj* t75785 = object(6); copyInto(t75785, o_40903); t75785->put(NM(168), tone3_40900); t75785->put(NM(193), tone3_40900); t75785->put(NM(204), ({ const Value t75786[] = {TX(2660)}; call(tone3_40900, undefined, t75786, uint32_t(1)); })); t75785->put(NM(239), ({ const Value t75787[] = {TX(2661)}; call(tone3_40900, undefined, t75787, uint32_t(1)); })); t75785->put(NM(1006), ({ const Value t75788 = get(q2_40899, NM(1006), SITE(47186)); truthy(t75788) ? t75788 : Value(0.0); })); Value{t75785}; })); });
if (equal(get(q2_40899, NM(152), SITE(47187)), TX(1496))) {
{
double e_40904 = ((num(get(o_40903, NM(370), SITE(47188))) * num(m3_40898)) * 1.18);
(void)f4815(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2662), tone3_40900, c2_40895, x_40896, e_40904, y_40897, m3_40898);
(void)f4815(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2663), tone3_40900, c2_40895, x_40896, e_40904, y_40897, m3_40898);
}
}
}
} else {
if (equal(get(q2_40899, NM(152), SITE(47189)), TX(2247))) {
{
double e_40911 = (num(get(o_40903, NM(370), SITE(47190))) * num(m3_40898)); Value g_40913 = TX(2664);
(void)({ const Value t75791 = ({ const Value t75790[] = {TX(2665)}; call(tone3_40900, undefined, t75790, uint32_t(1)); }); set(c2_40895, NM(27), t75791, SITE(47191)); t75791; });
(void)({ const Value t75792 = c2_40895; invoke(t75792, NM(119), SITE(47192), nullptr, uint32_t(0)); });
for (Walk t75793(({ const Value t75796 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75796, NM(71), SITE(47193), nullptr, uint32_t(0)); })); t75793.next();) { const Value t75794 = listOf(t75793.now()); Value i_40920 = element(t75794, 0.0); const Value t75795 = listOf(element(t75794, 1.0)); Value a2_40921 = element(t75795, 0.0); Value b_40922 = element(t75795, 1.0);
if (truthy(i_40920)) { (void)({ const Value t75797 = c2_40895; ({ const Value t75798[] = {add(x_40896, Value((num(a2_40921) * e_40911))), Value((num(y_40897) - (num(b_40922) * num(m3_40898))))}; invoke(t75797, NM(276), SITE(47194), t75798, uint32_t(2)); }); });
 } else { (void)({ const Value t75799 = c2_40895; ({ const Value t75800[] = {add(x_40896, Value((num(a2_40921) * e_40911))), Value((num(y_40897) - (num(b_40922) * num(m3_40898))))}; invoke(t75799, NM(326), SITE(47195), t75800, uint32_t(2)); }); });
 }
}
(void)({ const Value t75801 = c2_40895; invoke(t75801, NM(204), SITE(47196), nullptr, uint32_t(0)); });
(void)({ const Value t75803 = ({ const Value t75802[] = {TX(2666)}; call(tone3_40900, undefined, t75802, uint32_t(1)); }); set(c2_40895, NM(27), t75803, SITE(47197)); t75803; });
(void)({ const Value t75804 = c2_40895; invoke(t75804, NM(119), SITE(47198), nullptr, uint32_t(0)); });
for (Walk t75805(({ const Value t75808 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75808, NM(71), SITE(47199), nullptr, uint32_t(0)); })); t75805.next();) { const Value t75806 = listOf(t75805.now()); Value i_40923 = element(t75806, 0.0); const Value t75807 = listOf(element(t75806, 1.0)); Value a2_40924 = element(t75807, 0.0); Value b_40925 = element(t75807, 1.0);
if (truthy(i_40923)) { (void)({ const Value t75809 = c2_40895; ({ const Value t75810[] = {add(x_40896, Value((num(a2_40924) * e_40911))), Value((num(y_40897) - (num(b_40925) * num(m3_40898))))}; invoke(t75809, NM(276), SITE(47200), t75810, uint32_t(2)); }); });
 } else { (void)({ const Value t75811 = c2_40895; ({ const Value t75812[] = {add(x_40896, Value((num(a2_40924) * e_40911))), Value((num(y_40897) - (num(b_40925) * num(m3_40898))))}; invoke(t75811, NM(326), SITE(47201), t75812, uint32_t(2)); }); });
 }
}
(void)({ const Value t75813 = c2_40895; invoke(t75813, NM(204), SITE(47202), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = ({ const Value t75814 = TX(225); set(c2_40895, NM(325), t75814, SITE(47203)); t75814; }); set(c2_40895, NM(303), t75815, SITE(47204)); t75815; });
(void)f4817(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
{ double i_40926 = 1.0;
for (; (i_40926 < 7.0); (i_40926 = (i_40926 + 1.0))) {
{
double u_40927 = (i_40926 / 7.0);
(void)f4817(listed({listed({Value(((-0.4) + (0.9 * u_40927))), Value((0.95 - (0.11 * u_40927)))}), listed({Value(((-0.3) + (0.7 * u_40927))), Value((0.42 + (0.04 * u_40927)))})}), 0.011, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
}
} }
for (Walk t75817(listed({Value(0.3), Value(0.62)})); t75817.next();) { Value v_40928 = t75817.now();
(void)f4817(listed({listed({Value(((-0.3) - (0.1 * num(v_40928)))), Value((0.42 + (0.53 * num(v_40928))))}), listed({Value((0.4 + (0.1 * num(v_40928)))), Value((0.46 + (0.38 * num(v_40928))))})}), 0.011, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
}
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2667), tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
for (Walk t75818(listed({Value((-0.36)), Value(0.4)})); t75818.next();) { Value a2_40929 = t75818.now();
{
(void)({ const Value t75820 = ({ const Value t75819[] = {TX(2668)}; call(tone3_40900, undefined, t75819, uint32_t(1)); }); set(c2_40895, NM(27), t75820, SITE(47205)); t75820; });
(void)({ const Value t75821 = c2_40895; invoke(t75821, NM(119), SITE(47206), nullptr, uint32_t(0)); });
(void)({ const Value t75822 = c2_40895; ({ const Value t75823[] = {add(x_40896, Value((num(a2_40929) * e_40911))), Value((num(y_40897) - (0.07 * num(m3_40898)))), Value((0.07 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75822, NM(275), SITE(47207), t75823, uint32_t(5)); }); });
(void)({ const Value t75824 = c2_40895; invoke(t75824, NM(204), SITE(47208), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40899, NM(152), SITE(47209)), TX(2669))) {
{
double e_40930 = (num(get(o_40903, NM(370), SITE(47210))) * num(m3_40898));
(void)f4819((-0.72), 0.3, 0.16, 0.82, TX(2670), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819(0.3, 0.78, 0.16, 0.5, TX(2670), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819((-0.72), 0.78, 0.1, 0.18, TX(2671), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819(0.62, 0.72, 0.5, 1.02, TX(2672), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)({ double t75827 = (num(x_40896) - (0.12 * e_40930)); double t75828 = (num(y_40897) - (0.4 * num(m3_40898))); f959(c2_40895, Value(t75827), Value(t75828), m3_40898, ({ Obj* t75825 = object(10); copyInto(t75825, get(G.CLOTH7_4606, NM(1785), SITE(47211))); t75825->put(NM(588), TX(2673)); t75825->put(NM(361), TX(1324)); t75825->put(NM(168), tone3_40900); t75825->put(NM(370), get(o_40903, NM(370), SITE(47212))); t75825->put(NM(49), line10_40901); t75825->put(NM(507), time_40902); t75825->put(NM(80), Value(9.0)); t75825->put(NM(297), Value(1.0)); t75825->put(NM(597), ({ const Value t75826[] = {TX(2673)}; call(tone3_40900, undefined, t75826, uint32_t(1)); })); Value{t75825}; })); });
for (Walk t75829(listed({Value((-0.5)), Value(0.5)})); t75829.next();) { Value a2_40937 = t75829.now();
{
(void)({ const Value t75831 = ({ const Value t75830[] = {TX(2674)}; call(tone3_40900, undefined, t75830, uint32_t(1)); }); set(c2_40895, NM(27), t75831, SITE(47213)); t75831; });
(void)({ const Value t75832 = c2_40895; invoke(t75832, NM(119), SITE(47214), nullptr, uint32_t(0)); });
(void)({ const Value t75833 = c2_40895; ({ const Value t75834[] = {add(x_40896, Value((num(a2_40937) * e_40930))), Value((num(y_40897) - (0.15 * num(m3_40898)))), Value((0.15 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75833, NM(275), SITE(47215), t75834, uint32_t(5)); }); });
(void)({ const Value t75835 = c2_40895; invoke(t75835, NM(204), SITE(47216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75836 = glue({TX(2675), Value((0.35 + (0.65 * double((std::sin((num(time_40902) * 7.0)) > 0.0))))), TX(22)}); set(c2_40895, NM(27), t75836, SITE(47217)); t75836; });
(void)({ const Value t75837 = c2_40895; invoke(t75837, NM(119), SITE(47218), nullptr, uint32_t(0)); });
(void)({ const Value t75838 = c2_40895; ({ const Value t75839[] = {Value((num(x_40896) - (0.62 * e_40930))), Value((num(y_40897) - (0.92 * num(m3_40898)))), Value((0.07 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75838, NM(275), SITE(47219), t75839, uint32_t(5)); }); });
(void)({ const Value t75840 = c2_40895; invoke(t75840, NM(204), SITE(47220), nullptr, uint32_t(0)); });
(void)f4819(0.78, 0.92, 0.02, 0.2, TX(2676), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
}
} else {
{
Value w_40938 = ({ const Value t75842 = ({ Value t75841 = G.CLOTH7_4606; element(t75841, get(q2_40899, NM(152), SITE(47221))); }); truthy(t75842) ? t75842 : get(G.CLOTH7_4606, NM(1902), SITE(47222)); });
(void)f959(c2_40895, x_40896, y_40897, m3_40898, ({ Obj* t75843 = object(12); copyInto(t75843, w_40938); t75843->put(NM(80), get(q2_40899, NM(80), SITE(47223))); t75843->put(NM(361), ({ const Value t75844 = get(q2_40899, NM(361), SITE(47224)); truthy(t75844) ? t75844 : (truthy(get(q2_40899, NM(96), SITE(47225))) ? TX(637) : TX(509)); })); t75843->put(NM(168), tone3_40900); t75843->put(NM(370), get(o_40903, NM(370), SITE(47226))); t75843->put(NM(784), get(q2_40899, NM(784), SITE(47227))); t75843->put(NM(563), ({ const Value t75845 = get(q2_40899, NM(563), SITE(47228)); !truthy(t75845) ? t75845 : Value(!equal(get(q2_40899, NM(152), SITE(47229)), TX(2677))); })); t75843->put(NM(507), time_40902); t75843->put(NM(49), line10_40901); t75843->put(NM(152), ({ const Value t75846 = get(w_40938, NM(152), SITE(47230)); truthy(t75846) ? t75846 : Value(1.0); })); copyInto(t75843, (truthy(({ const Value t75848 = get(q2_40899, NM(96), SITE(47231)); !truthy(t75848) ? t75848 : Value(({ Value t75847 = get(q2_40899, NM(784), SITE(47232)); !equal(t75847, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(165), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40902) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40902) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75843->put(NM(84), (equal(get(q2_40899, NM(152), SITE(47233)), TX(2678)) ? TX(1393) : ({ 0.0; undefined; }))); Value{t75843}; }));
if (equal(get(q2_40899, NM(152), SITE(47234)), TX(2679))) {
{
double e_40939 = (num(get(o_40903, NM(370), SITE(47235))) * num(m3_40898)); Value g_40940 = ({ const Value t75849[] = {TX(887)}; call(tone3_40900, undefined, t75849, uint32_t(1)); });
(void)({ const Value t75850 = g_40940; set(c2_40895, NM(27), t75850, SITE(47236)); t75850; });
(void)({ const Value t75851 = c2_40895; invoke(t75851, NM(119), SITE(47237), nullptr, uint32_t(0)); });
(void)({ const Value t75852 = c2_40895; ({ const Value t75853[] = {add(x_40896, Value((0.3 * e_40939))), Value((num(y_40897) - (1.06 * num(m3_40898))))}; invoke(t75852, NM(326), SITE(47238), t75853, uint32_t(2)); }); });
(void)({ const Value t75854 = c2_40895; ({ const Value t75855[] = {add(x_40896, Value((0.46 * e_40939))), Value((num(y_40897) - (1.06 * num(m3_40898))))}; invoke(t75854, NM(276), SITE(47239), t75855, uint32_t(2)); }); });
(void)({ const Value t75856 = c2_40895; ({ const Value t75857[] = {add(x_40896, Value((0.42 * e_40939))), Value((num(y_40897) - (1.24 * num(m3_40898))))}; invoke(t75856, NM(276), SITE(47240), t75857, uint32_t(2)); }); });
(void)({ const Value t75858 = c2_40895; ({ const Value t75859[] = {add(x_40896, Value((0.34 * e_40939))), Value((num(y_40897) - (1.24 * num(m3_40898))))}; invoke(t75858, NM(276), SITE(47241), t75859, uint32_t(2)); }); });
(void)({ const Value t75860 = c2_40895; invoke(t75860, NM(277), SITE(47242), nullptr, uint32_t(0)); });
(void)({ const Value t75861 = c2_40895; invoke(t75861, NM(204), SITE(47243), nullptr, uint32_t(0)); });
for (Walk t75862(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75862.next();) { const Value t75863 = listOf(t75862.now()); Value a2_40941 = element(t75863, 0.0); Value b_40942 = element(t75863, 1.0);
{
(void)({ const Value t75864 = c2_40895; invoke(t75864, NM(119), SITE(47244), nullptr, uint32_t(0)); });
(void)({ const Value t75865 = c2_40895; ({ const Value t75866[] = {add(x_40896, Value((num(a2_40941) * e_40939))), Value((num(y_40897) - (num(b_40942) * num(m3_40898)))), Value((0.042 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75865, NM(275), SITE(47245), t75866, uint32_t(5)); }); });
(void)({ const Value t75868 = ({ const Value t75867[] = {TX(2680)}; call(tone3_40900, undefined, t75867, uint32_t(1)); }); set(c2_40895, NM(27), t75868, SITE(47246)); t75868; });
(void)({ const Value t75869 = c2_40895; invoke(t75869, NM(204), SITE(47247), nullptr, uint32_t(0)); });
(void)({ const Value t75870 = line10_40901; set(c2_40895, NM(289), t75870, SITE(47248)); t75870; });
(void)({ const double t75871 = 0.7; set(c2_40895, NM(290), Value(t75871), SITE(47249)); t75871; });
(void)({ const Value t75872 = c2_40895; invoke(t75872, NM(291), SITE(47250), nullptr, uint32_t(0)); });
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
// see3 145311
double f5259(double a3_43568, double m3_43563, double y02_43564, Box* hood_42582, Value len3_42562, Value Ol_42570) { 
double q2_43569 = 9.0;
{ double d_43570 = 0.15;
for (; (d_43570 < (m3_43563 - 0.02)); (void)(d_43570 = (d_43570 + 0.05))) {
(void)(q2_43569 = ({ double t79939 = q2_43569; Jmin(t79939, ({ double t79938 = ((y02_43564 + a3_43568) - f5258(Value(({ Value t79937 = get(hood_42582->v, NM(302), SITE(49544)); (num(t79937) - (d_43570 * 100.0)); })), len3_42562, Ol_42570)); (t79938 / d_43570); })); }));
} }
return q2_43569;
}
// lens3 147548
Value w5306(const Call& c) { Globals& G = *now_; (void)c;     const Value t80216 = c[0]; needObject(t80216); Value yaw_43774 = get(t80216, NM(857), SITE(49725)); Value pitch_43775 = get(t80216, NM(380), SITE(49726)); Value t80217 = get(t80216, NM(374), SITE(49727)); if (t80217.undef()) t80217 = Value(0.0); Value roll6_43776 = t80217; Value F6_43777 = get(t80216, NM(514), SITE(49728)); Value asp_43778 = get(t80216, NM(1971), SITE(49729)); Value t80218 = get(t80216, NM(330), SITE(49730)); if (t80218.undef()) t80218 = Value(0.0); Value cy_43779 = t80218; Value t80219 = get(t80216, NM(450), SITE(49731)); if (t80219.undef()) t80219 = Value(0.35); Value near14_43780 = t80219; Value t80220 = get(t80216, NM(57), SITE(49732)); if (t80220.undef()) t80220 = Value(60000.0); Value far8_43781 = t80220; 
double cy__43782 = std::cos(num(yaw_43774)); double sy_43783 = std::sin(num(yaw_43774)); double cp_43784 = std::cos(num(pitch_43775)); double sp_43785 = std::sin(num(pitch_43775)); double cr_43786 = std::cos(num(roll6_43776)); double sr_43787 = std::sin(num(roll6_43776));
Box* X_43788 = box(listed({Value(cy__43782), Value(0.0), Value(sy_43783)})); Value f3_43789 = listed({Value((sy_43783 * cp_43784)), Value(sp_43785), Value(((-cy__43782) * cp_43784))}); Box* Y_43790 = box(listed({Value(((-sy_43783) * sp_43785)), Value(cp_43784), Value((cy__43782 * sp_43785))}));
Value X1_43791 = ({ const Value t80221 = X_43788->v; ({ const Value t80222[] = {Value(function(w5307, "", 2, {Value(cr_43786), Value(reinterpret_cast<uint64_t>(Y_43790), 0), Value(sr_43787)}, 2))}; invoke(t80221, NM(16), SITE(49733), t80222, uint32_t(1)); }); }); Value Y1_43792 = ({ const Value t80223 = Y_43790->v; ({ const Value t80224[] = {Value(function(w5308, "", 2, {Value(cr_43786), Value(reinterpret_cast<uint64_t>(X_43788), 0), Value(sr_43787)}, 2))}; invoke(t80223, NM(16), SITE(49734), t80224, uint32_t(1)); }); });
(void)(X_43788->v = X1_43791);
(void)(Y_43790->v = Y1_43792);
Value m3_43793 = call(G.M42_4866, undefined, nullptr, uint32_t(0)); double a2_43794 = ({ Value t80225 = add(far8_43781, near14_43780); (num(t80225) / (num(far8_43781) - num(near14_43780))); }); double b_43795 = ({ double t80226 = (((-2.0) * num(far8_43781)) * num(near14_43780)); (t80226 / (num(far8_43781) - num(near14_43780))); });
{ double i_43800 = 0.0;
for (; (i_43800 < 3.0); (i_43800 = (i_43800 + 1.0))) {
{
(void)({ double t80230 = (i_43800 * 4.0); ({ const double t80229 = (num(({ Value t80228 = X_43788->v; element(t80228, i_43800); })) * num(F6_43777)); put(m3_43793, Value(t80230), Value(t80229)); t80229; }); });
(void)({ double t80234 = ((i_43800 * 4.0) + 1.0); ({ const double t80233 = ({ double t80232 = ((num(({ Value t80231 = Y_43790->v; element(t80231, i_43800); })) * num(F6_43777)) * num(asp_43778)); (t80232 + (num(cy_43779) * num(element(f3_43789, i_43800)))); }); put(m3_43793, Value(t80234), Value(t80233)); t80233; }); });
(void)({ double t80236 = ((i_43800 * 4.0) + 2.0); ({ const double t80235 = (num(element(f3_43789, i_43800)) * a2_43794); put(m3_43793, Value(t80236), Value(t80235)); t80235; }); });
(void)({ double t80238 = ((i_43800 * 4.0) + 3.0); ({ const Value t80237 = element(f3_43789, i_43800); put(m3_43793, Value(t80238), t80237); t80237; }); });
}
} }
(void)({ const double t80239 = b_43795; put(m3_43793, Value(14.0), Value(t80239)); t80239; });
(void)({ const double t80242 = ({ const double t80241 = ({ const double t80240 = 0.0; put(m3_43793, Value(15.0), Value(t80240)); t80240; }); put(m3_43793, Value(13.0), Value(t80241)); t80241; }); put(m3_43793, Value(12.0), Value(t80242)); t80242; });
return m3_43793;
}
// at20 148867
Value f5344(double v_44164, Value l_44152, Value r4_44154, Value a2_44151, Value b_44153) { 
return add(l_44152, Value(({ double t81149 = ({ double t81147 = (num(r4_44154) - num(l_44152)); (t81147 * (v_44164 - num(a2_44151))); }); (t81149 / ({ const double t81148 = (num(b_44153) - num(a2_44151)); truthy(t81148) ? t81148 : 1.0; })); })));
}
// function 162452
Value w5463(const Call& c) { (void)c;   const Value n3_45177 = c.fn->held_()[0]; const Value left_45175 = c.fn->held_()[1];  Value q3_45183 = c[0]; 
return Value(({ double t83144 = (num(element(n3_45177, get(q3_45183, NM(22), SITE(51791)))) * 2.0); less(Value(t83144), lengthOf(left_45175, SITE(51792)), 1); }));
}
// buildable 171795
Value f5624(Value s2_45950, Value c2_45951, Value k_45952, Value need3_45669, Box* stamp3_45672) { Globals& G = *now_; 
Value q2_45953 = element(G.KITS_130, k_45952);
(void)({ const Value t84669[] = {({ const Value t84670 = q2_45953; !truthy(t84670) ? t84670 : element(f5605(s2_45950), k_45952); }), TX(3184)}; call(need3_45669, undefined, t84669, uint32_t(2)); });
(void)({ const Value t84671[] = {({ const Value t84674 = ({ const Value t84673 = c2_45951; !truthy(t84673) ? t84673 : Value(({ Value t84672 = get(c2_45951, NM(532), SITE(53302)); equal(t84672, get(q2_45953, NM(6), SITE(53303))); })); }); !truthy(t84674) ? t84674 : Value(!truthy(get(c2_45951, NM(584), SITE(53304)))); }), TX(3185)}; call(need3_45669, undefined, t84671, uint32_t(2)); });
(void)({ const Value t84675[] = {f5602(s2_45950, c2_45951, stamp3_45672), TX(3086)}; call(need3_45669, undefined, t84675, uint32_t(2)); });
return q2_45953;
}
// rnd4 173587
double f5762(Value s2_46404) { 
(void)({ const double t85764 = double(i32(num(add(get(s2_46404, NM(61), SITE(54359)), Value(1831565813.0)))) | i32(0.0)); set(s2_46404, NM(61), Value(t85764), SITE(54360)); t85764; });
double t_46405 = ({ double t85766 = ({ Value t85765 = get(s2_46404, NM(61), SITE(54361)); double(i32(num(t85765)) ^ i32(double(u32(num(get(s2_46404, NM(61), SITE(54362)))) >> (u32(15.0) & 31)))); }); Jimul(t85766, double(i32(1.0) | i32(num(get(s2_46404, NM(61), SITE(54363)))))); });
(void)(t_46405 = ({ double t85770 = ({ double t85769 = t_46405; (t85769 + ({ double t85768 = ({ double t85767 = t_46405; double(i32(t85767) ^ i32(double(u32(t_46405) >> (u32(7.0) & 31)))); }); Jimul(t85768, double(i32(61.0) | i32(t_46405))); })); }); double(i32(t85770) ^ i32(t_46405)); }));
return (double(u32(({ double t85771 = t_46405; double(i32(t85771) ^ i32(double(u32(t_46405) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 174253
Value w5821(const Call& c) { (void)c;   const Value did_46588 = c.fn->held_()[0];  Value w_46627 = c[0]; 
return ({ const Value t86564 = did_46588; ({ const Value t86565[] = {w_46627}; invoke(t86564, NM(443), SITE(55022), t86565, uint32_t(1)); }); });
}
// function 174359
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46651 = c.fn->held_()[0];  Value l_46659 = c[0]; 
return ({ const Value t86618[] = {i_46651, l_46659}; call(G.sellsFor_5925, undefined, t86618, uint32_t(2)); });
}
// put7 178222
Value f6098(Value id_47603, Value x_47604, double y_47605, Value on14_47606, Value more8_47607, Value W9_47594) { Globals& G = *now_; 
const Value t89896 = listOf(({ const Value t89895 = ({ const Value t89894 = ({ Value t89887; t89887 = ({ const Value t89888 = more8_47607; if (t89888.none()) goto L89886; get(t89888, NM(111), SITE(58052)); }); L89886: t89887; }); truthy(t89894) ? t89894 : ({ Value t89893 = G.SIZE4_6067; element(t89893, ({ const Value t89892 = ({ Value t89890; t89890 = ({ const Value t89891 = more8_47607; if (t89891.none()) goto L89889; get(t89891, NM(2407), SITE(58053)); }); L89889: t89890; }); truthy(t89892) ? t89892 : id_47603; })); }); }); truthy(t89895) ? t89895 : listed({Value(0.3), Value(0.3)}); })); Value w_47608 = element(t89896, 0.0); Value h4_47609 = element(t89896, 1.0);
(void)({ const Value t89897 = W9_47594; ({ const Value t89898[] = {({ Obj* t89899 = object(7); t89899->put(NM(80), id_47603); t89899->put(NM(7), x_47604); t89899->put(NM(8), Value(y_47605)); t89899->put(NM(4), w_47608); t89899->put(NM(140), h4_47609); t89899->put(NM(220), on14_47606); copyInto(t89899, more8_47607); Value{t89899}; })}; invoke(t89897, NM(2), SITE(58054), t89898, uint32_t(1)); }); });
return undefined;
}
// aim 178434
Value f6116(Value m3_47664, Value X_47665, Value Y_47666, Value o_47667) { Globals& G = *now_; if (missing(o_47667)) o_47667 = Value(object()); 
Value P15_47668 = ({ const Value t90017 = ({ const Value t90016 = ({ Value t90015 = G.POSES_1947; element(t90015, get(m3_47664, NM(361), SITE(58139))); }); truthy(t90016) ? t90016 : get(G.POSES_1947, NM(891), SITE(58140)); }); ({ const Value t90018[] = {({ const Value t90019 = get(m3_47664, NM(174), SITE(58141)); truthy(t90019) ? t90019 : Value(0.0); }), m3_47664}; call(t90017, undefined, t90018, uint32_t(2)); }); }); Value h4_47669 = ({ const Value t90020 = get(P15_47668, NM(140), SITE(58142)); !t90020.none() ? t90020 : Value(0.9); }); Value a2_47670 = ({ const Value t90021 = get(P15_47668, NM(245), SITE(58143)); truthy(t90021) ? t90021 : Value(0.0); }); double k_47671 = (equal(get(m3_47664, NM(425), SITE(58144)), TX(3161)) ? 0.98 : 1.0); Value sx_47672 = add(({ const Value t90022 = get(P15_47668, NM(7), SITE(58145)); truthy(t90022) ? t90022 : Value(0.0); }), Value((std::sin(num(a2_47670)) * 0.52))); Value sy_47673 = add(h4_47669, Value((std::cos(num(a2_47670)) * 0.52))); Value R6_47674 = listed({Value(((({ double t90024 = (num(X_47665) - num(get(m3_47664, NM(7), SITE(58146)))); (t90024 * num(({ const Value t90023 = get(m3_47664, NM(370), SITE(58147)); truthy(t90023) ? t90023 : Value(1.0); }))); }) / k_47671) - num(sx_47672))), Value((((num(Y_47666) - num(({ const Value t90025 = get(m3_47664, NM(8), SITE(58148)); truthy(t90025) ? t90025 : Value(0.0); }))) / k_47671) - num(sy_47673)))});
(void)({ const Value t90029 = ({ Obj* t90026 = object(3); copyInto(t90026, get(m3_47664, NM(892), SITE(58149))); t90026->put(NM(329), R6_47674); copyInto(t90026, (truthy(get(o_47667, NM(99), SITE(58151))) ? made(SHAPE(1004), {listed({Value((num(element(R6_47674, 0.0)) - 0.05)), ({ Value t90028 = element(R6_47674, 1.0); add(t90028, ({ const Value t90027 = get(o_47667, NM(2424), SITE(58150)); !t90027.none() ? t90027 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t90026}; }); set(m3_47664, NM(892), t90029, SITE(58152)); t90029; });
return m3_47664;
}
// function 180813
Value w6325(const Call& c) { (void)c;   const Value p2_48355 = c.fn->held_()[0];  const Value t91998 = listOf(c[0]); Value q2_48356 = element(t91998, 0.0); Value a2_48357 = element(t91998, 1.0); Value y_48358 = element(t91998, 2.0); 
return ({ const Value t91999 = p2_48355; ({ const Value t92000[] = {a2_48357, y_48358, Value(function(w6326, "", 1, {q2_48356}, 2))}; invoke(t91999, NM(638), SITE(59175), t92000, uint32_t(3)); }); });
}
// function 181863
Value w6379(const Call& c) { (void)c;   const Value X_48507 = c.fn->held_()[0]; const double y02_48508 = num(c.fn->held_()[1]);  Value p_48516 = c[0]; 
return ({ const Value t92464 = p_48516; ({ const Value t92465[] = {X_48507, Value(y02_48508), Value(function(w6380, "", 1, {}, 2))}; invoke(t92464, NM(638), SITE(59403), t92465, uint32_t(3)); }); });
}
// at 182182
Value w6466(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48779 = num(c.fn->held_()[0]); const Value d_48783 = c.fn->held_()[1]; const Value P15_48777 = c.fn->held_()[2]; const Value G23_48778 = c.fn->held_()[3];  Value t_48787 = c[0]; 
Value dx_48788 = f6464(t_48787, hit3_48779); double push_48789 = ({ Value t92912 = ({ const Value t92910[] = {t_48787, Value(hit3_48779), Value((hit3_48779 + 0.3))}; call(G.S37_6242, undefined, t92910, uint32_t(3)); }); (num(t92912) * (1.0 - (0.25 * num(({ const Value t92911[] = {t_48787, Value((hit3_48779 + 0.3)), Value((hit3_48779 + 0.8))}; call(G.S37_6242, undefined, t92911, uint32_t(3)); }))))); }); Value M7_48790 = ({ const Value t92915 = listed({({ const Value t92913 = d_48783; ({ const Value t92914[] = {t_48787}; invoke(t92913, NM(81), SITE(59722), t92914, uint32_t(1)); }); })}); ({ const Value t92916[] = {global(NM(332), SITE(59723))}; invoke(t92915, NM(70), SITE(59724), t92916, uint32_t(1)); }); });
if (truthy(element(M7_48790, 0.0))) {
{
if ((({ Value t92917 = get(element(M7_48790, 0.0), NM(784), SITE(59725)); equal(t92917, ({ 0.0; undefined; })); }) && less(t_48787, Value(8.0), 0))) {
(void)({ const Value t92918 = TX(1404); set(element(M7_48790, 0.0), NM(84), t92918, SITE(59726)); t92918; });
(void)({ const Value t92919 = TX(4724); set(element(M7_48790, 0.0), NM(792), t92919, SITE(59727)); t92919; });
}
}
}
Value a2_48791 = ({ Value t92920 = listed({listed({Value(0.0), add(get(P15_48777, NM(526), SITE(59728)), Value(0.5)), TX(509)}), listed({Value(4.4), add(get(P15_48777, NM(526), SITE(59729)), Value(0.5)), TX(509)}), listed({Value(6.6), add(get(P15_48777, NM(186), SITE(59730)), Value(0.9)), TX(1238)}), listed({Value(9.0), add(get(P15_48777, NM(186), SITE(59731)), Value(0.9)), TX(1239)}), listed({Value(10.4), add(get(P15_48777, NM(186), SITE(59732)), Value(0.4)), TX(1238)})}); f6115(t_48787, TX(2776), t92920, made(SHAPE(273), {Value((-1.0))})); }); Value b_48792 = ({ Value t92921 = listed({listed({Value(0.0), add(get(P15_48777, NM(526), SITE(59733)), Value(1.2)), TX(509)}), listed({Value(5.0), add(get(P15_48777, NM(526), SITE(59734)), Value(1.2)), TX(509)}), listed({Value(7.4), add(get(P15_48777, NM(186), SITE(59735)), Value(2.0)), TX(1572)}), listed({Value(10.0), add(get(P15_48777, NM(186), SITE(59736)), Value(2.0)), TX(1239)})}); f6115(t_48787, TX(4725), t92921, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48793 = ({ Value t92922 = listed({listed({Value(0.0), Value((num(get(P15_48777, NM(12), SITE(59737))) - 0.6)), TX(509)}), listed({Value(6.2), Value((num(get(P15_48777, NM(12), SITE(59738))) - 0.6)), TX(509)}), listed({Value(7.4), add(get(P15_48777, NM(117), SITE(59739)), Value(0.35)), TX(1213)}), listed({Value(8.9), add(get(P15_48777, NM(117), SITE(59740)), Value(0.35)), TX(1238)}), listed({Value(9.8), add(get(P15_48777, NM(117), SITE(59741)), Value(0.35)), TX(1446)}), listed({Value(10.6), add(get(P15_48777, NM(117), SITE(59742)), Value(0.35)), TX(1213)})}); f6115(t_48787, TX(3052), t92922, made(SHAPE(273), {Value(1.0)})); });
if (less(t_48787, Value(10.2), 1)) {
(void)({ const double t92923 = 1.0; set(r4_48793, NM(286), Value(t92923), SITE(59743)); t92923; });
}
if ((({ Value t92924 = get(r4_48793, NM(784), SITE(59744)); equal(t92924, ({ 0.0; undefined; })); }) || less(t_48787, Value(6.3), 1))) {
(void)({ const Value t92925 = TX(3052); set(r4_48793, NM(256), t92925, SITE(59745)); t92925; });
}
return made(SHAPE(1081), {made(SHAPE(1082), {dx_48788, Value((num(dx_48788) / 0.33)), Value((num(dx_48788) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92927 = ({ Arr* t92926 = array(4); spread(t92926, M7_48790); t92926->push(a2_48791); t92926->push(b_48792); t92926->push(r4_48793); Value{t92926}; }); ({ const Value t92928[] = {Value(function(w6467, "", 1, {P15_48777}, 2))}; invoke(t92927, NM(70), SITE(59746), t92928, uint32_t(1)); }); }), listed({Value(function(w6468, "", 1, {P15_48777, Value(push_48789)}, 2))}), listed({Value(function(w6469, "", 1, {P15_48777, Value(push_48789), t_48787}, 2))}), Value(function(w6472, "fx", 2, {Value(hit3_48779), t_48787, G23_48778, P15_48777}, 2))});
}
// function 182192
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48797 = c[0]; 
return ({ const Value t92941[] = {p2_48797, Value(1.0)}; call(G.shadesOn_6249, undefined, t92941, uint32_t(2)); });
}
// function 182559
Value w6552(const Call& c) { (void)c;   const Value wx_49084 = c.fn->held_()[0]; const Value h4_49081 = c.fn->held_()[1]; const Value y_49089 = c.fn->held_()[2]; const Value k_49088 = c.fn->held_()[3]; const double l_49091 = num(c.fn->held_()[4]); const double W9_49093 = num(c.fn->held_()[5]); const double r4_49092 = num(c.fn->held_()[6]); const Value t_49086 = c.fn->held_()[7];  Value p2_49103 = c[0]; 
(void)({ const Value t93521 = p2_49103; ({ const Value t93522[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93521, NM(61), SITE(60153), t93522, uint32_t(8)); }); });
double deep4_49104 = (((num(h4_49081) - num(y_49089)) / num(k_49088)) + 0.1);
(void)({ const Value t93523 = p2_49103; ({ const Value t93524[] = {Value(l_49091), Value((-deep4_49104)), Value(W9_49093), Value(deep4_49104), TX(4799), Value(0.0)}; invoke(t93523, NM(61), SITE(60154), t93524, uint32_t(6)); }); });
(void)({ const Value t93525 = p2_49103; ({ const Value t93526[] = {Value(l_49091), Value((-0.42)), Value(W9_49093), Value(0.13), ({ const Value t93527 = p2_49103; ({ const Value t93528[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4138)}), listed({Value(1.0), TX(4800)})}; invoke(t93527, NM(127), SITE(60155), t93528, uint32_t(6)); }); }), Value(1.0)}; invoke(t93525, NM(61), SITE(60156), t93526, uint32_t(6)); }); });
{ double a2_49106 = (std::floor((l_49091 / 0.09)) * 0.09);
for (; (a2_49106 < r4_49092); (void)(a2_49106 = (a2_49106 + 0.09))) {
(void)({ const Value t93530 = p2_49103; ({ const Value t93531[] = {listed({listed({Value(a2_49106), Value((-0.41))}), listed({Value((a2_49106 + 0.045)), Value((-0.3))})}), TX(4801), Value(0.008)}; invoke(t93530, NM(117), SITE(60157), t93531, uint32_t(3)); }); });
} }
(void)({ const Value t93532 = p2_49103; ({ const Value t93533[] = {Value(l_49091), Value((-0.1)), Value(W9_49093), Value(0.1), TX(1843), Value(1.0)}; invoke(t93532, NM(61), SITE(60158), t93533, uint32_t(6)); }); });
{ double a2_49107 = (std::floor((l_49091 / 0.075)) * 0.075);
for (; (a2_49107 < r4_49092); (void)(a2_49107 = (a2_49107 + 0.075))) {
(void)({ const Value t93535 = p2_49103; ({ const Value t93536[] = {Value((a2_49107 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4799), Value(0.0)}; invoke(t93535, NM(61), SITE(60159), t93536, uint32_t(6)); }); });
} }
(void)({ const Value t93537 = p2_49103; ({ const Value t93538[] = {listed({listed({Value(l_49091), Value(0.0)}), listed({Value(r4_49092), Value(0.0)})}), TX(1867), Value(0.014)}; invoke(t93537, NM(117), SITE(60160), t93538, uint32_t(3)); }); });
{ double a2_49108 = ((std::floor((l_49091 / 1.5)) * 1.5) + 0.4);
for (; (a2_49108 < r4_49092); (void)(a2_49108 = (a2_49108 + 1.5))) {
(void)({ const Value t93540 = p2_49103; ({ const Value t93541[] = {Value(a2_49108), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93540, NM(61), SITE(60161), t93541, uint32_t(6)); }); });
} }
double f3_49105 = Jmod((num(t_49086) * 0.9), 1.0);
{ double a2_49109 = (std::floor((l_49091 / 0.8)) * 0.8); double n3_49110 = 0.0;
for (; (a2_49109 < r4_49092); (void)(a2_49109 = (a2_49109 + 0.8)), (n3_49110 = (n3_49110 + 1.0))) {
{
double u_49111 = Jmod((f3_49105 + (n3_49110 * 0.37)), 1.0);
(void)({ const Value t93543 = p2_49103; ({ const Value t93544[] = {listed({listed({Value((a2_49109 + 0.3)), Value(((-0.14) - (u_49111 * 0.1)))}), listed({Value((a2_49109 + 0.3)), Value(((-0.2) - (u_49111 * 0.1)))})}), glue({TX(4802), Value((0.28 * std::sin((u_49111 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93543, NM(117), SITE(60162), t93544, uint32_t(3)); }); });
}
} }
return undefined;
}
// pads 182629
Value f6563(Value c2_49153) { Globals& G = *now_; 
Value w_49154 = get(get(c2_49153, NM(678), SITE(60191)), NM(149), SITE(60192)); Value cx_49155 = ({ Value t93608 = get(w_49154, NM(7), SITE(60193)); add(t93608, Value((equal(get(get(c2_49153, NM(678), SITE(60194)), NM(83), SITE(60195)), TX(776)) ? 0.1 : (-0.06)))); }); Value cy_49156 = add(get(w_49154, NM(61), SITE(60196)), Value(0.1)); Value mx_49157 = add(({ Value t93609 = get(w_49154, NM(7), SITE(60197)); add(t93609, get(w_49154, NM(61), SITE(60198))); }), Value(0.26));
return made(SHAPE(1005), {TX(4395), listed({Value((num(get(w_49154, NM(7), SITE(60199))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_49153, NM(425), SITE(60200)), TX(4395)})}), ({ Arr* t93610 = array(3); spread(t93610, ({ const Value t93611[] = {({ const Value t93612[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93612, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93611, uint32_t(2)); })); t93610->push(listed({Value(1.72), TX(4806)})); spread(t93610, ({ const Value t93613[] = {({ const Value t93614[] = {Value(3.12), Value(3.9)}; call(G.backs2_6078, undefined, t93614, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93613, uint32_t(2)); })); Value{t93610}; }), Value(function(w6564, "at", 1, {cx_49155, cy_49156, c2_49153, mx_49157}, 0))});
}
// at 182669
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49198 = num(c.fn->held_()[0]); const Value c2_49190 = c.fn->held_()[1]; const Value wx_49199 = c.fn->held_()[2]; const double dir_49200 = num(c.fn->held_()[3]); const double F6_49197 = num(c.fn->held_()[4]); const Value ex_49194 = c.fn->held_()[5]; const double y02_49201 = num(c.fn->held_()[6]); const double up6_49196 = num(c.fn->held_()[7]); const bool lift6_49195 = truthy(c.fn->held_()[8]); const double mouth2_49202 = num(c.fn->held_()[9]); const Value mx_49193 = c.fn->held_()[10]; const Value d_49192 = c.fn->held_()[11]; const Value G23_49191 = c.fn->held_()[12];  Value t_49204 = c[0]; 
if (less(t_49204, Value(cut3_49198), 0)) {
{
double run9_49210 = ({ Value t93697 = ({ const Value t93695[] = {t_49204, Value(0.6), Value(0.75)}; call(G.S39_6300, undefined, t93695, uint32_t(3)); }); (num(t93697) * (1.0 - (0.55 * num(({ const Value t93696[] = {t_49204, Value(1.5), Value(cut3_49198)}; call(G.S39_6300, undefined, t93696, uint32_t(3)); }))))); }); Value m4_49211 = ({ Value t93698 = get(c2_49190, NM(425), SITE(60242)); Value t93699 = listed({listed({Value(0.0), wx_49199, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), wx_49199, TX(509), made(SHAPE(182), {TX(1231)})})}); f6115(t_49204, t93698, t93699, made(SHAPE(1125), {Value(dir_49200), Value(F6_49197)})); });
if (less(t_49204, Value(0.9), 0)) {
(void)({ double t93701 = (num(ex_49194) - (dir_49200 * 0.12)); f6116(m4_49211, Value(t93701), Value((Jmin(y02_49201, (F6_49197 + 1.92)) + (0.03 * num(({ const Value t93700[] = {Value(Jmin(num(t_49204), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t93700, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49196)}), Value(up6_49196), Value(!lift6_49195), listed({m4_49211}), listed({Value(function(w6577, "", 1, {ex_49194, Value(F6_49197), Value(lift6_49195), t_49204, Value(run9_49210), Value(y02_49201), Value(mouth2_49202)}, 2))})});
}
}
double u_49205 = (num(t_49204) - cut3_49198); Value m3_49206 = ({ Value t93702 = get(c2_49190, NM(425), SITE(60243)); Value t93703 = listed({listed({Value(0.0), mx_49193, TX(4392)})}); f6115(Value(u_49205), t93702, t93703, made(SHAPE(273), {Value((-num(d_49192)))})); }); double tilt2_49207 = ({ Value t93706 = ({ const Value t93704[] = {Value(u_49205), Value(0.25), Value(0.6)}; call(G.S39_6300, undefined, t93704, uint32_t(3)); }); (num(t93706) * (1.0 - num(({ const Value t93705[] = {Value(u_49205), Value(1.7), Value(2.0)}; call(G.S39_6300, undefined, t93705, uint32_t(3)); })))); }); double hx7_49208 = (num(mx_49193) - (num(d_49192) * 0.42)); Value hy2_49209 = ({ const Value t93707[] = {Value(1.18), add(get(G23_49191, NM(2419), SITE(60244)), Value(0.34)), ({ const Value t93708[] = {Value(u_49205), Value(0.1), Value(0.4)}; call(G.S39_6300, undefined, t93708, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93707, uint32_t(3)); });
(void)f6116(m3_49206, Value(hx7_49208), hy2_49209, made(SHAPE(1101), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1127), {made(SHAPE(1128), {Value((1.0 - num(({ const Value t93709[] = {Value(u_49205), Value(1.9), Value(2.2)}; call(G.S39_6300, undefined, t93709, uint32_t(3)); }))))}), listed({m3_49206}), listed({Value(function(w6580, "", 1, {Value(hx7_49208), hy2_49209, c2_49190, Value(tilt2_49207), d_49192, G23_49191}, 2))})});
}
// at 182700
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49226 = truthy(c.fn->held_()[0]); const Value c2_49220 = c.fn->held_()[1]; const Value mx_49225 = c.fn->held_()[2]; const Value ex_49223 = c.fn->held_()[3]; const double y_49224 = num(c.fn->held_()[4]); const Value what_49221 = c.fn->held_()[5]; const Value G23_49222 = c.fn->held_()[6];  Value t_49228 = c[0]; 
double out10_49229 = ({ Value t93744 = ({ const Value t93742[] = {t_49228, Value(0.9), Value(1.5)}; call(G.S39_6300, undefined, t93742, uint32_t(3)); }); (num(t93744) * (big4_49226 ? 1.0 : (1.0 - num(({ const Value t93743[] = {t_49228, Value(3.0), Value(3.6)}; call(G.S39_6300, undefined, t93743, uint32_t(3)); }))))); }); Value m3_49230 = ({ Value t93745 = get(c2_49220, NM(425), SITE(60261)); Value t93746 = listed({listed({Value(0.0), mx_49225, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), mx_49225, TX(4244)}), listed({Value((big4_49226 ? 9.0 : 3.6)), mx_49225, TX(4803), made(SHAPE(182), {TX(4242)})})}); f6115(t_49228, t93745, t93746, made(SHAPE(273), {Value((-1.0))})); }); Value hx7_49231 = ({ const Value t93747[] = {add(ex_49223, Value(0.06)), Value((num(mx_49225) - 0.36)), Value(out10_49229)}; call(G.mix26_6296, undefined, t93747, uint32_t(3)); }); Value hy2_49232 = ({ const Value t93748[] = {Value(y_49224), Value((big4_49226 ? 0.3 : 0.74)), Value(out10_49229)}; call(G.mix26_6296, undefined, t93748, uint32_t(3)); });
if (truthy(({ const Value t93749[] = {t_49228, Value(0.9), Value((big4_49226 ? 9.0 : 3.6))}; call(G.on9_6301, undefined, t93749, uint32_t(3)); }))) {
(void)({ Value t93750 = add(hx7_49231, Value(0.08)); f6116(m3_49230, t93750, hy2_49232, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93752 = add(ex_49223, Value(0.14)); f6116(m3_49230, t93752, Value(((y_49224 + 0.04) + (0.035 * num(({ const Value t93751[] = {t_49228, Value((less(t_49228, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6077, undefined, t93751, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1127), {made(SHAPE(1130), {Value((big4_49226 && (out10_49229 > 0.02)))}), listed({m3_49230}), listed({Value(function(w6584, "", 1, {what_49221, ex_49223, t_49228, Value(out10_49229), Value(big4_49226), hx7_49231, G23_49222, hy2_49232}, 2))})});
}
// function 182706
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49228 = c.fn->held_()[0];  Value p2_49234 = c[0]; 
return ({ const Value t93763[] = {p2_49234, made(SHAPE(1015), {Value(less(t_49228, Value(1.4), 1))})}; call(G.pan2_2486, undefined, t93763, uint32_t(2)); });
}
// keep2 185944
Value f6770(Value store5_49972, Value s2_49973, Value f3_49974) { Globals& G = *now_; 
Value m3_49975 = ({ const Value t95034 = store5_49972; ({ const Value t95035[] = {TX(4926), Value(object())}; invoke(t95034, NM(75), SITE(61190), t95035, uint32_t(2)); }); }); Value l_49976 = ({ const Value t95036 = get(s2_49973, NM(2293), SITE(61191)); ({ const Value t95037[] = {Value((-1.0))}; invoke(t95036, NM(81), SITE(61192), t95037, uint32_t(1)); }); });
if (!truthy(l_49976)) {
return undefined;
}
Value k_49977 = ({ const Value t95038[] = {s2_49973, l_49976}; call(G.line7_6435, undefined, t95038, uint32_t(2)); }); Value q2_49978 = ({ const Value t95040 = m3_49975; const Value t95041 = k_49977; Value t95039 = element(t95040, t95041); if (!truthy(t95039)) { t95039 = Value(array()); put(t95040, t95041, t95039); } t95039; });
if (!truthy(({ const Value t95042 = q2_49978; ({ const Value t95043[] = {Value(function(w6771, "", 1, {f3_49974}, 2))}; invoke(t95042, NM(73), SITE(61193), t95043, uint32_t(1)); }); }))) {
(void)({ const Value t95044 = q2_49978; ({ const Value t95045[] = {f3_49974}; invoke(t95044, NM(2), SITE(61194), t95045, uint32_t(1)); }); });
}
Value all6_49979 = ({ const Value t95046 = global(NM(50), SITE(61195)); ({ const Value t95047[] = {m3_49975}; invoke(t95046, NM(112), SITE(61196), t95047, uint32_t(1)); }); });
while (less(lengthOf(all6_49979, SITE(61197)), Value(60.0), 1)) {
(void)eraseAt(m3_49975, ({ const Value t95048 = all6_49979; invoke(t95048, NM(224), SITE(61198), nullptr, uint32_t(0)); }));
}
(void)({ const Value t95049 = store5_49972; ({ const Value t95050[] = {TX(4926), m3_49975}; invoke(t95049, NM(76), SITE(61199), t95050, uint32_t(2)); }); });
return undefined;
}
// function 190082
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50090 = c.fn->held_()[0]; const Value k_50096 = c.fn->held_()[1]; const Value o_50095 = c.fn->held_()[2]; const double w_50098 = num(c.fn->held_()[3]); const Value p_50089 = c.fn->held_()[4];  Value p2_50108 = c[0]; 
if (equal(kind3_50090, TX(929))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_50098, p_50089, k_50096);
(void)f6787(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ const Value t95370[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95370, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(Value(0.184), Value(0.028), p_50089);
(void)f6789(0.125, Value(0.031), p_50089);
(void)f6787(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_50098, p_50089, k_50096);
}
} else {
if (equal(kind3_50090, TX(4985))) {
{
(void)({ const Value t95371[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95371, uint32_t(2)); });
for (Walk t95372(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95372.next();) { const Value t95373 = listOf(t95372.now()); Value y_50109 = element(t95373, 0.0); Value l_50110 = element(t95373, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50109}), listed({l_50110, add(y_50109, Value(0.002))}), listed({Value((num(l_50110) - 0.02)), Value((num(y_50109) - 0.006))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ double t95374 = (num(l_50110) - 0.022); f6789(t95374, add(y_50109, Value(0.004)), p_50089); });
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_50098, p_50089, k_50096);
(void)f6788(Value(0.115), Value(0.053), p_50089);
}
} else {
if (equal(kind3_50090, TX(5017))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_50098, p_50089, k_50096);
(void)f6787(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ const Value t95375[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95375, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(Value(0.169), Value(0.006), p_50089);
(void)f6789(0.13, Value(0.033), p_50089);
(void)f6787(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_50098, p_50089, k_50096);
(void)f6788(Value(0.16), Value((-0.004)), p_50089);
}
} else {
if (equal(kind3_50090, TX(265))) {
{
(void)({ const Value t95376[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95376, uint32_t(2)); });
for (Walk t95377(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95377.next();) { const Value t95378 = listOf(t95377.now()); Value y_50111 = element(t95378, 0.0); Value u_50112 = element(t95378, 1.0); Value v_50113 = element(t95378, 2.0);
{
(void)f6787(listed({listed({Value(0.07), y_50111}), listed({Value(((num(add(Value(0.07), u_50112)) / 2.0) + 0.01)), Value(((num(add(y_50111, v_50113)) / 2.0) + 0.004))}), listed({u_50112, v_50113})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(add(u_50112, Value(0.002)), v_50113, p_50089);
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_50098, p_50089, k_50096);
}
} else {
{
(void)f6787(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_50098, p_50089, k_50096);
(void)({ const Value t95379[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95379, uint32_t(2)); });
for (Walk t95380(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95380.next();) { const Value t95381 = listOf(t95380.now()); Value y_50114 = element(t95381, 0.0); Value l_50115 = element(t95381, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50114}), listed({Value(0.12), Value(((num(y_50114) * 0.9) + 0.002))}), listed({l_50115, Value((num(y_50114) * 0.7))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ Value t95382 = add(l_50115, Value(0.002)); f6788(t95382, Value((num(y_50114) * 0.7)), p_50089); });
(void)f6789(0.118, Value((num(y_50114) * 0.9)), p_50089);
}
}
}
}
}
}
}
if (less(get(o_50095, NM(584), SITE(61459)), Value(0.5), 1)) {
{
for (Walk t95383(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95383.next();) { const Value t95384 = listOf(t95383.now()); Value u_50116 = element(t95384, 0.0); Value v_50117 = element(t95384, 1.0);
(void)({ const Value t95385 = p2_50108; ({ const Value t95386[] = {u_50116, v_50117, Value(0.005), Value(0.004), TX(5018), Value(0.0)}; invoke(t95385, NM(472), SITE(61460), t95386, uint32_t(6)); }); });
}
for (Walk t95387(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95387.next();) { Value v_50118 = t95387.now();
(void)({ const Value t95388 = p2_50108; ({ const Value t95389[] = {listed({listed({Value(0.02), Value((num(v_50118) * 0.7))}), listed({Value(0.066), v_50118})}), TX(5019), Value(0.003)}; invoke(t95388, NM(117), SITE(61461), t95389, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_50095, NM(591), SITE(61462)))) {
{
(void)({ const Value t95390 = p2_50108; ({ const Value t95391[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_50095, NM(591), SITE(61463)), Value(1.0), Value(0.003)}; invoke(t95390, NM(124), SITE(61464), t95391, uint32_t(4)); }); });
(void)({ const Value t95392 = p2_50108; ({ const Value t95393[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5020), Value(0.0)}; invoke(t95392, NM(124), SITE(61465), t95393, uint32_t(3)); }); });
(void)({ const Value t95394 = p2_50108; ({ const Value t95395[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95396 = get(o_50095, NM(2524), SITE(61466)); truthy(t95396) ? t95396 : get(o_50095, NM(591), SITE(61467)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95394, NM(61), SITE(61468), t95395, uint32_t(8)); }); });
for (Walk t95397(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95397.next();) { const Value t95398 = listOf(t95397.now()); Value u_50119 = element(t95398, 0.0); Value v_50120 = element(t95398, 1.0);
(void)({ const Value t95399 = p2_50108; ({ const Value t95400[] = {listed({listed({u_50119, v_50120}), listed({Value((num(u_50119) - 0.03)), Value((num(v_50120) - 0.04))})}), TX(5021), Value(0.003)}; invoke(t95399, NM(117), SITE(61469), t95400, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tryOut 194743
Value f6836() { Globals& G = *now_; 
(void)f6835(undefined);
if (truthy(({ const bool t95783 = (!truthy(get(G.S43_6810, NM(2557), SITE(61868))) || !truthy(get(G.S43_6810, NM(2558), SITE(61869)))); t95783 ? Value(t95783) : get(G.S43_6810, NM(654), SITE(61870)); }))) {
return undefined;
}
Value t0_50230 = ({ const Value t95784 = global(NM(218), SITE(61871)); invoke(t95784, NM(219), SITE(61872), nullptr, uint32_t(0)); });
Box* ran3_50231 = box(Value(0.0)); Box* key7_50232 = box(Value(false));
(void)({ const Value t95785 = G.host4_6791; ({ const Value t95786[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t95785, NM(2539), SITE(61873), t95786, uint32_t(2)); }); });
(void)({ const Value t95787 = G.host4_6791; ({ const Value t95788[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t95787, NM(2539), SITE(61874), t95788, uint32_t(2)); }); });
(void)(G.trial_6840 = ({ const Value t95789[] = {Value(function(w6837, "", 0, {t0_50230, Value(reinterpret_cast<uint64_t>(ran3_50231), 0), Value(reinterpret_cast<uint64_t>(key7_50232), 0)}, 2)), Value(60.0)}; call(global(NM(2559), SITE(61875)), undefined, t95789, uint32_t(2)); }));
return undefined;
}
// newRun 194778
Value f6839() { Globals& G = *now_; 
(void)f6838(undefined);
(void)({ Value t95816 = G.S43_6810; ({ const Value t95815 = ({ Value t95813; t95813 = ({ const Value t95814 = G.place8_6813; if (t95814.none()) goto L95812; get(t95814, NM(611), SITE(61910)); }); L95812: t95813; }); set(t95816, NM(1528), t95815, SITE(61911)); t95815; }); });
(void)({ const bool t95817 = false; set(G.S43_6810, NM(1878), Value(t95817), SITE(61912)); t95817; });
(void)({ Value t95820 = G.S43_6810; ({ const Value t95819 = made(SHAPE(1219), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95818[] = {get(G.S43_6810, NM(532), SITE(61913))}; call(G.bestKey_6816, undefined, t95818, uint32_t(1)); })}); set(t95820, NM(563), t95819, SITE(61914)); t95819; }); });
(void)f6844(false, undefined);
(void)({ const Value t95821[] = {TX(2)}; call(G.say4_8514, undefined, t95821, uint32_t(1)); });
(void)f6840();
(void)({ Value t95823 = G.S43_6810; ({ const Value t95822 = Value(object()); set(t95823, NM(2251), t95822, SITE(61915)); t95822; }); });
Value k_50239 = ({ const Value t95824[] = {get(G.S43_6810, NM(532), SITE(61916))}; call(G.track2_6815, undefined, t95824, uint32_t(1)); });
(void)({ const Value t95825 = G.stand8_6793; ({ const Value t95826[] = {made(SHAPE(1220), {get(G.S43_6810, NM(532), SITE(61917)), get(k_50239, NM(1853), SITE(61918)), ({ Value t95827 = get(k_50239, NM(1853), SITE(61919)); add(t95827, get(k_50239, NM(2024), SITE(61920))); })})}; invoke(t95825, NM(2217), SITE(61921), t95826, uint32_t(1)); }); });
(void)({ const Value t95828 = G.stand8_6793; ({ const Value t95829[] = {TX(5055)}; invoke(t95828, NM(220), SITE(61922), t95829, uint32_t(1)); }); });
return undefined;
}
// function 197437
Value w6892(const Call& c) { Globals& G = *now_; (void)c;     Value v_50409 = c[0]; Value n3_50410 = c[1]; 
return ({ const Value t96720 = G.host4_6791; ({ const Value t96721[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50410), v_50409})}; invoke(t96720, NM(2539), SITE(62837), t96721, uint32_t(2)); }); });
}
// lineUp 197459
Value f6893(Value h4_50412, Value t_50413) { Globals& G = *now_; 
Value now5_50414 = ({ const Value t96722 = global(NM(218), SITE(62838)); invoke(t96722, NM(219), SITE(62839), nullptr, uint32_t(0)); }); Value L5_50415 = G.onGrid2_6864; Value e_50416 = call(G.early2_7155, undefined, nullptr, uint32_t(0)); double hold4_50417 = (truthy(({ const Value t96723 = e_50416; !truthy(t96723) ? t96723 : Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50416)) {
{
Value on14_50419 = ({ const bool t96724 = less(get(h4_50412, NM(507), SITE(62840)), Value(0.3), 1); !t96724 ? Value(t96724) : call(G.seen3_7157, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50419) || ({ Value t96725 = get(L5_50415, NM(4), SITE(62841)); !equal(t96725, global(NM(9), SITE(62842))); })) || ({ Value t96726 = get(L5_50415, NM(140), SITE(62843)); !equal(t96726, global(NM(10), SITE(62844))); })) || ((num(now5_50414) - num(get(L5_50415, NM(81), SITE(62845)))) > 1000.0))) {
(void)({ const Value t96727 = h4_50412; invoke(t96727, NM(1763), SITE(62846), nullptr, uint32_t(0)); });
}
(void)({ Value t96729 = get(h4_50412, NM(219), SITE(62847)); ({ const bool t96728 = !truthy(on14_50419); set(t96729, NM(1576), Value(t96728), SITE(62848)); t96728; }); });
(void)({ const Value t96730 = global(NM(9), SITE(62849)); set(L5_50415, NM(4), t96730, SITE(62850)); t96730; });
(void)({ const Value t96731 = global(NM(10), SITE(62851)); set(L5_50415, NM(140), t96731, SITE(62852)); t96731; });
}
}
(void)({ const Value t96732 = now5_50414; set(L5_50415, NM(81), t96732, SITE(62853)); t96732; });
if (truthy(hold4_50417)) {
{
if (truthy(({ const Value t96733 = G.handOn_6909; !truthy(t96733) ? t96733 : Value(!less(G.drawn_6931, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6912 = (G.pulled_6914 = false));
(void)({ const Value t96734[] = {Value(false)}; call(G.hand6_6913, undefined, t96734, uint32_t(1)); });
}
}
if ((((((num(now5_50414) - num(get(L5_50415, NM(751), SITE(62854)))) > 900.0) && less(get(t_50413, NM(2001), SITE(62855)), Value(0.0), 1)) && !truthy(get(t_50413, NM(2608), SITE(62856)))) && !(less(get(t_50413, NM(2543), SITE(62857)), Value(0.0), 1) && equal(get(t_50413, NM(38), SITE(62858)), Value(1.0))))) {
{
(void)({ const Value t96735 = now5_50414; set(L5_50415, NM(751), t96735, SITE(62859)); t96735; });
if (less(get(t_50413, NM(2543), SITE(62860)), Value(0.0), 1)) {
(void)({ const Value t96736 = G.host4_6791; ({ const Value t96737[] = {TX(5200), made(SHAPE(1238), {Value((less(get(t_50413, NM(38), SITE(62861)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96736, NM(2539), SITE(62862), t96737, uint32_t(2)); }); });
} else {
(void)({ const Value t96738 = G.host4_6791; ({ const Value t96739[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96738, NM(2539), SITE(62863), t96739, uint32_t(2)); }); });
}
}
}
}
}
double free4_50418 = (truthy(({ const double t96740 = hold4_50417; !truthy(t96740) ? Value(t96740) : Value(!truthy(get(get(h4_50412, NM(219), SITE(62864)), NM(1576), SITE(62865)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50417), get(L5_50415, NM(1576), SITE(62866))) || !equal(Value(free4_50418), get(L5_50415, NM(710), SITE(62867))))) {
{
(void)({ const double t96741 = hold4_50417; set(L5_50415, NM(1576), Value(t96741), SITE(62868)); t96741; });
(void)({ const double t96742 = free4_50418; set(L5_50415, NM(710), Value(t96742), SITE(62869)); t96742; });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 197681
Value w6899(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50441 = c.fn->held_()[0];  Value e_50443 = c[0]; 
return Value((truthy(get(G.focusOn_7172, NM(80), SITE(63015))) ? ({ Value t96865 = get(e_50443, NM(80), SITE(63010)); equal(t96865, get(G.focusOn_7172, NM(80), SITE(63011))); }) : (!equal(d_50441, TX(5212)) && equal(({ const Value t96866 = global(NM(2616), SITE(63012)); ({ const Value t96867[] = {({ Obj* t96868 = object(1); copyInto(t96868, get(e_50443, NM(105), SITE(63013))); Value{t96868}; })}; invoke(t96866, NM(2617), SITE(63014), t96867, uint32_t(1)); }); }), d_50441))));
}
// dec 74
Value w6958(const Call& c) { (void)c; Value self = c.self;    Value kind3_50597 = c[0]; Value t98013 = c[1]; if (t98013.undef()) t98013 = Value(0.0); Value d_50598 = t98013; 
return Value(Jmax(0.0, num(add(d_50598, ({ const Value t98014 = element(element(get(self, NM(779), SITE(64302)), kind3_50597), 3.0); truthy(t98014) ? t98014 : Value(0.0); })))));
}
// function 1071
Value w7101(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51084 = num(c.fn->held_()[2]); const double y2_51083 = num(c.fn->held_()[3]); const Value h4_51036 = c.fn->held_()[4]; const double fz_51085 = num(c.fn->held_()[5]); const Value grey2_51042 = c.fn->held_()[6];  Value q2_51105 = c[0]; Value i_51106 = c[1]; 
return ({ const Value t99253[] = {x_51058, q2_51105, ({ Value t99254 = get(G23_51038, NM(7), SITE(65496)); add(t99254, Value((less(i_51106, Value(1.0), 1) ? cw_51084 : 0.0))); }), Value((truthy(double(i32(num(i_51106)) & i32(1.0))) ? y2_51083 : (num(h4_51036) - 70.0))), Value(fz_51085), grey2_51042}; call(G.figure_105, undefined, t99253, uint32_t(6)); });
}
// function 1180
Value w7116(const Call& c) { (void)c;     Value c2_51210 = c[0]; 
return Value((!equal(element(c2_51210, 0.0), TX(199)) && !equal(element(c2_51210, 0.0), TX(3025))));
}
// function 3042
Value w7288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52318 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52323 = c.fn->held_()[3]; const Value hub2_52324 = c.fn->held_()[4];  Value f3_52325 = c[0]; Value i_52326 = c[1]; 
const Value t102214 = listOf(element(get(self, NM(1262), SITE(67403)), i_52326)); Value X_52327 = element(t102214, 0.0); Value y_52328 = element(t102214, 1.0); Value r4_52329 = element(t102214, 5.0); double q2_52330 = (num(r4_52329) / 26.0);
(void)({ const Value t102215 = p_52318; ({ const Value t102216[] = {X_52327, y_52328, ({ const Value t102217[] = {Value(((-120.0) + (240.0 * num(({ const Value t102218[] = {f3_52325, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102218, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102217, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52330)), Value(1.8), N8_52323, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102215, NM(1520), SITE(67404), t102216, uint32_t(9)); }); });
(void)({ const Value t102219 = p_52318; ({ const Value t102220[] = {X_52327, y_52328, Value((5.0 * q2_52330)), hub2_52324}; invoke(t102219, NM(349), SITE(67405), t102220, uint32_t(4)); }); });
(void)({ const Value t102221 = p_52318; ({ const Value t102222[] = {X_52327, y_52328, Value((5.0 * q2_52330)), Value(0.7), TX(6018)}; invoke(t102221, NM(48), SITE(67406), t102222, uint32_t(5)); }); });
return undefined;
}
// max 3202
Value w7302(const Call& c) { (void)c;     Value r4_52428 = c[0]; 
return Value((std::ceil(((num(r4_52428) * 1.1) / 1000.0)) * 1000.0));
}
// live 3287
Value w7310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_52482 = c[0]; Value S44_52483 = c[1]; Value D11_52484 = c[2]; Value v_52485 = c[3]; 
Value t_52486 = get(v_52485, NM(174), SITE(67591)); Value N8_52487 = TX(6062); Value hub2_52488 = TX(1916);
(void)({ const Value t102565 = listed({({ const Value t102563[] = {t_52486, D11_52484}; call(fuel2_51408, undefined, t102563, uint32_t(2)); }), ({ const Value t102564[] = {t_52486}; call(water5_51407, undefined, t102564, uint32_t(1)); })}); ({ const Value t102566[] = {Value(function(w7311, "", 2, {p_52482, clk2_51402, clamp67_51404, N8_52487, hub2_52488, self}, 2))}; invoke(t102565, NM(21), SITE(67592), t102566, uint32_t(1)); }); });
(void)({ const Value t102572 = listed({listed({TX(5833), ({ const Value t102567 = get(v_52485, NM(220), SITE(67593)); !truthy(t102567) ? t102567 : Value(!truthy(get(t_52486, NM(2543), SITE(67594)))); })}), listed({TX(5833), ({ const Value t102570 = ({ const Value t102568 = get(v_52485, NM(220), SITE(67595)); !truthy(t102568) ? t102568 : get(t_52486, NM(2543), SITE(67596)); }); !truthy(t102570) ? t102570 : Value(less(({ const Value t102569 = get(t_52486, NM(2711), SITE(67597)); truthy(t102569) ? t102569 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102571 = get(v_52485, NM(220), SITE(67598)); !truthy(t102571) ? t102571 : Value(!!truthy(get(t_52486, NM(2712), SITE(67599)))); })}), listed({TX(5833), Value(!!truthy(get(t_52486, NM(1520), SITE(67600))))})}); ({ const Value t102573[] = {Value(function(w7312, "", 2, {p_52482}, 2))}; invoke(t102572, NM(21), SITE(67601), t102573, uint32_t(1)); }); });
(void)f7160(p_52482, get(v_52485, NM(1119), SITE(67602)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102574 = p_52482; ({ const Value t102575[] = {get(v_52485, NM(38), SITE(67603)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102576 = v_52485; ({ const Value t102577[] = {TX(6047), TX(5844)}; invoke(t102576, NM(190), SITE(67604), t102577, uint32_t(2)); }); }), ({ Obj* t102578 = object(2); copyInto(t102578, SANS3_51416); t102578->put(NM(1961), Value(14.0)); Value{t102578}; })}; invoke(t102574, NM(2747), SITE(67605), t102575, uint32_t(6)); }); });
for (Walk t102579(listed({listed({Value((-54.0)), ({ const Value t102581[] = {Value(((-112.0) + (224.0 * num(f7165(v_52485, f7161(D11_52484, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102581, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102582 = p_52482; ({ const Value t102583[] = {S44_52483, get(v_52485, NM(0), SITE(67606))}; invoke(t102582, NM(1510), SITE(67607), t102583, uint32_t(2)); }); })})})); t102579.next();) { const Value t102580 = listOf(t102579.now()); Value X_52497 = element(t102580, 0.0); Value w_52498 = element(t102580, 1.0);
{
(void)({ const Value t102584 = p_52482; ({ const Value t102585[] = {X_52497, Value(12.0), w_52498, TX(5566), Value(48.0), Value(3.0), N8_52487, Value(0.0)}; invoke(t102584, NM(1520), SITE(67608), t102585, uint32_t(8)); }); });
(void)({ const Value t102586 = p_52482; ({ const Value t102587[] = {X_52497, Value(12.0), Value(10.0), hub2_52488}; invoke(t102586, NM(349), SITE(67609), t102587, uint32_t(4)); }); });
(void)({ const Value t102588 = p_52482; ({ const Value t102589[] = {X_52497, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102588, NM(48), SITE(67610), t102589, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5189
Value w7467(const Call& c) { (void)c;   const double lit8_53370 = num(c.fn->held_()[0]); const Value S44_53367 = c.fn->held_()[1]; const Value v_53369 = c.fn->held_()[2];  Value i_53371 = c[0]; Value f3_53372 = c[1]; 
return (less(add(i_53371, Value(0.3)), Value(lit8_53370), 1) ? Value(0.0) : (less(f3_53372, get(S44_53367, NM(24), SITE(68785)), 3) ? TX(6226) : (truthy(get(v_53369, NM(585), SITE(68784))) ? TX(6227) : (((num(i_53371) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// back 5429
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value p_53468 = c[0]; Value S44_53469 = c[1]; 
(void)({ const Value t104771 = p_53468; ({ const Value t104772[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104771, NM(509), SITE(69004), t104772, uint32_t(5)); }); });
(void)({ const Value t104773 = p_53468; ({ const Value t104774[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104773, NM(509), SITE(69005), t104774, uint32_t(3)); }); });
(void)({ const Value t104775 = p_53468; ({ const Value t104776[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104777 = p_53468; ({ const Value t104778[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104777, NM(1848), SITE(69006), t104778, uint32_t(3)); }); })}; invoke(t104775, NM(349), SITE(69007), t104776, uint32_t(4)); }); });
(void)({ const Value t104779 = p_53468; ({ const Value t104780[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104779, NM(930), SITE(69008), t104780, uint32_t(5)); }); });
(void)({ const Value t104781 = p_53468; ({ const Value t104782[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104783 = p_53468; ({ const Value t104784[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104783, NM(1848), SITE(69009), t104784, uint32_t(3)); }); })}; invoke(t104781, NM(349), SITE(69010), t104782, uint32_t(4)); }); });
(void)({ const Value t104785 = p_53468; ({ const Value t104786[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104785, NM(930), SITE(69011), t104786, uint32_t(5)); }); });
(void)({ const Value t104787 = p_53468; ({ const Value t104788[] = {S44_53469, get(S44_53469, NM(24), SITE(69012)), get(S44_53469, NM(130), SITE(69013)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104787, NM(1121), SITE(69014), t104788, uint32_t(6)); }); });
(void)({ const Value t104789 = p_53468; ({ const Value t104790[] = {S44_53469, Value(88.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104789, NM(2748), SITE(69015), t104790, uint32_t(3)); }); });
(void)({ const Value t104791 = p_53468; ({ const Value t104792[] = {S44_53469, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1298), {({ Obj* t104793 = object(2); copyInto(t104793, G.SANS_166); t104793->put(NM(2725), Value(0.14)); Value{t104793}; }), TX(6309)})}; invoke(t104791, NM(2749), SITE(69016), t104792, uint32_t(5)); }); });
(void)({ const Value t104794 = p_53468; ({ const Value t104795[] = {add(add(TX(6278), get(S44_53469, NM(2750), SITE(69017))), TX(5427)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1222), {Value(1.0)})}; invoke(t104794, NM(440), SITE(69018), t104795, uint32_t(6)); }); });
(void)({ const Value t104796 = p_53468; ({ const Value t104797[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104796, NM(154), SITE(69019), t104797, uint32_t(7)); }); });
for (Walk t104798(listed({listed({Value((-12.0)), TX(2092), TX(1391)}), listed({Value(45.0), TX(1830), TX(2094)})})); t104798.next();) { const Value t104799 = listOf(t104798.now()); Value y_53470 = element(t104799, 0.0); Value hi_53471 = element(t104799, 1.0); Value lo_53472 = element(t104799, 2.0);
{
{ double i_53473 = 0.0;
for (; (i_53473 <= 4.0); (i_53473 = (i_53473 + 1.0))) {
{
Value an2_53474 = ({ const Value t104801[] = {Value((62.0 + (i_53473 * 14.0)))}; call(G.clk_137, undefined, t104801, uint32_t(1)); }); double c2_53475 = std::cos(num(an2_53474)); double q2_53476 = std::sin(num(an2_53474));
(void)({ const Value t104802 = p_53468; ({ const Value t104803[] = {(({ double t104804 = i_53473; (t104804 == (less(y_53470, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53473, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53475 * 34.0))), add(y_53470, Value((q2_53476 * 34.0))), Value((75.0 + (c2_53475 * 43.0))), add(y_53470, Value((q2_53476 * 43.0)))}; invoke(t104802, NM(49), SITE(69020), t104803, uint32_t(6)); }); });
}
} }
(void)({ const Value t104805 = p_53468; ({ const Value t104806[] = {hi_53471, Value(91.0), Value((num(y_53470) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104805, NM(39), SITE(69021), t104806, uint32_t(6)); }); });
(void)({ const Value t104807 = p_53468; ({ const Value t104808[] = {lo_53472, Value(91.0), add(y_53470, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104807, NM(39), SITE(69022), t104808, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6429
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53901 = c.fn->held_()[0]; const Value S44_53899 = c.fn->held_()[1]; const Value p_53898 = c.fn->held_()[2];  Value i_53903 = c[0]; Value f4_53904 = c[1]; 
if (truthy(({ const Value t106280 = v_53901; ({ const Value t106281[] = {Value((num(f4_53904) * num(get(S44_53899, NM(130), SITE(69959)))))}; invoke(t106280, NM(66), SITE(69960), t106281, uint32_t(1)); }); }))) {
(void)({ const Value t106282 = self; ({ const Value t106283[] = {p_53898, f4_53904, (({ double t106284 = (num(f4_53904) * num(get(S44_53899, NM(130), SITE(69961)))); less(Value(t106284), get(S44_53899, NM(24), SITE(69962)), 3); }) ? TX(6563) : TX(6571))}; invoke(t106282, NM(1734), SITE(69963), t106283, uint32_t(3)); }); });
}
return undefined;
}
// live 6539
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53966 = c[0]; Value S44_53967 = c[1]; Value D11_53968 = c[2]; Value v_53969 = c[3]; 
(void)({ const Value t106425[] = {Value(40.0), Value(function(w7584, "", 2, {v_53969, S44_53967, p_53966, self}, 2))}; call(G.rowOf_175, undefined, t106425, uint32_t(2)); });
if (truthy(get(v_53969, NM(220), SITE(70057)))) {
{
(void)({ const double t106426 = 0.12; set(get(p_53966, NM(7), SITE(70058)), NM(30), Value(t106426), SITE(70059)); t106426; });
(void)({ const Value t106427 = p_53966; ({ const Value t106428[] = {get(v_53969, NM(1119), SITE(70060)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1372), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106427, NM(2754), SITE(70061), t106428, uint32_t(7)); }); });
(void)({ const double t106429 = 1.0; set(get(p_53966, NM(7), SITE(70062)), NM(30), Value(t106429), SITE(70063)); t106429; });
}
}
(void)({ const Value t106430 = p_53966; ({ const Value t106431[] = {get(v_53969, NM(1119), SITE(70064)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1302), {Value(3.0), Value(94.0)})}; invoke(t106430, NM(2754), SITE(70065), t106431, uint32_t(7)); }); });
(void)({ const Value t106432 = p_53966; ({ const Value t106433[] = {get(v_53969, NM(2755), SITE(70066)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1301), {Value(34.0)})}; invoke(t106432, NM(39), SITE(70067), t106433, uint32_t(6)); }); });
(void)({ const Value t106434 = p_53966; ({ const Value t106435[] = {get(v_53969, NM(38), SITE(70068)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106436 = v_53969; ({ const Value t106437[] = {TX(6603), TX(6605)}; invoke(t106436, NM(190), SITE(70069), t106437, uint32_t(2)); }); }), TX(6604), made(SHAPE(1301), {Value(28.0)})}; invoke(t106434, NM(2754), SITE(70070), t106435, uint32_t(7)); }); });
return undefined;
}
// back 6611
Value w7593(const Call& c) { (void)c; Value self = c.self;    Value p_53997 = c[0]; Value S44_53998 = c[1]; 
(void)({ const Value t106515 = p_53997; ({ const Value t106516[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106517 = p_53997; ({ const Value t106518[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106517, NM(312), SITE(70125), t106518, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106515, NM(509), SITE(70126), t106516, uint32_t(5)); }); });
(void)({ const Value t106519 = p_53997; ({ const Value t106520[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106521 = p_53997; ({ const Value t106522[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106521, NM(335), SITE(70127), t106522, uint32_t(6)); }); }), TX(6623)}; invoke(t106519, NM(509), SITE(70128), t106520, uint32_t(4)); }); });
(void)({ const Value t106523 = p_53997; ({ const Value t106524[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106523, NM(488), SITE(70129), t106524, uint32_t(8)); }); });
double n3_53999 = ({ Value t106525 = get(S44_53998, NM(130), SITE(70130)); (num(t106525) / num(get(S44_53998, NM(2770), SITE(70131)))); });
(void)({ const Value t106526 = p_53997; ({ const Value t106527[] = {({ const Value t106528 = self; ({ const Value t106529[] = {Value(({ Value t106530 = get(S44_53998, NM(24), SITE(70132)); (num(t106530) / num(get(S44_53998, NM(130), SITE(70133)))); }))}; invoke(t106528, NM(481), SITE(70134), t106529, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106531 = self; ({ const Value t106532[] = {Value(({ Value t106533 = get(S44_53998, NM(24), SITE(70135)); (num(t106533) / num(get(S44_53998, NM(130), SITE(70136)))); }))}; invoke(t106531, NM(481), SITE(70137), t106532, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106526, NM(120), SITE(70138), t106527, uint32_t(5)); }); });
{ double i_54001 = 0.0;
for (; (i_54001 <= (n3_53999 * 5.0)); (i_54001 = (i_54001 + 1.0))) {
{
double f3_54002 = ((i_54001 / n3_53999) / 5.0); bool b_54003 = (Jmod(i_54001, 5.0) == 0.0);
(void)({ const Value t106535 = p_53997; ({ const Value t106536[] = {TX(6626), Value((b_54003 ? 2.4 : 1.1)), ({ const Value t106537 = self; ({ const Value t106538[] = {Value(f3_54002)}; invoke(t106537, NM(481), SITE(70139), t106538, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106539 = self; ({ const Value t106540[] = {Value(f3_54002)}; invoke(t106539, NM(481), SITE(70140), t106540, uint32_t(1)); }); }), Value((b_54003 ? (-25.0) : (-20.0)))}; invoke(t106535, NM(49), SITE(70141), t106536, uint32_t(6)); }); });
}
} }
Value e_54000 = ({ const Value t106541 = p_53997; ({ const Value t106542[] = {S44_53998, Value((264.0 / n3_53999)), Value(12.0), Value(1.02)}; invoke(t106541, NM(529), SITE(70142), t106542, uint32_t(4)); }); });
{ Value i_54004 = Value(0.0);
for (; less(i_54004, Value(n3_53999), 2); (void)(i_54004 = add(i_54004, e_54000))) {
(void)({ const Value t106544 = p_53997; ({ const Value t106545[] = {Value(({ double t106547 = ({ Value t106546 = i_54004; (num(t106546) * num(get(S44_53998, NM(2770), SITE(70143)))); }); (t106547 / num(get(S44_53998, NM(2750), SITE(70144)))); })), ({ const Value t106548 = self; ({ const Value t106549[] = {Value((num(i_54004) / n3_53999))}; invoke(t106548, NM(481), SITE(70145), t106549, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106551 = ((264.0 / n3_53999) * num(e_54000)); (t106551 / num(lengthOf(Value(toStr(Value(({ Value t106550 = get(S44_53998, NM(130), SITE(70146)); (num(t106550) / num(get(S44_53998, NM(2750), SITE(70147)))); })))), SITE(70148)))); }) * 0.92))), (({ double t106553 = ({ Value t106552 = i_54004; (num(t106552) * num(get(S44_53998, NM(2770), SITE(70149)))); }); less(Value(t106553), get(S44_53998, NM(24), SITE(70150)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1272), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106544, NM(2747), SITE(70151), t106545, uint32_t(6)); }); });
} }
(void)({ const Value t106554 = p_53997; ({ const Value t106555[] = {add(TX(6627), get(S44_53998, NM(2750), SITE(70152))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1373), {TX(5979)})}; invoke(t106554, NM(440), SITE(70153), t106555, uint32_t(6)); }); });
(void)({ const Value t106556 = p_53997; ({ const Value t106557[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106556, NM(488), SITE(70154), t106557, uint32_t(7)); }); });
(void)({ const Value t106558 = p_53997; ({ const Value t106559[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106558, NM(488), SITE(70155), t106559, uint32_t(7)); }); });
return undefined;
}
// v 7499
Value w7677(const Call& c) { (void)c;     Value t_54468 = c[0]; Value s2_54469 = c[1]; 
return Value(({ Value t107765 = ({ const Value t107759 = get(t_54468, NM(2596), SITE(71313)); truthy(t107759) ? t107759 : Value(0.0); }); (num(t107765) / num(({ const Value t107764 = ({ const Value t107763 = ({ Value t107761; t107761 = ({ const Value t107762 = get(s2_54469, NM(752), SITE(71314)); if (t107762.none()) goto L107760; get(t107762, NM(130), SITE(71315)); }); L107760: t107761; }); truthy(t107763) ? t107763 : get(s2_54469, NM(752), SITE(71316)); }); truthy(t107764) ? t107764 : Value(60.0); }))); }));
}
// function 8006
Value w7738(const Call& c) { (void)c;     Value c2_54693 = c[0]; 
return element(c2_54693, 1.0);
}
// function 8083
Value w7756(const Call& c) { (void)c;     Value c2_54758 = c[0]; 
return ({ const bool t108279 = (equal(get(c2_54758, NM(152), SITE(71788)), TX(6760)) || equal(get(c2_54758, NM(152), SITE(71789)), TX(6761))); t108279 ? Value(t108279) : get(c2_54758, NM(2772), SITE(71790)); });
}
// patch6 8997
Value f7873(Value cx_55251, Value cy_55252, double rx_55253, double ry_55254, Value c2_55255, double s2_55256, Value x_55228, double a2_55236) { Globals& G = *now_; 
(void)({ const Value t109684 = x_55228; invoke(t109684, NM(35), SITE(73118), nullptr, uint32_t(0)); });
(void)({ const Value t109685 = x_55228; ({ const Value t109686[] = {cx_55251, cy_55252}; invoke(t109685, NM(187), SITE(73119), t109686, uint32_t(2)); }); });
(void)({ const Value t109687 = x_55228; ({ const Value t109688[] = {Value(1.0), Value((ry_55254 / rx_55253))}; invoke(t109687, NM(188), SITE(73120), t109688, uint32_t(2)); }); });
Value w_55257 = ({ const Value t109689 = x_55228; ({ const Value t109690[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55253)}; invoke(t109689, NM(44), SITE(73121), t109690, uint32_t(6)); }); });
(void)({ const Value t109691 = w_55257; ({ const Value t109692[] = {Value(0.0), ({ const Value t109693[] = {c2_55255, Value((s2_55256 * a2_55236))}; call(G.rgb2_261, undefined, t109693, uint32_t(2)); })}; invoke(t109691, NM(45), SITE(73122), t109692, uint32_t(2)); }); });
(void)({ const Value t109694 = w_55257; ({ const Value t109695[] = {Value(0.45), ({ const Value t109696[] = {c2_55255, Value(((s2_55256 * a2_55236) * 0.62))}; call(G.rgb2_261, undefined, t109696, uint32_t(2)); })}; invoke(t109694, NM(45), SITE(73123), t109695, uint32_t(2)); }); });
(void)({ const Value t109697 = w_55257; ({ const Value t109698[] = {Value(1.0), ({ const Value t109699[] = {c2_55255, Value(0.0)}; call(G.rgb2_261, undefined, t109699, uint32_t(2)); })}; invoke(t109697, NM(45), SITE(73124), t109698, uint32_t(2)); }); });
(void)({ const Value t109700 = w_55257; set(x_55228, NM(27), t109700, SITE(73125)); t109700; });
(void)({ const Value t109701 = x_55228; ({ const Value t109702[] = {Value((-rx_55253)), Value((-rx_55253)), Value((rx_55253 * 2.0)), Value((rx_55253 * 2.0))}; invoke(t109701, NM(46), SITE(73126), t109702, uint32_t(4)); }); });
(void)({ const Value t109703 = x_55228; invoke(t109703, NM(40), SITE(73127), nullptr, uint32_t(0)); });
return undefined;
}
// trailOf 9953
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55547 = c[0]; Value o_55548 = c[1]; Value x_55549 = c[2]; Value y_55550 = c[3]; Value m3_55551 = c[4]; Value lit8_55552 = c[5]; 
if (((less(get(o_55548, NM(85), SITE(73510)), Value(8.0), 1) && less(get(o_55548, NM(296), SITE(73511)), Value(14.0), 1)) && less(get(get(K2_55547, NM(504), SITE(73512)), NM(729), SITE(73513)), Value(0.3), 0))) {
(void)({ const Value t110262 = self; ({ const Value t110263[] = {K2_55547, Value(({ Value t110265 = get(o_55548, NM(103), SITE(73514)); (num(t110265) - (({ Value t110264 = get(o_55548, NM(370), SITE(73515)); (num(t110264) * num(get(o_55548, NM(85), SITE(73516)))); }) * 0.5)); })), Value(({ Value t110266 = get(o_55548, NM(296), SITE(73517)); (num(t110266) * num(get(o_55548, NM(370), SITE(73518)))); })), Value(5.0), Value(({ double t110267 = (num(get(K2_55547, NM(116), SITE(73519))) / num(m3_55551)); (t110267 - num(get(K2_55547, NM(517), SITE(73520)))); })), Value(0.5)}; invoke(t110262, NM(2879), SITE(73521), t110263, uint32_t(6)); }); });
}
const Value t110268 = K2_55547; needObject(t110268); Value c2_55553 = get(t110268, NM(186), SITE(73522)); Value css12_55554 = get(t110268, NM(479), SITE(73523)); Value L5_55555 = get(t110268, NM(207), SITE(73524));
if (((!truthy(lit8_55552) || !truthy(get(self, NM(1588), SITE(73525)))) || less(get(L5_55555, NM(65), SITE(73526)), Value(0.25), 0))) {
return undefined;
}
double rel_55556 = ({ Value t110270 = get(K2_55547, NM(1527), SITE(73527)); (num(t110270) - ({ Value t110269 = get(o_55548, NM(370), SITE(73528)); (num(t110269) * num(get(o_55548, NM(296), SITE(73529)))); })); }); Value l_55557 = ({ const Value t110271[] = {Value(((rel_55556 * num(get(self, NM(1588), SITE(73530)))) * num(m3_55551))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t110271, uint32_t(3)); });
if ((std::fabs(num(l_55557)) < 5.0)) {
return undefined;
}
double a2_55558 = ({ double t110273 = Jmin(0.75, num(get(L5_55555, NM(65), SITE(73531)))); (t110273 * num(({ const Value t110272[] = {Value((std::fabs(num(l_55557)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t110272, uint32_t(3)); }))); });
for (Walk t110274((less(get(o_55548, NM(370), SITE(73535)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55547, NM(1453), SITE(73532)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55547, NM(1451), SITE(73533)), Value(2.0)}), listed({Value((-0.49)), get(K2_55547, NM(1453), SITE(73534)), Value(1.4)})}))); t110274.next();) { const Value t110275 = listOf(t110274.now()); Value e_55559 = element(t110275, 0.0); Value col_55560 = element(t110275, 1.0); Value w_55561 = element(t110275, 2.0);
(void)({ const Value t110276 = self; ({ const Value t110277[] = {c2_55553, css12_55554, add(x_55549, Value((({ double t110278 = (num(get(o_55548, NM(370), SITE(73536))) * num(e_55559)); (t110278 * num(get(o_55548, NM(85), SITE(73537)))); }) * num(m3_55551)))), Value((num(y_55550) - (0.72 * num(m3_55551)))), l_55557, col_55560, Value((a2_55558 * (less(e_55559, Value(0.0), 1) ? 0.8 : 1.0))), w_55561}; invoke(t110276, NM(49), SITE(73538), t110277, uint32_t(8)); }); });
}
return undefined;
}
// roadster 10921
Value w8025(const Call& c) { (void)c;     Value q2_56080 = c[0]; 
return Value(function(w8026, "", 3, {q2_56080}, 2));
}
// function 11123
Value w8053(const Call& c) { (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56237 = c[0]; 
return ({ const Value t111364 = K2_56231; ({ const Value t111365[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56237) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56237) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111364, NM(496), SITE(74144), t111365, uint32_t(5)); }); });
}
// pipe 11425
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; Value x_56371 = c[1]; Value y_56372 = c[2]; Value t111701 = c[3]; if (t111701.undef()) t111701 = Value(2.6); Value r4_56373 = t111701; 
(void)({ const Value t111702 = P15_56370; ({ const Value t111703[] = {({ const Value t111704[] = {x_56371, y_56372, r4_56373}; call(G.ov3_446, undefined, t111704, uint32_t(3)); }), TX(152)}; invoke(t111702, NM(116), SITE(74238), t111703, uint32_t(2)); }); });
(void)({ const Value t111705 = P15_56370; ({ const Value t111706[] = {({ const Value t111707[] = {x_56371, y_56372, Value((num(r4_56373) * 0.74))}; call(G.ov3_446, undefined, t111707, uint32_t(3)); }), TX(70)}; invoke(t111705, NM(116), SITE(74239), t111706, uint32_t(2)); }); });
(void)({ const Value t111708 = P15_56370; ({ const Value t111709[] = {({ const Value t111710[] = {x_56371, y_56372, r4_56373}; call(G.ov3_446, undefined, t111710, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111708, NM(117), SITE(74240), t111709, uint32_t(4)); }); });
return undefined;
}
// first 14388
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56891 = c[0]; 
(void)({ const Value t114607[] = {P15_56891, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114607, uint32_t(4)); });
return undefined;
}
// draw 16980
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57442 = c[0]; 
Value R6_57443 = ({ const Value t118320[] = {TX(7612)}; call(G.m_577, undefined, t118320, uint32_t(1)); });
(void)({ const Value t118321 = P15_57442; ({ const Value t118322[] = {R6_57443, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t118321, NM(117), SITE(76363), t118322, uint32_t(4)); }); });
(void)({ const Value t118323 = P15_57442; ({ const Value t118324[] = {R6_57443, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t118323, NM(117), SITE(76364), t118324, uint32_t(4)); }); });
(void)({ const Value t118325 = P15_57442; ({ const Value t118326[] = {({ const Value t118327[] = {TX(7613)}; call(G.s_576, undefined, t118327, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118325, NM(128), SITE(76365), t118326, uint32_t(4)); }); });
(void)({ const Value t118328 = P15_57442; ({ const Value t118329[] = {({ const Value t118330[] = {TX(7614)}; call(G.s_576, undefined, t118330, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118328, NM(129), SITE(76366), t118329, uint32_t(2)); }); });
(void)({ const Value t118331 = P15_57442; ({ const Value t118332[] = {({ const Value t118333[] = {TX(7615)}; call(G.s_576, undefined, t118333, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t118331, NM(129), SITE(76367), t118332, uint32_t(2)); }); });
(void)({ const Value t118334 = P15_57442; ({ const Value t118335[] = {({ const Value t118336[] = {TX(7615)}; call(G.s_576, undefined, t118336, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118334, NM(128), SITE(76368), t118335, uint32_t(4)); }); });
(void)({ const Value t118337 = P15_57442; ({ const Value t118338[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t118337, NM(128), SITE(76369), t118338, uint32_t(4)); }); });
(void)({ const Value t118339 = P15_57442; ({ const Value t118340[] = {({ const Value t118341[] = {TX(7617)}; call(G.s_576, undefined, t118341, uint32_t(1)); }), TX(70)}; invoke(t118339, NM(129), SITE(76370), t118340, uint32_t(2)); }); });
(void)({ const Value t118342 = P15_57442; ({ const Value t118343[] = {({ const Value t118344[] = {TX(7618)}; call(G.s_576, undefined, t118344, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118342, NM(116), SITE(76371), t118343, uint32_t(2)); }); });
(void)({ const Value t118345 = P15_57442; ({ const Value t118346[] = {({ const Value t118347[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118347, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118345, NM(116), SITE(76372), t118346, uint32_t(2)); }); });
(void)({ const Value t118348 = P15_57442; ({ const Value t118349[] = {({ const Value t118350[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118350, uint32_t(5)); }), TX(59)}; invoke(t118348, NM(116), SITE(76373), t118349, uint32_t(2)); }); });
Value H7_57444 = ({ const Value t118351[] = {TX(7619)}; call(G.m_577, undefined, t118351, uint32_t(1)); });
(void)({ const Value t118352 = P15_57442; ({ const Value t118353[] = {H7_57444, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118352, NM(116), SITE(76374), t118353, uint32_t(2)); }); });
(void)({ const Value t118354 = P15_57442; ({ const Value t118355[] = {H7_57444, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118354, NM(127), SITE(76375), t118355, uint32_t(4)); }); });
(void)({ const Value t118356 = P15_57442; ({ const Value t118357[] = {H7_57444, Value(0.35), TX(70), Value(0.8)}; invoke(t118356, NM(117), SITE(76376), t118357, uint32_t(4)); }); });
Value I2_57445 = ({ const Value t118358[] = {TX(7620)}; call(G.m_577, undefined, t118358, uint32_t(1)); });
(void)({ const Value t118359 = P15_57442; ({ const Value t118360[] = {I2_57445, Value(0.35), TX(70), Value(0.75)}; invoke(t118359, NM(117), SITE(76377), t118360, uint32_t(4)); }); });
return undefined;
}
// q2 19725
Value f8574(double t_57956, Value b_57957, double r4_57958, double w_57959, Value J4_57952, Value n3_57953) { Globals& G = *now_; 
return ({ const Value t121470[] = {({ const Value t121471[] = {({ const Value t121472[] = {get(J4_57952, NM(246), SITE(77512)), get(J4_57952, NM(145), SITE(77513)), Value((num(get(G.BODY_624, NM(247), SITE(77514))) * t_57956))}; call(G.add_626, undefined, t121472, uint32_t(3)); }), n3_57953, b_57957}; call(G.add_626, undefined, t121471, uint32_t(3)); }), Value(r4_57958), Value(w_57959)}; call(G.st_636, undefined, t121470, uint32_t(3)); });
}
// function 24024
Value w8683(const Call& c) { (void)c;     Value t_58264 = c[0]; 
return ({ const Value t122131 = regex(TX(466), ""); ({ const Value t122132[] = {t_58264}; invoke(t122131, NM(72), SITE(77910), t122132, uint32_t(1)); }); });
}
// front 25818
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58500 = c[0]; 
(void)({ const Value t123085 = P15_58500; ({ const Value t123086[] = {({ const Value t123087[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t123087, uint32_t(4)); }), TX(70)}; invoke(t123085, NM(116), SITE(78228), t123086, uint32_t(2)); }); });
(void)({ const Value t123088 = P15_58500; ({ const Value t123089[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t123088, NM(150), SITE(78229), t123089, uint32_t(3)); }); });
(void)({ const Value t123090[] = {P15_58500, ({ const Value t123091[] = {G.E53f_760}; call(G.half_737, undefined, t123091, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t123090, uint32_t(6)); });
(void)({ const Value t123092[] = {P15_58500, ({ const Value t123093[] = {TX(8318)}; call(G.half_737, undefined, t123093, uint32_t(1)); }), ({ const Value t123094[] = {TX(8319)}; call(G.half_737, undefined, t123094, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t123092, uint32_t(5)); });
(void)({ const Value t123095 = P15_58500; ({ const Value t123096[] = {({ const Value t123097[] = {TX(8320)}; call(G.run2_740, undefined, t123097, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123095, NM(117), SITE(78230), t123096, uint32_t(4)); }); });
(void)({ const Value t123098 = P15_58500; ({ const Value t123099[] = {({ const Value t123100[] = {TX(8321)}; call(G.run2_740, undefined, t123100, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123098, NM(117), SITE(78231), t123099, uint32_t(4)); }); });
(void)({ const Value t123101 = P15_58500; ({ const Value t123102[] = {({ const Value t123103[] = {TX(8322)}; call(G.half_737, undefined, t123103, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t123101, NM(127), SITE(78232), t123102, uint32_t(4)); }); });
(void)({ const Value t123104 = P15_58500; ({ const Value t123105[] = {({ const Value t123106[] = {TX(8323)}; call(G.run2_740, undefined, t123106, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123104, NM(128), SITE(78233), t123105, uint32_t(4)); }); });
(void)({ const Value t123107 = P15_58500; ({ const Value t123108[] = {({ const Value t123109[] = {TX(8324)}; call(G.half_737, undefined, t123109, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t123107, NM(127), SITE(78234), t123108, uint32_t(4)); }); });
(void)({ const Value t123110 = P15_58500; ({ const Value t123111[] = {({ const Value t123112[] = {TX(8325)}; call(G.run2_740, undefined, t123112, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t123110, NM(128), SITE(78235), t123111, uint32_t(4)); }); });
(void)({ const Value t123113 = P15_58500; ({ const Value t123114[] = {({ const Value t123115[] = {TX(8326)}; call(G.run2_740, undefined, t123115, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t123113, NM(128), SITE(78236), t123114, uint32_t(4)); }); });
for (Walk t123116(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t123116.next();) { const Value t123117 = listOf(t123116.now()); Value y_58505 = element(t123117, 0.0); Value w_58506 = element(t123117, 1.0);
{
(void)({ const Value t123118 = P15_58500; ({ const Value t123119[] = {glue({TX(89), Value((-num(w_58506))), TX(1), y_58505, TX(7341), w_58506}), Value(0.6), TX(70), Value(0.85)}; invoke(t123118, NM(117), SITE(78237), t123119, uint32_t(4)); }); });
(void)({ const Value t123120 = P15_58500; ({ const Value t123121[] = {glue({TX(89), Value((-num(w_58506))), TX(1), Value((num(y_58505) - 0.45)), TX(7341), w_58506}), Value(0.25), TX(113), Value(0.7)}; invoke(t123120, NM(117), SITE(78238), t123121, uint32_t(4)); }); });
}
}
for (Walk t123122(listed({Value(79.6), Value(80.8), Value(81.9)})); t123122.next();) { Value y_58507 = t123122.now();
(void)({ const Value t123123 = P15_58500; ({ const Value t123124[] = {glue({TX(8327), y_58507, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t123123, NM(128), SITE(78239), t123124, uint32_t(4)); }); });
}
Value F6_58501 = ({ const Value t123125[] = {TX(8329)}; call(G.half_737, undefined, t123125, uint32_t(1)); });
(void)({ const Value t123126 = P15_58500; ({ const Value t123127[] = {F6_58501, TX(70)}; invoke(t123126, NM(116), SITE(78240), t123127, uint32_t(2)); }); });
(void)({ const Value t123128 = P15_58500; ({ const Value t123129[] = {F6_58501, Value(0.4), TX(123), Value(0.8)}; invoke(t123128, NM(117), SITE(78241), t123129, uint32_t(4)); }); });
(void)({ const Value t123130 = P15_58500; ({ const Value t123131[] = {({ const Value t123132[] = {TX(8330)}; call(G.half_737, undefined, t123132, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123130, NM(127), SITE(78242), t123131, uint32_t(4)); }); });
for (Walk t123133(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t123133.next();) { const Value t123134 = listOf(t123133.now()); Value x_58508 = element(t123134, 0.0); Value k_58509 = element(t123134, 1.0);
{
(void)({ const Value t123135 = P15_58500; ({ const Value t123136[] = {({ const Value t123137[] = {x_58508, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t123137, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t123135, NM(129), SITE(78243), t123136, uint32_t(2)); }); });
(void)({ const Value t123138 = P15_58500; ({ const Value t123139[] = {({ const Value t123140[] = {x_58508, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t123140, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t123138, NM(129), SITE(78244), t123139, uint32_t(2)); }); });
if (equal(k_58509, TX(117))) { (void)({ const Value t123141 = P15_58500; ({ const Value t123142[] = {TX(117), ({ const Value t123143[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123143, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t123141, NM(133), SITE(78245), t123142, uint32_t(3)); }); });
 } else { (void)({ const Value t123144 = P15_58500; ({ const Value t123145[] = {({ const Value t123146[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123146, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t123144, NM(129), SITE(78246), t123145, uint32_t(2)); }); });
 }
(void)({ const Value t123147 = P15_58500; ({ const Value t123148[] = {({ const Value t123149[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123149, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t123147, NM(135), SITE(78247), t123148, uint32_t(4)); }); });
if (equal(k_58509, TX(117))) {
{
(void)({ const Value t123150 = P15_58500; ({ const Value t123151[] = {({ const Value t123152[] = {x_58508, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123152, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t123150, NM(129), SITE(78248), t123151, uint32_t(3)); }); });
(void)({ const Value t123153 = P15_58500; ({ const Value t123154[] = {({ const Value t123155[] = {x_58508, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123155, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t123153, NM(128), SITE(78249), t123154, uint32_t(4)); }); });
(void)({ const Value t123156 = P15_58500; ({ const Value t123157[] = {({ const Value t123158[] = {Value((num(x_58508) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t123158, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t123156, NM(129), SITE(78250), t123157, uint32_t(3)); }); });
}
} else {
for (Walk t123159(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t123159.next();) { Value q2_58510 = t123159.now();
(void)({ const Value t123160 = P15_58500; ({ const Value t123161[] = {glue({TX(89), ({ const Value t123162[] = {add(x_58508, q2_58510)}; call(G.R_733, undefined, t123162, uint32_t(1)); }), TX(1), ({ const Value t123163[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58510) * num(q2_58510))))))}; call(G.R_733, undefined, t123163, uint32_t(1)); }), TX(7684), ({ const Value t123164[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58510) * num(q2_58510))))))}; call(G.R_733, undefined, t123164, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t123160, NM(128), SITE(78251), t123161, uint32_t(4)); }); });
}
}
(void)({ const Value t123165 = P15_58500; ({ const Value t123166[] = {({ const Value t123167[] = {x_58508, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t123167, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t123165, NM(128), SITE(78252), t123166, uint32_t(4)); }); });
}
}
Value G23_58502 = ({ const Value t123168[] = {TX(8331)}; call(G.half_737, undefined, t123168, uint32_t(1)); });
(void)({ const Value t123169 = P15_58500; ({ const Value t123170[] = {G23_58502, TX(116)}; invoke(t123169, NM(116), SITE(78253), t123170, uint32_t(2)); }); });
(void)({ const Value t123171 = P15_58500; ({ const Value t123172[] = {G23_58502, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t123171, NM(127), SITE(78254), t123172, uint32_t(4)); }); });
(void)({ const Value t123173 = P15_58500; ({ const Value t123174[] = {G23_58502, Value(0.4), TX(70), Value(0.8)}; invoke(t123173, NM(117), SITE(78255), t123174, uint32_t(4)); }); });
Value I2_58503 = ({ const Value t123175[] = {TX(8332)}; call(G.shut_739, undefined, t123175, uint32_t(1)); });
(void)({ const Value t123176 = P15_58500; ({ const Value t123177[] = {I2_58503, TX(70)}; invoke(t123176, NM(129), SITE(78256), t123177, uint32_t(2)); }); });
{ double x_58511 = 4.4;
for (; (x_58511 < 41.0); (void)(x_58511 = (x_58511 + 1.9))) {
(void)({ const Value t123179 = P15_58500; ({ const Value t123180[] = {glue({TX(89), ({ const Value t123181[] = {Value(x_58511)}; call(G.R_733, undefined, t123181, uint32_t(1)); }), TX(8333), Value(((x_58511 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t123179, NM(128), SITE(78257), t123180, uint32_t(4)); }); });
} }
(void)({ const Value t123182 = P15_58500; ({ const Value t123183[] = {I2_58503, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t123182, NM(128), SITE(78258), t123183, uint32_t(4)); }); });
(void)({ const Value t123184 = P15_58500; ({ const Value t123185[] = {({ const Value t123186[] = {TX(8334)}; call(G.half_737, undefined, t123186, uint32_t(1)); }), TX(152)}; invoke(t123184, NM(116), SITE(78259), t123185, uint32_t(2)); }); });
(void)({ const Value t123187 = P15_58500; ({ const Value t123188[] = {({ const Value t123189[] = {TX(8335)}; call(G.half_737, undefined, t123189, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t123187, NM(116), SITE(78260), t123188, uint32_t(2)); }); });
Value B14_58504 = ({ const Value t123190[] = {TX(8336)}; call(G.half_737, undefined, t123190, uint32_t(1)); });
(void)({ const Value t123191 = P15_58500; ({ const Value t123192[] = {B14_58504}; invoke(t123191, NM(116), SITE(78261), t123192, uint32_t(1)); }); });
(void)({ const Value t123193 = P15_58500; ({ const Value t123194[] = {B14_58504, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t123193, NM(127), SITE(78262), t123194, uint32_t(4)); }); });
(void)({ const Value t123195 = P15_58500; ({ const Value t123196[] = {({ const Value t123197[] = {TX(8337)}; call(G.arch_738, undefined, t123197, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t123195, NM(117), SITE(78263), t123196, uint32_t(4)); }); });
(void)({ const Value t123198 = P15_58500; ({ const Value t123199[] = {({ const Value t123200[] = {TX(8338)}; call(G.run2_740, undefined, t123200, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123198, NM(128), SITE(78264), t123199, uint32_t(4)); }); });
(void)({ const Value t123201 = P15_58500; ({ const Value t123202[] = {({ const Value t123203[] = {TX(8339)}; call(G.run2_740, undefined, t123203, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123201, NM(128), SITE(78265), t123202, uint32_t(4)); }); });
(void)({ const Value t123204 = P15_58500; ({ const Value t123205[] = {({ const Value t123206[] = {TX(8340)}; call(G.half_737, undefined, t123206, uint32_t(1)); }), TX(70)}; invoke(t123204, NM(116), SITE(78266), t123205, uint32_t(2)); }); });
(void)({ const Value t123207 = P15_58500; ({ const Value t123208[] = {({ const Value t123209[] = {TX(8341)}; call(G.shut_739, undefined, t123209, uint32_t(1)); }), TX(70)}; invoke(t123207, NM(129), SITE(78267), t123208, uint32_t(2)); }); });
{ double x_58512 = 45.0;
for (; (x_58512 < 63.0); (void)(x_58512 = (x_58512 + 1.6))) {
(void)({ const Value t123211 = P15_58500; ({ const Value t123212[] = {glue({TX(89), ({ const Value t123213[] = {Value(x_58512)}; call(G.R_733, undefined, t123213, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123211, NM(128), SITE(78268), t123212, uint32_t(4)); }); });
} }
for (Walk t123214(listed({Value(44.4), Value(46.0), Value(47.6)})); t123214.next();) { Value y_58513 = t123214.now();
(void)({ const Value t123215 = P15_58500; ({ const Value t123216[] = {glue({TX(8343), y_58513, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123215, NM(128), SITE(78269), t123216, uint32_t(4)); }); });
}
(void)({ const Value t123217 = P15_58500; ({ const Value t123218[] = {({ const Value t123219[] = {TX(8340)}; call(G.half_737, undefined, t123219, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t123217, NM(117), SITE(78270), t123218, uint32_t(4)); }); });
(void)({ const Value t123220 = P15_58500; ({ const Value t123221[] = {TX(143), ({ const Value t123222[] = {TX(8345)}; call(G.shut_739, undefined, t123222, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t123220, NM(133), SITE(78271), t123221, uint32_t(3)); }); });
for (Walk t123223(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t123223.next();) { Value x_58514 = t123223.now();
(void)({ const Value t123224 = P15_58500; ({ const Value t123225[] = {glue({TX(89), x_58514, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t123224, NM(128), SITE(78272), t123225, uint32_t(4)); }); });
}
(void)({ const Value t123226 = P15_58500; ({ const Value t123227[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t123226, NM(136), SITE(78273), t123227, uint32_t(4)); }); });
(void)({ const Value t123228 = P15_58500; ({ const Value t123229[] = {({ const Value t123230[] = {TX(8347)}; call(G.half_737, undefined, t123230, uint32_t(1)); }), TX(70)}; invoke(t123228, NM(116), SITE(78274), t123229, uint32_t(2)); }); });
for (Walk t123231(listed({Value(29.4), Value(32.6)})); t123231.next();) { Value y_58515 = t123231.now();
{
(void)({ const Value t123232 = P15_58500; ({ const Value t123233[] = {glue({TX(8348), y_58515, TX(8349)}), Value(1.1), TX(281)}; invoke(t123232, NM(117), SITE(78275), t123233, uint32_t(3)); }); });
(void)({ const Value t123234 = P15_58500; ({ const Value t123235[] = {glue({TX(8348), add(y_58515, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t123234, NM(117), SITE(78276), t123235, uint32_t(4)); }); });
}
}
for (Walk t123236(listed({Value(9.6), Value(28.8)})); t123236.next();) { Value x_58516 = t123236.now();
(void)({ const Value t123237 = P15_58500; ({ const Value t123238[] = {glue({TX(89), x_58516, TX(8350)}), Value(1.1), TX(281)}; invoke(t123237, NM(128), SITE(78277), t123238, uint32_t(3)); }); });
}
(void)({ const Value t123239 = P15_58500; ({ const Value t123240[] = {({ const Value t123241[] = {TX(8351)}; call(G.shut_739, undefined, t123241, uint32_t(1)); }), TX(70)}; invoke(t123239, NM(129), SITE(78278), t123240, uint32_t(2)); }); });
(void)({ const Value t123242 = P15_58500; ({ const Value t123243[] = {({ const Value t123244[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123244, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t123242, NM(129), SITE(78279), t123243, uint32_t(2)); }); });
(void)({ const Value t123245 = P15_58500; ({ const Value t123246[] = {({ const Value t123247[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123247, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t123245, NM(128), SITE(78280), t123246, uint32_t(4)); }); });
(void)({ const Value t123248 = P15_58500; ({ const Value t123249[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t123248, NM(128), SITE(78281), t123249, uint32_t(4)); }); });
(void)({ const Value t123250 = P15_58500; ({ const Value t123251[] = {({ const Value t123252[] = {TX(8353)}; call(G.run2_740, undefined, t123252, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123250, NM(128), SITE(78282), t123251, uint32_t(4)); }); });
(void)({ const Value t123253 = P15_58500; ({ const Value t123254[] = {({ const Value t123255[] = {TX(8354)}; call(G.run2_740, undefined, t123255, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123253, NM(128), SITE(78283), t123254, uint32_t(4)); }); });
(void)({ const Value t123256 = P15_58500; ({ const Value t123257[] = {({ const Value t123258[] = {TX(8355)}; call(G.shut_739, undefined, t123258, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123256, NM(135), SITE(78284), t123257, uint32_t(4)); }); });
return undefined;
}
// dash 26845
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58663 = c[0]; 
(void)({ const Value t125281 = P15_58663; ({ const Value t125282[] = {({ const Value t125283[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t125283, uint32_t(5)); }), TX(70)}; invoke(t125281, NM(116), SITE(78944), t125282, uint32_t(2)); }); });
(void)({ const Value t125284 = P15_58663; ({ const Value t125285[] = {({ const Value t125286[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125286, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125284, NM(127), SITE(78945), t125285, uint32_t(4)); }); });
(void)({ const Value t125287 = P15_58663; ({ const Value t125288[] = {({ const Value t125289[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t125289, uint32_t(4)); }), TX(70)}; invoke(t125287, NM(116), SITE(78946), t125288, uint32_t(2)); }); });
(void)({ const Value t125290 = P15_58663; ({ const Value t125291[] = {({ const Value t125292[] = {TX(8761)}; call(G.shut_739, undefined, t125292, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t125290, NM(127), SITE(78947), t125291, uint32_t(4)); }); });
(void)({ const Value t125293 = P15_58663; ({ const Value t125294[] = {({ const Value t125295[] = {TX(8762)}; call(G.shut_739, undefined, t125295, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t125293, NM(127), SITE(78948), t125294, uint32_t(4)); }); });
(void)({ const Value t125296 = P15_58663; ({ const Value t125297[] = {({ const Value t125298[] = {TX(8763)}; call(G.shut_739, undefined, t125298, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t125296, NM(127), SITE(78949), t125297, uint32_t(4)); }); });
(void)({ const Value t125299 = P15_58663; ({ const Value t125300[] = {({ const Value t125301[] = {TX(8764)}; call(G.shut_739, undefined, t125301, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t125299, NM(127), SITE(78950), t125300, uint32_t(4)); }); });
(void)({ const Value t125302 = P15_58663; ({ const Value t125303[] = {({ const Value t125304[] = {TX(8765)}; call(G.shut_739, undefined, t125304, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t125302, NM(127), SITE(78951), t125303, uint32_t(4)); }); });
(void)({ const Value t125305 = P15_58663; ({ const Value t125306[] = {({ const Value t125307[] = {TX(8766)}; call(G.run2_740, undefined, t125307, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t125305, NM(117), SITE(78952), t125306, uint32_t(4)); }); });
(void)({ const Value t125308 = P15_58663; ({ const Value t125309[] = {({ const Value t125310[] = {TX(8767)}; call(G.shut_739, undefined, t125310, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t125308, NM(127), SITE(78953), t125309, uint32_t(4)); }); });
(void)({ const Value t125311 = P15_58663; ({ const Value t125312[] = {({ const Value t125313[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125313, uint32_t(3)); }), TX(70)}; invoke(t125311, NM(116), SITE(78954), t125312, uint32_t(2)); }); });
(void)({ const Value t125314 = P15_58663; ({ const Value t125315[] = {({ const Value t125316[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125316, uint32_t(3)); }), TX(149)}; invoke(t125314, NM(116), SITE(78955), t125315, uint32_t(2)); }); });
for (Walk t125317(listed({Value((-28.4)), Value((-34.4))})); t125317.next();) { Value x_58664 = t125317.now();
{
(void)({ const Value t125318 = P15_58663; ({ const Value t125319[] = {({ const Value t125320[] = {x_58664, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t125320, uint32_t(3)); }), TX(70)}; invoke(t125318, NM(116), SITE(78956), t125319, uint32_t(2)); }); });
(void)({ const Value t125321 = P15_58663; ({ const Value t125322[] = {({ const Value t125323[] = {x_58664, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t125323, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t125321, NM(116), SITE(78957), t125322, uint32_t(2)); }); });
}
}
(void)({ const Value t125324 = P15_58663; ({ const Value t125325[] = {({ const Value t125326[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), TX(70)}; invoke(t125324, NM(116), SITE(78958), t125325, uint32_t(2)); }); });
(void)({ const Value t125327 = P15_58663; ({ const Value t125328[] = {({ const Value t125329[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125329, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t125327, NM(116), SITE(78959), t125328, uint32_t(2)); }); });
for (Walk t125330(listed({Value((-54.0)), Value((-44.0))})); t125330.next();) { Value x_58665 = t125330.now();
{
(void)({ const Value t125331 = P15_58663; ({ const Value t125332[] = {({ const Value t125333[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125333, uint32_t(3)); }), TX(128)}; invoke(t125331, NM(116), SITE(78960), t125332, uint32_t(2)); }); });
(void)({ const Value t125334 = P15_58663; ({ const Value t125335[] = {({ const Value t125336[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125336, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125334, NM(127), SITE(78961), t125335, uint32_t(4)); }); });
(void)({ const Value t125337 = P15_58663; ({ const Value t125338[] = {({ const Value t125339[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125339, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125337, NM(117), SITE(78962), t125338, uint32_t(4)); }); });
(void)({ const Value t125340 = P15_58663; ({ const Value t125341[] = {({ const Value t125342[] = {x_58665, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125342, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125340, NM(117), SITE(78963), t125341, uint32_t(4)); }); });
}
}
(void)({ const Value t125343 = P15_58663; ({ const Value t125344[] = {({ const Value t125345[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125345, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125343, NM(116), SITE(78964), t125344, uint32_t(2)); }); });
(void)({ const Value t125346 = P15_58663; ({ const Value t125347[] = {({ const Value t125348[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125348, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125346, NM(117), SITE(78965), t125347, uint32_t(4)); }); });
for (Walk t125349(listed({Value(47.0), Value(61.0)})); t125349.next();) { Value x_58666 = t125349.now();
(void)({ const Value t125350 = P15_58663; ({ const Value t125351[] = {({ const Value t125352[] = {x_58666, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125352, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125350, NM(116), SITE(78966), t125351, uint32_t(3)); }); });
}
(void)({ const Value t125353 = P15_58663; ({ const Value t125354[] = {({ const Value t125355[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125355, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125353, NM(116), SITE(78967), t125354, uint32_t(3)); }); });
return undefined;
}
// function 28240
Value w8853(const Call& c) { (void)c;   const Value w_58976 = c.fn->held_()[0]; const Value p_58970 = c.fn->held_()[1];  Value j_58977 = c[0]; 
return Value((Jround((num(({ const Value t126951 = w_58976; ({ const Value t126952[] = {Value(function(w8854, "", 3, {p_58970, j_58977}, 2)), Value(0.0)}; invoke(t126951, NM(132), SITE(79552), t126952, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// round6 28247
Value w8857(const Call& c) { (void)c;     Value P15_58990 = c[0]; Value d_58991 = c[1]; Value w_58992 = c[2]; Value y02_58993 = c[3]; Value y12_58994 = c[4]; Value t126955 = c[5]; if (t126955.undef()) t126955 = Value(1.0); Value k_58995 = t126955; 
(void)({ const Value t126956 = P15_58990; ({ const Value t126957[] = {d_58991, y02_58993, y12_58994, listed({listed({Value(0.0), TX(1974), Value((0.7 * num(k_58995)))}), listed({Value(0.2), TX(1974), Value((0.24 * num(k_58995)))}), listed({Value(0.46), TX(1974), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58995)))})})}; invoke(t126956, NM(127), SITE(79553), t126957, uint32_t(4)); }); });
for (Walk t126958(listed({Value(1.0), Value((-1.0))})); t126958.next();) { Value s2_58996 = t126958.now();
(void)({ const Value t126959 = P15_58990; ({ const Value t126960[] = {d_58991, Value(((num(s2_58996) * num(w_58992)) * 0.7)), Value((num(s2_58996) * num(w_58992))), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value((0.16 * num(k_58995)))}), listed({Value(1.0), TX(1974), Value((0.55 * num(k_58995)))})})}; invoke(t126959, NM(131), SITE(79554), t126960, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 28576
Value w8873(const Call& c) { (void)c;     Value P15_59092 = c[0]; 
(void)({ const Value t127454 = P15_59092; ({ const Value t127455[] = {TX(9094), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127454, NM(127), SITE(79754), t127455, uint32_t(4)); }); });
(void)({ const Value t127456 = P15_59092; ({ const Value t127457[] = {TX(9095), Value(0.4), TX(123), Value(0.6)}; invoke(t127456, NM(117), SITE(79755), t127457, uint32_t(4)); }); });
Value S44_59093 = TX(9096);
(void)({ const Value t127458 = P15_59092; ({ const Value t127459[] = {S44_59093}; invoke(t127458, NM(116), SITE(79756), t127459, uint32_t(1)); }); });
(void)({ const Value t127460 = P15_59092; ({ const Value t127461[] = {S44_59093, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127460, NM(127), SITE(79757), t127461, uint32_t(4)); }); });
(void)({ const Value t127462 = P15_59092; ({ const Value t127463[] = {S44_59093, Value(0.4), TX(123), Value(0.6)}; invoke(t127462, NM(117), SITE(79758), t127463, uint32_t(4)); }); });
return undefined;
}
// dash 30730
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59628 = c[0]; 
(void)({ const Value t131189[] = {P15_59628, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t131189, uint32_t(6)); });
Value p_59629 = TX(9866);
(void)({ const Value t131190 = P15_59628; ({ const Value t131191[] = {p_59629, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t131190, NM(116), SITE(81219), t131191, uint32_t(2)); }); });
(void)({ const Value t131192 = P15_59628; ({ const Value t131193[] = {p_59629, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t131192, NM(127), SITE(81220), t131193, uint32_t(4)); }); });
(void)({ const Value t131194 = P15_59628; ({ const Value t131195[] = {p_59629, Value(0.7), TX(70), Value(0.9)}; invoke(t131194, NM(117), SITE(81221), t131195, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59628; ({ const Value t131197[] = {({ const Value t131198[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t131198, uint32_t(3)); }), TX(70)}; invoke(t131196, NM(116), SITE(81222), t131197, uint32_t(2)); }); });
{ double i_59630 = 0.0;
for (; (i_59630 < 4.0); (i_59630 = (i_59630 + 1.0))) {
{
(void)({ const Value t131200 = P15_59628; ({ const Value t131201[] = {({ const Value t131202[] = {Value((18.6 + (i_59630 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t131202, uint32_t(5)); }), TX(70)}; invoke(t131200, NM(116), SITE(81223), t131201, uint32_t(2)); }); });
(void)({ const Value t131203 = P15_59628; ({ const Value t131204[] = {({ const Value t131205[] = {Value((19.2 + (i_59630 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t131205, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t131203, NM(116), SITE(81224), t131204, uint32_t(2)); }); });
}
} }
(void)({ const Value t131206 = P15_59628; ({ const Value t131207[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t131206, NM(117), SITE(81225), t131207, uint32_t(4)); }); });
(void)({ const Value t131208 = P15_59628; ({ const Value t131209[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t131208, NM(117), SITE(81226), t131209, uint32_t(4)); }); });
(void)({ const Value t131210 = P15_59628; ({ const Value t131211[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t131210, NM(127), SITE(81227), t131211, uint32_t(4)); }); });
(void)({ const Value t131212[] = {P15_59628, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t131212, uint32_t(5)); });
return undefined;
}
// swell 35054
Value w9134(const Call& c) { (void)c;     Value P15_60737 = c[0]; Value x02_60738 = c[1]; Value x12_60739 = c[2]; Value y02_60740 = c[3]; Value y12_60741 = c[4]; Value h4_60742 = c[5]; Value t138896 = c[6]; if (t138896.undef()) t138896 = Value(8.0); Value s2_60743 = t138896; Value t138897 = c[7]; if (t138897.undef()) t138897 = Value(object()); Value o_60744 = t138897; 
(void)({ Value t138899; t138899 = ({ const Value t138900 = get(get(P15_60737, NM(171), SITE(84093)), NM(628), SITE(84094)); if (t138900.none()) goto L138898; ({ const Value t138901[] = {({ Obj* t138902 = object(7); t138902->put(NM(321), x02_60738); t138902->put(NM(322), x12_60739); t138902->put(NM(368), y02_60740); t138902->put(NM(369), y12_60741); t138902->put(NM(140), h4_60742); t138902->put(NM(103), s2_60743); copyInto(t138902, o_60744); Value{t138902}; })}; invoke(t138900, NM(2), SITE(84095), t138901, uint32_t(1)); }); }); L138898: t138899; });
return undefined;
}
// D11 35619
double f9223(Value p_61206, Value q2_61207) { 
return ({ const double t139920 = ({ double t139919 = ({ Value t139917 = element(p_61206, 0.0); (num(t139917) - num(element(q2_61207, 0.0))); }); Jhypot(t139919, ({ Value t139918 = element(p_61206, 1.0); (num(t139918) - num(element(q2_61207, 1.0))); })); }); truthy(t139920) ? t139920 : 0.000001; });
}
// door 36127
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61507 = c[0]; 
(void)({ const Value t140701 = D11_61507; ({ const Value t140702[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140701, NM(117), SITE(84700), t140702, uint32_t(4)); }); });
Value I2_61508 = TX(11385);
(void)({ const Value t140703 = D11_61507; ({ const Value t140704[] = {I2_61508, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140703, NM(116), SITE(84701), t140704, uint32_t(2)); }); });
(void)({ const Value t140705 = D11_61507; ({ const Value t140706[] = {I2_61508, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140705, NM(127), SITE(84702), t140706, uint32_t(2)); }); });
(void)({ const Value t140707 = D11_61507; ({ const Value t140708[] = {I2_61508, Value(0.4), TX(70), Value(0.7)}; invoke(t140707, NM(48), SITE(84703), t140708, uint32_t(4)); }); });
(void)({ const Value t140709[] = {D11_61507, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140709, uint32_t(3)); });
(void)({ const Value t140710 = D11_61507; ({ const Value t140711[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140710, NM(116), SITE(84704), t140711, uint32_t(4)); }); });
(void)({ const Value t140712 = D11_61507; ({ const Value t140713[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140712, NM(117), SITE(84705), t140713, uint32_t(5)); }); });
(void)({ const Value t140714 = D11_61507; ({ const Value t140715[] = {({ const Value t140716 = D11_61507; ({ const Value t140717[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140716, NM(488), SITE(84706), t140717, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140714, NM(116), SITE(84707), t140715, uint32_t(4)); }); });
(void)({ const Value t140718[] = {D11_61507, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140718, uint32_t(4)); });
return undefined;
}
// also 36326
Value w9294(const Call& c) { (void)c;     Value P15_61529 = c[0]; Value near14_61530 = c[1]; Value far8_61531 = c[2]; 
Value b_61532 = ({ const Value t140912 = far8_61531; ({ const Value t140913[] = {TX(11422)}; invoke(t140912, NM(124), SITE(84798), t140913, uint32_t(1)); }); });
(void)({ const Value t140914 = P15_61529; ({ const Value t140915[] = {b_61532, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140914, NM(116), SITE(84799), t140915, uint32_t(2)); }); });
(void)({ const Value t140916 = P15_61529; ({ const Value t140917[] = {b_61532, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140916, NM(127), SITE(84800), t140917, uint32_t(4)); }); });
(void)({ const Value t140918 = P15_61529; ({ const Value t140919[] = {b_61532, Value(0.4), TX(70), Value(0.8)}; invoke(t140918, NM(117), SITE(84801), t140919, uint32_t(4)); }); });
for (Walk t140920(listed({Value(67.0), Value(77.0)})); t140920.next();) { Value u_61533 = t140920.now();
(void)({ const Value t140921 = P15_61529; ({ const Value t140922[] = {({ const Value t140923 = far8_61531; ({ const Value t140924[] = {listed({listed({u_61533, Value((-37.6))}), listed({u_61533, Value((-49.4))})}), Value(false)}; invoke(t140923, NM(124), SITE(84802), t140924, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140921, NM(117), SITE(84803), t140922, uint32_t(4)); }); });
}
return undefined;
}
// snowOn 38077
Value w9405(const Call& c) { (void)c;     Value K2_61952 = c[0]; 
return (less(get(K2_61952, NM(559), SITE(85685)), Value(0.4), 1) ? ({ const Value t142541 = K2_61952; ({ const Value t142542[] = {({ const Value t142543 = K2_61952; ({ const Value t142544[] = {get(get(K2_61952, NM(207), SITE(85679)), NM(104), SITE(85680)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_61952, NM(207), SITE(85681)), NM(502), SITE(85682))))))}; invoke(t142543, NM(480), SITE(85683), t142544, uint32_t(3)); }); })}; invoke(t142541, NM(479), SITE(85684), t142542, uint32_t(1)); }); }) : null);
}
// function 38975
Value w9456(const Call& c) { (void)c;   const Value l_62133 = c.fn->held_()[0];  Value q2_62141 = c[0]; Value n3_62142 = c[1]; 
return Value(!truthy(({ const Value t142838 = l_62133; ({ const Value t142839[] = {Value(function(w9457, "", 2, {n3_62142, q2_62141}, 2))}; invoke(t142838, NM(73), SITE(85935), t142839, uint32_t(1)); }); })));
}
// box 39318
Value w9479(const Call& c) { (void)c; Value self = c.self;    Value a2_62229 = c[0]; Value b_62230 = c[1]; Value w_62231 = c[2]; Value h4_62232 = c[3]; Value f3_62233 = c[4]; Value s2_62234 = c[5]; 
(void)({ const Value t142997 = self; ({ const Value t142998[] = {listed({listed({a2_62229, b_62230}), listed({add(a2_62229, w_62231), b_62230}), listed({add(a2_62229, w_62231), add(b_62230, h4_62232)}), listed({a2_62229, add(b_62230, h4_62232)})}), f3_62233, s2_62234}; invoke(t142997, NM(487), SITE(86076), t142998, uint32_t(3)); }); });
return undefined;
}
// function 39625
Value w9500(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62441 = c.fn->held_()[0]; const Value b_62442 = c.fn->held_()[1]; const Value go4_62435 = c.fn->held_()[2];  Value q2_62445 = c[0]; 
return ({ const Value t143640[] = {element(a2_62441, q2_62445), element(b_62442, q2_62445), go4_62435}; call(G.mix3_265, undefined, t143640, uint32_t(3)); });
}
// h4 39660
Value f9513(double q3_62532, Value world_62470, Box* i_62513, Value n3_62459) { Globals& G = *now_; 
return ({ const Value t143843[] = {get(world_62470, NM(516), SITE(86644)), Value((1400.0 + q3_62532)), i_62513->v, n3_62459}; call(G.hash_268, undefined, t143843, uint32_t(4)); });
}
// cross2 39936
Value w9528(const Call& c) { (void)c;     Value P15_62611 = c[0]; Value a2_62612 = c[1]; Value b_62613 = c[2]; Value t143940 = c[3]; if (t143940.undef()) t143940 = Value(2.6); Value h4_62614 = t143940; 
return ({ const Value t143941 = P15_62611; ({ const Value t143942[] = {listed({listed({listed({a2_62612, Value((num(b_62613) - 0.4))}), listed({a2_62612, add(b_62613, h4_62614)})}), listed({listed({Value((num(a2_62612) - (num(h4_62614) * 0.3))), add(b_62613, Value((num(h4_62614) * 0.64)))}), listed({add(a2_62612, Value((num(h4_62614) * 0.3))), add(b_62613, Value((num(h4_62614) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62611, NM(302), SITE(86722))))))}; invoke(t143941, NM(210), SITE(86723), t143942, uint32_t(3)); }); });
}
// function 39948
Value w9533(const Call& c) { (void)c;   const Value u_62631 = c.fn->held_()[0]; const Value w_62629 = c.fn->held_()[1]; const Value b_62628 = c.fn->held_()[2]; const double k_62633 = num(c.fn->held_()[3]);  const Value t143966 = listOf(c[0]); Value x_62636 = element(t143966, 0.0); Value y_62637 = element(t143966, 1.0); 
return listed({add(u_62631, Value((num(x_62636) * num(w_62629)))), add(b_62628, Value(((num(y_62637) * k_62633) * 1.5)))});
}
// draw 40125
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62696 = c[0]; Value r4_62697 = c[1]; Value s2_62698 = c[2]; 
(void)({ const Value t144253 = P15_62696; ({ const Value t144254[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1121}; invoke(t144253, NM(496), SITE(86850), t144254, uint32_t(5)); }); });
(void)({ const Value t144255 = P15_62696; ({ const Value t144256[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144257 = P15_62696; ({ const Value t144258[] = {G.COPPER_1123}; invoke(t144257, NM(491), SITE(86851), t144258, uint32_t(1)); }); })}; invoke(t144255, NM(487), SITE(86852), t144256, uint32_t(2)); }); });
(void)({ const Value t144259 = P15_62696; ({ const Value t144260[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62698, made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144259, NM(495), SITE(86853), t144260, uint32_t(10)); }); });
(void)({ const Value t144261 = P15_62696; ({ const Value t144262[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1121}; invoke(t144261, NM(496), SITE(86854), t144262, uint32_t(5)); }); });
(void)({ const Value t144263 = P15_62696; ({ const Value t144264[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62698, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144263, NM(495), SITE(86855), t144264, uint32_t(10)); }); });
Value l_62699 = Value(array());
{ double e_62700 = 0.0;
for (; (e_62700 <= 10.0); (e_62700 = (e_62700 + 1.0))) {
{
double t_62701 = (M_PI * (1.0 - (e_62700 / 10.0)));
(void)({ const Value t144266 = l_62699; ({ const Value t144267[] = {listed({Value((20.0 + (12.5 * std::cos(t_62701)))), Value((24.3 + (7.6 * std::sin(t_62701))))})}; invoke(t144266, NM(2), SITE(86856), t144267, uint32_t(1)); }); });
}
} }
(void)({ const Value t144268 = P15_62696; ({ const Value t144269[] = {l_62699, ({ const Value t144270 = P15_62696; ({ const Value t144271[] = {G.COPPER_1123}; invoke(t144270, NM(491), SITE(86857), t144271, uint32_t(1)); }); })}; invoke(t144268, NM(487), SITE(86858), t144269, uint32_t(2)); }); });
(void)({ const Value t144272 = P15_62696; ({ const Value t144273[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1121}; invoke(t144272, NM(488), SITE(86859), t144273, uint32_t(5)); }); });
(void)({ const Value t144274[] = {P15_62696, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144274, uint32_t(7)); });
(void)({ const Value t144275[] = {P15_62696, Value(20.0), Value(36.0)}; call(G.cross2_1129, undefined, t144275, uint32_t(3)); });
(void)({ const Value t144276 = P15_62696; ({ const Value t144277[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1121}; invoke(t144276, NM(488), SITE(86860), t144277, uint32_t(5)); }); });
(void)({ const Value t144278 = P15_62696; ({ const Value t144279[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1121}; invoke(t144278, NM(487), SITE(86861), t144279, uint32_t(2)); }); });
for (Walk t144280(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144280.next();) { Value a2_62702 = t144280.now();
(void)({ const Value t144281 = P15_62696; ({ const Value t144282[] = {a2_62702, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144281, NM(496), SITE(86862), t144282, uint32_t(5)); }); });
}
(void)({ const Value t144283 = P15_62696; ({ const Value t144284[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144283, NM(488), SITE(86863), t144284, uint32_t(5)); }); });
return undefined;
}
// mat5 40315
Value f9564(Value q2_62790, Value a2_62791, Value base11_62787, Value made5_62788, Value mixc18_62785, Value K2_62780, Value T6_62781, Value L5_62783, Value css12_62784, Value v_62786, Value c2_62782) { Globals& G = *now_; 
if (!truthy(get(q2_62790, NM(1113), SITE(86988)))) {
return ({ const Value t144487[] = {q2_62790, a2_62791}; call(base11_62787, undefined, t144487, uint32_t(2)); });
}
Value key7_62792 = ({ const Value t144488 = q2_62790; invoke(t144488, NM(17), SITE(86989), nullptr, uint32_t(0)); });
Box* g_62793 = box(({ const Value t144489 = made5_62788; ({ const Value t144490[] = {key7_62792}; invoke(t144489, NM(75), SITE(86990), t144490, uint32_t(1)); }); }));
if (!truthy(g_62793->v)) {
{
double k_62794 = ({ Value t144491 = element(q2_62790, 0.0); (num(t144491) / num(element(G.STONE_1148, 0.0))); }); Value b_62795 = ({ const Value t144492[] = {({ const Value t144493 = K2_62780; ({ const Value t144494[] = {get(T6_62781, NM(522), SITE(86991)), ({ const Value t144495 = L5_62783; ({ const Value t144496[] = {q2_62790}; invoke(t144495, NM(193), SITE(86992), t144496, uint32_t(1)); }); })}; invoke(t144493, NM(372), SITE(86993), t144494, uint32_t(2)); }); }), get(L5_62783, NM(104), SITE(86994)), Value((0.5 * (1.0 - num(get(L5_62783, NM(502), SITE(86995))))))}; call(mixc18_62785, undefined, t144492, uint32_t(3)); });
(void)(g_62793->v = ({ const Value t144497 = c2_62782; ({ const Value t144498[] = {Value(0.0), get(T6_62781, NM(8), SITE(86996)), Value(0.0), Value(({ Value t144499 = get(T6_62781, NM(8), SITE(86997)); (num(t144499) - (160.0 * num(get(T6_62781, NM(302), SITE(86998))))); }))}; invoke(t144497, NM(301), SITE(86999), t144498, uint32_t(4)); }); }));
(void)f9565(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)({ const Value t144500 = made5_62788; ({ const Value t144501[] = {key7_62792, g_62793->v}; invoke(t144500, NM(76), SITE(87000), t144501, uint32_t(2)); }); });
}
}
return g_62793->v;
}
Value w9564(const Call& c) { (void)c; const Value base11_62787 = c.fn->held_()[0]; const Value made5_62788 = c.fn->held_()[1]; const Value mixc18_62785 = c.fn->held_()[2]; const Value K2_62780 = c.fn->held_()[3]; const Value T6_62781 = c.fn->held_()[4]; const Value L5_62783 = c.fn->held_()[5]; const Value css12_62784 = c.fn->held_()[6]; const Value v_62786 = c.fn->held_()[7]; const Value c2_62782 = c.fn->held_()[8]; return Value(f9564(c[0], c[1], base11_62787, made5_62788, mixc18_62785, K2_62780, T6_62781, L5_62783, css12_62784, v_62786, c2_62782)); }
// wet 40487
Value w9582(const Call& c) { (void)c;     Value K2_62856 = c[0]; 
return ({ const Value t144603 = get(({ Value t144601 = get(K2_62856, NM(619), SITE(87086)); element(t144601, get(K2_62856, NM(620), SITE(87087))); }), NM(676), SITE(87088)); truthy(t144603) ? t144603 : get(({ Value t144602 = get(K2_62856, NM(619), SITE(87089)); element(t144602, get(K2_62856, NM(622), SITE(87090))); }), NM(676), SITE(87091)); });
}
// oldmarket 40758
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63072 = c[0]; Value i_63073 = c[1]; Value T6_63074 = c[2]; 
Value P15_63075 = f419(K2_63072, T6_63074, undefined); Value doy_63076 = ({ const Value t145166[] = {K2_63072}; call(G.doyOf_1039, undefined, t145166, uint32_t(1)); });
double a2_63077 = (-31.0);
{ double e_63081 = 0.0;
for (; (e_63081 < 8.0); (e_63081 = (e_63081 + 1.0))) {
{
double w_63082 = (6.6 + (2.0 * num(({ const Value t145168[] = {get(i_63073, NM(516), SITE(87424)), Value(e_63081), Value(1.0)}; call(G.hash_268, undefined, t145168, uint32_t(3)); }))));
(void)({ double t145173 = a2_63077; double t145174 = (14.0 + (4.5 * num(({ const Value t145169[] = {get(i_63073, NM(516), SITE(87425)), Value(e_63081), Value(2.0)}; call(G.hash_268, undefined, t145169, uint32_t(3)); })))); Value t145175 = ({ Value t145171 = G.TINTS_1158; element(t145171, Jmod(num(({ double t145170 = (e_63081 * 4.0); add(Value(t145170), get(i_63073, NM(516), SITE(87426))); })), 9.0)); }); double t145176 = double(i32(num(({ Value t145172 = get(i_63073, NM(516), SITE(87427)); add(t145172, Value((e_63081 * 5.0))); }))) & i32(4095.0)); f518(P15_63075, t145173, w_63082, t145174, t145175, t145176, get(P15_63075, NM(302), SITE(87428))); });
(void)({ const Value t145177 = P15_63075; ({ const Value t145178[] = {Value((a2_63077 + 0.5)), Value(0.1), Value((w_63082 - 1.0)), Value(2.7), ({ const Value t145179 = K2_63072; ({ const Value t145180[] = {({ const Value t145181 = K2_63072; ({ const Value t145182[] = {({ const Value t145183 = get(K2_63072, NM(207), SITE(87429)); ({ const Value t145184[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145183, NM(193), SITE(87430), t145184, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t145185 = get(K2_63072, NM(207), SITE(87431)); ({ const Value t145186[] = {Value((0.3 + (0.05 * e_63081))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145185, NM(220), SITE(87432), t145186, uint32_t(4)); }); }))))}; invoke(t145181, NM(480), SITE(87433), t145182, uint32_t(3)); }); })}; invoke(t145179, NM(479), SITE(87434), t145180, uint32_t(1)); }); })}; invoke(t145177, NM(488), SITE(87435), t145178, uint32_t(5)); }); });
(void)({ const Value t145187 = P15_63075; ({ const Value t145188[] = {Value((a2_63077 + 0.2)), Value(2.7), Value((w_63082 - 0.4)), Value(1.15), ({ Value t145189 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145189, Jmod(e_63081, 4.0)); })}; invoke(t145187, NM(488), SITE(87436), t145188, uint32_t(5)); }); });
(void)({ const Value t145190 = P15_63075; ({ const Value t145191[] = {({ Value t145193 = listed({TX(11616), TX(11617), TX(11618), TX(11619), TX(564), TX(11620), TX(11621), TX(11622)}); element(t145193, Jmod(num(({ double t145192 = e_63081; add(Value(t145192), get(i_63073, NM(516), SITE(87437))); })), 8.0)); }), Value((a2_63077 + (w_63082 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145190, NM(39), SITE(87438), t145191, uint32_t(4)); }); });
(void)(a2_63077 = (a2_63077 + w_63082));
}
} }
double fz_63078 = (num(get(i_63073, NM(522), SITE(87439))) - 4.0); Value F6_63079 = f419(K2_63072, ({ Obj* t145194 = object(4); copyInto(t145194, T6_63074); t145194->put(NM(481), ({ const Value t145195 = K2_63072; ({ const Value t145196[] = {add(get(i_63073, NM(103), SITE(87440)), Value(2.0)), Value(fz_63078)}; invoke(t145195, NM(523), SITE(87441), t145196, uint32_t(2)); }); })); t145194->put(NM(8), add(({ const Value t145197 = K2_63072; ({ const Value t145198[] = {({ const Value t145199 = get(K2_63072, NM(515), SITE(87442)); ({ const Value t145200[] = {get(i_63073, NM(103), SITE(87443))}; invoke(t145199, NM(42), SITE(87444), t145200, uint32_t(1)); }); }), Value(fz_63078)}; invoke(t145197, NM(524), SITE(87445), t145198, uint32_t(2)); }); }), Value(1.0))); t145194->put(NM(302), Value(({ Value t145201 = get(K2_63072, NM(116), SITE(87446)); (num(t145201) / num(add(Value(fz_63078), get(K2_63072, NM(517), SITE(87447))))); }))); Value{t145194}; }), undefined);
(void)({ const Value t145202 = F6_63079; ({ const Value t145203[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145202, NM(488), SITE(87448), t145203, uint32_t(5)); }); });
(void)({ const Value t145204 = F6_63079; ({ const Value t145205[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145204, NM(496), SITE(87449), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = F6_63079; ({ const Value t145207[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145206, NM(349), SITE(87450), t145207, uint32_t(4)); }); });
if (less(get(get(K2_63072, NM(504), SITE(87451)), NM(608), SITE(87452)), Value(2.0), 1)) {
for (Walk t145208(listed({Value((-1.0)), Value(1.0)})); t145208.next();) { Value d_63083 = t145208.now();
{
(void)({ const Value t145209 = get(F6_63079, NM(186), SITE(87453)); invoke(t145209, NM(119), SITE(87454), nullptr, uint32_t(0)); });
(void)({ const Value t145210 = get(F6_63079, NM(186), SITE(87455)); ({ const Value t145211[] = {({ const Value t145212 = F6_63079; ({ const Value t145213[] = {Value((num(d_63083) * 0.4))}; invoke(t145212, NM(481), SITE(87456), t145213, uint32_t(1)); }); }), ({ const Value t145214 = F6_63079; ({ const Value t145215[] = {Value(3.4)}; invoke(t145214, NM(485), SITE(87457), t145215, uint32_t(1)); }); })}; invoke(t145210, NM(326), SITE(87458), t145211, uint32_t(2)); }); });
(void)({ const Value t145216 = get(F6_63079, NM(186), SITE(87459)); ({ const Value t145217[] = {({ const Value t145218 = F6_63079; ({ const Value t145219[] = {Value((num(d_63083) * 1.6))}; invoke(t145218, NM(481), SITE(87460), t145219, uint32_t(1)); }); }), ({ const Value t145220 = F6_63079; ({ const Value t145221[] = {Value(3.8)}; invoke(t145220, NM(485), SITE(87461), t145221, uint32_t(1)); }); }), ({ const Value t145222 = F6_63079; ({ const Value t145223[] = {Value((num(d_63083) * 1.9))}; invoke(t145222, NM(481), SITE(87462), t145223, uint32_t(1)); }); }), ({ const Value t145224 = F6_63079; ({ const Value t145225[] = {Value(0.9)}; invoke(t145224, NM(485), SITE(87463), t145225, uint32_t(1)); }); })}; invoke(t145216, NM(327), SITE(87464), t145217, uint32_t(4)); }); });
(void)({ Value t145231 = get(F6_63079, NM(186), SITE(87469)); ({ const Value t145230 = ({ const Value t145226 = K2_63072; ({ const Value t145227[] = {({ const Value t145228 = K2_63072; ({ const Value t145229[] = {get(get(K2_63072, NM(207), SITE(87465)), NM(506), SITE(87466)), G.WHITE3_1030, Value(0.5)}; invoke(t145228, NM(480), SITE(87467), t145229, uint32_t(3)); }); }), Value(0.7)}; invoke(t145226, NM(479), SITE(87468), t145227, uint32_t(2)); }); }); set(t145231, NM(289), t145230, SITE(87470)); t145230; }); });
(void)({ const double t145232 = 1.1; set(get(F6_63079, NM(186), SITE(87471)), NM(290), Value(t145232), SITE(87472)); t145232; });
(void)({ const Value t145233 = get(F6_63079, NM(186), SITE(87473)); invoke(t145233, NM(291), SITE(87474), nullptr, uint32_t(0)); });
}
}
}
bool mad_63080 = (less(doy_63076, Value(38.0), 1) && less(doy_63076, Value(62.0), 0));
if (mad_63080) {
{ double e_63084 = 0.0;
for (; (e_63084 < 18.0); (e_63084 = (e_63084 + 1.0))) {
{
double u_63085 = ({ double t145235 = (num(get(K2_63072, NM(507), SITE(87475))) * 0.8); (t145235 + e_63084); });
(void)({ const Value t145236 = K2_63072; ({ const Value t145237[] = {Value(({ double t145238 = (num(get(i_63073, NM(103), SITE(87476))) - 24.0); (t145238 + (e_63084 * 2.8)); })), Value((fz_63078 - (0.6 * Jmod(e_63084, 2.0)))), made(SHAPE(1525), {({ Value t145239 = listed({TX(11623), TX(11624), TX(11625), TX(11626), TX(11627), TX(11628)}); element(t145239, Jmod(e_63084, 6.0)); }), ({ Value t145240 = listed({TX(11625), TX(11623), TX(11624)}); element(t145240, Jmod(e_63084, 3.0)); }), TX(11629), Value((((Jmod(e_63084, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63084, 3.0) + 1.0))), ({ Value t145241 = listed({TX(11624), TX(11625), TX(11623)}); element(t145241, Jmod((e_63084 + 1.0), 3.0)); }), ((std::sin(u_63085) > 0.0) ? TX(1417) : TX(509)), Value((truthy(double(i32(e_63084) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145236, NM(579), SITE(87477), t145237, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63072, NM(504), SITE(87478)), NM(608), SITE(87479)), Value(9.0), 1) && less(get(get(K2_63072, NM(504), SITE(87480)), NM(542), SITE(87481)), Value(0.2), 0)) && less(get(get(K2_63072, NM(207), SITE(87482)), NM(577), SITE(87483)), Value((-14.0)), 1))) {
{ double e_63086 = 0.0;
for (; (e_63086 < 5.0); (e_63086 = (e_63086 + 1.0))) {
{
Value x_63087 = ({ Value t145243 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145243, e_63086); }); Value U2_63088 = F6_63079;
(void)({ const Value t145244 = U2_63088; ({ const Value t145245[] = {listed({listed({listed({Value((num(x_63087) - 2.0)), Value(0.0)}), listed({Value((num(x_63087) - 2.0)), Value(2.5)})})}), get(P15_63075, NM(190), SITE(87484)), Value(1.1)}; invoke(t145244, NM(210), SITE(87485), t145245, uint32_t(3)); }); });
(void)({ const Value t145246 = U2_63088; ({ const Value t145247[] = {listed({listed({Value((num(x_63087) - 3.6)), Value(2.2)}), listed({Value((num(x_63087) - 2.0)), Value(3.0)}), listed({Value((num(x_63087) - 0.4)), Value(2.2)})}), ({ Value t145248 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145248, Jmod(e_63086, 3.0)); })}; invoke(t145246, NM(487), SITE(87486), t145247, uint32_t(2)); }); });
(void)({ const Value t145249 = U2_63088; ({ const Value t145250[] = {Value((num(x_63087) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145249, NM(488), SITE(87487), t145250, uint32_t(5)); }); });
(void)({ const Value t145251[] = {K2_63072, ({ Obj* t145252 = object(2); copyInto(t145252, i_63073); t145252->put(NM(103), add(add(get(i_63073, NM(103), SITE(87488)), Value(2.0)), x_63087)); Value{t145252}; }), Value((fz_63078 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(7.0)})})}; call(G.people_1164, undefined, t145251, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145253[] = {K2_63072, i_63073, Value(fz_63078), listed({listed({Value((-12.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63072, NM(507), SITE(87489))) * 5.0))})}), listed({Value(8.0), made(SHAPE(636), {TX(509)})}), listed({Value(14.0), made(SHAPE(636), {TX(636)})})})}; call(G.people_1164, undefined, t145253, uint32_t(4)); });
}
}
(void)({ const Value t145254 = P15_63075; ({ const Value t145255[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145254, NM(498), SITE(87490), t145255, uint32_t(5)); }); });
(void)({ const Value t145256 = P15_63075; ({ const Value t145257[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145256, NM(498), SITE(87491), t145257, uint32_t(5)); }); });
return undefined;
}
// na 40953
Value w9631(const Call& c) { (void)c;     Value p_63125 = c[0]; 
return ({ const Value t145306 = Value((num(p_63125) * 12.8)); ({ const Value t145307[] = {Value(2.0)}; invoke(t145306, NM(437), SITE(87542), t145307, uint32_t(1)); }); });
}
// n 41656
Value w9751(const Call& c) { (void)c;      
return Value(11.0);
}
// function 42156
Value w9789(const Call& c) { (void)c;   const double peak3_63739 = num(c.fn->held_()[0]);  Value q2_63762 = c[0]; 
return Value(less(element(q2_63762, 0.0), Value(peak3_63739), 1));
}
// function 45002
Value w9979(const Call& c) { (void)c;     Value __65204 = c[0]; Value s2_65205 = c[1]; 
return ({ const Value t151362 = global(NM(122), SITE(91468)); ({ const Value t151363[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9980, "", 2, {s2_65205}, 2))}; invoke(t151362, NM(123), SITE(91469), t151363, uint32_t(2)); }); });
}
// function 45311
Value w10018(const Call& c) { (void)c;     Value R6_65443 = c[0]; 
return Value((truthy(get(R6_65443, NM(621), SITE(91859))) ? 1.0 : 0.0));
}
// cyclists 46472
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65743 = c[0]; Value q2_65744 = c[1]; Value T6_65745 = c[2]; 
if (((less(get(get(K2_65743, NM(207), SITE(92250)), NM(577), SITE(92251)), Value((-3.0)), 0) || less(get(get(K2_65743, NM(504), SITE(92252)), NM(542), SITE(92253)), Value(0.3), 1)) || less(get(get(K2_65743, NM(504), SITE(92254)), NM(608), SITE(92255)), Value(3.0), 0))) {
return undefined;
}
Value g_65746 = ({ const Value t152509[] = {K2_65743, Value(110.0), Value(4.4), Value((num(({ const Value t152510 = T6_65745; ({ const Value t152511[] = {Value(1.0)}; invoke(t152510, NM(61), SITE(92256), t152511, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152509, uint32_t(4)); });
{ double e_65747 = 0.0;
for (; ({ double t152515 = e_65747; (t152515 < (3.0 + double(i32((num(({ const Value t152513 = T6_65745; ({ const Value t152514[] = {Value(2.0)}; invoke(t152513, NM(61), SITE(92257), t152514, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65747 = (e_65747 + 1.0))) {
(void)({ const Value t152516[] = {K2_65743, q2_65744, Value(({ Value t152519 = ({ Value t152517 = get(q2_65744, NM(103), SITE(92258)); add(t152517, get(g_65746, NM(7), SITE(92259))); }); (num(t152519) - (({ Value t152518 = get(g_65746, NM(370), SITE(92260)); (num(t152518) * e_65747); }) * 3.4)); })), get(g_65746, NM(370), SITE(92261)), ({ Value t152520 = get(g_65746, NM(762), SITE(92262)); add(t152520, Value(e_65747)); }), Value(({ double t152521 = e_65747; (t152521 + double(i32(num(get(q2_65744, NM(532), SITE(92263)))) & i32(3.0))); }))}; call(G.cyc_1389, undefined, t152516, uint32_t(6)); });
} }
return undefined;
}
// lookout 46836
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65959 = c[0]; Value q2_65960 = c[1]; Value T6_65961 = c[2]; 
Value P15_65962 = f419(K2_65959, T6_65961, undefined);
(void)({ const Value t153081 = P15_65962; ({ const Value t153082[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153081, NM(210), SITE(92614), t153082, uint32_t(3)); }); });
(void)({ const Value t153083 = P15_65962; ({ const Value t153084[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153083, NM(488), SITE(92615), t153084, uint32_t(5)); }); });
(void)({ const Value t153085 = P15_65962; ({ const Value t153086[] = {({ Arr* t153087 = array(2); t153087->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153087, ({ const Value t153088 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153089[] = {Value(function(w10128, "", 1, {}, 2))}; invoke(t153088, NM(16), SITE(92616), t153089, uint32_t(1)); }); })); Value{t153087}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153085, NM(210), SITE(92617), t153086, uint32_t(3)); }); });
(void)({ const Value t153090 = P15_65962; ({ const Value t153091[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153090, NM(210), SITE(92618), t153091, uint32_t(3)); }); });
if (truthy(({ const Value t153092[] = {K2_65959}; call(G.out_1386, undefined, t153092, uint32_t(1)); }))) {
{ double e_65964 = 0.0;
for (; (e_65964 < 3.0); (e_65964 = (e_65964 + 1.0))) {
{
const Value t153097 = listOf(({ const Value t153094 = T6_65961; ({ const Value t153095[] = {Value(({ double t153096 = (num(get(q2_65960, NM(103), SITE(92619))) - 2.0); (t153096 + (e_65964 * 1.7)); }))}; invoke(t153094, NM(81), SITE(92620), t153095, uint32_t(1)); }); })); Value x_65965 = element(t153097, 0.0); Value y_65966 = element(t153097, 1.0);
(void)({ const Value t153098 = K2_65959; ({ const Value t153099[] = {get(P15_65962, NM(186), SITE(92621)), x_65965, Value((num(y_65966) - (2.9 * num(get(T6_65961, NM(302), SITE(92622)))))), get(T6_65961, NM(302), SITE(92623)), ({ Obj* t153100 = object(8); copyInto(t153100, ({ const Value t153101 = K2_65959; ({ const Value t153102[] = {({ Value t153103 = get(q2_65960, NM(532), SITE(92624)); add(t153103, Value(e_65964)); })}; invoke(t153101, NM(578), SITE(92625), t153102, uint32_t(1)); }); })); t153100->put(NM(588), ({ const Value t153104 = T6_65961; ({ const Value t153105[] = {({ Value t153106 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153106, e_65964); })}; invoke(t153104, NM(204), SITE(92626), t153105, uint32_t(1)); }); })); t153100->put(NM(258), ({ const Value t153107 = T6_65961; ({ const Value t153108[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153107, NM(204), SITE(92627), t153108, uint32_t(1)); }); })); t153100->put(NM(284), ({ const Value t153109 = T6_65961; ({ const Value t153110[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153109, NM(204), SITE(92628), t153110, uint32_t(1)); }); })); t153100->put(NM(84), ((e_65964 == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t153100->put(NM(370), Value((truthy(double(i32(e_65964) & i32(1.0))) ? 1.0 : (-1.0)))); t153100->put(NM(49), get(T6_65961, NM(190), SITE(92629))); t153100->put(NM(507), get(K2_65959, NM(507), SITE(92630))); Value{t153100}; })}; invoke(t153098, NM(1614), SITE(92631), t153099, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153111 = P15_65962; ({ const Value t153112[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153111, NM(488), SITE(92632), t153112, uint32_t(5)); }); });
(void)({ const Value t153113 = P15_65962; ({ const Value t153114[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_65962, NM(190), SITE(92633)), Value(1.0)}; invoke(t153113, NM(210), SITE(92634), t153114, uint32_t(3)); }); });
return undefined;
}
// island 49050
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66517 = c[0]; 
Value w_66518 = get(self, NM(4), SITE(93409));
for (Walk t154288(({ const Value t154289 = w_66518; ({ const Value t154290[] = {Value(((num(s2_66517) - num(get(G.STOP_1423, NM(123), SITE(93410)))) - 50.0)), add(add(s2_66517, get(G.STOP_1423, NM(123), SITE(93411))), Value(50.0))}; invoke(t154289, NM(100), SITE(93412), t154290, uint32_t(2)); }); })); t154288.next();) { Value i_66519 = t154288.now();
if ((equal(get(i_66519, NM(83), SITE(93413)), TX(54)) || equal(get(i_66519, NM(83), SITE(93414)), TX(55)))) {
{
double d_66520 = (num(s2_66517) - num(get(i_66519, NM(103), SITE(93415))));
if (less(Value(std::fabs(d_66520)), add(get(G.STOP_1423, NM(123), SITE(93416)), Value(45.0)), 1)) {
continue;
}
if (less(Value(std::fabs(d_66520)), add(get(G.STOP_1423, NM(123), SITE(93417)), Value(8.0)), 1)) {
return Value(G.ROOM2_1509);
}
double b_66521 = ({ double t154294 = ((((num(({ const Value t154291[] = {Value(d_66520)}; call(G.slip_1428, undefined, t154291, uint32_t(1)); })) * 7.4) - 1.75) - 0.15) - 1.9); (t154294 - num(get(({ const Value t154292 = w_66518; ({ const Value t154293[] = {s2_66517}; invoke(t154292, NM(661), SITE(93418), t154293, uint32_t(1)); }); }), NM(203), SITE(93419)))); });
return Value(((b_66521 > 2.1) ? b_66521 : 0.9));
}
}
}
return null;
}
// safari 50613
Value w10401(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t155408[] = {Value(0.02), Value(1.6)}; call(G.steers_1649, undefined, t155408, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t155409[] = {get(({ const Value t155410[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155410, uint32_t(2)); }), NM(817), SITE(94130)), Value((-0.32)), Value(1.74)}; call(G.placed2_1648, undefined, t155409, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t155411[] = {get(({ const Value t155412[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155412, uint32_t(2)); }), NM(817), SITE(94131)), Value((-1.22)), Value(1.88)}; call(G.placed2_1648, undefined, t155411, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t155413[] = {get(({ const Value t155414[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155414, uint32_t(2)); }), NM(817), SITE(94132)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155413, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t155415[] = {get(({ const Value t155416[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155416, uint32_t(2)); }), NM(817), SITE(94133)), Value((-2.1)), Value(2.02)}; call(G.placed2_1648, undefined, t155415, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// songthaew 50614
Value w10402(const Call& c) { (void)c;      
return ({ const Value t155417 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t155418[] = {Value(function(w10403, "", 1, {}, 2))}; invoke(t155417, NM(16), SITE(94134), t155418, uint32_t(1)); }); });
}
// on14 50682
Value f10410(double e_67217, Value px3_67212, Value pl_67214, double t_67211, Value py2_67213) { Globals& G = *now_; 
return listed({add(px3_67212, Value((num(pl_67214) * num(({ const Value t155443[] = {Value((t_67211 + e_67217))}; call(G.cos_1630, undefined, t155443, uint32_t(1)); }))))), add(add(py2_67213, Value((num(pl_67214) * num(({ const Value t155444[] = {Value((t_67211 + e_67217))}; call(G.sin_1629, undefined, t155444, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_67217) ? (-11.0) : 11.0))});
}
// function 51234
Value w10445(const Call& c) { (void)c;   const Value h4_67312 = c.fn->held_()[0];  Value n3_67313 = c[0]; 
return ({ const Value t155654[] = {({ const Value t155655 = h4_67312; ({ const Value t155656[] = {n3_67313, add(n3_67313, Value(2.0))}; invoke(t155655, NM(74), SITE(94251), t155656, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(94250)), undefined, t155654, uint32_t(2)); });
}
// opens 52413
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value x_67700 = c[0]; Value len3_67701 = c[1]; Value mid6_67702 = c[2]; Value things21_67703 = c[3]; 
return Value(!truthy(get(({ Value t156728 = made(SHAPE(1638), {x_67700, get(G.YARD_1743, NM(1510), SITE(95325)), Value(0.0), len3_67701, Value(0.0), Value(1.8)}); Value t156729 = get(G.YARD_1743, NM(1084), SITE(95326)); f920(t156728, t156729, mid6_67702, ({ Arr* t156725 = array(2); spread(t156725, things21_67703); t156725->push(made(SHAPE(1637), {({ const Value t156726[] = {add(({ Value t156727 = add(x_67700, Value((num(len3_67701) / 2.0))); add(t156727, Value(G.KEEP2_1745)); }), Value(2.25)), get(G.YARD_1743, NM(1510), SITE(95327)), Value(4.5), Value(1.8)}; call(G.box8_1759, undefined, t156726, uint32_t(4)); })})); Value{t156725}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95328))));
}
// tell 54117
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68594 = c[0]; Value how_68595 = c[1]; Value why_68596 = c[2]; Value t158929 = c[3]; if (t158929.undef()) t158929 = Value(0.1); Value wait_68597 = t158929; Value t158930 = c[4]; if (t158930.undef()) t158930 = Value(false); Value beside8_68598 = t158930; 
Value H7_68599 = get(get(self, NM(807), SITE(97555)), NM(1454), SITE(97556));
(void)({ const double t158932 = Jmax(num(({ const Value t158931 = get(o_68594, NM(66), SITE(97557)); truthy(t158931) ? t158931 : Value(0.0); })), 0.9); set(o_68594, NM(66), Value(t158932), SITE(97558)); t158932; });
(void)({ const Value t158933 = get(H7_68599, NM(2177), SITE(97559)); ({ const Value t158934[] = {made(SHAPE(1623), {o_68594, add(wait_68597, Value((0.25 * num(({ const Value t158935 = get(self, NM(807), SITE(97560)); invoke(t158935, NM(1391), SITE(97561), nullptr, uint32_t(0)); }))))), Value(function(w10706, "do", 1, {beside8_68598, H7_68599, how_68595, why_68596, self}, 2))})}; invoke(t158933, NM(2), SITE(97562), t158934, uint32_t(1)); }); });
return undefined;
}
// flee 54161
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68619 = c[0]; Value r4_68620 = c[1]; Value t_68621 = c[2]; Value why_68622 = c[3]; Value how_68623 = c[4]; 
Value T6_68624 = get(self, NM(807), SITE(97638)); Value S44_68625 = get(self, NM(863), SITE(97639)); bool first4_68626 = ({ Value t159003 = get(o_68619, NM(3010), SITE(97640)); equal(t159003, ({ 0.0; undefined; })); });
if (truthy(get(r4_68620, NM(453), SITE(97641)))) {
{
Value q2_68628 = get(r4_68620, NM(453), SITE(97642)); Value was_68629 = get(q2_68628, NM(3010), SITE(97643));
(void)({ const Value t159004 = ({ 0.0; undefined; }); set(q2_68628, NM(2222), t159004, SITE(97644)); t159004; });
(void)({ const double t159005 = 0.0; set(q2_68628, NM(3007), Value(t159005), SITE(97645)); t159005; });
(void)({ const Value t159008 = ({ const Value t159006 = S44_68625; ({ const Value t159007[] = {q2_68628, get(r4_68620, NM(428), SITE(97646))}; invoke(t159006, NM(2222), SITE(97647), t159007, uint32_t(2)); }); }); set(q2_68628, NM(3010), t159008, SITE(97648)); t159008; });
(void)({ const Value t159009 = get(T6_68624, NM(1064), SITE(97649)); ({ const Value t159010[] = {q2_68628, get(q2_68628, NM(3010), SITE(97650)), Value(1.1), Value(true)}; invoke(t159009, NM(2222), SITE(97651), t159010, uint32_t(4)); }); });
if (truthy(({ const bool t159011 = equal(was_68629, ({ 0.0; undefined; })); t159011 ? Value(t159011) : get(r4_68620, NM(762), SITE(97652)); }))) {
{
({ const Value t159012 = get(self, NM(1973), SITE(97653)); const Value t159013 = (truthy(get(r4_68620, NM(762), SITE(97654))) ? TX(11854) : TX(11855)); const Value t159014 = element(t159012, t159013); const double t159015 = (num(t159014) + 1.0); put(t159012, t159013, Value(t159015)); t159015; });
(void)({ const Value t159016 = self; ({ const Value t159017[] = {q2_68628, Value(G.LONG3_1710), TX(11853), Value(0.15)}; invoke(t159016, NM(2356), SITE(97655), t159017, uint32_t(4)); }); });
}
}
if (truthy(get(r4_68620, NM(762), SITE(97656)))) {
(void)({ const Value t159018 = get(get(r4_68620, NM(762), SITE(97657)), NM(442), SITE(97658)); set(q2_68628, NM(3060), t159018, SITE(97659)); t159018; });
}
(void)({ const Value t159019 = add(get(T6_68624, NM(507), SITE(97660)), Value(1.2)); set(q2_68628, NM(3061), t159019, SITE(97661)); t159019; });
(void)({ Value t159021; t159021 = ({ const Value t159022 = self; const Value t159023 = get(t159022, NM(2104), SITE(97662)); if (t159023.none()) goto L159020; ({ const Value t159024[] = {made(SHAPE(1668), {q2_68628, (truthy(get(r4_68620, NM(762), SITE(97663))) ? Value(9.0) : t_68621), ({ const Value t159025 = get(r4_68620, NM(762), SITE(97664)); truthy(t159025) ? t159025 : made(SHAPE(1669), {get(r4_68620, NM(428), SITE(97665)), Value(false)}); }), (truthy(get(r4_68620, NM(762), SITE(97666))) ? TX(11854) : TX(11855))})}; call(t159023, t159022, t159024, uint32_t(1)); }); }); L159020: t159021; });
}
}
Value l_68627 = ({ const Value t159026 = S44_68625; ({ const Value t159027[] = {o_68619, get(r4_68620, NM(522), SITE(97667))}; invoke(t159026, NM(2222), SITE(97668), t159027, uint32_t(2)); }); });
(void)({ const Value t159028 = ({ 0.0; undefined; }); set(o_68619, NM(2222), t159028, SITE(97669)); t159028; });
(void)({ const double t159029 = 0.0; set(o_68619, NM(3007), Value(t159029), SITE(97670)); t159029; });
(void)({ const Value t159030 = l_68627; set(o_68619, NM(3010), t159030, SITE(97671)); t159030; });
(void)({ const Value t159031 = get(r4_68620, NM(442), SITE(97672)); set(o_68619, NM(3060), t159031, SITE(97673)); t159031; });
(void)({ const Value t159032 = (truthy(get(r4_68620, NM(1294), SITE(97675))) ? get(r4_68620, NM(522), SITE(97674)) : ({ 0.0; undefined; })); set(o_68619, NM(3056), t159032, SITE(97676)); t159032; });
(void)({ const Value t159033 = get(T6_68624, NM(1064), SITE(97677)); ({ const Value t159034[] = {o_68619, l_68627, Value(Jmax(0.7, Jmin(3.0, num(add(t_68621, Value(0.5)))))), Value(true)}; invoke(t159033, NM(2222), SITE(97678), t159034, uint32_t(4)); }); });
if ((((!truthy(get(r4_68620, NM(442), SITE(97679))) && (std::fabs((num(l_68627) - Jround(num(l_68627)))) < 0.2)) && less(l_68627, Value((-0.2)), 1)) && less(l_68627, Value((num(({ const Value t159035[] = {get(o_68619, NM(779), SITE(97680)), get(o_68619, NM(370), SITE(97681))}; call(G.lanesOf_300, undefined, t159035, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t159036 = Jround(num(l_68627)); set(o_68619, NM(753), Value(t159036), SITE(97682)); t159036; });
(void)({ const double t159037 = 0.0; set(o_68619, NM(2055), Value(t159037), SITE(97683)); t159037; });
}
}
(void)({ Value t159039; t159039 = ({ const Value t159040 = self; const Value t159041 = get(t159040, NM(2104), SITE(97684)); if (t159041.none()) goto L159038; ({ const Value t159042[] = {made(SHAPE(1668), {o_68619, t_68621, r4_68620, why_68622})}; call(t159041, t159040, t159042, uint32_t(1)); }); }); L159038: t159039; });
if (!first4_68626) {
return undefined;
}
({ const Value t159043 = get(self, NM(1973), SITE(97685)); const Value t159044 = why_68622; const Value t159045 = element(t159043, t159044); const double t159046 = (num(t159045) + 1.0); put(t159043, t159044, Value(t159046)); t159046; });
(void)({ const double t159047 = 1.0; set(self, NM(2450), Value(t159047), SITE(97686)); t159047; });
(void)({ const Value t159048 = why_68622; set(self, NM(1294), t159048, SITE(97687)); t159048; });
if (!equal(how_68623, ({ 0.0; undefined; }))) {
(void)({ const Value t159049 = self; ({ const Value t159050[] = {o_68619, how_68623, TX(11853)}; invoke(t159049, NM(2356), SITE(97688), t159050, uint32_t(3)); }); });
}
return undefined;
}
// pits 57377
Value w10976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70133 = c[0]; Value b_70134 = c[1]; 
Value out10_70135 = Value(array());
{ Value j_70136 = ({ const Value t163379[] = {Value(({ double t163380 = (num(a2_70133) - 14.0); (t163380 / G.CELL8_1903); }))}; call(G.floor_1910, undefined, t163379, uint32_t(1)); });
for (; ({ double t163382 = ({ Value t163381 = j_70136; (num(t163381) * G.CELL8_1903); }); less(Value(t163382), add(b_70134, Value(14.0)), 0); }); (j_70136 = Value((num(j_70136) + 1.0)))) {
for (Walk t163383(({ const Value t163384 = self; ({ const Value t163385[] = {j_70136}; invoke(t163384, NM(1224), SITE(102040), t163385, uint32_t(1)); }); })); t163383.next();) { Value m3_70137 = t163383.now();
if (truthy(({ const Value t163389 = ({ const Value t163387 = get(m3_70137, NM(621), SITE(102041)); !truthy(t163387) ? t163387 : Value(less(({ Value t163386 = get(get(m3_70137, NM(621), SITE(102042)), NM(103), SITE(102043)); add(t163386, get(get(m3_70137, NM(621), SITE(102044)), NM(85), SITE(102045))); }), a2_70133, 1)); }); !truthy(t163389) ? t163389 : Value(less(Value(({ Value t163388 = get(get(m3_70137, NM(621), SITE(102046)), NM(103), SITE(102047)); (num(t163388) - num(get(get(m3_70137, NM(621), SITE(102048)), NM(85), SITE(102049)))); })), b_70134, 0)); }))) {
(void)({ const Value t163390 = out10_70135; ({ const Value t163391[] = {get(m3_70137, NM(621), SITE(102050))}; invoke(t163390, NM(2), SITE(102051), t163391, uint32_t(1)); }); });
}
}
} }
return out10_70135;
}
// macaque 61246
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70551 = c[0]; Value x_70552 = c[1]; Value y_70553 = c[2]; Value m3_70554 = c[3]; Value o_70555 = c[4]; 
return f1149(c2_70551, x_70552, y_70553, m3_70554, o_70555, get(G.KINDS4_2024, NM(3136), SITE(102243)), 0.0);
}
// function 61765
Value w11198(const Call& c) { (void)c;     Value a2_70662 = c[0]; 
return Value((equal(get(a2_70662, NM(1193), SITE(102401)), Value(2.0)) && !truthy(get(a2_70662, NM(1144), SITE(102402)))));
}
// reedy 62751
Value w11263(const Call& c) { (void)c;     Value S44_71015 = c[0]; 
return Value(less(element(get(S44_71015, NM(13), SITE(103110)), 2.0), Value(120.0), 0));
}
// function 63038
Value w11274(const Call& c) { (void)c;   const Value w_71037 = c.fn->held_()[0]; const Value th2_71036 = c.fn->held_()[1]; const Value q2_71038 = c.fn->held_()[2];  Value K2_71039 = c[0]; Value i_71040 = c[1]; Value B14_71041 = c[2]; Value T6_71042 = c[3]; Value box11_71043 = c[4]; 
const Value t165539 = K2_71039; needObject(t165539); Value css12_71044 = get(t165539, NM(479), SITE(103128)); Value L5_71045 = get(t165539, NM(207), SITE(103129)); Value c2_71046 = get(t165539, NM(186), SITE(103130)); Value F6_71047 = ({ const Value t165540[] = {Value(22.0)}; call(box11_71043, undefined, t165540, uint32_t(1)); }); double y_71048 = 4.75;
(void)({ const Value t165541 = c2_71046; invoke(t165541, NM(119), SITE(103131), nullptr, uint32_t(0)); });
(void)({ const Value t165542 = c2_71046; ({ const Value t165543[] = {({ const Value t165544 = B14_71041; ({ const Value t165545[] = {Value((-num(w_71037)))}; invoke(t165544, NM(481), SITE(103132), t165545, uint32_t(1)); }); }), ({ const Value t165546 = B14_71041; ({ const Value t165547[] = {Value(y_71048)}; invoke(t165546, NM(485), SITE(103133), t165547, uint32_t(1)); }); })}; invoke(t165542, NM(326), SITE(103134), t165543, uint32_t(2)); }); });
(void)({ const Value t165548 = c2_71046; ({ const Value t165549[] = {({ const Value t165550 = B14_71041; ({ const Value t165551[] = {w_71037}; invoke(t165550, NM(481), SITE(103135), t165551, uint32_t(1)); }); }), ({ const Value t165552 = B14_71041; ({ const Value t165553[] = {Value(y_71048)}; invoke(t165552, NM(485), SITE(103136), t165553, uint32_t(1)); }); })}; invoke(t165548, NM(276), SITE(103137), t165549, uint32_t(2)); }); });
(void)({ const Value t165554 = c2_71046; ({ const Value t165555[] = {({ const Value t165556 = F6_71047; ({ const Value t165557[] = {w_71037}; invoke(t165556, NM(481), SITE(103138), t165557, uint32_t(1)); }); }), ({ const Value t165558 = F6_71047; ({ const Value t165559[] = {Value(y_71048)}; invoke(t165558, NM(485), SITE(103139), t165559, uint32_t(1)); }); })}; invoke(t165554, NM(276), SITE(103140), t165555, uint32_t(2)); }); });
(void)({ const Value t165560 = c2_71046; ({ const Value t165561[] = {({ const Value t165562 = F6_71047; ({ const Value t165563[] = {Value((-num(w_71037)))}; invoke(t165562, NM(481), SITE(103141), t165563, uint32_t(1)); }); }), ({ const Value t165564 = F6_71047; ({ const Value t165565[] = {Value(y_71048)}; invoke(t165564, NM(485), SITE(103142), t165565, uint32_t(1)); }); })}; invoke(t165560, NM(276), SITE(103143), t165561, uint32_t(2)); }); });
(void)({ const Value t165566 = c2_71046; invoke(t165566, NM(277), SITE(103144), nullptr, uint32_t(0)); });
(void)({ const Value t165572 = ({ const Value t165567[] = {({ const Value t165568 = K2_71039; ({ const Value t165569[] = {({ const Value t165570 = T6_71042; ({ const Value t165571[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t165570, NM(892), SITE(103145), t165571, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_71045, NM(65), SITE(103146)))))}; invoke(t165568, NM(480), SITE(103147), t165569, uint32_t(3)); }); })}; call(css12_71044, undefined, t165567, uint32_t(1)); }); set(c2_71046, NM(27), t165572, SITE(103148)); t165572; });
(void)({ const Value t165573 = c2_71046; invoke(t165573, NM(204), SITE(103149), nullptr, uint32_t(0)); });
(void)({ const Value t165574 = B14_71041; ({ const Value t165575[] = {Value((-num(w_71037))), Value(y_71048), Value((2.0 * num(w_71037))), th2_71036, ({ const Value t165576 = T6_71042; ({ const Value t165577[] = {q2_71038}; invoke(t165576, NM(892), SITE(103150), t165577, uint32_t(1)); }); })}; invoke(t165574, NM(120), SITE(103151), t165575, uint32_t(5)); }); });
(void)({ const Value t165578 = B14_71041; ({ const Value t165579[] = {Value((-num(w_71037))), Value((y_71048 + (num(th2_71036) * 0.32))), Value((2.0 * num(w_71037))), Value((num(th2_71036) * 0.36)), ({ const Value t165580[] = {({ const Value t165581 = T6_71042; ({ const Value t165582[] = {get(T6_71042, NM(1089), SITE(103152))}; invoke(t165581, NM(892), SITE(103153), t165582, uint32_t(1)); }); })}; call(css12_71044, undefined, t165580, uint32_t(1)); }), Value(false)}; invoke(t165578, NM(120), SITE(103154), t165579, uint32_t(6)); }); });
if (less(get(L5_71045, NM(65), SITE(103155)), Value(0.01), 1)) {
{
(void)({ const Value t165586 = ({ const Value t165583[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t165584 = L5_71045; ({ const Value t165585[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t165584, NM(220), SITE(103156), t165585, uint32_t(4)); }); }))))}; call(css12_71044, undefined, t165583, uint32_t(2)); }); set(c2_71046, NM(27), t165586, SITE(103157)); t165586; });
(void)({ const Value t165587 = c2_71046; ({ const Value t165588[] = {({ const Value t165589 = B14_71041; ({ const Value t165590[] = {Value((-num(w_71037)))}; invoke(t165589, NM(481), SITE(103158), t165590, uint32_t(1)); }); }), Value((num(({ const Value t165591 = B14_71041; ({ const Value t165592[] = {Value(y_71048)}; invoke(t165591, NM(485), SITE(103159), t165592, uint32_t(1)); }); })) - 1.0)), Value(({ double t165593 = (2.0 * num(w_71037)); (t165593 * num(get(B14_71041, NM(302), SITE(103160)))); })), Value(1.4)}; invoke(t165587, NM(46), SITE(103161), t165588, uint32_t(4)); }); });
}
}
return undefined;
}
// park 63255
Value w11298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_71132 = get(self, NM(532), SITE(103424)); Value land3_71133 = get(get(get(self, NM(4), SITE(103425)), NM(104), SITE(103426)), NM(843), SITE(103427)); Value R6_71134 = ({ const Value t165944 = ({ Value t165943 = G.PARKED_2121; element(t165943, get(get(get(self, NM(4), SITE(103428)), NM(104), SITE(103429)), NM(80), SITE(103430))); }); truthy(t165944) ? t165944 : get(G.PARKED_2121, NM(816), SITE(103431)); }); Value c2_71135 = get(land3_71133, NM(193), SITE(103432));
(void)({ const Value t165946 = self; Value t165945 = get(t165946, NM(219), SITE(103433)); if (!truthy(t165945)) { t165945 = made(SHAPE(479), {Value(0.0)}); set(t165946, NM(219), t165945, SITE(103434)); } t165945; });
for (Walk t165947(listed({listed({element(R6_71134, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_71134, 1.0), Value((-26.0)), Value(0.55)})})); t165947.next();) { const Value t165948 = listOf(t165947.now()); Value l_71136 = element(t165948, 0.0); Value at19_71137 = element(t165948, 1.0); Value odds_71138 = element(t165948, 2.0);
{
if (less(({ const Value t165949 = self; invoke(t165949, NM(61), SITE(103435), nullptr, uint32_t(0)); }), odds_71138, 1)) {
continue;
}
Value k_71139 = element(l_71136, double(i32(({ Value t165951 = ({ const Value t165950 = self; invoke(t165950, NM(61), SITE(103436), nullptr, uint32_t(0)); }); (num(t165951) * num(lengthOf(l_71136, SITE(103437)))); })) | i32(0.0))); Value rear2_71140 = (equal(k_71139, TX(176)) ? ({ Value t165954 = G.HAULS2_2122; element(t165954, double(i32(({ Value t165953 = ({ const Value t165952 = self; invoke(t165952, NM(61), SITE(103438), nullptr, uint32_t(0)); }); (num(t165953) * num(lengthOf(G.HAULS2_2122, SITE(103439)))); })) | i32(0.0))); }) : TX(2)); Value len3_71141 = get(f884(k_71139, rear2_71140), NM(85), SITE(103440)); Value g_71142 = made(SHAPE(1760), {TX(394), get(G.YARD_1743, NM(807), SITE(103441)), Value(0.0), Value((-2.0)), k_71139, rear2_71140, Value(1.0), len3_71141, ({ Value t165955 = add(get(i_71132, NM(103), SITE(103442)), at19_71137); add(t165955, Value((less(at19_71137, Value(0.0), 1) ? ((num(len3_71141) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_71135, double(i32(({ Value t165957 = ({ const Value t165956 = self; invoke(t165956, NM(61), SITE(103443), nullptr, uint32_t(0)); }); (num(t165957) * num(lengthOf(c2_71135, SITE(103444)))); })) | i32(0.0))), TX(2611), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165958 = self; invoke(t165958, NM(61), SITE(103445), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165959 = get(g_71142, NM(1132), SITE(103446)); set(g_71142, NM(103), t165959, SITE(103447)); t165959; });
Value L5_71143 = (equal(Value(kindOf(get(land3_71133, NM(1569), SITE(103451)))), TX(505)) ? ({ const Value t165960 = land3_71133; ({ const Value t165961[] = {k_71139, get(self, NM(219), SITE(103448))}; invoke(t165960, NM(1569), SITE(103449), t165961, uint32_t(2)); }); }) : ({ Value t165963; t165963 = ({ const Value t165964 = get(land3_71133, NM(1569), SITE(103450)); if (t165964.none()) goto L165962; element(t165964, k_71139); }); L165962: t165963; }));
if (truthy(({ const Value t165967 = L5_71143; !truthy(t165967) ? t165967 : Value(({ Value t165966 = ({ const Value t165965 = self; invoke(t165965, NM(61), SITE(103452), nullptr, uint32_t(0)); }); less(t165966, element(L5_71143, 1.0), 0); })); }))) {
(void)({ const Value t165970 = element(({ const Value t165968[] = {element(L5_71143, 0.0), ({ const Value t165969 = self; invoke(t165969, NM(61), SITE(103453), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165968, uint32_t(2)); }), 0.0); set(g_71142, NM(834), t165970, SITE(103454)); t165970; });
}
(void)({ const Value t165971 = get(self, NM(117), SITE(103455)); ({ const Value t165972[] = {g_71142}; invoke(t165971, NM(2), SITE(103456), t165972, uint32_t(1)); }); });
}
}
return undefined;
}
// function 63403
Value w11320(const Call& c) { (void)c;   const Value q2_71250 = c.fn->held_()[0];  Value e_71252 = c[0]; 
return Value(!equal(e_71252, q2_71250));
}
// behind 63514
Value w11327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71285 = c[0]; Value i_71286 = c[1]; Value things21_71287 = c[2]; Value m3_71288 = c[3]; 
Value b_71289 = ({ const Value t166517 = self; ({ const Value t166518[] = {g_71285, i_71286, m3_71288}; invoke(t166517, NM(148), SITE(104058), t166518, uint32_t(3)); }); });
return Value(!truthy(({ const Value t166519 = things21_71287; ({ const Value t166520[] = {Value(function(w11328, "", 1, {b_71289}, 2))}; invoke(t166519, NM(73), SITE(104059), t166520, uint32_t(1)); }); })));
}
// function 66678
Value w11398(const Call& c) { (void)c;   const Value S44_71489 = c.fn->held_()[0];  Value g_71490 = c[0]; 
return ({ const Value t167355 = get(g_71490, NM(1594), SITE(104686)); !truthy(t167355) ? t167355 : Value(({ Value t167354 = get(g_71490, NM(103), SITE(104687)); less(t167354, get(get(S44_71489, NM(1145), SITE(104688)), NM(103), SITE(104689)), 1); })); });
}
// function 68700
static Sleeper g11457(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71667 = c[0]; 
Value n3_71668 = ({ const Value t168644 = S44_71667; ({ const Value t168645[] = {Value(2.0), Value(3.0)}; invoke(t168644, NM(1137), SITE(105619), t168645, uint32_t(2)); }); }); Value l_71669 = Value(array());
{ double i_71670 = 0.0;
for (; less(Value(i_71670), n3_71668, 0); (i_71670 = (i_71670 + 1.0))) {
{
Value a2_71671 = ({ const Value t168647 = S44_71667; ({ const Value t168648[] = {({ const Value t168649 = S44_71667; ({ const Value t168650[] = {TX(1169), TX(1346), TX(1123)}; invoke(t168649, NM(1137), SITE(105620), t168650, uint32_t(3)); }); }), TX(13)}; invoke(t168647, NM(1138), SITE(105621), t168648, uint32_t(2)); }); });
(void)({ const Value t168651 = a2_71671; const Value t168653 = get(t168651, NM(7), SITE(105622)); const double t168654 = (num(t168653) - (i_71670 * 0.8)); set(t168651, NM(7), Value(t168654), SITE(105623)); t168654; });
(void)({ const Value t168655 = l_71669; ({ const Value t168656[] = {a2_71671}; invoke(t168655, NM(2), SITE(105624), t168656, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t168657 = S44_71667; ({ Arr* t168658 = array(1); spread(t168658, ({ const Value t168659 = l_71669; ({ const Value t168660[] = {Value(function(w11458, "", 2, {S44_71667}, 2))}; invoke(t168659, NM(16), SITE(105625), t168660, uint32_t(1)); }); })); const Value t168658r = invoke(t168657, NM(292), SITE(105626), t168658->a, uint32_t(t168658->n)); keep(t168658); t168658r; }); })});
(void)({ const Value t168661 = l_71669; ({ const Value t168662[] = {Value(function(w11459, "", 1, {}, 2))}; invoke(t168661, NM(21), SITE(105627), t168662, uint32_t(1)); }); });
{ double i_71675 = 0.0;
for (; (i_71675 < 3.0); (i_71675 = (i_71675 + 1.0))) {
{
(void)(co_await Each{({ const Value t168664 = S44_71667; ({ Arr* t168665 = array(2); t168665->push(({ const Value t168666 = element(l_71669, 0.0); ({ const Value t168667[] = {TX(1449), Value(2.6), made(SHAPE(182), {TX(636)})}; invoke(t168666, NM(1140), SITE(105628), t168667, uint32_t(3)); }); })); spread(t168665, ({ const Value t168670 = ({ const Value t168668 = l_71669; ({ const Value t168669[] = {Value(1.0)}; invoke(t168668, NM(74), SITE(105629), t168669, uint32_t(1)); }); }); ({ const Value t168671[] = {Value(function(w11460, "", 1, {S44_71667}, 2))}; invoke(t168670, NM(16), SITE(105630), t168671, uint32_t(1)); }); })); const Value t168665r = invoke(t168664, NM(292), SITE(105631), t168665->a, uint32_t(t168665->n)); keep(t168665); t168665r; }); })});
if (truthy(({ const Value t168672 = S44_71667; ({ const Value t168673[] = {Value(0.5)}; invoke(t168672, NM(124), SITE(105632), t168673, uint32_t(1)); }); }))) {
(void)({ const Value t168674 = S44_71667; ({ const Value t168675[] = {TX(1392), Value((-20.0)), element(l_71669, 0.0)}; invoke(t168674, NM(1122), SITE(105633), t168675, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t168676 = element(l_71669, 0.0); ({ const Value t168677[] = {TX(636), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t168676, NM(1140), SITE(105634), t168677, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168678 = S44_71667; ({ Arr* t168679 = array(1); spread(t168679, ({ const Value t168680 = l_71669; ({ const Value t168681[] = {Value(function(w11461, "", 1, {}, 2))}; invoke(t168680, NM(16), SITE(105635), t168681, uint32_t(1)); }); })); const Value t168679r = invoke(t168678, NM(292), SITE(105636), t168679->a, uint32_t(t168679->n)); keep(t168679); t168679r; }); })});
co_return undefined;
}
Value w11457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68870
Value w11480(const Call& c) { (void)c;     Value N8_71727 = c[0]; 
return Value(less(get(N8_71727, NM(559), SITE(105856)), Value(0.25), 1));
}
// into 70246
static Sleeper g11568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_72008 = c.fn->held_()[0]; const Value g_72007 = c.fn->held_()[1]; Value a2_72015 = c[0]; Value t170117 = c[1]; if (t170117.undef()) t170117 = Value(0.0); Value seat3_72016 = t170117; 
(void)(co_await Each{({ const Value t170118 = a2_72015; ({ const Value t170119[] = {Value(({ Value t170120 = add(get(self, NM(7), SITE(106747)), Value(0.3)); (num(t170120) - (num(seat3_72016) * 0.9)); })), ({ Value t170121 = get(self, NM(271), SITE(106748)); add(t170121, Value((num(seat3_72016) * 0.05))); })}; invoke(t170118, NM(1136), SITE(106749), t170119, uint32_t(2)); }); })});
(void)({ const Value t170122 = L5_72008; ({ const Value t170123[] = {(truthy(({ const Value t170124 = L5_72008; ({ const Value t170125[] = {Value(0.5)}; invoke(t170124, NM(124), SITE(106750), t170125, uint32_t(1)); }); })) ? TX(1523) : TX(1622)), Value((-14.0)), self}; invoke(t170122, NM(1122), SITE(106751), t170123, uint32_t(3)); }); });
(void)({ const bool t170126 = true; set(a2_72015, NM(1144), Value(t170126), SITE(106752)); t170126; });
if (!truthy(seat3_72016)) {
(void)({ const bool t170127 = true; set(g_72007, NM(1175), Value(t170127), SITE(106753)); t170127; });
}
co_return undefined;
}
Value w11568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70298
Value w11577(const Call& c) { (void)c;     Value a2_72031 = c[0]; 
return Value(!truthy(get(a2_72031, NM(1144), SITE(106830))));
}
// function 70378
Value w11585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_72068 = c.fn->held_()[0];  Value a2_72072 = c[0]; Value z_72073 = c[1]; Value dt_72074 = c[2]; Value now5_72075 = c[3]; Value t170342 = c[4]; if (t170342.undef()) t170342 = z_72073; Value car3_72076 = t170342; 
if (truthy(({ const Value t170343 = get(a2_72072, NM(1172), SITE(106946)); !truthy(t170343) ? t170343 : Value(!truthy(get(a2_72072, NM(710), SITE(106947)))); }))) {
(void)({ const Value t170344 = guests2_72068; ({ const Value t170345[] = {get(a2_72072, NM(1172), SITE(106948)), z_72073, dt_72074, now5_72075, car3_72076}; invoke(t170344, NM(2467), SITE(106949), t170345, uint32_t(5)); }); });
}
double sg_72077 = ({ const double t170347 = Jsign((less(({ const Value t170346[] = {Value((num(car3_72076) - num(z_72073)))}; call(G.abs8_2214, undefined, t170346, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_72072, NM(522), SITE(106950))) - num(car3_72076)) : (num(get(a2_72072, NM(522), SITE(106951))) - num(z_72073)))); truthy(t170347) ? t170347 : 1.0; }); Value to2_72078 = ({ Value t170348 = get(a2_72072, NM(522), SITE(106952)); add(t170348, Value(((sg_72077 * 0.8) * num(dt_72074)))); });
if (truthy(({ const bool t170352 = (less(to2_72078, Value(24.6), 1) || less(to2_72078, Value(7.6), 0)); t170352 ? Value(t170352) : ({ const bool t170351 = !truthy(now5_72075); !t170351 ? Value(t170351) : ({ const Value t170349 = self; ({ const Value t170350[] = {get(a2_72072, NM(7), SITE(106953)), to2_72078}; invoke(t170349, NM(1197), SITE(106954), t170350, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t170353 = to2_72078; set(a2_72072, NM(522), t170353, SITE(106955)); t170353; });
(void)({ const double t170354 = 0.7; set(a2_72072, NM(2981), Value(t170354), SITE(106956)); t170354; });
(void)({ Value t170356; t170356 = ({ const Value t170357 = a2_72072; const Value t170358 = get(t170357, NM(1878), SITE(106957)); if (t170358.none()) goto L170355; ({ const Value t170359[] = {Value((0.8 * num(dt_72074))), Value(0.8)}; call(t170358, t170357, t170359, uint32_t(2)); }); }); L170355: t170356; });
return undefined;
}
// function 70662
Value w11634(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_72202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_72220 = c.fn->held_()[1]; const Value w_72203 = c.fn->held_()[2];  Value S44_72222 = c[0]; 
return ({ const Value t170859 = ({ const Value t170856 = ({ const Value t170854 = get(S44_72222, NM(1059), SITE(107493)); !truthy(t170854) ? t170854 : get(get(S44_72222, NM(1059), SITE(107494)), NM(4), SITE(107495)); }); !truthy(t170856) ? t170856 : Value(({ Value t170855 = get(get(S44_72222, NM(1059), SITE(107496)), NM(1121), SITE(107497)); equal(t170855, zn_72202->v); })); }); !truthy(t170859) ? t170859 : Value(({ Value t170858 = ({ const Value t170857[] = {Value((num(get(get(S44_72222, NM(1059), SITE(107498)), NM(7), SITE(107499))) - num(x_72220)))}; call(G.abs8_2214, undefined, t170857, uint32_t(1)); }); less(t170858, Value((num(add(get(get(S44_72222, NM(1059), SITE(107500)), NM(4), SITE(107501)), w_72203)) / 2.0)), 0); })); });
}
// lane 70699
Value w11641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72254 = c[0]; 
Value M7_72255 = get(self, NM(2682), SITE(107552));
return (({ Value t170906 = ({ const Value t170905[] = {Value((num(x_72254) - num(get(M7_72255, NM(7), SITE(107556)))))}; call(G.abs8_2214, undefined, t170905, uint32_t(1)); }); less(t170906, Value((num(get(M7_72255, NM(85), SITE(107557))) / 2.0)), 0); }) ? get(M7_72255, NM(522), SITE(107553)) : Value((30.0 - ({ double t170904 = ({ double t170901 = (30.0 - num(get(M7_72255, NM(522), SITE(107554)))); (t170901 * num(({ const Value t170900[] = {x_72254, Value(14.1)}; call(G.lat_1751, undefined, t170900, uint32_t(2)); }))); }); (t170904 / num(({ const Value t170902[] = {Value(1.0), ({ const Value t170903[] = {get(M7_72255, NM(7), SITE(107555)), Value(14.1)}; call(G.lat_1751, undefined, t170903, uint32_t(2)); })}; call(G.max9_2213, undefined, t170902, uint32_t(2)); }))); }))));
}
// hat 71080
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72634 = c[0]; Value a2_72635 = c[1]; Value x_72636 = c[2]; Value y_72637 = c[3]; Value m3_72638 = c[4]; Value t_72639 = c[5]; Value line10_72640 = c[6]; 
Value P15_72641 = ({ const Value t171512[] = {K2_72634, a2_72635, x_72636, y_72637, m3_72638, line10_72640}; call(G.pen2_2236, undefined, t171512, uint32_t(6)); });
(void)({ const Value t171513 = P15_72641; ({ const Value t171514[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t171515[] = {({ const Value t171516 = get(a2_72635, NM(792), SITE(107927)); truthy(t171516) ? t171516 : TX(825); })}; call(t_72639, undefined, t171515, uint32_t(1)); })}; invoke(t171513, NM(509), SITE(107928), t171514, uint32_t(2)); }); });
return undefined;
}
// boxjack 72927
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2457;
}
// dog 72937
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2479;
}
// stand 72968
Value w11872(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2442;
}
// free 74486
Value w11981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74026 = c[0]; 
(void)({ const Value t174215 = self; const Value t174217 = get(t174215, NM(1576), SITE(109489)); const double t174218 = (num(t174217) - (truthy(get(q2_74026, NM(60), SITE(109493))) ? ({ double t174220 = ({ Value t174219 = get(q2_74026, NM(879), SITE(109490)); (num(t174219) * num(get(q2_74026, NM(1261), SITE(109491)))); }); (t174220 * (truthy(get(q2_74026, NM(129), SITE(109492))) ? 2.0 : 1.0)); }) : 0.0)); set(t174215, NM(1576), Value(t174218), SITE(109494)); t174218; });
(void)({ const Value t174222 = ({ const Value t174221 = null; set(q2_74026, NM(129), t174221, SITE(109495)); t174221; }); set(q2_74026, NM(60), t174222, SITE(109496)); t174222; });
if (equal(({ Value t174224; t174224 = ({ const Value t174225 = get(self, NM(2148), SITE(109497)); if (t174225.none()) goto L174223; get(t174225, NM(779), SITE(109498)); }); L174223: t174224; }), q2_74026)) {
(void)({ const Value t174226 = null; set(self, NM(2148), t174226, SITE(109499)); t174226; });
}
if (equal(({ Value t174228; t174228 = ({ const Value t174229 = get(self, NM(3177), SITE(109500)); if (t174229.none()) goto L174227; get(t174229, NM(779), SITE(109501)); }); L174227: t174228; }), q2_74026)) {
(void)({ const Value t174230 = null; set(self, NM(3177), t174230, SITE(109502)); t174230; });
}
if (equal(get(self, NM(584), SITE(109503)), q2_74026)) {
(void)({ const Value t174231 = null; set(self, NM(584), t174231, SITE(109504)); t174231; });
}
if (equal(get(self, NM(3178), SITE(109505)), q2_74026)) {
{
(void)({ const Value t174232 = null; set(self, NM(3178), t174232, SITE(109506)); t174232; });
(void)({ const double t174233 = 0.0; set(self, NM(2537), Value(t174233), SITE(109507)); t174233; });
}
}
if (truthy(get(q2_74026, NM(923), SITE(109508)))) {
{
(void)({ Value t174234 = get(q2_74026, NM(923), SITE(109509)); f1989(t174234, get(q2_74026, NM(127), SITE(109510))); });
(void)({ const Value t174236 = ({ const Value t174235 = null; set(q2_74026, NM(127), t174235, SITE(109511)); t174235; }); set(q2_74026, NM(923), t174236, SITE(109512)); t174236; });
}
}
if (truthy(get(q2_74026, NM(1326), SITE(109513)))) {
{
(void)({ Value t174237 = get(get(q2_74026, NM(1326), SITE(109514)), NM(923), SITE(109515)); f1989(t174237, get(get(q2_74026, NM(1326), SITE(109516)), NM(127), SITE(109517))); });
(void)({ const Value t174238 = null; set(q2_74026, NM(1326), t174238, SITE(109518)); t174238; });
}
}
if (truthy(get(q2_74026, NM(1325), SITE(109519)))) {
{
(void)({ const Value t174239 = self; ({ const Value t174240[] = {get(q2_74026, NM(1325), SITE(109520))}; invoke(t174239, NM(710), SITE(109521), t174240, uint32_t(1)); }); });
(void)({ const Value t174241 = null; set(q2_74026, NM(1325), t174241, SITE(109522)); t174241; });
}
}
return undefined;
}
// step 75970
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74415 = c[0]; Value dt_74416 = c[1]; 
(void)({ const Value t175646 = K2_74415; set(self, NM(3226), t175646, SITE(110860)); t175646; });
Value o_74417 = get(K2_74415, NM(504), SITE(110861)); Value q2_74418 = ({ const Value t175649 = ({ const Value t175647 = self; ({ const Value t175648[] = {o_74417}; invoke(t175647, NM(754), SITE(110862), t175648, uint32_t(1)); }); }); set(self, NM(779), t175649, SITE(110863)); t175649; }); Value r4_74419 = get(self, NM(1391), SITE(110864));
if (less(dt_74416, Value(0.0), 1)) {
for (Keys t175650(G.RATES2_2405); t175650.next();) { Value k_74420 = t175650.now();
{
Value R6_74421 = element(G.RATES2_2405, k_74420); Value on14_74422 = (truthy(get(o_74417, NM(695), SITE(110866))) ? Value(0.0) : ({ const Value t175651 = R6_74421; ({ const Value t175652[] = {q2_74418}; invoke(t175651, NM(1126), SITE(110865), t175652, uint32_t(1)); }); }));
if (({ Value t175653 = element(get(self, NM(2989), SITE(110867)), k_74420); equal(t175653, ({ 0.0; undefined; })); })) {
(void)({ Value t175657 = get(self, NM(2989), SITE(110872)); ({ const Value t175656 = (truthy(get(R6_74421, NM(177), SITE(110871))) ? ({ const Value t175654[] = {element(get(R6_74421, NM(177), SITE(110868)), 0.0), element(get(R6_74421, NM(177), SITE(110869)), 1.0), call(r4_74419, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175654, uint32_t(3)); }) : Value((({ double t175655 = ((-std::log((1.0 - (0.999 * num(call(r4_74419, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t175655 / num(get(R6_74421, NM(140), SITE(110870)))); }) * 0.7))); put(t175657, k_74420, t175656); t175656; }); });
}
if (less(on14_74422, Value(0.02), 0)) {
continue;
}
(void)({ const Value t175658 = get(self, NM(2989), SITE(110873)); const Value t175659 = k_74420; const Value t175660 = element(t175658, t175659); const double t175661 = (num(t175660) - (num(dt_74416) * num(on14_74422))); put(t175658, t175659, Value(t175661)); t175661; });
if (less(element(get(self, NM(2989), SITE(110874)), k_74420), Value(0.0), 2)) {
{
(void)({ Value t175666 = get(self, NM(2989), SITE(110878)); ({ const double t175665 = ({ Value t175664 = get(R6_74421, NM(1674), SITE(110875)); (num(t175664) - ({ double t175663 = std::log((1.0 - (0.999 * num(call(r4_74419, undefined, nullptr, uint32_t(0)))))); (t175663 * Jmax(10.0, ({ double t175662 = (3600.0 / num(get(R6_74421, NM(140), SITE(110876)))); (t175662 - num(get(R6_74421, NM(1674), SITE(110877)))); }))); })); }); put(t175666, k_74420, Value(t175665)); t175665; }); });
if (less(lengthOf(get(self, NM(117), SITE(110879)), SITE(110880)), Value(9.0), 0)) {
(void)({ const Value t175667 = self; ({ const Value t175668[] = {K2_74415, k_74420}; invoke(t175667, NM(2563), SITE(110881), t175668, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74423 = lengthOf(get(self, NM(117), SITE(110882)), SITE(110883));
for (; truthy(({ const double t175670 = num(i_74423); i_74423 = Value((t175670 - 1.0)); t175670; })); ) {
{
Value e_74424 = ({ Value t175671 = get(self, NM(117), SITE(110884)); element(t175671, i_74423); });
(void)({ const Value t175672 = e_74424; const Value t175674 = get(t175672, NM(174), SITE(110885)); const Value t175675 = add(t175674, dt_74416); set(t175672, NM(174), t175675, SITE(110886)); t175675; });
(void)({ const Value t175676 = e_74424; const Value t175678 = get(t175676, NM(481), SITE(110887)); const Value t175679 = add(t175678, Value((num(({ Value t175682 = get(e_74424, NM(3227), SITE(110888)); add(t175682, Value(({ double t175681 = (0.16 * num(get(e_74424, NM(3228), SITE(110889)))); (t175681 * num(({ const Value t175680[] = {get(e_74424, NM(80), SITE(110890)), Value(3.0), Value((num(get(e_74424, NM(174), SITE(110891))) * 0.9))}; call(G.noise_269, undefined, t175680, uint32_t(3)); }))); }))); })) * num(dt_74416)))); set(t175676, NM(481), t175679, SITE(110892)); t175679; });
Value x_74425 = ({ const Value t175683 = K2_74415; ({ const Value t175684[] = {get(e_74424, NM(481), SITE(110893)), get(e_74424, NM(522), SITE(110894))}; invoke(t175683, NM(523), SITE(110895), t175684, uint32_t(2)); }); }); double pad3_74426 = ({ double t175686 = (5.0 * num(get(K2_74415, NM(116), SITE(110896)))); (t175686 / num(({ Value t175685 = get(e_74424, NM(522), SITE(110897)); add(t175685, get(K2_74415, NM(517), SITE(110898))); }))); });
if (((less(get(e_74424, NM(174), SITE(110899)), Value(45.0), 1) || (less(get(e_74424, NM(370), SITE(110903)), Value(0.0), 0) ? less(x_74425, Value((num(get(get(K2_74415, NM(488), SITE(110900)), NM(7), SITE(110901))) - pad3_74426)), 0) : less(x_74425, add(get(K2_74415, NM(526), SITE(110902)), Value(pad3_74426)), 1))) || (less(get(e_74424, NM(370), SITE(110907)), Value(0.0), 0) ? less(x_74425, add(get(K2_74415, NM(526), SITE(110904)), Value(900.0)), 1) : less(x_74425, Value((num(get(get(K2_74415, NM(488), SITE(110905)), NM(7), SITE(110906))) - 900.0)), 0)))) {
(void)({ const Value t175687 = get(self, NM(117), SITE(110908)); ({ const Value t175688[] = {i_74423, Value(1.0)}; invoke(t175687, NM(540), SITE(110909), t175688, uint32_t(2)); }); });
} else {
if (((equal(get(e_74424, NM(152), SITE(110910)), TX(910)) && !truthy(get(e_74424, NM(2253), SITE(110911)))) && (std::fabs((num(x_74425) - (num(({ Value t175689 = get(get(K2_74415, NM(488), SITE(110912)), NM(7), SITE(110913)); add(t175689, get(K2_74415, NM(526), SITE(110914))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t175690 = true; set(e_74424, NM(2253), Value(t175690), SITE(110915)); t175690; });
(void)({ const Value t175691 = get(self, NM(1457), SITE(110916)); ({ const Value t175692[] = {made(SHAPE(423), {TX(12061), Value((num(get(e_74424, NM(522), SITE(110917))) * 0.6)), Value(0.0)})}; invoke(t175691, NM(2), SITE(110918), t175692, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// cut2 76906
Value w12137(const Call& c) { (void)c;     Value dx_74852 = c[0]; Value dy_74853 = c[1]; Value max13_74854 = c[2]; 
return Value(Jmin(1.0, (num(max13_74854) / ({ const double t177103 = Jhypot(num(dx_74852), num(dy_74853)); truthy(t177103) ? t177103 : 1.0; }))));
}
// blade 77006
Value w12142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74871 = c[0]; Value i_74872 = c[1]; 
Value W9_74873 = get(self, NM(1013), SITE(112054));
if ((!truthy(get(W9_74873, NM(3215), SITE(112055))) || !truthy(get(self, NM(2056), SITE(112056))))) {
return Value(0.0);
}
double u_74874 = ({ Value t177176 = get(W9_74873, NM(1394), SITE(112057)); (num(t177176) * (1.0 + ({ Value t177175 = get(W9_74873, NM(1920), SITE(112058)); (num(t177175) * num(({ const Value t177172 = W9_74873; ({ const Value t177173[] = {Value(({ double t177174 = (num(X_74871) - num(get(W9_74873, NM(103), SITE(112059)))); (t177174 * num(get(self, NM(1009), SITE(112060)))); }))}; invoke(t177172, NM(3215), SITE(112061), t177173, uint32_t(1)); }); }))); }))); }); double l_74875 = (((0.0022 * u_74874) * u_74874) / (1.0 + ((0.0026 * u_74874) * u_74874)));
return Value(((l_74875 < 0.01) ? 0.0 : ({ double t177180 = (l_74875 * num(get(self, NM(2954), SITE(112062)))); (t177180 * (1.0 + (0.4 * std::sin(({ double t177179 = ({ Value t177178 = get(self, NM(507), SITE(112063)); (num(t177178) * (4.4 + (0.8 * num(({ const Value t177177[] = {Value((num(i_74872) * 0.37))}; call(G.frac2_2411, undefined, t177177, uint32_t(1)); }))))); }); (t177179 + (num(i_74872) * 1.7)); }))))); })));
}
// P22 77878
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value d_75728 = c[0]; 
Value q2_75729 = ({ const Value t178607 = G.paths_2427; ({ const Value t178608[] = {d_75728}; invoke(t178607, NM(75), SITE(113297), t178608, uint32_t(1)); }); });
if (!truthy(q2_75729)) {
(void)({ const Value t178609 = G.paths_2427; ({ const Value t178610[] = {d_75728, (q2_75729 = ({ const Value t178611[] = {d_75728}; construct(global(NM(274), SITE(113298)), t178611, uint32_t(1)); }))}; invoke(t178609, NM(76), SITE(113299), t178610, uint32_t(2)); }); });
}
return q2_75729;
}
// function 79226
Value w12379(const Call& c) { (void)c;     Value l_76331 = c[0]; 
return Value(less(lengthOf(l_76331, SITE(114115)), Value(4.0), 1));
}
// dustOf 79684
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value w_76380 = c[0]; 
Value d_76381 = ({ const Value t180134 = G.all_2549; ({ const Value t180135[] = {w_76380}; invoke(t180134, NM(75), SITE(114127), t180135, uint32_t(1)); }); });
if (!truthy(d_76381)) {
(void)({ const Value t180136 = G.all_2549; ({ const Value t180137[] = {w_76380, (d_76381 = construct(G.Dust_2556, nullptr, uint32_t(0)))}; invoke(t180136, NM(76), SITE(114128), t180137, uint32_t(2)); }); });
}
return d_76381;
}
// drag 79758
Value w12402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76428 = c[0]; Value X_76429 = c[1]; Value z_76430 = c[2]; Value v_76431 = c[3]; Value ds_76432 = c[4]; Value force2_76433 = c[5]; Value col_76434 = c[6]; Value dir_76435 = c[7]; Value wide4_76436 = c[8]; Value t180222 = c[9]; if (t180222.undef()) t180222 = Value(false); Value mist5_76437 = t180222; 
if (less(force2_76433, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76438 = get(self, NM(1391), SITE(114169)); double a2_76439 = std::fabs(num(v_76431)); Value e_76440 = ({ const Value t180225 = ({ const Value t180223 = get(self, NM(3025), SITE(114170)); ({ const Value t180224[] = {add(TX(75), who3_76428)}; invoke(t180223, NM(75), SITE(114171), t180224, uint32_t(1)); }); }); truthy(t180225) ? t180225 : listed({call(rnd5_76438, undefined, nullptr, uint32_t(0)), call(rnd5_76438, undefined, nullptr, uint32_t(0))}); }); double f3_76441 = (0.42 + (0.58 * num(force2_76433)));
(void)({ const Value t180226 = e_76440; const Value t180227 = Value(0.0); const Value t180228 = element(t180226, t180227); const Value t180229 = add(t180228, Value(({ double t180230 = (2.9 * num(ds_76432)); (t180230 * Jmin(1.0, (num(force2_76433) * 1.7))); }))); put(t180226, t180227, t180229); t180229; });
(void)({ const Value t180231 = e_76440; const Value t180232 = Value(1.0); const Value t180233 = element(t180231, t180232); const Value t180234 = add(t180233, Value(({ double t180235 = ((0.22 + (9.0 / Jmax(12.0, a2_76439))) * num(ds_76432)); (t180235 * Jmin(1.0, (num(force2_76433) * 1.5))); }))); put(t180231, t180232, t180234); t180234; });
(void)({ const Value t180236 = get(self, NM(3025), SITE(114172)); ({ const Value t180237[] = {add(TX(75), who3_76428), e_76440}; invoke(t180236, NM(76), SITE(114173), t180237, uint32_t(2)); }); });
Value put7_76443 = Value(function(w12404, "put7", 1, {X_76429, dir_76435, rnd5_76438, ds_76432, col_76434, self}, 2));
if (truthy(mist5_76437)) {
{
{ double n3_76447 = f12403(0.0, e_76440, rnd5_76438);
for (; (({ const double t180239 = n3_76447; n3_76447 = (t180239 - 1.0); t180239; }) > 0.0); ) {
(void)({ const Value t180240[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180241 = ((less(call(rnd5_76438, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76436)); (t180241 * (0.85 + (0.5 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76431) * (0.15 + (0.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76443, undefined, t180240, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76448 = f12403(0.0, e_76440, rnd5_76438);
for (; (({ const double t180243 = n3_76448; n3_76448 = (t180243 - 1.0); t180243; }) > 0.0); ) {
(void)({ const Value t180244[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180245 = ((less(call(rnd5_76438, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76436)); (t180245 * (0.85 + (0.4 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76431) * (0.1 + (0.22 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(({ double t180247 = (0.4 + (0.8 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))); (t180247 * num(({ const Value t180246[] = {Value((a2_76439 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp11_2547, undefined, t180246, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76439)) * (0.7 + (0.5 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76439) * f3_76441)), Value(((1.45 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441))})}; call(put7_76443, undefined, t180244, uint32_t(1)); });
} }
{ double n3_76449 = f12403(1.0, e_76440, rnd5_76438);
for (; (({ const double t180249 = n3_76449; n3_76449 = (t180249 - 1.0); t180249; }) > 0.0); ) {
(void)({ const Value t180250[] = {made(SHAPE(1879), {add(z_76430, Value(({ double t180251 = (num(call(rnd5_76438, undefined, nullptr, uint32_t(0))) - 0.5); (t180251 * ((num(wide4_76436) * 2.2) + 0.3)); }))), Value((num(v_76431) * (0.1 + (0.2 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441)), Value(({ double t180252 = (1.5 + (1.9 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))); (t180252 * (0.55 + (0.45 * num(force2_76433)))); })), Value((0.4 + (0.22 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76441) * (0.7 + (0.6 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76439) * f3_76441)), Value(((1.7 + (1.3 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))) * f3_76441))})}; call(put7_76443, undefined, t180250, uint32_t(1)); });
} }
return undefined;
}
// kept8 81251
Value w12480(const Call& c) { (void)c;     Value K2_76870 = c[0]; Value key7_76871 = c[1]; Value x_76872 = c[2]; Value y_76873 = c[3]; Value m3_76874 = c[4]; Value box11_76875 = c[5]; Value paint4_76876 = c[6]; Value mk_76877 = c[7]; 
return (truthy(get(K2_76870, NM(400), SITE(114750))) ? ({ const Value t181088 = K2_76870; ({ const Value t181089[] = {key7_76871, x_76872, y_76873, m3_76874, box11_76875, paint4_76876, mk_76877}; invoke(t181088, NM(400), SITE(114749), t181089, uint32_t(7)); }); }) : ({ const Value t181090[] = {K2_76870, ({ const Value t181091[] = {K2_76870}; call(mk_76877, undefined, t181091, uint32_t(1)); })}; call(paint4_76876, undefined, t181090, uint32_t(2)); }));
}
// function 81777
Value w12510(const Call& c) { (void)c;     Value r4_77082 = c[0]; 
return get(r4_77082, NM(699), SITE(115089));
}
// function 87500
Value w12596(const Call& c) { (void)c;   const Value x_77661 = c.fn->held_()[0];  Value q2_77663 = c[0]; 
return Value(equal(element(q2_77663, 0.0), x_77661));
}
// draw 88041
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K3_78031 = c[0]; Value l_78032 = c[1]; Value T6_78033 = c[2]; 
Value q2_78034 = ({ const Value t183855 = l_78032; ({ const Value t183856[] = {Value(function(w12649, "", 1, {K3_78031}, 2))}; invoke(t183855, NM(70), SITE(116481), t183856, uint32_t(1)); }); });
if (truthy(lengthOf(q2_78034, SITE(116482)))) {
(void)({ const Value t183857[] = {K3_78031, q2_78034, T6_78033}; call(G.terrace2_2746, undefined, t183857, uint32_t(3)); });
}
return undefined;
}
// over8 88498
Value w12708(const Call& c) { (void)c;     Value first4_78312 = c[0]; 
return Value(function(w12709, "", 9, {first4_78312}, 2));
}
// function 88533
Value w12716(const Call& c) { (void)c;     Value R6_78361 = c[0]; 
return Value((truthy(get(R6_78361, NM(1986), SITE(116968))) ? 1.0 : 0.0));
}
// heartsOf2 88698
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value world_78446 = c[0]; Value t_78447 = c[1]; 
if (({ Value t184819 = get(t_78447, NM(2930), SITE(117050)); equal(t184819, ({ 0.0; undefined; })); })) {
(void)({ const Value t184821 = ({ const Value t184820[] = {world_78446, t_78447}; call(G.middle_2791, undefined, t184820, uint32_t(2)); }); set(t_78447, NM(2930), t184821, SITE(117051)); t184821; });
}
return (truthy(get(t_78447, NM(2930), SITE(117053))) ? listed({get(t_78447, NM(2930), SITE(117052))}) : Value(array()));
}
// cypress 89810
Value w12838(const Call& c) { (void)c;     Value set8_78838 = c[0]; Value h4_78839 = c[1]; Value S44_78840 = c[2]; 
return ({ const Value t185577[] = {Value(4.0), Value(function(w12839, "", 1, {h4_78839}, 2))}; call(set8_78838, undefined, t185577, uint32_t(2)); });
}
// slide2 89927
Value w12849(const Call& c) { (void)c;     Value d_78888 = c[0]; Value dx_78889 = c[1]; 
return ({ const Value t185758 = d_78888; ({ const Value t185759[] = {regex(TX(12496), "g"), Value(function(w12850, "", 3, {dx_78889}, 2))}; invoke(t185758, NM(1662), SITE(117652), t185759, uint32_t(2)); }); });
}
// solar 90871
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79291 = c[0]; Value i_79292 = c[1]; Value T6_79293 = c[2]; 
const Value t186675 = K2_79291; needObject(t186675); Value c2_79294 = get(t186675, NM(186), SITE(118130)); Value css12_79295 = get(t186675, NM(479), SITE(118131)); Value L5_79296 = get(t186675, NM(207), SITE(118132)); Value sun_79297 = get(L5_79296, NM(501), SITE(118133));
(void)({ const double t186676 = 0.8; set(get(K2_79291, NM(186), SITE(118134)), NM(290), Value(t186676), SITE(118135)); t186676; });
{ double j_79298 = 0.0;
for (; (j_79298 < 3.0); (j_79298 = (j_79298 + 1.0))) {
{
Value x_79299 = ({ const Value t186678 = K2_79291; ({ const Value t186679[] = {({ Value t186683 = ({ Value t186680 = get(i_79292, NM(103), SITE(118136)); add(t186680, Value(((j_79298 - 1.0) * 900.0))); }); add(t186683, Value((200.0 * num(({ const Value t186681 = T6_79293; ({ const Value t186682[] = {Value(j_79298)}; invoke(t186681, NM(61), SITE(118137), t186682, uint32_t(1)); }); }))))); }), get(i_79292, NM(522), SITE(118138))}; invoke(t186678, NM(523), SITE(118139), t186679, uint32_t(2)); }); }); Value P15_79300 = ({ const Value t186684[] = {K2_79291, x_79299, get(T6_79293, NM(8), SITE(118140)), Value((num(get(T6_79293, NM(302), SITE(118141))) * 1.5)), get(T6_79293, NM(49), SITE(118142))}; call(G.pen4_2849, undefined, t186684, uint32_t(5)); });
(void)({ const Value t186688 = ({ const Value t186685[] = {({ const Value t186686 = K2_79291; ({ const Value t186687[] = {get(L5_79296, NM(506), SITE(118143)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_79296, NM(502), SITE(118144)))))}; invoke(t186686, NM(480), SITE(118145), t186687, uint32_t(3)); }); }), Value(0.7)}; call(css12_79295, undefined, t186685, uint32_t(2)); }); set(c2_79294, NM(27), t186688, SITE(118146)); t186688; });
{ double e_79301 = 0.0;
for (; (e_79301 < 26.0); (e_79301 = (e_79301 + 1.0))) {
{
double a2_79302 = ((e_79301 - 12.5) * 22.0);
(void)({ const Value t186690 = c2_79294; ({ const Value t186691[] = {({ const Value t186692 = P15_79300; ({ const Value t186693[] = {Value(a2_79302)}; invoke(t186692, NM(481), SITE(118147), t186693, uint32_t(1)); }); }), ({ const Value t186694 = P15_79300; ({ const Value t186695[] = {Value(((-1.0) - (6.0 * num(({ const Value t186696[] = {Value(e_79301), Value(3.0)}; call(G.hash_268, undefined, t186696, uint32_t(2)); })))))}; invoke(t186694, NM(485), SITE(118148), t186695, uint32_t(1)); }); }), Value((15.0 * num(get(P15_79300, NM(302), SITE(118149))))), Value(1.1)}; invoke(t186690, NM(46), SITE(118150), t186691, uint32_t(4)); }); });
}
} }
(void)({ const Value t186697 = P15_79300; ({ const Value t186698[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t186699 = T6_79293; ({ const Value t186700[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t186699, NM(484), SITE(118151), t186700, uint32_t(1)); }); })}; invoke(t186697, NM(487), SITE(118152), t186698, uint32_t(2)); }); });
(void)({ const Value t186701 = P15_79300; ({ const Value t186702[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_79297, Value(0.2), 1) ? ({ const Value t186703[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_79297))))}; call(css12_79295, undefined, t186703, uint32_t(2)); }) : ({ const Value t186704 = T6_79293; ({ const Value t186705[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t186704, NM(484), SITE(118153), t186705, uint32_t(1)); }); }))}; invoke(t186701, NM(488), SITE(118154), t186702, uint32_t(5)); }); });
if (less(sun_79297, Value(0.2), 1)) {
(void)({ const Value t186706[] = {K2_79291, x_79299, ({ const Value t186707 = P15_79300; ({ const Value t186708[] = {Value(131.0)}; invoke(t186707, NM(485), SITE(118155), t186708, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_79297)))}; call(G.glow2_2850, undefined, t186706, uint32_t(6)); });
}
(void)({ const Value t186709 = T6_79293; ({ const Value t186710[] = {Value(({ double t186713 = ((j_79298 - 1.0) * 900.0); (t186713 + (200.0 * num(({ const Value t186711 = T6_79293; ({ const Value t186712[] = {Value(j_79298)}; invoke(t186711, NM(61), SITE(118156), t186712, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t186709, NM(24), SITE(118157), t186710, uint32_t(2)); }); });
}
} }
return undefined;
}
// freight 91164
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79459 = c[0]; Value i_79460 = c[1]; Value T6_79461 = c[2]; 
const Value t187405 = K2_79459; needObject(t187405); Value c2_79462 = get(t187405, NM(186), SITE(118593)); Value css12_79463 = get(t187405, NM(479), SITE(118594)); Value L5_79464 = get(t187405, NM(207), SITE(118595)); const Value t187406 = T6_79461; needObject(t187406); Value r4_79465 = get(t187406, NM(61), SITE(118596)); const Value t187407 = f532(i_79460, get(K2_79459, NM(507), SITE(118597))); needObject(t187407); Value X0_79466 = get(t187407, NM(7), SITE(118598)); Value dir_79467 = get(t187407, NM(370), SITE(118599)); Value n3_79468 = get(t187407, NM(126), SITE(118600)); Value span7_79469 = get(t187407, NM(604), SITE(118601)); double engines_79470 = (2.0 + double(i32((num(({ const Value t187408[] = {Value(5.0)}; call(r4_79465, undefined, t187408, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79471 = 20.4; Value z_79472 = get(i_79460, NM(522), SITE(118602)); double m3_79473 = ({ Value t187409 = get(K2_79459, NM(116), SITE(118603)); (num(t187409) / num(add(z_79472, get(K2_79459, NM(517), SITE(118604))))); }); Value kind3_79474 = (less(({ const Value t187411[] = {Value(6.0)}; call(r4_79465, undefined, t187411, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t187410[] = {Value(6.0)}; call(r4_79465, undefined, t187410, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79475 = (L1_79471 * m3_79473);
double first4_79476 = (std::floor(((less(dir_79467, Value(0.0), 1) ? (num(X0_79466) - num(({ Value t187415 = get(K2_79459, NM(103), SITE(118605)); add(t187415, Value((({ Value t187414 = get(K2_79459, NM(526), SITE(118606)); (num(t187414) - num(({ const Value t187412 = K2_79459; ({ const Value t187413[] = {get(K2_79459, NM(103), SITE(118607)), z_79472}; invoke(t187412, NM(523), SITE(118608), t187413, uint32_t(2)); }); }))); }) / m3_79473))); }))) : (({ Value t187419 = get(K2_79459, NM(103), SITE(118609)); (num(t187419) - (({ Value t187418 = ({ const Value t187416 = K2_79459; ({ const Value t187417[] = {get(K2_79459, NM(103), SITE(118610)), z_79472}; invoke(t187416, NM(523), SITE(118611), t187417, uint32_t(2)); }); }); (num(t187418) - num(get(get(K2_79459, NM(488), SITE(118612)), NM(7), SITE(118613)))); }) / m3_79473)); }) - num(X0_79466))) / (L1_79471 + 0.8))) - 2.0);
(void)(first4_79476 = Jmax(0.0, first4_79476));
(void)({ const double t187420 = 0.7; set(c2_79462, NM(290), Value(t187420), SITE(118614)); t187420; });
Value cont_79477 = ({ const Value t187421 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t187422[] = {Value(function(w12954, "", 1, {T6_79461}, 2))}; invoke(t187421, NM(16), SITE(118615), t187422, uint32_t(1)); }); }); Value steel_79478 = ({ const Value t187423 = T6_79461; ({ const Value t187424[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t187423, NM(484), SITE(118616), t187424, uint32_t(1)); }); });
{ double j_79480 = first4_79476;
for (; less(Value(j_79480), n3_79468, 0); (j_79480 = (j_79480 + 1.0))) {
{
double wx_79481 = (num(X0_79466) - ((num(dir_79467) * j_79480) * (L1_79471 + 0.8))); Value x_79482 = ({ const Value t187426 = K2_79459; ({ const Value t187427[] = {Value(wx_79481), z_79472}; invoke(t187426, NM(523), SITE(118617), t187427, uint32_t(2)); }); });
if ((less(dir_79467, Value(0.0), 1) ? less(x_79482, Value((num(get(get(K2_79459, NM(488), SITE(118618)), NM(7), SITE(118619))) - W9_79475)), 0) : less(x_79482, add(get(K2_79459, NM(526), SITE(118620)), Value(W9_79475)), 1))) {
break;
}
if ((less(dir_79467, Value(0.0), 1) ? less(x_79482, add(get(K2_79459, NM(526), SITE(118621)), Value(W9_79475)), 1) : less(x_79482, Value((num(get(get(K2_79459, NM(488), SITE(118622)), NM(7), SITE(118623))) - W9_79475)), 0))) {
continue;
}
if (({ double t187428 = std::fabs((wx_79481 - num(get(i_79460, NM(103), SITE(118624))))); (t187428 > ((num(span7_79469) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t187430 = (1.0 - num(({ const Value t187429[] = {Value(std::fabs((wx_79481 - num(get(i_79460, NM(103), SITE(118625)))))), Value(((num(span7_79469) / 2.0) - 460.0)), Value(((num(span7_79469) / 2.0) - 60.0))}; call(G.ease_267, undefined, t187429, uint32_t(3)); }))); set(c2_79462, NM(30), Value(t187430), SITE(118626)); t187430; });
double y_79483 = (num(({ const Value t187431 = K2_79459; ({ const Value t187432[] = {({ const Value t187433 = get(K2_79459, NM(104), SITE(118627)); ({ const Value t187434[] = {Value(wx_79481), z_79472}; invoke(t187433, NM(81), SITE(118628), t187434, uint32_t(2)); }); }), z_79472}; invoke(t187431, NM(524), SITE(118629), t187432, uint32_t(2)); }); })) - (0.5 * m3_79473)); Value P15_79484 = ({ const Value t187435[] = {K2_79459, x_79482, Value(y_79483), Value(m3_79473), get(T6_79461, NM(49), SITE(118630)), dir_79467}; call(G.pen4_2849, undefined, t187435, uint32_t(6)); }); double h4_79485 = (L1_79471 / 2.0);
if ((j_79480 < engines_79470)) {
{
(void)({ const Value t187436 = P15_79484; ({ const Value t187437[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.9), steel_79478}; invoke(t187436, NM(488), SITE(118631), t187437, uint32_t(5)); }); });
(void)({ const Value t187438 = P15_79484; ({ const Value t187439[] = {listed({listed({Value((-h4_79485)), Value(1.4)}), listed({Value((-h4_79485)), Value(4.0)}), listed({Value((h4_79485 - 4.6)), Value(4.0)}), listed({Value((h4_79485 - 4.4)), Value(4.5)}), listed({Value((h4_79485 - 2.0)), Value(4.5)}), listed({Value((h4_79485 - 1.6)), Value(3.0)}), listed({Value((h4_79485 - 0.2)), Value(2.7)}), listed({Value((h4_79485 - 0.2)), Value(1.4)})}), ({ const Value t187440 = T6_79461; ({ const Value t187441[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t187440, NM(484), SITE(118632), t187441, uint32_t(1)); }); })}; invoke(t187438, NM(487), SITE(118633), t187439, uint32_t(2)); }); });
(void)({ const Value t187442 = P15_79484; ({ const Value t187443[] = {Value((-h4_79485)), Value(1.4), Value((L1_79471 - 0.2)), Value(0.7), ({ const Value t187444 = T6_79461; ({ const Value t187445[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t187444, NM(484), SITE(118634), t187445, uint32_t(1)); }); }), Value(false)}; invoke(t187442, NM(488), SITE(118635), t187443, uint32_t(6)); }); });
(void)({ const Value t187446 = P15_79484; ({ const Value t187447[] = {Value((h4_79485 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t187448[] = {G.BLACK9_2844, Value(0.7)}; call(css12_79463, undefined, t187448, uint32_t(2)); }), Value(false)}; invoke(t187446, NM(488), SITE(118636), t187447, uint32_t(6)); }); });
if ((m3_79473 > 1.0)) {
(void)({ const Value t187449 = P15_79484; ({ const Value t187450[] = {listed({listed({listed({Value(((-h4_79485) + 1.0)), Value(3.5)}), listed({Value((h4_79485 - 5.4)), Value(3.5)})})}), ({ const Value t187451[] = {G.BLACK9_2844, Value(0.3)}; call(css12_79463, undefined, t187451, uint32_t(2)); }), Value(0.7)}; invoke(t187449, NM(210), SITE(118637), t187450, uint32_t(3)); }); });
}
if (!truthy(j_79480)) {
{
(void)({ const Value t187453 = ({ const Value t187452[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79464, NM(65), SITE(118638))))))}; call(css12_79463, undefined, t187452, uint32_t(2)); }); set(c2_79462, NM(27), t187453, SITE(118639)); t187453; });
(void)({ const Value t187454 = c2_79462; ({ const Value t187455[] = {Value((num(({ const Value t187456 = P15_79484; ({ const Value t187457[] = {Value((h4_79485 - 0.9))}; invoke(t187456, NM(481), SITE(118640), t187457, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t187458 = P15_79484; ({ const Value t187459[] = {Value(3.2)}; invoke(t187458, NM(485), SITE(118641), t187459, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t187454, NM(46), SITE(118642), t187455, uint32_t(4)); }); });
if (less(get(L5_79464, NM(65), SITE(118643)), Value(0.01), 1)) {
(void)({ const Value t187460[] = {K2_79459, ({ const Value t187461 = P15_79484; ({ const Value t187462[] = {Value(h4_79485)}; invoke(t187461, NM(481), SITE(118644), t187462, uint32_t(1)); }); }), ({ const Value t187463 = P15_79484; ({ const Value t187464[] = {Value(3.0)}; invoke(t187463, NM(485), SITE(118645), t187464, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79464, NM(65), SITE(118646)))))}; call(G.glow2_2850, undefined, t187460, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79474, TX(71)) || (Jmod(j_79480, 9.0) < 3.0))) {
{
(void)({ const Value t187465 = P15_79484; ({ const Value t187466[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.5), steel_79478, Value(false)}; invoke(t187465, NM(488), SITE(118647), t187466, uint32_t(6)); }); });
Value a2_79486 = ({ const Value t187467[] = {Value((10.0 + j_79480))}; call(r4_79465, undefined, t187467, uint32_t(1)); }); bool one11_79487 = less(a2_79486, Value(0.16), 0);
(void)({ const Value t187468 = P15_79484; ({ const Value t187469[] = {Value(((-h4_79485) + 0.7)), Value(0.8), Value((L1_79471 - 1.4)), Value(2.6), element(cont_79477, double(i32((num(({ const Value t187470[] = {Value((20.0 + j_79480))}; call(r4_79465, undefined, t187470, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187468, NM(488), SITE(118648), t187469, uint32_t(5)); }); });
if (!one11_79487) {
(void)({ const Value t187471 = P15_79484; ({ const Value t187472[] = {Value((((-h4_79485) + 0.7) + (less(a2_79486, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79471 - 1.4) - (less(a2_79486, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79477, double(i32((num(({ const Value t187473[] = {Value((60.0 + j_79480))}; call(r4_79465, undefined, t187473, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187471, NM(488), SITE(118649), t187472, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79474, TX(12533))) {
{
(void)({ const Value t187474 = P15_79484; ({ const Value t187475[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.5), steel_79478, Value(false)}; invoke(t187474, NM(488), SITE(118650), t187475, uint32_t(6)); }); });
(void)({ const Value t187476 = P15_79484; ({ const Value t187477[] = {listed({listed({Value(((-h4_79485) + 1.0)), Value(1.4)}), listed({Value(((-h4_79485) + 1.0)), Value(3.6)}), listed({Value(((-h4_79485) + 2.0)), Value(4.1)}), listed({Value((h4_79485 - 2.0)), Value(4.1)}), listed({Value((h4_79485 - 1.0)), Value(3.6)}), listed({Value((h4_79485 - 1.0)), Value(1.4)}), listed({Value((h4_79485 - 2.0)), Value(1.0)}), listed({Value(((-h4_79485) + 2.0)), Value(1.0)})}), element(cont_79477, (truthy(Jmod(j_79480, 5.0)) ? 6.0 : 4.0))}; invoke(t187476, NM(487), SITE(118651), t187477, uint32_t(2)); }); });
(void)({ const Value t187478 = P15_79484; ({ const Value t187479[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79478, Value(false)}; invoke(t187478, NM(488), SITE(118652), t187479, uint32_t(6)); }); });
}
} else {
(void)({ const Value t187480 = P15_79484; ({ const Value t187481[] = {listed({listed({Value(((-h4_79485) + 0.4)), Value(4.3)}), listed({Value((h4_79485 - 0.4)), Value(4.3)}), listed({Value((h4_79485 - 0.4)), Value(2.0)}), listed({Value((h4_79485 - 3.0)), Value(0.8)}), listed({Value(((-h4_79485) + 3.0)), Value(0.8)}), listed({Value(((-h4_79485) + 0.4)), Value(2.0)})}), element(cont_79477, (truthy(Jmod(j_79480, 4.0)) ? 4.0 : 5.0))}; invoke(t187480, NM(487), SITE(118653), t187481, uint32_t(2)); }); });
}
}
}
(void)({ const Value t187482 = steel_79478; set(c2_79462, NM(27), t187482, SITE(118654)); t187482; });
(void)({ const Value t187483 = c2_79462; ({ const Value t187484[] = {Value((num(({ const Value t187485 = P15_79484; ({ const Value t187486[] = {Value(0.0)}; invoke(t187485, NM(481), SITE(118655), t187486, uint32_t(1)); }); })) - (0.42 * W9_79475))), Value((y_79483 - (0.5 * m3_79473))), Value((0.14 * W9_79475)), Value((0.7 * m3_79473))}; invoke(t187483, NM(46), SITE(118656), t187484, uint32_t(4)); }); });
(void)({ const Value t187487 = c2_79462; ({ const Value t187488[] = {add(({ const Value t187489 = P15_79484; ({ const Value t187490[] = {Value(0.0)}; invoke(t187489, NM(481), SITE(118657), t187490, uint32_t(1)); }); }), Value((0.28 * W9_79475))), Value((y_79483 - (0.5 * m3_79473))), Value((0.14 * W9_79475)), Value((0.7 * m3_79473))}; invoke(t187487, NM(46), SITE(118658), t187488, uint32_t(4)); }); });
}
} }
(void)({ const double t187491 = 1.0; set(c2_79462, NM(30), Value(t187491), SITE(118659)); t187491; });
return undefined;
}
// bikers 91375
Value w12989(const Call& c) { (void)c;     Value K2_79645 = c[0]; Value q2_79646 = c[1]; Value T6_79647 = c[2]; 
double n3_79648 = (2.0 + double(i32((num(({ const Value t187894 = T6_79647; ({ const Value t187895[] = {Value(1.0)}; invoke(t187894, NM(61), SITE(118966), t187895, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79649 = 0.0;
for (; (j_79649 < n3_79648); (j_79649 = (j_79649 + 1.0))) {
(void)({ const Value t187897 = K2_79645; ({ const Value t187898[] = {made(SHAPE(521), {TX(259), ({ Value t187899 = get(q2_79646, NM(103), SITE(118967)); add(t187899, Value((j_79649 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187902 = listed({TX(12582), TX(12583), TX(11747), TX(12584)}); element(t187902, double(i32((num(({ const Value t187900 = T6_79647; ({ const Value t187901[] = {Value((10.0 + j_79649))}; invoke(t187900, NM(61), SITE(118968), t187901, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79646, NM(522), SITE(118969)), get(get(K2_79645, NM(515), SITE(118970)), NM(42), SITE(118971))}; invoke(t187897, NM(1604), SITE(118972), t187898, uint32_t(3)); }); });
} }
{ double j_79650 = 0.0;
for (; (j_79650 < Jmin(3.0, n3_79648)); (j_79650 = (j_79650 + 1.0))) {
(void)({ const Value t187904 = K2_79645; ({ const Value t187905[] = {Value(({ double t187906 = (num(get(q2_79646, NM(103), SITE(118973))) - 1.4); (t187906 + (j_79650 * 2.9)); })), Value((num(get(q2_79646, NM(522), SITE(118974))) - 0.6)), ({ Obj* t187907 = object(7); copyInto(t187907, ({ const Value t187908 = K2_79645; ({ const Value t187909[] = {({ Value t187910 = get(q2_79646, NM(532), SITE(118975)); add(t187910, Value(j_79650)); })}; invoke(t187908, NM(578), SITE(118976), t187909, uint32_t(1)); }); })); t187907->put(NM(588), TX(11768)); t187907->put(NM(258), TX(12585)); t187907->put(NM(283), (truthy(double(i32(j_79650) & i32(1.0))) ? TX(12586) : TX(12472))); t187907->put(NM(361), ({ Value t187911 = listed({TX(509), TX(636), TX(509)}); element(t187911, j_79650); })); t187907->put(NM(84), ((j_79650 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t187907->put(NM(370), Value((truthy(double(i32(j_79650) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187907}; })}; invoke(t187904, NM(579), SITE(118977), t187905, uint32_t(3)); }); });
} }
return undefined;
}
// function 92683
Value w13096(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80137 = c.fn->held_()[0];  Value K2_80138 = c[0]; Value i_80139 = c[1]; Value T6_80140 = c[2]; 
if (!truthy(({ const Value t188894[] = {K2_80138, i_80139}; call(G.wet3_2793, undefined, t188894, uint32_t(2)); }))) {
return ({ const Value t188895[] = {K2_80138, i_80139, T6_80140}; call(f3_80137, undefined, t188895, uint32_t(3)); });
}
Value z_80141 = add(({ const Value t188896[] = {get(K2_80138, NM(515), SITE(119558)), get(i_80139, NM(103), SITE(119559))}; call(G.far3_1114, undefined, t188896, uint32_t(2)); }), Value(24.0));
if (less(z_80141, Value(200.0), 0)) {
return undefined;
}
double m3_80142 = ({ Value t188897 = get(K2_80138, NM(116), SITE(119560)); (num(t188897) / num(add(z_80141, get(K2_80138, NM(517), SITE(119561))))); });
(void)({ const Value t188898[] = {K2_80138, ({ Obj* t188899 = object(2); copyInto(t188899, i_80139); t188899->put(NM(522), z_80141); Value{t188899}; }), ({ Obj* t188900 = object(5); copyInto(t188900, T6_80140); t188900->put(NM(481), ({ const Value t188901 = K2_80138; ({ const Value t188902[] = {get(i_80139, NM(103), SITE(119562)), z_80141}; invoke(t188901, NM(523), SITE(119563), t188902, uint32_t(2)); }); })); t188900->put(NM(8), add(({ const Value t188903 = K2_80138; ({ const Value t188904[] = {({ const Value t188905 = get(K2_80138, NM(104), SITE(119564)); ({ const Value t188906[] = {get(i_80139, NM(103), SITE(119565)), z_80141}; invoke(t188905, NM(81), SITE(119566), t188906, uint32_t(2)); }); }), z_80141}; invoke(t188903, NM(524), SITE(119567), t188904, uint32_t(2)); }); }), Value(1.0))); t188900->put(NM(302), Value(m3_80142)); t188900->put(NM(484), ({ const Value t188907[] = {K2_80138, z_80141}; call(G.near23_2780, undefined, t188907, uint32_t(2)); })); Value{t188900}; })}; call(f3_80137, undefined, t188898, uint32_t(3)); });
return undefined;
}
// rockdome 93960
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80469 = c[0]; Value i_80470 = c[1]; Value T6_80471 = c[2]; 
Value P15_80472 = ({ const Value t189456[] = {K2_80469, T6_80471, made(SHAPE(1560), {({ const Value t189457 = K2_80469; ({ const Value t189458[] = {Value(0.62), get(T6_80471, NM(302), SITE(119858))}; invoke(t189457, NM(34), SITE(119859), t189458, uint32_t(2)); }); }), Value((less(({ const Value t189459 = T6_80471; ({ const Value t189460[] = {Value(1.0)}; invoke(t189459, NM(61), SITE(119860), t189460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189456, uint32_t(3)); }); Value s2_80473 = get(i_80470, NM(516), SITE(119861)); Value l_80474 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80476 = 0.0;
for (; (e_80476 <= 18.0); (e_80476 = (e_80476 + 1.0))) {
{
double u_80477 = (e_80476 / 18.0);
(void)({ const Value t189462 = l_80474; ({ const Value t189463[] = {listed({Value(((-74.0) + (150.0 * u_80477))), Value(({ double t189466 = ((52.0 * Jpow(std::sin((M_PI * ((u_80477 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t189464[] = {s2_80473, Value(double(i32(e_80476) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t189464, uint32_t(2)); }))))); (t189466 + (2.0 * num(({ const Value t189465[] = {s2_80473, Value(e_80476), Value(3.0)}; call(G.hash_268, undefined, t189465, uint32_t(3)); })))); }))})}; invoke(t189462, NM(2), SITE(119862), t189463, uint32_t(1)); }); });
}
} }
(void)({ const Value t189467 = l_80474; ({ const Value t189468[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t189467, NM(2), SITE(119863), t189468, uint32_t(2)); }); });
(void)({ const Value t189469 = P15_80472; ({ const Value t189470[] = {l_80474, ({ const Value t189471 = K2_80469; ({ const Value t189472[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t189471, NM(512), SITE(119864), t189472, uint32_t(2)); }); })}; invoke(t189469, NM(487), SITE(119865), t189470, uint32_t(2)); }); });
(void)({ const Value t189473[] = {K2_80469, P15_80472, l_80474, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_3015, undefined, t189473, uint32_t(5)); });
Value c2_80475 = Value(array());
{ double e_80478 = 0.0;
for (; (e_80478 < 7.0); (e_80478 = (e_80478 + 1.0))) {
{
double a2_80479 = ({ double t189476 = ((-56.0) + (e_80478 * 18.0)); (t189476 + (8.0 * num(({ const Value t189475[] = {s2_80473, Value(e_80478), Value(5.0)}; call(G.hash_268, undefined, t189475, uint32_t(3)); })))); }); double top3_80480 = (44.0 * std::cos((a2_80479 / 60.0)));
(void)({ const Value t189477 = c2_80475; ({ const Value t189478[] = {listed({listed({Value(a2_80479), Value(top3_80480)}), listed({Value((a2_80479 + (3.0 * (num(({ const Value t189479[] = {s2_80473, Value(e_80478), Value(6.0)}; call(G.hash_268, undefined, t189479, uint32_t(3)); })) - 0.5)))), Value((top3_80480 * 0.55))}), listed({Value((a2_80479 + (6.0 * (num(({ const Value t189480[] = {s2_80473, Value(e_80478), Value(7.0)}; call(G.hash_268, undefined, t189480, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t189477, NM(2), SITE(119866), t189478, uint32_t(1)); }); });
}
} }
(void)({ const Value t189481 = P15_80472; ({ const Value t189482[] = {c2_80475, ({ const Value t189483 = K2_80469; ({ const Value t189484[] = {get(get(K2_80469, NM(207), SITE(119867)), NM(104), SITE(119868)), Value(0.36)}; invoke(t189483, NM(479), SITE(119869), t189484, uint32_t(2)); }); }), Value(1.0)}; invoke(t189481, NM(210), SITE(119870), t189482, uint32_t(3)); }); });
(void)({ const Value t189485 = P15_80472; ({ const Value t189486[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t189487 = K2_80469; ({ const Value t189488[] = {get(get(K2_80469, NM(207), SITE(119871)), NM(104), SITE(119872)), Value(0.22)}; invoke(t189487, NM(479), SITE(119873), t189488, uint32_t(2)); }); }), Value(0.9)}; invoke(t189485, NM(210), SITE(119874), t189486, uint32_t(3)); }); });
{ double e_80481 = 0.0;
for (; (e_80481 < 9.0); (e_80481 = (e_80481 + 1.0))) {
(void)({ const Value t189490[] = {K2_80469, P15_80472, Value(({ double t189492 = ((-78.0) + (e_80481 * 19.0)); (t189492 + (6.0 * num(({ const Value t189491[] = {s2_80473, Value(e_80481), Value(9.0)}; call(G.hash_268, undefined, t189491, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t189493[] = {s2_80473, Value(e_80481), Value(10.0)}; call(G.hash_268, undefined, t189493, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t189494[] = {s2_80473, Value(e_80481), Value(11.0)}; call(G.hash_268, undefined, t189494, uint32_t(3)); }))))), add(s2_80473, Value((e_80481 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_3013, undefined, t189490, uint32_t(8)); });
} }
if (truthy(({ const Value t189496 = ({ const Value t189495[] = {K2_80469}; call(G.day6_3003, undefined, t189495, uint32_t(1)); }); !truthy(t189496) ? t189496 : Value(less(get(P15_80472, NM(302), SITE(119875)), Value(0.55), 1)); }))) {
{ double e_80482 = 0.0;
for (; (e_80482 < 2.0); (e_80482 = (e_80482 + 1.0))) {
{
double b_80483 = ({ double t189499 = (14.0 + (e_80482 * 13.0)); (t189499 + (3.0 * std::sin(({ double t189498 = (num(get(K2_80469, NM(507), SITE(119876))) * 0.05); (t189498 + e_80482); })))); }); double a2_80484 = ((-20.0) + (e_80482 * 2.0));
(void)({ const Value t189500 = P15_80472; ({ const Value t189501[] = {listed({listed({listed({Value(a2_80484), Value(b_80483)}), listed({Value((a2_80484 + 0.3)), Value((b_80483 + 1.5))})})}), (truthy(e_80482) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t189500, NM(210), SITE(119877), t189501, uint32_t(3)); }); });
(void)({ const Value t189502 = P15_80472; ({ const Value t189503[] = {listed({listed({listed({Value(a2_80484), Value((b_80483 + 1.4))}), listed({Value((a2_80484 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t189502, NM(210), SITE(119878), t189503, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 94078
Value w13194(const Call& c) { (void)c;     Value a2_80547 = c[0]; Value b_80548 = c[1]; 
return Value(({ Value t189712 = element(b_80548, 1.0); (num(t189712) - num(element(a2_80547, 1.0))); }));
}
// tradepost 94143
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80590 = c[0]; Value i_80591 = c[1]; Value T6_80592 = c[2]; 
Value P15_80593 = ({ const Value t189805[] = {K2_80590, T6_80592}; call(G.kit3_3002, undefined, t189805, uint32_t(2)); }); Value Q6_80594 = ({ const Value t189806[] = {K2_80590, get(T6_80592, NM(481), SITE(120052)), get(T6_80592, NM(8), SITE(120053)), get(T6_80592, NM(302), SITE(120054)), get(T6_80592, NM(49), SITE(120055))}; call(G.pen4_2849, undefined, t189806, uint32_t(5)); }); Value log_80595 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189807 = P15_80593; ({ const Value t189808[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80595}; invoke(t189807, NM(488), SITE(120056), t189808, uint32_t(5)); }); });
(void)({ const Value t189809 = P15_80593; ({ const Value t189810[] = {({ const Value t189811 = global(NM(122), SITE(120057)); ({ const Value t189812[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13201, "", 2, {}, 2))}; invoke(t189811, NM(123), SITE(120058), t189812, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189809, NM(210), SITE(120059), t189810, uint32_t(3)); }); });
(void)({ const Value t189813 = P15_80593; ({ const Value t189814[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189813, NM(488), SITE(120060), t189814, uint32_t(5)); }); });
(void)({ const Value t189815 = P15_80593; ({ const Value t189816[] = {({ Value t189817 = listed({TX(11892), TX(12841), TX(12842)}); element(t189817, Jmod(num(get(i_80591, NM(516), SITE(120061))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189815, NM(39), SITE(120062), t189816, uint32_t(5)); }); });
(void)({ const Value t189818 = P15_80593; ({ const Value t189819[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80591, NM(516), SITE(120063)), made(SHAPE(514), {Value(1.0)})}; invoke(t189818, NM(495), SITE(120064), t189819, uint32_t(10)); }); });
(void)({ const Value t189820 = P15_80593; ({ const Value t189821[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80591, NM(516), SITE(120065)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t189820, NM(495), SITE(120066), t189821, uint32_t(10)); }); });
(void)({ const Value t189822 = P15_80593; ({ const Value t189823[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189822, NM(488), SITE(120067), t189823, uint32_t(5)); }); });
(void)({ const Value t189824 = P15_80593; ({ const Value t189825[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189824, NM(487), SITE(120068), t189825, uint32_t(2)); }); });
(void)({ const Value t189826 = P15_80593; ({ const Value t189827[] = {({ const Value t189828 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189829[] = {Value(function(w13202, "", 1, {}, 2))}; invoke(t189828, NM(16), SITE(120069), t189829, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80593, NM(302), SITE(120070))))))}; invoke(t189826, NM(210), SITE(120071), t189827, uint32_t(3)); }); });
(void)({ const Value t189830 = P15_80593; ({ const Value t189831[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189830, NM(210), SITE(120072), t189831, uint32_t(3)); }); });
if (less(get(get(K2_80590, NM(504), SITE(120073)), NM(542), SITE(120074)), Value(0.2), 0)) {
{ double e_80599 = 0.0;
for (; (e_80599 < 4.0); (e_80599 = (e_80599 + 1.0))) {
{
double a2_80600 = ((-11.6) + (e_80599 * 2.5));
(void)({ const Value t189833 = P15_80593; ({ const Value t189834[] = {Value(a2_80600), Value(0.3), Value(1.8), Value(0.9), ({ Value t189835 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189835, e_80599); })}; invoke(t189833, NM(488), SITE(120075), t189834, uint32_t(5)); }); });
(void)({ const Value t189836 = P15_80593; ({ const Value t189837[] = {Value(a2_80600), Value(0.65), Value(1.8), Value(0.2), ({ Value t189838 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189838, e_80599); }), Value(false)}; invoke(t189836, NM(488), SITE(120076), t189837, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189839 = P15_80593; ({ const Value t189840[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80593, NM(190), SITE(120077)), Value(1.8)}; invoke(t189839, NM(210), SITE(120078), t189840, uint32_t(3)); }); });
(void)({ const Value t189841 = P15_80593; ({ const Value t189842[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189841, NM(487), SITE(120079), t189842, uint32_t(2)); }); });
(void)({ const Value t189843[] = {K2_80590, Q6_80594, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2846, NM(1116), SITE(120080)), ({ const Value t189844[] = {K2_80590, get(i_80591, NM(516), SITE(120081))}; call(G.flick2_2853, undefined, t189844, uint32_t(2)); })}; call(G.neonText_2852, undefined, t189843, uint32_t(8)); });
(void)({ const Value t189845 = P15_80593; ({ const Value t189846[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189845, NM(487), SITE(120082), t189846, uint32_t(2)); }); });
(void)({ const Value t189847 = P15_80593; ({ const Value t189848[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189847, NM(210), SITE(120083), t189848, uint32_t(3)); }); });
(void)({ const Value t189849[] = {K2_80590, i_80591, Value((num(get(i_80591, NM(522), SITE(120084))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_3012, 4.0)}), listed({Value(9.0), TX(766), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189849, uint32_t(4)); });
(void)({ const Value t189850[] = {K2_80590, i_80591, Value((num(get(i_80591, NM(522), SITE(120085))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1587), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(277), {Value(1.0), TX(1078)})})})}; call(G.people3_3008, undefined, t189850, uint32_t(4)); });
return undefined;
}
// balloons 95606
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81505 = c[0]; Value q2_81506 = c[1]; Value T6_81507 = c[2]; 
Value h0_81508 = get(K2_81505, NM(633), SITE(121641)); double calm2_81509 = ({ double t192313 = ({ Value t192309 = ({ const Value t192307[] = {h0_81508, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t192307, uint32_t(3)); }); (num(t192309) * (1.0 - num(({ const Value t192308[] = {h0_81508, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t192308, uint32_t(3)); })))); }); (t192313 + ({ Value t192312 = ({ const Value t192310[] = {h0_81508, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t192310, uint32_t(3)); }); (num(t192312) * (1.0 - num(({ const Value t192311[] = {h0_81508, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t192311, uint32_t(3)); })))); })); });
if ((calm2_81509 < 0.03)) {
return undefined;
}
(void)({ const Value t192314 = get(K2_81505, NM(186), SITE(121642)); const Value t192316 = get(t192314, NM(30), SITE(121643)); const double t192317 = (num(t192316) * calm2_81509); set(t192314, NM(30), Value(t192317), SITE(121644)); t192317; });
Value P15_81510 = f419(K2_81505, T6_81507, undefined); Value t_81511 = get(K2_81505, NM(507), SITE(121645));
{ Box* e_81512 = box(Value(0.0));
for (bool t192318 = false;; t192318 = true) { if (t192318) { e_81512 = box(e_81512->v); (e_81512->v = Value((num(e_81512->v) + 1.0)));
 } if (!less(e_81512->v, Value(6.0), 0)) break;
{
double a2_81514 = ({ double t192320 = ((-110.0) + (220.0 * num(f13354(1.0, q2_81506, e_81512)))); (t192320 + (9.0 * std::sin(num(({ double t192319 = (num(t_81511) * 0.03); add(Value(t192319), e_81512->v); }))))); }); double b_81515 = ({ double t192322 = (22.0 + (70.0 * num(f13354(2.0, q2_81506, e_81512)))); (t192322 + (3.0 * std::sin(({ double t192321 = (num(t_81511) * 0.08); (t192321 + (num(e_81512->v) * 2.0)); })))); }); double r4_81516 = (7.6 + (2.0 * num(f13354(3.0, q2_81506, e_81512)))); Value c1_81517 = ({ Value t192323 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t192323, e_81512->v); }); Value c2_81518 = ({ Value t192324 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t192324, Jmod(num(e_81512->v), 3.0)); });
Value L5_81519 = Value(array());
{ double k_81522 = 0.0;
for (; (k_81522 <= 14.0); (k_81522 = (k_81522 + 1.0))) {
{
double u_81523 = ((-0.62) + (((M_PI + 1.24) * k_81522) / 14.0));
(void)({ const Value t192326 = L5_81519; ({ const Value t192327[] = {listed({Value((a2_81514 + (r4_81516 * std::cos(u_81523)))), Value((b_81515 + ((r4_81516 * 1.04) * std::sin(u_81523))))})}; invoke(t192326, NM(2), SITE(121646), t192327, uint32_t(1)); }); });
}
} }
(void)({ const Value t192328 = L5_81519; ({ const Value t192329[] = {listed({Value((a2_81514 - (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))}), listed({Value((a2_81514 + (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))})}; invoke(t192328, NM(2), SITE(121647), t192329, uint32_t(2)); }); });
(void)({ const Value t192330 = P15_81510; ({ const Value t192331[] = {L5_81519, c1_81517}; invoke(t192330, NM(487), SITE(121648), t192331, uint32_t(2)); }); });
(void)({ const Value t192332 = P15_81510; ({ const Value t192333[] = {listed({listed({Value((a2_81514 - (r4_81516 * 0.36))), Value((b_81515 + (r4_81516 * 0.96)))}), listed({Value((a2_81514 + (r4_81516 * 0.36))), Value((b_81515 + (r4_81516 * 0.96)))}), listed({Value((a2_81514 + (r4_81516 * 0.44))), Value(b_81515)}), listed({Value((a2_81514 + (r4_81516 * 0.08))), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - (r4_81516 * 0.08))), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - (r4_81516 * 0.44))), Value(b_81515)})}), c2_81518, Value(false)}; invoke(t192332, NM(487), SITE(121649), t192333, uint32_t(3)); }); });
(void)({ const Value t192334 = P15_81510; ({ const Value t192335[] = {listed({listed({Value((a2_81514 + (r4_81516 * 0.4))), Value((b_81515 + (r4_81516 * 0.9)))}), listed({Value((a2_81514 + r4_81516)), Value(b_81515)}), listed({Value((a2_81514 + (r4_81516 * 0.7))), Value((b_81515 - (r4_81516 * 0.6)))}), listed({Value((a2_81514 + (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))}), listed({Value((a2_81514 + (r4_81516 * 0.7))), Value(b_81515)})}), Value(0.16)}; invoke(t192334, NM(215), SITE(121650), t192335, uint32_t(2)); }); });
(void)({ const Value t192336 = P15_81510; ({ const Value t192337[] = {listed({listed({listed({Value((a2_81514 - 0.8)), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - 0.6)), Value((b_81515 - (r4_81516 * 1.7)))})}), listed({listed({Value((a2_81514 + 0.8)), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 + 0.6)), Value((b_81515 - (r4_81516 * 1.7)))})})}), get(P15_81510, NM(190), SITE(121651)), Value(0.7)}; invoke(t192336, NM(210), SITE(121652), t192337, uint32_t(3)); }); });
(void)({ const Value t192338 = P15_81510; ({ const Value t192339[] = {Value((a2_81514 - 0.8)), Value(((b_81515 - (r4_81516 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t192338, NM(488), SITE(121653), t192339, uint32_t(5)); }); });
double on14_81520 = (Jmax(0.0, (std::sin(({ double t192340 = (num(t_81511) * 0.5); (t192340 + (num(e_81512->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81520 > 0.02)) {
(void)({ const Value t192341 = P15_81510; ({ const Value t192342[] = {Value(a2_81514), Value((b_81515 - (r4_81516 * 1.1))), Value((r4_81516 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81520) * (0.4 + (0.6 * num(get(get(K2_81505, NM(207), SITE(121654)), NM(65), SITE(121655)))))))}; invoke(t192341, NM(498), SITE(121656), t192342, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// beachchairs 96002
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81742 = c[0]; Value q2_81743 = c[1]; Value T6_81744 = c[2]; 
if (!truthy(({ const Value t192920[] = {K2_81742, q2_81743}; call(G.byWater_3023, undefined, t192920, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192921[] = {K2_81742}; call(G.day7_3027, undefined, t192921, uint32_t(1)); })) || less(get(get(K2_81742, NM(504), SITE(122013)), NM(542), SITE(122014)), Value(0.3), 1))) {
return undefined;
}
Value P15_81745 = f419(K2_81742, T6_81744, undefined);
{ double e_81746 = 0.0;
for (; (e_81746 < 4.0); (e_81746 = (e_81746 + 1.0))) {
{
double a2_81747 = ((-4.0) + (e_81746 * 2.2));
(void)({ const Value t192923 = P15_81745; ({ const Value t192924[] = {listed({listed({listed({Value((a2_81747 - 0.44)), Value(0.42)}), listed({Value((a2_81747 + 0.26)), Value(0.34)}), listed({Value((a2_81747 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81747 - 0.4)), Value(0.0)}), listed({Value((a2_81747 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81747 + 0.3)), Value(0.0)}), listed({Value((a2_81747 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81747 - 0.44)), Value(0.66)}), listed({Value((a2_81747 + 0.38)), Value(0.62)})})}), ({ Value t192925 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192925, double(i32(e_81746) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81744, NM(302), SITE(122015))))))}; invoke(t192923, NM(210), SITE(122016), t192924, uint32_t(3)); }); });
if (!(e_81746 == 2.0)) {
(void)({ const Value t192926[] = {K2_81742, q2_81743, Value((a2_81747 + 0.06)), made(SHAPE(1998), {({ Value t192927 = listed({TX(1469), TX(1324), TX(1324), TX(1467)}); element(t192927, e_81746); }), ((e_81746 == 3.0) ? TX(1263) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81746) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81746)}; call(G.doer_3030, undefined, t192926, uint32_t(5)); });
}
}
} }
return undefined;
}
// bearbin 96012
Value w13396(const Call& c) { (void)c;     Value K2_81748 = c[0]; Value q2_81749 = c[1]; Value T6_81750 = c[2]; 
Value P15_81751 = f419(K2_81748, T6_81750, undefined);
(void)({ const Value t192928 = P15_81751; ({ const Value t192929[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192928, NM(488), SITE(122017), t192929, uint32_t(5)); }); });
(void)({ const Value t192930 = P15_81751; ({ const Value t192931[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192930, NM(488), SITE(122018), t192931, uint32_t(5)); }); });
(void)({ const Value t192932 = P15_81751; ({ const Value t192933[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192932, NM(39), SITE(122019), t192933, uint32_t(5)); }); });
(void)({ const Value t192934 = P15_81751; ({ const Value t192935[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192934, NM(210), SITE(122020), t192935, uint32_t(3)); }); });
{ double e_81752 = 0.0;
for (; (e_81752 < 3.0); (e_81752 = (e_81752 + 1.0))) {
(void)({ const Value t192937 = P15_81751; ({ const Value t192938[] = {listed({listed({listed({Value((0.5 + (e_81752 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81752 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192937, NM(210), SITE(122021), t192938, uint32_t(3)); }); });
} }
return undefined;
}
// prairiedogs 96260
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81897 = c[0]; Value q2_81898 = c[1]; Value T6_81899 = c[2]; 
Value P15_81900 = f419(K2_81897, T6_81899, undefined); Value hide_81901 = ({ const Value t193285[] = {Value(std::sin(num(({ double t193286 = (num(get(K2_81897, NM(507), SITE(122230))) * 0.17); add(Value(t193286), get(q2_81898, NM(532), SITE(122231))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t193285, uint32_t(3)); });
{ double e_81902 = 0.0;
for (; (e_81902 < 6.0); (e_81902 = (e_81902 + 1.0))) {
{
Value a2_81903 = ({ double t193290 = ((e_81902 - 2.5) * 1.7); add(Value(t193290), ({ const Value t193288 = T6_81899; ({ const Value t193289[] = {Value(e_81902)}; invoke(t193288, NM(61), SITE(122232), t193289, uint32_t(1)); }); })); }); bool up6_81904 = (std::sin(({ double t193291 = (num(get(K2_81897, NM(507), SITE(122233))) * 0.3); (t193291 + (e_81902 * 2.0)); })) > 0.3);
(void)({ const Value t193292 = P15_81900; ({ const Value t193293[] = {listed({listed({Value((num(a2_81903) - 0.6)), Value(0.0)}), listed({Value((num(a2_81903) - 0.25)), Value(0.2)}), listed({add(a2_81903, Value(0.25)), Value(0.2)}), listed({add(a2_81903, Value(0.6)), Value(0.0)})}), ({ const Value t193294 = K2_81897; ({ const Value t193295[] = {({ const Value t193296 = get(K2_81897, NM(207), SITE(122234)); ({ const Value t193297[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t193296, NM(193), SITE(122235), t193297, uint32_t(1)); }); }), Value(0.5)}; invoke(t193294, NM(512), SITE(122236), t193295, uint32_t(2)); }); })}; invoke(t193292, NM(487), SITE(122237), t193293, uint32_t(2)); }); });
if ((less(hide_81901, Value(0.5), 0) || (e_81902 == 1.0))) {
(void)({ const Value t193298 = K2_81897; ({ const Value t193299[] = {((up6_81904 || (e_81902 == 1.0)) ? TX(11690) : TX(1193)), add(add(get(q2_81898, NM(103), SITE(122238)), a2_81903), Value(0.1)), get(q2_81898, NM(522), SITE(122239)), made(SHAPE(2008), {Value((truthy(double(i32(e_81902) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t193302 = element(({ const Value t193300 = T6_81899; ({ const Value t193301[] = {add(get(q2_81898, NM(103), SITE(122240)), a2_81903)}; invoke(t193300, NM(81), SITE(122241), t193301, uint32_t(1)); }); }), 1.0); (num(t193302) - (0.14 * num(get(T6_81899, NM(302), SITE(122242))))); }))})}; invoke(t193298, NM(1161), SITE(122243), t193299, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 96315
Value w13433(const Call& c) { (void)c;   const Value a2_81944 = c.fn->held_()[0]; const Value d_81942 = c.fn->held_()[1]; const double w_81945 = num(c.fn->held_()[2]);  Value __81947 = c[0]; Value e_81948 = c[1]; 
return listed({({ Value t193401 = add(a2_81944, Value((0.4 * num(d_81942)))); add(t193401, Value((1.1 * std::cos(((num(e_81948) * 0.628) + w_81945))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81948) * 0.628) + w_81945)))))});
}
// blackpyramid 96538
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82120 = c[0]; Value i_82121 = c[1]; Value T6_82122 = c[2]; 
Value P15_82123 = ({ const Value t193776[] = {K2_82120, T6_82122}; call(G.kit4_3044, undefined, t193776, uint32_t(2)); }); double H7_82124 = 107.0; double W9_82125 = 98.0; Value c2_82126 = get(K2_82120, NM(186), SITE(122559)); Value d_82127 = get(get(K2_82120, NM(207), SITE(122560)), NM(65), SITE(122561)); Value L5_82128 = get(K2_82120, NM(207), SITE(122562)); double sun_82129 = ({ Value t193778 = ({ const Value t193777[] = {K2_82120}; call(G.sunSide_1027, undefined, t193777, uint32_t(1)); }); (num(t193778) * num(get(P15_82123, NM(370), SITE(122563)))); });
if (less(d_82127, Value(0.1), 1)) {
{
Value g_82132 = ({ const Value t193779 = c2_82126; ({ const Value t193780[] = {Value(0.0), ({ const Value t193781 = P15_82123; ({ const Value t193782[] = {Value(H7_82124)}; invoke(t193781, NM(485), SITE(122564), t193782, uint32_t(1)); }); }), Value(0.0), ({ const Value t193783 = P15_82123; ({ const Value t193784[] = {Value((H7_82124 + 420.0))}; invoke(t193783, NM(485), SITE(122565), t193784, uint32_t(1)); }); })}; invoke(t193779, NM(301), SITE(122566), t193780, uint32_t(4)); }); });
(void)({ const Value t193785 = g_82132; ({ const Value t193786[] = {Value(0.0), ({ const Value t193787 = K2_82120; ({ const Value t193788[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_82127)))}; invoke(t193787, NM(479), SITE(122567), t193788, uint32_t(2)); }); })}; invoke(t193785, NM(45), SITE(122568), t193786, uint32_t(2)); }); });
(void)({ const Value t193789 = g_82132; ({ const Value t193790[] = {Value(0.35), ({ const Value t193791 = K2_82120; ({ const Value t193792[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_82127)))}; invoke(t193791, NM(479), SITE(122569), t193792, uint32_t(2)); }); })}; invoke(t193789, NM(45), SITE(122570), t193790, uint32_t(2)); }); });
(void)({ const Value t193793 = g_82132; ({ const Value t193794[] = {Value(1.0), ({ const Value t193795 = K2_82120; ({ const Value t193796[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193795, NM(479), SITE(122571), t193796, uint32_t(2)); }); })}; invoke(t193793, NM(45), SITE(122572), t193794, uint32_t(2)); }); });
for (Walk t193797(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193797.next();) { const Value t193798 = listOf(t193797.now()); Value w0_82133 = element(t193798, 0.0); Value w1_82134 = element(t193798, 1.0);
{
(void)({ const Value t193799 = P15_82123; ({ const Value t193800[] = {listed({listed({Value((-num(w0_82133))), Value((H7_82124 - 1.0))}), listed({Value((-num(w1_82134))), Value((H7_82124 + 420.0))}), listed({w1_82134, Value((H7_82124 + 420.0))}), listed({w0_82133, Value((H7_82124 - 1.0))})})}; invoke(t193799, NM(314), SITE(122573), t193800, uint32_t(1)); }); });
(void)({ const Value t193801 = g_82132; set(c2_82126, NM(27), t193801, SITE(122574)); t193801; });
(void)({ const double t193802 = (less(w0_82133, Value(1.0), 1) ? 0.4 : 1.0); set(c2_82126, NM(30), Value(t193802), SITE(122575)); t193802; });
(void)({ const Value t193803 = c2_82126; invoke(t193803, NM(204), SITE(122576), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193804 = 1.0; set(c2_82126, NM(30), Value(t193804), SITE(122577)); t193804; });
}
}
(void)({ const Value t193805 = P15_82123; ({ const Value t193806[] = {listed({listed({Value((-W9_82125)), Value((-30.0))}), listed({Value((-W9_82125)), Value(0.0)}), listed({Value(0.0), Value(H7_82124)}), listed({Value(W9_82125), Value(0.0)}), listed({Value(W9_82125), Value((-30.0))})}), ({ const Value t193807 = K2_82120; ({ const Value t193808[] = {({ const Value t193809 = K2_82120; ({ const Value t193810[] = {({ const Value t193811 = K2_82120; ({ const Value t193812[] = {get(i_82121, NM(522), SITE(122578)), ({ const Value t193813 = L5_82128; ({ const Value t193814[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193813, NM(193), SITE(122579), t193814, uint32_t(1)); }); })}; invoke(t193811, NM(372), SITE(122580), t193812, uint32_t(2)); }); }), get(L5_82128, NM(506), SITE(122581)), Value(0.16)}; invoke(t193809, NM(480), SITE(122582), t193810, uint32_t(3)); }); })}; invoke(t193807, NM(479), SITE(122583), t193808, uint32_t(1)); }); })}; invoke(t193805, NM(487), SITE(122584), t193806, uint32_t(2)); }); });
(void)({ const Value t193815[] = {Value(sun_82129), Value(function(w13468, "", 2, {P15_82123, Value(H7_82124), Value(W9_82125), K2_82120, L5_82128, c2_82126}, 2))}; call(G.halves_1028, undefined, t193815, uint32_t(2)); });
Value l_82130 = Value(array());
{ double y_82137 = 5.0;
for (; (y_82137 < (H7_82124 - 4.0)); (void)(y_82137 = (y_82137 + 7.0))) {
(void)({ const Value t193817 = l_82130; ({ const Value t193818[] = {listed({listed({Value(((-W9_82125) * (1.0 - (y_82137 / H7_82124)))), Value(y_82137)}), listed({Value((W9_82125 * (1.0 - (y_82137 / H7_82124)))), Value(y_82137)})})}; invoke(t193817, NM(2), SITE(122585), t193818, uint32_t(1)); }); });
} }
{ double e_82138 = (-5.0);
for (; (e_82138 <= 5.0); (e_82138 = (e_82138 + 1.0))) {
(void)({ const Value t193820 = l_82130; ({ const Value t193821[] = {listed({listed({Value(((e_82138 * W9_82125) / 5.5)), Value(0.0)}), listed({Value((((e_82138 * W9_82125) / 5.5) * 0.12)), Value((H7_82124 * 0.88))})})}; invoke(t193820, NM(2), SITE(122586), t193821, uint32_t(1)); }); });
} }
(void)({ const Value t193822 = P15_82123; ({ const Value t193823[] = {l_82130, ({ const Value t193824 = K2_82120; ({ const Value t193825[] = {({ const Value t193826 = K2_82120; ({ const Value t193827[] = {get(L5_82128, NM(506), SITE(122587)), G.BLACK3_1032, Value(0.3)}; invoke(t193826, NM(480), SITE(122588), t193827, uint32_t(3)); }); }), Value(0.3)}; invoke(t193824, NM(479), SITE(122589), t193825, uint32_t(2)); }); }), Value(0.7)}; invoke(t193822, NM(210), SITE(122590), t193823, uint32_t(3)); }); });
if (less(d_82127, Value(0.02), 1)) {
{
{ double f3_82140 = 0.0;
for (; (f3_82140 < 13.0); (f3_82140 = (f3_82140 + 1.0))) {
{
double y_82141 = (5.0 + (f3_82140 * 7.0)); double w_82142 = ((W9_82125 * (1.0 - (y_82141 / H7_82124))) - 4.0); double n3_82143 = std::floor((w_82142 / 5.0));
{ double e_82144 = (-n3_82143);
for (; (e_82144 <= n3_82143); (e_82144 = (e_82144 + 1.0))) {
{
Value h4_82145 = ({ const Value t193830[] = {get(i_82121, NM(516), SITE(122591)), Value(f3_82140), Value(e_82144)}; call(G.hash_268, undefined, t193830, uint32_t(3)); });
if (less(h4_82145, Value(0.3), 0)) {
(void)({ const Value t193831 = P15_82123; ({ const Value t193832[] = {Value(((e_82144 * 5.0) + 1.2)), Value((y_82141 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_82123, NM(302), SITE(122592)))))), G.WARM3_1031, Value(0.75), ({ const Value t193833[] = {Value(f3_82140), Value(e_82144)}; call(G.hash_268, undefined, t193833, uint32_t(2)); })}; invoke(t193831, NM(133), SITE(122593), t193832, uint32_t(6)); }); });
}
}
} }
}
} }
double u_82139 = Jmod((num(get(K2_82120, NM(507), SITE(122594))) * 0.35), 1.0);
for (Walk t193834(listed({Value((-1.0)), Value(1.0)})); t193834.next();) { Value s2_82146 = t193834.now();
{
(void)({ const Value t193835[] = {K2_82120, P15_82123, listed({listed({listed({Value((num(s2_82146) * W9_82125)), Value(0.0)}), listed({Value(0.0), Value(H7_82124)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2851, undefined, t193835, uint32_t(5)); });
{ double e_82147 = 0.0;
for (; (e_82147 < 9.0); (e_82147 = (e_82147 + 1.0))) {
{
double v_82148 = ((e_82147 + u_82139) / 9.0);
(void)({ const Value t193837 = P15_82123; ({ const Value t193838[] = {Value(((num(s2_82146) * W9_82125) * (1.0 - v_82148))), Value((H7_82124 * v_82148)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193837, NM(133), SITE(122595), t193838, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193839 = P15_82123; ({ const Value t193840[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193839, NM(487), SITE(122596), t193840, uint32_t(2)); }); });
(void)({ const Value t193841 = P15_82123; ({ const Value t193842[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193841, NM(215), SITE(122597), t193842, uint32_t(2)); }); });
{ double e_82149 = 0.0;
for (; (e_82149 < 7.0); (e_82149 = (e_82149 + 1.0))) {
(void)({ const Value t193844 = P15_82123; ({ const Value t193845[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_82149 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_82149 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193844, NM(210), SITE(122598), t193845, uint32_t(3)); }); });
} }
(void)({ const Value t193846[] = {K2_82120, P15_82123, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3049, undefined, t193846, uint32_t(5)); });
Value S44_82131 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193847 = P15_82123; ({ const Value t193848[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_82131}; invoke(t193847, NM(487), SITE(122599), t193848, uint32_t(2)); }); });
(void)({ const Value t193849 = P15_82123; ({ const Value t193850[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_82131}; invoke(t193849, NM(487), SITE(122600), t193850, uint32_t(2)); }); });
(void)({ const Value t193851 = P15_82123; ({ const Value t193852[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193851, NM(487), SITE(122601), t193852, uint32_t(2)); }); });
(void)({ const Value t193853 = P15_82123; ({ const Value t193854[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_82131}; invoke(t193853, NM(487), SITE(122602), t193854, uint32_t(2)); }); });
(void)({ const Value t193855 = P15_82123; ({ const Value t193856[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193855, NM(210), SITE(122603), t193856, uint32_t(3)); }); });
{ double e_82150 = 0.0;
for (; (e_82150 < 4.0); (e_82150 = (e_82150 + 1.0))) {
(void)({ const Value t193858 = P15_82123; ({ const Value t193859[] = {listed({listed({listed({Value((29.0 + e_82150)), Value((28.0 - (e_82150 * 2.4)))}), listed({Value((31.4 + (e_82150 * 0.6))), Value((17.0 + e_82150))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193858, NM(210), SITE(122604), t193859, uint32_t(3)); }); });
} }
(void)({ const Value t193860 = P15_82123; ({ const Value t193861[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193860, NM(215), SITE(122605), t193861, uint32_t(2)); }); });
(void)({ const Value t193862[] = {K2_82120, P15_82123, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t193862, uint32_t(5)); });
(void)({ const Value t193863 = P15_82123; ({ const Value t193864[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193863, NM(488), SITE(122606), t193864, uint32_t(5)); }); });
(void)({ const Value t193865 = P15_82123; ({ const Value t193866[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_82121, NM(516), SITE(122607)), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t193865, NM(495), SITE(122608), t193866, uint32_t(10)); }); });
for (Walk t193867(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193867.next();) { Value a2_82151 = t193867.now();
(void)({ const Value t193868[] = {P15_82123, a2_82151, Value(0.0), Value((12.0 + double(i32(num(a2_82151)) & i32(3.0)))), Value(double(i32(num(a2_82151)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193868, uint32_t(5)); });
}
return undefined;
}
// function 96760
Value w13474(const Call& c) { (void)c;     Value u_82224 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_82224)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_82224))))))});
}
// function 96752
Value w13480(const Call& c) { (void)c;     const Value t194185 = listOf(c[0]); Value a2_82234 = element(t194185, 0.0); Value b_82235 = element(t194185, 1.0); 
return listed({Value((-num(a2_82234))), b_82235});
}
// function 97095
Value w13509(const Call& c) { (void)c;     Value v_82458 = c[0]; 
return Value((num(v_82458) * 0.7));
}
// show 98050
Value w13601(const Call& c) { (void)c;     Value K2_82813 = c[0]; Value a2_82814 = c[1]; Value f3_82815 = c[2]; 
if (less(a2_82814, Value(0.01), 0)) {
return undefined;
}
const Value t195271 = K2_82813; needObject(t195271); Value c2_82816 = get(t195271, NM(186), SITE(123328)); Value o_82817 = get(c2_82816, NM(30), SITE(123329));
(void)({ const double t195272 = (num(o_82817) * num(a2_82814)); set(c2_82816, NM(30), Value(t195272), SITE(123330)); t195272; });
(void)call(f3_82815, undefined, nullptr, uint32_t(0));
(void)({ const Value t195273 = o_82817; set(c2_82816, NM(30), t195273, SITE(123331)); t195273; });
return undefined;
}
// goats 98253
Value w13611(const Call& c) { (void)c;     Value c2_82871 = c[0]; Value a2_82872 = c[1]; Value b_82873 = c[2]; Value y_82874 = c[3]; 
{ double i_82875 = 0.0;
for (; (i_82875 < 4.0); (i_82875 = (i_82875 + 1.0))) {
{
Value x_82876 = ({ Value t195357 = add(a2_82872, Value(0.25)); add(t195357, Value((({ double t195356 = ((num(b_82873) - num(a2_82872)) - 0.5); (t195356 * i_82875); }) / 3.0))); }); double d_82877 = (truthy(double(i32(i_82875) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82878 = ({ Value t195358 = add(y_82874, Value(0.3)); add(t195358, Value((0.06 * Jmod(i_82875, 3.0)))); });
(void)({ const Value t195359 = c2_82871; ({ const Value t195360[] = {Value((num(x_82876) - (0.2 * d_82877))), y_82874}; invoke(t195359, NM(326), SITE(123369), t195360, uint32_t(2)); }); });
(void)({ const Value t195361 = c2_82871; ({ const Value t195362[] = {Value((num(x_82876) - (0.2 * d_82877))), Value((num(h4_82878) - 0.06))}; invoke(t195361, NM(276), SITE(123370), t195362, uint32_t(2)); }); });
(void)({ const Value t195363 = c2_82871; ({ const Value t195364[] = {add(x_82876, Value((0.1 * d_82877))), h4_82878}; invoke(t195363, NM(276), SITE(123371), t195364, uint32_t(2)); }); });
(void)({ const Value t195365 = c2_82871; ({ const Value t195366[] = {add(x_82876, Value((0.16 * d_82877))), add(h4_82878, Value(0.22))}; invoke(t195365, NM(276), SITE(123372), t195366, uint32_t(2)); }); });
(void)({ const Value t195367 = c2_82871; ({ const Value t195368[] = {add(x_82876, Value((0.1 * d_82877))), add(h4_82878, Value(0.42))}; invoke(t195367, NM(276), SITE(123373), t195368, uint32_t(2)); }); });
(void)({ const Value t195369 = c2_82871; ({ const Value t195370[] = {add(x_82876, Value((0.2 * d_82877))), add(h4_82878, Value(0.26))}; invoke(t195369, NM(276), SITE(123374), t195370, uint32_t(2)); }); });
(void)({ const Value t195371 = c2_82871; ({ const Value t195372[] = {add(x_82876, Value((0.38 * d_82877))), add(h4_82878, Value(0.14))}; invoke(t195371, NM(276), SITE(123375), t195372, uint32_t(2)); }); });
(void)({ const Value t195373 = c2_82871; ({ const Value t195374[] = {add(x_82876, Value((0.36 * d_82877))), add(h4_82878, Value(0.06))}; invoke(t195373, NM(276), SITE(123376), t195374, uint32_t(2)); }); });
(void)({ const Value t195375 = c2_82871; ({ const Value t195376[] = {add(x_82876, Value((0.24 * d_82877))), add(h4_82878, Value(0.06))}; invoke(t195375, NM(276), SITE(123377), t195376, uint32_t(2)); }); });
(void)({ const Value t195377 = c2_82871; ({ const Value t195378[] = {add(x_82876, Value((0.2 * d_82877))), y_82874}; invoke(t195377, NM(276), SITE(123378), t195378, uint32_t(2)); }); });
(void)({ const Value t195379 = c2_82871; invoke(t195379, NM(277), SITE(123379), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// some 98297
Value w13615(const Call& c) { (void)c;     Value T6_82897 = c[0]; Value n3_82898 = c[1]; Value a2_82899 = c[2]; Value b_82900 = c[3]; 
return Value(double(i32(num(add(a2_82899, Value(({ Value t195409 = ({ const Value t195407 = T6_82897; ({ const Value t195408[] = {n3_82898}; invoke(t195407, NM(61), SITE(123393), t195408, uint32_t(1)); }); }); (num(t195409) * ((num(b_82900) - num(a2_82899)) + 0.99)); }))))) | i32(0.0)));
}
// jackal 98457
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83044 = c[0]; Value q2_83045 = c[1]; Value T6_83046 = c[2]; 
(void)f3004(K2_83044, q2_83045, T6_83046, TX(13035), ({ const Value t195611[] = {T6_83046, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195611, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 99083
Value w13740(const Call& c) { (void)c;   const Value K2_83492 = c.fn->held_()[0]; const Value i_83493 = c.fn->held_()[1]; const double n3_83495 = num(c.fn->held_()[2]); const Value T6_83494 = c.fn->held_()[3];   
{ double j_83512 = 0.0;
for (; (j_83512 < 4.0); (j_83512 = (j_83512 + 1.0))) {
{
double u_83513 = ({ double t196939 = (num(get(K2_83492, NM(507), SITE(124361))) * 0.06); (t196939 + j_83512); });
(void)({ const Value t196940 = K2_83492; ({ const Value t196941[] = {({ Value t196943 = add(({ Value t196942 = get(i_83493, NM(103), SITE(124362)); add(t196942, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(4.0)); add(t196943, Value((5.0 * std::sin((u_83513 + (j_83512 * 2.0)))))); }), Value((num(get(i_83493, NM(522), SITE(124363))) - 1.5)), ({ Obj* t196944 = object(4); copyInto(t196944, ({ const Value t196945 = K2_83492; ({ const Value t196946[] = {Value(Jmod(num(({ Value t196947 = get(i_83493, NM(516), SITE(124364)); add(t196947, Value(j_83512)); })), 89.0))}; invoke(t196945, NM(578), SITE(124365), t196946, uint32_t(1)); }); })); t196944->put(NM(152), Value(((j_83512 > 1.0) ? 0.66 : 1.0))); t196944->put(NM(370), Value(((std::cos((u_83513 + (j_83512 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196944->put(NM(784), ((j_83512 > 1.0) ? Value(({ double t196948 = (num(get(K2_83492, NM(507), SITE(124366))) * 5.0); (t196948 + j_83512); })) : ({ 0.0; undefined; }))); Value{t196944}; })}; invoke(t196940, NM(579), SITE(124367), t196941, uint32_t(3)); }); });
}
} }
return undefined;
}
// nest 99160
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83560 = c[0]; Value i_83561 = c[1]; Value T6_83562 = c[2]; 
if (!truthy(({ const Value t197120[] = {K2_83560, i_83561, Value((-9.0)), Value(9.0)}; call(G.wide2_3142, undefined, t197120, uint32_t(4)); }))) {
return undefined;
}
Value P15_83563 = ({ const Value t197121[] = {K2_83560, i_83561, T6_83562}; call(G.at9_3141, undefined, t197121, uint32_t(3)); });
(void)({ Value t197124 = get(i_83561, NM(103), SITE(124492)); Value t197125 = get(i_83561, NM(522), SITE(124493)); double t197126 = (10.0 + (2.0 * num(({ const Value t197122 = T6_83562; ({ const Value t197123[] = {Value(1.0)}; invoke(t197122, NM(61), SITE(124494), t197123, uint32_t(1)); }); })))); Value t197127 = get(i_83561, NM(516), SITE(124495)); f3001(K2_83560, TX(2169), t197124, t197125, Value(t197126), t197127, get(T6_83562, NM(484), SITE(124496)), undefined, undefined); });
(void)({ Value t197128 = get(T6_83562, NM(484), SITE(124497)); f3011(K2_83560, P15_83563, t197128, (-0.9), 4.4, 2.7, 2.0, get(i_83561, NM(516), SITE(124498))); });
if (less(({ const Value t197129 = T6_83562; ({ const Value t197130[] = {Value(2.0)}; invoke(t197129, NM(61), SITE(124499), t197130, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t197131 = get(T6_83562, NM(484), SITE(124500)); f3011(K2_83560, P15_83563, t197131, 3.0, 4.9, 1.3, 1.1, add(get(i_83561, NM(516), SITE(124501)), Value(1.0))); });
}
if (less(({ const Value t197132 = T6_83562; ({ const Value t197133[] = {Value(3.0)}; invoke(t197132, NM(61), SITE(124502), t197133, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197134[] = {K2_83560, ({ const Value t197135[] = {K2_83560, get(i_83561, NM(516), SITE(124503)), Value(0.0)}; call(G.day10_3104, undefined, t197135, uint32_t(3)); }), Value(function(w13754, "", 0, {K2_83560, i_83561}, 2))}; call(G.show_3106, undefined, t197134, uint32_t(3)); });
}
return undefined;
}
// onPavement 100227
Value w13834(const Call& c) { (void)c;     Value K2_84031 = c[0]; 
Value Q6_84032 = ({ const Value t198665 = global(NM(50), SITE(125555)); ({ const Value t198666[] = {K2_84031}; invoke(t198665, NM(1616), SITE(125556), t198666, uint32_t(1)); }); });
(void)({ const Value t198667 = Value(function(w13836, "", 3, {K2_84031}, 2)); set(Q6_84032, NM(579), t198667, SITE(125557)); t198667; });
(void)({ const Value t198668 = Value(function(w13839, "", 4, {K2_84031}, 2)); set(Q6_84032, NM(1161), t198668, SITE(125558)); t198668; });
if (truthy(get(K2_84031, NM(400), SITE(125559)))) {
(void)({ const Value t198669 = Value(function(w13842, "", 7, {K2_84031}, 2)); set(Q6_84032, NM(400), t198669, SITE(125560)); t198669; });
}
return Q6_84032;
}
// tomatoes 100387
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84087 = c[0]; 
const Value t198786 = S44_84087; needObject(t198786); Value P15_84088 = get(t198786, NM(892), SITE(125619)); Value mat5_84089 = get(t198786, NM(484), SITE(125620));
if (less(({ const Value t198787 = S44_84087; ({ const Value t198788[] = {Value(1.0)}; invoke(t198787, NM(61), SITE(125621), t198788, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198789[] = {S44_84087, Value(0.0), Value(3.8), Value(2.05), ({ const Value t198790 = S44_84087; ({ const Value t198791[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198790, NM(1137), SITE(125622), t198791, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t198789, uint32_t(5)); });
} else {
(void)({ const Value t198792[] = {S44_84087, Value(0.1), ({ const Value t198793 = S44_84087; ({ const Value t198794[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198793, NM(1137), SITE(125623), t198794, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7732, undefined, t198792, uint32_t(4)); });
}
(void)({ const Value t198795[] = {S44_84087, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3167, undefined, t198795, uint32_t(4)); });
(void)({ const Value t198796 = S44_84087; ({ const Value t198797[] = {Value(function(w13855, "", 0, {S44_84087}, 2))}; invoke(t198796, NM(233), SITE(125624), t198797, uint32_t(1)); }); });
(void)({ const Value t198798[] = {S44_84087, Value(0.3)}; call(G.seller_3176, undefined, t198798, uint32_t(2)); });
(void)({ const Value t198799[] = {S44_84087, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3177, undefined, t198799, uint32_t(2)); });
(void)({ const Value t198800 = S44_84087; ({ const Value t198801[] = {Value(0.0), Value(1.9)}; invoke(t198800, NM(1672), SITE(125625), t198801, uint32_t(2)); }); });
return undefined;
}
// bikes 100733
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84246 = c[0]; 
const Value t199333 = S44_84246; needObject(t199333); Value P15_84247 = get(t199333, NM(892), SITE(125927)); Value mat5_84248 = get(t199333, NM(484), SITE(125928)); Value K2_84249 = get(t199333, NM(1204), SITE(125929));
(void)({ const Value t199334[] = {S44_84246, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7731, undefined, t199334, uint32_t(5)); });
{ double e_84250 = 0.0;
for (; (e_84250 < 4.0); (e_84250 = (e_84250 + 1.0))) {
{
(void)({ const double t199336 = 1.2; set(get(K2_84249, NM(186), SITE(125930)), NM(290), Value(t199336), SITE(125931)); t199336; });
(void)({ const Value t199337 = P15_84247; ({ const Value t199338[] = {Value(((-2.2) + (e_84250 * 0.1))), Value((0.36 + (e_84250 * 0.02))), Value(0.34), ({ const Value t199339 = K2_84249; ({ const Value t199340[] = {({ const Value t199341 = get(K2_84249, NM(207), SITE(125932)); ({ const Value t199342[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t199341, NM(193), SITE(125933), t199342, uint32_t(1)); }); }), Value((truthy(e_84250) ? 0.5 : 0.9))}; invoke(t199339, NM(479), SITE(125934), t199340, uint32_t(2)); }); }), Value(false)}; invoke(t199337, NM(349), SITE(125935), t199338, uint32_t(5)); }); });
(void)({ const Value t199343 = P15_84247; ({ const Value t199344[] = {Value(((-2.2) + (e_84250 * 0.1))), Value((0.36 + (e_84250 * 0.02))), Value(0.26), ({ const Value t199345[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_84248, undefined, t199345, uint32_t(1)); }), Value(false)}; invoke(t199343, NM(349), SITE(125936), t199344, uint32_t(5)); }); });
}
} }
(void)({ const Value t199346 = S44_84246; ({ const Value t199347[] = {Value(function(w13905, "", 0, {K2_84249, S44_84246}, 2))}; invoke(t199346, NM(233), SITE(125937), t199347, uint32_t(1)); }); });
(void)({ const Value t199348 = P15_84247; ({ const Value t199349[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t199350[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_84248, undefined, t199350, uint32_t(1)); })}; invoke(t199348, NM(488), SITE(125938), t199349, uint32_t(5)); }); });
(void)({ const Value t199351[] = {S44_84246, listed({Value(2.6)})}; call(G.buyers_3177, undefined, t199351, uint32_t(2)); });
return undefined;
}
// jungle 101264
Value w13977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200003[] = {Value(8.0), ({ const Value t200004[] = {G.jungle_3219}; call(G.mid3_3228, undefined, t200004, uint32_t(1)); })}; call(G.set7_3205, undefined, t200003, uint32_t(2)); });
}
// ruins 102242
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84901 = c[0]; Value i_84902 = c[1]; Value T6_84903 = c[2]; 
const Value t200706 = T6_84903; needObject(t200706); Value r4_84904 = get(t200706, NM(61), SITE(126692)); double dir_84905 = (less(({ const Value t200707[] = {Value(1.0)}; call(r4_84904, undefined, t200707, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84906 = ({ const Value t200708[] = {K2_84901, get(T6_84903, NM(481), SITE(126693)), add(get(T6_84903, NM(8), SITE(126694)), Value(1.0)), get(T6_84903, NM(302), SITE(126695)), get(T6_84903, NM(49), SITE(126696)), Value(dir_84905)}; call(G.pen5_3198, undefined, t200708, uint32_t(6)); }); Value st6_84907 = ({ const Value t200709 = T6_84903; ({ const Value t200710[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t200709, NM(484), SITE(126697), t200710, uint32_t(1)); }); }); Value dk_84908 = ({ const Value t200711 = T6_84903; ({ const Value t200712[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t200711, NM(484), SITE(126698), t200712, uint32_t(1)); }); }); Value moss_84909 = ({ const Value t200713 = T6_84903; ({ const Value t200714[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t200713, NM(484), SITE(126699), t200714, uint32_t(1)); }); }); const Value t200715 = K2_84901; needObject(t200715); Value c2_84910 = get(t200715, NM(186), SITE(126700));
(void)({ const double t200716 = 0.9; set(c2_84910, NM(290), Value(t200716), SITE(126701)); t200716; });
(void)({ const Value t200717 = P15_84906; ({ const Value t200718[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84907}; invoke(t200717, NM(487), SITE(126702), t200718, uint32_t(2)); }); });
(void)({ const Value t200719 = P15_84906; ({ const Value t200720[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84907}; invoke(t200719, NM(487), SITE(126703), t200720, uint32_t(2)); }); });

(void)f14029((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t200721[] = {Value(5.0)}; call(r4_84904, undefined, t200721, uint32_t(1)); })))), 40.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)f14029(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t200722[] = {Value(6.0)}; call(r4_84904, undefined, t200722, uint32_t(1)); })))), 60.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)f14029(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t200723[] = {Value(7.0)}; call(r4_84904, undefined, t200723, uint32_t(1)); })))), 80.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)({ const Value t200724 = P15_84906; ({ const Value t200725[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84908}; invoke(t200724, NM(488), SITE(126704), t200725, uint32_t(5)); }); });
(void)({ const Value t200726 = P15_84906; ({ const Value t200727[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84907}; invoke(t200726, NM(487), SITE(126705), t200727, uint32_t(2)); }); });
(void)({ const Value t200728 = c2_84910; invoke(t200728, NM(119), SITE(126706), nullptr, uint32_t(0)); });
for (Walk t200729(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t200729.next();) { const Value t200730 = listOf(t200729.now()); Value a2_84926 = element(t200730, 0.0); Value h4_84927 = element(t200730, 1.0);
{ double e_84928 = 0.0;
for (; (e_84928 < 6.0); (e_84928 = (e_84928 + 1.0))) {
{
Value x_84929 = add(a2_84926, Value(((e_84928 - 2.5) * 0.55)));
(void)({ const Value t200732 = c2_84910; ({ const Value t200733[] = {({ const Value t200734 = P15_84906; ({ const Value t200735[] = {a2_84926}; invoke(t200734, NM(481), SITE(126707), t200735, uint32_t(1)); }); }), ({ const Value t200736 = P15_84906; ({ const Value t200737[] = {add(h4_84927, Value(1.0))}; invoke(t200736, NM(485), SITE(126708), t200737, uint32_t(1)); }); })}; invoke(t200732, NM(326), SITE(126709), t200733, uint32_t(2)); }); });
(void)({ const Value t200738 = c2_84910; ({ const Value t200739[] = {({ const Value t200740 = P15_84906; ({ const Value t200741[] = {add(x_84929, Value(0.3))}; invoke(t200740, NM(481), SITE(126710), t200741, uint32_t(1)); }); }), ({ const Value t200742 = P15_84906; ({ const Value t200743[] = {h4_84927}; invoke(t200742, NM(485), SITE(126711), t200743, uint32_t(1)); }); }), ({ const Value t200744 = P15_84906; ({ const Value t200745[] = {Value((num(x_84929) - 0.4))}; invoke(t200744, NM(481), SITE(126712), t200745, uint32_t(1)); }); }), ({ const Value t200746 = P15_84906; ({ const Value t200747[] = {Value((num(h4_84927) * 0.5))}; invoke(t200746, NM(485), SITE(126713), t200747, uint32_t(1)); }); }), ({ const Value t200748 = P15_84906; ({ const Value t200749[] = {Value(({ double t200750 = (num(x_84929) * 1.0); (t200750 + ((e_84928 - 2.5) * 0.5)); }))}; invoke(t200748, NM(481), SITE(126714), t200749, uint32_t(1)); }); }), ({ const Value t200751 = P15_84906; ({ const Value t200752[] = {Value(0.0)}; invoke(t200751, NM(485), SITE(126715), t200752, uint32_t(1)); }); })}; invoke(t200738, NM(338), SITE(126716), t200739, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t200755 = ({ const Value t200753 = T6_84903; ({ const Value t200754[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200753, NM(484), SITE(126717), t200754, uint32_t(1)); }); }); set(c2_84910, NM(289), t200755, SITE(126718)); t200755; });
(void)({ const double t200756 = Jmax(1.2, (0.34 * num(get(T6_84903, NM(302), SITE(126719))))); set(c2_84910, NM(290), Value(t200756), SITE(126720)); t200756; });
(void)({ const Value t200757 = c2_84910; invoke(t200757, NM(291), SITE(126721), nullptr, uint32_t(0)); });
(void)({ const double t200758 = 0.9; set(c2_84910, NM(290), Value(t200758), SITE(126722)); t200758; });
for (Walk t200759(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t200759.next();) { const Value t200760 = listOf(t200759.now()); Value a2_84930 = element(t200760, 0.0); Value h4_84931 = element(t200760, 1.0); Value w_84932 = element(t200760, 2.0);
{
(void)({ const Value t200761 = P15_84906; ({ const Value t200762[] = {listed({listed({Value((num(a2_84930) - 1.0)), Value(4.4)}), listed({Value((num(a2_84930) - 0.5)), Value(6.0)}), listed({Value((num(a2_84930) - 2.8)), h4_84931}), listed({Value((num(a2_84930) - 2.0)), h4_84931}), listed({a2_84930, Value(6.8)}), listed({add(a2_84930, Value(1.6)), add(h4_84931, Value(1.4))}), listed({add(a2_84930, Value(2.4)), add(h4_84931, Value(1.2))}), listed({add(a2_84930, Value(0.6)), Value(6.0)}), listed({add(a2_84930, Value(1.0)), Value(4.4)})}), ({ const Value t200763 = T6_84903; ({ const Value t200764[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200763, NM(484), SITE(126723), t200764, uint32_t(1)); }); }), Value(false)}; invoke(t200761, NM(487), SITE(126724), t200762, uint32_t(3)); }); });
(void)({ const Value t200765 = P15_84906; ({ const Value t200766[] = {({ const Value t200767[] = {({ Value t200768 = get(i_84902, NM(516), SITE(126725)); add(t200768, Value(double(i32(num(a2_84930)) | i32(0.0)))); }), a2_84930, h4_84931, w_84932, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3211, undefined, t200767, uint32_t(7)); }), ({ const Value t200769 = T6_84903; ({ const Value t200770[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t200769, NM(484), SITE(126726), t200770, uint32_t(1)); }); })}; invoke(t200765, NM(487), SITE(126727), t200766, uint32_t(2)); }); });
(void)({ const Value t200771 = P15_84906; ({ const Value t200772[] = {({ const Value t200773[] = {add(get(i_84902, NM(516), SITE(126728)), Value(9.0)), add(a2_84930, Value(1.4)), add(h4_84931, Value(2.2)), Value((num(w_84932) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3211, undefined, t200773, uint32_t(7)); }), ({ const Value t200774 = T6_84903; ({ const Value t200775[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200774, NM(484), SITE(126729), t200775, uint32_t(1)); }); })}; invoke(t200771, NM(487), SITE(126730), t200772, uint32_t(2)); }); });
}
}
(void)({ const Value t200776 = P15_84906; ({ const Value t200777[] = {({ const Value t200778[] = {get(i_84902, NM(516), SITE(126731)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200778, uint32_t(7)); }), moss_84909, Value(false)}; invoke(t200776, NM(487), SITE(126732), t200777, uint32_t(3)); }); });
(void)({ const Value t200779 = P15_84906; ({ const Value t200780[] = {({ const Value t200781[] = {add(get(i_84902, NM(516), SITE(126733)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200781, uint32_t(7)); }), moss_84909, Value(false)}; invoke(t200779, NM(487), SITE(126734), t200780, uint32_t(3)); }); });
if (less(({ const Value t200782[] = {Value(8.0)}; call(r4_84904, undefined, t200782, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84933 = 0.0;
for (; (e_84933 < 3.0); (e_84933 = (e_84933 + 1.0))) {
(void)({ const Value t200784 = K2_84901; ({ const Value t200785[] = {TX(1036), ({ Value t200786 = get(i_84902, NM(103), SITE(126735)); add(t200786, Value((dir_84905 * ((-24.0) + (e_84933 * 1.3))))); }), Value((num(get(i_84902, NM(522), SITE(126736))) - 1.0)), made(SHAPE(1957), {Value((truthy(double(i32(e_84933) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t200787 = get(K2_84901, NM(507), SITE(126737)); add(t200787, Value(e_84933)); })})}; invoke(t200784, NM(1161), SITE(126738), t200785, uint32_t(4)); }); });
} }
}
return undefined;
}
// express 102396
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85005 = c[0]; Value i_85006 = c[1]; Value T6_85007 = c[2]; 
const Value t201110 = T6_85007; needObject(t201110); Value r4_85008 = get(t201110, NM(61), SITE(126943)); const Value t201111 = f532(i_85006, get(K2_85005, NM(507), SITE(126944))); needObject(t201111); Value X0_85009 = get(t201111, NM(7), SITE(126945)); Value dir_85010 = get(t201111, NM(370), SITE(126946)); Value n3_85011 = get(t201111, NM(126), SITE(126947)); Value span7_85012 = get(t201111, NM(604), SITE(126948)); Value z_85013 = get(i_85006, NM(522), SITE(126949)); double m3_85014 = ({ Value t201112 = get(K2_85005, NM(116), SITE(126950)); (num(t201112) / num(add(z_85013, get(K2_85005, NM(517), SITE(126951))))); }); double L1_85015 = 20.0; const Value t201113 = K2_85005; needObject(t201113); Value c2_85016 = get(t201113, NM(186), SITE(126952)); Value css12_85017 = get(t201113, NM(479), SITE(126953)); Value L5_85018 = get(t201113, NM(207), SITE(126954)); Value blue2_85019 = ({ const Value t201114 = T6_85007; ({ const Value t201115[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t201114, NM(484), SITE(126955), t201115, uint32_t(1)); }); }); Value red_85020 = ({ const Value t201116 = T6_85007; ({ const Value t201117[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t201116, NM(484), SITE(126956), t201117, uint32_t(1)); }); }); Value pale2_85021 = ({ const Value t201118 = T6_85007; ({ const Value t201119[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t201118, NM(484), SITE(126957), t201119, uint32_t(1)); }); }); Value dark5_85022 = ({ const Value t201120 = T6_85007; ({ const Value t201121[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t201120, NM(484), SITE(126958), t201121, uint32_t(1)); }); });
(void)({ const double t201122 = 0.8; set(c2_85016, NM(290), Value(t201122), SITE(126959)); t201122; });
{ double j_85023 = 0.0;
for (; less(Value(j_85023), n3_85011, 0); (j_85023 = (j_85023 + 1.0))) {
{
double wx_85024 = (num(X0_85009) - ((num(dir_85010) * j_85023) * (L1_85015 + 0.8))); Value x_85025 = ({ const Value t201124 = K2_85005; ({ const Value t201125[] = {Value(wx_85024), z_85013}; invoke(t201124, NM(523), SITE(126960), t201125, uint32_t(2)); }); }); double W9_85026 = (L1_85015 * m3_85014);
if (((less(x_85025, Value((num(get(get(K2_85005, NM(488), SITE(126961)), NM(7), SITE(126962))) - W9_85026)), 0) || less(x_85025, add(get(K2_85005, NM(526), SITE(126963)), Value(W9_85026)), 1)) || ({ double t201126 = std::fabs((wx_85024 - num(get(i_85006, NM(103), SITE(126964))))); (t201126 > ((num(span7_85012) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t201127 = get(K2_85005, NM(515), SITE(126965)); ({ const Value t201128[] = {Value(wx_85024), Value(function(w14037, "", 1, {}, 2))}; invoke(t201127, NM(267), SITE(126966), t201128, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t201130 = (1.0 - num(({ const Value t201129[] = {Value(std::fabs((wx_85024 - num(get(i_85006, NM(103), SITE(126967)))))), Value(((num(span7_85012) / 2.0) - 440.0)), Value(((num(span7_85012) / 2.0) - 40.0))}; call(G.ease_267, undefined, t201129, uint32_t(3)); }))); set(c2_85016, NM(30), Value(t201130), SITE(126968)); t201130; });
Value P15_85027 = ({ const Value t201131[] = {K2_85005, x_85025, Value((num(({ const Value t201132 = K2_85005; ({ const Value t201133[] = {({ const Value t201134 = get(K2_85005, NM(104), SITE(126969)); ({ const Value t201135[] = {Value(wx_85024), z_85013}; invoke(t201134, NM(81), SITE(126970), t201135, uint32_t(2)); }); }), z_85013}; invoke(t201132, NM(524), SITE(126971), t201133, uint32_t(2)); }); })) - (0.8 * m3_85014))), Value(m3_85014), get(T6_85007, NM(49), SITE(126972)), dir_85010}; call(G.pen5_3198, undefined, t201131, uint32_t(6)); }); double h4_85028 = (L1_85015 / 2.0);
(void)({ const Value t201136 = P15_85027; ({ const Value t201137[] = {Value(((-h4_85028) + 0.4)), Value(0.3), Value((L1_85015 - 0.8)), Value(0.7), dark5_85022, Value(false)}; invoke(t201136, NM(488), SITE(126973), t201137, uint32_t(6)); }); });
if (!truthy(j_85023)) {
{
(void)({ const Value t201138 = P15_85027; ({ const Value t201139[] = {listed({listed({Value((-h4_85028)), Value(1.0)}), listed({Value((-h4_85028)), Value(3.9)}), listed({Value((h4_85028 - 2.6)), Value(3.9)}), listed({Value((h4_85028 - 0.9)), Value(3.0)}), listed({Value(h4_85028), Value(2.4)}), listed({Value(h4_85028), Value(1.0)})}), red_85020}; invoke(t201138, NM(487), SITE(126974), t201139, uint32_t(2)); }); });
(void)({ const Value t201140 = P15_85027; ({ const Value t201141[] = {Value((-h4_85028)), Value(1.5), Value(L1_85015), Value(0.5), ({ const Value t201142 = T6_85007; ({ const Value t201143[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t201142, NM(484), SITE(126975), t201143, uint32_t(1)); }); }), Value(false)}; invoke(t201140, NM(488), SITE(126976), t201141, uint32_t(6)); }); });
(void)({ const Value t201144 = P15_85027; ({ const Value t201145[] = {Value((h4_85028 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t201146[] = {G.BLACK12_3190, Value(0.7)}; call(css12_85017, undefined, t201146, uint32_t(2)); }), Value(false)}; invoke(t201144, NM(488), SITE(126977), t201145, uint32_t(6)); }); });
(void)({ const Value t201148 = ({ const Value t201147[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_85018, NM(65), SITE(126978))))))}; call(css12_85017, undefined, t201147, uint32_t(2)); }); set(c2_85016, NM(27), t201148, SITE(126979)); t201148; });
(void)({ const Value t201149 = c2_85016; ({ const Value t201150[] = {Value((num(({ const Value t201151 = P15_85027; ({ const Value t201152[] = {Value((h4_85028 - 0.2))}; invoke(t201151, NM(481), SITE(126980), t201152, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t201153 = P15_85027; ({ const Value t201154[] = {Value(2.0)}; invoke(t201153, NM(485), SITE(126981), t201154, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t201149, NM(46), SITE(126982), t201150, uint32_t(4)); }); });
if (less(get(L5_85018, NM(65), SITE(126983)), Value(0.01), 1)) {
(void)({ const Value t201155[] = {K2_85005, ({ const Value t201156 = P15_85027; ({ const Value t201157[] = {Value(h4_85028)}; invoke(t201156, NM(481), SITE(126984), t201157, uint32_t(1)); }); }), ({ const Value t201158 = P15_85027; ({ const Value t201159[] = {Value(2.0)}; invoke(t201158, NM(485), SITE(126985), t201159, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_85018, NM(65), SITE(126986)))))}; call(G.glow3_3199, undefined, t201155, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t201160 = P15_85027; ({ const Value t201161[] = {Value((-h4_85028)), Value(1.0), Value(L1_85015), Value(2.7), blue2_85019}; invoke(t201160, NM(488), SITE(126987), t201161, uint32_t(5)); }); });
(void)({ const Value t201162 = P15_85027; ({ const Value t201163[] = {Value((-h4_85028)), Value(2.05), Value(L1_85015), Value(1.0), pale2_85021, Value(false)}; invoke(t201162, NM(488), SITE(126988), t201163, uint32_t(6)); }); });
(void)({ const Value t201164 = P15_85027; ({ const Value t201165[] = {Value((-h4_85028)), Value(1.2), Value(L1_85015), Value(0.22), red_85020, Value(false)}; invoke(t201164, NM(488), SITE(126989), t201165, uint32_t(6)); }); });
(void)({ const Value t201166 = P15_85027; ({ const Value t201167[] = {listed({listed({Value((-h4_85028)), Value(3.7)}), listed({Value(((-h4_85028) + 0.6)), Value(4.1)}), listed({Value((h4_85028 - 0.6)), Value(4.1)}), listed({Value(h4_85028), Value(3.7)})}), dark5_85022}; invoke(t201166, NM(487), SITE(126990), t201167, uint32_t(2)); }); });
Value win3_85029 = ({ const Value t201168[] = {({ const Value t201169 = K2_85005; ({ const Value t201170[] = {({ const Value t201171 = K2_85005; ({ const Value t201172[] = {({ const Value t201173 = L5_85018; ({ const Value t201174[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t201173, NM(193), SITE(126991), t201174, uint32_t(1)); }); }), get(L5_85018, NM(104), SITE(126992)), Value(0.3)}; invoke(t201171, NM(480), SITE(126993), t201172, uint32_t(3)); }); }), G.WARM15_3189, Value((0.9 * num(get(L5_85018, NM(65), SITE(126994)))))}; invoke(t201169, NM(480), SITE(126995), t201170, uint32_t(3)); }); })}; call(css12_85017, undefined, t201168, uint32_t(1)); });
{ double e_85031 = 0.0;
for (; (e_85031 < 8.0); (e_85031 = (e_85031 + 1.0))) {
(void)({ const Value t201176 = P15_85027; ({ const Value t201177[] = {Value((((-h4_85028) + 1.4) + (e_85031 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_85029, Value(false)}; invoke(t201176, NM(488), SITE(126996), t201177, uint32_t(6)); }); });
} }
if ((m3_85014 > 2.6)) {
{
{ double e_85032 = 0.0;
for (; (e_85032 < 8.0); (e_85032 = (e_85032 + 1.0))) {
if (less(({ const Value t201179[] = {Value(({ double t201180 = (40.0 + e_85032); (t201180 + (j_85023 * 8.0)); }))}; call(r4_85008, undefined, t201179, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t201181 = P15_85027; ({ const Value t201182[] = {Value((((-h4_85028) + 2.1) + (e_85032 * 2.24))), Value(2.4), Value(0.2), ({ const Value t201183 = T6_85007; ({ const Value t201184[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t201183, NM(484), SITE(126997), t201184, uint32_t(1)); }); }), Value(false)}; invoke(t201181, NM(349), SITE(126998), t201182, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t201185 = 1.0; set(c2_85016, NM(30), Value(t201185), SITE(126999)); t201185; });
return undefined;
}
// karaoke 102570
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85136 = c[0]; Value i_85137 = c[1]; Value T6_85138 = c[2]; 
const Value t201515 = T6_85138; needObject(t201515); Value r4_85139 = get(t201515, NM(61), SITE(127212)); Value P15_85140 = ({ const Value t201516[] = {K2_85136, i_85137, T6_85138, Value(12.0)}; call(G.street2_3256, undefined, t201516, uint32_t(4)); }); Value mat5_85141 = ({ const Value t201517[] = {K2_85136}; call(G.near6_3195, undefined, t201517, uint32_t(1)); }); const Value t201518 = K2_85136; needObject(t201518); Value c2_85142 = get(t201518, NM(186), SITE(127213)); Value L5_85143 = get(t201518, NM(207), SITE(127214)); double a0_85144 = (num(get(K2_85136, NM(507), SITE(127215))) * 1.4);
(void)({ const double t201519 = 0.9; set(c2_85142, NM(290), Value(t201519), SITE(127216)); t201519; });
(void)({ const Value t201520 = P15_85140; ({ const Value t201521[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t201522[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_85141, undefined, t201522, uint32_t(1)); })}; invoke(t201520, NM(488), SITE(127217), t201521, uint32_t(5)); }); });
{ double y_85145 = 0.0;
for (; (y_85145 < 4.0); (y_85145 = (y_85145 + 1.0))) {
{ double e_85146 = 0.0;
for (; (e_85146 < 5.0); (e_85146 = (e_85146 + 1.0))) {
{
Value q2_85147 = ({ Value t201527 = G.NEON3_3193; element(t201527, ({ Value t201526 = G.COLS4_3194; element(t201526, Jmod((({ double t201525 = e_85146; (t201525 + y_85145); }) + std::floor(a0_85144)), 7.0)); })); });
(void)({ const Value t201528 = P15_85140; ({ const Value t201529[] = {Value(((-6.2) + (e_85146 * 2.6))), Value((3.8 + (y_85145 * 2.7))), Value(2.0), Value(1.8), ({ const Value t201530 = K2_85136; ({ const Value t201531[] = {({ const Value t201532 = K2_85136; ({ const Value t201533[] = {({ const Value t201534 = L5_85143; ({ const Value t201535[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t201534, NM(193), SITE(127218), t201535, uint32_t(1)); }); }), q2_85147, Value(({ double t201538 = (0.35 + (0.5 * num(({ const Value t201536[] = {Value(e_85146), Value(y_85145), Value(std::floor(a0_85144))}; call(G.hash_268, undefined, t201536, uint32_t(3)); })))); (t201538 * num(({ const Value t201537[] = {get(L5_85143, NM(65), SITE(127219)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t201537, uint32_t(3)); }))); }))}; invoke(t201532, NM(480), SITE(127220), t201533, uint32_t(3)); }); })}; invoke(t201530, NM(479), SITE(127221), t201531, uint32_t(1)); }); }), Value(false)}; invoke(t201528, NM(488), SITE(127222), t201529, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t201539 = P15_85140; ({ const Value t201540[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t201541 = K2_85136; ({ const Value t201542[] = {({ const Value t201543 = K2_85136; ({ const Value t201544[] = {({ const Value t201545 = L5_85143; ({ const Value t201546[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t201545, NM(193), SITE(127223), t201546, uint32_t(1)); }); }), get(G.NEON3_3193, NM(1042), SITE(127224)), Value((0.5 * num(get(L5_85143, NM(65), SITE(127225)))))}; invoke(t201543, NM(480), SITE(127226), t201544, uint32_t(3)); }); })}; invoke(t201541, NM(479), SITE(127227), t201542, uint32_t(1)); }); })}; invoke(t201539, NM(488), SITE(127228), t201540, uint32_t(5)); }); });
(void)({ const Value t201547 = P15_85140; ({ const Value t201548[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t201549[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_85141, undefined, t201549, uint32_t(1)); }), Value(0.9)}; invoke(t201547, NM(210), SITE(127229), t201548, uint32_t(3)); }); });
for (Walk t201550(listed({Value((-1.0)), Value(1.0)})); t201550.next();) { Value d_85148 = t201550.now();
(void)({ const Value t201551 = P15_85140; ({ const Value t201552[] = {Value(((num(d_85148) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t201553 = K2_85136; ({ const Value t201554[] = {({ const Value t201555 = K2_85136; ({ const Value t201556[] = {({ const Value t201557 = L5_85143; ({ const Value t201558[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t201557, NM(193), SITE(127230), t201558, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85143, NM(65), SITE(127231)))))}; invoke(t201555, NM(480), SITE(127232), t201556, uint32_t(3)); }); })}; invoke(t201553, NM(479), SITE(127233), t201554, uint32_t(1)); }); })}; invoke(t201551, NM(488), SITE(127234), t201552, uint32_t(5)); }); });
}
(void)({ const Value t201559 = P15_85140; ({ const Value t201560[] = {({ const Value t201561 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t201562[] = {Value(function(w14048, "", 1, {}, 2))}; invoke(t201561, NM(16), SITE(127235), t201562, uint32_t(1)); }); }), ({ const Value t201563[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_85141, undefined, t201563, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_85138, NM(302), SITE(127236))))))}; invoke(t201559, NM(210), SITE(127237), t201560, uint32_t(3)); }); });
(void)({ const Value t201564[] = {K2_85136, P15_85140, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3193, NM(3333), SITE(127238)), Value(1.6)}; call(G.tube6_3200, undefined, t201564, uint32_t(5)); });
(void)({ const Value t201565[] = {K2_85136, P15_85140, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3193, NM(1663), SITE(127239)), Value(1.4)}; call(G.tube6_3200, undefined, t201565, uint32_t(5)); });
(void)({ const Value t201566 = P15_85140; ({ const Value t201567[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t201568[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_85141, undefined, t201568, uint32_t(1)); })}; invoke(t201566, NM(488), SITE(127240), t201567, uint32_t(5)); }); });
(void)({ const Value t201569[] = {K2_85136, P15_85140, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3193, NM(1042), SITE(127241)), Value(1.0)}; call(G.neonText2_3201, undefined, t201569, uint32_t(8)); });
(void)({ const Value t201570[] = {K2_85136, ({ const Value t201571 = P15_85140; ({ const Value t201572[] = {Value(0.0)}; invoke(t201571, NM(481), SITE(127242), t201572, uint32_t(1)); }); }), ({ const Value t201573 = P15_85140; ({ const Value t201574[] = {Value(9.0)}; invoke(t201573, NM(485), SITE(127243), t201574, uint32_t(1)); }); }), Value((16.0 * num(get(T6_85138, NM(302), SITE(127244))))), get(G.NEON3_3193, NM(3333), SITE(127245)), Value((0.3 * num(get(L5_85143, NM(65), SITE(127246)))))}; call(G.glow3_3199, undefined, t201570, uint32_t(6)); });
{ double e_85150 = 0.0;
for (; (e_85150 < 6.0); (e_85150 = (e_85150 + 1.0))) {
(void)({ const Value t201576 = K2_85136; ({ const Value t201577[] = {made(SHAPE(2079), {TX(1618), Value(({ double t201579 = ({ double t201578 = (num(get(i_85137, NM(103), SITE(127247))) - 9.0); (t201578 + (e_85150 * 1.1)); }); (t201579 - ((e_85150 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t201580 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t201580, e_85150); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_85137, NM(522), SITE(127248))) - 2.0)), (truthy(get(({ const Value t201581 = get(K2_85136, NM(515), SITE(127251)); ({ const Value t201582[] = {get(i_85137, NM(103), SITE(127252)), Value(12.0)}; invoke(t201581, NM(81), SITE(127253), t201582, uint32_t(2)); }); }), NM(462), SITE(127254))) ? get(get(K2_85136, NM(515), SITE(127249)), NM(42), SITE(127250)) : Value(function(w14049, "", 1, {K2_85136, i_85137}, 2)))}; invoke(t201576, NM(1604), SITE(127255), t201577, uint32_t(3)); }); });
} }
(void)({ r4_85139; undefined; });
return undefined;
}
// band7 105783
Value f14257(Value j_86750, Value raw_86744) { Globals& G = *now_; 
return ({ const Value t205998 = G.LOTS2_3335; ({ const Value t205999[] = {Value(function(w14258, "", 1, {raw_86744, j_86750}, 2))}; invoke(t205998, NM(686), SITE(130033), t205999, uint32_t(1)); }); });
}
// function 106088
Value w14276(const Call& c) { (void)c;     Value __86878 = c[0]; Value e_86879 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86879) * 2.0)))}), listed({Value((134.0 - (num(e_86879) * 13.0))), Value(15.0)})});
}
// function 106246
Value w14293(const Call& c) { (void)c;   const Value K2_86997 = c.fn->held_()[0]; const Value i_86998 = c.fn->held_()[1];   
{ double e_87008 = 0.0;
for (; (e_87008 < 10.0); (e_87008 = (e_87008 + 1.0))) {
(void)({ double t206817 = ({ double t206813 = ({ double t206811 = (num(get(i_86998, NM(103), SITE(130488))) - 28.0); (t206811 + (e_87008 * 6.0)); }); (t206813 + (1.6 * std::sin(({ double t206812 = (num(get(K2_86997, NM(507), SITE(130489))) * 0.13); (t206812 + (e_87008 * 2.0)); })))); }); double t206818 = (num(get(i_86998, NM(522), SITE(130490))) - 1.6); Value t206819 = ({ Value t206814 = get(i_86998, NM(516), SITE(130491)); add(t206814, Value(e_87008)); }); double t206820 = ((std::cos(({ double t206815 = (num(get(K2_86997, NM(507), SITE(130492))) * 0.13); (t206815 + (e_87008 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_86997, Value(t206817), Value(t206818), t206819, Value(t206820), (truthy(Jmod(e_87008, 3.0)) ? Value(({ double t206816 = (num(get(K2_86997, NM(507), SITE(130493))) * 2.2); (t206816 + e_87008); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206821 = K2_86997; ({ const Value t206822[] = {TX(13054), add(get(i_86998, NM(103), SITE(130494)), Value(33.0)), Value((num(get(i_86998, NM(522), SITE(130495))) - 1.0)), made(SHAPE(2100), {Value((-1.0)), get(K2_86997, NM(507), SITE(130496)), TX(13191)})}; invoke(t206821, NM(1161), SITE(130497), t206822, uint32_t(4)); }); });
(void)({ const Value t206823 = K2_86997; ({ const Value t206824[] = {TX(13054), add(get(i_86998, NM(103), SITE(130498)), Value(35.6)), Value((num(get(i_86998, NM(522), SITE(130499))) - 0.6)), made(SHAPE(2101), {Value(1.0), add(get(K2_86997, NM(507), SITE(130500)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206823, NM(1161), SITE(130501), t206824, uint32_t(4)); }); });
return undefined;
}
// grapepickers 106640
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87284 = c[0]; Value q2_87285 = c[1]; Value T6_87286 = c[2]; 
Value f3_87287 = get(T6_87286, NM(204), SITE(131047));
{ double j_87289 = 0.0;
for (; (j_87289 < 4.0); (j_87289 = (j_87289 + 1.0))) {
(void)({ const Value t207731 = K2_87284; ({ const Value t207732[] = {Value(({ double t207733 = (num(get(q2_87285, NM(103), SITE(131048))) - 6.0); (t207733 + (j_87289 * 3.2)); })), ({ Value t207734 = get(q2_87285, NM(522), SITE(131049)); add(t207734, Value(double(i32(j_87289) & i32(1.0)))); }), ({ Obj* t207735 = object(5); copyInto(t207735, ({ const Value t207736 = K2_87284; ({ const Value t207737[] = {({ Value t207738 = get(q2_87285, NM(532), SITE(131050)); add(t207738, Value(j_87289)); })}; invoke(t207736, NM(578), SITE(131051), t207737, uint32_t(1)); }); })); t207735->put(NM(361), TX(1080)); t207735->put(NM(370), Value((truthy(double(i32(j_87289) & i32(1.0))) ? (-1.0) : 1.0))); t207735->put(NM(297), Value(1.0)); t207735->put(NM(597), ({ Value t207739 = listed({TX(13085), TX(13057), TX(13199)}); element(t207739, Jmod(j_87289, 3.0)); })); Value{t207735}; })}; invoke(t207731, NM(579), SITE(131052), t207732, uint32_t(3)); }); });
} }
Value P15_87288 = ({ const Value t207740[] = {K2_87284, get(T6_87286, NM(7), SITE(131053)), get(T6_87286, NM(8), SITE(131054)), get(T6_87286, NM(302), SITE(131055)), get(T6_87286, NM(190), SITE(131056))}; call(G.pen5_3198, undefined, t207740, uint32_t(5)); });
{ double e_87290 = 0.0;
for (; (e_87290 < 5.0); (e_87290 = (e_87290 + 1.0))) {
{
(void)({ const Value t207742 = P15_87288; ({ const Value t207743[] = {Value((4.6 + (Jmod(e_87290, 3.0) * 0.72))), Value((double(i32((e_87290 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t207744[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_87287, undefined, t207744, uint32_t(1)); })}; invoke(t207742, NM(488), SITE(131057), t207743, uint32_t(5)); }); });
(void)({ const Value t207745 = P15_87288; ({ const Value t207746[] = {({ const Value t207747[] = {Value(double(i32(num(({ Value t207748 = get(q2_87285, NM(532), SITE(131058)); add(t207748, Value(e_87290)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_87290, 3.0) * 0.72))), Value(((double(i32((e_87290 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207747, uint32_t(7)); }), ({ const Value t207749[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_87287, undefined, t207749, uint32_t(1)); }), Value(false)}; invoke(t207745, NM(487), SITE(131059), t207746, uint32_t(3)); }); });
}
} }
(void)({ const Value t207750 = K2_87284; ({ const Value t207751[] = {made(SHAPE(521), {TX(180), add(get(q2_87285, NM(103), SITE(131060)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_87285, NM(522), SITE(131061)), Value(function(w14333, "", 1, {q2_87285, K2_87284}, 2))}; invoke(t207750, NM(1604), SITE(131062), t207751, uint32_t(3)); }); });
return undefined;
}
// snowline 107761
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value d_87609 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208345[] = {Value(std::fabs((Jmod(num(add(d_87609, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208345, uint32_t(3)); })))));
}
// bikes 108402
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87732 = c[0]; 
const Value t208740 = S44_87732; needObject(t208740); Value K2_87733 = get(t208740, NM(1204), SITE(131641)); Value r4_87734 = get(t208740, NM(61), SITE(131642)); double n3_87735 = (3.0 + double(i32((num(({ const Value t208741[] = {Value(1.0)}; call(r4_87734, undefined, t208741, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87736 = 0.0;
for (; (e_87736 < (n3_87735 + 1.0)); (e_87736 = (e_87736 + 1.0))) {
(void)({ const Value t208743[] = {({ const Value t208744[] = {K2_87733, ({ const Value t208745 = K2_87733; ({ const Value t208746[] = {({ Value t208747 = get(S44_87732, NM(481), SITE(131643)); add(t208747, Value(((e_87736 - (n3_87735 / 2.0)) * 0.86))); }), get(S44_87732, NM(522), SITE(131644))}; invoke(t208745, NM(523), SITE(131645), t208746, uint32_t(2)); }); }), ({ const Value t208748 = K2_87733; ({ const Value t208749[] = {({ const Value t208750 = get(K2_87733, NM(515), SITE(131646)); ({ const Value t208751[] = {get(S44_87732, NM(481), SITE(131647))}; invoke(t208750, NM(42), SITE(131648), t208751, uint32_t(1)); }); }), get(S44_87732, NM(522), SITE(131649))}; invoke(t208748, NM(524), SITE(131650), t208749, uint32_t(2)); }); }), Value(({ Value t208753 = get(K2_87733, NM(116), SITE(131651)); (num(t208753) / num(({ Value t208752 = get(S44_87732, NM(522), SITE(131652)); add(t208752, get(K2_87733, NM(517), SITE(131653))); }))); })), get(S44_87732, NM(190), SITE(131654))}; call(G.pen5_3198, undefined, t208744, uint32_t(5)); }), Value(double(i32(({ double t208754 = (num(get(S44_87732, NM(532), SITE(131655))) * 3.0); (t208754 + e_87736); })) & i32(1023.0))), get(S44_87732, NM(484), SITE(131656))}; call(G.rear_3264, undefined, t208743, uint32_t(3)); });
} }
(void)({ const Value t208755 = S44_87732; ({ const Value t208756[] = {Value(function(w14462, "", 0, {S44_87732}, 2))}; invoke(t208755, NM(233), SITE(131657), t208756, uint32_t(1)); }); });
return undefined;
}
// function 108480
Value w14469(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87755 = c.fn->held_()[0];  Value i_87757 = c[0]; Value X_87758 = c[1]; Value m3_87759 = c[2]; 

if (((!equal(({ const Value t208780[] = {K2_87755, X_87758}; call(G.kind2_3390, undefined, t208780, uint32_t(2)); }), TX(2180)) || !truthy(({ const Value t208781[] = {K2_87755, X_87758, Value(80.0)}; call(G.isTown_3389, undefined, t208781, uint32_t(3)); }))) || less(f14470(0.0, K2_87755, i_87757), Value(0.8), 1))) {
return undefined;
}
Value P15_87761 = ({ const Value t208782[] = {K2_87755, ({ const Value t208783 = K2_87755; ({ const Value t208784[] = {X_87758, Value(84.0)}; invoke(t208783, NM(523), SITE(131681), t208784, uint32_t(2)); }); }), add(({ const Value t208785 = K2_87755; ({ const Value t208786[] = {({ const Value t208787 = get(K2_87755, NM(104), SITE(131682)); ({ const Value t208788[] = {X_87758, Value(84.0)}; invoke(t208787, NM(81), SITE(131683), t208788, uint32_t(2)); }); }), Value(84.0)}; invoke(t208785, NM(524), SITE(131684), t208786, uint32_t(2)); }); }), Value(1.0)), m3_87759, ({ const Value t208789 = K2_87755; ({ const Value t208790[] = {({ const Value t208791 = K2_87755; ({ const Value t208792[] = {get(K2_87755, NM(49), SITE(131685)), get(get(K2_87755, NM(207), SITE(131686)), NM(506), SITE(131687)), Value(0.15)}; invoke(t208791, NM(480), SITE(131688), t208792, uint32_t(3)); }); }), Value(0.6)}; invoke(t208789, NM(479), SITE(131689), t208790, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208782, uint32_t(5)); }); double fl_87762 = (4.0 + double(i32((Jpow(num(f14470(1.0, K2_87755, i_87757)), 1.6) * 7.0)) | i32(0.0))); double H7_87763 = ((fl_87762 * 3.1) + 1.0); double w_87764 = (4.4 + (1.8 * num(f14470(2.0, K2_87755, i_87757)))); Value mat5_87765 = ({ const Value t208793[] = {K2_87755}; call(G.near6_3195, undefined, t208793, uint32_t(1)); }); Value wall6_87766 = ({ const Value t208794[] = {({ Value t208795 = G.WASH_3246; element(t208795, double(i32((num(f14470(3.0, K2_87755, i_87757)) * 8.0)) | i32(0.0))); })}; call(mat5_87765, undefined, t208794, uint32_t(1)); });
(void)({ const Value t208796 = P15_87761; ({ const Value t208797[] = {Value(0.0), Value(0.0), Value(w_87764), Value(H7_87763), wall6_87766}; invoke(t208796, NM(488), SITE(131690), t208797, uint32_t(5)); }); });
(void)({ const Value t208798 = P15_87761; ({ const Value t208799[] = {Value((-0.1)), Value((H7_87763 - 0.1)), Value((w_87764 + 0.2)), Value(0.5), ({ const Value t208800[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87765, undefined, t208800, uint32_t(1)); })}; invoke(t208798, NM(488), SITE(131691), t208799, uint32_t(5)); }); });
{ double f3_87768 = 3.0;
for (; (f3_87768 < fl_87762); (f3_87768 = (f3_87768 + 1.0))) {
{
double n3_87769 = ((w_87764 > 5.2) ? 3.0 : 2.0); double g_87770 = ((w_87764 - 1.0) / n3_87769);
{ double e_87771 = 0.0;
for (; (e_87771 < n3_87769); (e_87771 = (e_87771 + 1.0))) {
(void)({ const Value t208803 = P15_87761; ({ const Value t208804[] = {Value((0.6 + (e_87771 * g_87770))), Value(((f3_87768 * 3.1) + 0.5)), Value((g_87770 - 0.22)), Value(1.7), ({ const Value t208805[] = {K2_87755, ({ const Value t208806[] = {i_87757, Value(({ double t208807 = (f3_87768 * 5.0); (t208807 + e_87771); })), Value(11.0)}; call(G.hash_268, undefined, t208806, uint32_t(3)); })}; call(G.pane7_3197, undefined, t208805, uint32_t(2)); }), Value(false)}; invoke(t208803, NM(488), SITE(131692), t208804, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208808 = P15_87761; ({ const Value t208809[] = {({ const Value t208810 = global(NM(122), SITE(131693)); ({ const Value t208811[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87762 - 3.0)))}), Value(function(w14471, "", 2, {Value(w_87764)}, 2))}; invoke(t208810, NM(123), SITE(131694), t208811, uint32_t(2)); }); }), ({ const Value t208812[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87765, undefined, t208812, uint32_t(1)); }), Value((0.22 * num(m3_87759)))}; invoke(t208808, NM(210), SITE(131695), t208809, uint32_t(3)); }); });
if (less(f14470(4.0, K2_87755, i_87757), Value(0.6), 0)) {
{
(void)({ const Value t208813 = P15_87761; ({ const Value t208814[] = {Value((w_87764 * 0.5)), Value((H7_87763 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208815[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87765, undefined, t208815, uint32_t(1)); })}; invoke(t208813, NM(488), SITE(131696), t208814, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208816 = P15_87761; ({ const Value t208817[] = {listed({listed({listed({Value(1.0), Value(H7_87763)}), listed({Value(1.0), Value((H7_87763 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87763 + 3.2))}), listed({Value(1.6), Value((H7_87763 + 3.2))})})}), get(P15_87761, NM(190), SITE(131697)), Value(1.0)}; invoke(t208816, NM(210), SITE(131698), t208817, uint32_t(3)); }); });
}
if (less(f14470(5.0, K2_87755, i_87757), Value(0.3), 0)) {
{
(void)({ const Value t208818 = P15_87761; ({ const Value t208819[] = {listed({listed({Value(0.0), Value((H7_87763 + 0.4))}), listed({Value(0.0), Value((H7_87763 + 2.3))}), listed({Value(w_87764), Value((H7_87763 + 2.6))}), listed({Value(w_87764), Value((H7_87763 + 0.4))})}), ({ const Value t208820[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87765, undefined, t208820, uint32_t(1)); })}; invoke(t208818, NM(487), SITE(131699), t208819, uint32_t(2)); }); });
(void)({ const Value t208821 = P15_87761; ({ const Value t208822[] = {listed({listed({Value((-0.3)), Value((H7_87763 + 2.2))}), listed({Value((-0.3)), Value((H7_87763 + 2.5))}), listed({Value((w_87764 + 0.3)), Value((H7_87763 + 2.9))}), listed({Value((w_87764 + 0.3)), Value((H7_87763 + 2.6))})}), ({ const Value t208823[] = {({ Value t208824 = G.TIN3_3244; element(t208824, double(i32((num(f14470(6.0, K2_87755, i_87757)) * 5.0)) | i32(0.0))); })}; call(mat5_87765, undefined, t208823, uint32_t(1)); })}; invoke(t208821, NM(487), SITE(131700), t208822, uint32_t(2)); }); });
}
}
return undefined;
}
// park 109567
Value w14559(const Call& c) { (void)c;     Value K2_88040 = c[0]; Value o_88041 = c[1]; Value z_88042 = c[2]; Value H7_88043 = c[3]; 
return ({ const Value t209320 = K2_88040; ({ const Value t209321[] = {({ Obj* t209322 = object(2); copyInto(t209322, o_88041); t209322->put(NM(1518), Value(equal(Value(kindOf(get(o_88041, NM(152), SITE(131973)))), TX(1963)))); Value{t209322}; }), z_88042, H7_88043}; invoke(t209320, NM(1604), SITE(131974), t209321, uint32_t(3)); }); });
}
// share6 112048
Value w14773(const Call& c) { (void)c;     Value K2_89456 = c[0]; Value X_89457 = c[1]; Value k_89458 = c[2]; 
return ({ const Value t213400 = get(K2_89456, NM(515), SITE(134453)); ({ const Value t213401[] = {X_89457, Value(function(w14774, "", 1, {k_89458}, 2))}; invoke(t213400, NM(267), SITE(134454), t213401, uint32_t(2)); }); });
}
// newstower 112677
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89554 = c[0]; Value i_89555 = c[1]; Value T6_89556 = c[2]; 
Value P15_89557 = ({ const Value t213649[] = {K2_89554, i_89555, T6_89556}; call(G.PT3_3509, undefined, t213649, uint32_t(3)); }); Value mat5_89558 = ({ const Value t213650[] = {K2_89554}; call(G.near6_3195, undefined, t213650, uint32_t(1)); }); Value wall6_89559 = ({ const Value t213651[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89558, undefined, t213651, uint32_t(1)); }); Value rim4_89560 = ({ const Value t213652[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89558, undefined, t213652, uint32_t(1)); }); Value dk_89561 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t213653[] = {K2_89554, P15_89557, i_89555, Value((-40.0)), Value(40.0), mat5_89558}; call(G.quay2_3514, undefined, t213653, uint32_t(6)); });
(void)({ const Value t213654 = P15_89557; ({ const Value t213655[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89559}; invoke(t213654, NM(488), SITE(134581), t213655, uint32_t(5)); }); });
(void)({ const Value t213656 = P15_89557; ({ const Value t213657[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89560}; invoke(t213656, NM(488), SITE(134582), t213657, uint32_t(5)); }); });
(void)({ const Value t213658[] = {K2_89554, P15_89557, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89561, Value(double(i32(num(get(i_89555, NM(516), SITE(134583)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3517, undefined, t213658, uint32_t(12)); });
{ double e_89562 = 0.0;
for (; (e_89562 < 7.0); (e_89562 = (e_89562 + 1.0))) {
{
double x_89563 = ((-21.0) + (e_89562 * 7.0));
(void)({ const Value t213660 = P15_89557; ({ const Value t213661[] = {listed({listed({Value((x_89563 - 1.5)), Value(0.1)}), listed({Value((x_89563 - 1.5)), Value(3.0)}), listed({Value((x_89563 - 1.4)), Value(4.4), Value(x_89563), Value(4.5)}), listed({Value((x_89563 + 1.4)), Value(4.4), Value((x_89563 + 1.5)), Value(3.0)}), listed({Value((x_89563 + 1.5)), Value(0.1)})}), ({ const Value t213662 = K2_89554; ({ const Value t213663[] = {({ const Value t213664 = K2_89554; ({ const Value t213665[] = {({ const Value t213666 = get(K2_89554, NM(207), SITE(134584)); ({ const Value t213667[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t213666, NM(193), SITE(134585), t213667, uint32_t(1)); }); }), G.WARM19_3501, Value((0.7 * num(get(get(K2_89554, NM(207), SITE(134586)), NM(65), SITE(134587)))))}; invoke(t213664, NM(480), SITE(134588), t213665, uint32_t(3)); }); })}; invoke(t213662, NM(479), SITE(134589), t213663, uint32_t(1)); }); })}; invoke(t213660, NM(722), SITE(134590), t213661, uint32_t(2)); }); });
}
} }
(void)({ const Value t213668 = P15_89557; ({ const Value t213669[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89559}; invoke(t213668, NM(488), SITE(134591), t213669, uint32_t(5)); }); });
(void)({ const Value t213670[] = {K2_89554, P15_89557, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89561, Value(double(i32(num(add(get(i_89555, NM(516), SITE(134592)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3517, undefined, t213670, uint32_t(12)); });
(void)({ const Value t213671 = P15_89557; ({ const Value t213672[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89560}; invoke(t213671, NM(488), SITE(134593), t213672, uint32_t(5)); }); });
(void)({ const Value t213673 = P15_89557; ({ const Value t213674[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89559}; invoke(t213673, NM(488), SITE(134594), t213674, uint32_t(5)); }); });
for (Walk t213675(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t213675.next();) { Value x_89564 = t213675.now();
(void)({ const Value t213676 = P15_89557; ({ const Value t213677[] = {listed({listed({Value((num(x_89564) - 1.2)), Value(53.0)}), listed({Value((num(x_89564) - 1.2)), Value(57.6)}), listed({Value((num(x_89564) - 1.0)), Value(59.4), x_89564, Value(59.5)}), listed({add(x_89564, Value(1.0)), Value(59.4), add(x_89564, Value(1.2)), Value(57.6)}), listed({add(x_89564, Value(1.2)), Value(53.0)})}), ({ const Value t213678[] = {K2_89554, Value((0.2 + (num(x_89564) * 0.05)))}; call(G.pane7_3197, undefined, t213678, uint32_t(2)); })}; invoke(t213676, NM(722), SITE(134595), t213677, uint32_t(2)); }); });
}
(void)({ const Value t213679 = P15_89557; ({ const Value t213680[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89560}; invoke(t213679, NM(488), SITE(134596), t213680, uint32_t(5)); }); });
(void)({ const Value t213681 = P15_89557; ({ const Value t213682[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89559}; invoke(t213681, NM(488), SITE(134597), t213682, uint32_t(5)); }); });
(void)({ const Value t213683 = P15_89557; ({ const Value t213684[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89559}; invoke(t213683, NM(488), SITE(134598), t213684, uint32_t(5)); }); });
(void)({ const Value t213685 = P15_89557; ({ const Value t213686[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t213687[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89558, undefined, t213687, uint32_t(1)); })}; invoke(t213685, NM(722), SITE(134599), t213686, uint32_t(2)); }); });
(void)({ const Value t213688 = P15_89557; ({ const Value t213689[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t213690[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89558, undefined, t213690, uint32_t(1)); }), Value(1.2)}; invoke(t213688, NM(210), SITE(134600), t213689, uint32_t(3)); }); });
for (Walk t213691(listed({Value((-10.6)), Value(10.6)})); t213691.next();) { Value x_89565 = t213691.now();
(void)({ const Value t213692 = P15_89557; ({ const Value t213693[] = {listed({listed({Value((num(x_89565) - 0.8)), Value(51.8)}), listed({Value((num(x_89565) - 0.5)), Value(55.0)}), listed({x_89565, Value(56.6)}), listed({add(x_89565, Value(0.5)), Value(55.0)}), listed({add(x_89565, Value(0.8)), Value(51.8)})}), rim4_89560}; invoke(t213692, NM(487), SITE(134601), t213693, uint32_t(2)); }); });
}
(void)({ const Value t213694 = P15_89557; ({ const Value t213695[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t213696[] = {K2_89554, Value(0.08)}; call(G.dark3_3510, undefined, t213696, uint32_t(2)); }), Value(false)}; invoke(t213694, NM(487), SITE(134602), t213695, uint32_t(3)); }); });
if (less(get(get(K2_89554, NM(207), SITE(134603)), NM(65), SITE(134604)), Value(0.01), 1)) {
{
(void)({ const Value t213697[] = {K2_89554, ({ const Value t213698 = P15_89557; ({ const Value t213699[] = {Value(0.0)}; invoke(t213698, NM(481), SITE(134605), t213699, uint32_t(1)); }); }), ({ const Value t213700 = P15_89557; ({ const Value t213701[] = {Value(56.0)}; invoke(t213700, NM(485), SITE(134606), t213701, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89557, NM(302), SITE(134607))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89554, NM(207), SITE(134608)), NM(65), SITE(134609)))))}; call(G.glow3_3199, undefined, t213697, uint32_t(6)); });
(void)({ const Value t213702[] = {K2_89554, ({ const Value t213703 = P15_89557; ({ const Value t213704[] = {Value(0.0)}; invoke(t213703, NM(481), SITE(134610), t213704, uint32_t(1)); }); }), ({ const Value t213705 = P15_89557; ({ const Value t213706[] = {Value(30.0)}; invoke(t213705, NM(485), SITE(134611), t213706, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89557, NM(302), SITE(134612))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89554, NM(207), SITE(134613)), NM(65), SITE(134614)))))}; call(G.glow3_3199, undefined, t213702, uint32_t(6)); });
}
}
for (Walk t213707(listed({Value((-34.0)), Value(34.0)})); t213707.next();) { Value x_89566 = t213707.now();
(void)({ double t213709 = double(i32(num(add(get(i_89555, NM(516), SITE(134615)), x_89566))) & i32(1023.0)); f3305(K2_89554, P15_89557, x_89566, Value(15.0), Value(t213709), ({ const Value t213708[] = {G.LEAF2_3504}; call(mat5_89558, undefined, t213708, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cigarworks 112787
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89627 = c[0]; Value i_89628 = c[1]; Value T6_89629 = c[2]; 
Value P15_89630 = ({ const Value t213905[] = {K2_89627, i_89628, T6_89629}; call(G.PT3_3509, undefined, t213905, uint32_t(3)); }); const Value t213906 = T6_89629; needObject(t213906); Value mat5_89631 = get(t213906, NM(484), SITE(134741)); Value br_89632 = ({ const Value t213907[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89631, undefined, t213907, uint32_t(1)); }); Value pale2_89633 = ({ const Value t213908[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89631, undefined, t213908, uint32_t(1)); }); double h4_89634 = 14.0;
(void)({ const Value t213909 = P15_89630; ({ const Value t213910[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89634), br_89632}; invoke(t213909, NM(488), SITE(134742), t213910, uint32_t(5)); }); });
(void)({ const Value t213911 = P15_89630; ({ const Value t213912[] = {Value((-34.6)), Value((h4_89634 - 0.3)), Value(61.2), Value(0.8), pale2_89633}; invoke(t213911, NM(488), SITE(134743), t213912, uint32_t(5)); }); });
(void)({ const Value t213913 = P15_89630; ({ const Value t213914[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89633, Value(false)}; invoke(t213913, NM(488), SITE(134744), t213914, uint32_t(6)); }); });
{ double f3_89636 = 0.0;
for (; (f3_89636 < 3.0); (f3_89636 = (f3_89636 + 1.0))) {
{ double e_89637 = 0.0;
for (; (e_89637 < 17.0); (e_89637 = (e_89637 + 1.0))) {
{
double x_89638 = ((-32.4) + (e_89637 * 3.45));
(void)({ const Value t213917 = P15_89630; ({ const Value t213918[] = {listed({listed({Value((x_89638 - 0.9)), Value((1.0 + (f3_89636 * 4.5)))}), listed({Value((x_89638 - 0.9)), Value((3.2 + (f3_89636 * 4.5)))}), listed({Value(x_89638), Value((4.1 + (f3_89636 * 4.5))), Value((x_89638 + 0.9)), Value((3.2 + (f3_89636 * 4.5)))}), listed({Value((x_89638 + 0.9)), Value((1.0 + (f3_89636 * 4.5)))})}), ({ const Value t213919[] = {K2_89627, ({ const Value t213920[] = {get(i_89628, NM(516), SITE(134745)), Value(e_89637), Value(f3_89636)}; call(G.hash_268, undefined, t213920, uint32_t(3)); })}; call(G.pane7_3197, undefined, t213919, uint32_t(2)); }), Value(less(get(P15_89630, NM(302), SITE(134746)), Value(2.0), 1))}; invoke(t213917, NM(722), SITE(134747), t213918, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213921 = P15_89630; ({ const Value t213922[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89632}; invoke(t213921, NM(488), SITE(134748), t213922, uint32_t(5)); }); });
(void)({ const Value t213923 = P15_89630; ({ const Value t213924[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89633}; invoke(t213923, NM(488), SITE(134749), t213924, uint32_t(5)); }); });
(void)({ const Value t213925 = P15_89630; ({ const Value t213926[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89633}; invoke(t213925, NM(349), SITE(134750), t213926, uint32_t(4)); }); });
Value t_89635 = get(get(K2_89627, NM(268), SITE(134751)), NM(174), SITE(134752));
(void)({ const Value t213927 = P15_89630; ({ const Value t213928[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89635) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89635) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213929 = Jmod(num(t_89635), 1.0); (t213929 * G.TAU45_3499); })) * 1.5))), Value((21.8 + (std::cos(({ double t213930 = Jmod(num(t_89635), 1.0); (t213930 * G.TAU45_3499); })) * 1.5)))})})}), ({ const Value t213931[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89631, undefined, t213931, uint32_t(1)); }), Value(1.2)}; invoke(t213927, NM(210), SITE(134753), t213928, uint32_t(3)); }); });
(void)({ const Value t213932 = P15_89630; ({ const Value t213933[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213934[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89631, undefined, t213934, uint32_t(1)); })}; invoke(t213932, NM(487), SITE(134754), t213933, uint32_t(2)); }); });
(void)({ const Value t213935 = P15_89630; ({ const Value t213936[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213937[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89631, undefined, t213937, uint32_t(1)); })}; invoke(t213935, NM(488), SITE(134755), t213936, uint32_t(5)); }); });
(void)({ const Value t213938 = P15_89630; ({ const Value t213939[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89633}; invoke(t213938, NM(488), SITE(134756), t213939, uint32_t(5)); }); });
(void)({ const Value t213940 = P15_89630; ({ const Value t213941[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213942[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89631, undefined, t213942, uint32_t(1)); })}; invoke(t213940, NM(39), SITE(134757), t213941, uint32_t(5)); }); });
(void)({ const Value t213943 = P15_89630; ({ const Value t213944[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89634)}), listed({Value(26.0), Value(h4_89634)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213945[] = {K2_89627, Value(0.05)}; call(G.dark3_3510, undefined, t213945, uint32_t(2)); }), Value(false)}; invoke(t213943, NM(487), SITE(134758), t213944, uint32_t(3)); }); });
if (less(get(get(K2_89627, NM(207), SITE(134759)), NM(65), SITE(134760)), Value(0.01), 1)) {
(void)({ const Value t213946[] = {K2_89627, ({ const Value t213947 = P15_89630; ({ const Value t213948[] = {Value(30.5)}; invoke(t213947, NM(481), SITE(134761), t213948, uint32_t(1)); }); }), ({ const Value t213949 = P15_89630; ({ const Value t213950[] = {Value(21.8)}; invoke(t213949, NM(485), SITE(134762), t213950, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89630, NM(302), SITE(134763))))), G.WARM19_3501, Value((0.5 * num(get(get(K2_89627, NM(207), SITE(134764)), NM(65), SITE(134765)))))}; call(G.glow3_3199, undefined, t213946, uint32_t(6)); });
}
for (Walk t213951(listed({Value((-40.0)), Value(40.0)})); t213951.next();) { Value x_89639 = t213951.now();
(void)({ double t213953 = double(i32(num(add(get(i_89628, NM(516), SITE(134766)), x_89639))) & i32(1023.0)); f3305(K2_89627, P15_89630, x_89639, Value(13.0), Value(t213953), ({ const Value t213952[] = {G.LEAF2_3504}; call(mat5_89631, undefined, t213952, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cathedral 112940
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89717 = c[0]; Value i_89718 = c[1]; Value T6_89719 = c[2]; 
Value P15_89720 = ({ const Value t214251[] = {K2_89717, i_89718, T6_89719}; call(G.PT3_3509, undefined, t214251, uint32_t(3)); }); Value mat5_89721 = ({ const Value t214252[] = {K2_89717}; call(G.near6_3195, undefined, t214252, uint32_t(1)); }); Value wall6_89722 = ({ const Value t214253[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89721, undefined, t214253, uint32_t(1)); }); Value dk_89723 = ({ const Value t214254[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89721, undefined, t214254, uint32_t(1)); }); Value tile2_89724 = ({ const Value t214255[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89721, undefined, t214255, uint32_t(1)); });
(void)({ const Value t214256 = P15_89720; ({ const Value t214257[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89722}; invoke(t214256, NM(488), SITE(134914), t214257, uint32_t(5)); }); });
(void)({ const Value t214258 = P15_89720; ({ const Value t214259[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89722}; invoke(t214258, NM(487), SITE(134915), t214259, uint32_t(2)); }); });
for (Walk t214260(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t214260.next();) { const Value t214261 = listOf(t214260.now()); Value x_89725 = element(t214261, 0.0); Value y_89726 = element(t214261, 1.0); Value r4_89727 = element(t214261, 2.0);
{
(void)({ const Value t214262 = P15_89720; ({ const Value t214263[] = {listed({listed({Value((num(x_89725) - num(r4_89727))), y_89726}), listed({Value((num(x_89725) - num(r4_89727))), add(y_89726, Value(1.2))}), listed({x_89725, add(y_89726, Value(2.3)), add(x_89725, r4_89727), add(y_89726, Value(1.2))}), listed({add(x_89725, r4_89727), y_89726})}), dk_89723}; invoke(t214262, NM(722), SITE(134916), t214263, uint32_t(2)); }); });
(void)({ const Value t214264 = P15_89720; ({ const Value t214265[] = {listed({listed({Value((num(x_89725) - 0.45)), add(y_89726, Value(0.3))}), listed({Value((num(x_89725) - 0.3)), add(y_89726, Value(1.2)), x_89725, add(y_89726, Value(1.3))}), listed({add(x_89725, Value(0.3)), add(y_89726, Value(1.2)), add(x_89725, Value(0.45)), add(y_89726, Value(0.3))})}), ({ const Value t214266[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89721, undefined, t214266, uint32_t(1)); })}; invoke(t214264, NM(722), SITE(134917), t214265, uint32_t(2)); }); });
}
}
(void)({ const Value t214267 = P15_89720; ({ const Value t214268[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t214269[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89721, undefined, t214269, uint32_t(1)); }), Value(1.6)}; invoke(t214267, NM(210), SITE(134918), t214268, uint32_t(3)); }); });
(void)({ const Value t214270 = P15_89720; ({ const Value t214271[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t214272[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89721, undefined, t214272, uint32_t(1)); })}; invoke(t214270, NM(488), SITE(134919), t214271, uint32_t(5)); }); });
(void)({ const Value t214273 = P15_89720; ({ const Value t214274[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t214275[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89721, undefined, t214275, uint32_t(1)); })}; invoke(t214273, NM(722), SITE(134920), t214274, uint32_t(2)); }); });
(void)({ const Value t214276 = P15_89720; ({ const Value t214277[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t214278[] = {K2_89717, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214278, uint32_t(3)); })}; invoke(t214276, NM(349), SITE(134921), t214277, uint32_t(4)); }); });
(void)({ const Value t214279 = P15_89720; ({ const Value t214280[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89722}; invoke(t214279, NM(488), SITE(134922), t214280, uint32_t(5)); }); });
(void)({ const Value t214281 = P15_89720; ({ const Value t214282[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89724}; invoke(t214281, NM(487), SITE(134923), t214282, uint32_t(2)); }); });
for (Walk t214283(listed({Value(11.4), Value(15.0), Value(18.6)})); t214283.next();) { Value x_89728 = t214283.now();
(void)({ const Value t214284 = P15_89720; ({ const Value t214285[] = {listed({listed({Value((num(x_89728) - 0.8)), Value(2.0)}), listed({Value((num(x_89728) - 0.8)), Value(4.6)}), listed({x_89728, Value(6.0), add(x_89728, Value(0.8)), Value(4.6)}), listed({add(x_89728, Value(0.8)), Value(2.0)})}), ({ const Value t214286[] = {K2_89717, Value((num(x_89728) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214286, uint32_t(3)); })}; invoke(t214284, NM(722), SITE(134924), t214285, uint32_t(2)); }); });
}
(void)({ const Value t214287[] = {K2_89717, P15_89720, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214287, uint32_t(6)); });
if (less(get(get(K2_89717, NM(207), SITE(134925)), NM(65), SITE(134926)), Value(0.01), 1)) {
(void)({ const Value t214288[] = {K2_89717, ({ const Value t214289 = P15_89720; ({ const Value t214290[] = {Value(0.0)}; invoke(t214289, NM(481), SITE(134927), t214290, uint32_t(1)); }); }), ({ const Value t214291 = P15_89720; ({ const Value t214292[] = {Value(8.0)}; invoke(t214291, NM(485), SITE(134928), t214292, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89720, NM(302), SITE(134929))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89717, NM(207), SITE(134930)), NM(65), SITE(134931)))))}; call(G.glow3_3199, undefined, t214288, uint32_t(6)); });
}
(void)({ Value t214294 = get(i_89718, NM(516), SITE(134932)); f3305(K2_89717, P15_89720, Value((-13.0)), Value(9.0), t214294, ({ const Value t214293[] = {G.LEAF2_3504}; call(mat5_89721, undefined, t214293, uint32_t(1)); }), TX(2249)); });
return undefined;
}
// carriage 113910
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90429 = c[0]; Value q2_90430 = c[1]; Value T6_90431 = c[2]; 
double dir_90432 = (less(({ const Value t216556 = T6_90431; ({ const Value t216557[] = {Value(1.0)}; invoke(t216556, NM(61), SITE(136151), t216557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216559 = listOf(({ const Value t216558[] = {K2_90429, T6_90431, Value(1.5), Value(36.0)}; call(G.pace3_3551, undefined, t216558, uint32_t(4)); })); Value u_90433 = element(t216559, 0.0); Value a2_90434 = element(t216559, 1.0); Value f3_90435 = get(T6_90431, NM(204), SITE(136152));
(void)({ const Value t216560[] = {K2_90429, a2_90434, Value(function(w14910, "", 0, {q2_90430, Value(dir_90432), u_90433, K2_90429, T6_90431, f3_90435}, 2))}; call(G.faded2_3552, undefined, t216560, uint32_t(3)); });
return undefined;
}
// back3 114215
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90579 = c[0]; Value z_90580 = c[1]; 
if (!equal(z_90580, Value(95.0))) {
return undefined;
}
(void)({ const Value t216929[] = {K2_90579, Value(88.0), Value(36.0), Value(function(w14938, "", 3, {K2_90579}, 2))}; call(G.each3_3570, undefined, t216929, uint32_t(4)); });
return undefined;
}
// r4 114326
Value f14954(double n3_90643, Value i_90627, Box* e_90634) { Globals& G = *now_; 
return ({ const Value t217107[] = {get(i_90627, NM(516), SITE(136461)), e_90634->v, Value(n3_90643)}; call(G.hash_268, undefined, t217107, uint32_t(3)); });
}
// species 114998
Value w15005(const Call& c) { (void)c;     Value r4_90745 = c[0]; 
return (less(r4_90745, Value(0.5), 0) ? listed({TX(2243), Value(9.0), Value(14.0)}) : (less(r4_90745, Value(0.84), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(2242), Value(9.0), Value(13.0)})));
}
// airAt 115712
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value w_90894 = c[0]; Value s2_90895 = c[1]; 
return Value(!!truthy(({ const Value t217464[] = {w_90894, s2_90895}; call(G.roofOver_3633, undefined, t217464, uint32_t(2)); })));
}
// still6 117832
Value w15260(const Call& c) { (void)c;     Value K2_91802 = c[0]; Value Q6_91803 = c[1]; Value name_91804 = c[2]; Value f3_91805 = c[3]; Value X_91806 = c[4]; Value z_91807 = c[5]; Value i_91808 = c[6]; Value w_91809 = c[7]; Value h4_91810 = c[8]; 
double v_91811 = Jmod(std::fabs(num(i_91808)), 3.0);
(void)({ const Value t219373 = K2_91802; ({ const Value t219374[] = {TX(2298), made(SHAPE(2176), {glue({TX(13621), name_91804, TX(254), Value(v_91811)}), w_91809, Value((-0.4)), h4_91810, X_91806, z_91807, add(({ const Value t219375 = Q6_91803; ({ const Value t219376[] = {X_91806}; invoke(t219375, NM(611), SITE(137799), t219376, uint32_t(1)); }); }), Value(0.3)), Value(function(w15261, "paint", 1, {f3_91805, z_91807, Value(v_91811), name_91804}, 2))})}; invoke(t219373, NM(1728), SITE(137800), t219374, uint32_t(2)); }); });
return undefined;
}
// function 118467
Value w15276(const Call& c) { (void)c;   const Value K2_91843 = c.fn->held_()[0];  Value h4_91845 = c[0]; 
return Value((({ Value t219428 = get(K2_91843, NM(613), SITE(137835)); less(t219428, add(get(h4_91845, NM(60), SITE(137836)), Value(14.0)), 1); }) && ({ Value t219429 = get(K2_91843, NM(614), SITE(137837)); less(t219429, Value((num(get(h4_91845, NM(129), SITE(137838))) - 14.0)), 0); })));
}
// function 120537
Value w15390(const Call& c) { (void)c;     Value v_92409 = c[0]; 
return Value((num(v_92409) * 0.86));
}
// fireworks 122137
Value w15520(const Call& c) { (void)c;     Value d_93060 = c[0]; 
return Value((less(d_93060, Value(200.0), 1) && less(d_93060, Value(244.0), 0)));
}
// function 124557
Value w15668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93855 = c.fn->held_()[0]; const Value P15_93856 = c.fn->held_()[1]; const Value seed2_93858 = c.fn->held_()[2];  const Value t223856 = listOf(c[0]); Value a2_93859 = element(t223856, 0.0); Value h4_93860 = element(t223856, 1.0); Value n3_93861 = element(t223856, 2.0); Value e_93862 = c[1]; 
return ({ const Value t223857[] = {K2_93855, P15_93856, a2_93859, h4_93860, n3_93861, ({ const Value t223858[] = {add(seed2_93858, e_93862), Value(6.0)}; call(G.mod2_3982, undefined, t223858, uint32_t(2)); })}; call(G.grow2_3969, undefined, t223857, uint32_t(6)); });
}
// function 125963
Value w15743(const Call& c) { (void)c;     Value __94455 = c[0]; Value e_94456 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94456) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94456) * 3.0))), Value(1.5)})});
}
// boat3 126103
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94542 = c[0]; Value P15_94543 = c[1]; Value s2_94544 = c[2]; Value q2_94545 = c[3]; 
Value b_94546 = ({ Value t225934 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225934, ({ const Value t225933[] = {s2_94544, Value(3.0)}; call(G.mod2_3982, undefined, t225933, uint32_t(2)); })); });
(void)({ const Value t225935 = P15_94543; ({ const Value t225936[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225937[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94545, undefined, t225937, uint32_t(1)); })}; invoke(t225935, NM(722), SITE(141315), t225936, uint32_t(2)); }); });
(void)({ const Value t225938 = P15_94543; ({ const Value t225939[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225940[] = {b_94546}; call(q2_94545, undefined, t225940, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94543, NM(302), SITE(141316))))))}; invoke(t225938, NM(210), SITE(141317), t225939, uint32_t(3)); }); });
(void)({ const Value t225941 = P15_94543; ({ const Value t225942[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225943[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94545, undefined, t225943, uint32_t(1)); })}; invoke(t225941, NM(488), SITE(141318), t225942, uint32_t(5)); }); });
(void)({ const Value t225944 = P15_94543; ({ const Value t225945[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225946[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94545, undefined, t225946, uint32_t(1)); }), Value(false)}; invoke(t225944, NM(488), SITE(141319), t225945, uint32_t(6)); }); });
(void)({ const Value t225947 = P15_94543; ({ const Value t225948[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225949[] = {b_94546}; call(q2_94545, undefined, t225949, uint32_t(1)); }), Value(false)}; invoke(t225947, NM(488), SITE(141320), t225948, uint32_t(6)); }); });
(void)({ const Value t225950 = P15_94543; ({ const Value t225951[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225952[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94545, undefined, t225952, uint32_t(1)); }), Value(1.0)}; invoke(t225950, NM(210), SITE(141321), t225951, uint32_t(3)); }); });
{ double e_94547 = 0.0;
for (; (e_94547 < 4.0); (e_94547 = (e_94547 + 1.0))) {
(void)({ const Value t225954 = P15_94543; ({ const Value t225955[] = {Value(((-3.6) + (e_94547 * 1.1))), Value((3.4 + (0.33 * e_94547))), Value(0.22), ({ const Value t225956 = K2_94542; ({ const Value t225957[] = {({ const Value t225958 = K2_94542; ({ const Value t225959[] = {({ const Value t225960 = get(K2_94542, NM(207), SITE(141322)); ({ const Value t225961[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225960, NM(193), SITE(141323), t225961, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225962[] = {K2_94542}; call(G.eve3_3928, undefined, t225962, uint32_t(1)); })}; invoke(t225958, NM(480), SITE(141324), t225959, uint32_t(3)); }); })}; invoke(t225956, NM(479), SITE(141325), t225957, uint32_t(1)); }); }), Value(false)}; invoke(t225954, NM(349), SITE(141326), t225955, uint32_t(5)); }); });
} }
if (less(({ const Value t225963[] = {K2_94542}; call(G.eve3_3928, undefined, t225963, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225964[] = {K2_94542, ({ const Value t225965 = P15_94543; ({ const Value t225966[] = {Value((-1.6))}; invoke(t225965, NM(481), SITE(141327), t225966, uint32_t(1)); }); }), ({ const Value t225967 = P15_94543; ({ const Value t225968[] = {Value(3.0)}; invoke(t225967, NM(485), SITE(141328), t225968, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94543, NM(302), SITE(141329))))), G.WARM25_3909, Value((0.3 * num(({ const Value t225969[] = {K2_94542}; call(G.eve3_3928, undefined, t225969, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225964, uint32_t(6)); });
}
return undefined;
}
// function 127455
Value w15898(const Call& c) { (void)c;   const Value P15_95453 = c.fn->held_()[0]; const Value f3_95454 = c.fn->held_()[1];   
(void)({ const Value t228468 = P15_95453; ({ const Value t228469[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t228470[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95454, undefined, t228470, uint32_t(1)); }), Value(1.6)}; invoke(t228468, NM(210), SITE(142749), t228469, uint32_t(3)); }); });
return undefined;
}
// function 129265
Value w16054(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96110 = c.fn->held_()[0]; const double n3_96112 = num(c.fn->held_()[1]); const double z_96111 = num(c.fn->held_()[2]); const Value q2_96109 = c.fn->held_()[3]; const double high4_96114 = num(c.fn->held_()[4]); const double k_96115 = num(c.fn->held_()[5]);  Value K2_96118 = c[0]; 
(void)eraseName(c2_96110, NM(121));
Value land3_96119 = get(K2_96118, NM(104), SITE(143564)); Value keep4_96120 = get(land3_96119, NM(1118), SITE(143565)); Value slot_96121 = element(get(K2_96118, NM(1492), SITE(143566)), n3_96112); double i0_96122 = Jround((num(get(K2_96118, NM(103), SITE(143567))) / num(slot_96121))); Value id_96123 = ({ const Value t229706[] = {Value(512.0)}; construct(global(NM(1411), SITE(143568)), t229706, uint32_t(1)); }); Value v_96124 = ({ const Value t229708 = ({ const Value t229707[] = {Value(512.0)}; construct(global(NM(122), SITE(143569)), t229707, uint32_t(1)); }); ({ const Value t229709[] = {null}; invoke(t229708, NM(204), SITE(143570), t229709, uint32_t(1)); }); });
{ double i_96136 = (i0_96122 - 256.0);
for (; (i_96136 < (i0_96122 + 256.0)); (i_96136 = (i_96136 + 1.0))) {
(void)({ double t229712 = double(i32(i_96136) & i32(511.0)); ({ const double t229711 = i_96136; put(id_96123, Value(t229712), Value(t229711)); t229711; }); });
} }
Value H7_96125 = ({ const Value t229713 = land3_96119; ({ const Value t229714[] = {get(K2_96118, NM(103), SITE(143571)), Value(z_96111)}; invoke(t229713, NM(81), SITE(143572), t229714, uint32_t(2)); }); });
(void)({ const Value t229715 = made(SHAPE(470), {get(K2_96118, NM(103), SITE(143573)), H7_96125, get(q2_96109, NM(91), SITE(143574)), Value(high4_96114), Value((num(add(get(q2_96109, NM(1137), SITE(143575)), Value(0.5))) / 4.0)), get(q2_96109, NM(580), SITE(143576))}); put(v_96124, Value(double(i32(i0_96122) & i32(511.0))), t229715); t229715; });
(void)({ const Value t229718 = ({ const Value t229716 = get(K2_96118, NM(883), SITE(143577)); ({ const Value t229717[] = {Value(function(w16055, "", 0, {id_96123, v_96124}, 2))}; invoke(t229716, NM(16), SITE(143578), t229717, uint32_t(1)); }); }); set(land3_96119, NM(1118), t229718, SITE(143579)); t229718; });
Value x_96126 = ({ const Value t229719 = K2_96118; ({ const Value t229720[] = {get(K2_96118, NM(103), SITE(143580)), Value(z_96111)}; invoke(t229719, NM(523), SITE(143581), t229720, uint32_t(2)); }); }); Value y_96127 = add(({ const Value t229721 = K2_96118; ({ const Value t229722[] = {H7_96125, Value(z_96111)}; invoke(t229721, NM(524), SITE(143582), t229722, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t229723 = c2_96110; ({ const Value t229724[] = {Value(k_96115), Value(0.0), Value(0.0), Value(k_96115), Value(({ double t229725 = (G.TREE_4178 / 2.0); (t229725 - (num(x_96126) * k_96115)); })), Value(({ double t229726 = (G.TREE_4178 * 0.97); (t229726 - (num(y_96127) * k_96115)); }))}; invoke(t229723, NM(118), SITE(143583), t229724, uint32_t(6)); }); });
Value L5_96128 = get(K2_96118, NM(207), SITE(143584)); Value P15_96129 = get(L5_96128, NM(193), SITE(143585)); Value Q6_96130 = get(L5_96128, NM(66), SITE(143586)); Value S44_96131 = get(L5_96128, NM(239), SITE(143587)); Value W9_96132 = ({ const Value t229727[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_96129, undefined, t229727, uint32_t(1)); });
(void)({ const Value t229728 = Value(function(w16058, "", 1, {}, 2)); set(L5_96128, NM(193), t229728, SITE(143588)); t229728; });
(void)({ const Value t229729 = Value(function(w16059, "", 1, {Q6_96130, W9_96132}, 2)); set(L5_96128, NM(66), t229729, SITE(143589)); t229729; });
(void)({ const Value t229730 = Value(function(w16060, "", 1, {S44_96131, W9_96132}, 2)); set(L5_96128, NM(239), t229730, SITE(143590)); t229730; });
Value faces3_96134 = ({ const Value t229732 = ({ Value t229731 = get(K2_96118, NM(508), SITE(143591)); element(t229731, get(q2_96109, NM(91), SITE(143592))); }); truthy(t229732) ? t229732 : Value(array()); }); Value as_96135 = ({ const Value t229733 = faces3_96134; invoke(t229733, NM(74), SITE(143593), nullptr, uint32_t(0)); });
(void)({ const Value t229734 = as_96135; ({ const Value t229735[] = {Value(function(w16061, "", 2, {faces3_96134}, 2))}; invoke(t229734, NM(21), SITE(143594), t229735, uint32_t(1)); }); });
{ Finally fin_229736([&] {
(void)({ const Value t229737 = as_96135; ({ const Value t229738[] = {Value(function(w16062, "", 2, {faces3_96134}, 2))}; invoke(t229737, NM(21), SITE(143595), t229738, uint32_t(1)); }); });
(void)({ const Value t229739 = keep4_96120; set(land3_96119, NM(1118), t229739, SITE(143596)); t229739; });
(void)({ const Value t229740 = P15_96129; set(L5_96128, NM(193), t229740, SITE(143597)); t229740; });
(void)({ const Value t229741 = Q6_96130; set(L5_96128, NM(66), t229741, SITE(143598)); t229741; });
(void)({ const Value t229742 = S44_96131; set(L5_96128, NM(239), t229742, SITE(143599)); t229742; });
});
{
(void)({ const Value t229743 = K2_96118; ({ const Value t229744[] = {Value(n3_96112), Value(z_96111)}; invoke(t229743, NM(475), SITE(143600), t229744, uint32_t(2)); }); });
Value big4_96145 = ({ const Value t229746 = ({ Value t229745 = get(K2_96118, NM(508), SITE(143601)); element(t229745, add(get(q2_96109, NM(91), SITE(143602)), TX(498))); }); truthy(t229746) ? t229746 : faces3_96134; }); Value g_96146 = ({ const bool t229748 = (equal(element(get(q2_96109, NM(1575), SITE(143603)), 0.0), TX(2290)) && !equal(get(q2_96109, NM(91), SITE(143604)), TX(1985))); !t229748 ? Value(t229748) : element(big4_96145, std::floor(({ double t229747 = (num(add(get(q2_96109, NM(1137), SITE(143605)), Value(0.5))) / 4.0); (t229747 * num(lengthOf(big4_96145, SITE(143606)))); }))); });
if (truthy(({ const Value t229749 = g_96146; !truthy(t229749) ? t229749 : get(g_96146, NM(486), SITE(143607)); }))) {
{
(void)({ const Value t229750 = TX(13826); set(c2_96110, NM(27), t229750, SITE(143608)); t229750; });
double tall2_96147 = ({ Value t229755 = ({ const Value t229751 = K2_96118; ({ const Value t229752[] = {H7_96125, Value(z_96111)}; invoke(t229751, NM(524), SITE(143609), t229752, uint32_t(2)); }); }); (num(t229755) - num(({ const Value t229753 = K2_96118; ({ const Value t229754[] = {add(H7_96125, Value(high4_96114)), Value(z_96111)}; invoke(t229753, NM(524), SITE(143610), t229754, uint32_t(2)); }); }))); });
for (Walk t229756(get(g_96146, NM(486), SITE(143611))); t229756.next();) { Value l_96148 = t229756.now();
{
(void)({ const Value t229757 = c2_96110; invoke(t229757, NM(119), SITE(143612), nullptr, uint32_t(0)); });
(void)({ const Value t229758 = K2_96118; ({ const Value t229759[] = {c2_96110, l_96148, x_96126, y_96127, Value(tall2_96147)}; invoke(t229758, NM(509), SITE(143613), t229759, uint32_t(5)); }); });
(void)({ const Value t229760 = c2_96110; invoke(t229760, NM(204), SITE(143614), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// good 130705
Value w16119(const Call& c) { (void)c;     Value sc_96327 = c[0]; Value a2_96328 = c[1]; Value b_96329 = c[2]; Value X_96330 = c[3]; Value side8_96331 = c[4]; 
return Value((((std::fabs(({ Value t229994 = get(a2_96328, NM(140), SITE(143803)); (num(t229994) - num(get(b_96329, NM(140), SITE(143804)))); })) < 9.0) && less(({ const Value t229995 = get(sc_96327, NM(104), SITE(143805)); ({ const Value t229996[] = {X_96330, get(b_96329, NM(522), SITE(143806)), side8_96331}; invoke(t229995, NM(531), SITE(143807), t229996, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229997 = sc_96327; ({ const Value t229998[] = {X_96330, get(b_96329, NM(522), SITE(143808)), get(b_96329, NM(140), SITE(143809))}; invoke(t229997, NM(777), SITE(143810), t229998, uint32_t(3)); }); }), null)));
}
// side8 131952
Value f16235(Value u0_97086, Value u1_97087, double y02_97088, double y12_97089, double w2_97090, Value c3_97091, double k_97092, double e_97093, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { if (missing(k_97092)) k_97092 = 3.0; if (missing(e_97093)) e_97093 = 0.0; 
return ({ const Value t231105 = L5_97053; ({ const Value t231106[] = {f16232(u0_97086, Value(y02_97088), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u1_97087, Value(y02_97088), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u1_97087, Value(y12_97089), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u0_97086, Value(y12_97089), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), c3_97091, Value(k_97092)}; invoke(t231105, NM(767), SITE(144414), t231106, uint32_t(6)); }); });
}
// wall 132958
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97222 = c[0]; Value X1_97223 = c[1]; Value y02_97224 = c[2]; Value y12_97225 = c[3]; Value d_97226 = c[4]; Value c2_97227 = c[5]; Value k_97228 = c[6]; 
(void)({ const Value t231207 = self; ({ const Value t231208[] = {listed({listed({X0_97222, y02_97224, d_97226}), listed({X1_97223, y02_97224, d_97226}), listed({X1_97223, y12_97225, d_97226}), listed({X0_97222, y12_97225, d_97226})}), c2_97227, k_97228}; invoke(t231207, NM(169), SITE(144487), t231208, uint32_t(3)); }); });
return undefined;
}
// mast 133190
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97427 = c[0]; Value d_97428 = c[1]; Value t231586 = c[2]; if (t231586.undef()) t231586 = Value(10.4); Value h4_97429 = t231586; Value o_97430 = c[3]; 
(void)({ const Value t231587 = self; ({ const Value t231588[] = {X_97427, d_97428}; invoke(t231587, NM(81), SITE(144688), t231588, uint32_t(2)); }); });
(void)({ const Value t231589 = self; ({ const Value t231590[] = {Value((num(X_97427) - 0.11)), add(X_97427, Value(0.11)), Value((num(d_97428) - 0.11)), add(d_97428, Value(0.11)), Value(0.0), h4_97429, get(G.C2_4392, NM(1848), SITE(144689))}; invoke(t231589, NM(488), SITE(144690), t231590, uint32_t(7)); }); });
(void)({ const Value t231591 = self; ({ const Value t231592[] = {Value((num(X_97427) - 0.9)), add(X_97427, Value(0.9)), Value((num(d_97428) - 0.55)), Value((num(d_97428) - 0.2)), Value((num(h4_97429) - 0.2)), add(h4_97429, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231591, NM(488), SITE(144691), t231592, uint32_t(7)); }); });
(void)({ const Value t231593 = self; ({ const Value t231594[] = {X_97427, Value((num(d_97428) - 0.6)), h4_97429, o_97430}; invoke(t231593, NM(133), SITE(144692), t231594, uint32_t(4)); }); });
return undefined;
}
// flower 135930
Value w16471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98464 = c[0]; 
return ({ const Value t234203 = self; ({ const Value t234204[] = {TX(11809), pick7_98464, Value(function(w16472, "", 2, {}, 2)), Value(1.4)}; invoke(t234203, NM(1734), SITE(146018), t234204, uint32_t(4)); }); });
}
// dir 136116
Value w16495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98631 = c[0]; Value s2_98632 = c[1]; 
double k_98633 = Jround((num(s2_98632) / 10.0));
if (!equal(get(self, NM(3437), SITE(146258)), Value(k_98633))) {
{
(void)({ const double t234556 = k_98633; set(self, NM(3437), Value(t234556), SITE(146259)); t234556; });
Value a2_98634 = get(({ const Value t234557 = get(sc_98631, NM(174), SITE(146260)); ({ const Value t234558[] = {Value((k_98633 * 10.0)), Value(object())}; invoke(t234557, NM(81), SITE(146261), t234558, uint32_t(2)); }); }), NM(60), SITE(146262));
(void)({ const Value t234559 = listed({Value(std::cos(num(a2_98634))), Value(std::sin(num(a2_98634)))}); set(self, NM(2057), t234559, SITE(146263)); t234559; });
}
}
return get(self, NM(2057), SITE(146264));
}
// function 136795
Value w16646(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99434 = c.fn->held_()[0]; const Value flat12_99435 = c.fn->held_()[1]; const Value X2_99433 = c.fn->held_()[2];  Value K2_99437 = c[0]; 
(void)({ const Value t235753 = get(get(K2_99437, NM(207), SITE(146970)), NM(65), SITE(146971)); set(self, NM(65), t235753, SITE(146972)); t235753; });
(void)f3626(({ Obj* t235754 = object(2); copyInto(t235754, K2_99437); t235754->put(NM(515), ({ Obj* t235755 = object(2); copyInto(t235755, get(K2_99437, NM(515), SITE(146973))); t235755->put(NM(42), Value(function(w16647, "height", 0, {g_99434}, 2))); Value{t235755}; })); Value{t235754}; }), flat12_99435, X2_99433, 50.0);
return undefined;
}
// function 136818
Value w16655(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0];  Value f3_99468 = c[0]; 
return Value((num(({ const Value t235808[] = {f3_99468}; call(o_99453, undefined, t235808, uint32_t(1)); })) - 2.2));
}
// function 136818
Value w16656(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0];  Value f3_99469 = c[0]; 
return add(({ const Value t235809[] = {f3_99469}; call(o_99453, undefined, t235809, uint32_t(1)); }), Value(2.2));
}
// km 137028
Value w16726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99779 = c[0]; Value out10_99780 = c[1]; Value i_99781 = c[2]; 
(void)({ const bool t236152 = true; set(i_99781, NM(862), Value(t236152), SITE(147255)); t236152; });
Value c2_99782 = get(self, NM(186), SITE(147256)); double w_99783 = 96.0; double h4_99784 = 48.0;
(void)({ const double t236153 = w_99783; set(get(c2_99782, NM(1626), SITE(147257)), NM(29), Value(t236153), SITE(147258)); t236153; });
(void)({ const double t236154 = h4_99784; set(get(c2_99782, NM(1626), SITE(147259)), NM(42), Value(t236154), SITE(147260)); t236154; });
(void)({ const Value t236155 = TX(13884); set(c2_99782, NM(27), t236155, SITE(147261)); t236155; });
(void)({ const Value t236156 = c2_99782; ({ const Value t236157[] = {Value(0.0), Value(0.0), Value(w_99783), Value(h4_99784)}; invoke(t236156, NM(46), SITE(147262), t236157, uint32_t(4)); }); });
(void)({ const Value t236158 = TX(13885); set(c2_99782, NM(289), t236158, SITE(147263)); t236158; });
(void)({ const double t236159 = 3.0; set(c2_99782, NM(290), Value(t236159), SITE(147264)); t236159; });
(void)({ const Value t236160 = c2_99782; ({ const Value t236161[] = {Value(2.0), Value(2.0), Value((w_99783 - 4.0)), Value((h4_99784 - 4.0))}; invoke(t236160, NM(607), SITE(147265), t236161, uint32_t(4)); }); });
(void)({ const Value t236162 = TX(13886); set(c2_99782, NM(27), t236162, SITE(147266)); t236162; });
(void)({ const Value t236163 = TX(13887); set(c2_99782, NM(26), t236163, SITE(147267)); t236163; });
(void)({ const Value t236164 = TX(11); set(c2_99782, NM(31), t236164, SITE(147268)); t236164; });
(void)({ const Value t236165 = TX(2626); set(c2_99782, NM(1897), t236165, SITE(147269)); t236165; });
(void)({ const Value t236166 = c2_99782; ({ const Value t236167[] = {get(i_99781, NM(39), SITE(147270)), Value((w_99783 / 2.0)), Value(((h4_99784 / 2.0) + 2.0))}; invoke(t236166, NM(33), SITE(147271), t236167, uint32_t(3)); }); });
Value t_99785 = ({ const Value t236168 = get(self, NM(537), SITE(147272)); ({ const Value t236169[] = {Value(w_99783), Value(h4_99784)}; invoke(t236168, NM(1442), SITE(147273), t236169, uint32_t(2)); }); });
(void)({ const Value t236170 = get(self, NM(537), SITE(147274)); ({ const Value t236171[] = {t_99785, get(c2_99782, NM(1626), SITE(147275))}; invoke(t236170, NM(204), SITE(147276), t236171, uint32_t(2)); }); });
(void)({ const Value t236172 = made(SHAPE(2293), {t_99785, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16727, "free", 0, {t_99785, self}, 2))}); set(i_99781, NM(778), t236172, SITE(147277)); t236172; });
Value p_99786 = ({ const Value t236173 = sc_99779; ({ const Value t236174[] = {Value((num(get(i_99781, NM(481), SITE(147278))) - 1.4)), out10_99780}; invoke(t236173, NM(178), SITE(147279), t236174, uint32_t(2)); }); });
(void)({ const Value t236175 = sc_99779; ({ const Value t236176[] = {i_99781, out10_99780, p_99786, Value((-7.15)), get(p_99786, NM(552), SITE(147280))}; invoke(t236175, NM(891), SITE(147281), t236176, uint32_t(5)); }); });
return undefined;
}
// function 137347
Value w16772(const Call& c) { (void)c;   const Value put7_99983 = c.fn->held_()[0]; const Value q2_99977 = c.fn->held_()[1]; const Value sc_99973 = c.fn->held_()[2]; const Value out10_99974 = c.fn->held_()[3]; const double a2_99978 = num(c.fn->held_()[4]); const double b_99979 = num(c.fn->held_()[5]);  Value s2_100025 = c[0]; Value n3_100026 = c[1]; 
Value f3_100027 = f16765(Value((num(s2_100025) - 0.66)), sc_99973, out10_99974);
if (f16769(s2_100025, a2_99978, b_99979)) {
{
(void)f16773(add(TX(13895), n3_100026), (-5.9), 1.5, 5.64, 0.52, put7_99983, f3_100027, out10_99974);
if (equal(n3_100026, Value(0.0))) {
(void)f16773(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99983, f3_100027, out10_99974);
}
if (((equal(n3_100026, Value(0.0)) && equal(get(q2_99977, NM(83), SITE(147712)), TX(273))) && less(get(q2_99977, NM(271), SITE(147713)), Value(0.0), 1))) {
{
Value g_100034 = f16765(Value((num(s2_100025) - 1.56)), sc_99973, out10_99974);
(void)({ const Value t236580[] = {TX(13891), f16766(g_100034, Value((-5.8)), Value(10.2), out10_99974), f16766(g_100034, Value(0.6), Value(10.2), out10_99974), f16766(g_100034, Value(0.6), Value(11.25), out10_99974), f16766(g_100034, Value((-5.8)), Value(11.25), out10_99974)}; call(put7_99983, undefined, t236580, uint32_t(5)); });
}
}
}
}
return undefined;
}
// flies 138478
bool f16821(Value s2_100218) { 
while (truthy(s2_100218)) {
{
if (truthy(get(s2_100218, NM(1883), SITE(147957)))) {
return true;
}
(void)(s2_100218 = get(s2_100218, NM(176), SITE(147958)));
}
}
return false;
}
// lights 138810
Value w16840(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8168;
}
// k 138973
double f16856(double q2_100259, Value dt_100247) { 
return (1.0 - std::exp(((-num(dt_100247)) * q2_100259)));
}
// move 139295
Value w16877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100346 = c[0]; 
Value S44_100347 = get(self, NM(863), SITE(148084)); Value K2_100348 = get(self, NM(1204), SITE(148085)); Value B14_100349 = get(self, NM(365), SITE(148086)); Value Z7_100350 = get(self, NM(883), SITE(148087)); Value wind_100351 = get(self, NM(505), SITE(148088));
{ double i_100352 = 0.0;
for (; ({ double t237085 = i_100352; less(Value(t237085), lengthOf(S44_100347, SITE(148089)), 0); }); (void)(i_100352 = (i_100352 + 9.0))) {
if (less(element(S44_100347, (i_100352 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t237090 = ({ const Value t237086 = S44_100347; const Value t237087 = Value((i_100352 + 5.0)); const Value t237088 = element(t237086, t237087); const Value t237089 = add(t237088, dt_100346); put(t237086, t237087, t237089); t237089; }); less(t237090, element(S44_100347, (i_100352 + 4.0)), 3); })) {
{
(void)({ const double t237091 = 0.0; put(S44_100347, Value((i_100352 + 4.0)), Value(t237091)); t237091; });
continue;
}
}
Value m3_100353 = ({ Value t237092 = G.SM_4579; element(t237092, element(S44_100347, (i_100352 + 6.0))); }); double d_100354 = std::exp(((-num(element(m3_100353, 5.0))) * num(dt_100346)));
(void)({ double t237094 = (i_100352 + 2.0); ({ const Value t237093 = add(wind_100351, Value(((num(element(S44_100347, (i_100352 + 2.0))) - num(wind_100351)) * d_100354))); put(S44_100347, Value(t237094), t237093); t237093; }); });
(void)({ double t237097 = (i_100352 + 3.0); ({ const double t237096 = ({ double t237095 = (num(element(S44_100347, (i_100352 + 3.0))) * d_100354); (t237095 + (num(element(m3_100353, 4.0)) * num(dt_100346))); }); put(S44_100347, Value(t237097), Value(t237096)); t237096; }); });
(void)({ const Value t237098 = S44_100347; const Value t237099 = Value(i_100352); const Value t237100 = element(t237098, t237099); const Value t237101 = add(t237100, Value((num(element(S44_100347, (i_100352 + 2.0))) * num(dt_100346)))); put(t237098, t237099, t237101); t237101; });
(void)({ double t237104 = (i_100352 + 1.0); ({ const double t237103 = Jmax(0.03, num(({ Value t237102 = element(S44_100347, (i_100352 + 1.0)); add(t237102, Value((num(element(S44_100347, (i_100352 + 3.0))) * num(dt_100346)))); }))); put(S44_100347, Value(t237104), Value(t237103)); t237103; }); });
}
}
} }
{ double i_100355 = 0.0;
for (; ({ double t237106 = i_100355; less(Value(t237106), lengthOf(K2_100348, SITE(148090)), 0); }); (void)(i_100355 = (i_100355 + 6.0))) {
if (less(element(K2_100348, (i_100355 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t237107 = K2_100348; const Value t237108 = Value((i_100355 + 4.0)); const Value t237109 = element(t237107, t237108); const double t237110 = (num(t237109) - num(dt_100346)); put(t237107, t237108, Value(t237110)); t237110; });
{
double q2_100356 = std::exp(((-1.6) * num(dt_100346)));
(void)({ const Value t237111 = K2_100348; const Value t237112 = Value((i_100355 + 2.0)); const Value t237113 = element(t237111, t237112); const double t237114 = (num(t237113) * q2_100356); put(t237111, t237112, Value(t237114)); t237114; });
(void)({ double t237117 = (i_100355 + 3.0); ({ const double t237116 = ({ double t237115 = (num(element(K2_100348, (i_100355 + 3.0))) * q2_100356); (t237115 - (G.G14_4572 * num(dt_100346))); }); put(K2_100348, Value(t237117), Value(t237116)); t237116; }); });
}
(void)({ const Value t237118 = K2_100348; const Value t237119 = Value(i_100355); const Value t237120 = element(t237118, t237119); const Value t237121 = add(t237120, Value((num(element(K2_100348, (i_100355 + 2.0))) * num(dt_100346)))); put(t237118, t237119, t237121); t237121; });
(void)({ const Value t237122 = K2_100348; const Value t237123 = Value((i_100355 + 1.0)); const Value t237124 = element(t237122, t237123); const Value t237125 = add(t237124, Value((num(element(K2_100348, (i_100355 + 3.0))) * num(dt_100346)))); put(t237122, t237123, t237125); t237125; });
if (less(element(K2_100348, (i_100355 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t237126 = 0.0; put(K2_100348, Value((i_100355 + 1.0)), Value(t237126)); t237126; });
(void)({ const Value t237127 = K2_100348; const Value t237128 = Value((i_100355 + 3.0)); const Value t237129 = element(t237127, t237128); const double t237130 = (num(t237129) * (-0.35)); put(t237127, t237128, Value(t237130)); t237130; });
(void)({ const Value t237131 = K2_100348; const Value t237132 = Value((i_100355 + 2.0)); const Value t237133 = element(t237131, t237132); const double t237134 = (num(t237133) * 0.7); put(t237131, t237132, Value(t237134)); t237134; });
}
}
}
}
} }
{ double i_100357 = 0.0;
for (; ({ double t237136 = i_100357; less(Value(t237136), lengthOf(B14_100349, SITE(148091)), 0); }); (void)(i_100357 = (i_100357 + 11.0))) {
if ((less(element(B14_100349, (i_100357 + 9.0)), Value(0.0), 1) && less(element(B14_100349, (i_100357 + 9.0)), Value(3.0), 0))) {
{
{
double j_100367 = ((i_100357 / 11.0) * 3.0);
(void)({ const Value t237137 = Z7_100350; const Value t237138 = Value(j_100367); const Value t237139 = element(t237137, t237138); const Value t237140 = add(t237139, Value((num(element(Z7_100350, (j_100367 + 1.0))) * num(dt_100346)))); put(t237137, t237138, t237140); t237140; });
if (equal(element(B14_100349, (i_100357 + 3.0)), Value(0.0))) {
(void)({ const Value t237141 = Z7_100350; const Value t237142 = Value((j_100367 + 1.0)); const Value t237143 = element(t237141, t237142); const double t237144 = (num(t237143) * std::exp(((-num(dt_100346)) * 4.0))); put(t237141, t237142, Value(t237144)); t237144; });
}
}
Value ty_100358 = element(B14_100349, (i_100357 + 8.0)); bool cap5_100359 = ((equal(ty_100358, get(G.BIT_4584, NM(440), SITE(148092))) || equal(ty_100358, get(G.BIT_4584, NM(38), SITE(148093)))) || equal(ty_100358, get(G.BIT_4584, NM(150), SITE(148094)))); bool round14_100360 = (cap5_100359 || equal(ty_100358, get(G.BIT_4584, NM(995), SITE(148095))));
if (equal(element(B14_100349, (i_100357 + 9.0)), Value(2.0))) {
{
(void)({ const Value t237145 = B14_100349; const Value t237146 = Value((i_100357 + 10.0)); const Value t237147 = element(t237145, t237146); const Value t237148 = add(t237147, dt_100346); put(t237145, t237146, t237148); t237148; });
double left_100368 = (2.3 - num(element(B14_100349, (i_100357 + 10.0))));
(void)({ const Value t237149 = B14_100349; const Value t237150 = Value(i_100357); const Value t237151 = element(t237149, t237150); const Value t237152 = add(t237151, Value((num(element(B14_100349, (i_100357 + 2.0))) * num(dt_100346)))); put(t237149, t237150, t237152); t237152; });
(void)({ const Value t237153 = B14_100349; const Value t237154 = Value((i_100357 + 2.0)); const Value t237155 = element(t237153, t237154); const double t237156 = (num(t237155) * std::exp(((-num(dt_100346)) * 2.2))); put(t237153, t237154, Value(t237156)); t237156; });
if ((left_100368 < 0.02)) {
{
(void)({ const double t237157 = 3.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237157)); t237157; });
(void)({ const double t237158 = 0.03; put(B14_100349, Value((i_100357 + 1.0)), Value(t237158)); t237158; });
}
} else {
(void)({ const Value t237159 = B14_100349; const Value t237160 = Value((i_100357 + 4.0)); const Value t237161 = element(t237159, t237160); const Value t237162 = add(t237161, Value((((5.2 * Jpow((left_100368 / 2.3), (-0.42))) * G.TAU58_4571) * num(dt_100346)))); put(t237159, t237160, t237162); t237162; });
}
continue;
}
}
double air_100361 = (((equal(ty_100358, get(G.BIT_4584, NM(1274), SITE(148096))) || equal(ty_100358, get(G.BIT_4584, NM(3462), SITE(148097)))) || equal(ty_100358, get(G.BIT_4584, NM(390), SITE(148098)))) ? 0.5 : 0.08); double V5_100362 = ({ Value t237163 = element(B14_100349, (i_100357 + 2.0)); Jhypot(num(t237163), num(element(B14_100349, (i_100357 + 3.0)))); }); double dr_100363 = std::exp(((((-air_100361) * V5_100362) * num(dt_100346)) * 0.12));
(void)({ const Value t237164 = B14_100349; const Value t237165 = Value((i_100357 + 2.0)); const Value t237166 = element(t237164, t237165); const double t237167 = (num(t237166) * dr_100363); put(t237164, t237165, Value(t237167)); t237167; });
(void)({ double t237170 = (i_100357 + 3.0); ({ const double t237169 = ({ double t237168 = (num(element(B14_100349, (i_100357 + 3.0))) * dr_100363); (t237168 - (G.G14_4572 * num(dt_100346))); }); put(B14_100349, Value(t237170), Value(t237169)); t237169; }); });
(void)({ const Value t237171 = B14_100349; const Value t237172 = Value(i_100357); const Value t237173 = element(t237171, t237172); const Value t237174 = add(t237173, Value((num(element(B14_100349, (i_100357 + 2.0))) * num(dt_100346)))); put(t237171, t237172, t237174); t237174; });
if (truthy(({ const Value t237178 = ({ const Value t237177 = get(self, NM(1092), SITE(148099)); !truthy(t237177) ? t237177 : Value(({ Value t237176 = element(B14_100349, i_100357); less(t237176, Value((num(({ const Value t237175 = get(self, NM(3463), SITE(148100)); !t237175.none() ? t237175 : Value((num(get(get(self, NM(3464), SITE(148101)), NM(394), SITE(148102))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t237178) ? t237178 : Value(less(element(B14_100349, (i_100357 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t237179 = B14_100349; const Value t237180 = Value((i_100357 + 2.0)); const Value t237181 = element(t237179, t237180); const double t237182 = (num(t237181) * (-0.25)); put(t237179, t237180, Value(t237182)); t237182; });
}
(void)({ const Value t237183 = B14_100349; const Value t237184 = Value((i_100357 + 1.0)); const Value t237185 = element(t237183, t237184); const Value t237186 = add(t237185, Value((num(element(B14_100349, (i_100357 + 3.0))) * num(dt_100346)))); put(t237183, t237184, t237186); t237186; });
(void)({ const Value t237187 = B14_100349; const Value t237188 = Value((i_100357 + 4.0)); const Value t237189 = element(t237187, t237188); const Value t237190 = add(t237189, Value((num(element(B14_100349, (i_100357 + 5.0))) * num(dt_100346)))); put(t237187, t237188, t237190); t237190; });
Value low9_100364 = (round14_100360 ? element(B14_100349, (i_100357 + 6.0)) : Value(Jmax(0.015, ({ double t237192 = (({ double t237191 = std::fabs(std::sin(num(element(B14_100349, (i_100357 + 4.0))))); (t237191 * num(element(B14_100349, (i_100357 + 6.0)))); }) * 0.5); (t237192 + (num(element(B14_100349, (i_100357 + 7.0))) * 0.5)); }))));
if (less(element(B14_100349, (i_100357 + 1.0)), low9_100364, 3)) {
continue;
}
(void)({ const Value t237193 = low9_100364; put(B14_100349, Value((i_100357 + 1.0)), t237193); t237193; });
Value vy_100365 = element(B14_100349, (i_100357 + 3.0));
if (less(vy_100365, Value((-0.35)), 0)) {
{
(void)({ double t237196 = (i_100357 + 3.0); ({ const double t237195 = ({ double t237194 = (-num(vy_100365)); (t237194 * num(element(G.BOUNCE_4585, ty_100358))); }); put(B14_100349, Value(t237196), Value(t237195)); t237195; }); });
(void)({ const Value t237197 = B14_100349; const Value t237198 = Value((i_100357 + 2.0)); const Value t237199 = element(t237197, t237198); const double t237200 = (num(t237199) * (1.0 - (num(element(G.GRIP_4586, ty_100358)) * 0.4))); put(t237197, t237198, Value(t237200)); t237200; });
(void)({ double t237204 = (i_100357 + 5.0); ({ const double t237203 = (round14_100360 ? ({ double t237201 = (-num(element(B14_100349, (i_100357 + 2.0)))); (t237201 / num(element(B14_100349, (i_100357 + 6.0)))); }) : ({ double t237202 = (num(element(B14_100349, (i_100357 + 5.0))) * 0.6); (t237202 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_100349, Value(t237204), Value(t237203)); t237203; }); });
continue;
}
}
(void)({ const double t237205 = 0.0; put(B14_100349, Value((i_100357 + 3.0)), Value(t237205)); t237205; });
double f3_100366 = (({ double t237207 = ({ Value t237206 = element(G.GRIP_4586, ty_100358); (num(t237206) * G.G14_4572); }); (t237207 * (cap5_100359 ? 0.35 : (equal(ty_100358, get(G.BIT_4584, NM(995), SITE(148103))) ? 0.4 : 1.0))); }) * num(dt_100346));
(void)({ double t237210 = (i_100357 + 2.0); ({ const double t237209 = ((std::fabs(num(element(B14_100349, (i_100357 + 2.0)))) <= f3_100366) ? 0.0 : ({ Value t237208 = element(B14_100349, (i_100357 + 2.0)); (num(t237208) - (Jsign(num(element(B14_100349, (i_100357 + 2.0)))) * f3_100366)); })); put(B14_100349, Value(t237210), Value(t237209)); t237209; }); });
if (round14_100360) {
(void)({ double t237213 = (i_100357 + 5.0); ({ const double t237212 = ({ double t237211 = (-num(element(B14_100349, (i_100357 + 2.0)))); (t237211 / num(element(B14_100349, (i_100357 + 6.0)))); }); put(B14_100349, Value(t237213), Value(t237212)); t237212; }); });
} else {
{
double flat12_100369 = (Jround((num(element(B14_100349, (i_100357 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t237214 = B14_100349; const Value t237215 = Value((i_100357 + 4.0)); const Value t237216 = element(t237214, t237215); const Value t237217 = add(t237216, Value(({ double t237218 = (flat12_100369 - num(element(B14_100349, (i_100357 + 4.0)))); (t237218 * Jmin(1.0, (num(dt_100346) * 14.0))); }))); put(t237214, t237215, t237217); t237217; });
(void)({ const Value t237219 = B14_100349; const Value t237220 = Value((i_100357 + 5.0)); const Value t237221 = element(t237219, t237220); const double t237222 = (num(t237221) * std::exp(((-num(dt_100346)) * 12.0))); put(t237219, t237220, Value(t237222)); t237222; });
}
}
if (cap5_100359) {
{
if (((!truthy(get(self, NM(2210), SITE(148104))) || less(get(get(self, NM(2210), SITE(148105)), NM(174), SITE(148106)), Value(0.9), 1)) && (std::fabs(num(element(B14_100349, (i_100357 + 2.0)))) < 0.45))) {
{
(void)({ const double t237223 = 2.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237223)); t237223; });
(void)({ const double t237224 = 0.0; put(B14_100349, Value((i_100357 + 10.0)), Value(t237224)); t237224; });
(void)({ const double t237225 = 0.0; put(B14_100349, Value((i_100357 + 4.0)), Value(t237225)); t237225; });
}
}
}
} else {
if ((equal(element(B14_100349, (i_100357 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_100349, (i_100357 + 5.0)))) < 0.2))) {
{
(void)({ const double t237226 = 3.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237226)); t237226; });
if (!round14_100360) {
{
(void)({ double t237228 = (i_100357 + 4.0); ({ const double t237227 = (Jround((num(element(B14_100349, (i_100357 + 4.0))) / M_PI)) * M_PI); put(B14_100349, Value(t237228), Value(t237227)); t237227; }); });
(void)({ double t237230 = (i_100357 + 1.0); ({ const double t237229 = (num(element(B14_100349, (i_100357 + 7.0))) * 0.5); put(B14_100349, Value(t237230), Value(t237229)); t237229; }); });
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
// whole 141721
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_101003 = c[0]; Value X_101004 = c[1]; Value z_101005 = c[2]; Value side8_101006 = c[3]; 
if (!truthy(F6_101003)) {
return F6_101003;
}
Value M7_101007 = ({ const Value t238669 = self; Value t238668 = get(t238669, NM(3494), SITE(149272)); if (t238668.none()) { t238668 = construct(global(NM(653), SITE(149274)), nullptr, uint32_t(0)); set(t238669, NM(3494), t238668, SITE(149273)); } t238668; }); Value key7_101008 = (({ Value t238671 = get(F6_101003, NM(117), SITE(149276)); equal(t238671, ({ 0.0; undefined; })); }) ? null : ({ Value t238670 = get(F6_101003, NM(80), SITE(149275)); add(t238670, Value((num(side8_101006) * 0.5))); }));
Value v_101009 = (equal(key7_101008, null) ? ({ 0.0; undefined; }) : ({ const Value t238672 = M7_101007; ({ const Value t238673[] = {key7_101008}; invoke(t238672, NM(75), SITE(149277), t238673, uint32_t(1)); }); }));
if (({ Value t238674 = v_101009; equal(t238674, ({ 0.0; undefined; })); })) {
{
Value l_101010 = get(self, NM(104), SITE(149278)); Value n3_101011 = ({ const Value t238675[] = {z_101005}; call(G.rowOf2_4189, undefined, t238675, uint32_t(1)); }); double z0_101012 = Jmax(57.0, num(({ const Value t238677 = ({ Value t238676 = G.ROWS_3_4188; element(t238676, add(n3_101011, Value(1.0))); }); !t238677.none() ? t238677 : Value(57.0); }))); double z1_101013 = Jmin(num(element(G.ROWS_3_4188, n3_101011)), 2600.0);
if (equal(key7_101008, null)) {
(void)(v_101009 = Value(!f17010(X_101004, z_101005, l_101010, side8_101006)));
} else {
{
(void)(v_101009 = Value(true));
for (Walk t238678(listed({get(F6_101003, NM(117), SITE(149279)), Value((num(({ Value t238679 = get(F6_101003, NM(117), SITE(149280)); add(t238679, get(F6_101003, NM(61), SITE(149281))); })) / 2.0)), get(F6_101003, NM(61), SITE(149282))})); t238678.next();) { Value x_101017 = t238678.now();
for (Walk t238680(listed({Value(z0_101012), Value(((z0_101012 + z1_101013) / 2.0)), Value(z1_101013)})); t238680.next();) { Value y_101018 = t238680.now();
if (truthy(({ const Value t238681 = v_101009; !truthy(t238681) ? t238681 : Value(f17010(x_101017, y_101018, l_101010, side8_101006)); }))) {
(void)(v_101009 = Value(false));
}
}
}
if (less(get(M7_101007, NM(111), SITE(149283)), Value(4000.0), 1)) {
(void)({ const Value t238682 = M7_101007; invoke(t238682, NM(478), SITE(149284), nullptr, uint32_t(0)); });
}
(void)({ const Value t238683 = M7_101007; ({ const Value t238684[] = {key7_101008, v_101009}; invoke(t238683, NM(76), SITE(149285), t238684, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_101009) ? F6_101003 : null);
}
// piece 141813
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101099 = c[0]; Value len3_101100 = c[1]; Value step5_101101 = c[2]; Value D11_101102 = c[3]; Value fine2_101103 = c[4]; 
Value U2_101104 = (truthy(fine2_101103) ? ({ const Value t238827 = self; ({ const Value t238828[] = {k_101099}; invoke(t238827, NM(1480), SITE(149379), t238828, uint32_t(1)); }); }) : null);
Value w_101105 = get(self, NM(4), SITE(149380)); Value T6_101106 = get(self, NM(174), SITE(149381)); double S03_101107 = (num(k_101099) * num(len3_101100)); Value o0_101108 = ({ const Value t238829 = T6_101106; ({ const Value t238830[] = {Value(S03_101107), Value(object())}; invoke(t238829, NM(81), SITE(149382), t238830, uint32_t(2)); }); }); Value ox_101109 = get(o0_101108, NM(7), SITE(149383)); Value oy_101110 = get(o0_101108, NM(8), SITE(149384)); Value oz_101111 = get(o0_101108, NM(522), SITE(149385)); Value L5_101112 = ({ const Value t238831[] = {Value((truthy(fine2_101103) ? 4000.0 : 2400.0))}; construct(G.Heap_4727, t238831, uint32_t(1)); });
Value walls2_101113 = null; Value plain12_101114 = null;
Value out10_101115 = made(SHAPE(2317), {Value(S03_101107), len3_101100, ox_101109, oy_101110, oz_101111, Value(array()), Value(array()), Value(array())}); double N8_101116 = (truthy(U2_101104) ? (num(lengthOf(U2_101104, SITE(149386))) - 1.0) : Jround((num(len3_101100) / num(step5_101101)))); Value P15_101117 = Value(array());
Value M7_101118 = ({ Value t238833; t238833 = ({ const Value t238834 = get(self, NM(548), SITE(149387)); if (t238834.none()) goto L238832; ({ const Value t238835[] = {Value(S03_101107), add(Value(S03_101107), len3_101100)}; invoke(t238834, NM(450), SITE(149388), t238835, uint32_t(2)); }); }); L238832: t238833; }); Value list5_101119 = ({ const Value t238836 = w_101105; ({ const Value t238837[] = {Value((S03_101107 - 700.0)), add(add(Value(S03_101107), len3_101100), Value(700.0))}; invoke(t238836, NM(100), SITE(149389), t238837, uint32_t(2)); }); }); Value near14_101120 = ({ const Value t238838 = list5_101119; set(out10_101115, NM(100), t238838, SITE(149390)); t238838; }); Value tun_101121 = ({ const Value t238839 = list5_101119; ({ const Value t238840[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t238839, NM(70), SITE(149391), t238840, uint32_t(1)); }); }); Value bri_101122 = ({ const Value t238841 = list5_101119; ({ const Value t238842[] = {Value(function(w17025, "", 1, {}, 2))}; invoke(t238841, NM(70), SITE(149392), t238842, uint32_t(1)); }); }); Value town2_101123 = ({ const Value t238843 = list5_101119; ({ const Value t238844[] = {Value(function(w17026, "", 1, {}, 2))}; invoke(t238843, NM(70), SITE(149393), t238844, uint32_t(1)); }); }); Value stops2_101124 = ({ const Value t238845 = list5_101119; ({ const Value t238846[] = {Value(function(w17027, "", 1, {}, 2))}; invoke(t238845, NM(70), SITE(149394), t238846, uint32_t(1)); }); });

Value line10_101128 = Value(function(w17034, "line10", 1, {T6_101106, w_101105, ox_101109, oy_101110, oz_101111, stops2_101124, tun_101121, self}, 2));
{ double i_101155 = 0.0;
for (; (i_101155 <= N8_101116); (i_101155 = (i_101155 + 1.0))) {
(void)({ const Value t238848 = P15_101117; ({ const Value t238849[] = {({ const Value t238850[] = {add(Value(S03_101107), (truthy(U2_101104) ? element(U2_101104, i_101155) : Value((i_101155 * num(step5_101101)))))}; call(line10_101128, undefined, t238850, uint32_t(1)); })}; invoke(t238848, NM(2), SITE(149395), t238849, uint32_t(1)); }); });
} }
Value LG_101129 = ({ const Value t238851 = P15_101117; invoke(t238851, NM(74), SITE(149396), nullptr, uint32_t(0)); }); Value more8_101130 = ({ const Value t238852 = self; ({ const Value t238853[] = {Value(S03_101107), len3_101100, fine2_101103}; invoke(t238852, NM(1224), SITE(149397), t238853, uint32_t(3)); }); });
for (Walk t238854(more8_101130); t238854.next();) { Value s2_101156 = t238854.now();
if ((less(s2_101156, Value((S03_101107 + 0.005)), 1) && less(s2_101156, Value((num(add(Value(S03_101107), len3_101100)) - 0.005)), 0))) {
(void)({ const Value t238855 = LG_101129; ({ const Value t238856[] = {({ const Value t238857[] = {s2_101156}; call(line10_101128, undefined, t238857, uint32_t(1)); })}; invoke(t238855, NM(2), SITE(149398), t238856, uint32_t(1)); }); });
}
}
if (({ Value t238858 = lengthOf(LG_101129, SITE(149399)); less(t238858, lengthOf(P15_101117, SITE(149400)), 1); })) {
{
(void)({ const Value t238859 = LG_101129; ({ const Value t238860[] = {Value(function(w17035, "", 2, {}, 2))}; invoke(t238859, NM(78), SITE(149401), t238860, uint32_t(1)); }); });
{ double i_101159 = (num(lengthOf(LG_101129, SITE(149402))) - 2.0);
for (; (i_101159 > 0.0); (i_101159 = (i_101159 - 1.0))) {
if ((({ Value t238862 = get(element(LG_101129, (i_101159 + 1.0)), NM(103), SITE(149403)); (num(t238862) - num(get(element(LG_101129, i_101159), NM(103), SITE(149404)))); }) < 0.000001)) {
(void)({ const Value t238863 = LG_101129; ({ const Value t238864[] = {Value(i_101159), Value(1.0)}; invoke(t238863, NM(540), SITE(149405), t238864, uint32_t(2)); }); });
}
} }
}
}
double NG_101131 = (num(lengthOf(LG_101129, SITE(149406))) - 1.0);
Value at19_101132 = Value(function(w17036, "at19", 3, {oy_101110}, 2));
Value lines7_101133 = ({ const Value t238869 = ({ Value t238866; t238866 = ({ const Value t238867 = get(self, NM(342), SITE(149407)); if (t238867.none()) goto L238865; ({ const Value t238868[] = {Value(S03_101107), add(Value(S03_101107), len3_101100)}; invoke(t238867, NM(450), SITE(149408), t238868, uint32_t(2)); }); }); L238865: t238866; }); truthy(t238869) ? t238869 : Value(array()); }); Value seen4_101134 = (truthy(M7_101118) ? Value(array()) : ({ const Value t238874 = ({ const Value t238872 = ({ const Value t238870 = list5_101119; ({ const Value t238871[] = {Value(function(w17037, "", 1, {}, 2))}; invoke(t238870, NM(70), SITE(149409), t238871, uint32_t(1)); }); }); ({ const Value t238873[] = {Value(function(w17038, "", 1, {self}, 2))}; invoke(t238872, NM(16), SITE(149410), t238873, uint32_t(1)); }); }); ({ const Value t238875[] = {Value(function(w17039, "", 1, {}, 2))}; invoke(t238874, NM(70), SITE(149411), t238875, uint32_t(1)); }); }));
for (Walk t238876(listed({Value((-1.0)), Value(1.0)})); t238876.next();) { Value side8_101171 = t238876.now();
{
Value span7_101172 = Value(function(w17041, "span7", 1, {M7_101118, w_101105, fine2_101103, D11_101102, side8_101171, lines7_101133, at19_101132, k_101099, seen4_101134, oy_101110, self}, 2)); Value col_101173 = ({ const Value t238877 = LG_101129; ({ const Value t238878[] = {span7_101172}; invoke(t238877, NM(16), SITE(149412), t238878, uint32_t(1)); }); });
(void)({ const Value t238879 = LG_101129; ({ const Value t238880[] = {Value(function(w17043, "", 2, {col_101173, side8_101171, at19_101132, oy_101110, self}, 2))}; invoke(t238879, NM(21), SITE(149413), t238880, uint32_t(1)); }); });
Value J4_101174 = ({ const Value t238881[] = {D11_101102}; call(G.outer_4702, undefined, t238881, uint32_t(1)); }); Value run9_101175 = construct(global(NM(653), SITE(149414)), nullptr, uint32_t(0)); Value hid_101176 = construct(global(NM(306), SITE(149415)), nullptr, uint32_t(0));
if (truthy(({ const Value t238883 = fine2_101103; !truthy(t238883) ? t238883 : ({ const Value t238882 = self; invoke(t238882, NM(3023), SITE(149416), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_101223 = 0.0; double i_101224 = 1.0;
for (; (i_101224 <= NG_101131); (i_101224 = (i_101224 + 1.0))) {
if (truthy(({ const Value t238885[] = {Value((num(get(element(LG_101129, i_101224), NM(103), SITE(149417))) - S03_101107))}; call(G.onGrid_4703, undefined, t238885, uint32_t(1)); }))) {
{
bool dry6_101225 = (({ double t238886 = i_101224; (t238886 - a2_101223); }) > 1.0);
{ double e_101226 = a2_101223;
for (; (dry6_101225 && ({ double t238888 = e_101226; (t238888 <= i_101224); })); (e_101226 = (e_101226 + 1.0))) {
{ Value j_101227 = J4_101174;
for (; (dry6_101225 && ({ Value t238890 = j_101227; less(t238890, lengthOf(element(col_101173, e_101226), SITE(149418)), 0); })); (j_101227 = Value((num(j_101227) + 1.0)))) {
if (!equal(get(({ Value t238891 = element(col_101173, e_101226); element(t238891, j_101227); }), NM(729), SITE(149419)), null)) {
(void)(dry6_101225 = false);
}
} }
} }
if (dry6_101225) {
{
(void)({ const Value t238892 = run9_101175; ({ const Value t238893[] = {Value(a2_101223), Value(i_101224)}; invoke(t238892, NM(76), SITE(149420), t238893, uint32_t(2)); }); });
{ double e_101228 = a2_101223;
for (; ({ double t238895 = e_101228; (t238895 < i_101224); }); (e_101228 = (e_101228 + 1.0))) {
{
if (({ double t238896 = e_101228; (t238896 > a2_101223); })) {
{
double u_101229 = ({ double t238899 = ({ Value t238897 = get(element(LG_101129, e_101228), NM(103), SITE(149421)); (num(t238897) - num(get(element(LG_101129, a2_101223), NM(103), SITE(149422)))); }); (t238899 / ({ Value t238898 = get(element(LG_101129, i_101224), NM(103), SITE(149423)); (num(t238898) - num(get(element(LG_101129, a2_101223), NM(103), SITE(149424)))); })); });
{ Value j_101230 = J4_101174;
for (; ({ Value t238901 = j_101230; less(t238901, lengthOf(element(col_101173, e_101228), SITE(149425)), 0); }); (j_101230 = Value((num(j_101230) + 1.0)))) {
{
Value q2_101231 = ({ Value t238902 = element(col_101173, e_101228); element(t238902, j_101230); }); Value x_101232 = ({ Value t238903 = element(col_101173, a2_101223); element(t238903, j_101230); }); Value y_101233 = ({ Value t238904 = element(col_101173, i_101224); element(t238904, j_101230); });
(void)({ const Value t238907 = ({ const Value t238905 = get(x_101232, NM(124), SITE(149426)); ({ const Value t238906[] = {Value(function(w17044, "", 2, {y_101233, Value(u_101229)}, 2))}; invoke(t238905, NM(16), SITE(149427), t238906, uint32_t(1)); }); }); set(q2_101231, NM(124), t238907, SITE(149428)); t238907; });
(void)({ const Value t238909 = ({ const Value t238908[] = {get(x_101232, NM(140), SITE(149429)), get(y_101233, NM(140), SITE(149430)), Value(u_101229)}; call(G.mix3_265, undefined, t238908, uint32_t(3)); }); set(q2_101231, NM(140), t238909, SITE(149431)); t238909; });
(void)({ const Value t238911 = ({ const Value t238910[] = {get(x_101232, NM(334), SITE(149432)), get(y_101233, NM(334), SITE(149433)), Value(u_101229)}; call(G.mix3_265, undefined, t238910, uint32_t(3)); }); set(q2_101231, NM(334), t238911, SITE(149434)); t238911; });
(void)({ const Value t238913 = ({ const Value t238912[] = {get(x_101232, NM(522), SITE(149435)), get(y_101233, NM(522), SITE(149436)), Value(u_101229)}; call(G.mix3_265, undefined, t238912, uint32_t(3)); }); set(q2_101231, NM(522), t238913, SITE(149437)); t238913; });
}
} }
}
}
(void)({ const Value t238914 = hid_101176; ({ const Value t238915[] = {Value(e_101228)}; invoke(t238914, NM(307), SITE(149438), t238915, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_101223 = i_101224);
}
}
} }
}
}
Value yardOf_101177 = Value(function(w17045, "yardOf", 2, {fine2_101103, side8_101171, stops2_101124, town2_101123}, 2)); Value ctx_101178 = made(SHAPE(2318), {M7_101118, step5_101101, Value(function(w17048, "x", 1, {}, 2)), Value(function(w17049, "W", 1, {side8_101171}, 2)), Value(function(w17050, "flat", 1, {side8_101171}, 2)), (truthy(({ const Value t238916 = lengthOf(town2_101123, SITE(149439)); !truthy(t238916) ? t238916 : fine2_101103; })) ? yardOf_101177 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_101102, G.DALED_4709)), listed({Value(!truthy(({ const Value t238917 = self; ({ const Value t238918[] = {Value((num(k_101099) - 1.0))}; invoke(t238917, NM(1796), SITE(149440), t238918, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238919 = self; ({ const Value t238920[] = {add(k_101099, Value(1.0))}; invoke(t238919, NM(1796), SITE(149441), t238920, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_101178, NM(1801), SITE(149442)))) {
{
Value q2_101243 = ({ const Value t238921 = self; ({ const Value t238922[] = {({ const Value t238926 = get(({ Value t238925 = get(get(self, NM(104), SITE(149443)), NM(619), SITE(149444)); element(t238925, element(({ const Value t238923 = w_101105; ({ const Value t238924[] = {Value((S03_101107 + (num(len3_101100) / 2.0)))}; invoke(t238923, NM(658), SITE(149445), t238924, uint32_t(1)); }); }), 0.0)); }), NM(1533), SITE(149446)); !t238926.none() ? t238926 : get(get(w_101105, NM(104), SITE(149447)), NM(1533), SITE(149448)); })}; invoke(t238921, NM(219), SITE(149449), t238922, uint32_t(1)); }); });
if (!truthy(({ const Value t238927 = global(NM(122), SITE(149450)); ({ const Value t238928[] = {q2_101243}; invoke(t238927, NM(773), SITE(149451), t238928, uint32_t(1)); }); }))) {
(void)(q2_101243 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238929 = q2_101243; set(ctx_101178, NM(1533), t238929, SITE(149452)); t238929; });
(void)({ const bool t238935 = (({ Value t238934 = ({ const Value t238930 = global(NM(14), SITE(149453)); ({ Arr* t238931 = array(1); spread(t238931, q2_101243); const Value t238931r = invoke(t238930, NM(130), SITE(149454), t238931->a, uint32_t(t238931->n)); keep(t238931); t238931r; }); }); (num(t238934) - num(({ const Value t238932 = global(NM(14), SITE(149455)); ({ Arr* t238933 = array(1); spread(t238933, q2_101243); const Value t238933r = invoke(t238932, NM(134), SITE(149456), t238933->a, uint32_t(t238933->n)); keep(t238933); t238933r; }); }))); }) < 34.0); set(ctx_101178, NM(1802), Value(t238935), SITE(149457)); t238935; });
}
}
{
Value K2_101244 = ({ const Value t238937 = self; Value t238936 = get(t238937, NM(225), SITE(149458)); if (!truthy(t238936)) { t238936 = construct(global(NM(653), SITE(149460)), nullptr, uint32_t(0)); set(t238937, NM(225), t238936, SITE(149459)); } t238936; });
if (less(get(K2_101244, NM(111), SITE(149461)), Value(400.0), 1)) {
(void)({ const Value t238938 = K2_101244; invoke(t238938, NM(478), SITE(149462), nullptr, uint32_t(0)); });
}
(void)({ const Value t238939 = f17054(Value((S03_101107 - num(step5_101101))), K2_101244, line10_101128, span7_101172, fine2_101103, D11_101102, side8_101171); set(ctx_101178, NM(1299), t238939, SITE(149463)); t238939; });
(void)({ const Value t238940 = f17054(add(add(Value(S03_101107), len3_101100), step5_101101), K2_101244, line10_101128, span7_101172, fine2_101103, D11_101102, side8_101171); set(ctx_101178, NM(1449), t238940, SITE(149464)); t238940; });
(void)({ const Value t238941 = LG_101129; ({ const Value t238942[] = {Value(function(w17056, "", 2, {Value(NG_101131), col_101173, K2_101244, fine2_101103, D11_101102, side8_101171}, 2))}; invoke(t238941, NM(21), SITE(149465), t238942, uint32_t(1)); }); });
}
for (Walk t238943(col_101173); t238943.next();) { Value l_101258 = t238943.now();
{
Value r4_101259 = get(element(l_101258, 0.0), NM(522), SITE(149466)); Value o_101260 = null;
for (Walk t238944(l_101258); t238944.next();) { Value q2_101261 = t238944.now();
{
if (truthy(o_101260)) {
(void)(r4_101259 = ({ Value t238948 = r4_101259; add(t238948, Value(({ double t238947 = ({ Value t238945 = get(q2_101261, NM(522), SITE(149467)); (num(t238945) - num(get(o_101260, NM(522), SITE(149468)))); }); Jhypot(t238947, ({ Value t238946 = get(q2_101261, NM(140), SITE(149469)); (num(t238946) - num(get(o_101260, NM(140), SITE(149470)))); })); }))); }));
}
(void)({ const Value t238949 = r4_101259; set(q2_101261, NM(563), t238949, SITE(149471)); t238949; });
(void)(o_101260 = q2_101261);
}
}
}
}
(void)f4127(self, LG_101129, col_101173, side8_101171, ctx_101178);
for (Walk t238950(({ Arr* t238952 = array(1); spread(t238952, run9_101175); Value{t238952}; })); t238950.next();) { const Value t238951 = listOf(t238950.now()); Value a2_101262 = element(t238951, 0.0); Value b_101263 = element(t238951, 1.0);
if (truthy(({ const Value t238957 = ({ const Value t238953 = element(col_101173, a2_101262); ({ const Value t238954[] = {Value(function(w17057, "", 2, {J4_101174}, 2))}; invoke(t238953, NM(73), SITE(149472), t238954, uint32_t(1)); }); }); truthy(t238957) ? t238957 : ({ const Value t238955 = element(col_101173, b_101263); ({ const Value t238956[] = {Value(function(w17058, "", 2, {J4_101174}, 2))}; invoke(t238955, NM(73), SITE(149473), t238956, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238958 = run9_101175; ({ const Value t238959[] = {a2_101262}; invoke(t238958, NM(115), SITE(149474), t238959, uint32_t(1)); }); });
{ Value e_101268 = a2_101262;
for (; less(e_101268, b_101263, 0); (e_101268 = Value((num(e_101268) + 1.0)))) {
(void)({ const Value t238961 = hid_101176; ({ const Value t238962[] = {e_101268}; invoke(t238961, NM(115), SITE(149475), t238962, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238963(run9_101175); t238963.next();) { const Value t238964 = listOf(t238963.now()); Value a2_101269 = element(t238964, 0.0); Value b_101270 = element(t238964, 1.0);
{ Value e_101271 = add(a2_101269, Value(1.0));
for (; less(e_101271, b_101270, 0); (e_101271 = Value((num(e_101271) + 1.0)))) {
{
double u_101272 = ({ double t238968 = ({ Value t238966 = get(element(LG_101129, e_101271), NM(103), SITE(149476)); (num(t238966) - num(get(element(LG_101129, a2_101269), NM(103), SITE(149477)))); }); (t238968 / ({ Value t238967 = get(element(LG_101129, b_101270), NM(103), SITE(149478)); (num(t238967) - num(get(element(LG_101129, a2_101269), NM(103), SITE(149479)))); })); }); Value q2_101273 = element(element(col_101173, e_101271), J4_101174); Value x_101274 = element(element(col_101173, a2_101269), J4_101174); Value y_101275 = element(element(col_101173, b_101270), J4_101174); Value K2_101276 = get(q2_101273, NM(1204), SITE(149480)); Value A3_101277 = get(x_101274, NM(1204), SITE(149481)); Value B14_101278 = get(y_101275, NM(1204), SITE(149482));
(void)({ const Value t238970 = ({ const Value t238969[] = {get(x_101274, NM(563), SITE(149483)), get(y_101275, NM(563), SITE(149484)), Value(u_101272)}; call(G.mix3_265, undefined, t238969, uint32_t(3)); }); set(q2_101273, NM(563), t238970, SITE(149485)); t238970; });
for (Walk t238971(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238971.next();) { Value k2_101279 = t238971.now();
if ((({ Value t238972 = element(A3_101277, k2_101279); !equal(t238972, ({ 0.0; undefined; })); }) && ({ Value t238973 = element(B14_101278, k2_101279); !equal(t238973, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238975 = ({ const Value t238974[] = {element(A3_101277, k2_101279), element(B14_101278, k2_101279), Value(u_101272)}; call(G.mix3_265, undefined, t238974, uint32_t(3)); }); put(K2_101276, k2_101279, t238975); t238975; });
}
}
(void)({ const Value t238977 = ({ const Value t238976[] = {get(A3_101277, NM(186), SITE(149486)), get(B14_101278, NM(186), SITE(149487)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238976, uint32_t(3)); }); set(K2_101276, NM(186), t238977, SITE(149488)); t238977; });
if (truthy(({ const Value t238978 = get(A3_101277, NM(566), SITE(149489)); !truthy(t238978) ? t238978 : get(B14_101278, NM(566), SITE(149490)); }))) {
(void)({ const Value t238980 = ({ const Value t238979[] = {get(A3_101277, NM(566), SITE(149491)), get(B14_101278, NM(566), SITE(149492)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238979, uint32_t(3)); }); set(K2_101276, NM(566), t238980, SITE(149493)); t238980; });
}
(void)({ const Value t238985 = (truthy(({ const Value t238984 = get(A3_101277, NM(1082), SITE(149499)); !truthy(t238984) ? t238984 : get(B14_101278, NM(1082), SITE(149500)); })) ? ({ const Value t238981[] = {get(A3_101277, NM(1082), SITE(149494)), get(B14_101278, NM(1082), SITE(149495)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238981, uint32_t(3)); }) : ({ const Value t238983 = ({ const Value t238982 = get(A3_101277, NM(1082), SITE(149496)); truthy(t238982) ? t238982 : get(B14_101278, NM(1082), SITE(149497)); }); truthy(t238983) ? t238983 : get(K2_101276, NM(1082), SITE(149498)); })); set(K2_101276, NM(1082), t238985, SITE(149501)); t238985; });
}
} }
}
(void)({ const Value t238986 = LG_101129; ({ const Value t238987[] = {Value(function(w17059, "", 2, {col_101173, side8_101171}, 2))}; invoke(t238986, NM(21), SITE(149502), t238987, uint32_t(1)); }); });
(void)({ const Value t238988 = get(ctx_101178, NM(7), SITE(149503)); set(LG_101129, NM(7), t238988, SITE(149504)); t238988; });
{ Box* i_101282 = box(Value(0.0));
for (bool t238989 = false;; t238989 = true) { if (t238989) { i_101282 = box(i_101282->v); (i_101282->v = Value((num(i_101282->v) + 1.0)));
 } if (!less(i_101282->v, Value(NG_101131), 0)) break;
{ Box* j_101283 = box(Value(0.0));
for (bool t238990 = false;; t238990 = true) { if (t238990) { j_101283 = box(j_101283->v); (j_101283->v = Value((num(j_101283->v) + 1.0)));
 } if (!({ Value t238991 = j_101283->v; less(t238991, add(lengthOf(D11_101102, SITE(149505)), Value(2.0)), 0); })) break;
{
Value far8_101284 = ({ const bool t238994 = less(j_101283->v, J4_101174, 3); !t238994 ? Value(t238994) : ({ const Value t238992 = hid_101176; ({ const Value t238993[] = {i_101282->v}; invoke(t238992, NM(84), SITE(149506), t238993, uint32_t(1)); }); }); });
if (truthy(({ const Value t238997 = far8_101284; !truthy(t238997) ? t238997 : Value(!truthy(({ const Value t238995 = run9_101175; ({ const Value t238996[] = {i_101282->v}; invoke(t238995, NM(84), SITE(149507), t238996, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_101285 = (truthy(far8_101284) ? ({ const Value t238998 = run9_101175; ({ const Value t238999[] = {i_101282->v}; invoke(t238998, NM(75), SITE(149508), t238999, uint32_t(1)); }); }) : add(i_101282->v, Value(1.0))); double step6_101286 = ({ Value t239000 = get(element(LG_101129, i1_101285), NM(103), SITE(149509)); (num(t239000) - num(get(element(LG_101129, i_101282->v), NM(103), SITE(149510)))); });
Value a2_101287 = ({ Value t239001 = element(col_101173, i_101282->v); element(t239001, j_101283->v); }); Value b_101288 = ({ Value t239002 = element(col_101173, i1_101285); element(t239002, j_101283->v); });
Value c2_101289 = ({ Value t239003 = element(col_101173, i1_101285); element(t239003, add(j_101283->v, Value(1.0))); }); Value d_101290 = ({ Value t239004 = element(col_101173, i_101282->v); element(t239004, add(j_101283->v, Value(1.0))); });
if (equal(D11_101102, G.DALED_4709)) {
{
Value lo_101293 = (truthy(({ Value t239006 = G.MORE_4710; element(t239006, j_101283->v); })) ? element(({ Value t239005 = G.MORE_4710; element(t239005, j_101283->v); }), 0.0) : j_101283->v); Value up6_101294 = (truthy(({ Value t239007 = G.MORE_4710; element(t239007, add(j_101283->v, Value(1.0))); })) ? lo_101293 : add(j_101283->v, Value(1.0)));
if ((equal(i_101282->v, Value(0.0)) && !truthy(({ const Value t239008 = self; ({ const Value t239009[] = {Value((num(k_101099) - 1.0))}; invoke(t239008, NM(1796), SITE(149511), t239009, uint32_t(1)); }); })))) {
{
(void)(a2_101287 = element(element(col_101173, i_101282->v), lo_101293));
(void)(d_101290 = element(element(col_101173, i_101282->v), up6_101294));
}
}
if ((equal(i1_101285, Value(NG_101131)) && !truthy(({ const Value t239010 = self; ({ const Value t239011[] = {add(k_101099, Value(1.0))}; invoke(t239010, NM(1796), SITE(149512), t239011, uint32_t(1)); }); })))) {
{
(void)(b_101288 = element(element(col_101173, i1_101285), lo_101293));
(void)(c2_101289 = element(element(col_101173, i1_101285), up6_101294));
}
}
}
}
if (truthy(get(c2_101289, NM(433), SITE(149513)))) {
(void)(c2_101289 = get(c2_101289, NM(433), SITE(149514)));
}
if (truthy(get(d_101290, NM(433), SITE(149515)))) {
(void)(d_101290 = get(d_101290, NM(433), SITE(149516)));
}
if (({ double t239015 = ({ Value t239012 = get(a2_101287, NM(140), SITE(149517)); Value t239013 = get(b_101288, NM(140), SITE(149518)); Value t239014 = get(c2_101289, NM(140), SITE(149519)); Jmax(Jmax(Jmax(num(t239012), num(t239013)), num(t239014)), num(get(d_101290, NM(140), SITE(149520)))); }); (t239015 < (num(get(element(LG_101129, i_101282->v), NM(552), SITE(149521))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t239019 = !truthy(far8_101284); !t239019 ? Value(t239019) : ({ const Value t239018 = ({ const Value t239016 = get(element(LG_101129, i_101282->v), NM(1797), SITE(149522)); !truthy(t239016) ? t239016 : Value(!truthy(get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149523)))); }); truthy(t239018) ? t239018 : ({ const bool t239017 = !truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149524))); !t239017 ? Value(t239017) : get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149525)); }); }); }))) {
{
if (!truthy(M7_101118)) {
{
if (truthy(({ const Value t239023 = ({ const Value t239020 = fine2_101103; truthy(t239020) ? t239020 : Value(less(get(a2_101287, NM(473), SITE(149526)), Value(1.6), 1)); }); !truthy(t239023) ? t239023 : Value(((less(get(a2_101287, NM(473), SITE(149527)), Value(1.6), 0) || (std::fabs(({ Value t239021 = get(a2_101287, NM(140), SITE(149528)); (num(t239021) - num(get(b_101288, NM(140), SITE(149529)))); })) > 0.3)) || (std::fabs(({ Value t239022 = get(c2_101289, NM(140), SITE(149530)); (num(t239022) - num(get(d_101290, NM(140), SITE(149531)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_101295 = (less(side8_101171, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_101289, NM(473), SITE(149532)), Value(w0_101295), 2)) {
continue;
}
if (less(get(a2_101287, NM(473), SITE(149533)), Value(w0_101295), 0)) {
{
double u_101296 = ({ double t239025 = (w0_101295 - num(get(a2_101287, NM(473), SITE(149534)))); (t239025 / ({ Value t239024 = get(c2_101289, NM(473), SITE(149535)); (num(t239024) - num(get(a2_101287, NM(473), SITE(149536)))); })); });
(void)(a2_101287 = ({ Value t239026 = a2_101287; Value t239027 = d_101290; f17060(t239026, t239027, element(LG_101129, i_101282->v), u_101296, w0_101295, at19_101132, side8_101171, oy_101110); }));
(void)(b_101288 = ({ Value t239028 = b_101288; Value t239029 = c2_101289; f17060(t239028, t239029, element(LG_101129, add(i_101282->v, Value(1.0))), u_101296, w0_101295, at19_101132, side8_101171, oy_101110); }));
Value low9_101298 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149537))) ? b_101288 : a2_101287); Value up6_101299 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149538))) ? a2_101287 : b_101288); Value lp_101300 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149539))) ? element(LG_101129, add(i_101282->v, Value(1.0))) : element(LG_101129, i_101282->v)); double o_101301 = (num(side8_101171) * num(add((less(side8_101171, Value(0.0), 0) ? get(lp_101300, NM(768), SITE(149540)) : get(lp_101300, NM(774), SITE(149541))), Value(w0_101295)))); Value C22_101304 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_101286 > 1.0)) {
(void)({ const Value t239030 = L5_101112; ({ const Value t239031[] = {f17062(low9_101298, up6_101299, LG_101129, i_101282, lp_101300, at19_101132, o_101301, oy_101110), f17062(up6_101299, up6_101299, LG_101129, i_101282, lp_101300, at19_101132, o_101301, oy_101110), f17061(up6_101299), f17061(low9_101298), C22_101304, Value(3.0)}; invoke(t239030, NM(767), SITE(149542), t239031, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_101291 = ({ const Value t239034 = ({ const Value t239033 = ({ const bool t239032 = !truthy(M7_101118); !t239032 ? Value(t239032) : get(element(LG_101129, i_101282->v), NM(1797), SITE(149543)); }); !truthy(t239033) ? t239033 : get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149544)); }); !truthy(t239034) ? t239034 : Value(less(get(a2_101287, NM(473), SITE(149545)), Value(17.0), 0)); }); Value sm_101292 = add(get(element(LG_101129, i_101282->v), NM(103), SITE(149546)), Value((step6_101286 / 2.0)));
if (truthy(({ const Value t239035 = M7_101118; !truthy(t239035) ? t239035 : Value((step6_101286 < 0.1)); }))) {
{
Value q2_101312 = ({ const Value t239036 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t239037[] = {Value(function(w17063, "", 1, {w_101105, Value(reinterpret_cast<uint64_t>(j_101283), 0), side8_101171}, 2))}; invoke(t239036, NM(16), SITE(149547), t239037, uint32_t(1)); }); });
Value lo_101313 = (({ Value t239038 = get(d_101290, NM(140), SITE(149548)); less(t239038, get(c2_101289, NM(140), SITE(149549)), 0); }) ? listed({a2_101287, d_101290}) : listed({b_101288, c2_101289})); Value hi_101314 = (({ Value t239039 = get(d_101290, NM(140), SITE(149550)); less(t239039, get(c2_101289, NM(140), SITE(149551)), 0); }) ? listed({b_101288, c2_101289}) : listed({a2_101287, d_101290}));
if ((({ Value t239040 = get(element(hi_101314, 1.0), NM(140), SITE(149552)); (num(t239040) - num(get(element(lo_101313, 1.0), NM(140), SITE(149553)))); }) > 1.5)) {
{
double u_101317 = (0.16 / Jmax(0.4, ({ Value t239041 = get(element(lo_101313, 1.0), NM(473), SITE(149554)); (num(t239041) - num(get(element(lo_101313, 0.0), NM(473), SITE(149555)))); })));
(void)({ const Value t239042 = L5_101112; ({ const Value t239043[] = {({ Value t239044 = element(lo_101313, 1.0); f17064(t239044, element(lo_101313, 0.0), u_101317); }), get(element(lo_101313, 1.0), NM(124), SITE(149556)), get(element(hi_101314, 1.0), NM(124), SITE(149557)), ({ Value t239045 = element(hi_101314, 1.0); f17064(t239045, element(hi_101314, 0.0), u_101317); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t239042, NM(767), SITE(149558), t239043, uint32_t(6)); }); });
}
}

if (less(side8_101171, Value(0.0), 0)) {
(void)({ const Value t239046 = L5_101112; ({ const Value t239047[] = {get(d_101290, NM(124), SITE(149559)), get(a2_101287, NM(124), SITE(149560)), get(b_101288, NM(124), SITE(149561)), get(c2_101289, NM(124), SITE(149562)), q2_101312, Value(3.0), f17066(d_101290, ctx_101178, side8_101171), f17066(a2_101287, ctx_101178, side8_101171), f17066(b_101288, ctx_101178, side8_101171), f17066(c2_101289, ctx_101178, side8_101171)}; invoke(t239046, NM(767), SITE(149563), t239047, uint32_t(10)); }); });
} else {
(void)({ const Value t239048 = L5_101112; ({ const Value t239049[] = {get(a2_101287, NM(124), SITE(149564)), get(d_101290, NM(124), SITE(149565)), get(c2_101289, NM(124), SITE(149566)), get(b_101288, NM(124), SITE(149567)), q2_101312, Value(3.0), f17066(a2_101287, ctx_101178, side8_101171), f17066(d_101290, ctx_101178, side8_101171), f17066(c2_101289, ctx_101178, side8_101171), f17066(b_101288, ctx_101178, side8_101171)}; invoke(t239048, NM(767), SITE(149568), t239049, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t239050 = (((less(side8_101171, Value(0.0), 0) && !truthy(M7_101118)) && less(get(a2_101287, NM(473), SITE(149569)), Value(1.0), 1)) && less(get(a2_101287, NM(473), SITE(149570)), Value(4.0), 0)); !t239050 ? Value(t239050) : fine2_101103; }))) {
{
Value s0_101325 = get(element(LG_101129, i_101282->v), NM(103), SITE(149571)); Value s1_101326 = get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(103), SITE(149572)); Value t0_101327 = ({ const Value t239051 = self; ({ const Value t239052[] = {s0_101325}; invoke(t239051, NM(568), SITE(149573), t239052, uint32_t(1)); }); }); Value t1_101328 = ({ const Value t239053 = self; ({ const Value t239054[] = {s1_101326}; invoke(t239053, NM(568), SITE(149574), t239054, uint32_t(1)); }); }); Value at__101329 = (less(t0_101327, t1_101328, 1) ? s0_101325 : s1_101326); Value g_101330 = ({ const bool t239060 = (Jmax(num(t0_101327), num(t1_101328)) > 0.2); !t239060 ? Value(t239060) : ({ const Value t239059 = element(({ const Value t239055 = get(self, NM(104), SITE(149575)); ({ const Value t239056[] = {Value((num(sm_101292) - 1.0)), add(sm_101292, Value(1.0))}; invoke(t239055, NM(1480), SITE(149576), t239056, uint32_t(2)); }); }), 0.0); truthy(t239059) ? t239059 : element(({ const Value t239057 = get(self, NM(104), SITE(149577)); ({ const Value t239058[] = {Value((num(at__101329) - 0.5)), add(at__101329, Value(0.5))}; invoke(t239057, NM(1480), SITE(149578), t239058, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_101330)) {
{
(void)({ Value t239063 = ({ Value t239061 = walls2_101113; if (!truthy(t239061)) { t239061 = ({ const Value t239062[] = {Value(4000.0)}; construct(G.Heap_4727, t239062, uint32_t(1)); }); walls2_101113 = t239061; } t239061; }); Value t239064 = a2_101287; Value t239065 = b_101288; Value t239066 = c2_101289; Value t239067 = d_101290; f4208(self, t239063, t239064, t239065, t239066, t239067, g_101330, ctx_101178, listed({Value(less(t0_101327, Value(0.2), 1)), Value(less(t1_101328, Value(0.2), 1))}), undefined); });
(void)({ Value t239070 = ({ Value t239068 = plain12_101114; if (!truthy(t239068)) { t239068 = ({ const Value t239069[] = {Value(600.0)}; construct(G.Heap_4727, t239069, uint32_t(1)); }); plain12_101114 = t239068; } t239068; }); Value t239071 = a2_101287; Value t239072 = b_101288; Value t239073 = c2_101289; Value t239074 = d_101290; f4208(self, t239070, t239071, t239072, t239073, t239074, g_101330, ctx_101178, listed({Value(less(t0_101327, Value(0.2), 1)), Value(less(t1_101328, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t239075 = over25_101291; set(ctx_101178, NM(159), t239075, SITE(149579)); t239075; });
(void)({ const Value t239076 = fine2_101103; set(ctx_101178, NM(285), t239076, SITE(149580)); t239076; });
(void)({ const Value t239085 = (truthy(({ const Value t239084 = ({ const Value t239082 = get(w_101105, NM(457), SITE(149584)); !truthy(t239082) ? t239082 : Value(({ Value t239081 = get(a2_101287, NM(473), SITE(149585)); less(t239081, ({ const Value t239080 = get(get(w_101105, NM(1903), SITE(149586)), NM(62), SITE(149587)); truthy(t239080) ? t239080 : Value(17.0); }), 0); })); }); !truthy(t239084) ? t239084 : ({ const Value t239083[] = {w_101105, sm_101292}; call(G.near10_4628, undefined, t239083, uint32_t(2)); }); })) ? ({ const Value t239077 = self; ({ const Value t239078[] = {({ const Value t239079 = get(get(w_101105, NM(1903), SITE(149581)), NM(907), SITE(149582)); truthy(t239079) ? t239079 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t239077, NM(512), SITE(149583), t239078, uint32_t(2)); }); }) : null); set(ctx_101178, NM(907), t239085, SITE(149588)); t239085; });
if (((({ Value t239086 = get(a2_101287, NM(140), SITE(149589)); Value t239087 = get(b_101288, NM(140), SITE(149590)); Value t239088 = get(c2_101289, NM(140), SITE(149591)); Jmin(Jmin(Jmin(num(t239086), num(t239087)), num(t239088)), num(get(d_101290, NM(140), SITE(149592)))); }) < 100000000.0) && !equal(({ const Value t239091 = ({ const Value t239090 = ({ const Value t239089 = get(a2_101287, NM(729), SITE(149593)); !t239089.none() ? t239089 : get(b_101288, NM(729), SITE(149594)); }); !t239090.none() ? t239090 : get(c2_101289, NM(729), SITE(149595)); }); !t239091.none() ? t239091 : get(d_101290, NM(729), SITE(149596)); }), null))) {
{
(void)({ const Value t239094 = ({ const Value t239092 = self; ({ const Value t239093[] = {sm_101292}; invoke(t239092, NM(3499), SITE(149597), t239093, uint32_t(1)); }); }); set(ctx_101178, NM(699), t239094, SITE(149598)); t239094; });
(void)({ const Value t239098 = ({ const Value t239097 = ({ const Value t239096 = ({ const Value t239095 = get(a2_101287, NM(729), SITE(149599)); !t239095.none() ? t239095 : get(b_101288, NM(729), SITE(149600)); }); !t239096.none() ? t239096 : get(c2_101289, NM(729), SITE(149601)); }); !t239097.none() ? t239097 : get(d_101290, NM(729), SITE(149602)); }); set(ctx_101178, NM(677), t239098, SITE(149603)); t239098; });
(void)({ const bool t239102 = ((!truthy(M7_101118) && less(side8_101171, Value(0.0), 0)) && !!truthy(get(({ Value t239101 = get(get(self, NM(104), SITE(149604)), NM(619), SITE(149605)); element(t239101, element(({ const Value t239099 = w_101105; ({ const Value t239100[] = {get(element(LG_101129, i_101282->v), NM(103), SITE(149606))}; invoke(t239099, NM(658), SITE(149607), t239100, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149608)))); set(ctx_101178, NM(48), Value(t239102), SITE(149609)); t239102; });
}
}
if (truthy(({ const Value t239103 = far8_101284; !truthy(t239103) ? t239103 : Value(equal(j_101283->v, J4_101174)); }))) {
{
double h4_101331 = double(i32(num(add(i_101282->v, i1_101285))) >> (u32(1.0) & 31));
{ double e_101332 = num(i_101282->v);
for (; less(Value(e_101332), i1_101285, 0); (e_101332 = (e_101332 + 1.0))) {
{
Value p_101333 = ({ Value t239105 = element(col_101173, e_101332); element(t239105, j_101283->v); }); Value q2_101334 = ({ Value t239106 = element(col_101173, (e_101332 + 1.0)); element(t239106, j_101283->v); }); Value r4_101335 = ((e_101332 < h4_101331) ? d_101290 : c2_101289);
(void)({ Value t239107 = (less(side8_101171, Value(0.0), 0) ? listed({r4_101335, p_101333, q2_101334, r4_101335}) : listed({p_101333, r4_101335, r4_101335, q2_101334})); f4145(self, L5_101112, t239107, side8_101171, ctx_101178, num(j_101283->v)); });
if (((e_101332 + 1.0) == h4_101331)) {
(void)({ Value t239108 = (less(side8_101171, Value(0.0), 0) ? listed({d_101290, q2_101334, c2_101289, c2_101289}) : listed({q2_101334, d_101290, c2_101289, c2_101289})); f4145(self, L5_101112, t239108, side8_101171, ctx_101178, num(j_101283->v)); });
}
}
} }
continue;
}
}
(void)({ Value t239109 = (less(side8_101171, Value(0.0), 0) ? listed({d_101290, a2_101287, b_101288, c2_101289}) : listed({a2_101287, d_101290, c2_101289, b_101288})); f4145(self, L5_101112, t239109, side8_101171, ctx_101178, num(j_101283->v)); });
}
} }
} }
}
}
if (truthy(({ Value t239111; t239111 = ({ const Value t239112 = M7_101118; if (t239112.none()) goto L239110; get(t239112, NM(174), SITE(149610)); }); L239110: t239111; }))) {
{ double i_101336 = 0.0;
for (; (i_101336 < NG_101131); (i_101336 = (i_101336 + 1.0))) {
{
Value a2_101337 = element(LG_101129, i_101336); Value b_101338 = element(LG_101129, (i_101336 + 1.0)); double ds_101339 = Jmax(6.0, ({ Value t239114 = get(b_101338, NM(103), SITE(149611)); (num(t239114) - num(get(a2_101337, NM(103), SITE(149612)))); }));
if (truthy(({ const Value t239115 = get(a2_101337, NM(1797), SITE(149613)); !truthy(t239115) ? t239115 : get(b_101338, NM(1797), SITE(149614)); }))) {
{
Value C7_101340 = ({ const Value t239116 = self; ({ const Value t239117[] = {({ Value t239119 = get(a2_101337, NM(103), SITE(149615)); add(t239119, Value((({ Value t239118 = get(b_101338, NM(103), SITE(149616)); (num(t239118) - num(get(a2_101337, NM(103), SITE(149617)))); }) / 2.0))); }), Value(55.0), get(a2_101337, NM(1012), SITE(149618)), Value((-1.0))}; invoke(t239116, NM(1792), SITE(149619), t239117, uint32_t(4)); }); }); double up6_101341 = (std::fabs(({ Value t239120 = get(b_101338, NM(1012), SITE(149620)); (num(t239120) - num(get(a2_101337, NM(1012), SITE(149621)))); })) / ds_101339); Value sh4_101342 = ({ const Value t239121[] = {Value((1.0 + ((({ Value t239122 = get(a2_101337, NM(1012), SITE(149622)); (num(t239122) - num(get(b_101338, NM(1012), SITE(149623)))); }) / ds_101339) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239121, uint32_t(3)); });
(void)({ const Value t239123 = L5_101112; ({ const Value t239124[] = {({ double t239125 = (-num(get(a2_101337, NM(768), SITE(149624)))); f17036(a2_101337, Value(t239125), get(a2_101337, NM(1012), SITE(149625)), oy_101110); }), ({ Value t239126 = get(a2_101337, NM(774), SITE(149626)); f17036(a2_101337, t239126, get(a2_101337, NM(3500), SITE(149627)), oy_101110); }), ({ Value t239127 = get(b_101338, NM(774), SITE(149628)); f17036(b_101338, t239127, get(b_101338, NM(3500), SITE(149629)), oy_101110); }), ({ double t239128 = (-num(get(b_101338, NM(768), SITE(149630)))); f17036(b_101338, Value(t239128), get(b_101338, NM(1012), SITE(149631)), oy_101110); }), ({ const Value t239132 = ({ const Value t239129[] = {get(C7_101340, NM(186), SITE(149632)), ({ const Value t239130 = get(C7_101340, NM(566), SITE(149633)); truthy(t239130) ? t239130 : G.ROCK3_4716; }), Value(Jmax(0.45, num(({ const Value t239131[] = {Value(((up6_101341 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239131, uint32_t(1)); }))))}; call(G.mixc12_4711, undefined, t239129, uint32_t(3)); }); ({ const Value t239133[] = {Value(function(w17068, "", 1, {sh4_101342}, 2))}; invoke(t239132, NM(16), SITE(149634), t239133, uint32_t(1)); }); }), Value(0.0), f17067(a2_101337, b_101338, a2_101337), ({ const Value t239134 = f17067(a2_101337, b_101338, a2_101337); ({ const Value t239135[] = {Value(function(w17069, "", 2, {}, 2))}; invoke(t239134, NM(16), SITE(149635), t239135, uint32_t(1)); }); }), ({ const Value t239136 = f17067(b_101338, b_101338, a2_101337); ({ const Value t239137[] = {Value(function(w17070, "", 2, {}, 2))}; invoke(t239136, NM(16), SITE(149636), t239137, uint32_t(1)); }); }), f17067(b_101338, b_101338, a2_101337)}; invoke(t239123, NM(767), SITE(149637), t239124, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_101118)) {
(void)({ const Value t239138 = get(self, NM(548), SITE(149638)); ({ const Value t239139[] = {self, L5_101112, out10_101115, M7_101118, len3_101100, step5_101101, fine2_101103}; invoke(t239138, NM(692), SITE(149639), t239139, uint32_t(7)); }); });
}
{ double i_101350 = 0.0;
for (; (i_101350 < NG_101131); (i_101350 = (i_101350 + 1.0))) {
{
Value a2_101351 = element(LG_101129, i_101350); Value b_101352 = element(LG_101129, (i_101350 + 1.0)); double ds_101353 = ({ Value t239141 = get(b_101352, NM(103), SITE(149640)); (num(t239141) - num(get(a2_101351, NM(103), SITE(149641)))); }); Value m3_101354 = add(get(a2_101351, NM(103), SITE(149642)), Value((ds_101353 / 2.0))); Value bore2_101355 = ({ const Value t239143 = ({ const bool t239142 = !truthy(M7_101118); !t239142 ? Value(t239142) : get(a2_101351, NM(1797), SITE(149643)); }); !truthy(t239143) ? t239143 : get(b_101352, NM(1797), SITE(149644)); });
if ((!truthy(bore2_101355) && !truthy(({ const Value t239144[] = {w_101105, m3_101354}; call(G.at12_4212, undefined, t239144, uint32_t(2)); })))) {
{
if (truthy(({ const bool t239146 = (!truthy(M7_101118) && !truthy(fine2_101103)); !t239146 ? Value(t239146) : ({ const Value t239145 = get(a2_101351, NM(1797), SITE(149645)); truthy(t239145) ? t239145 : get(b_101352, NM(1797), SITE(149646)); }); }))) {
{
Value e_101363 = (truthy(get(a2_101351, NM(1797), SITE(149647))) ? a2_101351 : b_101352);
(void)({ const Value t239147 = L5_101112; ({ const Value t239148[] = {({ double t239149 = (-num(get(e_101363, NM(768), SITE(149648)))); f17036(e_101363, Value(t239149), get(e_101363, NM(552), SITE(149649)), oy_101110); }), ({ Value t239150 = get(e_101363, NM(774), SITE(149650)); f17036(e_101363, t239150, get(e_101363, NM(552), SITE(149651)), oy_101110); }), ({ Value t239151 = get(e_101363, NM(774), SITE(149652)); f17036(e_101363, t239151, get(e_101363, NM(3500), SITE(149653)), oy_101110); }), ({ double t239152 = (-num(get(e_101363, NM(768), SITE(149654)))); f17036(e_101363, Value(t239152), get(e_101363, NM(1012), SITE(149655)), oy_101110); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t239147, NM(767), SITE(149656), t239148, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t239155 = ({ const bool t239154 = (!truthy(bore2_101355) && !truthy(({ const Value t239153 = get(a2_101351, NM(3501), SITE(149657)); !truthy(t239153) ? t239153 : get(b_101352, NM(3501), SITE(149658)); }))); !t239154 ? Value(t239154) : get(a2_101351, NM(3502), SITE(149659)); }); !truthy(t239155) ? t239155 : get(b_101352, NM(3503), SITE(149660)); }))) {
{
(void)({ Value t239156 = listed({get(a2_101351, NM(3502), SITE(149661)), get(a2_101351, NM(3503), SITE(149662)), get(b_101352, NM(3503), SITE(149663)), get(b_101352, NM(3502), SITE(149664))}); f4193(self, L5_101112, t239156, made(SHAPE(2319), {get(LG_101129, NM(7), SITE(149665))})); });
continue;
}
}
Value C7_101357 = ({ const Value t239157 = self; ({ const Value t239158[] = {m3_101354, Value(55.0), get(a2_101351, NM(1012), SITE(149666)), Value((-1.0))}; invoke(t239157, NM(1792), SITE(149667), t239158, uint32_t(4)); }); }); double up6_101358 = (std::fabs(({ Value t239159 = get(b_101352, NM(1012), SITE(149668)); (num(t239159) - num(get(a2_101351, NM(1012), SITE(149669)))); })) / Jmax(0.1, ds_101353));
Value c2_101359 = get(C7_101357, NM(186), SITE(149670)); double kind3_101360 = 0.0;
if (truthy(({ const Value t239161 = ({ const bool t239160 = !truthy(bore2_101355); !t239160 ? Value(t239160) : get(a2_101351, NM(3501), SITE(149671)); }); !truthy(t239161) ? t239161 : get(b_101352, NM(3501), SITE(149672)); }))) {
{
(void)(c2_101359 = ({ const Value t239164 = ({ const Value t239162 = self; ({ const Value t239163[] = {m3_101354}; invoke(t239162, NM(3499), SITE(149673), t239163, uint32_t(1)); }); }); ({ const Value t239165[] = {Value(function(w17072, "", 1, {}, 2))}; invoke(t239164, NM(16), SITE(149674), t239165, uint32_t(1)); }); }));
(void)(kind3_101360 = 1.0);
}
} else {
{
(void)(c2_101359 = ({ const Value t239171 = ({ const Value t239166 = self; ({ const Value t239167[] = {({ const Value t239168[] = {c2_101359, ({ const Value t239169 = get(C7_101357, NM(566), SITE(149675)); truthy(t239169) ? t239169 : G.ROCK3_4716; }), Value((truthy(bore2_101355) ? (num(({ const Value t239170[] = {Value(((up6_101358 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239170, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4711, undefined, t239168, uint32_t(3)); }), Value((truthy(bore2_101355) ? 1.0 : 0.2))}; invoke(t239166, NM(512), SITE(149676), t239167, uint32_t(2)); }); }); ({ const Value t239172[] = {Value(function(w17073, "", 1, {bore2_101355, a2_101351, b_101352, Value(ds_101353)}, 2))}; invoke(t239171, NM(16), SITE(149677), t239172, uint32_t(1)); }); }));
}
}
(void)({ const Value t239173 = L5_101112; ({ const Value t239174[] = {({ double t239175 = (-num(get(a2_101351, NM(768), SITE(149678)))); f17036(a2_101351, Value(t239175), get(a2_101351, NM(1012), SITE(149679)), oy_101110); }), ({ Value t239176 = get(a2_101351, NM(774), SITE(149680)); f17036(a2_101351, t239176, get(a2_101351, NM(3500), SITE(149681)), oy_101110); }), ({ Value t239177 = get(b_101352, NM(774), SITE(149682)); f17036(b_101352, t239177, get(b_101352, NM(3500), SITE(149683)), oy_101110); }), ({ double t239178 = (-num(get(b_101352, NM(768), SITE(149684)))); f17036(b_101352, Value(t239178), get(b_101352, NM(1012), SITE(149685)), oy_101110); }), c2_101359, Value(kind3_101360), f17071(a2_101351, get(a2_101351, NM(768), SITE(149686))), f17071(a2_101351, Value((-num(get(a2_101351, NM(774), SITE(149687)))))), f17071(b_101352, Value((-num(get(b_101352, NM(774), SITE(149688)))))), f17071(b_101352, get(b_101352, NM(768), SITE(149689)))}; invoke(t239173, NM(767), SITE(149690), t239174, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149691))))) {
{
(void)({ Value t239186 = ({ const Value t239184 = ({ const Value t239179[] = {({ const Value t239180 = self; ({ const Value t239181[] = {Value((S03_101107 + (num(len3_101100) / 2.0)))}; invoke(t239180, NM(3499), SITE(149692), t239181, uint32_t(1)); }); }), get(({ const Value t239182 = self; ({ const Value t239183[] = {Value((S03_101107 + (num(len3_101100) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239182, NM(1792), SITE(149693), t239183, uint32_t(4)); }); }), NM(186), SITE(149694)), Value(0.45)}; call(G.mixc12_4711, undefined, t239179, uint32_t(3)); }); ({ const Value t239185[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t239184, NM(16), SITE(149695), t239185, uint32_t(1)); }); }); f4108(self, L5_101112, out10_101115, t239186, Value(function(w17075, "", 1, {w_101105, self}, 2))); });
if (truthy(fine2_101103)) {
(void)f4122(self, L5_101112, out10_101115);
}
}
}
if (((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149696)))) && equal(get(get(w_101105, NM(104), SITE(149697)), NM(80), SITE(149698)), TX(49)))) {
(void)f4964(self, L5_101112, LG_101129, at19_101132, D11_101102);
}
if (((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149699)))) && equal(get(get(w_101105, NM(104), SITE(149700)), NM(80), SITE(149701)), TX(47)))) {
(void)f4979(self, L5_101112, P15_101117, at19_101132, out10_101115, fine2_101103, Value(function(w17076, "", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2)));
}
if (!truthy(M7_101118)) {
{
(void)({ const Value t239187 = ox_101109; set(self, NM(1860), t239187, SITE(149702)); t239187; });
(void)({ const Value t239188 = oy_101110; set(self, NM(1862), t239188, SITE(149703)); t239188; });
(void)({ const Value t239189 = oz_101111; set(self, NM(1861), t239189, SITE(149704)); t239189; });
(void)f4528(self, L5_101112, S03_101107, len3_101100, line10_101128, at19_101132);
}
}
if (!truthy(M7_101118)) {
(void)f4059(self, L5_101112, out10_101115, S03_101107, len3_101100, Value(function(w17081, "", 4, {at19_101132, oy_101110}, 2)));
}
if (truthy(lengthOf(lines7_101133, SITE(149705)))) {
(void)({ const Value t239190 = get(self, NM(342), SITE(149706)); ({ const Value t239191[] = {L5_101112, P15_101117, at19_101132, step5_101101, fine2_101103, out10_101115}; invoke(t239190, NM(692), SITE(149707), t239191, uint32_t(6)); }); });
}
if (truthy(({ const Value t239193 = ({ const Value t239192 = fine2_101103; !truthy(t239192) ? t239192 : Value(!truthy(M7_101118)); }); !truthy(t239193) ? t239193 : Value(!truthy(get(w_101105, NM(457), SITE(149708)))); }))) {
{
(void)f4934(self, L5_101112, at19_101132, out10_101115);
if (equal(get(get(w_101105, NM(104), SITE(149709)), NM(80), SITE(149710)), TX(531))) {
{
(void)f4937(self, L5_101112, at19_101132, out10_101115);
(void)f4334(self, L5_101112, at19_101132, out10_101115);
}
}
}
}
if (truthy(({ const Value t239195 = ({ const Value t239194 = fine2_101103; !truthy(t239194) ? t239194 : Value(!truthy(M7_101118)); }); !truthy(t239195) ? t239195 : Value(!truthy(get(w_101105, NM(457), SITE(149711)))); }))) {
(void)({ const Value t239196 = self; ({ const Value t239197[] = {L5_101112, at19_101132, P15_101117, Value(S03_101107), len3_101100}; invoke(t239196, NM(3504), SITE(149712), t239197, uint32_t(5)); }); });
}
if ((!truthy(get(w_101105, NM(457), SITE(149713))) && equal(get(get(w_101105, NM(104), SITE(149714)), NM(80), SITE(149715)), TX(56)))) {
(void)f798(self, L5_101112, out10_101115, step5_101101, fine2_101103);
}
if (truthy(({ const Value t239199 = ({ const Value t239198 = fine2_101103; !truthy(t239198) ? t239198 : get(self, NM(548), SITE(149716)); }); !truthy(t239199) ? t239199 : Value(!truthy(get(w_101105, NM(457), SITE(149717)))); }))) {
(void)({ Value t239200 = Value(function(w17082, "", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2)); f4326(self, L5_101112, out10_101115, S03_101107, len3_101100, t239200, G.toFro3_4732); });
}
if (truthy(({ const Value t239203 = ({ const Value t239202 = ({ const Value t239201 = fine2_101103; !truthy(t239201) ? t239201 : Value(!truthy(get(self, NM(548), SITE(149718)))); }); !truthy(t239202) ? t239202 : Value(!truthy(M7_101118)); }); !truthy(t239203) ? t239203 : Value(!truthy(get(w_101105, NM(457), SITE(149719)))); }))) {
{
Value free4_101385 = Value(function(w17087, "free4", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2));
(void)f4081(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4076(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4282(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4319(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
}
}
if (truthy(fine2_101103)) {
{
(void)({ const Value t239204 = self; ({ const Value t239205[] = {L5_101112, P15_101117, at19_101132, out10_101115, made(SHAPE(2320), {tun_101121, bri_101122, town2_101123, stops2_101124, step5_101101, Value(N8_101116), M7_101118})}; invoke(t239204, NM(3505), SITE(149720), t239205, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t239207; t239207 = ({ const Value t239208 = M7_101118; if (t239208.none()) goto L239206; get(t239208, NM(174), SITE(149721)); }); L239206: t239207; }))) {
{
{ double i_101392 = 0.0;
for (; (i_101392 < N8_101116); (i_101392 = (i_101392 + 1.0))) {
if (truthy(get(w_101105, NM(457), SITE(149722)))) {
{
Value a2_101393 = element(P15_101117, i_101392); Value b_101394 = element(P15_101117, (i_101392 + 1.0)); double r4_101395 = ({ Value t239211 = ({ Value t239210 = get(a2_101393, NM(103), SITE(149723)); add(t239210, Value((num(step5_101101) / 2.0))); }); (num(t239211) - num(get(get(w_101105, NM(457), SITE(149724)), NM(103), SITE(149725)))); });
if (((r4_101395 < (-62.0)) || less(Value(r4_101395), get(get(w_101105, NM(457), SITE(149726)), NM(101), SITE(149727)), 1))) {
(void)({ const Value t239212 = L5_101112; ({ const Value t239213[] = {({ double t239214 = (-num(get(a2_101393, NM(768), SITE(149728)))); f17036(a2_101393, Value(t239214), Value((num(get(a2_101393, NM(552), SITE(149729))) - 0.02)), oy_101110); }), ({ Value t239215 = get(a2_101393, NM(774), SITE(149730)); f17036(a2_101393, t239215, Value((num(get(a2_101393, NM(552), SITE(149731))) - 0.02)), oy_101110); }), ({ Value t239216 = get(b_101394, NM(774), SITE(149732)); f17036(b_101394, t239216, Value((num(get(b_101394, NM(552), SITE(149733))) - 0.02)), oy_101110); }), ({ double t239217 = (-num(get(b_101394, NM(768), SITE(149734)))); f17036(b_101394, Value(t239217), Value((num(get(b_101394, NM(552), SITE(149735))) - 0.02)), oy_101110); }), ({ const Value t239218 = self; ({ const Value t239219[] = {({ const Value t239220 = self; ({ const Value t239221[] = {get(({ Value t239224 = get(get(self, NM(104), SITE(149736)), NM(619), SITE(149737)); element(t239224, element(({ const Value t239222 = w_101105; ({ const Value t239223[] = {get(a2_101393, NM(103), SITE(149738))}; invoke(t239222, NM(658), SITE(149739), t239223, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(149740))}; invoke(t239220, NM(219), SITE(149741), t239221, uint32_t(1)); }); })}; invoke(t239218, NM(512), SITE(149742), t239219, uint32_t(1)); }); }), Value(0.0)}; invoke(t239212, NM(767), SITE(149743), t239213, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t239226 = !truthy(M7_101118); !t239226 ? Value(t239226) : f17030((num(({ Value t239225 = get(element(P15_101117, i_101392), NM(103), SITE(149744)); add(t239225, get(element(P15_101117, (i_101392 + 1.0)), NM(103), SITE(149745))); })) / 2.0), bri_101122); }))) {
{
Value a2_101396 = element(P15_101117, i_101392); Value b_101397 = element(P15_101117, (i_101392 + 1.0));
for (Walk t239227(listed({Value((-1.0)), Value(1.0)})); t239227.next();) { Value e_101398 = t239227.now();
{

(void)({ const Value t239228 = L5_101112; ({ const Value t239229[] = {({ double t239230 = f17092(a2_101396, e_101398); f17036(a2_101396, Value(t239230), Value((num(get(a2_101396, NM(552), SITE(149746))) - 1.7)), oy_101110); }), ({ double t239231 = f17092(b_101397, e_101398); f17036(b_101397, Value(t239231), Value((num(get(b_101397, NM(552), SITE(149747))) - 1.7)), oy_101110); }), ({ double t239232 = f17092(b_101397, e_101398); f17036(b_101397, Value(t239232), add(get(b_101397, NM(552), SITE(149748)), Value(0.15)), oy_101110); }), ({ double t239233 = f17092(a2_101396, e_101398); f17036(a2_101396, Value(t239233), add(get(a2_101396, NM(552), SITE(149749)), Value(0.15)), oy_101110); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t239228, NM(767), SITE(149750), t239229, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_101115, NM(1816), SITE(149751)))) {
(void)({ const Value t239237 = ({ const Value t239234 = get(self, NM(537), SITE(149752)); ({ const Value t239235[] = {TX(198), ({ const Value t239236[] = {get(out10_101115, NM(1816), SITE(149753))}; construct(global(NM(205), SITE(149754)), t239236, uint32_t(1)); })}; invoke(t239234, NM(1890), SITE(149755), t239235, uint32_t(2)); }); }); set(out10_101115, NM(1816), t239237, SITE(149756)); t239237; });
}
(void)({ const Value t239238 = (truthy(plain12_101114) ? get(plain12_101114, NM(126), SITE(149757)) : Value(0.0)); set(out10_101115, NM(424), t239238, SITE(149758)); t239238; });
(void)({ const Value t239239 = (truthy(walls2_101113) ? get(walls2_101113, NM(126), SITE(149759)) : Value(0.0)); set(out10_101115, NM(1986), t239239, SITE(149760)); t239239; });
(void)({ const Value t239245 = ({ const Value t239240 = get(self, NM(537), SITE(149761)); ({ const Value t239241[] = {TX(1971), (truthy(walls2_101113) ? ({ const Value t239242 = plain12_101114; ({ const Value t239243[] = {L5_101112, walls2_101113}; invoke(t239242, NM(2041), SITE(149762), t239243, uint32_t(2)); }); }) : ({ const Value t239244 = L5_101112; invoke(t239244, NM(235), SITE(149763), nullptr, uint32_t(0)); }))}; invoke(t239240, NM(1890), SITE(149764), t239241, uint32_t(2)); }); }); set(out10_101115, NM(104), t239245, SITE(149765)); t239245; });
Value off3_101136 = ({ const Value t239246 = near14_101120; ({ const Value t239247[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t239246, NM(70), SITE(149766), t239247, uint32_t(1)); }); });
Value V5_101138 = Value(array()); Value lights4_101139 = ({ const Value t239248 = near14_101120; ({ const Value t239249[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t239248, NM(70), SITE(149767), t239249, uint32_t(1)); }); }); Value X_101141 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101408 = box(Value(0.0));
for (bool t239250 = false;; t239250 = true) { if (t239250) { i_101408 = box(i_101408->v); (i_101408->v = Value((num(i_101408->v) + 1.0)));
 } if (!less(i_101408->v, Value(N8_101116), 0)) break;
{ double j_101409 = 0.0;
for (; (j_101409 < 4.0); (j_101409 = (j_101409 + 1.0))) {
{
Value race2_101410 = get(w_101105, NM(457), SITE(149768)); Value rm_101411 = ({ const Value t239254 = race2_101410; !truthy(t239254) ? t239254 : Value(({ double t239253 = (num(({ Value t239252 = get(element(P15_101117, i_101408->v), NM(103), SITE(149769)); add(t239252, get(element(P15_101117, add(i_101408->v, Value(1.0))), NM(103), SITE(149770))); })) / 2.0); (t239253 - num(get(race2_101410, NM(103), SITE(149771)))); })); });
if (truthy(({ const Value t239255 = race2_101410; !truthy(t239255) ? t239255 : Value((less(rm_101411, Value((-62.0)), 0) || less(rm_101411, get(race2_101410, NM(101), SITE(149772)), 1))); }))) {
{
continue;
}
}
double lap2_101412 = (std::floor((num(get(element(P15_101117, i_101408->v), NM(103), SITE(149773))) / 11960.0)) * 11960.0); double C0_101413 = (S03_101107 + (std::floor((((num(get(element(P15_101117, i_101408->v), NM(103), SITE(149774))) - S03_101107) + 0.01) / num(step5_101101))) * num(step5_101101))); Value C7_101414 = (truthy(({ const double t239258 = j_101409; truthy(t239258) ? Value(t239258) : Value(less(get(element(P15_101117, i_101408->v), NM(103), SITE(149777)), Value((C0_101413 + 0.01)), 1)); })) ? get(self, NM(3506), SITE(149775)) : ({ const Value t239257 = ({ const Value t239256[] = {w_101105, Value(C0_101413), add(Value(C0_101413), step5_101101)}; call(G.coat2_4426, undefined, t239256, uint32_t(3)); }); set(self, NM(3506), t239257, SITE(149776)); t239257; }));
Value a2_101416 = element(P15_101117, i_101408->v); Value b_101417 = element(P15_101117, add(i_101408->v, Value(1.0)));
(void)f17098(a2_101416, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(a2_101416, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(a2_101416, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
}
} }
} }
(void)({ const Value t239262 = (truthy(lengthOf(V5_101138, SITE(149781))) ? ({ const Value t239259 = get(self, NM(537), SITE(149778)); ({ const Value t239260[] = {TX(3063), ({ const Value t239261[] = {V5_101138}; construct(global(NM(205), SITE(149779)), t239261, uint32_t(1)); })}; invoke(t239259, NM(1890), SITE(149780), t239260, uint32_t(2)); }); }) : null); set(out10_101115, NM(670), t239262, SITE(149782)); t239262; });
if (truthy(fine2_101103)) {
{
Value m3_101425 = f4496(w_101105, P15_101117, at19_101132, S03_101107, add(Value(S03_101107), len3_101100));
if (truthy(m3_101425)) {
(void)({ const Value t239265 = ({ const Value t239263 = get(self, NM(537), SITE(149783)); ({ const Value t239264[] = {TX(2764), m3_101425}; invoke(t239263, NM(1890), SITE(149784), t239264, uint32_t(2)); }); }); set(out10_101115, NM(2633), t239265, SITE(149785)); t239265; });
}
}
}
if (truthy(fine2_101103)) {
{
(void)({ const Value t239266 = self; ({ const Value t239267[] = {out10_101115, P15_101117, made(SHAPE(2321), {tun_101121, bri_101122, town2_101123, stops2_101124})}; invoke(t239266, NM(1485), SITE(149786), t239267, uint32_t(3)); }); });
}
}
return out10_101115;
}
// _ 143964
Value w17330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102873 = c[0]; Value col_102874 = c[1]; Value a2_102875 = c[2]; 
(void)({ Value t242789 = get(self, NM(186), SITE(153416)); ({ const Value t242788 = ({ const Value t242786 = self; ({ const Value t242787[] = {col_102874, a2_102875}; invoke(t242786, NM(479), SITE(153415), t242787, uint32_t(2)); }); }); set(t242789, NM(27), t242788, SITE(153417)); t242788; }); });
(void)({ const Value t242790 = get(self, NM(186), SITE(153418)); ({ const Value t242791[] = {p_102873}; invoke(t242790, NM(204), SITE(153419), t242791, uint32_t(1)); }); });
return undefined;
}
// box 144053
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102955 = c[0]; 
Value q2_102956 = ({ const Value t242951 = G.boxes2_4749; ({ const Value t242952[] = {d_102955}; invoke(t242951, NM(75), SITE(153541), t242952, uint32_t(1)); }); });
if (({ Value t242953 = q2_102956; !equal(t242953, ({ 0.0; undefined; })); })) {
return q2_102956;
}
double W9_102957 = 170.0; double H7_102958 = 220.0; Value k_102959 = ({ const Value t242959 = ({ Value t242954 = G.probe2_4748; if (!truthy(t242954)) { t242954 = ({ const Value t242955 = Value(function(w17351, "", 1, {Value(W9_102957), Value(H7_102958)}, 2)); ({ const Value t242956[] = {({ const Value t242957 = global(NM(5), SITE(153542)); ({ const Value t242958[] = {TX(19)}; invoke(t242957, NM(41), SITE(153543), t242958, uint32_t(1)); }); })}; call(t242955, undefined, t242956, uint32_t(1)); }); }); G.probe2_4748 = t242954; } t242954; }); set(self, NM(984), t242959, SITE(153544)); t242959; });
(void)({ const Value t242960 = k_102959; ({ const Value t242961[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242960, NM(118), SITE(153545), t242961, uint32_t(6)); }); });
(void)({ const Value t242962 = k_102959; ({ const Value t242963[] = {Value(0.0), Value(0.0), Value(W9_102957), Value(H7_102958)}; invoke(t242962, NM(1928), SITE(153546), t242963, uint32_t(4)); }); });
(void)({ const Value t242964 = k_102959; ({ const Value t242965[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102957 / 2.0)), Value(0.0)}; invoke(t242964, NM(118), SITE(153547), t242965, uint32_t(6)); }); });
(void)({ const Value t242966 = TX(200); set(k_102959, NM(27), t242966, SITE(153548)); t242966; });
(void)({ const Value t242967 = k_102959; ({ const Value t242968[] = {element(({ const Value t242969[] = {d_102955}; call(G.path3_4750, undefined, t242969, uint32_t(1)); }), 0.0)}; invoke(t242967, NM(204), SITE(153549), t242968, uint32_t(1)); }); });
Value e_102960 = get(({ const Value t242970 = k_102959; ({ const Value t242971[] = {Value(0.0), Value(0.0), Value(W9_102957), Value(H7_102958)}; invoke(t242970, NM(242), SITE(153550), t242971, uint32_t(4)); }); }), NM(235), SITE(153551));
double x02_102961 = W9_102957; double x12_102962 = (-1.0); double y02_102963 = H7_102958; double y12_102964 = (-1.0);
{ double y_102966 = 0.0;
for (; (y_102966 < H7_102958); (y_102966 = (y_102966 + 1.0))) {
{ double x_102967 = 0.0;
for (; (x_102967 < W9_102957); (x_102967 = (x_102967 + 1.0))) {
if (less(element(e_102960, ((({ double t242974 = (y_102966 * W9_102957); (t242974 + x_102967); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242975 = x_102967; (t242975 < x02_102961); })) {
(void)(x02_102961 = x_102967);
}
if (({ double t242976 = x_102967; (t242976 > x12_102962); })) {
(void)(x12_102962 = x_102967);
}
if (({ double t242977 = y_102966; (t242977 < y02_102963); })) {
(void)(y02_102963 = y_102966);
}
if (({ double t242978 = y_102966; (t242978 > y12_102964); })) {
(void)(y12_102964 = y_102966);
}
}
}
} }
} }
(void)(q2_102956 = ((x12_102962 < 0.0) ? null : listed({Value(((x02_102961 - (W9_102957 / 2.0)) * 2.0)), Value((y02_102963 * 2.0)), Value((((x12_102962 + 1.0) - (W9_102957 / 2.0)) * 2.0)), Value(((y12_102964 + 1.0) * 2.0))})));
(void)({ const Value t242979 = G.boxes2_4749; ({ const Value t242980[] = {d_102955, q2_102956}; invoke(t242979, NM(76), SITE(153552), t242980, uint32_t(2)); }); });
return q2_102956;
}
// step 146040
Value w17485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243890 = c[0]; if (t243890.undef()) t243890 = Value(1200000.0); Value most2_103414 = t243890; Value t243891 = c[1]; if (t243891.undef()) t243891 = Value(6.0); Value made5_103415 = t243891; Value t243892 = c[2]; if (t243892.undef()) t243892 = Value(5.0); Value long4_103416 = t243892; 
Value gl_103417 = get(self, NM(537), SITE(154340));
if (truthy(get(self, NM(302), SITE(154341)))) {
(void)({ const Value t243895 = ({ const Value t243893 = get(self, NM(302), SITE(154342)); ({ const Value t243894[] = {made5_103415, Value(2.0)}; invoke(t243893, NM(655), SITE(154343), t243894, uint32_t(2)); }); }); set(self, NM(147), t243895, SITE(154344)); t243895; });
}
Value n3_103418 = Value(0.0); double i_103419 = 0.0; Value up6_103420 = Value(0.0);
Value t0_103421 = ({ const Value t243896 = global(NM(218), SITE(154345)); invoke(t243896, NM(219), SITE(154346), nullptr, uint32_t(0)); });
if (((less(most2_103414, Value(2000000.0), 0) && ((num(t0_103421) - num(({ const Value t243897 = get(self, NM(1340), SITE(154347)); truthy(t243897) ? t243897 : t0_103421; }))) > 22.0)) && less(lengthOf(get(self, NM(779), SITE(154348)), SITE(154349)), Value(240.0), 0))) {
(void)(most2_103414 = Value(Jmin(num(most2_103414), 400000.0)));
}
(void)({ const Value t243898 = t0_103421; set(self, NM(1340), t243898, SITE(154350)); t243898; });
{ for (; (({ double t243900 = i_103419; less(Value(t243900), lengthOf(get(self, NM(779), SITE(154351)), SITE(154352)), 0); }) && (({ Value t243901 = n3_103418; less(t243901, most2_103414, 0); }) && less(Value((num(({ const Value t243902 = global(NM(218), SITE(154353)); invoke(t243902, NM(219), SITE(154354), nullptr, uint32_t(0)); })) - num(t0_103421))), long4_103416, 0))); (i_103419 = (i_103419 + 1.0))) {
{
Value b_103422 = ({ const Value t243906 = ({ const Value t243903 = self; ({ const Value t243904[] = {({ Value t243905 = get(self, NM(779), SITE(154355)); element(t243905, i_103419); })}; invoke(t243903, NM(764), SITE(154356), t243904, uint32_t(1)); }); }); truthy(t243906) ? t243906 : Value(0.0); });
(void)(n3_103418 = add(n3_103418, b_103422));
if (truthy(get(({ Value t243907 = get(self, NM(779), SITE(154357)); element(t243907, i_103419); }), NM(145), SITE(154358)))) {
(void)(up6_103420 = add(up6_103420, b_103422));
}
}
} }
if (truthy(i_103419)) {
(void)({ const Value t243908 = get(self, NM(779), SITE(154359)); ({ const Value t243909[] = {Value(0.0), Value(i_103419)}; invoke(t243908, NM(540), SITE(154360), t243909, uint32_t(2)); }); });
}
while (truthy(({ const Value t243910 = lengthOf(get(self, NM(1771), SITE(154361)), SITE(154362)); !truthy(t243910) ? t243910 : Value((((num(t0_103421) - num(element(element(get(self, NM(1771), SITE(154363)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1771), SITE(154364)), SITE(154365)), Value(400.0), 1))); }))) {
{
const Value t243912 = listOf(({ const Value t243911 = get(self, NM(1771), SITE(154366)); invoke(t243911, NM(224), SITE(154367), nullptr, uint32_t(0)); })); Value w_103423 = element(t243912, 1.0); Value q2_103424 = element(t243912, 2.0);
if (equal(w_103423, TX(5045))) { (void)({ const Value t243913 = gl_103417; ({ const Value t243914[] = {q2_103424}; invoke(t243913, NM(710), SITE(154368), t243914, uint32_t(1)); }); });
 } else { (void)({ const Value t243915 = gl_103417; ({ const Value t243916[] = {q2_103424}; invoke(t243915, NM(1144), SITE(154369), t243916, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243918 = ({ Value t243917 = n3_103418; less(t243917, up6_103420, 1); }); !t243918 ? Value(t243918) : get(self, NM(152), SITE(154370)); }))) {
(void)({ const Value t243919 = get(self, NM(152), SITE(154371)); ({ const Value t243920[] = {made(SHAPE(2387), {Value(({ Value t243921 = n3_103418; (num(t243921) - num(up6_103420)); }))})}; invoke(t243919, NM(2819), SITE(154372), t243920, uint32_t(1)); }); });
}
if (truthy(({ const Value t243922 = up6_103420; !truthy(t243922) ? t243922 : get(self, NM(145), SITE(154373)); }))) {
(void)({ const Value t243923 = get(self, NM(145), SITE(154374)); ({ const Value t243924[] = {made(SHAPE(2387), {up6_103420})}; invoke(t243923, NM(2819), SITE(154375), t243924, uint32_t(1)); }); });
}
return n3_103418;
}
// able 146262
Value w17505(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5122;
}
// VS 147315
Value w17608(const Call& c) { (void)c;     Value attr_104200 = c[0]; Value out10_104201 = c[1]; Value body3_104202 = c[2]; 
return glue({TX(13960), attr_104200, TX(13961), ({ const Value t245765 = out10_104201; ({ const Value t245766[] = {regex(TX(13962), "g"), TX(3021)}; invoke(t245765, NM(1662), SITE(155911), t245766, uint32_t(2)); }); }), TX(13963), body3_104202, TX(13964)});
}
// function 148372
Value w17669(const Call& c) { (void)c;   Box* s2_104559 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104559->v = Value(({ Value t246852 = s2_104559->v; double(i32(num(t246852)) ^ i32(double(int32_t(u32(num(s2_104559->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104559->v = Value(({ Value t246853 = s2_104559->v; double(i32(num(t246853)) ^ i32(double(u32(num(s2_104559->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104559->v = Value(({ Value t246854 = s2_104559->v; double(i32(num(t246854)) ^ i32(double(int32_t(u32(num(s2_104559->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104559->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// face7 153413
double f18074(double i_107019, Value X0_106988, Value k_106979, double bend4_107006) { Globals& G = *now_; 
return ({ double t253632 = (num(X0_106988) - (0.02 * num(k_106979))); (t253632 - ((bend4_107006 * (1.0 - num(element(G.RAILS_5102, (i_107019 + 1.0))))) * 0.6)); });
}
// card 154781
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107811 = c[0]; Value key7_107812 = c[1]; Value W9_107813 = c[2]; Value H7_107814 = c[3]; Value m3_107815 = c[4]; Value draw5_107816 = c[5]; Value p_107817 = c[6]; Value lit8_107818 = c[7]; Value over25_107819 = c[8]; 
Value gl_107820 = get(A3_107811, NM(537), SITE(164414)); Value g_107821 = get(gl_107820, NM(127), SITE(164415)); Value o_107822 = ({ const Value t255635 = ({ const Value t255638 = A3_107811; Value t255637 = get(t255638, NM(2810), SITE(164416)); if (!truthy(t255637)) { t255637 = Value(object()); set(t255638, NM(2810), t255637, SITE(164417)); } t255637; }); const Value t255636 = key7_107812; Value t255634 = element(t255635, t255636); if (!truthy(t255634)) { t255634 = made(SHAPE(2488), {({ const Value t255639 = gl_107820; ({ const Value t255640[] = {W9_107813, H7_107814}; invoke(t255639, NM(1442), SITE(164418), t255640, uint32_t(2)); }); }), ({ const Value t255645 = ({ const Value t255641 = global(NM(50), SITE(164419)); ({ const Value t255642[] = {({ const Value t255643 = global(NM(5), SITE(164420)); ({ const Value t255644[] = {TX(19)}; invoke(t255643, NM(41), SITE(164421), t255644, uint32_t(1)); }); }), made(SHAPE(726), {W9_107813, H7_107814})}; invoke(t255641, NM(55), SITE(164422), t255642, uint32_t(2)); }); }); ({ const Value t255646[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t255645, NM(43), SITE(164423), t255646, uint32_t(2)); }); }), Value(0.0)}); put(t255635, t255636, t255634); } t255634; });
if ((Jmod(({ const Value t255647 = o_107822; const double t255649 = num(get(t255647, NM(126), SITE(164424))); const double t255650 = (t255649 + 1.0); set(t255647, NM(126), Value(t255650), SITE(164425)); t255649; }), 2.0) == 0.0)) {
{
(void)({ const Value t255651 = get(o_107822, NM(186), SITE(164426)); ({ const Value t255652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255651, NM(118), SITE(164427), t255652, uint32_t(6)); }); });
(void)({ const Value t255653 = get(o_107822, NM(186), SITE(164428)); ({ const Value t255654[] = {Value(0.0), Value(0.0), W9_107813, H7_107814}; invoke(t255653, NM(1928), SITE(164429), t255654, uint32_t(4)); }); });
(void)({ const Value t255655[] = {get(o_107822, NM(186), SITE(164430))}; call(draw5_107816, undefined, t255655, uint32_t(1)); });
(void)({ const Value t255656 = gl_107820; ({ const Value t255657[] = {get(o_107822, NM(174), SITE(164431)), get(get(o_107822, NM(186), SITE(164432)), NM(1626), SITE(164433))}; invoke(t255656, NM(204), SITE(164434), t255657, uint32_t(2)); }); });
}
}
Value e_107823 = get(A3_107811, NM(287), SITE(164435)); double x_107824 = ({ Value t255658 = element(p_107817, 0.0); (num(t255658) - num(element(e_107823, 0.0))); }); double y_107825 = ({ Value t255659 = element(p_107817, 1.0); (num(t255659) - num(element(e_107823, 1.0))); }); double z_107826 = ({ Value t255660 = element(p_107817, 2.0); (num(t255660) - num(element(e_107823, 2.0))); }); double deep4_107827 = ({ double t255661 = (x_107824 * num(element(get(A3_107811, NM(1823), SITE(164436)), 0.0))); (t255661 + (z_107826 * num(element(get(A3_107811, NM(1823), SITE(164437)), 2.0)))); });
if ((deep4_107827 < 0.3)) {
return undefined;
}
double far8_107828 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107827))); Value X_107829 = get(A3_107811, NM(1600), SITE(164438)); double w_107830 = ((num(W9_107813) / num(m3_107815)) / 2.0); double h4_107831 = (num(H7_107814) / num(m3_107815)); Value l_107832 = ({ const Value t255663 = self; Value t255662 = get(t255663, NM(3849), SITE(164439)); if (!truthy(t255662)) { t255662 = ({ const Value t255664[] = {Value(30.0)}; construct(global(NM(205), SITE(164441)), t255664, uint32_t(1)); }); set(t255663, NM(3849), t255662, SITE(164440)); } t255662; });
double j_107833 = 0.0;
for (Walk t255665(G.CORN3_5119); t255665.next();) { const Value t255666 = listOf(t255665.now()); Value u_107834 = element(t255666, 0.0); Value v_107835 = element(t255666, 1.0);
{
double s2_107836 = (less(v_107835, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255669 = ({ const double t255667 = j_107833; j_107833 = (t255667 + 1.0); t255667; }); ({ const double t255668 = ((x_107824 + ((num(element(X_107829, 0.0)) * num(u_107834)) * w_107830)) * far8_107828); put(l_107832, Value(t255669), Value(t255668)); t255668; }); });
(void)({ const double t255671 = ((y_107825 + (s2_107836 * h4_107831)) * far8_107828); put(l_107832, Value(({ const double t255670 = j_107833; j_107833 = (t255670 + 1.0); t255670; })), Value(t255671)); t255671; });
(void)({ double t255674 = ({ const double t255672 = j_107833; j_107833 = (t255672 + 1.0); t255672; }); ({ const double t255673 = ((z_107826 + ((num(element(X_107829, 2.0)) * num(u_107834)) * w_107830)) * far8_107828); put(l_107832, Value(t255674), Value(t255673)); t255673; }); });
(void)({ double t255677 = ({ const double t255675 = j_107833; j_107833 = (t255675 + 1.0); t255675; }); ({ const double t255676 = (0.5 + (num(u_107834) * 0.5)); put(l_107832, Value(t255677), Value(t255676)); t255676; }); });
(void)({ const double t255679 = (1.0 - s2_107836); put(l_107832, Value(({ const double t255678 = j_107833; j_107833 = (t255678 + 1.0); t255678; })), Value(t255679)); t255679; });
}
}
(void)({ const Value t255680 = g_107821; ({ const Value t255681[] = {get(g_107821, NM(1826), SITE(164442))}; invoke(t255680, NM(1827), SITE(164443), t255681, uint32_t(1)); }); });
(void)({ const Value t255682 = g_107821; ({ const Value t255683[] = {Value(false)}; invoke(t255682, NM(1828), SITE(164444), t255683, uint32_t(1)); }); });
if (truthy(over25_107819)) {
(void)({ const Value t255684 = g_107821; ({ const Value t255685[] = {get(g_107821, NM(3546), SITE(164445))}; invoke(t255684, NM(1984), SITE(164446), t255685, uint32_t(1)); }); });
}
(void)({ const Value t255686 = gl_107820; ({ const Value t255687[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107818) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t255688 = lit8_107818; truthy(t255688) ? t255688 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t255686, NM(855), SITE(164447), t255687, uint32_t(2)); }); });
(void)({ const Value t255689 = g_107821; ({ const Value t255690[] = {element(get(get(get(get(gl_107820, NM(124), SITE(164448)), NM(778), SITE(164449)), NM(125), SITE(164450)), NM(169), SITE(164451)), 0.0), Value(0.0), Value(0.0)}; invoke(t255689, NM(3850), SITE(164452), t255690, uint32_t(3)); }); });
(void)({ const Value t255691 = g_107821; ({ const Value t255692[] = {element(get(get(get(get(gl_107820, NM(124), SITE(164453)), NM(778), SITE(164454)), NM(125), SITE(164455)), NM(81), SITE(164456)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255691, NM(1829), SITE(164457), t255692, uint32_t(4)); }); });
(void)({ const Value t255693 = gl_107820; ({ const Value t255694[] = {get(o_107822, NM(174), SITE(164458))}; invoke(t255693, NM(1137), SITE(164459), t255694, uint32_t(1)); }); });
(void)({ const Value t255695 = gl_107820; ({ const Value t255696[] = {TX(2618), l_107832, Value(30.0)}; invoke(t255695, NM(780), SITE(164460), t255696, uint32_t(3)); }); });
(void)({ const Value t255697 = g_107821; ({ const Value t255698[] = {Value(true)}; invoke(t255697, NM(1828), SITE(164461), t255698, uint32_t(1)); }); });
if (truthy(over25_107819)) {
(void)({ const Value t255699 = g_107821; ({ const Value t255700[] = {get(g_107821, NM(3546), SITE(164462))}; invoke(t255699, NM(1827), SITE(164463), t255700, uint32_t(1)); }); });
}
return undefined;
}
// function 156164
Value w18296(const Call& c) { (void)c;   const Value id_108425 = c.fn->held_()[0];  Value p_108426 = c[0]; 
return Value(equal(get(p_108426, NM(80), SITE(166501)), id_108425));
}
// C5 158518
Value w18490(const Call& c) { (void)c;     Value id_109244 = c[0]; Value name_109245 = c[1]; Value seed2_109246 = c[2]; Value s2_109247 = c[3]; Value len3_109248 = c[4]; Value hard_109249 = c[5]; Value shut3_109250 = c[6]; Value hour_109251 = c[7]; Value season5_109252 = c[8]; Value wx_109253 = c[9]; Value about2_109254 = c[10]; 
return made(SHAPE(2543), {id_109244, element(({ const Value t260014 = id_109244; ({ const Value t260015[] = {TX(114)}; invoke(t260014, NM(20), SITE(168711), t260015, uint32_t(1)); }); }), 0.0), ({ const Value t260016 = listed({TX(14292), TX(2626), TX(643)}); ({ const Value t260017[] = {element(({ const Value t260018 = id_109244; ({ const Value t260019[] = {TX(114)}; invoke(t260018, NM(20), SITE(168712), t260019, uint32_t(1)); }); }), 1.0)}; invoke(t260016, NM(229), SITE(168713), t260017, uint32_t(1)); }); }), name_109245, seed2_109246, s2_109247, len3_109248, add(s2_109247, len3_109248), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_109250)), hour_109251, season5_109252, wx_109253, hard_109249, about2_109254});
}
// grid 158557
Value w18495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109257 = c.fn->held_()[0];  Value n3_109266 = c[0]; Value t260049 = c[1]; if (t260049.undef()) t260049 = Value(4.6); Value len3_109267 = t260049; Value t260050 = c[2]; if (t260050.undef()) t260050 = len3_109267; Value longest2_109268 = t260050; 
return made(SHAPE(2546), {Value(({ double t260054 = ({ double t260053 = (num(get(c2_109257, NM(103), SITE(168733))) - 0.6); (t260053 - ({ double t260052 = ({ double t260051 = G.ROW7_5322; Jmax(t260051, num(add(longest2_109268, Value(3.0)))); }); (t260052 * double(i32(num(n3_109266)) >> (u32(1.0) & 31))); })); }); (t260054 - (num(len3_109267) / 2.0)); })), Value((truthy(double(i32(num(n3_109266)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// say6 158987
Value f18552(Value t_109414) { 
return glue({TX(14352), t_109414, TX(6835)});
}
// hush 159911
Value w18640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261864(({ Arr* t261865 = array(1); spread(t261865, get(self, NM(1482), SITE(170682))); Value{t261865}; })); t261864.next();) { Value v_109697 = t261864.now();
(void)({ const Value t261866 = self; ({ const Value t261867[] = {v_109697, Value(0.15)}; invoke(t261866, NM(1131), SITE(170683), t261867, uint32_t(2)); }); });
}
(void)({ const Value t261868 = Value(array()); set(self, NM(142), t261868, SITE(170684)); t261868; });
if (truthy(get(self, NM(835), SITE(170685)))) {
{
(void)({ const Value t261869 = self; ({ const Value t261870[] = {get(self, NM(835), SITE(170686)), Value(0.0), Value(0.15), Value(true)}; invoke(t261869, NM(1200), SITE(170687), t261870, uint32_t(4)); }); });
(void)({ const Value t261871 = null; set(self, NM(835), t261871, SITE(170688)); t261871; });
}
}
for (Keys t261872(get(self, NM(732), SITE(170689))); t261872.next();) { Value k_109698 = t261872.now();
if (truthy(get(element(get(self, NM(732), SITE(170690)), k_109698), NM(129), SITE(170691)))) {
{
(void)({ const Value t261873 = self; ({ const Value t261874[] = {get(element(get(self, NM(732), SITE(170692)), k_109698), NM(129), SITE(170693)), Value(0.0), Value(0.15), Value(true)}; invoke(t261873, NM(1200), SITE(170694), t261874, uint32_t(4)); }); });
(void)({ const Value t261875 = null; set(element(get(self, NM(732), SITE(170695)), k_109698), NM(129), t261875, SITE(170696)); t261875; });
}
}
}
return undefined;
}
// function 160255
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value e_109857 = c[0]; 
return Value((({ Value t262628 = ({ const Value t262625[] = {e_109857, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262625, uint32_t(4)); }); (num(t262628) * num(({ const Value t262626 = e_109857; ({ const Value t262627[] = {Value(0.0), Value(5.0)}; invoke(t262626, NM(624), SITE(171285), t262627, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160280
Value w18739(const Call& c) { (void)c;     Value e_109880 = c[0]; 
return Value((({ double t262802 = ({ Value t262799 = ({ const Value t262796 = e_109880; ({ const Value t262797[] = {TX(2240), TX(14457), TX(486)}; invoke(t262796, NM(81), SITE(171368), t262797, uint32_t(3)); }); }); (num(t262799) * num(({ Value t262798 = get(e_109880, NM(549), SITE(171369)); add(t262798, Value((0.3 * num(get(e_109880, NM(426), SITE(171370)))))); }))); }); (t262802 * num(add(Value(0.4), ({ const Value t262800 = e_109880; ({ const Value t262801[] = {Value(30.0), Value(260.0)}; invoke(t262800, NM(652), SITE(171371), t262801, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160343
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109938 = c[0]; 
return Value((({ double t263171 = ({ double t263168 = ({ Value t263165 = ({ const Value t263162 = e_109938; ({ const Value t263163[] = {TX(2057), TX(3654)}; invoke(t263162, NM(81), SITE(171547), t263163, uint32_t(2)); }); }); (num(t263165) * (truthy(({ const Value t263164[] = {e_109938, TX(2539), TX(14473), TX(2215)}; call(G.at16_5367, undefined, t263164, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263168 * num(({ const Value t263166 = e_109938; ({ const Value t263167[] = {Value((-2.0)), Value(3.0)}; invoke(t263166, NM(624), SITE(171548), t263167, uint32_t(2)); }); }))); }); (t263171 * num(add(Value(0.15), ({ const Value t263169 = e_109938; ({ const Value t263170[] = {Value(62.0), Value(205.0)}; invoke(t263169, NM(652), SITE(171549), t263170, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160381
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109974 = c[0]; 
return Value((({ double t263496 = ({ Value t263492 = ({ const Value t263489[] = {e_109974, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(2103)}; call(G.at16_5367, undefined, t263489, uint32_t(7)); }); (num(t263492) * num(add(({ const Value t263490 = e_109974; ({ const Value t263491[] = {Value(1600.0)}; invoke(t263490, NM(450), SITE(171678), t263491, uint32_t(1)); }); }), Value(0.4)))); }); (t263496 * num(({ Value t263495 = ({ const Value t263493[] = {e_109974, Value(6.0), Value(9.0)}; call(G.hours_5368, undefined, t263493, uint32_t(3)); }); add(t263495, Value((0.8 * num(({ const Value t263494[] = {e_109974, Value(15.5), Value(18.4)}; call(G.hours_5368, undefined, t263494, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 160576
Value w18965(const Call& c) { (void)c;     Value e_110114 = c[0]; 
return Value((({ Value t264242 = ({ Value t264239 = ({ Value t264238 = get(e_110114, NM(549), SITE(172058)); add(t264238, Value((0.7 * num(get(e_110114, NM(426), SITE(172059)))))); }); add(t264239, Value((0.5 * num(get(e_110114, NM(4086), SITE(172060)))))); }); (num(t264242) * num(({ const Value t264240 = e_110114; ({ const Value t264241[] = {TX(24), TX(2103), TX(179), TX(2057)}; invoke(t264240, NM(81), SITE(172061), t264241, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160625
Value w19010(const Call& c) { (void)c;     Value e_110159 = c[0]; 
return Value((({ Value t264534 = ({ const Value t264530 = e_110159; ({ const Value t264531[] = {TX(618), TX(14457), TX(486)}; invoke(t264530, NM(81), SITE(172230), t264531, uint32_t(3)); }); }); (num(t264534) * num(({ const Value t264532 = e_110159; ({ const Value t264533[] = {Value(0.0), Value(5.0)}; invoke(t264532, NM(624), SITE(172231), t264533, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160643
Value w19045(const Call& c) { (void)c;     Value e_110194 = c[0]; 
return Value((equal(get(e_110194, NM(647), SITE(172375)), TX(273)) ? 0.8 : (equal(get(e_110194, NM(647), SITE(172374)), TX(2297)) ? 0.6 : (equal(get(e_110194, NM(647), SITE(172373)), TX(572)) ? 0.5 : 0.0))));
}
// G23 161921
Value f19202(Value v_110763, Value c2_110756) { 
Value g_110764 = ({ const Value t267028 = c2_110756; invoke(t267028, NM(4066), SITE(174519), nullptr, uint32_t(0)); });
(void)({ const Value t267029 = v_110763; set(get(g_110764, NM(886), SITE(174520)), NM(114), t267029, SITE(174521)); t267029; });
return g_110764;
}
// at19 162782
Value f19291(Value f3_111149) { 
return ({ const Value t268235[] = {add(TX(14562), f3_111149), TX(13947)}; construct(global(NM(3575), SITE(175641)), t268235, uint32_t(2)); });
}
// function 162820
Value w19301(const Call& c) { (void)c;   Box* i_111189 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t268354 = listOf(c[0]); Value c2_111190 = element(t268354, 1.0); 
return Value(({ Value t268356 = ({ const Value t268355 = element(c2_111190, 5.0); truthy(t268355) ? t268355 : Value(0.0); }); equal(t268356, i_111189->v); }));
}
// function 163025
Value w19366(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_111354 = c[0]; 
return ({ const Value t268787 = ({ const Value t268785 = global(NM(50), SITE(176026)); ({ const Value t268786[] = {get(self, NM(219), SITE(176027))}; invoke(t268785, NM(1419), SITE(176028), t268786, uint32_t(1)); }); }); ({ const Value t268788[] = {Value(function(w19367, "", 2, {k2_111354, self}, 2)), Value(0.5)}; invoke(t268787, NM(132), SITE(176029), t268788, uint32_t(2)); }); });
}
// clamp31 165687
Value w19615(const Call& c) { (void)c;     Value x_112683 = c[0]; Value a2_112684 = c[1]; Value b_112685 = c[2]; 
return (less(x_112683, a2_112684, 0) ? a2_112684 : (less(x_112683, b_112685, 1) ? b_112685 : x_112683));
}
// ashore 166823
Value w19702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113128 = c[0]; 
if (truthy(({ const Value t273621 = ({ const bool t273618 = !truthy(get(self, NM(4212), SITE(180391))); t273618 ? Value(t273618) : ({ const Value t273617 = get(D11_113128, NM(638), SITE(180392)); !truthy(t273617) ? t273617 : Value(!((less(get(D11_113128, NM(473), SITE(180393)), Value(100.0), 1) && less(get(D11_113128, NM(456), SITE(180394)), Value(0.9), 0)) && (std::fabs(({ Value t273616 = get(D11_113128, NM(442), SITE(180395)); (num(t273616) - num(get(D11_113128, NM(456), SITE(180396)))); })) < 0.1))); }); }); truthy(t273621) ? t273621 : ({ const Value t273620 = ({ const bool t273619 = !truthy(get(D11_113128, NM(638), SITE(180397))); !t273619 ? Value(t273619) : get(D11_113128, NM(610), SITE(180398)); }); !truthy(t273620) ? t273620 : Value(!truthy(get(D11_113128, NM(1291), SITE(180399)))); }); }))) {
return undefined;
}
(void)({ const bool t273622 = false; set(self, NM(4212), Value(t273622), SITE(180400)); t273622; });
(void)({ const Value t273623 = made(SHAPE(2716), {Value((-num(get(D11_113128, NM(456), SITE(180401))))), Value((-num(get(D11_113128, NM(125), SITE(180402)))))}); set(self, NM(123), t273623, SITE(180403)); t273623; });
if (truthy(get(D11_113128, NM(638), SITE(180404)))) {
(void)({ const bool t273624 = false; set(D11_113128, NM(610), Value(t273624), SITE(180405)); t273624; });
}
(void)({ const bool t273625 = false; set(D11_113128, NM(638), Value(t273625), SITE(180406)); t273625; });
(void)({ const double t273629 = ({ const double t273628 = ({ const double t273627 = ({ const double t273626 = 0.0; set(D11_113128, NM(867), Value(t273626), SITE(180407)); t273626; }); set(D11_113128, NM(125), Value(t273627), SITE(180408)); t273627; }); set(D11_113128, NM(442), Value(t273628), SITE(180409)); t273628; }); set(D11_113128, NM(456), Value(t273629), SITE(180410)); t273629; });
return undefined;
}
// mix15 169490
Value w19938(const Call& c) { (void)c;     Value a2_114301 = c[0]; Value b_114302 = c[1]; Value u_114303 = c[2]; 
return add(a2_114301, Value(((num(b_114302) - num(a2_114301)) * num(u_114303))));
}
// X 169836
double f19990(double o_114451, Value z_114452, double vx_114429, double eye5_114441, double bend4_114437, double K2_114439) { 
return (vx_114429 + ((((o_114451 - eye5_114441) + (((bend4_114437 * num(z_114452)) * num(z_114452)) * 0.5)) * K2_114439) / num(z_114452)));
}
// function 170212
Value w20032(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_114620 = c[0]; Value i_114621 = c[1]; 
if (truthy(({ const Value t278706 = get(b_114620, NM(3047), SITE(185762)); truthy(t278706) ? t278706 : Value(({ Value t278705 = get(b_114620, NM(114), SITE(185763)); less(t278705, Value(G.ON2_5641), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(456), SITE(185764)), NM(129), SITE(185765)), i_114621))) {
(void)({ Value t278707 = hit3_114618->v; if (!truthy(t278707)) { t278707 = add(TX(74), i_114621); hit3_114618->v = t278707; } t278707; });
}
}
} else {
(void)({ const bool t278708 = false; put(get(get(self, NM(456), SITE(185766)), NM(129), SITE(185767)), i_114621, Value(t278708)); t278708; });
}
return undefined;
}
// of 170667
Value w20064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_114737 = c[0]; Value x_114738 = c[1]; 
Value u_114739 = ({ const Value t279079[] = {Value((num(x_114738) / G.STEP17_5652)), Value(0.0), Value((num(get(self, NM(126), SITE(186074))) - 0.001))}; call(G.clamp4_264, undefined, t279079, uint32_t(3)); }); double k_114740 = double(i32(num(u_114739)) | i32(0.0));
return ({ Value t279082 = element(row9_114737, k_114740); add(t279082, Value(({ double t279081 = ({ Value t279080 = element(row9_114737, (k_114740 + 1.0)); (num(t279080) - num(element(row9_114737, k_114740))); }); (t279081 * (num(u_114739) - k_114740)); }))); });
}
// room 170677
Value w20066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114745 = c[0]; Value ahead3_114746 = c[1]; 
Value n3_114747 = Value(9.0);
{ Value k_114748 = ({ const Value t279089 = self; ({ const Value t279090[] = {x_114745}; invoke(t279089, NM(152), SITE(186078), t279090, uint32_t(1)); }); }); Value e_114749 = ({ const Value t279091 = self; ({ const Value t279092[] = {add(x_114745, ahead3_114746)}; invoke(t279091, NM(152), SITE(186079), t279092, uint32_t(1)); }); });
for (; less(k_114748, e_114749, 2); (k_114748 = Value((num(k_114748) + 1.0)))) {
if (({ Value t279094 = ({ Value t279093 = get(self, NM(659), SITE(186080)); element(t279093, k_114748); }); less(t279094, n3_114747, 0); })) {
(void)(n3_114747 = ({ Value t279095 = get(self, NM(659), SITE(186081)); element(t279095, k_114748); }));
}
} }
return n3_114747;
}
// cued 171276
Value w20111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114972 = c[0]; 
Value W9_114973 = get(self, NM(219), SITE(186957)); Value L5_114974 = get(self, NM(2609), SITE(186958)); Value m3_114975 = get(self, NM(1077), SITE(186959));
if (equal(get(L5_114974, NM(3922), SITE(186960)), null)) {
{
(void)({ const Value t279854 = TX(2398); set(W9_114973, NM(1913), t279854, SITE(186961)); t279854; });
(void)({ const double t279855 = 0.0; set(W9_114973, NM(197), Value(t279855), SITE(186962)); t279855; });
(void)({ const bool t279856 = false; set(W9_114973, NM(2268), Value(t279856), SITE(186963)); t279856; });
return undefined;
}
}
Value c2_114976 = ({ const Value t279857 = L5_114974; const Value t279859 = get(t279857, NM(533), SITE(186964)); const Value t279860 = add(t279859, Value((num(dt_114972) * 1000.0))); set(t279857, NM(533), t279860, SITE(186965)); t279860; });
if (less(c2_114976, get(L5_114974, NM(123), SITE(186966)), 0)) {
{
(void)({ const Value t279861 = TX(2398); set(W9_114973, NM(1913), t279861, SITE(186967)); t279861; });
(void)({ const double t279862 = 0.0; set(W9_114973, NM(197), Value(t279862), SITE(186968)); t279862; });
return undefined;
}
}
if (equal(get(W9_114973, NM(1913), SITE(186969)), TX(2398))) {
{
(void)({ const Value t279863 = TX(616); set(W9_114973, NM(1913), t279863, SITE(186970)); t279863; });
(void)({ const Value t279864 = get(m3_114975, NM(103), SITE(186971)); set(self, NM(123), t279864, SITE(186972)); t279864; });
(void)({ const bool t279865 = false; set(W9_114973, NM(2268), Value(t279865), SITE(186973)); t279865; });
}
}
(void)({ const double t279867 = ({ double t279866 = G.LAMPS8_5685; Jmin(t279866, double(i32(((num(c2_114976) - num(get(L5_114974, NM(123), SITE(186974)))) / 900.0)) | i32(0.0))); }); set(W9_114973, NM(197), Value(t279867), SITE(186975)); t279867; });
if ((!truthy(get(W9_114973, NM(2268), SITE(186976))) && (({ Value t279868 = get(m3_114975, NM(103), SITE(186977)); (num(t279868) - num(get(self, NM(123), SITE(186978)))); }) > 0.4))) {
(void)({ const bool t279869 = true; set(W9_114973, NM(2268), Value(t279869), SITE(186979)); t279869; });
}
if (less(c2_114976, get(L5_114974, NM(3922), SITE(186980)), 3)) {
{
(void)({ const Value t279870 = TX(2897); set(W9_114973, NM(1913), t279870, SITE(186981)); t279870; });
(void)({ const double t279871 = 0.0; set(W9_114973, NM(197), Value(t279871), SITE(186982)); t279871; });
(void)({ const double t279872 = ((num(c2_114976) - num(get(L5_114974, NM(3922), SITE(186983)))) / 1000.0); set(W9_114973, NM(174), Value(t279872), SITE(186984)); t279872; });
(void)({ const bool t279873 = true; set(self, NM(1136), Value(t279873), SITE(186985)); t279873; });
}
}
return undefined;
}
// then 172227
Value w20152(const Call& c) { (void)c;     Value x_115121 = c[0]; Value k_115122 = c[1]; 
return (equal(k_115122, TX(9)) ? listed({listed({TX(248), TX(14962)}), listed({TX(2), TX(14963)})}) : listed({listed({TX(248), TX(14962)}), listed({TX(2), TX(14964)})}));
}
// act 172450
Value w20219(const Call& c) { (void)c;     Value x_115184 = c[0]; 
(void)({ const double t280356 = 1.0; set(get(x_115184, NM(116), SITE(187621)), NM(2140), Value(t280356), SITE(187622)); t280356; });
return undefined;
}
// none 173004
Value w20383(const Call& c) { (void)c;      
return TX(15888);
}
// tease 173010
Value w20384(const Call& c) { (void)c;      
return TX(15889);
}
// spare3 174094
Value w20560(const Call& c) { (void)c;     Value car3_115639 = c[0]; 
return Value((less(({ const Value t280931 = get(car3_115639, NM(2201), SITE(188197)); truthy(t280931) ? t280931 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t280930 = get(car3_115639, NM(2201), SITE(188196)); truthy(t280930) ? t280930 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// price 175463
Value w20798(const Call& c) { (void)c;      
return Value(750.0);
}
// refsOf 176545
Value w20869(const Call& c) { (void)c;     Value s2_116217 = c[0]; 
return ({ Arr* t282683 = array(3); spread(t282683, (truthy(get(s2_116217, NM(2103), SITE(189586))) ? listed({TX(3615)}) : Value(array()))); spread(t282683, ({ const Value t282684 = get(s2_116217, NM(1516), SITE(189587)); ({ const Value t282685[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t282684, NM(16), SITE(189588), t282685, uint32_t(1)); }); })); spread(t282683, ({ const Value t282686 = get(s2_116217, NM(2291), SITE(189589)); ({ const Value t282687[] = {Value(function(w20871, "", 2, {}, 2))}; invoke(t282686, NM(16), SITE(189590), t282687, uint32_t(1)); }); })); Value{t282683}; });
}
// market 176802
Value w20996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116467 = c[0]; Value id_116468 = c[1]; 
Value l_116469 = ({ const Value t283879 = get(s2_116467, NM(1318), SITE(190796)); ({ const Value t283880[] = {Value(function(w20997, "", 1, {id_116468}, 2))}; invoke(t283879, NM(208), SITE(190797), t283880, uint32_t(1)); }); });
if (!truthy(l_116469)) {
return made(SHAPE(2904), {TX(3946), TX(3958), ({ Value t283882 = listed({TX(16633), TX(16634), TX(16635), TX(16636)}); element(t283882, ({ const Value t283881[] = {s2_116467}; call(G.tier_5926, undefined, t283881, uint32_t(1)); })); }), G.SCREENS_6016, ({ Arr* t283883 = array(3); spread(t283883, ({ const Value t283887 = ({ const Value t283885 = ({ Arr* t283884 = array(1); spread(t283884, get(s2_116467, NM(1318), SITE(190798))); Value{t283884}; }); ({ const Value t283886[] = {Value(function(w20998, "", 2, {}, 2))}; invoke(t283885, NM(78), SITE(190799), t283886, uint32_t(1)); }); }); ({ const Value t283888[] = {Value(function(w20999, "", 1, {s2_116467}, 2))}; invoke(t283887, NM(16), SITE(190800), t283888, uint32_t(1)); }); })); t283883->push(made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(16626), listed({TX(16625)}), TX(16637)})})})); t283883->push(made(SHAPE(875), {Value(1.0), TX(16638), (truthy(({ const Value t283894 = lengthOf(get(s2_116467, NM(2290), SITE(190805)), SITE(190806)); !truthy(t283894) ? t283894 : Value(!truthy(get(s2_116467, NM(2103), SITE(190807)))); })) ? glue({TX(16550), ({ const Value t283889[] = {({ const Value t283890 = global(NM(14), SITE(190801)); ({ Arr* t283891 = array(1); spread(t283891, ({ const Value t283892 = get(s2_116467, NM(2290), SITE(190802)); ({ const Value t283893[] = {Value(function(w21000, "", 1, {}, 2))}; invoke(t283892, NM(16), SITE(190803), t283893, uint32_t(1)); }); })); const Value t283891r = invoke(t283890, NM(134), SITE(190804), t283891->a, uint32_t(t283891->n)); keep(t283891); t283891r; }); })}; call(G.money_5756, undefined, t283889, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_116467, NM(2103), SITE(190810))) ? glue({TX(16639), ({ const Value t283895[] = {get(get(s2_116467, NM(2103), SITE(190808)), NM(532), SITE(190809))}; call(G.a_5785, undefined, t283895, uint32_t(1)); }), TX(16640)}) : TX(16641)), (truthy(({ const Value t283898 = get(s2_116467, NM(2103), SITE(190813)); truthy(t283898) ? t283898 : get(s2_116467, NM(2285), SITE(190814)); })) ? Value(array()) : ({ const Value t283896 = get(s2_116467, NM(2290), SITE(190811)); ({ const Value t283897[] = {Value(function(w21001, "", 2, {s2_116467}, 2))}; invoke(t283896, NM(206), SITE(190812), t283897, uint32_t(1)); }); }))})); Value{t283883}; })});
}
Value c2_116470 = get(l_116469, NM(1146), SITE(190815)); Value clues_116471 = ({ const Value t283899 = get(l_116469, NM(2131), SITE(190816)); ({ const Value t283900[] = {Value(function(w21002, "", 1, {c2_116470}, 2))}; invoke(t283899, NM(16), SITE(190817), t283900, uint32_t(1)); }); }); Value k_116472 = get(l_116469, NM(2331), SITE(190818));
return made(SHAPE(2905), {TX(3946), glue({({ const Value t283901[] = {get(c2_116470, NM(532), SITE(190819))}; call(G.carName_5773, undefined, t283901, uint32_t(1)); }), TX(2835), get(({ Value t283902 = G.CARS6_5767; element(t283902, get(c2_116470, NM(532), SITE(190820))); }), NM(652), SITE(190821))}), glue({get(l_116469, NM(123), SITE(190822)), TX(67), (truthy(get(l_116469, NM(1313), SITE(190824))) ? glue({TX(16642), ({ const Value t283903[] = {get(l_116469, NM(1313), SITE(190823))}; call(G.money_5756, undefined, t283903, uint32_t(1)); }), TX(2884)}) : TX(2))}), get(c2_116470, NM(532), SITE(190825)), ({ const Value t283904[] = {c2_116470}; call(G.coatOf2_5846, undefined, t283904, uint32_t(1)); }), get(l_116469, NM(80), SITE(190826)), (truthy(get(l_116469, NM(4363), SITE(190827))) ? TX(2) : TX(16643)), listed({listed({TX(16644), ({ const Value t283905[] = {get(l_116469, NM(751), SITE(190828))}; call(G.money_5756, undefined, t283905, uint32_t(1)); })}), listed({TX(16645), glue({({ const Value t283906[] = {get(({ Value t283907 = G.CARS6_5767; element(t283907, get(c2_116470, NM(532), SITE(190829))); }), NM(2262), SITE(190830))}; call(G.money_5756, undefined, t283906, uint32_t(1)); }), TX(3104), ({ const Value t283908[] = {get(({ Value t283909 = G.CARS6_5767; element(t283909, get(c2_116470, NM(532), SITE(190831))); }), NM(2261), SITE(190832))}; call(G.money_5756, undefined, t283908, uint32_t(1)); })})}), listed({TX(2847), glue({({ const Value t283910[] = {get(c2_116470, NM(532), SITE(190833)), get(get(c2_116470, NM(1845), SITE(190834)), NM(83), SITE(190835))}; call(G.tyreName_5787, undefined, t283910, uint32_t(2)); }), TX(2835), get(get(c2_116470, NM(1845), SITE(190836)), NM(12), SITE(190837)), TX(5114)})}), listed({TX(3965), ({ const Value t283911[] = {get(s2_116467, NM(2121), SITE(190838))}; call(G.money_5756, undefined, t283911, uint32_t(1)); })})}), f5907(s2_116467, c2_116470), listed({TX(3946)}), listed({made(SHAPE(850), {TX(16646), ({ const Value t283930 = ({ Arr* t283912 = array(3); spread(t283912, (truthy(({ const Value t283913 = get(l_116469, NM(4363), SITE(190842)); truthy(t283913) ? t283913 : get(l_116469, NM(2330), SITE(190843)); })) ? (truthy(lengthOf(clues_116471, SITE(190840))) ? clues_116471 : listed({(truthy(get(l_116469, NM(2330), SITE(190839))) ? TX(16534) : TX(16647))})) : (truthy(get(l_116469, NM(3909), SITE(190841))) ? Value(array()) : listed({TX(16648)})))); spread(t283912, (truthy(get(l_116469, NM(3909), SITE(190851))) ? listed({(truthy(lengthOf(get(l_116469, NM(3909), SITE(190849)), SITE(190850))) ? ({ const Value t283918 = ({ const Value t283916 = ({ const Value t283914 = get(l_116469, NM(3909), SITE(190844)); ({ const Value t283915[] = {Value(function(w21003, "", 1, {c2_116470}, 2))}; invoke(t283914, NM(16), SITE(190845), t283915, uint32_t(1)); }); }); ({ const Value t283917[] = {global(NM(332), SITE(190846))}; invoke(t283916, NM(70), SITE(190847), t283917, uint32_t(1)); }); }); ({ const Value t283919[] = {TX(67)}; invoke(t283918, NM(17), SITE(190848), t283919, uint32_t(1)); }); }) : TX(16649))}) : Value(array()))); spread(t283912, (truthy(k_116472) ? listed({glue({get(({ Value t283920 = G.HANDS_5801; element(t283920, get(k_116472, NM(425), SITE(190852))); }), NM(91), SITE(190853)), TX(16650), ({ const Value t283921[] = {get(k_116472, NM(2001), SITE(190854))}; call(G.cond_6012, undefined, t283921, uint32_t(1)); }), TX(16651), ({ const Value t283922[] = {get(k_116472, NM(2008), SITE(190855))}; call(G.cond_6012, undefined, t283922, uint32_t(1)); }), TX(16652), ({ const Value t283923[] = {get(k_116472, NM(2152), SITE(190856))}; call(G.cond_6012, undefined, t283923, uint32_t(1)); }), TX(3039), (truthy(({ const Value t283929 = lengthOf(get(k_116472, NM(4364), SITE(190862)), SITE(190863)); truthy(t283929) ? t283929 : get(l_116469, NM(1198), SITE(190864)); })) ? add(({ const Value t283927 = ({ const Value t283925 = ({ Arr* t283924 = array(2); spread(t283924, get(k_116472, NM(4364), SITE(190857))); spread(t283924, (truthy(get(l_116469, NM(1198), SITE(190859))) ? listed({get(l_116469, NM(1198), SITE(190858))}) : Value(array()))); Value{t283924}; }); ({ const Value t283926[] = {Value(function(w21004, "", 1, {c2_116470}, 2))}; invoke(t283925, NM(16), SITE(190860), t283926, uint32_t(1)); }); }); ({ const Value t283928[] = {TX(3039)}; invoke(t283927, NM(17), SITE(190861), t283928, uint32_t(1)); }); }), TX(2884)) : TX(16653))})}) : Value(array()))); Value{t283912}; }); ({ const Value t283931[] = {TX(67)}; invoke(t283930, NM(17), SITE(190865), t283931, uint32_t(1)); }); }), listed({({ const Value t283932[] = {TX(16654), listed({TX(16655), get(l_116469, NM(80), SITE(190866))}), made(SHAPE(860), {TX(16643), (truthy(get(l_116469, NM(4363), SITE(190867))) ? TX(16656) : TX(2))})}; call(G.ch_6013, undefined, t283932, uint32_t(3)); }), ({ const Value t283933[] = {TX(16657), listed({TX(16658), get(l_116469, NM(80), SITE(190868))}), made(SHAPE(856), {Value(1.0), TX(16659), (truthy(get(l_116469, NM(2330), SITE(190869))) ? TX(16026) : TX(2))})}; call(G.ch_6013, undefined, t283933, uint32_t(3)); }), ({ const Value t283934[] = {TX(16660), listed({TX(14046), get(l_116469, NM(80), SITE(190870)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16661), (truthy(k_116472) ? TX(16027) : TX(2))})}; call(G.ch_6013, undefined, t283934, uint32_t(3)); }), ({ const Value t283935[] = {TX(16662), listed({TX(14046), get(l_116469, NM(80), SITE(190871)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16542), (truthy(k_116472) ? TX(16027) : TX(2))})}; call(G.ch_6013, undefined, t283935, uint32_t(3)); })})}), made(SHAPE(850), {TX(16663), ({ const Value t283936[] = {s2_116467, c2_116470}; call(G.toRace_5873, undefined, t283936, uint32_t(2)); }), Value(array())}), made(SHAPE(847), {TX(16664), ({ Arr* t283937 = array(3); t283937->push(({ const Value t283938[] = {TX(16665), listed({TX(4889), get(l_116469, NM(80), SITE(190872))}), made(SHAPE(860), {TX(16666), (truthy(get(l_116469, NM(2332), SITE(190873))) ? TX(16028) : TX(2))})}; call(G.ch_6013, undefined, t283938, uint32_t(3)); })); t283937->push(({ const Value t283939[] = {TX(16667), listed({TX(4891), get(l_116469, NM(80), SITE(190874))}), made(SHAPE(2906), {get(l_116469, NM(751), SITE(190875)), Value(true), (less(lengthOf(get(s2_116467, NM(1516), SITE(190876)), SITE(190877)), Value(4.0), 3) ? TX(16668) : TX(2))})}; call(G.ch_6013, undefined, t283939, uint32_t(3)); })); spread(t283937, (less(get(l_116469, NM(751), SITE(190888)), Value(12000.0), 3) ? listed({({ const Value t283940[] = {TX(16669), listed({TX(4892), get(l_116469, NM(80), SITE(190878))}), made(SHAPE(855), {({ const Value t283941[] = {Value((num(get(l_116469, NM(751), SITE(190879))) * 0.35))}; call(G.round52_5757, undefined, t283941, uint32_t(1)); }), glue({TX(16670), ({ const Value t283942[] = {Value((({ Value t283944 = get(l_116469, NM(751), SITE(190880)); (num(t283944) - num(({ const Value t283943[] = {Value((num(get(l_116469, NM(751), SITE(190881))) * 0.35))}; call(G.round52_5757, undefined, t283943, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5756, undefined, t283942, uint32_t(1)); }), TX(16671)}), (less(get(s2_116467, NM(91), SITE(190887)), Value(40.0), 0) ? TX(16672) : (truthy(get(s2_116467, NM(2190), SITE(190886))) ? TX(16673) : (({ Value t283946 = get(get(s2_116467, NM(2158), SITE(190884)), NM(4365), SITE(190885)); less(t283946, ({ const Value t283945[] = {s2_116467}; call(G.stamp2_5870, undefined, t283945, uint32_t(1)); }), 1); }) ? TX(16117) : (less(lengthOf(get(s2_116467, NM(1516), SITE(190882)), SITE(190883)), Value(4.0), 3) ? TX(16668) : TX(2)))))})}; call(G.ch_6013, undefined, t283940, uint32_t(3)); })}) : Value(array()))); Value{t283937}; })})})});
}
// function 176882
Value w21048(const Call& c) { (void)c;     Value c2_116550 = c[0]; 
return glue({TX(14140), ({ const Value t284135 = c2_116550; ({ const Value t284136[] = {Value(0.0)}; invoke(t284135, NM(738), SITE(191076), t284136, uint32_t(1)); }); }), TX(243)});
}
// function 178340
Value w21207(const Call& c) { (void)c;   const Value c2_116986 = c.fn->held_()[0];  Value p_116987 = c[0]; 
(void)({ const Value t285384 = p_116987; ({ const Value t285385[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2784), Value(1.0), Value(0.01)}; invoke(t285384, NM(61), SITE(192547), t285385, uint32_t(7)); }); });
(void)({ const Value t285386 = p_116987; ({ const Value t285387[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116986, NM(174), SITE(192548))), 1.6) < 0.8) ? TX(4221) : TX(16824)), Value(0.0)}; invoke(t285386, NM(171), SITE(192549), t285387, uint32_t(5)); }); });
(void)({ const Value t285388 = p_116987; ({ const Value t285389[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t285388, NM(117), SITE(192550), t285389, uint32_t(3)); }); });
(void)({ const Value t285390 = p_116987; ({ const Value t285391[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14593), Value(1.0), Value(0.01)}; invoke(t285390, NM(61), SITE(192551), t285391, uint32_t(7)); }); });
return undefined;
}
// cue 178457
Value w21233(const Call& c) { (void)c;     Value l_117045 = c[0]; Value k_117046 = c[1]; Value t285499 = c[2]; if (t285499.undef()) t285499 = Value(0.0); Value dB_117047 = t285499; Value t285500 = c[3]; if (t285500.undef()) t285500 = Value(0.5); Value at19_117048 = t285500; 
return ({ const Value t285501 = l_117045; ({ const Value t285502[] = {Value(function(w21234, "", 1, {k_117046, dB_117047, at19_117048}, 2))}; invoke(t285501, NM(16), SITE(192666), t285502, uint32_t(1)); }); });
}
// function 178588
Value w21288(const Call& c) { (void)c;     Value p2_117098 = c[0]; 
(void)({ const Value t285571 = p2_117098; ({ const Value t285572[] = {TX(16828), TX(16829)}; invoke(t285571, NM(473), SITE(192732), t285572, uint32_t(2)); }); });
{ double n3_117099 = 0.0;
for (; (n3_117099 < 7.0); (n3_117099 = (n3_117099 + 1.0))) {
(void)({ const Value t285574 = p2_117098; ({ const Value t285575[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_117099 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_117099 * 0.034)))})}), TX(16830), Value(0.008)}; invoke(t285574, NM(117), SITE(192733), t285575, uint32_t(3)); }); });
} }
return undefined;
}
// function 178684
Value w21293(const Call& c) { (void)c;   Box* s2_117108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117108->v = Value(Jmod((num(s2_117108->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// run8 178705
Value w21296(const Call& c) { (void)c;     Value G23_117111 = c[0]; 
return Value(({ double t285588 = (truthy(({ const Value t285583 = get(G23_117111, NM(1934), SITE(192740)); !truthy(t285583) ? t285583 : get(G23_117111, NM(148), SITE(192741)); })) ? (({ double t285582 = ({ Value t285581 = get(G23_117111, NM(186), SITE(192737)); (num(t285581) - num(get(G23_117111, NM(2149), SITE(192738)))); }); (t285582 + (num(get(G23_117111, NM(1013), SITE(192739))) / 2.0)); }) + 0.1) : 0.0); double t285589 = ({ Value t285585 = ({ Value t285584 = get(get(G23_117111, NM(149), SITE(192742)), NM(7), SITE(192743)); add(t285584, Value((num(get(get(G23_117111, NM(149), SITE(192744)), NM(61), SITE(192745))) * 0.6))); }); (num(t285585) - num(get(G23_117111, NM(186), SITE(192746)))); }); Jmax(Jmax(Jmax(1.95, t285588), t285589), ({ double t285587 = ({ Value t285586 = get(G23_117111, NM(186), SITE(192747)); (num(t285586) - num(get(get(G23_117111, NM(158), SITE(192748)), NM(7), SITE(192749)))); }); (t285587 + (num(get(get(G23_117111, NM(158), SITE(192750)), NM(61), SITE(192751))) * 0.6)); })); }));
}
// function 179308
Value w21349(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117276 = c.fn->held_()[0];  Value p_117277 = c[0]; 
return ({ const Value t286117[] = {p_117277, get(c2_117276, NM(174), SITE(193055)), made(SHAPE(2938), {get(get(c2_117276, NM(103), SITE(193056)), NM(610), SITE(193057))})}; call(G.lathe_6124, undefined, t286117, uint32_t(3)); });
}
// function 179629
Value w21409(const Call& c) { (void)c;   const Value P15_117444 = c.fn->held_()[0]; const double u_117449 = num(c.fn->held_()[1]);  Value p_117450 = c[0]; 
return ({ const Value t286490 = p_117450; ({ const Value t286491[] = {add(get(get(get(P15_117444, NM(81), SITE(193365)), NM(4409), SITE(193366)), NM(7), SITE(193367)), Value(0.16)), Value(0.26), Value(function(w21410, "", 1, {Value(u_117449)}, 2))}; invoke(t286490, NM(638), SITE(193368), t286491, uint32_t(3)); }); });
}
// function 179672
Value w21426(const Call& c) { (void)c;     Value p3_117485 = c[0]; 
return ({ const Value t286597 = p3_117485; ({ const Value t286598[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1903), Value(0.0)}; invoke(t286597, NM(61), SITE(193438), t286598, uint32_t(6)); }); });
}
// at 179699
Value w21432(const Call& c) { (void)c;   const Value w_117503 = c.fn->held_()[0];  Value t_117504 = c[0]; 
return made(SHAPE(2947), {({ const Value t286680 = w_117503; ({ const Value t286681[] = {t_117504}; invoke(t286680, NM(81), SITE(193492), t286681, uint32_t(1)); }); })});
}
// function 179778
Value w21487(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117516 = c.fn->held_()[0]; const Value u_117517 = c.fn->held_()[1];  Value q2_117518 = c[0]; Value i_117519 = c[1]; 
return Value(double(i32(num(({ const Value t286706[] = {q2_117518, element(b_117516, i_117519), u_117517}; call(G.mix22_6170, undefined, t286706, uint32_t(3)); }))) | i32(0.0)));
}
// function 180439
Value w21549(const Call& c) { (void)c;   const Value p_117684 = c.fn->held_()[0];  Value y_117686 = c[0]; Value z_117687 = c[1]; Value n3_117688 = c[2]; 
(void)({ const Value t287180 = p_117684; ({ const Value t287181[] = {Value(0.03), y_117686, Value(0.62), Value((num(z_117687) - 0.02)), TX(4486), TX(371), Value(0.006)}; invoke(t287180, NM(61), SITE(193899), t287181, uint32_t(7)); }); });
(void)({ const Value t287182 = p_117684; ({ const Value t287183[] = {Value(0.06), Value((num(add(y_117686, z_117687)) - 0.05)), Value(0.56), Value(0.014), TX(1867), Value(0.0)}; invoke(t287182, NM(61), SITE(193900), t287183, uint32_t(6)); }); });
(void)({ const Value t287184 = p_117684; ({ const Value t287185[] = {({ Value t287186 = listed({TX(17040), TX(17041), TX(17042), TX(17043), TX(17044)}); element(t287186, (4.0 - num(n3_117688))); }), Value(0.34), add(y_117686, Value(0.02)), Value(0.034), TX(17045)}; invoke(t287184, NM(174), SITE(193901), t287185, uint32_t(5)); }); });
return add(y_117686, z_117687);
}
// function 180896
Value w21576(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]);  Value p_117765 = c[0]; 
(void)({ const Value t287429 = p_117765; ({ const Value t287430[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t287429, NM(61), SITE(194042), t287430, uint32_t(5)); }); });
(void)({ const Value t287431 = p_117765; ({ const Value t287432[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117763 > 0.5) ? TX(17086) : TX(4536)), Value(0.0)}; invoke(t287431, NM(61), SITE(194043), t287432, uint32_t(6)); }); });
if ((o_117763 > 0.3)) {
{
(void)({ const Value t287433 = p_117765; ({ const Value t287434[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117763)), Value(0.5)}; invoke(t287433, NM(470), SITE(194044), t287434, uint32_t(6)); }); });
(void)({ const Value t287435 = p_117765; ({ const Value t287436[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117763)), Value(1.2)}; invoke(t287435, NM(470), SITE(194045), t287436, uint32_t(6)); }); });
}
}
return undefined;
}
// function 181245
Value w21655(const Call& c) { (void)c;     Value c2_117954 = c[0]; 
return Value((less(get(c2_117954, NM(633), SITE(194482)), Value(1.0), 3) && less(get(c2_117954, NM(633), SITE(194483)), Value(4.0), 0)));
}
// function 181472
Value w21685(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117993 = truthy(c.fn->held_()[0]); const Value shop2_117981 = c.fn->held_()[1];  Value p3_118021 = c[0]; 
(void)({ const Value t288221 = p3_118021; ({ const Value t288222[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t288221, NM(239), SITE(194594), t288222, uint32_t(3)); }); });
(void)({ const Value t288223 = p3_118021; ({ const Value t288224[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17160), G.INK14_6241, Value(0.03)}; invoke(t288223, NM(61), SITE(194595), t288224, uint32_t(7)); }); });
(void)({ const Value t288225 = p3_118021; ({ const Value t288226[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4412), Value(0.0)}; invoke(t288225, NM(61), SITE(194596), t288226, uint32_t(6)); }); });
(void)({ const Value t288227 = p3_118021; ({ const Value t288228[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1843), Value(0.0)}; invoke(t288227, NM(61), SITE(194597), t288228, uint32_t(6)); }); });
(void)({ const Value t288229 = p3_118021; ({ const Value t288230[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1837), TX(11), Value(600.0)}; invoke(t288229, NM(174), SITE(194598), t288230, uint32_t(7)); }); });
(void)({ const Value t288231 = p3_118021; ({ const Value t288232[] = {TX(17161), Value(0.5), Value(0.3), Value(0.055), TX(4133)}; invoke(t288231, NM(174), SITE(194599), t288232, uint32_t(5)); }); });
(void)({ const Value t288233 = p3_118021; ({ const Value t288234[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17162), G.INK14_6241, Value(0.004)}; invoke(t288233, NM(61), SITE(194600), t288234, uint32_t(7)); }); });
(void)({ const Value t288235 = p3_118021; ({ const Value t288236[] = {Value(0.3), Value(0.855), Value(function(w21686, "", 1, {}, 2))}; invoke(t288235, NM(638), SITE(194601), t288236, uint32_t(3)); }); });
if (truck3_117993) {
{
(void)({ const Value t288237 = p3_118021; ({ const Value t288238[] = {TX(17163), TX(17164)}; invoke(t288237, NM(473), SITE(194602), t288238, uint32_t(2)); }); });
(void)({ const Value t288239 = p3_118021; ({ const Value t288240[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4378), Value(0.02)}; invoke(t288239, NM(117), SITE(194603), t288240, uint32_t(3)); }); });
(void)({ const Value t288241 = p3_118021; ({ const Value t288242[] = {TX(17165), TX(4761), Value(0.0)}; invoke(t288241, NM(473), SITE(194604), t288242, uint32_t(3)); }); });
}
} else {
(void)({ const Value t288243 = p3_118021; ({ const Value t288244[] = {Value(0.82), Value(0.82), Value(function(w21687, "", 1, {}, 2))}; invoke(t288243, NM(638), SITE(194605), t288244, uint32_t(3)); }); });
}
(void)({ const Value t288245 = p3_118021; ({ const Value t288246[] = {({ const Value t288248 = ({ Value t288247 = made(SHAPE(2971), {TX(17166), TX(17167), TX(17168)}); element(t288247, get(get(shop2_117981, NM(779), SITE(194606)), NM(2161), SITE(194607))); }); truthy(t288248) ? t288248 : TX(17169); }), Value(0.27), Value(0.828), Value(0.026), TX(17170)}; invoke(t288245, NM(174), SITE(194608), t288246, uint32_t(5)); }); });
return undefined;
}
// still 181588
Value w21708(const Call& c) { Globals& G = *now_; (void)c;     Value x_118065 = c[0]; Value V5_118066 = c[1]; Value P15_118067 = c[2]; Value s2_118068 = c[3]; 
const Value t288355 = V5_118066; needObject(t288355); Value k_118069 = get(t288355, NM(152), SITE(194691)); Value X_118070 = get(t288355, NM(481), SITE(194692)); Value g_118071 = get(t288355, NM(8), SITE(194693)); Value w_118072 = get(t288355, NM(4), SITE(194694)); Value h4_118073 = get(t288355, NM(140), SITE(194695)); Value B14_118074 = get(V5_118066, NM(456), SITE(194696)); Value R6_118075 = ({ const Value t288356[] = {Value(31.0)}; call(G.rng6_6244, undefined, t288356, uint32_t(1)); }); Value p_118076 = ({ const Value t288357[] = {x_118065, k_118069}; construct(G.Pen2_2429, t288357, uint32_t(2)); }); double L5_118077 = (num(w_118072) / num(k_118069));
Value G23_118078 = ({ const Value t288358 = x_118065; ({ const Value t288359[] = {Value(0.0), Value(0.0), Value(0.0), B14_118074}; invoke(t288358, NM(301), SITE(194697), t288359, uint32_t(4)); }); });
(void)({ const Value t288360 = G23_118078; ({ const Value t288361[] = {Value(0.0), TX(17187)}; invoke(t288360, NM(45), SITE(194698), t288361, uint32_t(2)); }); });
(void)({ const Value t288362 = G23_118078; ({ const Value t288363[] = {Value(1.0), TX(17188)}; invoke(t288362, NM(45), SITE(194699), t288363, uint32_t(2)); }); });
(void)({ const Value t288364 = G23_118078; set(x_118065, NM(27), t288364, SITE(194700)); t288364; });
(void)({ const Value t288365 = x_118065; ({ const Value t288366[] = {Value(0.0), Value(0.0), w_118072, B14_118074}; invoke(t288365, NM(46), SITE(194701), t288366, uint32_t(4)); }); });
(void)({ const Value t288367 = p_118076; ({ const Value t288368[] = {Value(0.0), B14_118074, Value(function(w21709, "", 1, {Value(L5_118077), R6_118075}, 2))}; invoke(t288367, NM(81), SITE(194702), t288368, uint32_t(3)); }); });
(void)(G23_118078 = ({ const Value t288369 = x_118065; ({ const Value t288370[] = {Value(0.0), B14_118074, Value(0.0), g_118071}; invoke(t288369, NM(301), SITE(194703), t288370, uint32_t(4)); }); }));
(void)({ const Value t288371 = G23_118078; ({ const Value t288372[] = {Value(0.0), TX(17189)}; invoke(t288371, NM(45), SITE(194704), t288372, uint32_t(2)); }); });
(void)({ const Value t288373 = G23_118078; ({ const Value t288374[] = {Value(1.0), TX(17190)}; invoke(t288373, NM(45), SITE(194705), t288374, uint32_t(2)); }); });
(void)({ const Value t288375 = G23_118078; set(x_118065, NM(27), t288375, SITE(194706)); t288375; });
(void)({ const Value t288376 = x_118065; ({ const Value t288377[] = {Value(0.0), B14_118074, w_118072, Value((num(h4_118073) - num(B14_118074)))}; invoke(t288376, NM(46), SITE(194707), t288377, uint32_t(4)); }); });
{ double n3_118084 = 0.0;
for (; (n3_118084 < (L5_118077 * 110.0)); (n3_118084 = (n3_118084 + 1.0))) {
{
(void)({ const Value t288379 = (less(call(R6_118075, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17191) : TX(17192)); set(x_118065, NM(27), t288379, SITE(194708)); t288379; });
(void)({ const Value t288380 = x_118065; ({ const Value t288381[] = {Value((num(call(R6_118075, undefined, nullptr, uint32_t(0))) * num(w_118072))), add(B14_118074, Value(({ Value t288382 = call(R6_118075, undefined, nullptr, uint32_t(0)); (num(t288382) * (num(h4_118073) - num(B14_118074))); }))), Value(2.2), Value(1.5)}; invoke(t288380, NM(46), SITE(194709), t288381, uint32_t(4)); }); });
}
} }
(void)({ const Value t288383 = TX(17193); set(x_118065, NM(289), t288383, SITE(194710)); t288383; });
for (Walk t288384(listed({Value(0.2), Value(0.04)})); t288384.next();) { Value y_118085 = t288384.now();
{
(void)({ const double t288385 = (0.11 * num(k_118069)); set(x_118065, NM(290), Value(t288385), SITE(194711)); t288385; });
(void)({ const Value t288386 = x_118065; invoke(t288386, NM(119), SITE(194712), nullptr, uint32_t(0)); });
(void)({ const Value t288387 = x_118065; ({ const Value t288388[] = {({ const Value t288389[] = {add(get(P15_118067, NM(568), SITE(194713)), Value(0.3))}; call(X_118070, undefined, t288389, uint32_t(1)); }), Value((num(g_118071) - (num(y_118085) * num(k_118069))))}; invoke(t288387, NM(326), SITE(194714), t288388, uint32_t(2)); }); });
(void)({ const Value t288390 = x_118065; ({ const Value t288391[] = {({ const Value t288392[] = {add(get(P15_118067, NM(186), SITE(194715)), Value(1.0))}; call(X_118070, undefined, t288392, uint32_t(1)); }), Value((num(g_118071) - ((num(y_118085) - 0.05) * num(k_118069)))), add(w_118072, Value(9.0)), Value((num(g_118071) - ((num(y_118085) - 0.16) * num(k_118069))))}; invoke(t288390, NM(327), SITE(194716), t288391, uint32_t(4)); }); });
(void)({ const Value t288393 = x_118065; invoke(t288393, NM(291), SITE(194717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t288394 = TX(17004); set(x_118065, NM(27), t288394, SITE(194718)); t288394; });
(void)({ const Value t288395 = x_118065; ({ const Value t288396[] = {Value(0.0), B14_118074, w_118072, Value((0.03 * num(k_118069)))}; invoke(t288395, NM(46), SITE(194719), t288396, uint32_t(4)); }); });
return undefined;
}
// hazyAt 182076
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value x_118287 = c[0]; Value V5_118288 = c[1]; Value G23_118289 = c[2]; Value i_118290 = c[3]; Value t_118291 = c[4]; Value dx_118292 = c[5]; Value col_118293 = c[6]; Value a2_118294 = c[7]; 
return ({ const Value t288880[] = {x_118287, ({ Obj* t288881 = object(2); copyInto(t288881, V5_118288); t288881->put(NM(481), Value(function(w21785, "X", 1, {V5_118288, dx_118292}, 2))); Value{t288881}; }), G23_118289, i_118290, t_118291, Value(6.0), col_118293, a2_118294}; call(G.hazy_6258, undefined, t288880, uint32_t(8)); });
}
// on9 182580
Value w21803(const Call& c) { (void)c;     Value t_118357 = c[0]; Value a2_118358 = c[1]; Value b_118359 = c[2]; 
return Value((less(t_118357, a2_118358, 3) && less(t_118357, b_118359, 0)));
}
// function 183517
Value w21904(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118624 = c[0]; 
const Value t289521 = c2_118624; needObject(t289521); Value P15_118625 = get(t289521, NM(892), SITE(195480)); double a2_118626 = ({ Value t289522 = get(P15_118625, NM(186), SITE(195481)); (num(t289522) - (num(get(get(c2_118624, NM(678), SITE(195482)), NM(85), SITE(195483))) * 0.2)); }); Value k_118627 = ({ const Value t289523[] = {TX(1403), Value((num(get(P15_118625, NM(12), SITE(195484))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289523, uint32_t(3)); }); Value h4_118628 = ({ const Value t289524[] = {TX(3161), get(P15_118625, NM(690), SITE(195485))}; construct(G.Way2_6083, t289524, uint32_t(2)); }); double n13_118629 = double(i32(num(get(c2_118624, NM(126), SITE(195486)))) & i32(1.0));
(void)({ const Value t289527 = ({ const Value t289525 = k_118627; ({ const Value t289526[] = {Value(a2_118626), Value(1.2), made(SHAPE(182), {TX(1583)})}; invoke(t289525, NM(1136), SITE(195487), t289526, uint32_t(3)); }); }); ({ const Value t289528[] = {Value(1.0)}; invoke(t289527, NM(169), SITE(195488), t289528, uint32_t(1)); }); });
Value t0_118630 = get(k_118627, NM(174), SITE(195489));
(void)({ const Value t289535 = ({ const Value t289533 = ({ const Value t289531 = ({ const Value t289529 = k_118627; ({ const Value t289530[] = {TX(1386), Value(1.4)}; invoke(t289529, NM(1140), SITE(195490), t289530, uint32_t(2)); }); }); ({ const Value t289532[] = {TX(1238), Value(1.0)}; invoke(t289531, NM(1140), SITE(195491), t289532, uint32_t(2)); }); }); ({ const Value t289534[] = {Value((num(get(P15_118625, NM(12), SITE(195492))) - 0.5)), Value(1.5), made(SHAPE(182), {TX(1583)})}; invoke(t289533, NM(1136), SITE(195493), t289534, uint32_t(3)); }); }); ({ const Value t289536[] = {Value(1.0)}; invoke(t289535, NM(101), SITE(195494), t289536, uint32_t(1)); }); });
(void)({ const Value t289541 = ({ const Value t289539 = ({ const Value t289537 = h4_118628; ({ const Value t289538[] = {Value(1.0)}; invoke(t289537, NM(169), SITE(195495), t289538, uint32_t(1)); }); }); ({ const Value t289540[] = {TX(1380), get(k_118627, NM(174), SITE(195496)), made(SHAPE(182), {TX(31)})}; invoke(t289539, NM(1140), SITE(195497), t289540, uint32_t(3)); }); }); invoke(t289541, NM(101), SITE(195498), nullptr, uint32_t(0)); });
return made(SHAPE(3004), {add(get(k_118627, NM(174), SITE(195499)), Value(0.2)), listed({listed({add(t0_118630, Value(0.7)), TX(3161), (truthy(n13_118629) ? TX(17275) : TX(17276))}), listed({add(t0_118630, Value(1.9)), TX(1403), TX(17277)})}), listed({listed({add(t0_118630, Value(0.34)), (truthy(n13_118629) ? TX(17119) : TX(17278)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21905, "at", 1, {t0_118630, h4_118628, k_118627, Value(a2_118626)}, 0))});
}
// VOICE3 184383
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118972 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118972)) ? ({ const Value t290572 = get(element(G.OWN9_6281, room9_118972), NM(1481), SITE(196420)); truthy(t290572) ? t290572 : get(element(G.OWN9_6281, room9_118972), NM(2428), SITE(196421)); }) : room9_118972);
}
// answer 184692
Value w22087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119090 = c[0]; 
Value t_119091 = get(self, NM(1447), SITE(197022)); Value S44_119092 = Value(function(w22088, "S44", 1, {self}, 2));
(void)({ const Value t291157 = made(SHAPE(3029), {get(self, NM(174), SITE(197023)), add(({ const Value t291156 = ({ Value t291154; t291154 = ({ const Value t291155 = element(t_119091, id_119090); if (t291155.none()) goto L291153; get(t291155, NM(126), SITE(197024)); }); L291153: t291154; }); truthy(t291156) ? t291156 : Value(0.0); }), Value(1.0))}); put(t_119091, id_119090, t291157); t291157; });
if (truthy(({ Value t291159; t291159 = ({ const Value t291161 = ({ Value t291160 = G.PLACE5_6283; element(t291160, get(self, NM(647), SITE(197025))); }); if (t291161.none()) goto L291158; const Value t291162 = get(t291161, NM(2137), SITE(197026)); if (t291162.none()) goto L291158; ({ const Value t291163[] = {self, id_119090, get(element(t_119091, id_119090), NM(126), SITE(197027)), S44_119092}; call(t291162, t291161, t291163, uint32_t(4)); }); }); L291158: t291159; }))) {
return undefined;
}
if ((equal(id_119090, TX(4107)) || equal(id_119090, TX(970)))) {
{
(void)({ const Value t291164[] = {TX(11918)}; call(S44_119092, undefined, t291164, uint32_t(1)); });
if ((equal(get(element(t_119091, id_119090), NM(126), SITE(197028)), Value(3.0)) && !truthy(get(self, NM(2253), SITE(197029))))) {
(void)({ const Value t291165 = self; ({ const Value t291166[] = {TX(3159), TX(17310), Value(0.6)}; invoke(t291165, NM(4408), SITE(197030), t291166, uint32_t(3)); }); });
}
}
}
if (equal(id_119090, TX(1370))) {
(void)({ const Value t291167[] = {TX(11932)}; call(S44_119092, undefined, t291167, uint32_t(1)); });
}
if (equal(id_119090, TX(4092))) {
(void)({ const Value t291168[] = {TX(1524)}; call(S44_119092, undefined, t291168, uint32_t(1)); });
}
if (equal(id_119090, TX(4103))) {
{
(void)({ const Value t291169[] = {TX(4247), Value((-6.0))}; call(S44_119092, undefined, t291169, uint32_t(2)); });
(void)({ const Value t291170[] = {TX(17259), Value(0.0), Value(function(w22090, "", 0, {}, 2))}; call(S44_119092, undefined, t291170, uint32_t(3)); });
}
}
if (truthy(({ const Value t291173 = ({ const Value t291171 = id_119090; ({ const Value t291172[] = {TX(2304)}; invoke(t291171, NM(201), SITE(197031), t291172, uint32_t(1)); }); }); truthy(t291173) ? t291173 : Value(equal(id_119090, TX(17308))); }))) {
(void)({ const Value t291174[] = {TX(751)}; call(S44_119092, undefined, t291174, uint32_t(1)); });
}
return undefined;
}
// person 184940
Value w22125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119246 = c[0]; Value m3_119247 = c[1]; Value s2_119248 = c[2]; 
Value V5_119249 = get(self, NM(806), SITE(197551)); double y_119250 = ({ double t291692 = ({ Value t291690 = get(V5_119249, NM(8), SITE(197552)); (num(t291690) - ({ Value t291689 = ({ const Value t291688 = get(m3_119247, NM(8), SITE(197553)); truthy(t291688) ? t291688 : Value(0.0); }); (num(t291689) * num(get(V5_119249, NM(152), SITE(197554)))); })); }); (t291692 - (truthy(get(m3_119247, NM(522), SITE(197557))) ? ({ double t291691 = (equal(get(self, NM(647), SITE(197555)), TX(3161)) ? 0.13 : 0.2); (t291691 * num(get(V5_119249, NM(152), SITE(197556)))); }) : 0.0)); }); Value a2_119251 = ({ const Value t291693 = V5_119249; ({ const Value t291694[] = {get(m3_119247, NM(7), SITE(197558))}; invoke(t291693, NM(481), SITE(197559), t291694, uint32_t(1)); }); }); Value L5_119252 = ({ const Value t291697 = ({ Value t291696 = G.LOOKS6_6329; element(t291696, ({ const Value t291695 = get(m3_119247, NM(256), SITE(197560)); truthy(t291695) ? t291695 : get(m3_119247, NM(425), SITE(197561)); })); }); truthy(t291697) ? t291697 : get(G.LOOKS6_6329, NM(1128), SITE(197562)); });
(void)({ double t291698 = (0.3 * num(get(V5_119249, NM(152), SITE(197563)))); double t291699 = Jmax(2.0, (0.055 * num(get(V5_119249, NM(152), SITE(197564))))); f2046(x_119246, a2_119251, Value(y_119250), Value(t291698), Value(t291699), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_119253 = ({ Obj* t291700 = object(4); copyInto(t291700, L5_119252); copyInto(t291700, m3_119247); t291700->put(NM(152), ({ const Value t291701 = get(L5_119252, NM(152), SITE(197565)); truthy(t291701) ? t291701 : Value(1.0); })); t291700->put(NM(507), get(self, NM(174), SITE(197566))); Value{t291700}; });
if (truthy(({ const bool t291704 = ({ Value t291702 = get(o_119253, NM(784), SITE(197567)); !equal(t291702, ({ 0.0; undefined; })); }); !t291704 ? Value(t291704) : ({ const Value t291703 = get(o_119253, NM(84), SITE(197568)); truthy(t291703) ? t291703 : get(o_119253, NM(892), SITE(197569)); }); }))) {
(void)({ const double t291705 = 1.0; set(o_119253, NM(400), Value(t291705), SITE(197570)); t291705; });
}
(void)eraseName(o_119253, NM(7));
(void)eraseName(o_119253, NM(8));
(void)f959(x_119246, a2_119251, Value(y_119250), get(V5_119249, NM(152), SITE(197571)), o_119253);
if (truthy(({ const Value t291711 = ({ const Value t291709 = ({ Value t291707; t291707 = ({ const Value t291708 = get(self, NM(2356), SITE(197572)); if (t291708.none()) goto L291706; get(t291708, NM(2184), SITE(197573)); }); L291706: t291707; }); !truthy(t291709) ? t291709 : Value(equal(get(m3_119247, NM(84), SITE(197574)), TX(178))); }); !truthy(t291711) ? t291711 : Value((({ Value t291710 = get(V5_119249, NM(152), SITE(197575)); (num(t291710) * num(get(G.Pen2_2429, NM(522), SITE(197576)))); }) > 30.0)); }))) {
{
Value d_119254 = ({ const Value t291712 = get(m3_119247, NM(370), SITE(197577)); truthy(t291712) ? t291712 : Value(1.0); });
(void)({ const Value t291714 = ({ const Value t291713[] = {x_119246, get(V5_119249, NM(152), SITE(197578))}; construct(G.Pen2_2429, t291713, uint32_t(2)); }); ({ const Value t291715[] = {add(a2_119251, Value(({ double t291716 = (num(d_119254) * 0.33); (t291716 * num(get(V5_119249, NM(152), SITE(197579)))); }))), Value((y_119250 - ({ double t291718 = (({ Value t291717 = get(m3_119247, NM(784), SITE(197580)); equal(t291717, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t291718 * num(get(V5_119249, NM(152), SITE(197581)))); }))), Value(function(w22126, "", 1, {self}, 2))}; invoke(t291714, NM(81), SITE(197582), t291715, uint32_t(3)); }); });
}
}
return undefined;
}
// function 186271
Value w22348(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119901 = num(c.fn->held_()[0]); const Value car3_119897 = c.fn->held_()[1]; const double door5_119903 = num(c.fn->held_()[2]); const bool sat_119904 = truthy(c.fn->held_()[3]); const Value c2_119893 = c.fn->held_()[4];  Value x_119905 = c[0]; Value k_119906 = c[1]; 
double f3_119907 = Jmax(1.0, (52.0 / num(k_119906))); double K2_119908 = (num(k_119906) * f3_119907);
(void)({ const Value t293296 = x_119905; ({ const Value t293297[] = {Value(0.0), Value(((-jolt_119901) * num(k_119906)))}; invoke(t293296, NM(187), SITE(198767), t293297, uint32_t(2)); }); });
(void)({ const Value t293298 = x_119905; ({ const Value t293299[] = {Value((1.0 / f3_119907)), Value((1.0 / f3_119907))}; invoke(t293298, NM(188), SITE(198768), t293299, uint32_t(2)); }); });
(void)({ const Value t293300 = car3_119897; ({ const Value t293301[] = {x_119905, made(SHAPE(2500), {Value(function(w22349, "X", 1, {Value(K2_119908)}, 2)), Value(0.0), Value(K2_119908), Value((60.0 * K2_119908)), Value((12.0 * K2_119908))}), made(SHAPE(3066), {({ const Value t293302[] = {Value(door5_119903)}; call(G.clamp60_6439, undefined, t293302, uint32_t(1)); }), Value(sat_119904), get(c2_119893, NM(220), SITE(198769))})}; invoke(t293300, NM(451), SITE(198770), t293301, uint32_t(3)); }); });
return undefined;
}
// clock 187344
Value w22467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294895 = self; needObject(t294895); Value x_120453 = get(t294895, NM(7), SITE(200121)); Value L5_120454 = get(t294895, NM(207), SITE(200122)); Value T6_120455 = get(t294895, NM(807), SITE(200123)); Value q2_120456 = get(L5_120454, NM(2227), SITE(200124)); Value p_120457 = ({ const Value t294896[] = {x_120453, get(q2_120456, NM(61), SITE(200125))}; construct(G.Pen5_6492, t294896, uint32_t(2)); });
(void)({ const Value t294897 = p_120457; ({ const Value t294898[] = {add(get(q2_120456, NM(7), SITE(200126)), Value(2.0)), add(get(q2_120456, NM(8), SITE(200127)), Value(3.0)), Value(function(w22468, "", 1, {}, 2))}; invoke(t294897, NM(81), SITE(200128), t294898, uint32_t(3)); }); });
(void)({ const Value t294899 = p_120457; ({ const Value t294900[] = {get(q2_120456, NM(7), SITE(200129)), get(q2_120456, NM(8), SITE(200130)), Value(function(w22469, "", 1, {T6_120455}, 2))}; invoke(t294899, NM(81), SITE(200131), t294900, uint32_t(3)); }); });
return undefined;
}
// mug 187442
Value w22480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295060 = self; needObject(t295060); Value x_120530 = get(t295060, NM(7), SITE(200248)); Value L5_120531 = get(t295060, NM(207), SITE(200249)); Value low9_120532 = get(t295060, NM(433), SITE(200250)); Value w_120533 = get(t295060, NM(4), SITE(200251)); Value T6_120534 = get(t295060, NM(807), SITE(200252)); Value X_120535 = (truthy(low9_120532) ? get(L5_120531, NM(2409), SITE(200253)) : Value((num(w_120533) * 0.125))); Value Y_120536 = ({ Value t295061 = get(L5_120531, NM(807), SITE(200254)); add(t295061, Value((truthy(low9_120532) ? 26.0 : 34.0))); }); double k_120537 = (num(get(L5_120531, NM(152), SITE(200255))) * 0.92); Value p_120538 = ({ const Value t295062[] = {x_120530, Value(k_120537)}; construct(G.Pen5_6492, t295062, uint32_t(2)); }); double H7_120539 = (truthy(low9_120532) ? 1.0 : (-1.0));
(void)({ Value t295063 = add(X_120535, Value(5.0)); Value t295064 = add(Y_120536, Value(2.0)); f2046(x_120530, t295063, t295064, Value((0.075 * k_120537)), Value((0.03 * k_120537)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t295065 = p_120538; ({ const Value t295066[] = {X_120535, Y_120536, Value(function(w22481, "", 1, {low9_120532, Value(H7_120539)}, 2))}; invoke(t295065, NM(81), SITE(200256), t295066, uint32_t(3)); }); });
{ double n3_120542 = 0.0;
for (; (n3_120542 < 5.0); (n3_120542 = (n3_120542 + 1.0))) {
{
Value u_120543 = f379(T6_120534, 0.16, n3_120542, Value(5.0), undefined);
(void)({ Value t295071 = ({ Value t295069 = add(X_120535, Value((4.0 * std::sin(({ double t295068 = (num(u_120543) * 5.0); (t295068 + n3_120542); }))))); add(t295069, Value((3.0 * num(u_120543)))); }); double t295072 = ({ double t295070 = (num(Y_120536) - (0.1 * k_120537)); (t295070 - (num(u_120543) * 34.0)); }); double t295073 = (3.0 + (8.0 * num(u_120543))); Value t295074 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t295075 = (0.15 * std::sin((num(u_120543) * M_PI))); f417(x_120530, t295071, Value(t295072), t295073, t295074, Value(t295075), Value(n3_120542)); });
}
} }
return undefined;
}
// function 187582
Value w22517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_120640 = c.fn->held_()[0];  Value p2_120679 = c[0]; 
(void)({ const Value t295337 = ({ const Value t295336[] = {p2_120679, G.NAME2_6513, u_120640, TX(17733), Value(0.0026)}; call(G.inked_6511, undefined, t295336, uint32_t(5)); }); set(self, NM(190), t295337, SITE(200383)); t295337; });
return undefined;
}
// P15 187586
Value w22520(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_120684 = c[0]; 
return ({ const Value t295341 = self; ({ Arr* t295342 = array(2); t295342->push(Value(2.0)); spread(t295342, v_120684); const Value t295342r = invoke(t295341, NM(1059), SITE(200385), t295342->a, uint32_t(t295342->n)); keep(t295342); t295342r; }); });
}
// board 187827
Value w22549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120746 = c[0]; 
(void)({ const Value t295509 = p_120746; ({ const Value t295510[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t295511 = p_120746; ({ const Value t295512[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17741)}), listed({Value(0.3), TX(17742)}), listed({Value(1.0), TX(17743)})}; invoke(t295511, NM(127), SITE(200540), t295512, uint32_t(7)); }); })}; invoke(t295509, NM(61), SITE(200541), t295510, uint32_t(5)); }); });
{ double i_120747 = 0.0;
for (; (i_120747 < 9.0); (i_120747 = (i_120747 + 1.0))) {
{
Value a2_120748 = ({ const Value t295514[] = {Value(5.0), Value(i_120747)}; call(G.hash_268, undefined, t295514, uint32_t(2)); }); double l_120749 = (0.05 + (0.12 * num(({ const Value t295515[] = {Value(6.0), Value(i_120747)}; call(G.hash_268, undefined, t295515, uint32_t(2)); }))));
(void)({ const Value t295516 = p_120746; ({ const Value t295517[] = {listed({listed({a2_120748, Value(((-0.006) - (0.013 * num(({ const Value t295518[] = {Value(7.0), Value(i_120747)}; call(G.hash_268, undefined, t295518, uint32_t(2)); })))))}), listed({add(a2_120748, Value(l_120749)), Value(((-0.006) - (0.013 * num(({ const Value t295519[] = {Value(7.0), Value(i_120747)}; call(G.hash_268, undefined, t295519, uint32_t(2)); })))))})}), TX(17744), Value(0.0016)}; invoke(t295516, NM(117), SITE(200542), t295517, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187909
Value w22560(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120794 = c.fn->held_()[0]; const Value h4_120795 = c.fn->held_()[1]; const Value c2_120796 = c.fn->held_()[2]; const Value e_120797 = c.fn->held_()[3];  Value p3_120798 = c[0]; 
(void)({ const Value t295673 = p3_120798; ({ const Value t295674[] = {Value(0.0), Value((num(w_120794) * 1.4)), Value(0.45), Value(0.007)}; invoke(t295673, NM(239), SITE(200665), t295674, uint32_t(4)); }); });
(void)({ const Value t295675 = p3_120798; ({ const Value t295676[] = {Value((-num(w_120794))), Value(0.0), Value((2.0 * num(w_120794))), h4_120795, ({ const Value t295677 = p3_120798; ({ const Value t295678[] = {Value((-num(w_120794))), Value(0.0), w_120794, Value(0.0), listed({Value(0.0), TX(17761)}), listed({Value(0.35), c2_120796}), listed({Value(1.0), TX(17762)})}; invoke(t295677, NM(127), SITE(200666), t295678, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t295675, NM(61), SITE(200667), t295676, uint32_t(8)); }); });
(void)({ const Value t295679 = p3_120798; ({ const Value t295680[] = {Value(((-num(w_120794)) - 0.002)), Value((num(h4_120795) - 0.004)), Value(((2.0 * num(w_120794)) + 0.004)), Value(0.016), ({ const Value t295681 = p3_120798; ({ const Value t295682[] = {Value((-num(w_120794))), Value(0.0), w_120794, Value(0.0), listed({Value(0.0), TX(17763)}), listed({Value(0.35), e_120797}), listed({Value(1.0), TX(17764)})}; invoke(t295681, NM(127), SITE(200668), t295682, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t295679, NM(61), SITE(200669), t295680, uint32_t(8)); }); });
(void)({ const Value t295683 = p3_120798; ({ const Value t295684[] = {Value(0.0), add(h4_120795, Value(0.018)), Value(0.008), e_120797, G.INK19_6520, Value(0.0014)}; invoke(t295683, NM(171), SITE(200670), t295684, uint32_t(6)); }); });
(void)({ const Value t295685 = p3_120798; ({ const Value t295686[] = {Value(((-num(w_120794)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120794)) - 0.002)), Value(0.006), e_120797, Value(0.0)}; invoke(t295685, NM(61), SITE(200671), t295686, uint32_t(6)); }); });
return undefined;
}
// function 187995
Value w22572(const Call& c) { (void)c;   const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1];  Value __120835 = c[0]; Value j_120836 = c[1]; 
return listed({Value(({ double t295806 = (num(w_120830) / 2.0); (t295806 - ((num(add(j_120836, Value(1.0))) * num(w_120830)) / 13.0)); })), Value(({ double t295807 = (-num(h4_120831)); (t295807 + (truthy(Jmod(num(j_120836), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 188320
Value w22616(const Call& c) { (void)c;   const Value on14_121011 = c.fn->held_()[0];  Value p2_121037 = c[0]; 
(void)({ const Value t296326 = p2_121037; ({ const Value t296327[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17462), Value(0.0)}; invoke(t296326, NM(61), SITE(201089), t296327, uint32_t(6)); }); });
if (less(on14_121011, Value(0.02), 1)) {
(void)({ const Value t296328 = p2_121037; ({ const Value t296329[] = {on14_121011, Value(function(w22617, "", 1, {}, 2))}; invoke(t296328, NM(1200), SITE(201090), t296329, uint32_t(2)); }); });
}
return undefined;
}
// man2 188477
Value w22632(const Call& c) { Globals& G = *now_; (void)c;     Value p_121104 = c[0]; Value a2_121105 = c[1]; Value who3_121106 = c[2]; Value t296450 = c[3]; if (t296450.undef()) t296450 = Value(object()); Value o_121107 = t296450; Value t296451 = c[4]; if (t296451.undef()) t296451 = Value(0.0); Value y_121108 = t296451; 
Value q2_121109 = ({ Obj* t296452 = object(2); copyInto(t296452, ({ const Value t296454 = ({ const Value t296453 = element(G.WHO2_6576, who3_121106); truthy(t296453) ? t296453 : element(G.LOOKS6_6329, who3_121106); }); truthy(t296454) ? t296454 : get(G.LOOKS6_6329, NM(1128), SITE(201186)); })); copyInto(t296452, o_121107); Value{t296452}; });
(void)({ const Value t296457 = ({ const Value t296456 = ({ const Value t296455 = get(o_121107, NM(174), SITE(201187)); truthy(t296455) ? t296455 : Value(0.0); }); set(q2_121109, NM(174), t296456, SITE(201188)); t296456; }); set(q2_121109, NM(507), t296457, SITE(201189)); t296457; });
if ((!truthy(y_121108) && !equal(get(o_121107, NM(239), SITE(201190)), Value(0.0)))) {
(void)({ const Value t296458 = p_121104; ({ const Value t296459[] = {a2_121105, Value(0.32), Value(0.42), Value(0.045)}; invoke(t296458, NM(239), SITE(201191), t296459, uint32_t(4)); }); });
}
(void)({ const Value t296460[] = {p_121104, a2_121105, y_121108, Value(function(w22633, "", 2, {q2_121109}, 2))}; call(G.px2_6449, undefined, t296460, uint32_t(4)); });
return undefined;
}
// tip 188852
Value w22684(const Call& c) { (void)c;     Value q2_121346 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.6), Value(8.0), listed({TX(3638), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4714), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4714), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4898), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22685, "live", 2, {q2_121346}, 2))});
}
// heardpump 188949
Value w22705(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121386 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14544), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14545), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5031), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22706, "back", 3, {q2_121386}, 2)), Value(function(w22707, "live", 2, {q2_121386}, 2))});
}
// function 188975
Value w22709(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121391 = c.fn->held_()[0];  Value p2_121401 = c[0]; 
return ({ const Value t297156[] = {p2_121401, Value(2.2), TX(1092), made(SHAPE(1202), {t_121391, TX(635)})}; call(G.man2_6577, undefined, t297156, uint32_t(4)); });
}
// function 189064
Value w22726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121447 = c[0]; 
(void)({ const Value t297224 = p2_121447; ({ const Value t297225[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17932), G.INK21_6567, Value(0.003)}; invoke(t297224, NM(472), SITE(201492), t297225, uint32_t(7)); }); });
(void)({ const Value t297226 = p2_121447; ({ const Value t297227[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17949), Value(0.0)}; invoke(t297226, NM(472), SITE(201493), t297227, uint32_t(6)); }); });
for (Walk t297228(listed({listed({Value((-0.03)), Value(0.01), TX(4588)}), listed({Value(0.02), Value((-0.012)), TX(17950)}), listed({Value(0.035), Value(0.02), TX(17951)})})); t297228.next();) { const Value t297229 = listOf(t297228.now()); Value a2_121448 = element(t297229, 0.0); Value b_121449 = element(t297229, 1.0); Value c2_121450 = element(t297229, 2.0);
(void)({ const Value t297230 = p2_121447; ({ const Value t297231[] = {a2_121448, b_121449, Value(0.017), c2_121450, G.INK21_6567, Value(0.002)}; invoke(t297230, NM(171), SITE(201494), t297231, uint32_t(6)); }); });
}
return undefined;
}
// function 189440
Value w22790(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121602 = c[0]; 
(void)({ const Value t297726 = p2_121602; ({ const Value t297727[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t297726, NM(239), SITE(201688), t297727, uint32_t(3)); }); });
for (Walk t297728(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t297728.next();) { const Value t297729 = listOf(t297728.now()); Value a2_121603 = element(t297729, 0.0); Value b_121604 = element(t297729, 1.0);
(void)({ const Value t297730 = p2_121602; ({ const Value t297731[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_121603, b_121604})}), TX(1843), Value(0.03)}; invoke(t297730, NM(496), SITE(201689), t297731, uint32_t(3)); }); });
}
(void)({ const Value t297732 = p2_121602; ({ const Value t297733[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297732, NM(61), SITE(201690), t297733, uint32_t(7)); }); });
(void)({ const Value t297734 = p2_121602; ({ const Value t297735[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1842)}; invoke(t297734, NM(171), SITE(201691), t297735, uint32_t(4)); }); });
(void)({ const Value t297736 = p2_121602; ({ const Value t297737[] = {Value(0.12), Value(1.58), Value(0.11), TX(1842)}; invoke(t297736, NM(171), SITE(201692), t297737, uint32_t(4)); }); });
(void)({ const Value t297738 = p2_121602; ({ const Value t297739[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1903), Value(0.0)}; invoke(t297738, NM(171), SITE(201693), t297739, uint32_t(5)); }); });
(void)({ const Value t297740 = p2_121602; ({ const Value t297741[] = {Value(0.12), Value(1.58), Value(0.03), TX(1903), Value(0.0)}; invoke(t297740, NM(171), SITE(201694), t297741, uint32_t(5)); }); });
(void)({ const Value t297742 = p2_121602; ({ const Value t297743[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t297742, NM(61), SITE(201695), t297743, uint32_t(5)); }); });
(void)({ const Value t297744 = p2_121602; ({ const Value t297745[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t297744, NM(61), SITE(201696), t297745, uint32_t(5)); }); });
return undefined;
}
// constructor 189798
Value w22847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121753 = c[0]; 
(void)({ const Value t298192[] = {app_121753, TX(18092), Value(array())}; superCall(self, c.fn, t298192, uint32_t(3), fresh); });
(void)({ const Value t298193 = get(self, NM(488), SITE(201859)); ({ const Value t298194[] = {TX(17615), TX(17812)}; invoke(t298193, NM(106), SITE(201860), t298194, uint32_t(2)); }); });
(void)({ const Value t298195 = self; invoke(t298195, NM(1973), SITE(201861), nullptr, uint32_t(0)); });
return self;
}
// trees2 190178
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value p_121868 = c[0]; Value w_121869 = c[1]; Value y_121870 = c[2]; Value t298386 = c[3]; if (t298386.undef()) t298386 = TX(18126); Value c2_121871 = t298386; Value t298387 = c[4]; if (t298387.undef()) t298387 = Value(16.0); Value n3_121872 = t298387; 
{ double i_121873 = 0.0;
for (; less(Value(i_121873), n3_121872, 0); (i_121873 = (i_121873 + 1.0))) {
{
double r4_121874 = (0.22 + (0.2 * num(({ const Value t298389[] = {Value(5.0), Value(i_121873)}; call(G.hash_268, undefined, t298389, uint32_t(2)); }))));
(void)({ const Value t298390 = p_121868; ({ const Value t298391[] = {Value(((({ double t298393 = (i_121873 + 0.5); (t298393 + (0.4 * (num(({ const Value t298392[] = {Value(6.0), Value(i_121873)}; call(G.hash_268, undefined, t298392, uint32_t(2)); })) - 0.5))); }) / num(n3_121872)) * num(w_121869))), add(y_121870, Value((r4_121874 * 0.7))), Value(r4_121874), c2_121871, Value(0.0)}; invoke(t298390, NM(171), SITE(202036), t298391, uint32_t(5)); }); });
}
} }
(void)({ const Value t298394 = p_121868; ({ const Value t298395[] = {Value((-0.1)), Value((num(y_121870) - 0.2)), add(w_121869, Value(0.2)), Value(0.32), c2_121871, Value(0.0)}; invoke(t298394, NM(61), SITE(202037), t298395, uint32_t(6)); }); });
return undefined;
}
// live 190440
Value w22925(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_122060 = c.fn->held_()[0];  Value p_122073 = c[0]; Value t_122074 = c[1]; Value q2_122075 = c[2]; 
if (truthy(kind3_122060)) {
{
double a2_122076 = 3.7;
(void)({ const Value t298831 = p_122073; ({ const Value t298832[] = {Value(a2_122076), Value(2.3), Value(0.5), Value(0.06)}; invoke(t298831, NM(239), SITE(202242), t298832, uint32_t(4)); }); });
(void)({ const Value t298833[] = {p_122073, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_122076), Value(1.0)}; call(G.auto_6581, undefined, t298833, uint32_t(4)); });
(void)({ const Value t298834[] = {p_122073, Value(a2_122076), t_122074}; call(G.chalk_6658, undefined, t298834, uint32_t(3)); });
}
} else {
{
Value c2_122077 = ({ const Value t298835[] = {q2_122075, made(SHAPE(1222), {Value(59.0)}), get(p_122073, NM(152), SITE(202243))}; call(G.sheeted_6602, undefined, t298835, uint32_t(3)); });
(void)({ const Value t298836 = p_122073; ({ const Value t298837[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t298836, NM(239), SITE(202244), t298837, uint32_t(4)); }); });
(void)({ const Value t298838 = get(p_122073, NM(7), SITE(202245)); invoke(t298838, NM(35), SITE(202246), nullptr, uint32_t(0)); });
(void)({ const Value t298839 = get(p_122073, NM(7), SITE(202247)); ({ const Value t298840[] = {Value(3.7), Value(0.0)}; invoke(t298839, NM(187), SITE(202248), t298840, uint32_t(2)); }); });
(void)({ const Value t298841 = get(p_122073, NM(7), SITE(202249)); ({ const Value t298842[] = {Value((1.0 / num(get(p_122073, NM(152), SITE(202250))))), Value(((-1.0) / num(get(p_122073, NM(152), SITE(202251)))))}; invoke(t298841, NM(188), SITE(202252), t298842, uint32_t(2)); }); });
(void)({ const Value t298843 = get(p_122073, NM(7), SITE(202253)); ({ const Value t298844[] = {c2_122077, Value(((-num(get(c2_122077, NM(29), SITE(202254)))) / 2.0)), Value(({ double t298845 = (-num(get(c2_122077, NM(42), SITE(202255)))); (t298845 + (0.06 * num(get(p_122073, NM(152), SITE(202256))))); }))}; invoke(t298843, NM(47), SITE(202257), t298844, uint32_t(3)); }); });
(void)({ const Value t298846 = get(p_122073, NM(7), SITE(202258)); invoke(t298846, NM(40), SITE(202259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t298847 = q2_122075; ({ const Value t298848[] = {p_122073, t_122074, TX(3493), Value(5.95), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t298847, NM(2205), SITE(202260), t298848, uint32_t(5)); }); });
return undefined;
}
// mickrain 190792
Value w22988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299313[] = {Value(true)}; call(G.SHED_6654, undefined, t299313, uint32_t(1)); });
}
// back 190828
Value w22994(const Call& c) { Globals& G = *now_; (void)c;     Value p_122227 = c[0]; Value w_122228 = c[1]; Value h4_122229 = c[2]; 
(void)({ const Value t299365[] = {p_122227, w_122228, h4_122229, made(SHAPE(3154), {listed({TX(18292), TX(18293)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6659, undefined, t299365, uint32_t(4)); });
(void)({ const Value t299366[] = {p_122227, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t299366, uint32_t(5)); });
(void)({ const Value t299367[] = {p_122227, w_122228, Value(0.02), TX(18294), TX(18295), Value(90.0)}; call(G.grass2_6630, undefined, t299367, uint32_t(6)); });
return undefined;
}
// live 191173
Value w23052(const Call& c) { Globals& G = *now_; (void)c;     Value p_122367 = c[0]; Value t_122368 = c[1]; Value q2_122369 = c[2]; 
(void)({ const Value t299834 = q2_122369; ({ const Value t299835[] = {p_122367, t_122368, TX(2650), Value(1.35), made(SHAPE(1196), {TX(1379), Value(1.0)})}; invoke(t299834, NM(2205), SITE(202681), t299835, uint32_t(5)); }); });
(void)({ const Value t299836 = q2_122369; ({ const Value t299837[] = {p_122367, t_122368, TX(3160), Value(3.65), made(SHAPE(1206), {Value((-1.0)), TX(1379), Value(1.0)})}; invoke(t299836, NM(2205), SITE(202682), t299837, uint32_t(5)); }); });
Value l_122370 = Value(array());
{ double i_122371 = 0.0;
for (; (i_122371 <= 12.0); (i_122371 = (i_122371 + 1.0))) {
{
double u_122372 = (i_122371 / 12.0);
(void)({ const Value t299839 = l_122370; ({ const Value t299840[] = {listed({({ const Value t299841[] = {Value(1.74), Value(3.26), Value(u_122372)}; call(G.mix38_6624, undefined, t299841, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_122372) * (1.0 - u_122372)) * (1.0 + (0.1 * num(({ const Value t299842[] = {Value((num(t_122368) * 2.0))}; call(G.sin12_6625, undefined, t299842, uint32_t(1)); })))))))})}; invoke(t299839, NM(2), SITE(202683), t299840, uint32_t(1)); }); });
}
} }
(void)({ const Value t299843 = p_122367; ({ const Value t299844[] = {l_122370, G.INK22_6622, Value(0.03)}; invoke(t299843, NM(117), SITE(202684), t299844, uint32_t(3)); }); });
(void)({ const Value t299845 = p_122367; ({ const Value t299846[] = {l_122370, TX(4333), Value(0.018)}; invoke(t299845, NM(117), SITE(202685), t299846, uint32_t(3)); }); });
return undefined;
}
// carlaface 191544
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122548 = c[0]; 
return ({ const Value t300285[] = {Value(1.24), Value(0.0), Value(function(w23112, "", 3, {q2_122548}, 2)), made(SHAPE(3186), {(equal(get(q2_122548, NM(1137), SITE(202890)), TX(3232)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_122548, NM(1137), SITE(202891)), TX(3232)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18382), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23113, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300285, uint32_t(4)); });
}
// live 191843
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value p_122759 = c[0]; Value t_122760 = c[1]; Value q3_122761 = c[2]; 
bool old3_122762 = equal(get(q3_122761, NM(91), SITE(203128)), TX(15339)); double b_122763 = (num(({ const Value t300808[] = {q3_122761, Value(1.12)}; call(G.pit2_6670, undefined, t300808, uint32_t(2)); })) - 0.1); double need3_122764 = (old3_122762 ? 0.0 : (num(t_122760) * 6.0)); bool look7_122765 = (equal(get(q3_122761, NM(1137), SITE(203129)), TX(15014)) && less(({ const Value t300809[] = {q3_122761, t_122760}; call(G.now4_6672, undefined, t300809, uint32_t(2)); }), Value(5.0), 0));
(void)f6778(p_122759, TX(14949), ((old3_122762 || look7_122765) ? 1.5 : 1.28), Value((b_122763 - 0.02)), 1.0, made(SHAPE(3204), {t_122760, TX(1379), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t300810[] = {Value(need3_122764)}; call(G.sin12_6625, undefined, t300810, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t300811[] = {Value(need3_122764)}; call(G.cos11_6626, undefined, t300811, uint32_t(1)); })))))}), TX(5017), TX(5017), Value(function(w23178, "what", 2, {}, 2)), ({ const Value t300812 = q3_122761; ({ const Value t300813[] = {TX(14949), t_122760}; invoke(t300812, NM(2515), SITE(203130), t300813, uint32_t(2)); }); }), ((old3_122762 && !truthy(({ const Value t300814 = q3_122761; ({ const Value t300815[] = {TX(14949), t_122760}; invoke(t300814, NM(2515), SITE(203131), t300815, uint32_t(2)); }); }))) ? TX(2) : TX(3003)), Value(((old3_122762 || look7_122765) ? (-1.0) : 1.0))}));
(void)f6778(p_122759, TX(2651), 0.52, Value(b_122763), 1.12, made(SHAPE(3205), {t_122760, TX(1379), listed({Value(0.2), Value((-0.34))}), Value(function(w23179, "what", 2, {}, 2)), ({ const Value t300816 = q3_122761; ({ const Value t300817[] = {TX(2651), t_122760}; invoke(t300816, NM(2515), SITE(203132), t300817, uint32_t(2)); }); }), ((old3_122762 && !truthy(get(q3_122761, NM(1137), SITE(203133)))) ? TX(3003) : TX(2)), (equal(get(q3_122761, NM(1137), SITE(203134)), TX(1324)) ? TX(4958) : (old3_122762 ? TX(4957) : TX(2))), Value((old3_122762 ? 1.0 : 0.0))}));
(void)({ const Value t300818[] = {p_122759, t_122760, Value((0.52 + 0.36)), Value((b_122763 - 0.28)), Value(3.0)}; call(G.steam3_6585, undefined, t300818, uint32_t(5)); });
(void)({ const Value t300819 = p_122759; ({ const Value t300820[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122761, NM(552), SITE(203135))) * 0.13)), (truthy(get(q3_122761, NM(267), SITE(203136))) ? TX(18537) : TX(18537)), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300819, NM(61), SITE(203137), t300820, uint32_t(8)); }); });
(void)({ const Value t300821 = p_122759; ({ const Value t300822[] = {Value((-0.1)), Value(((num(get(q3_122761, NM(552), SITE(203138))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4786), Value(0.0)}; invoke(t300821, NM(61), SITE(203139), t300822, uint32_t(6)); }); });
return undefined;
}
// function 193282
Value w23453(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123635 = c.fn->held_()[0]; const Value t_123640 = c.fn->held_()[1]; const Value p_123639 = c.fn->held_()[2];  Value v_123641 = c[0]; Value k_123642 = c[1]; 
Value a2_123643 = ({ const Value t303030[] = {Value(({ double t303031 = (num(W9_123635) * 0.45); (t303031 + (num(k_123642) * 3.0)); })), Value(({ double t303032 = (num(W9_123635) * 2.0); (t303032 + (num(k_123642) * 3.0)); })), ({ const Value t303033[] = {t_123640, Value(0.0), Value(3.4)}; call(G.st5_6524, undefined, t303033, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303030, uint32_t(3)); });
if (less(a2_123643, add(W9_123635, Value(3.0)), 0)) {
(void)({ const Value t303034 = p_123639; ({ const Value t303035[] = {a2_123643, Value(0.3), Value(function(w23454, "", 1, {v_123641, a2_123643}, 2)), Value(0.0), Value(0.84)}; invoke(t303034, NM(638), SITE(204673), t303035, uint32_t(5)); }); });
}
return undefined;
}
// function 194285
Value w23711(const Call& c) { (void)c;     Value c2_124190 = c[0]; 
return get(c2_124190, NM(2191), SITE(206653));
}
// paced 194795
Value w23779(const Call& c) { (void)c;     Value g_124285 = c[0]; Value k_124286 = c[1]; 
return (equal(k_124286, Value(1.0)) ? g_124285 : ({ const Value t305381 = global(NM(122), SITE(206988)); ({ const Value t305382[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_124285, SITE(206989))) - 1.0) / num(k_124286))) + 1.0))}), Value(function(w23780, "", 2, {g_124285, k_124286}, 2))}; invoke(t305381, NM(123), SITE(206990), t305382, uint32_t(2)); }); }));
}
// cycBox 196185
Value w23938(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(208061)), TX(52)) ? f6864(TX(178), Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6810, NM(2548), SITE(208057)), NM(488), SITE(208058)), Value(0.0)) && less(get(get(G.S43_6810, NM(2548), SITE(208059)), NM(1495), SITE(208060)), Value(2.0), 0)) ? f6864(TX(307), add(get(get(G.S43_6810, NM(2548), SITE(208053)), NM(1495), SITE(208054)), Value(1.0))) : ({ ({ const bool t306513 = equal(get(get(G.S43_6810, NM(2548), SITE(208055)), NM(488), SITE(208056)), Value(2.0)); !t306513 ? Value(t306513) : f6864(TX(307), Value(0.0)); }); (({ const Value t306514[] = {TX(178), Value(3.0)}; call(G.flip3_7014, undefined, t306514, uint32_t(2)); })); })));
}
// noteOf 196379
Value w23966(const Call& c) { Globals& G = *now_; (void)c;     Value k_124498 = c[0]; Value note2_124499 = c[1]; 
return (truthy(note2_124499) ? glue({TX(19318), k_124498, TX(14238), (truthy(({ const Value t306610 = G.shown2_7040; ({ const Value t306611[] = {k_124498}; invoke(t306610, NM(84), SITE(208147), t306611, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_124499, TX(2965)}) : TX(2));
}
// here3 196407
Value f23987(Value v_124552, bool many4_124544, Value q2_124543) { Globals& G = *now_; 
return (many4_124544 ? ({ const Value t306691 = get(q2_124543, NM(220), SITE(208180)); ({ const Value t306692[] = {v_124552}; invoke(t306691, NM(443), SITE(208181), t306692, uint32_t(1)); }); }) : ({ const Value t306693[] = {v_124552, get(q2_124543, NM(220), SITE(208182))}; call(G.isOn_7052, undefined, t306693, uint32_t(2)); }));
}
// function 196451
Value w24005(const Call& c) { (void)c;     Value l_124586 = c[0]; 
return get(l_124586, NM(91), SITE(208313));
}
// sky 196483
Value w24021(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124610 = get(G.tour_7129, NM(76), SITE(208426));
return glue({(truthy(({ Value t306940; t306940 = get(({ const Value t306941 = get(G.tour_7129, NM(515), SITE(208427)); if (t306941.none()) goto L306939; get(t306941, NM(104), SITE(208428)); }), NM(1079), SITE(208429)); L306939: t306940; })) ? TX(19463) : TX(2)), (({ Value t306948 = get(q2_124610, NM(668), SITE(208435)); equal(t306948, Value(G.MINE_2364)); }) ? ({ const Value t306942[] = {TX(19464), ({ const Value t306943[] = {TX(19465), TX(19466), get(q2_124610, NM(1078), SITE(208430)), Value(1.0)}; call(G.slide3_7072, undefined, t306943, uint32_t(4)); }), ({ const Value t306944[] = {TX(19467), TX(12043), get(q2_124610, NM(542), SITE(208431)), Value(1.0), TX(19468)}; call(G.slide3_7072, undefined, t306944, uint32_t(5)); }), ({ const Value t306945[] = {TX(19469), TX(19470), get(q2_124610, NM(1255), SITE(208432)), Value(1.0)}; call(G.slide3_7072, undefined, t306945, uint32_t(4)); }), ({ const Value t306946[] = {TX(19471), TX(19472), get(q2_124610, NM(505), SITE(208433)), Value(1.0)}; call(G.slide3_7072, undefined, t306946, uint32_t(4)); }), ({ const Value t306947[] = {TX(19473), TX(14682), get(q2_124610, NM(1286), SITE(208434)), Value(1.0)}; call(G.slide3_7072, undefined, t306947, uint32_t(4)); })}; call(G.group7_7062, undefined, t306942, uint32_t(6)); }) : TX(2)), ({ const Value t306949[] = {TX(19474), ({ const Value t306950[] = {TX(19475), TX(19476), ({ const Value t306951 = G.KINDS__2366; ({ const Value t306952[] = {Value(function(w24022, "", 1, {}, 2))}; invoke(t306951, NM(16), SITE(208436), t306952, uint32_t(1)); }); }), get(q2_124610, NM(544), SITE(208437)), TX(19477)}; call(G.ask_7059, undefined, t306950, uint32_t(5)); }), ({ const Value t306953[] = {TX(19478), TX(19479), G.SEASONS_5596, get(q2_124610, NM(1468), SITE(208438)), TX(19480)}; call(G.ask_7059, undefined, t306953, uint32_t(5)); })}; call(G.group7_7062, undefined, t306949, uint32_t(3)); }), ({ const Value t306954[] = {TX(19481), (looseEqual(get(G.tour_7129, NM(633), SITE(208441)), null) ? TX(2) : ({ const Value t306955[] = {TX(19482), TX(19483), Value(num(({ const Value t306956 = Value(Jmod(num(get(G.tour_7129, NM(633), SITE(208439))), 24.0)); ({ const Value t306957[] = {Value(1.0)}; invoke(t306956, NM(437), SITE(208440), t306957, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7072, undefined, t306955, uint32_t(4)); })), ({ const Value t306958[] = {TX(19484), TX(19485), G.PACES_5594, get(q2_124610, NM(721), SITE(208442))}; call(G.ask_7059, undefined, t306958, uint32_t(4)); })}; call(G.group7_7062, undefined, t306954, uint32_t(3)); })});
}
// display 196491
Value w24026(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_124616 = ({ const Value t306978 = get(get(G.S43_6810, NM(233), SITE(208455)), NM(271), SITE(208456)); truthy(t306978) ? t306978 : G.SIDE_STD_117; });
(void)({ Value t306984 = G.OPT_7043; ({ const Value t306983 = made(SHAPE(3290), {TX(19513), ({ const Value t306981 = ({ const Value t306979 = global(NM(50), SITE(208457)); ({ const Value t306980[] = {G.SIDE_116}; invoke(t306979, NM(71), SITE(208458), t306980, uint32_t(1)); }); }); ({ const Value t306982[] = {Value(function(w24027, "", 1, {}, 2))}; invoke(t306981, NM(16), SITE(208459), t306982, uint32_t(1)); }); }), sd_124616}); set(t306984, NM(271), t306983, SITE(208460)); t306983; }); });
return glue({({ const Value t306985[] = {({ const Value t306986[] = {TX(19514), glue({call(G.onScreen_7085, undefined, nullptr, uint32_t(0)), ({ const Value t306987[] = {TX(19515), TX(19516), listed({TX(19517), TX(19518)}), get(get(G.S43_6810, NM(233), SITE(208461)), NM(424), SITE(208462))}; call(G.ask_7059, undefined, t306987, uint32_t(4)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208466)), NM(424), SITE(208467))) ? TX(2) : ({ const Value t306988[] = {TX(19519), TX(19520), ({ Arr* t306989 = array(2); t306989->push(TX(14372)); spread(t306989, ({ const Value t306990 = G.EXTRA_176; ({ const Value t306991[] = {Value(function(w24028, "", 1, {}, 2))}; invoke(t306990, NM(16), SITE(208463), t306991, uint32_t(1)); }); })); Value{t306989}; }), get(get(G.S43_6810, NM(233), SITE(208464)), NM(2306), SITE(208465))}; call(G.ask_7059, undefined, t306988, uint32_t(4)); })), ({ const Value t306992[] = {TX(79), TX(19521), ({ const Value t306993[] = {TX(265), TX(79), glue({lengthOf(sd_124616, SITE(208468)), TX(19522)}), TX(19513)}; call(G.hit2_7058, undefined, t306993, uint32_t(4)); }), TX(19523)}; call(G.line9_7056, undefined, t306992, uint32_t(4)); }), ({ const Value t306994[] = {TX(19524), TX(19525), listed({TX(19517), TX(19526), TX(19527), TX(19528), TX(19328)}), get(get(G.S43_6810, NM(233), SITE(208469)), NM(189), SITE(208470)), (truthy(get(get(G.S43_6810, NM(2548), SITE(208471)), NM(189), SITE(208472))) ? TX(2) : TX(19529))}; call(G.ask_7059, undefined, t306994, uint32_t(5)); }), ({ const Value t306995[] = {TX(19530), TX(19531), listed({TX(19532), TX(19533), TX(19517)}), get(get(G.S43_6810, NM(233), SITE(208473)), NM(1087), SITE(208474)), ({ Value t307000 = listed({TX(2), TX(19534), glue({TX(19535), ({ const Value t306998 = ({ const Value t306996 = listed({TX(5422), TX(5228), TX(5297), TX(2824), TX(2827), TX(5324)}); ({ const Value t306997[] = {Value(function(w24029, "", 1, {}, 2))}; invoke(t306996, NM(16), SITE(208475), t306997, uint32_t(1)); }); }); ({ const Value t306999[] = {TX(2835)}; invoke(t306998, NM(17), SITE(208476), t306999, uint32_t(1)); }); }), TX(2884)})}); element(t307000, get(get(G.S43_6810, NM(233), SITE(208477)), NM(1087), SITE(208478))); })}; call(G.ask_7059, undefined, t306995, uint32_t(5)); }), ({ const Value t307001[] = {TX(19536), TX(19537), listed({TX(19328), TX(19538), TX(19539)}), get(get(G.tour_7129, NM(76), SITE(208479)), NM(656), SITE(208480)), TX(19540)}; call(G.ask_7059, undefined, t307001, uint32_t(5)); }), ({ const Value t307002[] = {TX(19541), TX(19542), listed({TX(19328), TX(19329)}), get(get(G.S43_6810, NM(233), SITE(208481)), NM(91), SITE(208482)), TX(19543)}; call(G.ask_7059, undefined, t307002, uint32_t(5)); })})}; call(G.group7_7062, undefined, t306986, uint32_t(2)); }), ({ Value t307014 = ({ const Value t307003[] = {TX(19544), call(G.onHands_7086, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307003, uint32_t(2)); }); add(t307014, ({ const Value t307004[] = {TX(19378), glue({({ const Value t307005[] = {TX(19545), TX(19546), G.SENSE_322, get(get(G.S43_6810, NM(233), SITE(208483)), NM(2872), SITE(208484)), ({ Value t307006 = listed({TX(19547), TX(19548), TX(19549), TX(19550)}); element(t307006, get(get(G.S43_6810, NM(233), SITE(208485)), NM(2872), SITE(208486))); })}; call(G.ask_7059, undefined, t307005, uint32_t(5)); }), (truthy(get(get(G.S43_6810, NM(233), SITE(208489)), NM(2872), SITE(208490))) ? ({ const Value t307009 = ({ const Value t307007 = listed({TX(1568), TX(6830)}); ({ const Value t307008[] = {Value(function(w24030, "", 1, {}, 2))}; invoke(t307007, NM(16), SITE(208487), t307008, uint32_t(1)); }); }); ({ const Value t307010[] = {TX(2)}; invoke(t307009, NM(17), SITE(208488), t307010, uint32_t(1)); }); }) : TX(2)), ({ const Value t307011[] = {TX(19551), TX(19552), listed({TX(19328), TX(19553), TX(19487)}), get(get(G.S43_6810, NM(233), SITE(208491)), NM(2584), SITE(208492)), ({ Value t307012 = listed({TX(19554), TX(19555), TX(19556)}); element(t307012, get(get(G.S43_6810, NM(233), SITE(208493)), NM(2584), SITE(208494))); })}; call(G.ask_7059, undefined, t307011, uint32_t(5)); }), ({ const Value t307013[] = {TX(19557), TX(19558), listed({TX(19328), TX(19329)}), get(get(G.S43_6810, NM(233), SITE(208495)), NM(4334), SITE(208496)), TX(19559)}; call(G.ask_7059, undefined, t307013, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307004, uint32_t(2)); })); })}; call(G.cols2_7063, undefined, t306985, uint32_t(2)); })});
}
// sky 196649
Value w24083(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307315 = G.SKYPAGE_7106; ({ const Value t307316[] = {Value(function(w24084, "", 1, {}, 2))}; invoke(t307315, NM(529), SITE(208718), t307316, uint32_t(1)); }); });
}
// function 196688
Value w24105(const Call& c) { (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124708 = c[0]; 
if (!truthy(get(e_124708, NM(2693), SITE(208825)))) {
(void)({ const Value t307424 = second4_124707; ({ const Value t307425[] = {get(e_124708, NM(2575), SITE(208826)), listed({({ Value t307427; t307427 = ({ const Value t307428 = get(e_124708, NM(3895), SITE(208827)); const Value t307429 = get(t307428, NM(2615), SITE(208828)); if (t307429.none()) goto L307426; ({ const Value t307430[] = {TX(19730)}; call(t307429, t307428, t307430, uint32_t(1)); }); }); L307426: t307427; }), get(e_124708, NM(2570), SITE(208829)), get(e_124708, NM(2571), SITE(208830))})}; invoke(t307424, NM(76), SITE(208831), t307425, uint32_t(2)); }); });
}
return undefined;
}
// traceOf 197321
Value w24194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124793 = c[0]; 
Value q2_124794 = ({ const Value t307923 = G.traced_7144; ({ const Value t307924[] = {get(c2_124793, NM(80), SITE(209260))}; invoke(t307923, NM(75), SITE(209261), t307924, uint32_t(1)); }); });
if (!truthy(q2_124794)) {
{
Value k_124795 = ({ const Value t307925[] = {get(c2_124793, NM(80), SITE(209262))}; call(G.courseOf_5326, undefined, t307925, uint32_t(1)); });
(void)({ const Value t307926 = G.traced_7144; ({ const Value t307927[] = {get(c2_124793, NM(80), SITE(209263)), (q2_124794 = ({ const Value t307928 = global(NM(50), SITE(209264)); ({ const Value t307929[] = {f5517(k_124795, MISSING), made(SHAPE(3302), {k_124795, get(k_124795, NM(515), SITE(209265))})}; invoke(t307928, NM(55), SITE(209266), t307929, uint32_t(2)); }); }))}; invoke(t307926, NM(76), SITE(209267), t307927, uint32_t(2)); }); });
}
}
return q2_124794;
}
// raceBits 197344
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124801 = get(G.evening2_7047, NM(736), SITE(209296)); Value g_124802 = get(G.evening2_7047, NM(1128), SITE(209297)); Value w_124803 = (truthy(two11_124801) ? ({ const Value t307951 = G.evening2_7047; invoke(t307951, NM(477), SITE(209298), nullptr, uint32_t(0)); }) : null); Value on14_124804 = ({ const Value t307956 = ({ const Value t307954 = g_124802; !truthy(t307954) ? t307954 : ({ const Value t307952 = G.COURSES_5325; ({ const Value t307953[] = {Value(function(w24198, "", 1, {w_124803}, 2))}; invoke(t307952, NM(208), SITE(209299), t307953, uint32_t(1)); }); }); }); truthy(t307956) ? t307956 : ({ const Value t307955[] = {get(G.pick6_7139, NM(104), SITE(209300))}; call(G.chosenIn_7143, undefined, t307955, uint32_t(1)); }); }); Value more8_124805 = ({ const Value t307957 = G.evening2_7047; invoke(t307957, NM(2183), SITE(209301), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t307958[] = {TX(2), (truthy(g_124802) ? ({ const Value t307959[] = {TX(19765), TX(19382), f24199(get(({ const Value t307960 = G.LANDS2_4153; ({ const Value t307961[] = {Value(function(w24200, "", 1, {on14_124804}, 2))}; invoke(t307960, NM(208), SITE(209302), t307961, uint32_t(1)); }); }), NM(91), SITE(209303)))}; call(G.line9_7056, undefined, t307959, uint32_t(3)); }) : ({ const Value t307962[] = {TX(19766), TX(19382), ({ const Value t307965 = ({ const Value t307963 = G.LANDS2_4153; ({ const Value t307964[] = {Value(function(w24201, "", 2, {}, 2))}; invoke(t307963, NM(16), SITE(209304), t307964, uint32_t(1)); }); }); ({ const Value t307966[] = {Value(function(w24202, "", 1, {}, 2))}; invoke(t307965, NM(70), SITE(209305), t307966, uint32_t(1)); }); }), get(G.pick6_7139, NM(104), SITE(209306))}; call(G.ask_7059, undefined, t307962, uint32_t(4)); })), (truthy(lengthOf(more8_124805, SITE(209308))) ? ({ const Value t307967[] = {TX(19021), TX(19767), ({ Arr* t307968 = array(2); t307968->push(listed({TX(305), TX(14372)})); spread(t307968, more8_124805); Value{t307968}; }), ({ const Value t307969 = get(G.evening2_7047, NM(2537), SITE(209307)); truthy(t307969) ? t307969 : TX(305); })}; call(G.ask_7059, undefined, t307967, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_7047, NM(2537), SITE(209310))) ? ({ const Value t307970 = G.evening2_7047; invoke(t307970, NM(1567), SITE(209309), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124802) ? ({ const Value t307971[] = {TX(19768), TX(3961), f24199(({ Value t307972 = listed({TX(14372), TX(19769), TX(2), TX(19770)}); element(t307972, get(w_124803, NM(2181), SITE(209311))); }))}; call(G.line9_7056, undefined, t307971, uint32_t(3)); }) : ({ const Value t307973[] = {TX(19734), TX(3961), ({ Arr* t307974 = array(3); spread(t307974, (truthy(two11_124801) ? listed({listed({Value(0.0), TX(14372)})}) : Value(array()))); t307974->push(listed({Value(1.0), TX(19769)})); t307974->push(listed({Value(3.0), TX(19770)})); Value{t307974}; }), (truthy(two11_124801) ? get(w_124803, NM(2181), SITE(209312)) : get(G.pick6_7139, NM(2181), SITE(209313)))}; call(G.ask_7059, undefined, t307973, uint32_t(4)); }))}; call(G.group7_7062, undefined, t307958, uint32_t(5)); }), (truthy(get(G.evening2_7047, NM(2537), SITE(209318))) ? ({ const Value t307975 = G.evening2_7047; invoke(t307975, NM(432), SITE(209314), nullptr, uint32_t(0)); }) : glue({TX(19771), get(on14_124804, NM(91), SITE(209315)), TX(14835), get(on14_124804, NM(2274), SITE(209316)), TX(19772), ({ const Value t307976 = G.U_21; ({ const Value t307977[] = {TX(5324), ({ const Value t307978[] = {on14_124804}; call(G.fuelTo_7150, undefined, t307978, uint32_t(1)); }), Value(0.0)}; invoke(t307976, NM(103), SITE(209317), t307977, uint32_t(3)); }); }), TX(19773)})), TX(14361), (truthy(g_124802) ? ({ const Value t307982 = ({ const Value t307980 = f5523(on14_124804, ({ const Value t307979[] = {on14_124804}; call(G.aboutOf_7146, undefined, t307979, uint32_t(1)); }), true); ({ const Value t307981[] = {regex(TX(19774), ""), TX(19775)}; invoke(t307980, NM(1662), SITE(209319), t307981, uint32_t(2)); }); }); ({ const Value t307983[] = {TX(5149), TX(2849)}; invoke(t307982, NM(1662), SITE(209320), t307983, uint32_t(2)); }); }) : ({ const Value t307987 = ({ const Value t307985 = ({ const Value t307984[] = {get(G.pick6_7139, NM(104), SITE(209321))}; call(G.coursesIn_7142, undefined, t307984, uint32_t(1)); }); ({ const Value t307986[] = {Value(function(w24203, "", 1, {on14_124804}, 2))}; invoke(t307985, NM(16), SITE(209322), t307986, uint32_t(1)); }); }); ({ const Value t307988[] = {TX(2)}; invoke(t307987, NM(17), SITE(209323), t307988, uint32_t(1)); }); })), TX(2849)});
}
// function 198901
Value w24345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308770 = ({ const Value t308768 = get(G.S43_6810, NM(2558), SITE(209981)); !truthy(t308768) ? t308768 : Value(!truthy(get(G.halt_7001, NM(220), SITE(209982)))); }); !truthy(t308770) ? t308770 : ({ const Value t308769 = G.host4_6791; invoke(t308769, NM(1591), SITE(209983), nullptr, uint32_t(0)); }); });
}
// weight 198955
Value w24356(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3309), {Value(Jround(num(get(get(({ Value t308797 = G.cars5_6788; element(t308797, get(G.S43_6810, NM(532), SITE(210005))); }), NM(1274), SITE(210006)), NM(2529), SITE(210007))))), Value((truthy(get(G.S43_6810, NM(1146), SITE(210011))) ? (Jround((num(get(get(get(G.S43_6810, NM(1146), SITE(210008)), NM(2359), SITE(210009)), NM(2070), SITE(210010))) * 1000.0)) / 1000.0) : 1.0))});
}
// slipOn 198970
Value w24365(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124998 = c[0]; 
(void)({ const Value t308808 = h4_124998; set(({ const Value t308807[] = {TX(5066)}; call(G.__6783, undefined, t308807, uint32_t(1)); }), NM(108), t308808, SITE(210026)); t308808; });
return undefined;
}
// function 199031
Value w24377(const Call& c) { Globals& G = *now_; (void)c;   const Value e_125005 = c.fn->held_()[0];   
return ({ const Value t308835[] = {get(e_125005, NM(235), SITE(210047))}; call(G.take2_7257, undefined, t308835, uint32_t(1)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w34, "leafwork.js:67 function"},
{(const void*)w43, "leafwork.js:97 function"},
{(const void*)f84, "traffic.js:20 round2"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f386, "mould.js:22 over25"},
{(const void*)f477, "waterface.js:36 path4"},
{(const void*)f599, "germanyland.js:142 r4"}, {(const void*)w599, "germanyland.js:142 r4"},
{(const void*)w605, "bends.js:12 function"},
{(const void*)w629, "road.js:66 trend"},
{(const void*)f734, "road.js:53 headingAt"},
{(const void*)w753, "road.js:201 function"},
{(const void*)w762, "road.js:206 function"},
{(const void*)w783, "road.js:263 fuelStop"},
{(const void*)w1014, "figure.js:208 binoc"},
{(const void*)f1278, "roadstop.js:73 price"}, {(const void*)w1278, "roadstop.js:73 price"},
{(const void*)g1389, "stationlocal.js:73 function"}, {(const void*)w1389, "stationlocal.js:73 function"},
{(const void*)w1393, "stationlocal.js:81 function"},
{(const void*)w1396, "stationlocal.js:81 function"},
{(const void*)w1407, "stationlocal.js:90 when"},
{(const void*)g1432, "stationlocal.js:110 function"}, {(const void*)w1432, "stationlocal.js:110 function"},
{(const void*)w1528, "stationlocal.js:163 function"},
{(const void*)g1591, "stationwild.js:33 function"}, {(const void*)w1591, "stationwild.js:33 function"},
{(const void*)w1639, "stationwild.js:55 function"},
{(const void*)f1689, "stationrest.js:16 pose4"},
{(const void*)w1908, "stationmoon.js:35 function"},
{(const void*)w1954, "africabeasts.js:102 function"},
{(const void*)f2004, "clouds.js:225 still13"},
{(const void*)f2026, "weather.js:56 filled"},
{(const void*)f2036, "weather.js:255 sunAt"},
{(const void*)w2060, "shopwrecks.js:31 function"},
{(const void*)f2175, "roadpaint.js:66 some2"},
{(const void*)f2244, "light.js:107 up6"},
{(const void*)w2442, "roadview.js:596 function"},
{(const void*)f2495, "roadview.js:733 at19"},
{(const void*)w2510, "roadview.js:750 function"},
{(const void*)f2583, "roadview.js:895 low9"},
{(const void*)w2650, "roadview.js:319 function"},
{(const void*)w2688, "roadview.js:709 function"},
{(const void*)f2733, "roadview.js:951 key7"},
{(const void*)w2739, "roadview.js:957 function"},
{(const void*)f2813, "nevadaview.js:132 fill"},
{(const void*)f2829, "nevadaview.js:320 r4"},
{(const void*)w2831, "nevadaview.js:320 function"},
{(const void*)f2851, "nevadaland.js:46 at19"},
{(const void*)f2884, "nevadaland.js:116 foot8"},
{(const void*)w2923, "nevadaland.js:175 function"},
{(const void*)w3018, "africalittles.js:107 function"},
{(const void*)f3023, "africaview.js:87 door5"},
{(const void*)w3065, "stalls.js:37 sunshade"},
{(const void*)w3081, "africamarket.js:63 function"},
{(const void*)f3287, "floridaview.js:77 r4"},
{(const void*)w3315, "floridaview.js:306 function"},
{(const void*)f3470, "mooncity.js:70 r4"}, {(const void*)w3470, "mooncity.js:70 r4"},
{(const void*)w3501, "mooncity.js:110 function"},
{(const void*)f3603, "mooncity.js:224 P15"}, {(const void*)w3603, "mooncity.js:224 P15"},
{(const void*)w3660, "moonlockview.js:42 function"},
{(const void*)w3672, "moonlockview.js:89 function"},
{(const void*)w3694, "moonlockview.js:121 function"},
{(const void*)f3711, "moonrest.js:37 curio"}, {(const void*)w3711, "moonrest.js:37 curio"},
{(const void*)w3734, "dreamview.js:57 function"},
{(const void*)f3906, "japantokyo.js:201 traincar"},
{(const void*)f3912, "japantokyo.js:206 r4"},
{(const void*)w3915, "japantokyo.js:216 function"},
{(const void*)w3962, "japansights.js:20 function"},
{(const void*)f3972, "japansights.js:44 tunnelmouth"}, {(const void*)w3972, "japansights.js:44 tunnelmouth"},
{(const void*)f3975, "japansights.js:50 lanterngate"}, {(const void*)w3975, "japansights.js:50 lanterngate"},
{(const void*)f4007, "japanplaces.js:8 farm"},
{(const void*)f4024, "japanroad.js:31 nearwall"},
{(const void*)w4067, "coarse.js:53 function"},
{(const void*)f4154, "earth.js:73 own9"},
{(const void*)f4213, "earth.js:126 near14"},
{(const void*)f4426, "borewall.js:68 pt"},
{(const void*)w4470, "sites.js:319 function"},
{(const void*)f4474, "sites.js:323 plate6"},
{(const void*)w4482, "sites.js:335 function"},
{(const void*)f4501, "mend.js:15 put7"},
{(const void*)w4573, "form3.js:17 function"},
{(const void*)w4732, "houses.js:16 function"},
{(const void*)w4745, "houses.js:28 sheet"},
{(const void*)f4814, "cast.js:47 portrait"},
{(const void*)f5259, "solid.js:155 see3"},
{(const void*)w5306, "gl.js:344 lens3"},
{(const void*)f5344, "rear.js:76 at20"},
{(const void*)w5463, "radio.js:22 function"},
{(const void*)f5624, "builder.js:35 buildable"},
{(const void*)f5762, "career.js:20 rnd4"},
{(const void*)w5821, "career.js:384 function"},
{(const void*)w5828, "career.js:415 function"},
{(const void*)f6098, "shopmarta.js:10 put7"},
{(const void*)f6116, "shopway.js:9 aim"},
{(const void*)w6325, "shophome.js:68 function"},
{(const void*)w6379, "shopshed.js:138 function"},
{(const void*)w6466, "shopshed.js:251 at"},
{(const void*)w6470, "shopshed.js:254 function"},
{(const void*)w6552, "shoppaint.js:67 function"},
{(const void*)f6563, "shopacts.js:27 pads"},
{(const void*)w6576, "shopacts.js:46 at"},
{(const void*)w6583, "shopacts.js:54 at"},
{(const void*)w6585, "shopacts.js:56 function"},
{(const void*)f6770, "shopfilm.js:58 keep2"},
{(const void*)w6790, "storynear.js:90 function"},
{(const void*)f6836, "main.js:102 tryOut"},
{(const void*)f6839, "main.js:111 newRun"},
{(const void*)w6892, "main.js:569 function"},
{(const void*)f6893, "main.js:573 lineUp"},
{(const void*)w6899, "main.js:613 function"},
{(const void*)w6958, "units.js:21 dec"},
{(const void*)w7101, "draw.js:282 function"},
{(const void*)w7116, "draw.js:304 function"},
{(const void*)w7288, "dials2.js:328 function"},
{(const void*)w7302, "dials2.js:357 max"},
{(const void*)w7310, "dials2.js:376 live"},
{(const void*)w7467, "dials.js:193 function"},
{(const void*)w7482, "dials.js:241 back"},
{(const void*)w7566, "dials.js:408 function"},
{(const void*)w7583, "dials.js:422 live"},
{(const void*)w7593, "dials.js:430 back"},
{(const void*)w7677, "clocks.js:16 v"},
{(const void*)w7738, "clocks.js:215 function"},
{(const void*)w7756, "clocks.js:233 function"},
{(const void*)f7873, "ready.js:39 patch6"},
{(const void*)w7930, "motion.js:98 trailOf"},
{(const void*)w8025, "stands.js:14 roadster"},
{(const void*)w8053, "threewheel.js:35 function"},
{(const void*)w8097, "traffic.js:37 pipe"},
{(const void*)w8307, "traffic.js:463 first"},
{(const void*)w8493, "eight.js:287 draw"},
{(const void*)f8574, "bones.js:23 q2"},
{(const void*)w8683, "carart.js:1497 function"},
{(const void*)w8741, "young.js:148 front"},
{(const void*)w8779, "young.js:531 dash"},
{(const void*)w8853, "street.js:5 function"},
{(const void*)w8857, "street.js:9 round6"},
{(const void*)w8873, "street.js:145 bonnet"},
{(const void*)w8973, "icons.js:431 dash"},
{(const void*)w9134, "hoods.js:7 swell"},
{(const void*)f9223, "room.js:12 D11"},
{(const void*)w9286, "street.js:11 door"},
{(const void*)w9294, "street.js:60 also"},
{(const void*)w9405, "germanykit.js:5 snowOn"},
{(const void*)w9456, "water.js:64 function"},
{(const void*)w9479, "germanyview.js:6 box"},
{(const void*)w9500, "germanyview.js:86 function"},
{(const void*)f9513, "germanyview.js:92 h4"},
{(const void*)w9528, "germanchurches.js:7 cross2"},
{(const void*)w9533, "germanchurches.js:11 function"},
{(const void*)w9545, "germanchurches.js:38 draw"},
{(const void*)f9564, "germanydom.js:20 mat5"}, {(const void*)w9564, "germanydom.js:20 mat5"},
{(const void*)w9582, "germanydom.js:51 wet"},
{(const void*)w9605, "germanydom.js:93 oldmarket"},
{(const void*)w9631, "peoples.js:21 na"},
{(const void*)w9751, "trains.js:7 n"},
{(const void*)w9789, "alpsview.js:61 function"},
{(const void*)w9979, "germanyland.js:25 function"},
{(const void*)w10018, "germanyland.js:70 function"},
{(const void*)w10096, "germanylittles.js:38 cyclists"},
{(const void*)w10127, "germanylittles.js:94 lookout"},
{(const void*)w10267, "roadside.js:123 island"},
{(const void*)w10401, "roadfine.js:47 safari"},
{(const void*)w10402, "roadfine.js:48 songthaew"},
{(const void*)f10410, "roadfine.js:74 on14"},
{(const void*)w10445, "roadcars.js:139 function"},
{(const void*)w10551, "roadyard.js:61 opens"},
{(const void*)w10705, "roadhand.js:110 tell"},
{(const void*)w10713, "roadhand.js:124 flee"},
{(const void*)w10976, "roadage.js:171 pits"},
{(const void*)w11157, "wildkin.js:137 macaque"},
{(const void*)w11198, "stationroom.js:24 function"},
{(const void*)w11263, "stationkinds.js:152 reedy"},
{(const void*)w11274, "roadstop.js:74 function"},
{(const void*)w11298, "roadstop.js:129 park"},
{(const void*)w11320, "roadstop.js:165 function"},
{(const void*)w11327, "roadstop.js:186 behind"},
{(const void*)w11398, "stationrest.js:37 function"},
{(const void*)g11457, "stationplays.js:107 function"}, {(const void*)w11457, "stationplays.js:107 function"},
{(const void*)w11480, "stationplays.js:118 when"},
{(const void*)g11568, "stationlife.js:106 into"}, {(const void*)w11568, "stationlife.js:106 into"},
{(const void*)w11577, "stationlife.js:112 function"},
{(const void*)w11585, "stationlife.js:126 function"},
{(const void*)w11634, "stationlife.js:187 function"},
{(const void*)w11641, "stationlife.js:200 lane"},
{(const void*)w11714, "stationlife.js:263 hat"},
{(const void*)w11831, "shopthings.js:1 boxjack"},
{(const void*)w11841, "shopthings.js:1 dog"},
{(const void*)w11872, "shopthings.js:1 stand"},
{(const void*)w11981, "clouds.js:173 free"},
{(const void*)w12063, "wild.js:33 step"},
{(const void*)w12137, "weatherview.js:7 cut2"},
{(const void*)w12142, "weatherview.js:39 blade"},
{(const void*)w12202, "shopthings.js:16 P22"},
{(const void*)w12379, "cropforms.js:9 function"},
{(const void*)w12395, "roaddust.js:7 dustOf"},
{(const void*)w12402, "roaddust.js:35 drag"},
{(const void*)w12480, "stills.js:12 kept8"},
{(const void*)w12510, "roadview.js:96 function"},
{(const void*)w12596, "alpssights.js:46 function"},
{(const void*)w12648, "alpsvillage.js:16 draw"},
{(const void*)w12708, "alpsland.js:27 over8"},
{(const void*)w12716, "alpsland.js:34 function"},
{(const void*)w12734, "alpsland.js:75 heartsOf2"},
{(const void*)w12838, "alps.js:65 cypress"},
{(const void*)w12849, "tow.js:6 slide2"},
{(const void*)w12926, "nevadaview.js:204 solar"},
{(const void*)w12953, "nevadaview.js:243 freight"},
{(const void*)w12989, "nevadaview.js:285 bikers"},
{(const void*)w13096, "nevadaland.js:181 function"},
{(const void*)w13182, "nevadasights.js:38 rockdome"},
{(const void*)w13194, "nevadasights.js:49 function"},
{(const void*)w13200, "nevadasights.js:57 tradepost"},
{(const void*)w13353, "nevadalittles.js:74 balloons"},
{(const void*)w13395, "nevadalittles.js:125 beachchairs"},
{(const void*)w13396, "nevadalittles.js:126 bearbin"},
{(const void*)w13425, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13433, "nevadalittles.js:166 function"},
{(const void*)w13467, "nevadacity.js:19 blackpyramid"},
{(const void*)w13474, "nevadacity.js:51 function"},
{(const void*)w13480, "nevadacity.js:51 function"},
{(const void*)w13509, "nevadacity.js:114 function"},
{(const void*)w13601, "africahouses.js:6 show"},
{(const void*)w13611, "africahouses.js:57 goats"},
{(const void*)w13615, "africalittles.js:4 some"},
{(const void*)w13651, "africalittles.js:44 jackal"},
{(const void*)w13740, "africaview.js:27 function"},
{(const void*)w13753, "africaview.js:36 nest"},
{(const void*)w13834, "stalls.js:22 onPavement"},
{(const void*)w13854, "africamarket.js:10 tomatoes"},
{(const void*)w13904, "africamarket.js:47 bikes"},
{(const void*)w13977, "asiaview.js:65 jungle"},
{(const void*)w14028, "asiaview.js:278 ruins"},
{(const void*)w14036, "asiaview.js:302 express"},
{(const void*)w14047, "asiaview.js:328 karaoke"},
{(const void*)f14257, "africaplaces.js:94 band7"},
{(const void*)w14276, "africaplaces.js:138 function"},
{(const void*)w14293, "africaplaces.js:156 function"},
{(const void*)w14332, "africaplaces.js:205 grapepickers"},
{(const void*)w14412, "africa.js:134 snowline"},
{(const void*)w14461, "asiabazaar.js:35 bikes"},
{(const void*)w14469, "asiabazaar.js:52 function"},
{(const void*)w14559, "floridaview.js:14 park"},
{(const void*)w14773, "floridaplaces.js:45 share6"},
{(const void*)w14786, "floridaplaces.js:154 newstower"},
{(const void*)w14798, "floridaplaces.js:163 cigarworks"},
{(const void*)w14809, "floridaplaces.js:176 cathedral"},
{(const void*)w14909, "floridaplaces.js:278 carriage"},
{(const void*)w14937, "floridacity.js:23 back3"},
{(const void*)f14954, "floridacity.js:48 r4"},
{(const void*)w15005, "florida.js:83 species"},
{(const void*)w15059, "moonplace.js:31 airAt"},
{(const void*)w15260, "mooncity.js:127 still6"},
{(const void*)w15276, "mooncity.js:196 function"},
{(const void*)w15390, "moonstation.js:52 function"},
{(const void*)w15520, "japankit.js:16 fireworks"},
{(const void*)w15668, "japansights.js:12 function"},
{(const void*)w15743, "japanplaces.js:79 function"},
{(const void*)w15753, "japanplaces.js:93 boat3"},
{(const void*)w15898, "japanlittles.js:152 function"},
{(const void*)w16054, "stamps.js:58 function"},
{(const void*)w16119, "sown.js:6 good"},
{(const void*)f16235, "rails.js:76 side8"},
{(const void*)w16265, "sites.js:24 wall"},
{(const void*)w16292, "sites.js:61 mast"},
{(const void*)w16471, "close.js:16 flower"},
{(const void*)w16495, "close.js:44 dir"},
{(const void*)w16646, "moon.js:150 function"},
{(const void*)w16655, "moon.js:152 function"},
{(const void*)w16656, "moon.js:152 function"},
{(const void*)w16726, "moon.js:182 km"},
{(const void*)w16772, "moon.js:242 function"},
{(const void*)f16821, "houses.js:8 flies"},
{(const void*)w16840, "meet.js:1 lights"},
{(const void*)f16856, "lineup.js:35 k"},
{(const void*)w16877, "loose.js:50 move"},
{(const void*)w17009, "scene.js:164 whole"},
{(const void*)w17023, "scene.js:187 piece"},
{(const void*)w17330, "pen.js:24 _"},
{(const void*)w17350, "pen.js:45 box"},
{(const void*)w17485, "mirror.js:26 step"},
{(const void*)w17505, "ride.js:1 able"},
{(const void*)w17608, "gl.js:62 VS"},
{(const void*)w17669, "fall.js:5 function"},
{(const void*)f18074, "scene.js:543 face7"},
{(const void*)w18157, "crash.js:116 card"},
{(const void*)w18296, "profile.js:15 function"},
{(const void*)w18490, "courses.js:13 C5"},
{(const void*)w18495, "courses.js:44 grid"},
{(const void*)f18552, "evening.js:74 say6"},
{(const void*)w18640, "crowd.js:251 hush"},
{(const void*)w18716, "surroundlife.js:49 function"},
{(const void*)w18739, "surroundlife.js:73 function"},
{(const void*)w18797, "surroundlife.js:134 function"},
{(const void*)w18833, "surroundlife.js:172 function"},
{(const void*)w18965, "surround.js:100 function"},
{(const void*)w19010, "surround.js:148 function"},
{(const void*)w19045, "surround.js:166 function"},
{(const void*)f19202, "station.js:162 G23"},
{(const void*)f19291, "announcer.js:55 at19"},
{(const void*)w19301, "announcer.js:64 function"},
{(const void*)w19366, "announcer.js:117 function"},
{(const void*)w19615, "roaddock.js:11 clamp31"},
{(const void*)w19702, "reins.js:35 ashore"},
{(const void*)w19938, "hello.js:7 mix15"},
{(const void*)f19990, "hello.js:74 X"},
{(const void*)w20032, "pad.js:59 function"},
{(const void*)w20064, "track.js:21 of"},
{(const void*)w20066, "track.js:25 room"},
{(const void*)w20111, "heat.js:47 cued"},
{(const void*)w20152, "story.js:38 then"},
{(const void*)w20219, "story.js:162 act"},
{(const void*)w20383, "story.js:437 none"},
{(const void*)w20384, "story.js:440 tease"},
{(const void*)w20560, "career.js:315 spare3"},
{(const void*)w20798, "career.js:643 price"},
{(const void*)w20869, "career.js:926 refsOf"},
{(const void*)w20996, "career.js:1050 market"},
{(const void*)w21048, "careerrun.js:7 function"},
{(const void*)w21207, "shopmarta.js:37 function"},
{(const void*)w21233, "shopway.js:18 cue"},
{(const void*)w21288, "shopunder.js:23 function"},
{(const void*)w21293, "shopollie.js:7 function"},
{(const void*)w21296, "shopollie.js:14 run8"},
{(const void*)w21349, "shopollie.js:106 function"},
{(const void*)w21409, "shopollie.js:181 function"},
{(const void*)w21426, "shopollie.js:184 function"},
{(const void*)w21432, "shopollie.js:187 at"},
{(const void*)w21487, "shopdrive.js:6 function"},
{(const void*)w21549, "shophome.js:31 function"},
{(const void*)w21576, "shophome.js:89 function"},
{(const void*)w21655, "shophome.js:146 function"},
{(const void*)w21685, "shopshed.js:52 function"},
{(const void*)w21708, "shopshed.js:67 still"},
{(const void*)w21784, "shopshed.js:204 hazyAt"},
{(const void*)w21803, "shopacts.js:8 on9"},
{(const void*)w21904, "shoplife.js:38 function"},
{(const void*)w22036, "shop.js:10 VOICE3"},
{(const void*)w22087, "shop.js:63 answer"},
{(const void*)w22125, "shop.js:106 person"},
{(const void*)w22348, "firstplaces.js:80 function"},
{(const void*)w22467, "firstevening.js:145 clock"},
{(const void*)w22480, "firstevening.js:163 mug"},
{(const void*)w22517, "firstevening.js:187 function"},
{(const void*)w22520, "firstevening.js:189 P15"},
{(const void*)w22549, "tin.js:56 board"},
{(const void*)w22560, "tin.js:79 function"},
{(const void*)w22572, "tin.js:99 function"},
{(const void*)w22616, "lastweek.js:68 function"},
{(const void*)w22632, "weekcard.js:24 man2"},
{(const void*)w22684, "weekcard.js:90 tip"},
{(const void*)w22705, "weekcard.js:104 heardpump"},
{(const void*)w22709, "weekcard.js:108 function"},
{(const void*)w22726, "weekcard.js:119 function"},
{(const void*)w22790, "weekcard.js:158 function"},
{(const void*)w22847, "weekcard.js:199 constructor"},
{(const void*)w22875, "storyart.js:22 trees2"},
{(const void*)w22925, "storyart.js:69 live"},
{(const void*)w22988, "storyart.js:106 mickrain"},
{(const void*)w22994, "storyart.js:111 back"},
{(const void*)w23052, "storyart.js:137 live"},
{(const void*)w23111, "storyart.js:176 carlaface"},
{(const void*)w23177, "storyart.js:199 live"},
{(const void*)w23453, "roadcards.js:83 function"},
{(const void*)w23711, "careerview.js:276 function"},
{(const void*)w23779, "main.js:114 paced"},
{(const void*)w23938, "main.js:348 cycBox"},
{(const void*)w23966, "main.js:384 noteOf"},
{(const void*)f23987, "main.js:399 here3"},
{(const void*)w24005, "main.js:415 function"},
{(const void*)w24021, "main.js:428 sky"},
{(const void*)w24026, "main.js:431 display"},
{(const void*)w24083, "main.js:474 sky"},
{(const void*)w24105, "main.js:484 function"},
{(const void*)w24194, "main.js:557 traceOf"},
{(const void*)w24197, "main.js:559 raceBits"},
{(const void*)w24345, "main.js:824 function"},
{(const void*)w24356, "main.js:831 weight"},
{(const void*)w24365, "main.js:832 slipOn"},
{(const void*)w24377, "makerwork.js:5 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
