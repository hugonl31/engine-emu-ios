#include "game.hpp"
// at14 8585
Value f20(double x_7156, Value out10_7131) { 
Value q2_7157 = element(out10_7131, 0.0);
for (Walk t220(out10_7131); t220.next();) { Value o_7158 = t220.now();
if (less(get(o_7158, NM(7), SITE(141)), Value(x_7156), 2)) {
(void)(q2_7157 = o_7158);
}
}
return q2_7157;
}
// function 9482
Value w57(const Call& c) { (void)c;   const Value c2_7337 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7399 = element(t545, 0.0); Value y_7400 = element(t545, 1.0); Value i_7401 = c[1]; 
return (truthy(i_7401) ? ({ const Value t546 = c2_7337; ({ const Value t547[] = {x_7399, y_7400}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7337; ({ const Value t549[] = {x_7399, y_7400}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// function 9806
Value w73(const Call& c) { (void)c;   const Value sh3_7495 = c.fn->held_()[0];  Value u_7497 = c[0]; 
double w_7498 = 0.016;
double y_7499 = Jmax(0.012, num(u_7497));
{ double i_7500 = 0.0;
for (; ({ double t664 = i_7500; less(Value(t664), lengthOf(sh3_7495, SITE(520)), 0); }); (i_7500 = (i_7500 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7495, i_7500)); Value a2_7501 = element(t665, 0.0); Value b_7502 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7495, ({ double t666 = (i_7500 + 1.0); Jmod(t666, num(lengthOf(sh3_7495, SITE(521)))); }))); Value p_7503 = element(t667, 0.0); Value q2_7504 = element(t667, 1.0);
if (({ bool t668 = less(b_7502, Value(y_7499), 2); (t668 == less(q2_7504, Value(y_7499), 2)); })) {
continue;
}
(void)(w_7498 = ({ double t671 = w_7498; Jmax(t671, std::fabs(num(add(a2_7501, Value(({ double t670 = ({ double t669 = (num(p_7503) - num(a2_7501)); (t669 * (y_7499 - num(b_7502))); }); (t670 / (num(q2_7504) - num(b_7502))); })))))); }));
}
} }
return Value(w_7498);
}
// closePath 10283
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];   
(void)(cur_7791->v = null);
(void)({ const Value t1080 = get(own8_7788, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// quadraticCurveTo 10287
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7836 = c[0]; Value b_7837 = c[1]; Value x_7838 = c[2]; Value y_7839 = c[3]; 
Value o_7840 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7791->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7791->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7840)) {
{
Value m3_7841 = f104(self, a2_7836, b_7837, M7_7789); Value e_7842 = f104(self, x_7838, y_7839, M7_7789);
if (({ Value t1085 = lengthOf(cur_7791->v, SITE(734)); less(t1085, Value(G.MOST3_379), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7843 = t1086.now();
(void)({ const Value t1087 = cur_7791->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7843, o_7840, m3_7841, e_7842}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7791->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7791->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7838, y_7839, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1093 = get(own8_7788, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7836, b_7837, x_7838, y_7839}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// at14 11370
Value f173(Value o_8289, double a2_8290, Value view10_8283, Value box10_8280, double w_8285, Value f3_8282, Value K_8276, Value here3_8278) { Globals& G = *now_; 
double d_8291 = (num(get(o_8289, NM(327), SITE(1234))) - num(view10_8283));
(void)(d_8291 = ({ double t1887 = d_8291; (t1887 - ({ double t1886 = G.TAU9_448; (t1886 * Jround(({ double t1885 = d_8291; (t1885 / G.TAU9_448); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8280, NM(7), SITE(1235)), Value((w_8285 / 2.0))); add(t1892, Value((num(f3_8282) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8276, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8291 : std::tan(num(({ const Value t1888[] = {Value(d_8291), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8290 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8291)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8278, NM(186), SITE(1238))) * 0.9))); }))});
}
// path4 11488
Value f183(Value c2_8402, Value P14_8424) { 
(void)({ const Value t2238 = c2_8402; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8424; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8402}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8463 = lengthOf(P14_8424, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8463); i_8463 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8402; ({ const Value t2244[] = {element(element(P14_8424, i_8463), 0.0), element(element(P14_8424, i_8463), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8402; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// done2 13364
Value f241(Value f3_8928, Value c2_8907, Value wall4_8914, Value fl_8913, Value css12_8908) { 
(void)({ const Value t3210 = c2_8907; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8928; set(c2_8907, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8907; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8928, wall4_8914) && less(fl_8913, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8913)))}; call(css12_8908, undefined, t3213, uint32_t(2)); }); set(c2_8907, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8907; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8907; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// at14 14065
Value w247(const Call& c) { (void)c;   const Value a2_8987 = c.fn->held_()[0]; const double d_8943 = num(c.fn->held_()[1]); const Value m3_8939 = c.fn->held_()[2];  Value q2_8991 = c[0]; Value h4_8992 = c[1]; 
return listed({({ Value t3389 = element(a2_8987, 0.0); add(t3389, Value(((d_8943 * num(q2_8991)) * num(m3_8939)))); }), Value(({ Value t3390 = element(a2_8987, 1.0); (num(t3390) - (num(h4_8992) * num(m3_8939))); }))});
}
// function 15045
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9115 = c[0]; Value i_9116 = c[1]; 
return ({ const Value t3685[] = {v_9115, element(G.GLASS_559, i_9116), Value(0.56)}; call(G.mix3_221, undefined, t3685, uint32_t(3)); });
}
// hold4 19108
Value f316(double q2_9580, double m3_9508, double lim9_9496, Value X_9506, Value H6_9512) { Globals& G = *now_; 
{ double i_9581 = 2.0;
for (; (i_9581 < (m3_9508 - 1.0)); (i_9581 = (i_9581 + 1.0))) {
{
double d_9582 = ((lim9_9496 * q2_9580) * ({ Value t4796 = element(X_9506, i_9581); (num(t4796) - num(element(X_9506, (i_9581 - 1.0)))); }));
(void)({ double t4799 = i_9581; ({ const Value t4798 = ({ const Value t4797[] = {element(H6_9512, i_9581), Value((num(element(H6_9512, (i_9581 - 1.0))) - d_9582)), add(element(H6_9512, (i_9581 - 1.0)), Value(d_9582))}; call(G.clamp4_220, undefined, t4797, uint32_t(3)); }); put(H6_9512, Value(t4799), t4798); t4798; }); });
}
} }
{ double i_9583 = (m3_9508 - 2.0);
for (; (i_9583 > 1.0); (i_9583 = (i_9583 - 1.0))) {
{
double d_9584 = ((lim9_9496 * q2_9580) * ({ Value t4801 = element(X_9506, (i_9583 + 1.0)); (num(t4801) - num(element(X_9506, i_9583))); }));
(void)({ double t4804 = i_9583; ({ const Value t4803 = ({ const Value t4802[] = {element(H6_9512, i_9583), Value((num(element(H6_9512, (i_9583 + 1.0))) - d_9584)), add(element(H6_9512, (i_9583 + 1.0)), Value(d_9584))}; call(G.clamp4_220, undefined, t4802, uint32_t(3)); }); put(H6_9512, Value(t4804), t4803); t4803; }); });
}
} }
return undefined;
}
// function 19296
Value w340(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0]; Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9539 = c.fn->held_()[2];  Value q2_9721 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9536; ({ const Value t4923[] = {element(q2_9721, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9721, 0.0); f337(t4924, x2_9712->v, put__9539); }))));
}
// could 19043
Value f393(Value j_9877, Value key7_9878, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ const Value t5115 = f368(j_9877, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), key7_9878}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// beacon 20553
Value f488(Value kind3_10419, Value time_10420, Value id_10421) { if (missing(id_10421)) id_10421 = Value(0.0); 
double t_10422 = ({ double t6162 = (num(time_10420) * (equal(kind3_10419, TX(295)) ? 2.3 : 2.0)); (t6162 + (num(id_10421) * 0.37)); });
return listed({Value(f489(0.0, t_10422)), Value(f489((equal(kind3_10419, TX(45)) ? 0.4 : 0.5), t_10422))});
}
// knife 25815
Value w616(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
return ({ Value t8012 = listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(0.16)), add(y_10985, Value(0.02))})}); f556(t8012, 0.025, ({ const Value t8011[] = {TX(395)}; call(tint4_10976, undefined, t8011, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
}
// function 31406
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12849 = c[0]; 
Value o_12850 = ({ const Value t13883 = S37_12849; ({ const Value t13884[] = {({ Obj* t13885 = object(3); copyInto(t13885, ({ const Value t13886 = S37_12849; ({ const Value t13887[] = {TX(671)}; invoke(t13886, NM(907), SITE(8804), t13887, uint32_t(1)); }); })); t13885->put(NM(143), Value(2.0)); t13885->put(NM(144), TX(922)); Value{t13885}; }), ({ const Value t13888 = S37_12849; ({ const Value t13889[] = {TX(12), TX(9)}; invoke(t13888, NM(917), SITE(8805), t13889, uint32_t(2)); }); })}; invoke(t13883, NM(918), SITE(8806), t13884, uint32_t(2)); }); }); Value d_12851 = ({ const Value t13890 = S37_12849; ({ const Value t13891[] = {TX(695), o_12850}; invoke(t13890, NM(919), SITE(8807), t13891, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13892 = o_12850; ({ const Value t13893[] = {get(S37_12849, NM(7), SITE(8808)), get(S37_12849, NM(108), SITE(8809)), made(SHAPE(181), {Value(0.8)})}; invoke(t13892, NM(916), SITE(8810), t13893, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13894[] = {S37_12849, d_12851, Value(2.0)}; call(G.sniff_6067, undefined, t13894, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13895[] = {S37_12849, d_12851, Value(true)}; call(G.pee_6068, undefined, t13895, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13896 = o_12850; ({ const Value t13897[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13896, NM(920), SITE(8811), t13897, uint32_t(3)); }); })});
Value big3_12852 = ({ const Value t13898 = S37_12849; ({ const Value t13899[] = {TX(684), TX(9)}; invoke(t13898, NM(918), SITE(8812), t13899, uint32_t(2)); }); }); Value e_12853 = ({ const Value t13900 = S37_12849; ({ const Value t13901[] = {({ const Value t13902[] = {S37_12849}; call(G.breed_1128, undefined, t13902, uint32_t(1)); }), big3_12852}; invoke(t13900, NM(919), SITE(8813), t13901, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13903 = big3_12852; ({ const Value t13904[] = {add(get(S37_12849, NM(7), SITE(8814)), Value(2.2)), get(S37_12849, NM(108), SITE(8815))}; invoke(t13903, NM(916), SITE(8816), t13904, uint32_t(2)); }); })});
(void)({ const Value t13905[] = {S37_12849, d_12851, Value((-14.0))}; call(G.bark_1129, undefined, t13905, uint32_t(3)); });
(void)({ const bool t13906 = true; set(d_12851, NM(921), Value(t13906), SITE(8817)); t13906; });
{ double i_12854 = 0.0;
for (; (i_12854 < 3.0); (i_12854 = (i_12854 + 1.0))) {
{
(void)(co_await Each{({ const Value t13908 = d_12851; ({ const Value t13909[] = {add(get(S37_12849, NM(7), SITE(8818)), Value(0.9)), Value((num(get(S37_12849, NM(108), SITE(8819))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13908, NM(916), SITE(8820), t13909, uint32_t(3)); }); })});
(void)({ const Value t13910[] = {S37_12849, d_12851, Value((-16.0))}; call(G.bark_1129, undefined, t13910, uint32_t(3)); });
(void)(co_await Each{({ const Value t13911 = d_12851; ({ const Value t13912[] = {add(get(S37_12849, NM(7), SITE(8821)), Value(0.5)), Value((num(get(S37_12849, NM(108), SITE(8822))) - 0.1))}; invoke(t13911, NM(916), SITE(8823), t13912, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13913 = S37_12849; ({ const Value t13914[] = {({ const Value t13915 = big3_12852; ({ const Value t13916[] = {TX(792), Value(2.0)}; invoke(t13915, NM(920), SITE(8824), t13916, uint32_t(2)); }); }), ({ const Value t13917 = o_12850; ({ const Value t13918[] = {TX(923), Value(2.0)}; invoke(t13917, NM(920), SITE(8825), t13918, uint32_t(2)); }); })}; invoke(t13913, NM(270), SITE(8826), t13914, uint32_t(2)); }); })});
(void)({ const bool t13919 = false; set(d_12851, NM(921), Value(t13919), SITE(8827)); t13919; });
(void)({ const Value t13920 = S37_12849; ({ const Value t13921[] = {({ const Value t13922 = big3_12852; ({ const Value t13923[] = {Value(1.0)}; invoke(t13922, NM(922), SITE(8828), t13923, uint32_t(1)); }); })}; invoke(t13920, NM(317), SITE(8829), t13921, uint32_t(1)); }); });
(void)({ e_12853; undefined; });
(void)(co_await Each{({ const Value t13924 = o_12850; ({ const Value t13925[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13924, NM(922), SITE(8830), t13925, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31632
Value w929(const Call& c) { (void)c;     Value a2_12929 = c[0]; 
return ({ const Value t14389 = get(a2_12929, NM(934), SITE(9141)); truthy(t14389) ? t14389 : get(a2_12929, NM(926), SITE(9142)); });
}
// function 32003
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13059 = c[0]; 
Value a2_13060 = ({ const Value t15158 = S37_13059; ({ const Value t15159[] = {TX(886), TX(12)}; invoke(t15158, NM(918), SITE(9662), t15159, uint32_t(2)); }); }); Value b_13061 = ({ const Value t15160 = S37_13059; ({ const Value t15161[] = {({ const Value t15162 = S37_13059; ({ const Value t15163[] = {TX(944), TX(721), TX(672)}; invoke(t15162, NM(917), SITE(9663), t15163, uint32_t(3)); }); }), TX(12)}; invoke(t15160, NM(918), SITE(9664), t15161, uint32_t(2)); }); });
(void)({ const Value t15164 = b_13061; const Value t15166 = get(t15164, NM(7), SITE(9665)); const double t15167 = (num(t15166) - 0.8); set(t15164, NM(7), Value(t15167), SITE(9666)); t15167; });
(void)(co_await Each{({ const Value t15168 = S37_13059; ({ const Value t15169[] = {({ const Value t15170 = a2_13060; ({ const Value t15171[] = {Value((num(get(S37_13059, NM(7), SITE(9667))) - 0.4)), get(S37_13059, NM(108), SITE(9668))}; invoke(t15170, NM(916), SITE(9669), t15171, uint32_t(2)); }); }), ({ const Value t15172 = b_13061; ({ const Value t15173[] = {add(get(S37_13059, NM(7), SITE(9670)), Value(0.3)), get(S37_13059, NM(108), SITE(9671))}; invoke(t15172, NM(916), SITE(9672), t15173, uint32_t(2)); }); })}; invoke(t15168, NM(270), SITE(9673), t15169, uint32_t(2)); }); })});
(void)({ const double t15174 = 1.0; set(a2_13060, NM(114), Value(t15174), SITE(9674)); t15174; });
(void)({ const double t15175 = 1.0; set(b_13061, NM(114), Value(t15175), SITE(9675)); t15175; });
(void)(co_await Each{({ const Value t15176 = S37_13059; ({ const Value t15177[] = {({ const Value t15178 = a2_13060; ({ const Value t15179[] = {TX(692), Value(6.0)}; invoke(t15178, NM(920), SITE(9676), t15179, uint32_t(2)); }); }), ({ const Value t15180 = b_13061; ({ const Value t15181[] = {TX(792), Value(6.0)}; invoke(t15180, NM(920), SITE(9677), t15181, uint32_t(2)); }); })}; invoke(t15176, NM(270), SITE(9678), t15177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15182 = S37_13059; ({ const Value t15183[] = {({ const Value t15184 = b_13061; ({ const Value t15185[] = {TX(1016), Value(2.0)}; invoke(t15184, NM(920), SITE(9679), t15185, uint32_t(2)); }); }), ({ const Value t15186 = a2_13060; ({ const Value t15187[] = {TX(731), Value(2.0)}; invoke(t15186, NM(920), SITE(9680), t15187, uint32_t(2)); }); })}; invoke(t15182, NM(270), SITE(9681), t15183, uint32_t(2)); }); })});
(void)({ const Value t15188 = S37_13059; ({ const Value t15189[] = {TX(1016), Value((-18.0)), b_13061}; invoke(t15188, NM(900), SITE(9682), t15189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15190 = S37_13059; ({ const Value t15191[] = {({ const Value t15192 = a2_13060; ({ const Value t15193[] = {Value(1.0)}; invoke(t15192, NM(922), SITE(9683), t15193, uint32_t(1)); }); }), ({ const Value t15194 = b_13061; ({ const Value t15195[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t15194, NM(922), SITE(9684), t15195, uint32_t(2)); }); })}; invoke(t15190, NM(270), SITE(9685), t15191, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32028
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13065 = c[0]; 
Value kind3_13066 = (equal(get(get(S37_13065, NM(937), SITE(9709)), NM(78), SITE(9710)), TX(33)) ? TX(1020) : (equal(get(get(S37_13065, NM(937), SITE(9707)), NM(78), SITE(9708)), TX(34)) ? TX(1021) : TX(1022))); Value t_13067 = ({ const Value t15229 = S37_13065; ({ const Value t15230[] = {kind3_13066, null, made(SHAPE(197), {Value((num(get(S37_13065, NM(7), SITE(9711))) - 1.2)), get(S37_13065, NM(108), SITE(9712))})}; invoke(t15229, NM(919), SITE(9713), t15230, uint32_t(3)); }); });
(void)({ const double t15231 = 1.0; set(t_13067, NM(114), Value(t15231), SITE(9714)); t15231; });
(void)({ const bool t15232 = true; set(t_13067, NM(470), Value(t15232), SITE(9715)); t15232; });
Value go4_13068 = ({ const Value t15233 = S37_13065; ({ const Value t15234[] = {({ const Value t15235 = t_13067; ({ const Value t15236[] = {add(get(S37_13065, NM(7), SITE(9716)), Value(0.6)), get(S37_13065, NM(108), SITE(9717)), made(SHAPE(181), {Value(0.1)})}; invoke(t15235, NM(916), SITE(9718), t15236, uint32_t(3)); }); })}; invoke(t15233, NM(317), SITE(9719), t15234, uint32_t(1)); }); });
Value a2_13069 = ({ const Value t15237 = S37_13065; ({ const Value t15238[] = {TX(684), TX(9)}; invoke(t15237, NM(918), SITE(9720), t15238, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15239 = a2_13069; ({ const Value t15240[] = {add(get(S37_13065, NM(7), SITE(9721)), Value(1.9)), get(S37_13065, NM(108), SITE(9722))}; invoke(t15239, NM(916), SITE(9723), t15240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15241 = a2_13069; ({ const Value t15242[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15241, NM(920), SITE(9724), t15242, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15243 = a2_13069; ({ const Value t15244[] = {add(get(t_13067, NM(7), SITE(9725)), Value(0.6)), get(S37_13065, NM(108), SITE(9726))}; invoke(t15243, NM(916), SITE(9727), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13069; ({ const Value t15246[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(920), SITE(9728), t15246, uint32_t(3)); }); })});
(void)({ const bool t15247 = true; set(go4_13068, NM(858), Value(t15247), SITE(9729)); t15247; });
(void)({ const Value t15248 = get(go4_13068, NM(940), SITE(9730)); invoke(t15248, NM(941), SITE(9731), nullptr, uint32_t(0)); });
(void)({ const Value t15249 = t_13067; invoke(t15249, NM(523), SITE(9732), nullptr, uint32_t(0)); });
(void)({ const double t15250 = 0.75; set(t_13067, NM(632), Value(t15250), SITE(9733)); t15250; });
(void)({ const double t15251 = (num(get(a2_13069, NM(7), SITE(9734))) - 0.3); set(t_13067, NM(7), Value(t15251), SITE(9735)); t15251; });
(void)({ const Value t15253 = ({ const Value t15252 = TX(919); set(a2_13069, NM(458), t15252, SITE(9736)); t15252; }); set(a2_13069, NM(113), t15253, SITE(9737)); t15253; });
Value carry_13070 = ({ const Value t15254 = S37_13065; ({ const Value t15255[] = {({ const Value t15256 = Value(function(w998, "", 0, {t_13067, a2_13069}, 0)); call(t15256, undefined, nullptr, uint32_t(0)); })}; invoke(t15254, NM(317), SITE(9738), t15255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15257 = a2_13069; ({ const Value t15258[] = {add(get(S37_13065, NM(7), SITE(9739)), Value(3.2)), get(S37_13065, NM(108), SITE(9740)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15257, NM(916), SITE(9741), t15258, uint32_t(3)); }); })});
(void)({ const double t15259 = 0.0; set(a2_13069, NM(458), Value(t15259), SITE(9742)); t15259; });
(void)({ const double t15260 = 0.0; set(t_13067, NM(632), Value(t15260), SITE(9743)); t15260; });
(void)({ carry_13070; undefined; });
(void)(co_await Each{({ const Value t15261 = a2_13069; ({ const Value t15262[] = {TX(789), Value(1.5)}; invoke(t15261, NM(920), SITE(9744), t15262, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15263 = a2_13069; ({ const Value t15264[] = {TX(959), Value(2.0)}; invoke(t15263, NM(920), SITE(9745), t15264, uint32_t(2)); }); })});
(void)({ const Value t15265 = S37_13065; ({ const Value t15266[] = {({ const Value t15267 = a2_13069; ({ const Value t15268[] = {Value((-1.0))}; invoke(t15267, NM(922), SITE(9746), t15268, uint32_t(1)); }); })}; invoke(t15265, NM(317), SITE(9747), t15266, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15269 = t_13067; ({ const Value t15270[] = {add(element(get(S37_13065, NM(322), SITE(9748)), 1.0), Value(1.0)), get(S37_13065, NM(108), SITE(9749)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13065}, 2))})}; invoke(t15269, NM(916), SITE(9750), t15270, uint32_t(3)); }); })});
(void)({ const bool t15271 = true; set(t_13067, NM(926), Value(t15271), SITE(9751)); t15271; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32954
Value w1138(const Call& c) { (void)c;     Value a2_13375 = c[0]; 
return Value(({ const double t17365 = 1.0; set(a2_13375, NM(114), Value(t17365), SITE(11129)); t17365; }));
}
// function 33547
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13514 = c[0]; 
Value D9_13515 = ({ const Value t18559[] = {S37_13514}; call(G.door_1109, undefined, t18559, uint32_t(1)); }); Value g_13516 = ({ const Value t18560 = S37_13514; ({ const Value t18561[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13514, NM(322), SITE(11985)), 0.0)) - 3.0)), get(G.Z_1125, NM(111), SITE(11986)), Value(1.15), Value(3.0)})}; invoke(t18560, NM(919), SITE(11987), t18561, uint32_t(3)); }); });
(void)({ const double t18562 = 1.0; set(g_13516, NM(114), Value(t18562), SITE(11988)); t18562; });
(void)({ const Value t18563 = S37_13514; ({ const Value t18564[] = {({ const Value t18565 = g_13516; ({ const Value t18566[] = {Value((num(D9_13515) - 2.2)), get(G.Z_1125, NM(111), SITE(11989)), made(SHAPE(181), {Value(0.8)})}; invoke(t18565, NM(916), SITE(11990), t18566, uint32_t(3)); }); })}; invoke(t18563, NM(317), SITE(11991), t18564, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18567 = S37_13514; ({ const Value t18568[] = {Value(6.0)}; invoke(t18567, NM(854), SITE(11992), t18568, uint32_t(1)); }); })});
Value a2_13517 = ({ const Value t18569 = S37_13514; ({ const Value t18570[] = {TX(684), TX(687)}; invoke(t18569, NM(918), SITE(11993), t18570, uint32_t(2)); }); });
(void)({ const Value t18571 = TX(623); set(a2_13517, NM(57), t18571, SITE(11994)); t18571; });
(void)(co_await Each{({ const Value t18572 = a2_13517; ({ const Value t18573[] = {D9_13515, get(G.Z_1125, NM(111), SITE(11995))}; invoke(t18572, NM(916), SITE(11996), t18573, uint32_t(2)); }); })});
(void)({ const double t18574 = (-1.0); set(a2_13517, NM(114), Value(t18574), SITE(11997)); t18574; });
(void)(co_await Each{({ const Value t18575 = a2_13517; ({ const Value t18576[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18575, NM(920), SITE(11998), t18576, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18577 = S37_13514; ({ const Value t18578[] = {Value(function(w1206, "", 0, {g_13516}, 2)), Value(40.0)}; invoke(t18577, NM(933), SITE(11999), t18578, uint32_t(2)); }); })});
(void)({ const Value t18579 = S37_13514; ({ const Value t18580[] = {TX(996), Value((-8.0)), g_13516}; invoke(t18579, NM(900), SITE(12000), t18580, uint32_t(3)); }); });
(void)({ const Value t18581 = ({ 0.0; undefined; }); set(a2_13517, NM(57), t18581, SITE(12001)); t18581; });
(void)({ const Value t18582 = S37_13514; ({ const Value t18583[] = {TX(986), Value((-8.0)), a2_13517}; invoke(t18582, NM(900), SITE(12002), t18583, uint32_t(3)); }); });
(void)({ const Value t18584 = TX(950); set(a2_13517, NM(113), t18584, SITE(12003)); t18584; });
(void)(co_await Each{({ const Value t18585 = S37_13514; ({ const Value t18586[] = {Value(0.8)}; invoke(t18585, NM(854), SITE(12004), t18586, uint32_t(1)); }); })});
if (truthy(get(get(S37_13514, NM(871), SITE(12005)), NM(419), SITE(12006)))) {
(void)({ const Value t18587 = S37_13514; ({ const Value t18588[] = {({ const Value t18589 = Value(function(w1207, "", 0, {a2_13517, D9_13515}, 0)); call(t18589, undefined, nullptr, uint32_t(0)); })}; invoke(t18587, NM(317), SITE(12007), t18588, uint32_t(1)); }); });
} else {
(void)({ const bool t18590 = true; set(a2_13517, NM(950), Value(t18590), SITE(12008)); t18590; });
}
(void)({ const Value t18591 = S37_13514; ({ const Value t18592[] = {TX(1136), Value((-12.0)), a2_13517}; invoke(t18591, NM(900), SITE(12009), t18592, uint32_t(3)); }); });
Value l_13518 = listed({({ const Value t18593 = S37_13514; ({ const Value t18594[] = {TX(684), TX(9)}; invoke(t18593, NM(918), SITE(12010), t18594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18595 = element(l_13518, 0.0); ({ const Value t18596[] = {add(D9_13515, Value(4.0)), get(G.Z_1125, NM(111), SITE(12011))}; invoke(t18595, NM(916), SITE(12012), t18596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18597 = element(l_13518, 0.0); ({ const Value t18598[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18597, NM(920), SITE(12013), t18598, uint32_t(3)); }); })});
Value w_13519 = ({ const Value t18599 = S37_13514; ({ const Value t18600[] = {({ Obj* t18601 = object(6); copyInto(t18601, ({ const Value t18602 = S37_13514; ({ const Value t18603[] = {TX(672)}; invoke(t18602, NM(907), SITE(12014), t18603, uint32_t(1)); }); })); t18601->put(NM(130), TX(1152)); t18601->put(NM(131), TX(1153)); t18601->put(NM(143), Value(2.0)); t18601->put(NM(144), TX(1153)); t18601->put(NM(139), Value(1.0)); Value{t18601}; }), TX(12)}; invoke(t18599, NM(918), SITE(12015), t18600, uint32_t(2)); }); });
(void)({ const Value t18604 = TX(825); set(w_13519, NM(57), t18604, SITE(12016)); t18604; });
(void)(co_await Each{({ const Value t18605 = w_13519; ({ const Value t18606[] = {Value((num(get(g_13516, NM(7), SITE(12017))) - 2.4)), get(G.Z_1125, NM(111), SITE(12018))}; invoke(t18605, NM(916), SITE(12019), t18606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18607 = w_13519; ({ const Value t18608[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18607, NM(920), SITE(12020), t18608, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18609 = w_13519; ({ const Value t18610[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18609, NM(920), SITE(12021), t18610, uint32_t(3)); }); })});
(void)({ const Value t18611 = S37_13514; ({ const Value t18612[] = {TX(1145), Value((-12.0)), g_13516}; invoke(t18611, NM(900), SITE(12022), t18612, uint32_t(3)); }); });
(void)({ const double t18613 = (-1.0); set(g_13516, NM(114), Value(t18613), SITE(12023)); t18613; });
(void)(co_await Each{({ const Value t18614 = S37_13514; ({ const Value t18615[] = {({ const Value t18616 = w_13519; ({ const Value t18617[] = {Value((num(element(get(S37_13514, NM(322), SITE(12024)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12025)), made(SHAPE(181), {Value(0.9)})}; invoke(t18616, NM(916), SITE(12026), t18617, uint32_t(3)); }); }), ({ const Value t18618 = Value(function(w1208, "", 0, {S37_13514, g_13516}, 0)); call(t18618, undefined, nullptr, uint32_t(0)); })}; invoke(t18614, NM(270), SITE(12027), t18615, uint32_t(2)); }); })});
(void)({ const bool t18620 = ({ const bool t18619 = true; set(w_13519, NM(926), Value(t18619), SITE(12028)); t18619; }); set(g_13516, NM(926), Value(t18620), SITE(12029)); t18620; });
(void)({ const bool t18621 = false; set(a2_13517, NM(950), Value(t18621), SITE(12030)); t18621; });
(void)({ const double t18622 = 0.0; set(a2_13517, NM(458), Value(t18622), SITE(12031)); t18622; });
(void)(co_await Each{({ const Value t18623 = a2_13517; ({ const Value t18624[] = {add(D9_13515, Value(0.6)), get(G.Z_1125, NM(111), SITE(12032))}; invoke(t18623, NM(916), SITE(12033), t18624, uint32_t(2)); }); })});
(void)({ const Value t18625 = S37_13514; ({ const Value t18626[] = {TX(965), Value((-14.0)), a2_13517}; invoke(t18625, NM(900), SITE(12034), t18626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18627 = S37_13514; ({ const Value t18628[] = {({ const Value t18629 = a2_13517; ({ const Value t18630[] = {TX(974), Value(3.0)}; invoke(t18629, NM(920), SITE(12035), t18630, uint32_t(2)); }); }), ({ const Value t18631 = element(l_13518, 0.0); ({ const Value t18632[] = {TX(816), Value(2.0)}; invoke(t18631, NM(920), SITE(12036), t18632, uint32_t(2)); }); })}; invoke(t18627, NM(270), SITE(12037), t18628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18633 = S37_13514; ({ const Value t18634[] = {({ const Value t18635 = a2_13517; ({ const Value t18636[] = {Value(1.0)}; invoke(t18635, NM(922), SITE(12038), t18636, uint32_t(1)); }); }), ({ const Value t18637 = element(l_13518, 0.0); ({ const Value t18638[] = {Value(1.0)}; invoke(t18637, NM(922), SITE(12039), t18638, uint32_t(1)); }); })}; invoke(t18633, NM(270), SITE(12040), t18634, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34080
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13661 = c[0]; 
Value a2_13662 = ({ const Value t19540 = S37_13661; ({ const Value t19541[] = {({ const Value t19542 = S37_13661; ({ const Value t19543[] = {TX(672), TX(912), TX(689)}; invoke(t19542, NM(917), SITE(12625), t19543, uint32_t(3)); }); }), ({ const Value t19544 = S37_13661; ({ const Value t19545[] = {TX(12), TX(9)}; invoke(t19544, NM(917), SITE(12626), t19545, uint32_t(2)); }); })}; invoke(t19540, NM(918), SITE(12627), t19541, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19546 = a2_13662; ({ const Value t19547[] = {Value((num(get(G.WC_1083, NM(859), SITE(12628))) - 0.5)), get(G.Z_1125, NM(341), SITE(12629)), made(SHAPE(191), {Value(true)})}; invoke(t19546, NM(916), SITE(12630), t19547, uint32_t(3)); }); })});
{ double i_13664 = 0.0;
for (; (i_13664 < 3.0); (i_13664 = (i_13664 + 1.0))) {
{
(void)({ const double t19549 = 1.0; set(a2_13662, NM(114), Value(t19549), SITE(12631)); t19549; });
(void)({ const Value t19550 = S37_13661; ({ const Value t19551[] = {TX(1210), Value((-22.0)), a2_13662}; invoke(t19550, NM(900), SITE(12632), t19551, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19552 = a2_13662; ({ const Value t19553[] = {TX(1148), Value(0.9)}; invoke(t19552, NM(920), SITE(12633), t19553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19554 = a2_13662; ({ const Value t19555[] = {TX(708), ({ const Value t19556 = S37_13661; ({ const Value t19557[] = {Value(2.0), Value(4.0)}; invoke(t19556, NM(115), SITE(12634), t19557, uint32_t(2)); }); })}; invoke(t19554, NM(920), SITE(12635), t19555, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19558 = a2_13662; ({ const Value t19559[] = {TX(1053), Value((-20.0))}; invoke(t19558, NM(965), SITE(12636), t19559, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19560 = a2_13662; ({ const Value t19561[] = {TX(923), Value(2.4)}; invoke(t19560, NM(920), SITE(12637), t19561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19562 = a2_13662; ({ const Value t19563[] = {Value(16.5), get(G.Z_1125, NM(533), SITE(12638)), made(SHAPE(191), {Value(true)})}; invoke(t19562, NM(916), SITE(12639), t19563, uint32_t(3)); }); })});
(void)({ const Value t19564 = S37_13661; ({ const Value t19565[] = {TX(1204), Value((-27.0)), a2_13662}; invoke(t19564, NM(900), SITE(12640), t19565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19566 = a2_13662; ({ const Value t19567[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19566, NM(920), SITE(12641), t19567, uint32_t(3)); }); })});
Value o_13663 = ({ const Value t19568 = S37_13661; ({ const Value t19569[] = {TX(671), get(G.WC_1083, NM(859), SITE(12642)), get(G.Z_1125, NM(341), SITE(12643))}; invoke(t19568, NM(448), SITE(12644), t19569, uint32_t(3)); }); });
(void)({ const double t19570 = 1.0; set(o_13663, NM(114), Value(t19570), SITE(12645)); t19570; });
(void)({ const Value t19571 = S37_13661; ({ const Value t19572[] = {TX(1127), Value((-24.0)), o_13663}; invoke(t19571, NM(900), SITE(12646), t19572, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19573 = o_13663; ({ const Value t19574[] = {TX(762), Value(2.0)}; invoke(t19573, NM(920), SITE(12647), t19574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19575 = o_13663; ({ const Value t19576[] = {TX(792), Value(2.4)}; invoke(t19575, NM(920), SITE(12648), t19576, uint32_t(2)); }); })});
(void)({ const Value t19577 = S37_13661; ({ const Value t19578[] = {({ const Value t19579 = o_13663; ({ const Value t19580[] = {Value((-1.0))}; invoke(t19579, NM(922), SITE(12649), t19580, uint32_t(1)); }); })}; invoke(t19577, NM(317), SITE(12650), t19578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19581 = a2_13662; ({ const Value t19582[] = {TX(926), Value(2.0)}; invoke(t19581, NM(920), SITE(12651), t19582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19583 = a2_13662; ({ const Value t19584[] = {Value(1.0)}; invoke(t19583, NM(922), SITE(12652), t19584, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34538
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13813 = c[0]; 
Value a2_13814 = ({ const Value t20569 = S37_13813; ({ const Value t20570[] = {TX(684), ({ const Value t20571 = S37_13813; ({ const Value t20572[] = {TX(12), TX(9)}; invoke(t20571, NM(917), SITE(13302), t20572, uint32_t(2)); }); })}; invoke(t20569, NM(918), SITE(13303), t20570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20573 = a2_13814; ({ const Value t20574[] = {get(S37_13813, NM(7), SITE(13304)), get(S37_13813, NM(108), SITE(13305))}; invoke(t20573, NM(916), SITE(13306), t20574, uint32_t(2)); }); })});
const Value t20576 = listOf(({ const Value t20575[] = {S37_13813}; call(G.snack_1131, undefined, t20575, uint32_t(1)); })); Value has9_13815 = element(t20576, 0.0); Value p_13816 = element(t20576, 1.0);
(void)(co_await Each{({ const Value t20577 = a2_13814; ({ const Value t20578[] = {p_13816, ({ const Value t20579 = S37_13813; ({ const Value t20580[] = {Value(8.0), Value(16.0)}; invoke(t20579, NM(115), SITE(13307), t20580, uint32_t(2)); }); }), made(SHAPE(107), {has9_13815, TX(1167)})}; invoke(t20577, NM(920), SITE(13308), t20578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20581[] = {S37_13813, a2_13814, ({ const Value t20582 = S37_13813; ({ const Value t20583[] = {Value(10.0), Value(25.0)}; invoke(t20582, NM(115), SITE(13309), t20583, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t20581, uint32_t(3)); })});
if (truthy(({ const Value t20584 = S37_13813; ({ const Value t20585[] = {Value(0.3)}; invoke(t20584, NM(221), SITE(13310), t20585, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20586[] = {S37_13813, a2_13814, Value(14.0)}; call(G.smoker_6071, undefined, t20586, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20587 = a2_13814; invoke(t20587, NM(922), SITE(13311), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
Value w1346(const Call& c) { (void)c;   const Value S37_13907 = c.fn->held_()[0];  Value a2_13914 = c[0]; Value k_13915 = c[1]; 
return ({ const Value t21120 = a2_13914; ({ const Value t21121[] = {({ const Value t21122 = S37_13907; ({ const Value t21123[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21122, NM(917), SITE(13643), t21123, uint32_t(4)); }); }), ({ const Value t21124 = S37_13907; ({ const Value t21125[] = {Value(3.0), Value(6.0)}; invoke(t21124, NM(115), SITE(13644), t21125, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13915) ? ({ 0.0; undefined; }) : ({ const Value t21126 = S37_13907; ({ const Value t21127[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21126, NM(917), SITE(13645), t21127, uint32_t(2)); }); }))})}; invoke(t21120, NM(920), SITE(13646), t21121, uint32_t(3)); }); });
}
// wash 35148
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14026 = c[0]; Value a2_14027 = c[1]; Value car3_14028 = c[2]; 
(void)(co_await Each{({ const Value t21825 = a2_14027; ({ const Value t21826[] = {TX(692), ({ const Value t21827 = S37_14026; ({ const Value t21828[] = {Value(4.0), Value(9.0)}; invoke(t21827, NM(115), SITE(14101), t21828, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21825, NM(920), SITE(14102), t21826, uint32_t(3)); }); })});
(void)({ const Value t21829 = S37_14026; ({ const Value t21830[] = {TX(707), Value((-24.0)), a2_14027}; invoke(t21829, NM(900), SITE(14103), t21830, uint32_t(3)); }); });
if (truthy(({ const Value t21831 = S37_14026; ({ const Value t21832[] = {Value(0.5)}; invoke(t21831, NM(221), SITE(14104), t21832, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21833 = a2_14027; ({ const Value t21834[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21833, NM(920), SITE(14105), t21834, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21835 = S37_14026; ({ const Value t21836[] = {Value(0.3)}; invoke(t21835, NM(221), SITE(14106), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14027; ({ const Value t21838[] = {TX(762), Value(2.0)}; invoke(t21837, NM(920), SITE(14107), t21838, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36615
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14189 = c[0]; 
Value t_14190 = ({ const Value t22859 = S37_14189; ({ const Value t22860[] = {TX(886), TX(12)}; invoke(t22859, NM(918), SITE(14778), t22860, uint32_t(2)); }); }); Value l_14191 = ({ const Value t22861[] = {S37_14189, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1136, undefined, t22861, uint32_t(3)); });
(void)({ const Value t22862 = ({ 0.0; undefined; }); set(t_14190, NM(57), t22862, SITE(14779)); t22862; });
(void)({ const Value t22863 = TX(1330); set(t_14190, NM(650), t22863, SITE(14780)); t22863; });
(void)({ const Value t22864 = l_14191; ({ const Value t22865[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22864, NM(21), SITE(14781), t22865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22866 = S37_14189; ({ Arr* t22867 = array(2); t22867->push(({ const Value t22868 = t_14190; ({ const Value t22869[] = {add(get(S37_14189, NM(7), SITE(14782)), Value(2.2)), get(S37_14189, NM(108), SITE(14783))}; invoke(t22868, NM(916), SITE(14784), t22869, uint32_t(2)); }); })); spread(t22867, ({ const Value t22870 = l_14191; ({ const Value t22871[] = {Value(function(w1433, "", 2, {S37_14189}, 2))}; invoke(t22870, NM(16), SITE(14785), t22871, uint32_t(1)); }); })); const Value t22867r = invoke(t22866, NM(270), SITE(14786), t22867->a, uint32_t(t22867->n)); keep(t22867); t22867r; }); })});
(void)({ const double t22872 = (-1.0); set(t_14190, NM(114), Value(t22872), SITE(14787)); t22872; });
(void)({ const Value t22873 = l_14191; ({ const Value t22874[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22873, NM(21), SITE(14788), t22874, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22875 = S37_14189; ({ Arr* t22876 = array(2); t22876->push(({ const Value t22877 = t_14190; ({ const Value t22878[] = {TX(58), Value(4.0)}; invoke(t22877, NM(920), SITE(14789), t22878, uint32_t(2)); }); })); spread(t22876, ({ const Value t22879 = l_14191; ({ const Value t22880[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22879, NM(16), SITE(14790), t22880, uint32_t(1)); }); })); const Value t22876r = invoke(t22875, NM(270), SITE(14791), t22876->a, uint32_t(t22876->n)); keep(t22876); t22876r; }); })});
(void)(co_await Each{({ const Value t22881[] = {S37_14189, t_14190, add(get(S37_14189, NM(7), SITE(14792)), Value(0.6)), Value(0.12)}; call(G.bound_6080, undefined, t22881, uint32_t(4)); })});
(void)({ const double t22882 = (-1.0); set(t_14190, NM(114), Value(t22882), SITE(14793)); t22882; });
for (Walk t22883(l_14191); t22883.next();) { Value a2_14197 = t22883.now();
{
Value x_14198 = get(a2_14197, NM(7), SITE(14794));
(void)(co_await Each{({ const Value t22884[] = {S37_14189, a2_14197, add(x_14198, Value(1.6)), ({ const Value t22885 = S37_14189; ({ const Value t22886[] = {Value(0.3), Value(0.9)}; invoke(t22885, NM(115), SITE(14795), t22886, uint32_t(2)); }); })}; call(G.bound_6080, undefined, t22884, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22887 = a2_14197; ({ const Value t22888[] = {({ const Value t22889 = S37_14189; ({ const Value t22890[] = {TX(815), TX(926), TX(731)}; invoke(t22889, NM(917), SITE(14796), t22890, uint32_t(3)); }); }), Value(1.6)}; invoke(t22887, NM(920), SITE(14797), t22888, uint32_t(2)); }); })});
(void)({ const double t22891 = (-1.0); set(a2_14197, NM(114), Value(t22891), SITE(14798)); t22891; });
(void)(co_await Each{({ const Value t22892 = a2_14197; ({ const Value t22893[] = {x_14198, get(S37_14189, NM(108), SITE(14799))}; invoke(t22892, NM(916), SITE(14800), t22893, uint32_t(2)); }); })});
(void)({ const double t22894 = 1.0; set(a2_14197, NM(114), Value(t22894), SITE(14801)); t22894; });
}
}
(void)({ const Value t22895 = S37_14189; ({ const Value t22896[] = {TX(732), Value((-20.0)), element(l_14191, 0.0)}; invoke(t22895, NM(900), SITE(14802), t22896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22897 = S37_14189; ({ Arr* t22898 = array(2); t22898->push(({ const Value t22899 = t_14190; ({ const Value t22900[] = {TX(816), Value(2.0)}; invoke(t22899, NM(920), SITE(14803), t22900, uint32_t(2)); }); })); spread(t22898, ({ const Value t22901 = l_14191; ({ const Value t22902[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22901, NM(16), SITE(14804), t22902, uint32_t(1)); }); })); const Value t22898r = invoke(t22897, NM(270), SITE(14805), t22898->a, uint32_t(t22898->n)); keep(t22898); t22898r; }); })});
(void)(co_await Each{({ const Value t22903 = S37_14189; ({ Arr* t22904 = array(2); t22904->push(({ const Value t22905 = t_14190; ({ const Value t22906[] = {Value(1.0)}; invoke(t22905, NM(922), SITE(14806), t22906, uint32_t(1)); }); })); spread(t22904, ({ const Value t22907 = l_14191; ({ const Value t22908[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22907, NM(16), SITE(14807), t22908, uint32_t(1)); }); })); const Value t22904r = invoke(t22903, NM(270), SITE(14808), t22904->a, uint32_t(t22904->n)); keep(t22904); t22904r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36955
Value w1481(const Call& c) { (void)c;   const Value last4_14368 = c.fn->held_()[0];  Value q2_14395 = c[0]; 
return Value(((num(q2_14395) * num(last4_14368)) < 0.0));
}
// shift 39363
Value f1499(Value f3_14544, Value c2_14488, double bob_14507) { 
(void)({ const Value t23826 = c2_14488; invoke(t23826, NM(31), SITE(15556), nullptr, uint32_t(0)); });
if (truthy(bob_14507)) {
(void)({ const Value t23827 = c2_14488; ({ const Value t23828[] = {Value(0.0), Value(bob_14507)}; invoke(t23827, NM(180), SITE(15557), t23828, uint32_t(2)); }); });
}
(void)call(f3_14544, undefined, nullptr, uint32_t(0));
(void)({ const Value t23829 = c2_14488; invoke(t23829, NM(38), SITE(15558), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44393
Value f1605(Value r_15415, Value w_15416, double c2_15412, double s2_15413) { 
return listed({Value(({ double t25661 = (num(r_15415) * c2_15412); (t25661 - (num(w_15416) * s2_15413)); })), Value(({ double t25662 = (num(r_15415) * s2_15413); (t25662 + (num(w_15416) * c2_15412)); }))});
}
// put6 44803
Value f1636(Value q2_15628, Value f3_15629, Value w_15630, Value al_15631, Value base10_15584, Value ctx_15556, Value P14_15573, Value grey_15595, Value edge5_15589, Value ink_15575, double u_15582) { Globals& G = *now_; 
if (!truthy(q2_15628)) {
return undefined;
}
if (truthy(f3_15629)) {
{
(void)({ const Value t26160 = base10_15584; set(ctx_15556, NM(45), t26160, SITE(17245)); t26160; });
(void)({ const Value t26161 = f3_15629; set(ctx_15556, NM(25), t26161, SITE(17246)); t26161; });
(void)({ const Value t26162 = ctx_15556; ({ const Value t26163[] = {q2_15628}; invoke(t26162, NM(161), SITE(17247), t26163, uint32_t(1)); }); });
}
}
if (truthy(w_15630)) {
{
(void)f1635(w_15630, al_15631, u_15582, ctx_15556, base10_15584);
(void)({ const Value t26164 = (truthy(P14_15573) ? (((equal(q2_15628, G.hat_1302) || equal(q2_15628, G.visor_1303)) || equal(q2_15628, G.peak2_1304)) ? grey_15595 : edge5_15589) : ink_15575); set(ctx_15556, NM(158), t26164, SITE(17248)); t26164; });
(void)({ const Value t26165 = ctx_15556; ({ const Value t26166[] = {q2_15628}; invoke(t26165, NM(163), SITE(17249), t26166, uint32_t(1)); }); });
}
}
return undefined;
}
// function 44818
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15632 = c.fn->held_()[0]; const Value lum2_15577 = c.fn->held_()[1]; const Value fill_15576 = c.fn->held_()[2]; const Value pale2_15579 = c.fn->held_()[3]; const Value own8_15633 = c.fn->held_()[4];  Value t_15634 = c[0]; Value n3_15635 = c[1]; 
return ({ const Value t26172 = g_15632; ({ const Value t26173[] = {t_15634, (less(lum2_15577, Value(0.2), 0) ? (truthy(n3_15635) ? ({ const Value t26174[] = {fill_15576, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15635)}; call(G.mix5_1316, undefined, t26174, uint32_t(3)); }) : ({ const Value t26175[] = {fill_15576, pale2_15579, Value(0.16)}; call(G.mix5_1316, undefined, t26175, uint32_t(3)); })) : ({ const Value t26176[] = {own8_15633, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15635)}; call(G.mix5_1316, undefined, t26176, uint32_t(3)); }))}; invoke(t26172, NM(43), SITE(17252), t26173, uint32_t(2)); }); });
}
// metal_ 45660
Value f1684(Value P14_15573) { 
return get(P14_15573, NM(206), SITE(18028));
}
// fromReport 49090
Value f1749(Value d_16918) { Globals& G = *now_; 
Value c2_16919 = ({ Value t29061; t29061 = ({ const Value t29062 = d_16918; if (t29062.none()) goto L29060; get(t29062, NM(1218), SITE(19004)); }); L29060: t29061; });
if (((!truthy(c2_16919) || !truthy(({ const Value t29063 = global(NM(1041), SITE(19005)); ({ const Value t29064[] = {get(c2_16919, NM(1219), SITE(19006))}; invoke(t29063, NM(1220), SITE(19007), t29064, uint32_t(1)); }); }))) || !truthy(({ const Value t29065 = global(NM(1041), SITE(19008)); ({ const Value t29066[] = {get(c2_16919, NM(1221), SITE(19009))}; invoke(t29065, NM(1220), SITE(19010), t29066, uint32_t(1)); }); })))) {
return null;
}
Value k_16920 = get(c2_16919, NM(1221), SITE(19011)); double i_16922 = (num(f1750(get(c2_16919, NM(1222), SITE(19012)))) * 4.0);
Value least_16923 = ({ const Value t29067 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16920); truthy(t29067) ? t29067 : Value(0.0); }); Value rain2_16924 = ({ const Value t29068[] = {Value(Jmax(num(least_16923), ((i_16922 > 0.1) ? Jpow((i_16922 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_220, undefined, t29068, uint32_t(1)); }); Value w_16925 = f1750(get(c2_16919, NM(1245), SITE(19013))); Value see3_16926 = (truthy(({ const Value t29069 = global(NM(1041), SITE(19015)); ({ const Value t29070[] = {get(c2_16919, NM(1246), SITE(19016))}; invoke(t29069, NM(1220), SITE(19017), t29070, uint32_t(1)); }); })) ? get(c2_16919, NM(1246), SITE(19014)) : Value(20000.0));
Value fog_16927 = (((equal(k_16920, Value(45.0)) || equal(k_16920, Value(48.0))) || less(see3_16926, Value(1000.0), 0)) ? ({ const Value t29071[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16926)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_220, undefined, t29071, uint32_t(1)); }) : Value(((less(see3_16926, Value(5000.0), 0) && less(rain2_16924, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16928 = (num(f1750(get(c2_16919, NM(1247), SITE(19018)))) / 100.0); double lo_16929 = (truthy(({ const Value t29072 = global(NM(1041), SITE(19020)); ({ const Value t29073[] = {get(c2_16919, NM(1248), SITE(19021))}; invoke(t29072, NM(1220), SITE(19022), t29073, uint32_t(1)); }); })) ? (num(get(c2_16919, NM(1248), SITE(19019))) / 100.0) : cc_16928); double mi_16930 = (num(f1750(get(c2_16919, NM(1249), SITE(19023)))) / 100.0); double hi_16931 = (num(f1750(get(c2_16919, NM(1250), SITE(19024)))) / 100.0); double open11_16932 = (1.0 - Jmax(lo_16929, (0.8 * mi_16930)));
return made(SHAPE(328), {Value(lo_16929), Value(mi_16930), Value(hi_16931), ({ const Value t29074[] = {Value(((1.1 * open11_16932) + 0.1))}; call(G.clamp4_220, undefined, t29074, uint32_t(1)); }), ({ const Value t29075[] = {Value(((1.15 * open11_16932) + 0.08))}; call(G.clamp4_220, undefined, t29075, uint32_t(1)); }), Value(cc_16928), rain2_16924, Value(((equal(k_16920, Value(96.0)) || equal(k_16920, Value(99.0))) ? 0.6 : 0.0)), fog_16927, w_16925, ({ const Value t29076[] = {Value(((num(f1750(get(c2_16919, NM(1257), SITE(19025)))) - num(w_16925)) / 10.0))}; call(G.clamp4_220, undefined, t29076, uint32_t(1)); }), Value(({ Value t29077 = f1750(get(c2_16919, NM(1258), SITE(19026))); (num(t29077) * G.RAD5_1439); })), Value((less(k_16920, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16919, NM(1219), SITE(19027)), f1750(get(d_16918, NM(1255), SITE(19028))), (less(see3_16926, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29078[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16926)))) / 2.6))}; call(G.clamp4_220, undefined, t29078, uint32_t(1)); })), k_16920});
}
// function 57177
Value w2084(const Call& c) { (void)c;     Value q2_19753 = c[0]; 
return Value(equal(get(q2_19753, NM(56), SITE(23080)), TX(52)));
}
// shade8 57230
Value f2091(Value x2_19783, Value y2_19784, Value W8_19785, Box* L3_18623, Box* SOFT8_18626, Box* c2_18566, double m3_19769) { Globals& G = *now_; 
if (less(get(L3_18623->v, NM(262), SITE(23217)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36222 = c2_18566->v; ({ const Value t36221 = ({ const Value t36218[] = {G.BLACK7_1702, ({ const Value t36219[] = {Value(({ double t36220 = (0.3 * num(get(L3_18623->v, NM(262), SITE(23218)))); (t36220 * num(get(SOFT8_18626->v, NM(32), SITE(23219)))); })), Value(5.0)}; call(G.each_357, undefined, t36219, uint32_t(2)); })}; call(G.css2_1625, undefined, t36218, uint32_t(2)); }); set(t36222, NM(25), t36221, SITE(23220)); t36221; }); });
{ double e_19786 = 0.0;
for (; (e_19786 < 5.0); (e_19786 = (e_19786 + 1.0))) {
{
double k2_19787 = (0.55 + (0.2 * e_19786));
(void)({ const Value t36224 = c2_18566->v; invoke(t36224, NM(159), SITE(23221), nullptr, uint32_t(0)); });
(void)({ const Value t36225 = c2_18566->v; ({ const Value t36226[] = {x2_19783, y2_19784, Value(((num(W8_19785) * m3_19769) * k2_19787)), Value((Jmax(1.0, ((num(W8_19785) * m3_19769) * 0.09)) * k2_19787)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36225, NM(160), SITE(23222), t36226, uint32_t(7)); }); });
(void)({ const Value t36227 = c2_18566->v; invoke(t36227, NM(161), SITE(23223), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19769 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18623, SOFT8_18626, c2_18566, m3_19769)); }
// get 55037
Value w2244(const Call& c) { (void)c;   Box* moves_20749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20749->v = Value(true));
return time_18581->v;
}
// alone 59112
bool f2343(Value q2_21296, Value marks5_21254, double per_21249) { 
return (less(get(q2_21296, NM(126), SITE(25167)), Value(4.0), 3) || !truthy(({ const Value t39323 = marks5_21254; ({ const Value t39324[] = {Value(function(w2344, "", 1, {q2_21296, Value(per_21249)}, 2))}; invoke(t39323, NM(55), SITE(25168), t39324, uint32_t(1)); }); })));
}
// function 62588
Value w2432(const Call& c) { (void)c;   const Value c2_21791 = c.fn->held_()[0]; const double d_21809 = num(c.fn->held_()[1]);  Value p_21810 = c[0]; Value i_21811 = c[1]; 
return ({ const Value t40356 = c2_21791; const Value t40357 = element(t40356, (truthy(i_21811) ? TX(102) : TX(103))); ({ const Value t40358[] = {element(p_21810, 0.0), Value((num(element(p_21810, 1.0)) - d_21809))}; call(t40357, t40356, t40358, uint32_t(2)); }); });
}
// function 64507
Value w2516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22410 = c.fn->held_()[0];  Value q2_22413 = c[0]; 
return ({ const Value t41551[] = {K_22410, q2_22413}; call(G.typeOf_1983, undefined, t41551, uint32_t(2)); });
}
// function 64631
Value w2524(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22419 = c.fn->held_()[0];  Value K3_22463 = c[0]; Value P15_22464 = c[1]; 
return ({ const Value t41746 = P15_22464; ({ const Value t41747[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41748 = K3_22463; ({ const Value t41749[] = {({ const Value t41750 = K3_22463; ({ const Value t41751[] = {({ const Value t41752 = get(K3_22463, NM(171), SITE(26650)); ({ const Value t41753[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41752, NM(267), SITE(26651), t41753, uint32_t(1)); }); }), ({ const Value t41754[] = {K3_22463, Value(double(i32(num(i_22419)) & i32(7.0))), Value(11.0)}; call(G.hue2_1973, undefined, t41754, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22463, NM(171), SITE(26652)), NM(203), SITE(26653))))))}; invoke(t41750, NM(234), SITE(26654), t41751, uint32_t(3)); }); })}; invoke(t41748, NM(233), SITE(26655), t41749, uint32_t(1)); }); })}; invoke(t41746, NM(82), SITE(26656), t41747, uint32_t(5)); }); });
}
// tinhouse 69997
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value K_22927 = c[0]; Value P14_22928 = c[1]; Value mat5_22929 = c[2]; Value s2_22930 = c[3]; Value t42795 = c[4]; if (t42795.undef()) t42795 = Value(object()); const Value t42796 = t42795; needObject(t42796); Value t42797 = get(t42796, NM(7), SITE(27312)); if (t42797.undef()) t42797 = Value(0.0); Value x_22931 = t42797; Value t42798 = get(t42796, NM(4), SITE(27313)); if (t42798.undef()) t42798 = Value(7.0); Value w_22932 = t42798; Value t42799 = get(t42796, NM(182), SITE(27314)); if (t42799.undef()) t42799 = Value(2.6); Value h4_22933 = t42799; Value t42800 = get(t42796, NM(341), SITE(27315)); if (t42800.undef()) t42800 = ({ Value t42802 = G.STRONG_2149; element(t42802, double(i32((num(({ const Value t42801[] = {s2_22930, Value(1.0)}; call(G.hash_224, undefined, t42801, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22934 = t42800; Value roof4_22935 = get(t42796, NM(249), SITE(27316)); Value t42803 = get(t42796, NM(204), SITE(27317)); if (t42803.undef()) t42803 = Value(0.0); Value lit6_22936 = t42803; Value t42804 = get(t42796, NM(1541), SITE(27318)); if (t42804.undef()) t42804 = Value(less(({ const Value t42805[] = {s2_22930, Value(2.0)}; call(G.hash_224, undefined, t42805, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22937 = t42804; 
Value rc_22939 = ({ const Value t42807 = roof4_22935; truthy(t42807) ? t42807 : ({ Value t42806 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t42806, double(i32((num(f2597(3.0, s2_22930)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t42808 = P14_22928; ({ const Value t42809[] = {x_22931, Value(0.0), w_22932, h4_22933, ({ const Value t42810[] = {wall4_22934}; call(mat5_22929, undefined, t42810, uint32_t(1)); })}; invoke(t42808, NM(82), SITE(27319), t42809, uint32_t(5)); }); });
if (truthy(({ const Value t42811[] = {P14_22928}; call(G.all2_2153, undefined, t42811, uint32_t(1)); }))) {
(void)({ const Value t42812 = P14_22928; ({ const Value t42813[] = {x_22931, Value(0.0), w_22932, Value(0.45), ({ const Value t42814 = K_22927; ({ const Value t42815[] = {G.BLACK9_2148, Value(0.16)}; invoke(t42814, NM(233), SITE(27320), t42815, uint32_t(2)); }); }), Value(false)}; invoke(t42812, NM(82), SITE(27321), t42813, uint32_t(6)); }); });
}
(void)f2598((num(w_22932) * 0.12), 11.0, K_22927, P14_22928, x_22931, mat5_22929, s2_22930, lit6_22936);
if (less(w_22932, Value(6.0), 1)) {
(void)f2598((num(w_22932) * 0.72), 12.0, K_22927, P14_22928, x_22931, mat5_22929, s2_22930, lit6_22936);
}
(void)({ const Value t42816 = P14_22928; ({ const Value t42817[] = {add(x_22931, Value((num(w_22932) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t42818[] = {({ Value t42819 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t42819, double(i32((num(f2597(5.0, s2_22930)) * 3.0)) | i32(0.0))); })}; call(mat5_22929, undefined, t42818, uint32_t(1)); })}; invoke(t42816, NM(82), SITE(27322), t42817, uint32_t(5)); }); });
(void)({ const Value t42820 = P14_22928; ({ const Value t42821[] = {listed({listed({Value((num(x_22931) - 0.4)), Value((num(h4_22933) - 0.05))}), listed({add(x_22931, Value(0.5)), add(h4_22933, Value(1.15))}), listed({Value((num(add(x_22931, w_22932)) - 0.5)), add(h4_22933, Value(1.15))}), listed({add(add(x_22931, w_22932), Value(0.4)), Value((num(h4_22933) - 0.05))})}), ({ const Value t42822[] = {rc_22939}; call(mat5_22929, undefined, t42822, uint32_t(1)); })}; invoke(t42820, NM(245), SITE(27323), t42821, uint32_t(2)); }); });
if (truthy(({ const Value t42823[] = {P14_22928}; call(G.all2_2153, undefined, t42823, uint32_t(1)); }))) {
{
Value l_22944 = Value(array());
{ double a2_22945 = 1.0;
for (; less(Value(a2_22945), w_22932, 0); (void)(a2_22945 = (a2_22945 + 0.7))) {
(void)({ const Value t42825 = l_22944; ({ const Value t42826[] = {listed({listed({add(x_22931, Value(a2_22945)), h4_22933}), listed({add(x_22931, ({ const Value t42827[] = {Value(0.5), Value((num(w_22932) - 0.5)), Value((a2_22945 / num(w_22932)))}; call(G.mix3_221, undefined, t42827, uint32_t(3)); })), add(h4_22933, Value(1.1))})})}; invoke(t42825, NM(2), SITE(27324), t42826, uint32_t(1)); }); });
} }
(void)({ const Value t42828 = P14_22928; ({ const Value t42829[] = {l_22944, ({ const Value t42830 = K_22927; ({ const Value t42831[] = {G.BLACK9_2148, Value(0.17)}; invoke(t42830, NM(233), SITE(27325), t42831, uint32_t(2)); }); }), Value(0.6)}; invoke(t42828, NM(246), SITE(27326), t42829, uint32_t(3)); }); });
if (less(f2597(6.0, s2_22930), Value(0.5), 0)) {
(void)({ const Value t42832 = P14_22928; ({ const Value t42833[] = {listed({listed({add(x_22931, Value((num(w_22932) * 0.3))), add(h4_22933, Value(0.5))}), listed({add(x_22931, Value((num(w_22932) * 0.34))), add(h4_22933, Value(0.85))}), listed({add(x_22931, Value((num(w_22932) * 0.46))), add(h4_22933, Value(0.8))}), listed({add(x_22931, Value((num(w_22932) * 0.42))), add(h4_22933, Value(0.45))})}), ({ const Value t42834 = K_22927; ({ const Value t42835[] = {G.BLACK9_2148, Value(0.14)}; invoke(t42834, NM(233), SITE(27327), t42835, uint32_t(2)); }); }), Value(false)}; invoke(t42832, NM(245), SITE(27328), t42833, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22937)) {
{
(void)({ const Value t42836 = P14_22928; ({ const Value t42837[] = {listed({listed({Value((num(x_22931) - 0.3)), Value((num(h4_22933) - 0.3))}), listed({add(x_22931, Value(0.1)), add(h4_22933, Value(0.15))}), listed({Value((num(add(x_22931, w_22932)) - 0.1)), add(h4_22933, Value(0.15))}), listed({add(add(x_22931, w_22932), Value(0.3)), Value((num(h4_22933) - 0.3))})}), ({ const Value t42838[] = {rc_22939}; call(mat5_22929, undefined, t42838, uint32_t(1)); })}; invoke(t42836, NM(245), SITE(27329), t42837, uint32_t(2)); }); });
(void)({ const Value t42839 = P14_22928; ({ const Value t42840[] = {({ const Value t42841 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42842[] = {Value(function(w2599, "", 1, {x_22931, w_22932, h4_22933}, 2))}; invoke(t42841, NM(16), SITE(27330), t42842, uint32_t(1)); }); }), ({ const Value t42843[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22929, undefined, t42843, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22928, NM(235), SITE(27331))))))}; invoke(t42839, NM(246), SITE(27332), t42840, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72241
Value w2679(const Call& c) { (void)c;   const double X_23607 = num(c.fn->held_()[0]);  Value q2_23619 = c[0]; 
return Value(((equal(get(q2_23619, NM(56), SITE(28193)), TX(52)) && less(Value(X_23607), add(get(q2_23619, NM(77), SITE(28194)), Value(70.0)), 1)) && (X_23607 < (num(get(q2_23619, NM(75), SITE(28195))) - 90.0))));
}
// function 75569
Value w2796(const Call& c) { (void)c;   const double X_24528 = num(c.fn->held_()[0]);  Value q2_24530 = c[0]; 
return Value((equal(get(q2_24530, NM(85), SITE(29413)), TX(1998)) && (std::fabs((num(get(q2_24530, NM(77), SITE(29414))) - X_24528)) < 78.0)));
}
// function 77637
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25274 = c.fn->held_()[0]; const Value y_25275 = c.fn->held_()[1]; const double m3_25265 = num(c.fn->held_()[2]); const Value ink_25269 = c.fn->held_()[3];  Value K2_25280 = c[0]; 
return ({ const Value t47757[] = {K2_25280, x_25274, y_25275, Value(m3_25265), ink_25269}; call(G.pen5_2238, undefined, t47757, uint32_t(5)); });
}
// function 77662
Value w2879(const Call& c) { (void)c;   const Value K_25297 = c.fn->held_()[0];  Value q2_25300 = c[0]; 
return Value(((equal(get(q2_25300, NM(56), SITE(30194)), TX(52)) && ({ double t47822 = (num(get(q2_25300, NM(77), SITE(30195))) - 700.0); less(Value(t47822), get(K_25297, NM(77), SITE(30196)), 0); })) && ({ Value t47823 = add(get(q2_25300, NM(75), SITE(30197)), Value(700.0)); less(t47823, get(K_25297, NM(77), SITE(30198)), 1); })));
}
// function 83353
Value w2917(const Call& c) { (void)c;   const Value f3_25743 = c.fn->held_()[0];  Value c2_25744 = c[0]; Value dim12_25745 = c[1]; Value x02_25746 = c[2]; Value q2_25747 = c[3]; 
(void)({ const Value t48677 = c2_25744; ({ const Value t48678[] = {Value((-num(x02_25746))), Value(0.0)}; invoke(t48677, NM(180), SITE(30758), t48678, uint32_t(2)); }); });
(void)({ const Value t48679[] = {c2_25744, dim12_25745, Value(function(w2918, "", 2, {dim12_25745, c2_25744}, 2)), q2_25747}; call(f3_25743, undefined, t48679, uint32_t(4)); });
return undefined;
}
// scene 88762
Value f3025(Value K_26680, Value Q2_26681, Value U2_26682, Value what_26683, double X_26684, double z_26685, Value r_26686, Value i_26687, Value kiosk2_26688) { Globals& G = *now_; 
double m3_26689 = ({ Value t50924 = get(K_26680, NM(181), SITE(32017)); (num(t50924) / num(add(Value(z_26685), get(K_26680, NM(285), SITE(32018))))); }); Value P14_26690 = ({ const Value t50925[] = {K_26680, ({ const Value t50926 = K_26680; ({ const Value t50927[] = {Value(X_26684), Value(z_26685)}; invoke(t50926, NM(296), SITE(32019), t50927, uint32_t(2)); }); }), ({ const Value t50928 = K_26680; ({ const Value t50929[] = {add(({ const Value t50930 = Q2_26681; ({ const Value t50931[] = {Value(X_26684)}; invoke(t50930, NM(364), SITE(32020), t50931, uint32_t(1)); }); }), Value(0.3)), Value(z_26685)}; invoke(t50928, NM(297), SITE(32021), t50929, uint32_t(2)); }); }), Value(m3_26689), ({ const Value t50932 = K_26680; ({ const Value t50933[] = {({ const Value t50934 = K_26680; ({ const Value t50935[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26680, NM(171), SITE(32022)), NM(203), SITE(32023))}; invoke(t50934, NM(234), SITE(32024), t50935, uint32_t(3)); }); }), Value(0.6)}; invoke(t50932, NM(233), SITE(32025), t50933, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50925, uint32_t(5)); });
(void)({ const double t50936 = 0.8; set(get(K_26680, NM(128), SITE(32026)), NM(162), Value(t50936), SITE(32027)); t50936; });
Value col_26692 = Value(function(w3027, "col", 1, {K_26680}, 2));
Value E2_26693 = made(SHAPE(462), {K_26680, Q2_26681, U2_26682, Value(X_26684), Value(z_26685), r_26686, i_26687, get(K_26680, NM(123), SITE(32028)), get(U2_26682, NM(921), SITE(32029)), Value((less(get(K_26680, NM(102), SITE(32030)), Value(6.8), 1) && less(get(K_26680, NM(102), SITE(32031)), Value(21.2), 0))), Value(m3_26689), P14_26690, col_26692, Value(function(w3029, "who", 2, {K_26680, Value(X_26684), Value(z_26685), Q2_26681, i_26687}, 2)), Value(function(w3030, "fig", 3, {K_26680, Value(z_26685), Q2_26681, i_26687}, 2)), Value(function(w3031, "put", 5, {U2_26682, Value(X_26684), Value(z_26685)}, 2)), Value(function(w3033, "tree", 5, {U2_26682, Value(X_26684), Value(z_26685)}, 2)), Value(function(w3034, "kiosk", 1, {U2_26682, Value(X_26684), Value(z_26685), kiosk2_26688}, 2))});
(void)({ const Value t50937 = G.ITEMS_2727; const Value t50938 = element(t50937, what_26683); ({ const Value t50939[] = {E2_26693}; call(t50938, t50937, t50939, uint32_t(1)); }); });
return undefined;
}
// columns 88967
Value f3051(Value K_26843, Value Q2_26844, double z_26845, Value o_26846) { Globals& G = *now_; 
const Value t51230 = listOf(({ const Value t51229[] = {K_26843, Value(z_26845), Value(50.0)}; call(G.span3_2737, undefined, t51229, uint32_t(3)); })); Value x02_26847 = element(t51230, 0.0); Value x12_26848 = element(t51230, 1.0); double h4_26849 = Jround(num(({ const Value t51231 = Q2_26844; ({ const Value t51232[] = {Value(z_26845)}; invoke(t51231, NM(13), SITE(32240), t51232, uint32_t(1)); }); })));
{ double i_26850 = std::floor((num(x02_26847) / num(get(o_26846, NM(1599), SITE(32241)))));
for (; ({ double t51234 = i_26850; (t51234 <= std::ceil((num(x12_26848) / num(get(o_26846, NM(1599), SITE(32242)))))); }); (i_26850 = (i_26850 + 1.0))) {
{
double X_26851 = ({ double t51237 = ({ double t51236 = (i_26850 + 0.5); (t51236 + (0.3 * (num(({ const Value t51235[] = {get(Q2_26844, NM(106), SITE(32243)), Value(7150.0), Value(double(i32(z_26845) | i32(0.0))), Value(i_26850)}; call(G.hash_224, undefined, t51235, uint32_t(4)); })) - 0.5))); }); (t51237 * num(get(o_26846, NM(1599), SITE(32244)))); });
if ((({ Value t51240 = ({ const Value t51238[] = {get(Q2_26844, NM(106), SITE(32245)), Value(7151.0), Value(double(i32(z_26845) | i32(0.0))), Value(i_26850)}; call(G.hash_224, undefined, t51238, uint32_t(4)); }); less(t51240, ({ const Value t51239 = get(o_26846, NM(60), SITE(32246)); !t51239.none() ? t51239 : Value(0.6); }), 1); }) || less(({ const Value t51241 = Q2_26844; ({ const Value t51242[] = {Value(X_26851), Value(z_26845)}; invoke(t51241, NM(1595), SITE(32247), t51242, uint32_t(2)); }); }), Value((h4_26849 * 0.8)), 0))) {
continue;
}
Value D9_26852 = ({ double t51244 = double(i32((num(({ const Value t51243[] = {get(Q2_26844, NM(106), SITE(32248)), Value(7152.0), Value(i_26850)}; call(G.hash_224, undefined, t51243, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3039(Q2_26844, Value((z_26845 + 2.0)), t51244, made(SHAPE(466), {TX(2112), listed({Value(h4_26849), Value(h4_26849)})})); });
(void)f3041(K_26843, Q2_26844, D9_26852, Value(X_26851), Value(z_26845), ({ const Value t51245 = Q2_26844; ({ const Value t51246[] = {Value(X_26851)}; invoke(t51245, NM(364), SITE(32249), t51246, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// sparks 89649
Value f3139(Value K_27308, Value P14_27309, double x_27310, double y_27311, Value m3_27312, Value k_27313, double n3_27314) { if (missing(n3_27314)) n3_27314 = 16.0; 
const Value t52359 = K_27308; needObject(t52359); Value c2_27315 = get(t52359, NM(128), SITE(32933)); Value time_27316 = get(t52359, NM(123), SITE(32934));
(void)({ const double t52360 = Jmax(1.0, (0.05 * num(m3_27312))); set(c2_27315, NM(162), Value(t52360), SITE(32935)); t52360; });
{ double i_27317 = 0.0;
for (; (i_27317 < n3_27314); (i_27317 = (i_27317 + 1.0))) {
{
const Value t52362 = listOf(f59(time_27316, Value(0.55), Value(i_27317), k_27313)); Value u_27318 = element(t52362, 0.0); Value r_27319 = element(t52362, 1.0); double T4_27320 = (num(u_27318) * 2.2); double v_27321 = (1.4 + (2.6 * num(({ const Value t52363[] = {Value(1.0)}; call(r_27319, undefined, t52363, uint32_t(1)); })))); double a2_27322 = (0.3 + (1.5 * num(({ const Value t52364[] = {Value(2.0)}; call(r_27319, undefined, t52364, uint32_t(1)); })))); double X_27323 = (x_27310 - ((std::cos(a2_27322) * v_27321) * T4_27320)); double Y_27324 = ((y_27311 + ((std::sin(a2_27322) * v_27321) * T4_27320)) - ((0.81 * T4_27320) * T4_27320));
if ((Y_27324 < 0.05)) {
continue;
}
(void)({ const Value t52369 = ({ const Value t52365 = K_27308; ({ const Value t52366[] = {({ const Value t52367 = K_27308; ({ const Value t52368[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27318}; invoke(t52367, NM(234), SITE(32936), t52368, uint32_t(3)); }); }), Value((1.0 - (num(u_27318) * 0.8)))}; invoke(t52365, NM(233), SITE(32937), t52366, uint32_t(2)); }); }); set(c2_27315, NM(25), t52369, SITE(32938)); t52369; });
(void)({ const Value t52370 = c2_27315; ({ const Value t52371[] = {({ const Value t52372 = P14_27309; ({ const Value t52373[] = {Value(X_27323)}; invoke(t52372, NM(83), SITE(32939), t52373, uint32_t(1)); }); }), ({ const Value t52374 = P14_27309; ({ const Value t52375[] = {Value(Y_27324)}; invoke(t52374, NM(241), SITE(32940), t52375, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27312)))), Value(Jmax(1.3, (0.07 * num(m3_27312))))}; invoke(t52370, NM(44), SITE(32941), t52371, uint32_t(4)); }); });
}
} }
return undefined;
}
// picture2 90621
Value f3244(Value E2_28001, Value key7_28002, double w_28003, double h4_28004, Value draw4_28005) { Globals& G = *now_; 
Value q2_28006 = ({ const Value t54031 = G.pics2_2792; ({ const Value t54032[] = {key7_28002}; invoke(t54031, NM(176), SITE(33976), t54032, uint32_t(1)); }); });
if (!truthy(q2_28006)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2792, NM(177), SITE(33977)), Value(14.0), 1)) {
(void)({ const Value t54033 = G.pics2_2792; ({ const Value t54034[] = {get(({ const Value t54036 = ({ const Value t54035 = G.pics2_2792; invoke(t54035, NM(442), SITE(33978), nullptr, uint32_t(0)); }); invoke(t54036, NM(494), SITE(33979), nullptr, uint32_t(0)); }), NM(495), SITE(33980))}; invoke(t54033, NM(496), SITE(33981), t54034, uint32_t(1)); }); });
}
double D9_28007 = Jmin(3.0, Jmax(1.0, num(({ const Value t54037 = get(global(NM(1109), SITE(33982)), NM(1110), SITE(33983)); truthy(t54037) ? t54037 : Value(1.0); })))); Value el2_28008 = ({ const Value t54038 = global(NM(5), SITE(33984)); ({ const Value t54039[] = {TX(18)}; invoke(t54038, NM(39), SITE(33985), t54039, uint32_t(1)); }); });
(void)({ const double t54040 = std::ceil((w_28003 * D9_28007)); set(el2_28008, NM(27), Value(t54040), SITE(33986)); t54040; });
(void)({ const double t54041 = std::ceil((h4_28004 * D9_28007)); set(el2_28008, NM(40), Value(t54041), SITE(33987)); t54041; });
Value g_28009 = ({ const Value t54042 = el2_28008; ({ const Value t54043[] = {TX(19)}; invoke(t54042, NM(41), SITE(33988), t54043, uint32_t(1)); }); });
if (!truthy(g_28009)) {
return null;
}
(void)({ const Value t54044 = g_28009; ({ const Value t54045[] = {Value(D9_28007), Value(D9_28007)}; invoke(t54044, NM(155), SITE(33989), t54045, uint32_t(2)); }); });
(void)({ const Value t54046 = g_28009; ({ const Value t54047[] = {Value((w_28003 / 2.0)), Value((h4_28004 / 2.0))}; invoke(t54046, NM(180), SITE(33990), t54047, uint32_t(2)); }); });
(void)({ const Value t54048 = TX(82); set(g_28009, NM(156), t54048, SITE(33991)); t54048; });
(void)({ const Value t54049[] = {g_28009}; call(draw4_28005, undefined, t54049, uint32_t(1)); });
(void)({ const Value t54050 = G.pics2_2792; ({ const Value t54051[] = {key7_28002, (q2_28006 = el2_28008)}; invoke(t54050, NM(179), SITE(33992), t54051, uint32_t(2)); }); });
}
}
return q2_28006;
}
// lightOn 90648
Value f3246(Value E2_28021, double az_28022, double el2_28023, Value body3_28024) { Globals& G = *now_; 
Value s2_28025 = ({ const Value t54062 = body3_28024; truthy(t54062) ? t54062 : get(get(E2_28021, NM(321), SITE(34007)), NM(262), SITE(34008)); }); double da_28026 = (num(get(s2_28025, NM(327), SITE(34009))) - az_28022); double x_28027 = (std::cos(num(get(s2_28025, NM(324), SITE(34010)))) * std::sin(da_28026)); double z_28028 = (std::cos(num(get(s2_28025, NM(324), SITE(34011)))) * std::cos(da_28026)); double y_28029 = std::sin(num(get(s2_28025, NM(324), SITE(34012)))); double up6_28030 = ((y_28029 * std::cos(el2_28023)) - (z_28028 * std::sin(el2_28023))); double to_28031 = ((y_28029 * std::sin(el2_28023)) + (z_28028 * std::cos(el2_28023)));
return listed({Value(({ double t54063 = (Jround(((std::atan2((-up6_28030), x_28027) / G.TAU48_2782) * 40.0)) / 40.0); (t54063 * G.TAU48_2782); })), Value((Jround((num(({ const Value t54064[] = {Value(((1.0 - to_28031) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_220, undefined, t54064, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// rockRoof 91392
Value f3272(Value K_28365, Value q2_28366, double a2_28367, double b_28368) { Globals& G = *now_; 
const Value t54722 = K_28365; needObject(t54722); Value c2_28369 = get(t54722, NM(128), SITE(34394)); Value f3_28370 = get(t54722, NM(181), SITE(34395)); Value dz_28371 = get(t54722, NM(285), SITE(34396)); Value PX_28372 = get(t54722, NM(296), SITE(34397)); Value PY_28373 = get(t54722, NM(297), SITE(34398)); double m3_28374 = (num(f3_28370) / num(add(G.Z0_2803, dz_28371)));
(void)({ const Value t54723 = c2_28369; invoke(t54723, NM(159), SITE(34399), nullptr, uint32_t(0)); });
(void)({ const Value t54724 = c2_28369; ({ const Value t54725[] = {({ const Value t54726[] = {Value(a2_28367), G.Z0_2803}; call(PX_28372, undefined, t54726, uint32_t(2)); }), ({ const Value t54727[] = {({ Value t54728 = f3273(a2_28367, K_28365); add(t54728, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28373, undefined, t54727, uint32_t(2)); })}; invoke(t54724, NM(166), SITE(34400), t54725, uint32_t(2)); }); });
(void)({ const Value t54729 = c2_28369; ({ const Value t54730[] = {({ const Value t54731[] = {Value(b_28368), G.Z0_2803}; call(PX_28372, undefined, t54731, uint32_t(2)); }), ({ const Value t54732[] = {({ Value t54733 = f3273(b_28368, K_28365); add(t54733, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28373, undefined, t54732, uint32_t(2)); })}; invoke(t54729, NM(165), SITE(34401), t54730, uint32_t(2)); }); });
(void)({ const Value t54734 = c2_28369; ({ const Value t54735[] = {({ const Value t54736[] = {Value(b_28368), G.Z0_2803}; call(PX_28372, undefined, t54736, uint32_t(2)); }), ({ const Value t54737[] = {add(({ Value t54738 = f3273(b_28368, K_28365); add(t54738, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28373, undefined, t54737, uint32_t(2)); })}; invoke(t54734, NM(165), SITE(34402), t54735, uint32_t(2)); }); });
(void)({ const Value t54739 = c2_28369; ({ const Value t54740[] = {({ const Value t54741[] = {Value(a2_28367), G.Z0_2803}; call(PX_28372, undefined, t54741, uint32_t(2)); }), ({ const Value t54742[] = {add(({ Value t54743 = f3273(a2_28367, K_28365); add(t54743, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28373, undefined, t54742, uint32_t(2)); })}; invoke(t54739, NM(165), SITE(34403), t54740, uint32_t(2)); }); });
(void)({ const Value t54744 = c2_28369; invoke(t54744, NM(164), SITE(34404), nullptr, uint32_t(0)); });
(void)({ const Value t54746 = ({ const Value t54745[] = {K_28365, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2813, undefined, t54745, uint32_t(3)); }); set(c2_28369, NM(25), t54746, SITE(34405)); t54746; });
(void)({ const Value t54747 = c2_28369; invoke(t54747, NM(161), SITE(34406), nullptr, uint32_t(0)); });
(void)({ const Value t54750 = ({ const Value t54748 = K_28365; ({ const Value t54749[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54748, NM(233), SITE(34407), t54749, uint32_t(2)); }); }); set(c2_28369, NM(158), t54750, SITE(34408)); t54750; });
(void)({ const double t54751 = 1.0; set(c2_28369, NM(162), Value(t54751), SITE(34409)); t54751; });
(void)({ const Value t54752 = c2_28369; invoke(t54752, NM(163), SITE(34410), nullptr, uint32_t(0)); });
(void)({ const Value t54753 = c2_28369; invoke(t54753, NM(159), SITE(34411), nullptr, uint32_t(0)); });
{ double X_28377 = (std::ceil((a2_28367 / 3.0)) * 3.0);
for (; (X_28377 < b_28368); (void)(X_28377 = (X_28377 + 3.0))) {
{
(void)({ const Value t54755 = c2_28369; ({ const Value t54756[] = {({ const Value t54757[] = {Value(X_28377), G.Z0_2803}; call(PX_28372, undefined, t54757, uint32_t(2)); }), ({ const Value t54758[] = {add(({ Value t54759 = f3273(X_28377, K_28365); add(t54759, Value(G.H3_2805)); }), Value(0.5)), G.Z0_2803}; call(PY_28373, undefined, t54758, uint32_t(2)); })}; invoke(t54755, NM(166), SITE(34412), t54756, uint32_t(2)); }); });
(void)({ const Value t54760 = c2_28369; ({ const Value t54761[] = {({ const Value t54762[] = {Value((X_28377 + 0.6)), G.Z0_2803}; call(PX_28372, undefined, t54762, uint32_t(2)); }), ({ const Value t54763[] = {add(({ Value t54764 = f3273(X_28377, K_28365); add(t54764, Value(G.H3_2805)); }), Value(2.4)), G.Z0_2803}; call(PY_28373, undefined, t54763, uint32_t(2)); })}; invoke(t54760, NM(165), SITE(34413), t54761, uint32_t(2)); }); });
}
} }
(void)({ const Value t54767 = ({ const Value t54765 = K_28365; ({ const Value t54766[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54765, NM(233), SITE(34414), t54766, uint32_t(2)); }); }); set(c2_28369, NM(158), t54767, SITE(34415)); t54767; });
(void)({ const double t54768 = Jmax(1.0, (0.07 * m3_28374)); set(c2_28369, NM(162), Value(t54768), SITE(34416)); t54768; });
(void)({ const Value t54769 = c2_28369; invoke(t54769, NM(163), SITE(34417), nullptr, uint32_t(0)); });
return undefined;
}
// function 91502
Value w3281(const Call& c) { (void)c;   const Value K_28422 = c.fn->held_()[0]; const Value w_28431 = c.fn->held_()[1];   
return f3293(K_28422, w_28431);
}
// G16 91631
Value f3296(Value X_28532, Value K_28522) { 
return ({ const Value t55205 = get(K_28522, NM(119), SITE(34657)); ({ const Value t55206[] = {X_28532}; invoke(t55205, NM(40), SITE(34658), t55206, uint32_t(1)); }); });
}
// function 92850
Value w3339(const Call& c) { (void)c;     Value R4_28872 = c[0]; 
return Value((!truthy(get(R4_28872, NM(99), SITE(35108))) ? 1.0 : 0.0));
}
// function 94658
Value w3403(const Call& c) { (void)c;   const Value z_29310 = c.fn->held_()[0]; const Value world_29321 = c.fn->held_()[1];  Value q2_29361 = c[0]; 
return Value(((((equal(get(q2_29361, NM(56), SITE(35754)), TX(172)) && ({ Value t56986 = get(q2_29361, NM(108), SITE(35755)); less(t56986, Value((num(z_29310) * 0.8)), 3); })) && less(get(q2_29361, NM(108), SITE(35756)), Value(2000.0), 0)) && !truthy(({ const Value t56987 = get(get(world_29321, NM(78), SITE(35757)), NM(1426), SITE(35758)); ({ const Value t56988[] = {get(q2_29361, NM(85), SITE(35759))}; invoke(t56987, NM(57), SITE(35760), t56988, uint32_t(1)); }); }))) && !equal(get(q2_29361, NM(85), SITE(35761)), TX(2204))));
}
// function 95357
Value w3466(const Call& c) { (void)c;     Value v_29857 = c[0]; 
return Value((num(v_29857) * 0.85));
}
// function 95363
Value w3467(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.8));
}
// function 97013
Value w3617(const Call& c) { (void)c;   const double h4_30946 = num(c.fn->held_()[0]); const Value w_30949 = c.fn->held_()[1]; const Value K_30943 = c.fn->held_()[2]; const Value s2_30947 = c.fn->held_()[3]; const double a2_30945 = num(c.fn->held_()[4]); const Value P14_30944 = c.fn->held_()[5]; const Value f3_30948 = c.fn->held_()[6];  const Value t61200 = listOf(c[0]); Value q2_30952 = element(t61200, 0.0); Value L__30953 = element(t61200, 1.0); Value e_30954 = c[1]; 
double y_30955 = ((h4_30946 - 0.9) - (num(e_30954) * 1.5)); double d_30956 = ((1.0 - num(w_30949)) * 0.9); Value up6_30959 = Value(array()); Value lo_30960 = Value(array());
{ double i_30963 = 0.0;
for (; (i_30963 <= 6.0); (i_30963 = (i_30963 + 1.0))) {
{
double u_30964 = (i_30963 / 6.0); double k_30965 = ((0.46 * (1.0 - (0.55 * u_30964))) * (0.8 + (0.2 * num(w_30949))));
(void)({ const Value t61202 = up6_30959; ({ const Value t61203[] = {listed({Value(f3619(u_30964, a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618(u_30964, K_30943, e_30954, s2_30947, d_30956, L__30953)) + k_30965))})}; invoke(t61202, NM(2), SITE(37810), t61203, uint32_t(1)); }); });
(void)({ const Value t61204 = lo_30960; ({ const Value t61205[] = {listed({Value(f3619(u_30964, a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618(u_30964, K_30943, e_30954, s2_30947, d_30956, L__30953)) - k_30965))})}; invoke(t61204, NM(2), SITE(37811), t61205, uint32_t(1)); }); });
}
} }
(void)({ const Value t61206 = P14_30944; ({ const Value t61207[] = {({ Arr* t61208 = array(5); spread(t61208, up6_30959); t61208->push(listed({Value(f3619(1.12, a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618(1.0, K_30943, e_30954, s2_30947, d_30956, L__30953)) + 0.42))})); t61208->push(listed({Value(f3619(1.05, a2_30945, L__30953, w_30949)), Value((y_30955 + f3618(1.0, K_30943, e_30954, s2_30947, d_30956, L__30953)))})); t61208->push(listed({Value(f3619(1.12, a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618(1.0, K_30943, e_30954, s2_30947, d_30956, L__30953)) - 0.42))})); spread(t61208, ({ const Value t61209 = lo_30960; invoke(t61209, NM(201), SITE(37812), nullptr, uint32_t(0)); })); Value{t61208}; }), ({ const Value t61210[] = {q2_30952}; call(f3_30948, undefined, t61210, uint32_t(1)); })}; invoke(t61206, NM(245), SITE(37813), t61207, uint32_t(2)); }); });
(void)({ const Value t61211 = P14_30944; ({ const Value t61212[] = {Value(f3619(0.12, a2_30945, L__30953, w_30949)), Value(((y_30955 + f3618(0.12, K_30943, e_30954, s2_30947, d_30956, L__30953)) + 0.08)), Value(0.15), ({ const Value t61213[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30948, undefined, t61213, uint32_t(1)); }), Value(false)}; invoke(t61211, NM(231), SITE(37814), t61212, uint32_t(5)); }); });
if (less(get(P14_30944, NM(235), SITE(37815)), Value(4.0), 1)) {
(void)({ const Value t61214 = P14_30944; ({ const Value t61215[] = {({ const Value t61216 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61217[] = {Value(function(w3620, "", 1, {Value(y_30955), Value(a2_30945), L__30953, w_30949, K_30943, e_30954, s2_30947, Value(d_30956)}, 2))}; invoke(t61216, NM(16), SITE(37816), t61217, uint32_t(1)); }); }), ({ const Value t61218[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30948, undefined, t61218, uint32_t(1)); }), Value(0.8)}; invoke(t61214, NM(246), SITE(37817), t61215, uint32_t(3)); }); });
}
return undefined;
}
// strollers 98206
Value f3636(Value K_31100) { Globals& G = *now_; 
Value t_31101 = ({ const Value t61546[] = {K_31100}; call(G.hourOf_2951, undefined, t61546, uint32_t(1)); }); double G16_31102 = 3.6; const Value t61547 = K_31100; needObject(t61547); Value c2_31103 = get(t61547, NM(128), SITE(38004)); Value world_31104 = get(t61547, NM(119), SITE(38005)); Value d_31105 = ({ const Value t61548[] = {K_31100}; call(G.dayOf2_2950, undefined, t61548, uint32_t(1)); }); bool dress8_31106 = less(get(get(K_31100, NM(120), SITE(38006)), NM(103), SITE(38007)), Value(0.1), 0);
double any2_31107 = 0.0;
for (Walk t61549(listed({get(K_31100, NM(117), SITE(38008)), get(K_31100, NM(77), SITE(38009)), get(K_31100, NM(118), SITE(38010))})); t61549.next();) { Value X_31108 = t61549.now();
if (truthy(({ Value t61554 = G.CROWD_3124; element(t61554, ({ Value t61551; t61551 = ({ const Value t61553 = ({ const Value t61552[] = {K_31100, X_31108}; call(G.lookAt2_3019, undefined, t61552, uint32_t(2)); }); if (t61553.none()) goto L61550; get(t61553, NM(91), SITE(38011)); }); L61550: t61551; })); }))) {
(void)(any2_31107 = 1.0);
}
}
if (!truthy(any2_31107)) {
return undefined;
}
{ double row7_31109 = 0.0;
for (; (row7_31109 < 3.0); (row7_31109 = (row7_31109 + 1.0))) {
{ double i_31110 = std::floor(((num(get(K_31100, NM(117), SITE(38012))) - 26.0) / G16_31102)); double e_31111 = std::ceil((num(add(get(K_31100, NM(118), SITE(38013)), Value(26.0))) / G16_31102));
for (; (i_31110 <= e_31111); (i_31110 = (i_31110 + 1.0))) {
{
double s2_31112 = ({ double t61557 = (i_31110 * 3.0); (t61557 + row7_31109); }); Value h4_31113 = ({ const Value t61558[] = {Value(s2_31112), Value(71.0)}; call(G.hash_224, undefined, t61558, uint32_t(2)); }); double X02_31114 = (num(({ double t61560 = i_31110; add(Value(t61560), ({ const Value t61559[] = {Value(s2_31112), Value(72.0)}; call(G.hash_224, undefined, t61559, uint32_t(2)); })); })) * G16_31102); Value look7_31115 = ({ Value t61562; t61562 = ({ const Value t61564 = ({ const Value t61563[] = {K_31100, Value(X02_31114)}; call(G.lookAt2_3019, undefined, t61563, uint32_t(2)); }); if (t61564.none()) goto L61561; get(t61564, NM(91), SITE(38014)); }); L61561: t61562; }); Value n3_31116 = element(G.CROWD_3124, look7_31115);
if (!truthy(n3_31116)) {
continue;
}
Value on13_31117 = ({ const Value t61565[] = {Value((((({ double t61570 = (num(n3_31116) * num(({ const Value t61567 = ({ const Value t61566 = element(G.BUSY_3126, look7_31115); truthy(t61566) ? t61566 : G.DAYTIME_3127; }); ({ const Value t61568[] = {t_31101}; call(t61567, undefined, t61568, uint32_t(1)); }); }))); (t61570 * (1.0 - (0.45 * num(({ const Value t61569[] = {Value((num(get(get(K_31100, NM(120), SITE(38015)), NM(103), SITE(38016))) * 2.0))}; call(G.clamp4_220, undefined, t61569, uint32_t(1)); }))))); }) * 0.62) - num(h4_31113)) * 45.0))}; call(G.clamp4_220, undefined, t61565, uint32_t(1)); });
if ((((((less(on13_31117, Value(0.02), 0) || less(({ const Value t61571 = world_31104; ({ const Value t61572[] = {Value((X02_31114 - 24.0))}; invoke(t61571, NM(401), SITE(38017), t61572, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61573 = world_31104; ({ const Value t61574[] = {Value(X02_31114)}; invoke(t61573, NM(401), SITE(38018), t61574, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61575 = world_31104; ({ const Value t61576[] = {Value((X02_31114 + 24.0))}; invoke(t61575, NM(401), SITE(38019), t61576, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t61578; t61578 = ({ const Value t61580 = ({ const Value t61579[] = {K_31100, Value((X02_31114 - 25.0))}; call(G.lookAt2_3019, undefined, t61579, uint32_t(2)); }); if (t61580.none()) goto L61577; get(t61580, NM(91), SITE(38020)); }); L61577: t61578; }))) || !truthy(({ Value t61582; t61582 = ({ const Value t61584 = ({ const Value t61583[] = {K_31100, Value((X02_31114 + 25.0))}; call(G.lookAt2_3019, undefined, t61583, uint32_t(2)); }); if (t61584.none()) goto L61581; get(t61584, NM(91), SITE(38021)); }); L61581: t61582; })))) {
continue;
}
double dir_31118 = (less(({ const Value t61585[] = {Value(s2_31112), Value(73.0)}; call(G.hash_224, undefined, t61585, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_31119 = less(({ const Value t61586[] = {Value(s2_31112), Value(74.0)}; call(G.hash_224, undefined, t61586, uint32_t(2)); }), Value(0.14), 0); const Value t61590 = listOf((still12_31119 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t61587[] = {get(K_31100, NM(123), SITE(38022)), Value((0.8 + (0.75 * num(({ const Value t61588[] = {Value(s2_31112), Value(75.0)}; call(G.hash_224, undefined, t61588, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t61589[] = {Value(s2_31112), Value(76.0)}; call(G.hash_224, undefined, t61589, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3013, undefined, t61587, uint32_t(5)); }))); Value u_31120 = element(t61590, 0.0); Value a2_31121 = element(t61590, 1.0);
if (((num(a2_31121) * num(on13_31117)) < 0.03)) {
continue;
}
Value g_31122 = get(c2_31103, NM(45), SITE(38023)); double z_31123 = ({ double t61592 = (46.2 - (row7_31109 * 1.35)); (t61592 + (0.5 * num(({ const Value t61591[] = {Value(s2_31112), Value(77.0)}; call(G.hash_224, undefined, t61591, uint32_t(2)); })))); }); double X_31124 = (X02_31114 + (dir_31118 * num(u_31120))); bool pair3_31125 = (!still12_31119 && less(({ const Value t61593[] = {Value(s2_31112), Value(78.0)}; call(G.hash_224, undefined, t61593, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t61594 = ((num(g_31122) * num(a2_31121)) * num(on13_31117)); set(c2_31103, NM(45), Value(t61594), SITE(38024)); t61594; });

if (pair3_31125) {
(void)f3637((X_31124 - (dir_31118 * 0.75)), (s2_31112 + 50021.0), still12_31119, u_31120, look7_31115, dress8_31106, t_31101, K_31100, z_31123, d_31105, dir_31118);
}
(void)f3637(X_31124, s2_31112, still12_31119, u_31120, look7_31115, dress8_31106, t_31101, K_31100, z_31123, d_31105, dir_31118);
(void)({ const Value t61595 = g_31122; set(c2_31103, NM(45), t61595, SITE(38025)); t61595; });
}
} }
} }
return undefined;
}
// plot2 100903
Value f3651(Value sc_31257, Value X_31258, Value n3_31259, Value side7_31260) { Globals& G = *now_; 
Value w_31261 = get(sc_31257, NM(4), SITE(38152)); Value id_31262 = get(get(w_31261, NM(78), SITE(38153)), NM(49), SITE(38154)); Value T4_31263 = element(G.PLOTS_3202, id_31262); Value W8_31264 = ({ Value t61868; t61868 = ({ const Value t61869 = T4_31263; if (t61869.none()) goto L61867; element(t61869, element(G.Z4_3199, n3_31259)); }); L61867: t61868; });
if (((!truthy(W8_31264) || less(element(G.Z4_3199, n3_31259), Value(900.0), 1)) || less(({ const Value t61870 = w_31261; ({ const Value t61871[] = {X_31258, Value(function(w3652, "", 1, {}, 2))}; invoke(t61870, NM(302), SITE(38155), t61871, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_31265 = equal(id_31262, TX(70)); double k_31266 = (less(side7_31260, Value(0.0), 1) ? G.OTHER_3200 : 0.0); Value sd_31267 = get(w_31261, NM(106), SITE(38156));
Box* i_31268 = box(Value(std::floor((num(X_31258) / num(W8_31264)))));
if (less(({ const Value t61872[] = {w_31261, i_31268->v, W8_31264, n3_31259, Value(asia2_31265), Value(k_31266)}; call(G.cross2_3205, undefined, t61872, uint32_t(6)); }), X_31258, 1)) {
(i_31268->v = Value((num(i_31268->v) - 1.0)));
}

Value a2_31270 = ({ const Value t61873[] = {w_31261, i_31268->v, W8_31264, n3_31259, Value(asia2_31265), Value(k_31266)}; call(G.cross2_3205, undefined, t61873, uint32_t(6)); }); Value b_31271 = ({ const Value t61874[] = {w_31261, add(i_31268->v, Value(1.0)), W8_31264, n3_31259, Value(asia2_31265), Value(k_31266)}; call(G.cross2_3205, undefined, t61874, uint32_t(6)); });
if ((less(f3653(0.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259), Value((asia2_31265 ? 0.93 : 0.9)), 1) || less(({ const Value t61875 = get(sc_31257, NM(78), SITE(38157)); ({ const Value t61876[] = {X_31258, element(G.Z4_3199, n3_31259)}; invoke(t61875, NM(306), SITE(38158), t61876, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t61880 = listOf(({ const Value t61877 = (asia2_31265 ? G.crop_6267 : G.crop2_2956); ({ const Value t61878[] = {({ Value t61879 = get(sc_31257, NM(333), SITE(38159)); add(t61879, Value(((num(f3653(1.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)) - 0.5) * (asia2_31265 ? 34.0 : 16.0)))); })}; call(t61877, undefined, t61878, uint32_t(1)); }); })); Value c2_31272 = element(t61880, 0.0); Value u_31273 = element(t61880, 1.0);
if ((!asia2_31265 && less(f3653(7.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259), Value(0.1), 0))) {
(void)(c2_31272 = TX(2203));
}
Value q2_31274 = (equal(c2_31272, TX(2203)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_31272, TX(57)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_31272, TX(36)) ? ({ const Value t61881[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_31273))))}; call(G.mixc5_3201, undefined, t61881, uint32_t(3)); }) : (equal(c2_31272, TX(43)) ? (asia2_31265 ? ({ const Value t61882[] = {({ const Value t61883[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_31273}; call(G.mixc5_3201, undefined, t61883, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3653(3.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)) * 0.5))}; call(G.mixc5_3201, undefined, t61882, uint32_t(3)); }) : ({ const Value t61884[] = {({ const Value t61885[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t61886[] = {u_31273, Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t61886, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61885, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t61888 = (num(({ const Value t61887[] = {u_31273, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t61887, uint32_t(3)); })) * 0.7); (t61888 + (num(f3653(3.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)) * 0.12)); }))}; call(G.mixc5_3201, undefined, t61884, uint32_t(3)); })) : (equal(c2_31272, TX(1983)) ? (asia2_31265 ? ({ const Value t61889[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t61890[] = {add(u_31273, Value((0.3 * (num(f3653(3.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t61890, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61889, uint32_t(3)); }) : ({ const Value t61891[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t61892[] = {add(u_31273, Value((0.3 * (num(f3653(3.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t61892, uint32_t(3)); })}; call(G.mixc5_3201, undefined, t61891, uint32_t(3)); })) : (asia2_31265 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t61893[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3653(4.0, sd_31267, asia2_31265, i_31268, k_31266, n3_31259)}; call(G.mixc5_3201, undefined, t61893, uint32_t(3)); })))))));
return listed({(asia2_31265 ? ({ const Value t61894 = sc_31257; ({ const Value t61895[] = {f742(q2_31274, undefined)}; invoke(t61894, NM(350), SITE(38160), t61895, uint32_t(1)); }); }) : f742(q2_31274, undefined)), Value((equal(c2_31272, TX(57)) && less(get(sc_31257, NM(332), SITE(38161)), Value(0.35), 0))), a2_31270, b_31271});
}
// W8 100984
Value f3671(double a2_31392, double y_31393, double wide4_31359, Value seed2_31360) { 
return listed({Value((((a2_31392 * wide4_31359) * 0.33) + Jmod(num(seed2_31360), 97.0))), Value((y_31393 * 1.6))});
}
// A3 102360
Value f3781(Value f3_32360, Value o_32361, double y_32362, Value R3_32316, Value H6_32325, Value out10_32320) { 
Value z_32363 = ({ const Value t63479[] = {f3_32360, o_32361, Value(0.0)}; call(R3_32316, undefined, t63479, uint32_t(3)); });
return listed({element(z_32363, 0.0), Value(((num(H6_32325) - num(get(out10_32320, NM(8), SITE(38929)))) + y_32362)), element(z_32363, 2.0)});
}
// mid5 102381
Value f3785(Value z_32385, Value side7_32386, double c0_32376, Value sc_32367, Value b_32373, double turn5_32377) { 
return ({ Value t63536 = add(Value(c0_32376), ({ const Value t63534 = get(sc_32367, NM(78), SITE(38991)); ({ const Value t63535[] = {b_32373, z_32385, side7_32386}; invoke(t63534, NM(636), SITE(38992), t63535, uint32_t(3)); }); })); add(t63536, Value(f3784(z_32385, turn5_32377))); });
}
// function 104678
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32665 = num(c.fn->held_()[1]);  Value k_32668 = restArgs(c, 0); 
return ({ Arr* t64014 = array(3); t64014->push(i_32667->v); t64014->push(Value((640.0 + e_32665))); spread(t64014, k_32668); const Value t64014r = call(G.hash_224, undefined, t64014->a, uint32_t(t64014->n)); keep(t64014); t64014r; });
}
// function 104985
Value w3879(const Call& c) { (void)c;   const Value q2_32978 = c.fn->held_()[0]; const Value r_32979 = c.fn->held_()[1];  Value v_32982 = c[0]; 
return Value((({ double t64432 = (num(element(q2_32978, 1.0)) - num(v_32982)); (t64432 * (num(element(r_32979, 1.0)) - num(v_32982))); }) < 0.0));
}
// r 105434
Value f3916(double n4_33363, Value w_33354, Value i_33355) { Globals& G = *now_; 
return ({ const Value t65027[] = {get(w_33354, NM(106), SITE(39581)), Value(1471.0), ({ const Value t65028 = get(i_33355, NM(106), SITE(39582)); truthy(t65028) ? t65028 : Value(double(i32(num(get(i_33355, NM(77), SITE(39583)))) | i32(0.0))); }), Value(n4_33363)}; call(G.hash_224, undefined, t65027, uint32_t(4)); });
}
// depth 107215
Value f3934(Value s2_33461, Value H6_33462) { Globals& G = *now_; 
const Value t65384 = s2_33461; needObject(t65384); Value w_33463 = get(t65384, NM(4), SITE(40073)); Value h4_33464 = get(t65384, NM(182), SITE(40074)); Value r_33465 = get(t65384, NM(249), SITE(40075)); bool apex_33466 = (({ Value t65385 = get(s2_33461, NM(13), SITE(40076)); less(t65385, Value((0.3 * num(get(s2_33461, NM(450), SITE(40077))))), 0); }) && less(lengthOf(get(s2_33461, NM(221), SITE(40078)), SITE(40079)), Value(4.0), 1));
Value dome3_33467 = ({ const Value t65392 = ({ const Value t65389 = ({ const Value t65388 = ({ const Value t65386 = r_33465; !truthy(t65386) ? t65386 : get(r_33465, NM(15), SITE(40080)); }); !truthy(t65388) ? t65388 : Value(({ Value t65387 = get(r_33465, NM(182), SITE(40081)); less(t65387, Value((0.62 * num(get(r_33465, NM(4), SITE(40082))))), 0); })); }); !truthy(t65389) ? t65389 : Value(less(h4_33464, Value((1.4 * num(w_33463))), 1)); }); !truthy(t65392) ? t65392 : Value(({ Value t65391 = ({ const Value t65390[] = {Value((num(get(r_33465, NM(4), SITE(40083))) - num(w_33463)))}; call(G.abs10_3401, undefined, t65390, uint32_t(1)); }); less(t65391, Value((0.25 * num(w_33463))), 0); })); });
bool cone5_33468 = ((((((!truthy(r_33465) && !truthy(get(s2_33461, NM(1167), SITE(40084)))) && less(w_33463, Value(11.0), 0)) && less(h4_33464, Value((0.85 * num(w_33463))), 1)) && ({ Value t65393 = get(s2_33461, NM(13), SITE(40085)); less(t65393, Value((0.2 * num(w_33463))), 0); })) && less(lengthOf(get(s2_33461, NM(221), SITE(40086)), SITE(40087)), Value(9.0), 0)) && less(get(s2_33461, NM(161), SITE(40088)), Value(0.62), 0));
(void)({ const Value t65410 = (truthy(({ const Value t65409 = ({ const Value t65397 = ({ const Value t65395 = ({ const Value t65394 = get(s2_33461, NM(255), SITE(40089)); truthy(t65394) ? t65394 : dome3_33467; }); truthy(t65395) ? t65395 : Value(cone5_33468); }); truthy(t65397) ? t65397 : Value(((({ Value t65396 = get(H6_33462, NM(15), SITE(40090)); !equal(t65396, ({ 0.0; undefined; })); }) && less(h4_33464, get(H6_33462, NM(15), SITE(40091)), 3)) && less(w_33463, Value(200.0), 0))); }); truthy(t65409) ? t65409 : ({ const Value t65408 = ({ const Value t65406 = ({ const Value t65405 = ({ const Value t65399 = ({ const bool t65398 = !less(get(H6_33462, NM(15), SITE(40092)), h4_33464, 1); !t65398 ? Value(t65398) : get(s2_33461, NM(15), SITE(40093)); }); !truthy(t65399) ? t65399 : Value(!equal(get(s2_33461, NM(1711), SITE(40094)), TX(2414))); }); !truthy(t65405) ? t65405 : Value(({ Value t65404 = ({ const Value t65400[] = {Value(({ Value t65403 = ({ Value t65401 = get(s2_33461, NM(222), SITE(40095)); add(t65401, get(s2_33461, NM(223), SITE(40096))); }); (num(t65403) - (2.0 * num(({ const Value t65402[] = {get(s2_33461, NM(221), SITE(40097))}; call(G.middle2_3415, undefined, t65402, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65400, uint32_t(1)); }); less(t65404, Value((0.12 * num(w_33463))), 0); })); }); !truthy(t65406) ? t65406 : Value(!((equal(get(s2_33461, NM(1711), SITE(40098)), TX(61)) && less(w_33463, Value(14.0), 1)) && less(w_33463, Value((1.5 * num(h4_33464))), 1))); }); !truthy(t65408) ? t65408 : Value(({ Value t65407 = get(s2_33461, NM(13), SITE(40099)); less(t65407, Value((num(get(s2_33461, NM(450), SITE(40100))) * 1.05)), 0); })); }); })) ? TX(1857) : TX(2416)); set(s2_33461, NM(56), t65410, SITE(40101)); t65410; });
if (truthy(({ const bool t65413 = equal(get(s2_33461, NM(1711), SITE(40102)), TX(61)); !t65413 ? Value(t65413) : ({ const Value t65412 = get(H6_33462, NM(1716), SITE(40103)); truthy(t65412) ? t65412 : Value((((({ Value t65411 = get(s2_33461, NM(13), SITE(40104)); less(t65411, Value((1.03 * num(get(s2_33461, NM(450), SITE(40105))))), 1); }) && less(w_33463, Value((2.6 * num(h4_33464))), 1)) && less(w_33463, Value(5.0), 1)) && !truthy(r_33465))); }); }))) {
{
(void)({ const Value t65414 = TX(2417); set(s2_33461, NM(56), t65414, SITE(40106)); t65414; });
(void)({ const Value t65417 = ({ const Value t65416 = get(H6_33462, NM(860), SITE(40107)); truthy(t65416) ? t65416 : ({ const Value t65415[] = {Value((0.2 * num(w_33463))), Value(1.5), Value(34.0)}; call(G.clamp4_220, undefined, t65415, uint32_t(3)); }); }); set(s2_33461, NM(860), t65417, SITE(40108)); t65417; });
return undefined;
}
}
if (truthy(({ const bool t65428 = (!truthy(r_33465) && equal(get(s2_33461, NM(1711), SITE(40109)), TX(61))); !t65428 ? Value(t65428) : ({ const Value t65427 = ({ const Value t65425 = ({ const Value t65419 = ({ const Value t65418 = get(H6_33462, NM(1345), SITE(40110)); !truthy(t65418) ? t65418 : Value(less(h4_33464, get(H6_33462, NM(1345), SITE(40111)), 3)); }); !truthy(t65419) ? t65419 : Value(less(w_33463, Value(24.0), 1)); }); truthy(t65425) ? t65425 : ({ const Value t65424 = ({ const Value t65422 = ({ const Value t65421 = ({ const Value t65420[] = {get(s2_33461, NM(128), SITE(40112))}; call(G.green3_3408, undefined, t65420, uint32_t(1)); }); !truthy(t65421) ? t65421 : Value(less(w_33463, Value(30.0), 1)); }); !truthy(t65422) ? t65422 : Value(less(h4_33464, Value(4.0), 1)); }); !truthy(t65424) ? t65424 : Value(({ Value t65423 = get(s2_33461, NM(13), SITE(40113)); less(t65423, Value((0.93 * num(get(s2_33461, NM(450), SITE(40114))))), 0); })); }); }); truthy(t65427) ? t65427 : Value((((less(w_33463, Value(14.0), 1) && less(get(s2_33461, NM(161), SITE(40115)), Value(0.56), 0)) && ({ Value t65426 = get(s2_33461, NM(13), SITE(40116)); less(t65426, Value((0.12 * num(w_33463))), 0); })) && less(lengthOf(get(s2_33461, NM(221), SITE(40117)), SITE(40118)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t65429 = TX(631); set(s2_33461, NM(56), t65429, SITE(40119)); t65429; });
(void)({ const Value t65432 = ({ const Value t65431 = get(H6_33462, NM(860), SITE(40120)); truthy(t65431) ? t65431 : ({ const Value t65430[] = {Value((((less(get(s2_33461, NM(161), SITE(40121)), Value(0.56), 0) || (less(get(s2_33461, NM(161), SITE(40122)), Value(0.64), 0) && less(lengthOf(get(s2_33461, NM(221), SITE(40123)), SITE(40124)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_33463))), Value(10.0), Value(260.0)}; call(G.clamp4_220, undefined, t65430, uint32_t(3)); }); }); set(s2_33461, NM(860), t65432, SITE(40125)); t65432; });
return undefined;
}
}
if (equal(get(s2_33461, NM(56), SITE(40126)), TX(1857))) {
(void)({ const Value t65433 = w_33463; set(s2_33461, NM(860), t65433, SITE(40127)); t65433; });
} else {
if (equal(get(s2_33461, NM(1711), SITE(40128)), TX(2414))) {
(void)({ const Value t65435 = ({ const Value t65434 = get(H6_33462, NM(570), SITE(40129)); truthy(t65434) ? t65434 : Value(0.3); }); set(s2_33461, NM(860), t65435, SITE(40130)); t65435; });
} else {
if (equal(get(s2_33461, NM(1711), SITE(40131)), TX(1779))) {
(void)({ const Value t65436 = w_33463; set(s2_33461, NM(860), t65436, SITE(40132)); t65436; });
} else {
if (truthy(r_33465)) {
{
Value rise_33469 = get(r_33465, NM(182), SITE(40133));
if (truthy(({ const Value t65443 = ({ const Value t65437 = get(r_33465, NM(15), SITE(40134)); !truthy(t65437) ? t65437 : Value(less(get(r_33465, NM(4), SITE(40135)), Value(26.0), 0)); }); !truthy(t65443) ? t65443 : Value(({ Value t65442 = ({ const Value t65438[] = {Value(({ Value t65441 = ({ Value t65439 = get(r_33465, NM(222), SITE(40136)); add(t65439, get(r_33465, NM(223), SITE(40137))); }); (num(t65441) - (2.0 * num(({ const Value t65440[] = {get(r_33465, NM(221), SITE(40138))}; call(G.middle2_3415, undefined, t65440, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65438, uint32_t(1)); }); less(t65442, Value((0.1 * num(get(r_33465, NM(4), SITE(40139))))), 0); })); }))) { (void)({ const Value t65444 = TX(1857); set(r_33465, NM(56), t65444, SITE(40140)); t65444; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t65454 = ({ const bool t65448 = ((({ Value t65445 = get(r_33465, NM(182), SITE(40141)); less(t65445, Value((0.9 * num(get(r_33465, NM(4), SITE(40142))))), 1); }) && less(get(r_33465, NM(4), SITE(40143)), Value(26.0), 0)) && ({ Value t65446 = get(r_33465, NM(13), SITE(40144)); less(t65446, Value((0.9 * num(get(r_33465, NM(450), SITE(40145))))), 0); })); !t65448 ? Value(t65448) : ({ const Value t65447[] = {r_33465}; call(G.taper2_3414, undefined, t65447, uint32_t(1)); }); }); !truthy(t65454) ? t65454 : Value(({ Value t65453 = ({ const Value t65449[] = {Value(({ Value t65452 = ({ Value t65450 = get(r_33465, NM(222), SITE(40146)); add(t65450, get(r_33465, NM(223), SITE(40147))); }); (num(t65452) - (2.0 * num(({ const Value t65451[] = {get(r_33465, NM(221), SITE(40148))}; call(G.middle2_3415, undefined, t65451, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65449, uint32_t(1)); }); less(t65453, Value((0.1 * num(get(r_33465, NM(4), SITE(40149))))), 0); })); }))) {
(void)({ const Value t65455 = TX(1857); set(r_33465, NM(56), t65455, SITE(40150)); t65455; });
}
(void)({ const Value t65458 = ((equal(get(r_33465, NM(56), SITE(40151)), TX(1857)) || (({ Value t65457 = get(r_33465, NM(13), SITE(40152)); less(t65457, Value((0.24 * num(get(r_33465, NM(450), SITE(40153))))), 0); }) && (less(w_33463, Value(9.0), 0) || less(h4_33464, Value((1.3 * num(w_33463))), 1)))) ? w_33463 : ({ const Value t65456[] = {Value((2.35 * num(rise_33469))), Value(Jmin(4.2, num(w_33463))), Value(Jmax(6.0, Jmin((1.15 * num(w_33463)), 30.0)))}; call(G.clamp4_220, undefined, t65456, uint32_t(3)); })); set(s2_33461, NM(860), t65458, SITE(40154)); t65458; });
}
} else {
if (apex_33466) {
(void)({ const Value t65460 = ({ const Value t65459[] = {Value((1.35 * num(w_33463))), Value(3.0), Value(40.0)}; call(G.clamp4_220, undefined, t65459, uint32_t(3)); }); set(s2_33461, NM(860), t65460, SITE(40155)); t65460; });
} else {
(void)({ const Value t65463 = (less(h4_33464, Value((1.35 * num(w_33463))), 1) ? ({ const Value t65461[] = {w_33463, Value(0.4), Value(55.0)}; call(G.clamp4_220, undefined, t65461, uint32_t(3)); }) : ({ const Value t65462[] = {Value((0.62 * num(w_33463))), Value(1.6), Value((less(w_33463, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_220, undefined, t65462, uint32_t(3)); })); set(s2_33461, NM(860), t65463, SITE(40156)); t65463; });
}
}
}
}
}
if (truthy(({ const Value t65466 = ({ const Value t65465 = ({ const Value t65464 = get(H6_33462, NM(1547), SITE(40157)); !truthy(t65464) ? t65464 : Value(equal(get(s2_33461, NM(1711), SITE(40158)), TX(61))); }); !truthy(t65465) ? t65465 : Value(equal(get(s2_33461, NM(56), SITE(40159)), TX(2416))); }); !truthy(t65466) ? t65466 : Value(less(w_33463, Value(2.2), 1)); }))) {
(void)({ const double t65468 = ({ Value t65467 = get(s2_33461, NM(860), SITE(40160)); Jmax(num(t65467), num(get(H6_33462, NM(1547), SITE(40161)))); }); set(s2_33461, NM(860), Value(t65468), SITE(40162)); t65468; });
}
if (truthy(get(H6_33462, NM(127), SITE(40163)))) {
(void)({ const double t65470 = ({ Value t65469 = get(s2_33461, NM(860), SITE(40164)); Jmin(num(t65469), num(get(H6_33462, NM(127), SITE(40165)))); }); set(s2_33461, NM(860), Value(t65470), SITE(40166)); t65470; });
}
if (truthy(({ const Value t65471 = get(H6_33462, NM(860), SITE(40167)); !truthy(t65471) ? t65471 : Value(!(equal(get(s2_33461, NM(1711), SITE(40168)), TX(2414)) && less(get(H6_33462, NM(860), SITE(40169)), Value(5.0), 1))); }))) {
(void)({ const Value t65472 = get(H6_33462, NM(860), SITE(40170)); set(s2_33461, NM(860), t65472, SITE(40171)); t65472; });
}
return undefined;
}
// lit6 107619
Value f3991(Value q2_33754, Value tone3_33559) { Globals& G = *now_; 
return (truthy(({ const Value t66074 = ({ const Value t66070 = get(tone3_33559, NM(326), SITE(40722)); !truthy(t66070) ? t66070 : q2_33754; }); !truthy(t66074) ? t66074 : Value(({ Value t66073 = ({ const Value t66071[] = {q2_33754}; call(G.lum_3406, undefined, t66071, uint32_t(1)); }); less(t66073, Value(((2.4 * num(({ const Value t66072[] = {get(tone3_33559, NM(341), SITE(40723))}; call(G.lum_3406, undefined, t66072, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33559, NM(341), SITE(40721)) : q2_33754);
}
// round13 107828
double f4041(Value p_33995, Value q2_33996) { 
return (((!truthy(get(p_33995, NM(77), SITE(40963))) || !truthy(get(q2_33996, NM(77), SITE(40964)))) || (!equal(get(get(p_33995, NM(77), SITE(40965)), NM(56), SITE(40966)), TX(1857)) && !equal(get(get(q2_33996, NM(77), SITE(40967)), NM(56), SITE(40968)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66353 = get(get(p_33995, NM(77), SITE(40959)), NM(860), SITE(40960)); Jmin(num(t66353), num(get(get(q2_33996, NM(77), SITE(40961)), NM(860), SITE(40962)))); })));
}
// meet 109336
Value f4153(Value w_34731, Value m3_34732) { Globals& G = *now_; 
Value o_34733 = ({ const Value t67613 = global(NM(50), SITE(41936)); ({ const Value t67614[] = {w_34731}; invoke(t67613, NM(1485), SITE(41937), t67614, uint32_t(1)); }); }); Value WAY5_34734 = (equal(({ Value t67616; t67616 = ({ const Value t67620 = ({ Value t67619 = G.SITES_3319; element(t67619, ({ const Value t67618 = get(m3_34732, NM(1743), SITE(41938)); truthy(t67618) ? t67618 : ({ const Value t67617[] = {w_34731}; call(G.idOf2_3329, undefined, t67617, uint32_t(1)); }); })); }); if (t67620.none()) goto L67615; get(t67620, NM(483), SITE(41939)); }); L67615: t67616; }), TX(458)) ? G.LANE3_3505 : G.STRIP2_3504); Value H0_34735 = ({ const Value t67621 = w_34731; ({ const Value t67622[] = {get(m3_34732, NM(77), SITE(41940))}; invoke(t67621, NM(40), SITE(41941), t67622, uint32_t(1)); }); }); Value a0_34736 = ({ const Value t67623 = w_34731; ({ const Value t67624[] = {get(m3_34732, NM(77), SITE(41942))}; invoke(t67623, NM(411), SITE(41943), t67624, uint32_t(1)); }); }); Value height_34738 = Value(function(w4155, "height", 1, {H0_34735, w_34731, m3_34732}, 2));
(void)({ const Value t67626 = m3_34732; Value t67625 = get(t67626, NM(1743), SITE(41944)); if (!truthy(t67625)) { t67625 = ({ const Value t67627[] = {w_34731}; call(G.idOf2_3329, undefined, t67627, uint32_t(1)); }); set(t67626, NM(1743), t67625, SITE(41945)); } t67625; });
return ({ const Value t67628 = global(NM(50), SITE(41946)); ({ const Value t67629[] = {o_34733, made(SHAPE(617), {m3_34732, ({ Value t67630 = G.SITES_3319; element(t67630, get(m3_34732, NM(1743), SITE(41947))); }), a0_34736, height_34738, Value(function(w4156, "heading", 0, {a0_34736}, 2)), Value(function(w4157, "sky", 1, {w_34731, a0_34736}, 2)), Value(function(w4158, "across", 0, {WAY5_34734}, 2)), Value(function(w4159, "z", 2, {WAY5_34734}, 2)), Value(function(w4160, "lanes", 0, {}, 2)), Value(function(w4161, "lanesEach", 0, {}, 2)), Value(function(w4162, "blind", 0, {}, 2)), Value(function(w4163, "made", 0, {}, 2)), Value(function(w4164, "wires", 0, {}, 2)), Value(function(w4165, "list", 3, {w_34731}, 2)), null, null, Value(function(w4166, "at", 2, {w_34731, height_34738, a0_34736, H0_34735, m3_34732}, 0))})}; invoke(t67628, NM(427), SITE(41948), t67629, uint32_t(2)); }); });
}
Value w4153(const Call& c) { (void)c;  return Value(f4153(c[0], c[1])); }
// disc 109567
Value f4179(double X_34835, Value o_34836, Value y_34837, double r_34838, Value c2_34839, Value L3_34753, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { 
{ double i_34840 = 0.0;
for (; (i_34840 < 6.0); (i_34840 = (i_34840 + 1.0))) {
{
double t_34841 = ((i_34840 * M_PI) / 3.0); double u_34842 = (t_34841 + (M_PI / 3.0));
(void)({ const Value t68030 = L3_34753; ({ const Value t68031[] = {f4180(t_34841, 1.0, X_34835, o_34836, r_34838, y_34837, out10_34754, cache2_34759, sc_34752, S03_34756), f4180(u_34842, 1.0, X_34835, o_34836, r_34838, y_34837, out10_34754, cache2_34759, sc_34752, S03_34756), f4180(u_34842, 0.02, X_34835, o_34836, r_34838, y_34837, out10_34754, cache2_34759, sc_34752, S03_34756), f4180(t_34841, 0.02, X_34835, o_34836, r_34838, y_34837, out10_34754, cache2_34759, sc_34752, S03_34756), c2_34839, Value(2.0)}; invoke(t68030, NM(1623), SITE(42083), t68031, uint32_t(6)); }); });
}
} }
return undefined;
}
// horizon 110175
Value f4269(Value sc_35455, Value w_35456, Value s2_35457) { Globals& G = *now_; 
Value id_35458 = get(get(w_35456, NM(78), SITE(42695)), NM(49), SITE(42696)); Value rows3_35459 = element(G.ROWS8_3551, id_35458); Value marks5_35460 = element(G.MARKS3_3553, id_35458); Value out10_35461 = Value(array());
if (truthy(({ const Value t68889 = get(w_35456, NM(92), SITE(42697)); truthy(t68889) ? t68889 : Value((!truthy(rows3_35459) && !truthy(marks5_35460))); }))) {
return out10_35461;
}
{ Value X_35462 = Value((num(s2_35457) - 1500.0)); double n3_35463 = 0.0;
for (; (({ Value t68891 = X_35462; less(t68891, add(s2_35457, Value(14000.0)), 0); }) && (n3_35463 < 40.0)); (n3_35463 = (n3_35463 + 1.0))) {
{
Value c2_35464 = ({ const Value t68892 = w_35456; ({ const Value t68893[] = {X_35462}; invoke(t68892, NM(87), SITE(42698), t68893, uint32_t(1)); }); });
(void)(X_35462 = add(get(c2_35464, NM(75), SITE(42699)), Value(0.5)));
Value l_35465 = ({ const Value t68895 = c2_35464; Value t68894 = get(t68895, NM(1777), SITE(42700)); if (!truthy(t68894)) { t68894 = ({ Arr* t68896 = array(2); spread(t68896, ({ const Value t68902 = ({ const Value t68901 = ({ Value t68898; t68898 = ({ const Value t68899 = marks5_35460; if (t68899.none()) goto L68897; ({ const Value t68900[] = {c2_35464}; call(t68899, undefined, t68900, uint32_t(1)); }); }); L68897: t68898; }); truthy(t68901) ? t68901 : Value(array()); }); ({ const Value t68903[] = {Value(function(w4270, "", 1, {}, 2))}; invoke(t68902, NM(16), SITE(42702), t68903, uint32_t(1)); }); })); spread(t68896, ({ const Value t68909 = ({ const Value t68908 = ({ Value t68905; t68905 = ({ const Value t68906 = rows3_35459; if (t68906.none()) goto L68904; ({ const Value t68907[] = {get(c2_35464, NM(90), SITE(42703))}; call(t68906, undefined, t68907, uint32_t(1)); }); }); L68904: t68905; }); truthy(t68908) ? t68908 : Value(array()); }); ({ const Value t68910[] = {Value(function(w4271, "", 1, {c2_35464, id_35458}, 2))}; invoke(t68909, NM(472), SITE(42704), t68910, uint32_t(1)); }); })); Value{t68896}; }); set(t68895, NM(1777), t68894, SITE(42701)); } t68894; });
for (Walk t68911(l_35465); t68911.next();) { Value g_35480 = t68911.now();
{
(void)({ const bool t68912 = true; set(g_35480, NM(337), Value(t68912), SITE(42705)); t68912; });
(void)({ const Value t68913 = TX(2492); set(g_35480, NM(85), t68913, SITE(42706)); t68913; });
(void)({ const Value t68915 = ({ Value t68914 = add(add(TX(2492), get(g_35480, NM(108), SITE(42707))), TX(115)); add(t68914, Value(Jround(num(get(g_35480, NM(77), SITE(42708)))))); }); set(g_35480, NM(193), t68915, SITE(42709)); t68915; });
if ((({ Value t68917 = ({ Value t68916 = get(g_35480, NM(77), SITE(42710)); add(t68916, Value((num(element(get(g_35480, NM(177), SITE(42711)), 0.0)) / 2.0))); }); less(t68917, Value((num(s2_35457) - 60.0)), 1); }) && ({ double t68918 = (num(get(g_35480, NM(77), SITE(42712))) - num(s2_35457)); (t68918 < ((num(get(g_35480, NM(108), SITE(42713))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68919 = out10_35461; ({ const Value t68920[] = {g_35480}; invoke(t68919, NM(2), SITE(42714), t68920, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35461;
}
// first3 113470
Value f4469(double s2_36535, Value Y_36521, Value len2_36101, Value back0_36343, Value base10_36335, Value O2_36331, Box* topH_36135, Value E2_36089, Box* hem_36340, Value roof4_36336, Value bay4_36337) { 
Value l_36536 = ({ const Value t70900 = Y_36521; ({ const Value t70901[] = {Value(function(w4470, "", 0, {}, 2))}; invoke(t70900, NM(16), SITE(43812), t70901, uint32_t(1)); }); }); double m4_36537 = std::ceil(((num(len2_36101) - num(back0_36343)) * 2.0));
Value left_36538 = lengthOf(l_36536, SITE(43813));
{ double i_36539 = 0.0;
for (; truthy(({ const bool t70903 = (i_36539 < m4_36537); !t70903 ? Value(t70903) : left_36538; })); (i_36539 = (i_36539 + 1.0))) {
{
Value z_36540 = add(back0_36343, Value((((s2_36535 > 0.0) ? i_36539 : ((m4_36537 - 1.0) - i_36539)) / 2.0))); const Value t70904 = listOf(f4430(z_36540, O2_36331, len2_36101, topH_36135, base10_36335, E2_36089, hem_36340, roof4_36336, bay4_36337)); Value t_36541 = element(t70904, 0.0); Value b_36542 = element(t70904, 1.0);
{ double j_36543 = Jmax(0.0, std::ceil(((num(b_36542) - 1.0) - num(base10_36335))));
for (; (({ double t70906 = j_36543; less(Value(t70906), lengthOf(l_36536, SITE(43814)), 0); }) && less(element(Y_36521, j_36543), t_36541, 2)); (j_36543 = (j_36543 + 1.0))) {
if (equal(element(l_36536, j_36543), null)) {
{
(void)({ double t70910 = j_36543; ({ const Value t70909 = ({ const Value t70907 = O2_36331; ({ const Value t70908[] = {element(Y_36521, j_36543), z_36540, Value(s2_36535)}; invoke(t70907, NM(979), SITE(43815), t70908, uint32_t(3)); }); }); put(l_36536, Value(t70910), t70909); t70909; }); });
(left_36538 = Value((num(left_36538) - 1.0)));
}
}
} }
}
} }
return l_36536;
}
// ustail 116888
Value f4603(Value P14_37300, Value top2_37301, double w_37302) { Globals& G = *now_; if (missing(w_37302)) w_37302 = 124.0; 
(void)({ const Value t71916 = P14_37300; ({ const Value t71917[] = {({ const Value t71918[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37301) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71918, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71916, NM(96), SITE(44263), t71917, uint32_t(2)); }); });
(void)({ const Value t71919 = P14_37300; ({ const Value t71920[] = {({ const Value t71921[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37301) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71921, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71919, NM(1799), SITE(44264), t71920, uint32_t(4)); }); });
(void)({ const Value t71922 = P14_37300; ({ const Value t71923[] = {({ const Value t71924[] = {Value(50.0), Value(50.0), Value(57.0), top2_37301}; call(G.bx_3625, undefined, t71924, uint32_t(4)); }), TX(2525)}; invoke(t71922, NM(96), SITE(44265), t71923, uint32_t(2)); }); });
(void)({ const Value t71925[] = {P14_37300, Value((num(top2_37301) - 14.0)), Value(w_37302), TX(2525)}; call(G.deck3_3709, undefined, t71925, uint32_t(4)); });
Value d_37303 = ({ const Value t71926[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3625, undefined, t71926, uint32_t(5)); });
(void)({ const Value t71927 = P14_37300; ({ const Value t71928[] = {d_37303, TX(2524)}; invoke(t71927, NM(181), SITE(44266), t71928, uint32_t(2)); }); });
(void)({ const Value t71929 = P14_37300; ({ const Value t71930[] = {d_37303, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71929, NM(236), SITE(44267), t71930, uint32_t(4)); }); });
{ double x_37304 = 0.0;
for (; (x_37304 < 108.0); (void)(x_37304 = (x_37304 + 30.0))) {
{
(void)({ const Value t71932 = P14_37300; ({ const Value t71933[] = {({ const Value t71934[] = {Value(({ double t71935 = x_37304; (t71935 + (truthy(x_37304) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37304 + 15.0)), Value(54.6)}; call(G.bx_3625, undefined, t71934, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71932, NM(96), SITE(44268), t71933, uint32_t(2)); }); });
(void)({ const Value t71936 = P14_37300; ({ const Value t71937[] = {({ const Value t71938[] = {Value((x_37304 + 15.0)), Value(48.4), Value(Jmin((x_37304 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3625, undefined, t71938, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71936, NM(96), SITE(44269), t71937, uint32_t(2)); }); });
}
} }
(void)({ const Value t71939 = P14_37300; ({ const Value t71940[] = {({ const Value t71941[] = {Value(62.0), Value((num(top2_37301) - 28.0)), Value(122.0), Value((num(top2_37301) - 12.0)), Value(2.0)}; call(G.bx_3625, undefined, t71941, uint32_t(5)); }), TX(2503)}; invoke(t71939, NM(96), SITE(44270), t71940, uint32_t(2)); }); });
for (Walk t71942(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2517), Value(76.0)})})); t71942.next();) { const Value t71943 = listOf(t71942.now()); Value k_37305 = element(t71943, 0.0); Value x_37306 = element(t71943, 1.0);
{
(void)({ const Value t71944 = P14_37300; ({ const Value t71945[] = {k_37305, ({ const Value t71946[] = {x_37306, Value((num(top2_37301) - 20.0)), Value(6.0)}; call(G.ov_3626, undefined, t71946, uint32_t(3)); })}; invoke(t71944, NM(257), SITE(44271), t71945, uint32_t(2)); }); });
(void)({ const Value t71947 = P14_37300; ({ const Value t71948[] = {({ const Value t71949[] = {x_37306, Value((num(top2_37301) - 20.0)), Value(6.4)}; call(G.ov_3626, undefined, t71949, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71947, NM(1799), SITE(44272), t71948, uint32_t(4)); }); });
}
}
for (Walk t71950(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71950.next();) { Value x_37307 = t71950.now();
(void)({ const Value t71951 = P14_37300; ({ const Value t71952[] = {({ const Value t71953[] = {Value((num(x_37307) - 4.0)), Value((num(top2_37301) - 9.0)), add(x_37307, Value(4.0)), Value((num(top2_37301) - 5.0)), Value(1.0)}; call(G.bx_3625, undefined, t71953, uint32_t(5)); }), TX(45)}; invoke(t71951, NM(181), SITE(44273), t71952, uint32_t(2)); }); });
}
(void)({ const Value t71954 = P14_37300; ({ const Value t71955[] = {Value((-34.0)), Value((num(top2_37301) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71954, NM(570), SITE(44274), t71955, uint32_t(4)); }); });
return undefined;
}
// function 142028
Value w4759(const Call& c) { (void)c;   const Value el2_38304 = c.fn->held_()[0]; const Value i_38305 = c.fn->held_()[1]; const Value o_38306 = c.fn->held_()[2];   
return f4757(el2_38304, i_38305, o_38306);
}
// function 142419
Value w4764(const Call& c) { (void)c;   const Value own8_38345 = c.fn->held_()[0]; const double top2_38332 = num(c.fn->held_()[1]);  Value p2_38346 = c[0]; Value w_38347 = c[1]; 
return Value(Jmin(num(own8_38345), (num(w_38347) * top2_38332)));
}
// function 151016
Value w4815(const Call& c) { (void)c;   const Value f3_38671 = c.fn->held_()[0]; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38655 = c.fn->held_()[2];  Value x2_38672 = c[0]; 
return ({ const Value t74668 = ({ const bool t74667 = (equal(get(x2_38672, NM(181), SITE(46070)), f3_38671) && equal(get(element(FAULTS2_38556->v, f3_38671), NM(1783), SITE(46071)), TX(51))); !t74667 ? Value(t74667) : get(b_38655, NM(635), SITE(46072)); }); !truthy(t74668) ? t74668 : Value(!truthy(f4862(b_38655))); });
}
// week2 151293
Value f4824(Value s2_38698, Box* stamp3_38566, Box* die2_38572, Box* own8_38567, Box* fell_38622, Box* note2_38559, Box* cap4_38584, Box* RIVALS2_38558, Box* he2_38582, Box* his2_38583, Box* a2_38580) { Globals& G = *now_; 
Value now4_38699 = ({ const Value t74761[] = {s2_38698}; call(stamp3_38566->v, undefined, t74761, uint32_t(1)); }); Value f3_38700 = get(s2_38698, NM(1920), SITE(46175)); Value d_38701 = get(f3_38700, NM(1923), SITE(46176));
if (truthy(d_38701)) {
{
Value D9_38705 = ({ Value t74762 = G.DOOMED_91; element(t74762, get(d_38701, NM(135), SITE(46177))); }); Value c2_38706 = ({ const Value t74763[] = {s2_38698, get(d_38701, NM(49), SITE(46178))}; call(own8_38567->v, undefined, t74763, uint32_t(2)); });
if (truthy(({ const Value t74768 = ({ const Value t74767 = ({ Value t74765; t74765 = ({ const Value t74766 = c2_38706; if (t74766.none()) goto L74764; get(t74766, NM(1923), SITE(46179)); }); L74764: t74765; }); !truthy(t74767) ? t74767 : Value(equal(get(d_38701, NM(1490), SITE(46180)), TX(662))); }); !truthy(t74768) ? t74768 : Value((less(get(c2_38706, NM(1834), SITE(46181)), Value(0.0), 2) || less(get(c2_38706, NM(1841), SITE(46182)), Value(0.0), 2))); }))) {
(void)f4817(s2_38698, c2_38706, TX(2780), stamp3_38566, note2_38559);
}
if ((!truthy(c2_38706) && !equal(get(d_38701, NM(1490), SITE(46183)), TX(2776)))) {
{
if ((equal(get(d_38701, NM(1490), SITE(46184)), TX(662)) || equal(get(d_38701, NM(1490), SITE(46185)), TX(2746)))) {
(void)f4818(s2_38698, get(d_38701, NM(135), SITE(46186)));
} else {
(void)({ const Value t74769 = null; set(f3_38700, NM(1923), t74769, SITE(46187)); t74769; });
}
}
} else {
if (equal(get(d_38701, NM(1490), SITE(46188)), TX(2746))) {
(void)({ const Value t74770 = made(SHAPE(698), {TX(2775), get(d_38701, NM(135), SITE(46189)), get(D9_38705, NM(1935), SITE(46190)), get(D9_38705, NM(1936), SITE(46191)), listed({TX(2781), TX(2782)}), listed({TX(2783), TX(2784)})}); set(s2_38698, NM(766), t74770, SITE(46192)); t74770; });
} else {
if (truthy(({ const bool t74771 = ((equal(get(d_38701, NM(1490), SITE(46193)), TX(2785)) && less(get(d_38701, NM(53), SITE(46194)), now4_38699, 2)) && !truthy(get(s2_38698, NM(766), SITE(46195)))); !t74771 ? Value(t74771) : f4911(s2_38698, own8_38567, stamp3_38566); }))) {
(void)({ const Value t74772 = made(SHAPE(698), {TX(2760), get(d_38701, NM(135), SITE(46196)), (equal(get(D9_38705, NM(1503), SITE(46197)), TX(2788)) ? TX(2786) : TX(2787)), get(D9_38705, NM(1937), SITE(46198)), listed({TX(2789), get(D9_38705, NM(1938), SITE(46199))}), listed({TX(2790), TX(2791)})}); set(s2_38698, NM(766), t74772, SITE(46200)); t74772; });
} else {
if ((equal(get(d_38701, NM(1490), SITE(46201)), TX(2776)) && less(get(d_38701, NM(53), SITE(46202)), now4_38699, 2))) {
{
Value l_38707 = ({ const Value t74775 = ({ const Value t74773 = global(NM(50), SITE(46203)); ({ const Value t74774[] = {get(s2_38698, NM(1939), SITE(46204))}; invoke(t74773, NM(1294), SITE(46205), t74774, uint32_t(1)); }); }); invoke(t74775, NM(634), SITE(46206), nullptr, uint32_t(0)); }); Value n3_38708 = ({ const Value t74780 = ({ Value t74777; t74777 = ({ const Value t74779 = element(l_38707, std::floor(({ Value t74778 = f4825(Value(5.0), die2_38572, s2_38698, now4_38699); (num(t74778) * num(lengthOf(l_38707, SITE(46207)))); }))); if (t74779.none()) goto L74776; get(t74779, NM(115), SITE(46208)); }); L74776: t74777; }); truthy(t74780) ? t74780 : TX(2792); });
(void)({ const Value t74781[] = {s2_38698, glue({TX(2793), n3_38708, TX(2755), ({ const Value t74782[] = {get(D9_38705, NM(140), SITE(46209))}; call(cap4_38584->v, undefined, t74782, uint32_t(1)); }), TX(197), get(D9_38705, NM(1940), SITE(46210)), TX(2794)})}; call(note2_38559->v, undefined, t74781, uint32_t(2)); });
(void)f4818(s2_38698, get(d_38701, NM(135), SITE(46211)));
}
}
}
}
}
}
}
Value t_38703 = ({ Value t74784; t74784 = ({ const Value t74785 = get(f3_38700, NM(1930), SITE(46212)); if (t74785.none()) goto L74783; ({ const Value t74786[] = {Value(function(w4826, "", 1, {now4_38699}, 2))}; invoke(t74785, NM(355), SITE(46213), t74786, uint32_t(1)); }); }); L74783: t74784; });
if (truthy(t_38703)) {
{
(void)({ const Value t74787[] = {s2_38698, ({ Value t74793 = get(({ Value t74788 = G.DOOMED_91; element(t74788, get(t_38703, NM(135), SITE(46214))); }), NM(1941), SITE(46215)); element(t74793, ({ const Value t74789 = t_38703; const double t74791 = num(get(t74789, NM(115), SITE(46216))); const double t74792 = (t74791 + 1.0); set(t74789, NM(115), Value(t74792), SITE(46217)); t74791; })); })}; call(note2_38559->v, undefined, t74787, uint32_t(2)); });
(void)({ const Value t74795 = ({ Value t74794 = add(now4_38699, Value(5.0)); add(t74794, Value(std::floor((num(f4825(Value(6.0), die2_38572, s2_38698, now4_38699)) * 6.0)))); }); set(t_38703, NM(53), t74795, SITE(46218)); t74795; });
}
}
if ((!truthy(get(s2_38698, NM(766), SITE(46219))) && less(now4_38699, Value(3.0), 1))) {
for (Keys t74796(G.KITS_90); t74796.next();) { Value k_38710 = t74796.now();
{
if (truthy(({ const Value t74803 = ({ const Value t74801 = element(f4859(s2_38698), k_38710); truthy(t74801) ? t74801 : Value(less(({ const Value t74800 = ({ Value t74798; t74798 = ({ const Value t74799 = get(f3_38700, NM(1932), SITE(46220)); if (t74799.none()) goto L74797; element(t74799, k_38710); }); L74797: t74798; }); truthy(t74800) ? t74800 : Value(0.0); }), now4_38699, 1)); }); truthy(t74803) ? t74803 : Value(({ Value t74802 = get(s2_38698, NM(64), SITE(46221)); less(t74802, Value((12.0 * num(get(element(G.KITS_90, k_38710), NM(1942), SITE(46222))))), 0); })); }))) {
continue;
}
Value mine5_38711 = ({ const Value t74804 = get(s2_38698, NM(1389), SITE(46223)); ({ const Value t74805[] = {Value(function(w4827, "", 1, {k_38710}, 2))}; invoke(t74804, NM(55), SITE(46224), t74805, uint32_t(1)); }); });
if (({ Value t74808 = f4825(get(element(G.KITS_90, k_38710), NM(6), SITE(46225)), die2_38572, s2_38698, now4_38699); less(t74808, Value((truthy(mine5_38711) ? 0.4 : (0.25 / num(lengthOf(({ const Value t74806 = global(NM(50), SITE(46226)); ({ const Value t74807[] = {G.KITS_90}; invoke(t74806, NM(442), SITE(46227), t74807, uint32_t(1)); }); }), SITE(46228)))))), 1); })) {
continue;
}
Value r_38712 = ({ const Value t74811 = ({ const Value t74809 = global(NM(50), SITE(46229)); ({ const Value t74810[] = {RIVALS2_38558->v}; invoke(t74809, NM(442), SITE(46230), t74810, uint32_t(1)); }); }); ({ const Value t74812[] = {Value(function(w4828, "", 1, {s2_38698}, 2))}; invoke(t74811, NM(52), SITE(46231), t74812, uint32_t(1)); }); }); Value ways2_38713 = ({ Arr* t74813 = array(4); t74813->push(TX(2420)); spread(t74813, (less(get(get(s2_38698, NM(1943), SITE(46232)), NM(1944), SITE(46233)), Value(0.0), 0) ? listed({TX(1136)}) : Value(array()))); spread(t74813, (truthy(lengthOf(get(s2_38698, NM(1389), SITE(46234)), SITE(46235))) ? listed({TX(204)}) : Value(array()))); spread(t74813, (truthy(lengthOf(r_38712, SITE(46236))) ? listed({TX(2795)}) : Value(array()))); Value{t74813}; }); Value w_38714 = element(ways2_38713, std::floor(({ Value t74814 = f4825(Value(9.0), die2_38572, s2_38698, now4_38699); (num(t74814) * num(lengthOf(ways2_38713, SITE(46237)))); }))); Value R3_38715 = element(RIVALS2_38558->v, element(r_38712, std::floor(({ Value t74815 = f4825(Value(11.0), die2_38572, s2_38698, now4_38699); (num(t74815) * num(lengthOf(r_38712, SITE(46238)))); })))); const Value t74816 = listOf(element(get(element(G.KITS_90, k_38710), NM(1890), SITE(46239)), w_38714)); Value title_38717 = element(t74816, 0.0); Value text2_38718 = element(t74816, 1.0);
(void)({ const Value t74818 = made(SHAPE(700), {TX(2756), k_38710, f4829(title_38717, R3_38715, he2_38582, his2_38583), f4829(text2_38718, R3_38715, he2_38582, his2_38583), listed({TX(2796), (truthy(mine5_38711) ? TX(2797) : glue({TX(2798), ({ const Value t74817[] = {get(element(G.KITS_90, k_38710), NM(6), SITE(46240))}; call(a2_38580->v, undefined, t74817, uint32_t(1)); }), TX(2794)}))}), listed({TX(2799), TX(2800)})}); set(s2_38698, NM(766), t74818, SITE(46241)); t74818; });
break;
}
}
}
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_38572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_38622 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_38582 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_38583 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_38580 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4824(c[0], stamp3_38566, die2_38572, own8_38567, fell_38622, note2_38559, cap4_38584, RIVALS2_38558, he2_38582, his2_38583, a2_38580)); }
// function 151374
Value w4844(const Call& c) { (void)c;   Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38757 = c.fn->held_()[1]; const Value c2_38754 = c.fn->held_()[2]; const Value k_38755 = c.fn->held_()[3]; const Value s2_38753 = c.fn->held_()[4]; const Value off3_38759 = c.fn->held_()[5];  Value f3_38765 = c[0]; 
return ({ const Value t74980[] = {get(element(get(q2_38757, NM(100), SITE(46388)), f3_38765), NM(64), SITE(46389)), listed({TX(1110), get(c2_38754, NM(49), SITE(46390)), k_38755, f3_38765}), made(SHAPE(709), {get(element(get(q2_38757, NM(100), SITE(46391)), f3_38765), NM(477), SITE(46392)), get(element(get(q2_38757, NM(100), SITE(46393)), f3_38765), NM(476), SITE(46394)), (less(lengthOf(f4852(s2_38753), SITE(46395)), Value(1.0), 1) ? TX(2851) : off3_38759)})}; call(ch2_38573->v, undefined, t74980, uint32_t(3)); });
}
// restOf 151209
Value f4903(Value c2_38925, Box* round53_38587, Box* HANDS2_38555) { Globals& G = *now_; 
Value l_38926 = ({ const Value t75431 = get(({ Value t75430 = G.KITS_90; element(t75430, get(get(c2_38925, NM(449), SITE(46820)), NM(135), SITE(46821))); }), NM(623), SITE(46822)); ({ const Value t75432[] = {Value(function(w4904, "", 1, {c2_38925}, 2))}; invoke(t75431, NM(52), SITE(46823), t75432, uint32_t(1)); }); });
return made(SHAPE(726), {({ const Value t75433[] = {({ const Value t75434 = l_38926; ({ const Value t75435[] = {Value(function(w4905, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38555), 0)}, 2)), Value(0.0)}; invoke(t75434, NM(498), SITE(46824), t75435, uint32_t(2)); }); })}; call(round53_38587->v, undefined, t75433, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75436 = l_38926; ({ const Value t75437[] = {Value(function(w4906, "", 2, {}, 2)), Value(0.0)}; invoke(t75436, NM(498), SITE(46825), t75437, uint32_t(2)); }); })) / 8.0))))});
}
// prace 153172
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39280 = c.fn->held_()[0]; const Value car3_39275 = c.fn->held_()[1]; const Value q2_39279 = c.fn->held_()[2];   
return glue({({ const Value t76347[] = {({ const Value t76348[] = {r_39280}; call(G.he_4671, undefined, t76348, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76347, uint32_t(1)); }), TX(3068), ({ const Value t76349[] = {get(car3_39275, NM(110), SITE(47632))}; call(G.ride4_4625, undefined, t76349, uint32_t(1)); }), TX(3069), ({ const Value t76350[] = {r_39280}; call(G.his_4672, undefined, t76350, uint32_t(1)); }), TX(3070), ({ const Value t76351[] = {r_39280}; call(G.he_4671, undefined, t76351, uint32_t(1)); }), TX(3071), ({ const Value t76352[] = {get(get(q2_39279, NM(236), SITE(47633)), NM(2062), SITE(47634))}; call(G.money_4599, undefined, t76352, uint32_t(1)); }), TX(3072)});
}
// function 153255
Value w5027(const Call& c) { (void)c;   const Value j_39294 = c.fn->held_()[0];  Value x_39338 = c[0]; 
return Value(!equal(x_39338, j_39294));
}
// function 153548
Value w5065(const Call& c) { (void)c;   const Value what_39460 = c.fn->held_()[0];  Value x_39477 = c[0]; 
return Value(equal(get(x_39477, NM(181), SITE(48201)), what_39460));
}
// function 154661
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39551 = c.fn->held_()[0]; const bool low__39569 = truthy(c.fn->held_()[1]);  Value id_39573 = c[0]; 
return Value((({ Value t77440 = get(element(get(s2_39551, NM(1945), SITE(48643)), id_39573), NM(922), SITE(48644)); less(t77440, ({ const Value t77439[] = {s2_39551}; call(G.stamp2_4713, undefined, t77439, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77443 = low__39569; !t77443 ? Value(t77443) : ({ const Value t77442 = ({ const Value t77441[] = {get(element(G.RIVALS_4663, id_39573), NM(110), SITE(48645))}; call(G.noRoof_4817, undefined, t77441, uint32_t(1)); }); truthy(t77442) ? t77442 : Value(equal(id_39573, TX(2453))); }); }))));
}
// function 155223
Value w5142(const Call& c) { (void)c;     Value x_39774 = c[0]; 
return ({ const Value t78371 = regex(TX(3495), ""); ({ const Value t78372[] = {x_39774}; invoke(t78371, NM(210), SITE(49682), t78372, uint32_t(1)); }); });
}
// function 155521
Value w5199(const Call& c) { (void)c;     Value c2_39922 = c[0]; 
return Value(!truthy(({ const Value t78988 = get(c2_39922, NM(852), SITE(50266)); !truthy(t78988) ? t78988 : ({ const Value t78986 = regex(TX(3654), ""); ({ const Value t78987[] = {get(c2_39922, NM(852), SITE(50267))}; invoke(t78986, NM(210), SITE(50268), t78987, uint32_t(1)); }); }); })));
}
// function 156553
Value w5253(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p5_40166 = c[0]; 
return f5218(p5_40166, get(s2_40121, NM(2169), SITE(50662)), undefined);
}
// function 156611
Value w5276(const Call& c) { (void)c;     Value p2_40195 = c[0]; 
return ({ const Value t79648 = p2_40195; ({ const Value t79649[] = {Value(0.033), Value(0.0), Value(function(w5277, "", 1, {}, 2))}; invoke(t79648, NM(431), SITE(50701), t79649, uint32_t(3)); }); });
}
// function 158370
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40684 = c.fn->held_()[0];  Value p4_40702 = c[0]; 
return ({ const Value t80778[] = {p4_40702, made(SHAPE(861), {t_40684, Value(1.0)})}; call(G.mouse_1545, undefined, t80778, uint32_t(2)); });
}
// function 158969
Value w5476(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40811 = num(c.fn->held_()[0]); const Value X_40799 = c.fn->held_()[1]; const Value P14_40796 = c.fn->held_()[2]; const Value k_40798 = c.fn->held_()[3]; const Value dim12_40808 = c.fn->held_()[4]; const Value D9_40806 = c.fn->held_()[5]; const bool sn_40812 = truthy(c.fn->held_()[6]); const Value d_40807 = c.fn->held_()[7];  Value p2_40920 = c[0]; 
double e_40921 = Jmax(0.4, ((L3_40811 - (num(({ const Value t81498[] = {get(P14_40796, NM(2089), SITE(51721))}; call(X_40799, undefined, t81498, uint32_t(1)); })) / num(k_40798))) + 0.3));
(void)({ const Value t81499 = p2_40920; ({ const Value t81500[] = {Value(0.0), Value(0.0), Value(e_40921), Value(2.3), ({ const Value t81501[] = {({ const Value t81502[] = {({ const Value t81503[] = {get(D9_40806, NM(341), SITE(51722))}; call(G.hex12_5020, undefined, t81503, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t81502, uint32_t(3)); })}; call(dim12_40808, undefined, t81501, uint32_t(1)); })}; invoke(t81499, NM(126), SITE(51723), t81500, uint32_t(5)); }); });
{ double y_40922 = 0.2;
for (; (y_40922 < 2.2); (void)(y_40922 = (y_40922 + 0.2))) {
(void)({ const Value t81505 = p2_40920; ({ const Value t81506[] = {listed({listed({Value(0.0), Value(y_40922)}), listed({Value(e_40921), Value(y_40922)})}), TX(4171), Value(0.008)}; invoke(t81505, NM(183), SITE(51724), t81506, uint32_t(3)); }); });
} }
(void)({ const Value t81507 = p2_40920; ({ const Value t81508[] = {Value((-0.12)), Value(2.28), Value((e_40921 + 0.2)), Value(0.13), ({ const Value t81509[] = {(sn_40812 ? TX(4064) : TX(4172))}; call(dim12_40808, undefined, t81509, uint32_t(1)); })}; invoke(t81507, NM(126), SITE(51725), t81508, uint32_t(5)); }); });
(void)({ const Value t81510 = p2_40920; ({ const Value t81511[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81512[] = {get(D9_40806, NM(859), SITE(51726))}; call(dim12_40808, undefined, t81512, uint32_t(1)); })}; invoke(t81510, NM(126), SITE(51727), t81511, uint32_t(5)); }); });
if ((e_40921 > 0.75)) {
{
(void)({ const Value t81513 = p2_40920; ({ const Value t81514[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81515[] = {get(D9_40806, NM(1054), SITE(51728))}; call(dim12_40808, undefined, t81515, uint32_t(1)); })}; invoke(t81513, NM(126), SITE(51729), t81514, uint32_t(5)); }); });
(void)({ const Value t81516 = p2_40920; ({ const Value t81517[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40807, Value(0.4), 0) ? TX(4173) : ({ const Value t81518[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40808, undefined, t81518, uint32_t(1)); }))}; invoke(t81516, NM(126), SITE(51730), t81517, uint32_t(5)); }); });
}
}
return undefined;
}
// at 160747
Value w5583(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41219 = c.fn->held_()[0]; const Value r_41218 = c.fn->held_()[1]; const Value y_41220 = c.fn->held_()[2]; const Value X_41216 = c.fn->held_()[3]; const double y02_41217 = num(c.fn->held_()[4]);  Value t_41222 = c[0]; 
Value u_41223 = ({ const Value t82471[] = {t_41222, Value(2.8), Value(4.0)}; call(G.S19_5083, undefined, t82471, uint32_t(3)); }); Value M7_41224 = listed({({ const Value t82472 = z_41219; ({ const Value t82473[] = {t_41222}; invoke(t82472, NM(53), SITE(52238), t82473, uint32_t(1)); }); }), ({ const Value t82474 = r_41218; ({ const Value t82475[] = {t_41222}; invoke(t82474, NM(53), SITE(52239), t82475, uint32_t(1)); }); }), ({ const Value t82476 = y_41220; ({ const Value t82477[] = {t_41222}; invoke(t82476, NM(53), SITE(52240), t82477, uint32_t(1)); }); })});
if (truthy(({ const Value t82478[] = {t_41222, Value(2.7), Value(4.0)}; call(G.on6_5084, undefined, t82478, uint32_t(3)); }))) {
(void)({ Value t82481 = element(M7_41224, 1.0); Value t82482 = ({ const Value t82479[] = {add(X_41216, Value(0.7)), add(X_41216, Value(0.98)), u_41223}; call(G.mix25_5078, undefined, t82479, uint32_t(3)); }); Value t82483 = ({ const Value t82480[] = {Value(1.1), Value(0.95), u_41223}; call(G.mix25_5078, undefined, t82480, uint32_t(3)); }); f5321(t82481, t82482, t82483, made(SHAPE(852), {Value(1.0)})); });
}
if (truthy(({ const Value t82484[] = {t_41222, Value(4.0), Value(13.1)}; call(G.on6_5084, undefined, t82484, uint32_t(3)); }))) {
(void)({ Value t82485 = element(M7_41224, 1.0); Value t82486 = add(X_41216, Value(1.0)); f5321(t82485, t82486, Value(0.95), made(SHAPE(852), {Value(1.0)})); });
}
if (less(t_41222, Value(13.2), 1)) {
(void)({ const Value t82487 = TX(988); set(element(M7_41224, 2.0), NM(113), t82487, SITE(52241)); t82487; });
}
return made(SHAPE(882), {Value(1.0), M7_41224, listed({Value(function(w5584, "", 1, {X_41216, Value(y02_41217)}, 2))}), listed({Value(function(w5586, "", 1, {t_41222, X_41216, u_41223}, 2))})});
}
// function 161253
Value w5732(const Call& c) { (void)c;   const Value d1_41657 = c.fn->held_()[0]; const Value d0_41656 = c.fn->held_()[1];  Value q2_41663 = c[0]; 
return Value(({ Value t83316 = get(q2_41663, NM(49), SITE(52816)); equal(t83316, ({ Value t83313; t83313 = ({ const Value t83315 = ({ const Value t83314 = d1_41657; truthy(t83314) ? t83314 : d0_41656; }); if (t83315.none()) goto L83312; get(t83315, NM(49), SITE(52817)); }); L83312: t83313; })); }));
}
// bust2 168907
Value f5983(Value p_42767, Value who4_42768, double a2_42769, Value b_42770, double s2_42771, Value o_42772) { Globals& G = *now_; if (missing(o_42772)) o_42772 = Value(object()); 
Value f3_42773 = ({ const Value t85305 = element(G.FACES_5451, who4_42768); truthy(t85305) ? t85305 : get(G.FACES_5451, NM(1996), SITE(54211)); }); Value t_42774 = ({ Value t85307 = ({ const Value t85306 = get(o_42772, NM(122), SITE(54212)); truthy(t85306) ? t85306 : Value(0.0); }); add(t85307, Value((num(lengthOf(who4_42768, SITE(54213))) * 1.3))); }); double breath_42775 = (0.004 * num(({ const Value t85308[] = {Value((num(t_42774) * 1.7))}; call(G.sin10_5448, undefined, t85308, uint32_t(1)); }))); Value d_42776 = ({ const Value t85309 = get(o_42772, NM(114), SITE(54214)); truthy(t85309) ? t85309 : Value(1.0); }); Value old3_42777 = ({ const Value t85310[] = {Value(((num(get(f3_42773, NM(1134), SITE(54215))) * 1.2) - 0.3))}; call(G.clamp8_1486, undefined, t85310, uint32_t(1)); }); Value fat_42778 = ({ const Value t85311 = get(f3_42773, NM(142), SITE(54216)); truthy(t85311) ? t85311 : Value(0.0); }); double W8_42779 = (truthy(get(f3_42773, NM(181), SITE(54218))) ? 0.92 : (truthy(get(f3_42773, NM(344), SITE(54217))) ? 0.94 : 1.04)); Value c2_42780 = ({ const Value t85312 = get(o_42772, NM(1019), SITE(54219)); truthy(t85312) ? t85312 : get(f3_42773, NM(1019), SITE(54220)); }); double lw_42781 = 0.0042; double sway2_42782 = ({ double t85314 = (truthy(get(o_42772, NM(523), SITE(54221))) ? 0.0 : 0.012); (t85314 * num(({ const Value t85313[] = {Value((num(t_42774) * 0.55))}; call(G.sin10_5448, undefined, t85313, uint32_t(1)); }))); });
(void)({ const Value t85315 = p_42767; ({ const Value t85316[] = {Value(a2_42769), b_42770, Value(function(w5984, "", 1, {f3_42773, c2_42780, d_42776, o_42772, Value(W8_42779), fat_42778, Value(lw_42781), Value(breath_42775), old3_42777, Value(sway2_42782)}, 2)), Value(0.0), Value((num(d_42776) * s2_42771)), Value(s2_42771)}; invoke(t85315, NM(431), SITE(54222), t85316, uint32_t(6)); }); });
return undefined;
}
// no 9
Value f6097() { 
return undefined;
}
Value w6097(const Call& c) { (void)c;  return Value(f6097()); }
// getElementById 11
Value w6103(const Call& c) { (void)c;      
return null;
}
// at 95
Value w6127(const Call& c) { (void)c;     Value xs_43201 = c[0]; Value ys_43202 = c[1]; Value x_43203 = c[2]; 
if (less(x_43203, element(xs_43201, 0.0), 2)) {
return element(ys_43202, 0.0);
}
{ double i_43205 = 1.0;
for (; ({ double t87415 = i_43205; less(Value(t87415), lengthOf(xs_43201, SITE(56517)), 0); }); (i_43205 = (i_43205 + 1.0))) {
if (less(x_43203, element(xs_43201, i_43205), 2)) {
return ({ Value t87420 = element(ys_43202, (i_43205 - 1.0)); add(t87420, Value(({ double t87419 = ({ double t87417 = ({ Value t87416 = element(ys_43202, i_43205); (num(t87416) - num(element(ys_43202, (i_43205 - 1.0)))); }); (t87417 * (num(x_43203) - num(element(xs_43201, (i_43205 - 1.0))))); }); (t87419 / ({ Value t87418 = element(xs_43201, i_43205); (num(t87418) - num(element(xs_43201, (i_43205 - 1.0)))); })); }))); });
}
} }
double n3_43204 = (num(lengthOf(xs_43201, SITE(56518))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87425 = element(ys_43202, n3_43204); add(t87425, Value(({ double t87424 = ({ double t87422 = ({ Value t87421 = element(ys_43202, n3_43204); (num(t87421) - num(element(ys_43202, (n3_43204 - 1.0)))); }); (t87422 * (num(x_43203) - num(element(xs_43201, n3_43204)))); }); (t87424 / ({ Value t87423 = element(xs_43201, n3_43204); (num(t87423) - num(element(xs_43201, (n3_43204 - 1.0)))); })); }))); }))));
}
// clear 444
Value w6156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87754 = Value(object()); set(self, NM(235), t87754, SITE(56879)); t87754; });
return undefined;
}
// figured 1092
Value w6260(const Call& c) { (void)c;   const Value SANS3_43696 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value mix40_43683 = c.fn->held_()[2]; const Value U2_43693 = c.fn->held_()[3];  Value p_43733 = c[0]; Value x_43734 = c[1]; Value y_43735 = c[2]; Value r_43736 = c[3]; Value km_43737 = c[4]; const Value t88622 = c[5]; needObject(t88622); Value a0_43738 = get(t88622, NM(2500), SITE(57654)); Value a1_43739 = get(t88622, NM(2501), SITE(57655)); Value t88623 = get(t88622, NM(304), SITE(57656)); if (t88623.undef()) t88623 = Value(20.0); Value every_43740 = t88623; Value t88624 = get(t88622, NM(182), SITE(57657)); if (t88624.undef()) t88624 = Value(9.0); Value h4_43741 = t88624; Value t88625 = get(t88622, NM(239), SITE(57658)); if (t88625.undef()) t88625 = TX(5154); Value ink_43742 = t88625; Value t88626 = get(t88622, NM(121), SITE(57659)); if (t88626.undef()) t88626 = SANS3_43696; Value st4_43743 = t88626; Value t88627 = get(t88622, NM(431), SITE(57660)); if (t88627.undef()) t88627 = Value(0.7); Value q2_43744 = t88627; Value t88628 = get(t88622, NM(171), SITE(57661)); if (t88628.undef()) t88628 = listed({Value(0.15), Value(0.1)}); Value L3_43745 = t88628; Value t88629 = get(t88622, NM(767), SITE(57662)); if (t88629.undef()) t88629 = listed({Value(2.6), Value(1.6)}); Value W8_43746 = t88629; Value t88630 = get(t88622, NM(344), SITE(57663)); if (t88630.undef()) t88630 = Value(999.0); Value thin2_43747 = t88630; Value t88631 = get(t88622, NM(2458), SITE(57664)); if (t88631.undef()) t88631 = Value(0.34); Value fit3_43748 = t88631; Value t88632 = get(t88622, NM(1635), SITE(57665)); if (t88632.undef()) t88632 = Value(0.0); Value skip_43749 = t88632; Value t88633 = get(t88622, NM(88), SITE(57666)); if (t88633.undef()) t88633 = Value(0.0); Value base10_43750 = t88633; 
Value top2_43751 = f6258(km_43737, U2_43693); Value from3_43752 = (f6257(U2_43693) ? Value(0.0) : base10_43750); double n3_43753 = (num(top2_43751) / 10.0); double H6_43754 = Jmax(num(h4_43741), (7.0 / num(get(p_43733, NM(135), SITE(57667)))));

Value l_43759 = f6263(every_43740, thin2_43747, n3_43753, skip_43749, from3_43752);
for (Walk t88634(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88634.next();) { Value e_43778 = t88634.now();
{
if (truthy(f6264(l_43759, H6_43754, clk2_43682, mix40_43683, a0_43738, a1_43739, n3_43753, x_43734, r_43736, q2_43744, y_43735, st4_43743, fit3_43748))) {
break;
}
if (less(e_43778, every_43740, 3)) {
(void)(l_43759 = f6263(e_43778, Value(999.0), n3_43753, skip_43749, from3_43752));
}
}
}
{ double i_43779 = 0.0;
for (; (i_43779 <= n3_43753); (i_43779 = (i_43779 + 1.0))) {
{
Value a2_43780 = ({ const Value t88636[] = {({ const Value t88637[] = {a0_43738, a1_43739, Value((i_43779 / n3_43753))}; call(mix40_43683, undefined, t88637, uint32_t(3)); })}; call(clk2_43682, undefined, t88636, uint32_t(1)); }); double c2_43781 = std::cos(num(a2_43780)); double s2_43782 = std::sin(num(a2_43780)); double b_43783 = Jmod(i_43779, 2.0);
(void)({ const Value t88638 = p_43733; ({ const Value t88639[] = {ink_43742, element(W8_43746, b_43783), add(x_43734, Value((c2_43781 * num(r_43736)))), add(y_43735, Value((s2_43782 * num(r_43736)))), add(x_43734, Value(({ double t88640 = (c2_43781 * num(r_43736)); (t88640 * (1.0 - num(element(L3_43745, b_43783)))); }))), add(y_43735, Value(({ double t88641 = (s2_43782 * num(r_43736)); (t88641 * (1.0 - num(element(L3_43745, b_43783)))); })))}; invoke(t88638, NM(48), SITE(57668), t88639, uint32_t(6)); }); });
}
} }
for (Walk t88642(l_43759); t88642.next();) { Value i_43784 = t88642.now();
{
const Value t88643 = listOf(f6262(i_43784, clk2_43682, mix40_43683, a0_43738, a1_43739, n3_43753, x_43734, r_43736, q2_43744, y_43735)); Value a2_43785 = element(t88643, 0.0); Value b_43786 = element(t88643, 1.0);
(void)({ const Value t88644 = p_43733; ({ const Value t88645[] = {Value(toStr(Value((num(i_43784) * 10.0)))), a2_43785, b_43786, h4_43741, ink_43742, ({ Obj* t88646 = object(2); copyInto(t88646, st4_43743); t88646->put(NM(2458), Value((num(r_43736) * num(fit3_43748)))); Value{t88646}; })}; invoke(t88644, NM(2503), SITE(57669), t88645, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1654
Value w6304(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value water5_43687 = c.fn->held_()[3]; const Value oilP2_43685 = c.fn->held_()[4]; const Value volt2_43690 = c.fn->held_()[5]; const Value U2_43693 = c.fn->held_()[6]; const Value num22_43691 = c.fn->held_()[7]; const Value SANS3_43696 = c.fn->held_()[8]; const Value TOP13_43704 = c.fn->held_()[9]; const Value bodyOf3_43694 = c.fn->held_()[10];  Value p_44021 = c[0]; Value S37_44022 = c[1]; Value D9_44023 = c[2]; Value v_44024 = c[3]; 
Value t_44025 = get(v_44024, NM(122), SITE(58119)); Value R3_44026 = TX(5383); Value I2_44027 = TX(5384);
(void)({ const Value t89432 = p_44021; ({ const Value t89433[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89434[] = {Value((320.0 - (100.0 * num(({ const Value t89435[] = {Value((1.0 - num(({ const Value t89436[] = {t_44025, D9_44023}; call(fuel2_43688, undefined, t89436, uint32_t(2)); }))))}; call(clamp52_43684, undefined, t89435, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89434, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44026, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89432, NM(549), SITE(58120), t89433, uint32_t(9)); }); });
(void)({ const Value t89437 = p_44021; ({ const Value t89438[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89439[] = {Value((140.0 - (100.0 * num(({ const Value t89440[] = {({ const Value t89441[] = {t_44025}; call(water5_43687, undefined, t89441, uint32_t(1)); })}; call(clamp52_43684, undefined, t89440, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89439, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44026, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89437, NM(549), SITE(58121), t89438, uint32_t(9)); }); });
(void)({ const Value t89442 = p_44021; ({ const Value t89443[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89442, NM(231), SITE(58122), t89443, uint32_t(4)); }); });
(void)({ const Value t89444 = p_44021; ({ const Value t89445[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4522)}; invoke(t89444, NM(47), SITE(58123), t89445, uint32_t(5)); }); });
(void)({ const Value t89446 = p_44021; ({ const Value t89447[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89448[] = {t_44025}; call(oilP2_43685, undefined, t89448, uint32_t(1)); }), R3_44026}; invoke(t89446, NM(2509), SITE(58124), t89447, uint32_t(7)); }); });
(void)({ const Value t89449 = p_44021; ({ const Value t89450[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89451[] = {t_44025}; call(volt2_43690, undefined, t89451, uint32_t(1)); }), R3_44026}; invoke(t89449, NM(2509), SITE(58125), t89450, uint32_t(7)); }); });
if (truthy(get(v_44024, NM(101), SITE(58126)))) {
(void)({ const Value t89452 = p_44021; ({ const Value t89453[] = {Value(toStr(Value(Jround(num(({ const Value t89454 = U2_43693; ({ const Value t89455[] = {TX(4958), ({ const Value t89456 = get(t_44025, NM(2318), SITE(58127)); !t89456.none() ? t89456 : Value(20.0); })}; invoke(t89454, NM(302), SITE(58128), t89455, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5123), TX(5385), made(SHAPE(1112), {Value(3.0), Value(32.0)})}; invoke(t89452, NM(2511), SITE(58129), t89453, uint32_t(7)); }); });
}
(void)({ const Value t89457[] = {p_44021, get(v_44024, NM(897), SITE(58130)), Value(105.0), Value((-7.0)), Value(13.5), I2_44027, Value(34.0)}; call(num22_43691, undefined, t89457, uint32_t(7)); });
(void)({ const Value t89458 = p_44021; ({ const Value t89459[] = {get(v_44024, NM(35), SITE(58131)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89460 = v_44024; ({ const Value t89461[] = {I2_44027, TX(5386)}; invoke(t89460, NM(239), SITE(58132), t89461, uint32_t(2)); }); }), ({ Obj* t89462 = object(2); copyInto(t89462, SANS3_43696); t89462->put(NM(2458), Value(20.0)); Value{t89462}; })}; invoke(t89458, NM(2503), SITE(58133), t89459, uint32_t(6)); }); });
for (Walk t89463(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89465[] = {Value(((-128.0) + (256.0 * num(f6259(v_44024, f6255(D9_44023, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89465, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89466 = p_44021; ({ const Value t89467[] = {S37_44022, get(v_44024, NM(0), SITE(58134))}; invoke(t89466, NM(1383), SITE(58135), t89467, uint32_t(2)); }); }), Value(54.0)})})); t89463.next();) { const Value t89464 = listOf(t89463.now()); Value x_44028 = element(t89464, 0.0); Value y_44029 = element(t89464, 1.0); Value w_44030 = element(t89464, 2.0); Value L3_44031 = element(t89464, 3.0);
{
(void)({ const Value t89468 = p_44021; ({ const Value t89469[] = {x_44028, y_44029, w_44030, TX(5171), L3_44031, Value(4.0), R3_44026, Value(0.0)}; invoke(t89468, NM(549), SITE(58136), t89469, uint32_t(8)); }); });
(void)({ const Value t89470 = p_44021; ({ const Value t89471[] = {x_44028, y_44029, Value((truthy(x_44028) ? 7.4 : 10.0)), TX(1710)}; invoke(t89470, NM(231), SITE(58137), t89471, uint32_t(4)); }); });
(void)({ const Value t89472 = p_44021; ({ const Value t89473[] = {x_44028, y_44029, Value((truthy(x_44028) ? 7.4 : 10.0)), Value(1.0), TX(4522)}; invoke(t89472, NM(47), SITE(58138), t89473, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2425
Value w6365(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value p_44475 = c.fn->held_()[2]; const Value N8_44480 = c.fn->held_()[3];  const Value t90607 = listOf(c[0]); Value f3_44483 = element(t90607, 0.0); Value i_44484 = element(t90607, 1.0); Value d_44485 = element(t90607, 2.0); 
const Value t90608 = listOf(element(get(self, NM(1152), SITE(58810)), i_44484)); Value X_44486 = element(t90608, 0.0); Value y_44487 = element(t90608, 1.0); Value w_44488 = ({ const Value t90609[] = {Value((num(d_44485) * (130.0 - (80.0 * num(({ const Value t90610[] = {f3_44483, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90610, uint32_t(3)); }))))))}; call(clk2_43682, undefined, t90609, uint32_t(1)); });
(void)({ const Value t90611 = p_44475; ({ const Value t90612[] = {N8_44480, Value(2.0), add(X_44486, Value((std::cos(num(w_44488)) * 5.0))), add(y_44487, Value((std::sin(num(w_44488)) * 5.0))), add(X_44486, Value((std::cos(num(w_44488)) * 23.0))), add(y_44487, Value((std::sin(num(w_44488)) * 23.0)))}; invoke(t90611, NM(48), SITE(58811), t90612, uint32_t(6)); }); });
return undefined;
}
// function 2560
Value w6376(const Call& c) { (void)c;   const Value p_44557 = c.fn->held_()[0]; const Value v_44560 = c.fn->held_()[1]; const Value on13_44564 = c.fn->held_()[2];  const Value t90818 = listOf(c[0]); Value x_44565 = element(t90818, 0.0); Value y_44566 = element(t90818, 1.0); Value c2_44567 = element(t90818, 2.0); Value i_44568 = c[1]; 
(void)({ const Value t90819 = p_44557; ({ const Value t90820[] = {x_44565, y_44566, Value(7.4), TX(4520)}; invoke(t90819, NM(231), SITE(58934), t90820, uint32_t(4)); }); });
(void)({ const Value t90821 = p_44557; ({ const Value t90822[] = {x_44565, y_44566, Value(6.0), c2_44567, ({ const Value t90823 = get(v_44560, NM(210), SITE(58935)); truthy(t90823) ? t90823 : element(on13_44564, i_44568); }), TX(5618)}; invoke(t90821, NM(257), SITE(58936), t90822, uint32_t(6)); }); });
return undefined;
}
// function 2868
Value w6405(const Call& c) { (void)c;   const Value p_44756 = c.fn->held_()[0];  const Value t91290 = listOf(c[0]); Value c2_44768 = element(t91290, 0.0); Value on13_44769 = element(t91290, 1.0); Value i_44770 = c[1]; 
return ({ const Value t91291 = p_44756; ({ const Value t91292[] = {Value(((-22.0) + (num(i_44770) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44769) ? c2_44768 : TX(5435))}; invoke(t91291, NM(82), SITE(59194), t91292, uint32_t(6)); }); });
}
// shape11 4237
Value f6494(Value x_45341, Value kind3_45335, Value T4_45342, double h4_45343, Value L3_45336, Value w_45337, Value o_45340) { 
(void)({ const Value t92315 = x_45341; invoke(t92315, NM(159), SITE(59845), nullptr, uint32_t(0)); });
if (equal(kind3_45335, TX(5171))) {
{
(void)({ const Value t92316 = x_45341; ({ const Value t92317[] = {Value((-num(T4_45342))), Value(((-h4_45343) * 1.15))}; invoke(t92316, NM(166), SITE(59846), t92317, uint32_t(2)); }); });
(void)({ const Value t92318 = x_45341; ({ const Value t92319[] = {L3_45336, Value((-0.5))}; invoke(t92318, NM(165), SITE(59847), t92319, uint32_t(2)); }); });
(void)({ const Value t92320 = x_45341; ({ const Value t92321[] = {L3_45336, Value(0.5)}; invoke(t92320, NM(165), SITE(59848), t92321, uint32_t(2)); }); });
(void)({ const Value t92322 = x_45341; ({ const Value t92323[] = {Value((-num(T4_45342))), Value((h4_45343 * 1.15))}; invoke(t92322, NM(165), SITE(59849), t92323, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45335, TX(5200))) {
{
(void)({ const Value t92324 = x_45341; ({ const Value t92325[] = {Value((-num(T4_45342))), Value((-h4_45343))}; invoke(t92324, NM(166), SITE(59850), t92325, uint32_t(2)); }); });
(void)({ const Value t92326 = x_45341; ({ const Value t92327[] = {Value((num(L3_45336) - num(w_45337))), Value((-h4_45343))}; invoke(t92326, NM(165), SITE(59851), t92327, uint32_t(2)); }); });
(void)({ const Value t92328 = x_45341; ({ const Value t92329[] = {L3_45336, Value(0.0)}; invoke(t92328, NM(165), SITE(59852), t92329, uint32_t(2)); }); });
(void)({ const Value t92330 = x_45341; ({ const Value t92331[] = {Value((num(L3_45336) - num(w_45337))), Value(h4_45343)}; invoke(t92330, NM(165), SITE(59853), t92331, uint32_t(2)); }); });
(void)({ const Value t92332 = x_45341; ({ const Value t92333[] = {Value((-num(T4_45342))), Value(h4_45343)}; invoke(t92332, NM(165), SITE(59854), t92333, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45335, TX(934))) {
{
(void)({ const Value t92334 = x_45341; ({ const Value t92335[] = {Value((-num(T4_45342))), Value((-h4_45343)), add(L3_45336, T4_45342), w_45337}; invoke(t92334, NM(214), SITE(59855), t92335, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45335, TX(5246))) {
{
(void)({ const Value t92336 = x_45341; ({ const Value t92337[] = {Value((-num(T4_45342))), Value((-h4_45343))}; invoke(t92336, NM(166), SITE(59856), t92337, uint32_t(2)); }); });
(void)({ const Value t92338 = x_45341; ({ const Value t92339[] = {Value(((-num(T4_45342)) * 0.5)), Value(((-h4_45343) * 0.4))}; invoke(t92338, NM(165), SITE(59857), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = x_45341; ({ const Value t92341[] = {Value((num(L3_45336) * 0.56)), Value(((-h4_45343) * 0.4))}; invoke(t92340, NM(165), SITE(59858), t92341, uint32_t(2)); }); });
(void)({ const Value t92342 = x_45341; ({ const Value t92343[] = {Value((num(L3_45336) * 0.66)), Value((-h4_45343))}; invoke(t92342, NM(165), SITE(59859), t92343, uint32_t(2)); }); });
(void)({ const Value t92344 = x_45341; ({ const Value t92345[] = {L3_45336, Value(0.0)}; invoke(t92344, NM(165), SITE(59860), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = x_45341; ({ const Value t92347[] = {Value((num(L3_45336) * 0.66)), Value(h4_45343)}; invoke(t92346, NM(165), SITE(59861), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = x_45341; ({ const Value t92349[] = {Value((num(L3_45336) * 0.56)), Value((h4_45343 * 0.4))}; invoke(t92348, NM(165), SITE(59862), t92349, uint32_t(2)); }); });
(void)({ const Value t92350 = x_45341; ({ const Value t92351[] = {Value(((-num(T4_45342)) * 0.5)), Value((h4_45343 * 0.4))}; invoke(t92350, NM(165), SITE(59863), t92351, uint32_t(2)); }); });
(void)({ const Value t92352 = x_45341; ({ const Value t92353[] = {Value((-num(T4_45342))), Value(h4_45343)}; invoke(t92352, NM(165), SITE(59864), t92353, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45335, TX(5769))) {
{
(void)({ const Value t92354 = x_45341; ({ const Value t92355[] = {Value((-num(T4_45342))), Value(0.0)}; invoke(t92354, NM(166), SITE(59865), t92355, uint32_t(2)); }); });
(void)({ const Value t92356 = x_45341; ({ const Value t92357[] = {Value(0.0), Value(((-h4_45343) * 0.5))}; invoke(t92356, NM(165), SITE(59866), t92357, uint32_t(2)); }); });
(void)({ const Value t92358 = x_45341; ({ const Value t92359[] = {Value((num(L3_45336) * 0.62)), Value(((-h4_45343) * 0.35))}; invoke(t92358, NM(165), SITE(59867), t92359, uint32_t(2)); }); });
(void)({ const Value t92360 = x_45341; ({ const Value t92361[] = {Value((num(L3_45336) * 0.74)), Value(((-h4_45343) * 1.7)), L3_45336, Value(0.0)}; invoke(t92360, NM(212), SITE(59868), t92361, uint32_t(4)); }); });
(void)({ const Value t92362 = x_45341; ({ const Value t92363[] = {Value((num(L3_45336) * 0.74)), Value((h4_45343 * 1.7)), Value((num(L3_45336) * 0.62)), Value((h4_45343 * 0.35))}; invoke(t92362, NM(212), SITE(59869), t92363, uint32_t(4)); }); });
(void)({ const Value t92364 = x_45341; ({ const Value t92365[] = {Value(0.0), Value((h4_45343 * 0.5))}; invoke(t92364, NM(165), SITE(59870), t92365, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45335, TX(4621))) {
{
Value q2_45345 = ({ const Value t92366 = get(o_45340, NM(100), SITE(59871)); !t92366.none() ? t92366 : Value((num(L3_45336) * 0.6)); });
(void)({ const Value t92367 = x_45341; ({ const Value t92368[] = {q2_45345, Value((-h4_45343))}; invoke(t92367, NM(166), SITE(59872), t92368, uint32_t(2)); }); });
(void)({ const Value t92369 = x_45341; ({ const Value t92370[] = {L3_45336, Value((-0.7))}; invoke(t92369, NM(165), SITE(59873), t92370, uint32_t(2)); }); });
(void)({ const Value t92371 = x_45341; ({ const Value t92372[] = {L3_45336, Value(0.7)}; invoke(t92371, NM(165), SITE(59874), t92372, uint32_t(2)); }); });
(void)({ const Value t92373 = x_45341; ({ const Value t92374[] = {q2_45345, Value(h4_45343)}; invoke(t92373, NM(165), SITE(59875), t92374, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// back 5746
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46066 = c[0]; Value S37_46067 = c[1]; Value D9_46068 = c[2]; 
(void)({ const Value t94566 = p_46066; ({ const Value t94567[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94568 = p_46066; ({ const Value t94569[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6147), TX(6148), TX(6149)}; invoke(t94568, NM(1060), SITE(61276), t94569, uint32_t(7)); }); }), TX(6150), Value(1.4)}; invoke(t94566, NM(82), SITE(61277), t94567, uint32_t(8)); }); });

(void)f6637(Value((-62.0)), Value(4.0), Value(76.0), p_46066);
for (Walk t94570(get(self, NM(200), SITE(61278))); t94570.next();) { const Value t94571 = listOf(t94570.now()); Value x_46073 = element(t94571, 0.0); Value y_46074 = element(t94571, 1.0); Value r_46075 = element(t94571, 2.0);
(void)f6637(x_46073, y_46074, r_46075, p_46066);
}
(void)({ const Value t94572 = p_46066; ({ const Value t94573[] = {S37_46067, Value(72.0), made(SHAPE(1107), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6151), TX(6151), TX(6152)}), TX(6153)})}; invoke(t94572, NM(2504), SITE(61279), t94573, uint32_t(3)); }); });
(void)({ const Value t94574 = p_46066; ({ const Value t94575[] = {S37_46067, get(S37_46067, NM(1095), SITE(61280)), get(S37_46067, NM(288), SITE(61281)), Value(73.0), Value(2.6), TX(6153)}; invoke(t94574, NM(899), SITE(61282), t94575, uint32_t(6)); }); });
(void)({ const Value t94576 = p_46066; ({ const Value t94577[] = {S37_46067, Value(51.0), Value(13.0), TX(6151), made(SHAPE(1108), {G.TALL_124, TX(5721)})}; invoke(t94576, NM(2505), SITE(61283), t94577, uint32_t(5)); }); });
(void)({ const Value t94578 = p_46066; ({ const Value t94579[] = {add(TX(5283), get(S37_46067, NM(2506), SITE(61284))), Value((-62.0)), Value(34.0), Value(8.0), TX(6154)}; invoke(t94578, NM(593), SITE(61285), t94579, uint32_t(5)); }); });
for (Walk t94580(listed({listed({Value(0.0), TX(5242)}), listed({Value(1.0), TX(5240)}), listed({Value(5.0), TX(5285)})})); t94580.next();) { const Value t94581 = listOf(t94580.now()); Value i_46076 = element(t94581, 0.0); Value n3_46077 = element(t94581, 1.0);
(void)({ const Value t94582 = p_46066; ({ Arr* t94583 = array(4); spread(t94583, element(get(self, NM(200), SITE(61286)), i_46076)); t94583->push(Value((-120.0))); t94583->push(Value(120.0)); t94583->push(made(SHAPE(1138), {Value(4.0), n3_46077, TX(6151), TX(6155), Value(0.8), Value(7.6), Value(0.58)})); const Value t94583r = invoke(t94582, NM(1131), SITE(61287), t94583->a, uint32_t(t94583->n)); keep(t94583); t94583r; }); });
}
(void)({ const Value t94584 = p_46066; ({ const Value t94585[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3962), TX(6156)}; invoke(t94584, NM(82), SITE(61288), t94585, uint32_t(7)); }); });
return undefined;
}
// pos 6245
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46305 = c[0]; Value r_46306 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95303[] = {Value((num(r_46306) / num(get(S37_46305, NM(288), SITE(61768)))))}; call(G.clamp2_96, undefined, t95303, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// on 7021
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46726 = c[0]; Value v_46727 = c[1]; Value t_46728 = c[2]; Value c2_46729 = c[3]; Value D9_46730 = c[4]; 
if (truthy(get(D9_46730, NM(94), SITE(62690)))) {
{
(void)({ const Value t96265 = p_46726; ({ const Value t96266[] = {get(v_46727, NM(897), SITE(62691)), Value(20.0), Value((-2.6)), Value(4.0), TX(5830), G.LEAN_163}; invoke(t96265, NM(2435), SITE(62692), t96266, uint32_t(6)); }); });
(void)({ const Value t96267 = p_46726; ({ const Value t96268[] = {get(G.U_21, NM(115), SITE(62693)), Value(20.0), Value(1.6), Value(1.15), TX(6343)}; invoke(t96267, NM(2549), SITE(62694), t96268, uint32_t(5)); }); });
(void)({ const Value t96269[] = {p_46726, v_46727, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6344), TX(6342), Value(3.1)}; call(G.TEMPS_176, undefined, t96269, uint32_t(8)); });
(void)({ const Value t96270 = D9_46730; ({ const Value t96271[] = {p_46726, TX(6345), Value(20.0), Value(5.4), Value(1.25), TX(6343)}; invoke(t96270, NM(1032), SITE(62695), t96271, uint32_t(6)); }); });
return undefined;
}
}
double r_46731 = 9.2; double y_46732 = (-0.4); double q2_46734 = ({ Value t96272 = get(v_46727, NM(0), SITE(62696)); (num(t96272) / num(get(v_46727, NM(288), SITE(62697)))); });
(void)({ const Value t96273[] = {p_46726, Value(0.0), Value(y_46732), Value(7.9), Value(9.1), f6783(0.0), f6783(({ Value t96274 = get(v_46727, NM(1095), SITE(62698)); (num(t96274) / num(get(v_46727, NM(288), SITE(62699)))); })), TX(1549)}; call(G.wedge_177, undefined, t96273, uint32_t(8)); });
(void)({ const Value t96275[] = {p_46726, Value(0.0), Value(y_46732), Value(7.9), Value(9.1), f6783(({ Value t96276 = get(v_46727, NM(1095), SITE(62700)); (num(t96276) / num(get(v_46727, NM(288), SITE(62701)))); })), f6783(1.0), TX(6346)}; call(G.wedge_177, undefined, t96275, uint32_t(8)); });
if ((q2_46734 > 0.004)) {
(void)({ const Value t96277[] = {p_46726, Value(0.0), Value(y_46732), Value(7.9), Value(9.1), f6783(0.0), f6783(q2_46734), (({ Value t96278 = get(v_46727, NM(0), SITE(62702)); less(t96278, get(v_46727, NM(1095), SITE(62703)), 1); }) ? TX(5839) : TX(5842))}; call(G.wedge_177, undefined, t96277, uint32_t(8)); });
}
{ double i_46736 = 0.0;
for (; ({ double t96280 = i_46736; (t96280 <= (num(get(v_46727, NM(288), SITE(62704))) / 1000.0)); }); (i_46736 = (i_46736 + 1.0))) {
{
Value g_46737 = f6783(({ double t96281 = (i_46736 * 1000.0); (t96281 / num(get(v_46727, NM(288), SITE(62705)))); })); double C5_46738 = std::cos(num(g_46737)); double s2_46739 = std::sin(num(g_46737));
(void)({ const Value t96282 = p_46726; ({ const Value t96283[] = {TX(1513), Value(0.28), Value((C5_46738 * 7.8)), Value((y_46732 + (s2_46739 * 7.8))), Value((C5_46738 * 9.2)), Value((y_46732 + (s2_46739 * 9.2)))}; invoke(t96282, NM(48), SITE(62706), t96283, uint32_t(6)); }); });
(void)({ const Value t96284 = p_46726; ({ const Value t96285[] = {Value(i_46736), Value((C5_46738 * 6.7)), Value((y_46732 + (s2_46739 * 6.7))), Value(1.05), (({ double t96286 = (i_46736 * 1000.0); less(Value(t96286), get(v_46727, NM(1095), SITE(62707)), 3); }) ? TX(5260) : TX(3751)), G.LEAN_163}; invoke(t96284, NM(2435), SITE(62708), t96285, uint32_t(6)); }); });
}
} }
(void)({ const Value t96287 = p_46726; ({ const Value t96288[] = {get(v_46727, NM(35), SITE(62709)), Value(0.0), Value((y_46732 - 0.2)), Value(5.4), TX(5797), made(SHAPE(1131), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96287, NM(2435), SITE(62710), t96288, uint32_t(6)); }); });
(void)({ const Value t96289 = p_46726; ({ const Value t96290[] = {get(v_46727, NM(897), SITE(62711)), Value(19.0), Value((-2.6)), Value(4.0), TX(5830), G.LEAN_163}; invoke(t96289, NM(2435), SITE(62712), t96290, uint32_t(6)); }); });
(void)({ const Value t96291 = p_46726; ({ const Value t96292[] = {get(G.U_21, NM(115), SITE(62713)), Value(19.0), Value(1.6), Value(1.15), TX(6343)}; invoke(t96291, NM(2549), SITE(62714), t96292, uint32_t(5)); }); });
(void)({ const Value t96293[] = {p_46726, v_46727, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6344), TX(6342), Value(3.1)}; call(G.TEMPS_176, undefined, t96293, uint32_t(8)); });
(void)({ const Value t96294 = D9_46730; ({ const Value t96295[] = {p_46726, TX(6345), Value(19.0), Value(5.4), Value(1.25), TX(6343)}; invoke(t96294, NM(1032), SITE(62715), t96295, uint32_t(6)); }); });
return undefined;
}
// on 7050
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46742 = c[0]; Value v_46743 = c[1]; 
(void)f8(p_46742, 0.0, 0.0, 5.0, ({ Value t96300 = get(v_46743, NM(897), SITE(62716)); (num(t96300) / num(get(v_46743, NM(2548), SITE(62717)))); }), TX(265), TX(6347));
(void)({ const Value t96301 = p_46742; ({ const Value t96302[] = {get(v_46743, NM(897), SITE(62718)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96301, NM(2435), SITE(62719), t96302, uint32_t(5)); }); });
(void)({ const Value t96303 = p_46742; ({ const Value t96304[] = {get(G.U_21, NM(115), SITE(62720)), Value(0.0), Value(2.7), Value(1.05), TX(5852)}; invoke(t96303, NM(2549), SITE(62721), t96304, uint32_t(5)); }); });
return undefined;
}
// live 7891
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47207 = c[0]; Value t_47208 = c[1]; Value dt_47209 = c[2]; Value t97337 = c[3]; if (t97337.undef()) t97337 = Value(object()); const Value t97338 = t97337; needObject(t97338); Value hour_47210 = get(t97338, NM(102), SITE(63688)); Value kc_47211 = get(t97338, NM(2547), SITE(63689)); Value k_47212 = get(t97338, NM(135), SITE(63690)); Value only2_47213 = get(t97338, NM(295), SITE(63691)); Value hid_47214 = get(t97338, NM(1717), SITE(63692)); 
Value p_47215 = get(self, NM(221), SITE(63693));
(void)({ const Value t97339 = x_47207; set(p_47215, NM(7), t97339, SITE(63694)); t97339; });
(void)({ const Value t97340 = k_47212; set(p_47215, NM(135), t97340, SITE(63695)); t97340; });
(void)({ const Value t97341 = kc_47211; set(p_47215, NM(2547), t97341, SITE(63696)); t97341; });
(void)({ const Value t97345 = ({ const Value t97344 = hour_47210; !t97344.none() ? t97344 : ({ const Value t97342 = Value(function(w6878, "", 1, {}, 2)); ({ const Value t97343[] = {construct(global(NM(511), SITE(63697)), nullptr, uint32_t(0))}; call(t97342, undefined, t97343, uint32_t(1)); }); }); }); set(self, NM(102), t97345, SITE(63698)); t97345; });
if ((equal(only2_47213, ({ 0.0; undefined; })) || !truthy(only2_47213))) {
(void)({ const Value t97346 = self; ({ const Value t97347[] = {t_47208, dt_47209}; invoke(t97346, NM(397), SITE(63699), t97347, uint32_t(2)); }); });
}
Value on13_47216 = ({ const Value t97348[] = {t_47208}; call(G.lit_194, undefined, t97348, uint32_t(1)); });
for (Walk t97349(get(self, NM(171), SITE(63700))); t97349.next();) { Value c2_47218 = t97349.now();
{
if (truthy(({ const bool t97355 = (({ bool t97350 = !!truthy(get(c2_47218, NM(539), SITE(63701))); !(t97350 == !!truthy(only2_47213)); }) || (!truthy(get(c2_47218, NM(1181), SITE(63702))) && !equal(get(c2_47218, NM(135), SITE(63703)), TX(6382)))); t97355 ? Value(t97355) : ({ Value t97352; t97352 = ({ const Value t97353 = hid_47214; if (t97353.none()) goto L97351; ({ const Value t97354[] = {c2_47218}; call(t97353, undefined, t97354, uint32_t(1)); }); }); L97351: t97352; }); }))) {
continue;
}
if (equal(get(c2_47218, NM(135), SITE(63704)), TX(6381))) {
{
if (truthy(get(c2_47218, NM(539), SITE(63705)))) {
{
(void)({ const Value t97356 = p_47215; ({ const Value t97357[] = {Value(({ Value t97358 = get(c2_47218, NM(7), SITE(63706)); (num(t97358) - (num(get(c2_47218, NM(4), SITE(63707))) / 2.0)); })), Value(({ Value t97359 = get(c2_47218, NM(241), SITE(63708)); (num(t97359) - (num(get(c2_47218, NM(182), SITE(63709))) / 2.0)); })), get(c2_47218, NM(4), SITE(63710)), get(c2_47218, NM(182), SITE(63711)), Value(0.5), (truthy(on13_47216) ? element(get(c2_47218, NM(1181), SITE(63712)), 1.0) : element(get(c2_47218, NM(1181), SITE(63713)), 0.0))}; invoke(t97356, NM(82), SITE(63714), t97357, uint32_t(6)); }); });
}
}
if (!truthy(on13_47216)) {
continue;
}
(void)({ const Value t97360 = x_47207; invoke(t97360, NM(31), SITE(63715), nullptr, uint32_t(0)); });
(void)({ const Value t97361 = x_47207; ({ const Value t97362[] = {get(c2_47218, NM(7), SITE(63716)), get(c2_47218, NM(241), SITE(63717))}; invoke(t97361, NM(180), SITE(63718), t97362, uint32_t(2)); }); });
(void)({ const Value t97363 = c2_47218; ({ const Value t97364[] = {p_47215, get(self, NM(167), SITE(63719)), t_47208, c2_47218, self}; invoke(t97363, NM(101), SITE(63720), t97364, uint32_t(5)); }); });
(void)({ const Value t97365 = x_47207; invoke(t97365, NM(38), SITE(63721), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47218, NM(135), SITE(63722)), TX(6382))) {
{
if (truthy(on13_47216)) {
(void)({ const Value t97366 = self; ({ const Value t97367[] = {p_47215, c2_47218}; invoke(t97366, NM(2535), SITE(63723), t97367, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47218, NM(135), SITE(63724)), TX(6345))) {
{
Value h4_47219 = get(self, NM(102), SITE(63725)); double a2_47220 = (({ double t97368 = (Jmod(num(h4_47219), 12.0) / 12.0); (t97368 * G.TAU3_147); }) - (M_PI / 2.0)); double b_47221 = (({ double t97369 = Jmod(num(h4_47219), 1.0); (t97369 * G.TAU3_147); }) - (M_PI / 2.0));
for (Walk t97370(listed({listed({Value(a2_47220), Value(0.5), Value(0.1)}), listed({Value(b_47221), Value(0.78), Value(0.07)})})); t97370.next();) { const Value t97371 = listOf(t97370.now()); Value q2_47222 = element(t97371, 0.0); Value l_47223 = element(t97371, 1.0); Value w_47224 = element(t97371, 2.0);
(void)({ const Value t97372 = p_47215; ({ const Value t97373[] = {element(get(c2_47218, NM(1181), SITE(63726)), 0.0), Value(({ double t97374 = (num(get(c2_47218, NM(126), SITE(63727))) * num(w_47224)); Jmax(t97374, (1.2 / num(kc_47211))); })), get(c2_47218, NM(7), SITE(63728)), get(c2_47218, NM(241), SITE(63729)), ({ Value t97375 = get(c2_47218, NM(7), SITE(63730)); add(t97375, Value(((std::cos(num(q2_47222)) * num(get(c2_47218, NM(126), SITE(63731)))) * num(l_47223)))); }), ({ Value t97376 = get(c2_47218, NM(241), SITE(63732)); add(t97376, Value(((std::sin(num(q2_47222)) * num(get(c2_47218, NM(126), SITE(63733)))) * num(l_47223)))); })}; invoke(t97372, NM(48), SITE(63734), t97373, uint32_t(6)); }); });
}
(void)({ const Value t97377 = p_47215; ({ const Value t97378[] = {get(c2_47218, NM(7), SITE(63735)), get(c2_47218, NM(241), SITE(63736)), Value((num(get(c2_47218, NM(126), SITE(63737))) * 0.1)), element(get(c2_47218, NM(1181), SITE(63738)), 1.0)}; invoke(t97377, NM(231), SITE(63739), t97378, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47218, NM(2558), SITE(63740)))) {
(void)({ const Value t97379 = self; ({ const Value t97380[] = {p_47215, c2_47218}; invoke(t97379, NM(2558), SITE(63741), t97380, uint32_t(2)); }); });
}
if (truthy(({ const Value t97381 = get(c2_47218, NM(269), SITE(63742)); !truthy(t97381) ? t97381 : on13_47216; }))) {
(void)({ const Value t97382 = self; ({ const Value t97383[] = {p_47215, get(c2_47218, NM(269), SITE(63743))}; invoke(t97382, NM(2535), SITE(63744), t97383, uint32_t(2)); }); });
}
if (truthy(({ const Value t97384 = get(c2_47218, NM(1841), SITE(63745)); !truthy(t97384) ? t97384 : on13_47216; }))) {
{
(void)({ const Value t97385 = p_47215; ({ const Value t97386[] = {({ Value t97387 = get(c2_47218, NM(7), SITE(63746)); add(t97387, Value((num(get(c2_47218, NM(126), SITE(63747))) * 0.12))); }), ({ Value t97388 = get(c2_47218, NM(241), SITE(63748)); add(t97388, Value((num(get(c2_47218, NM(126), SITE(63749))) * 0.16))); }), Value((num(get(c2_47218, NM(126), SITE(63750))) * 0.44)), Value((num(get(c2_47218, NM(126), SITE(63751))) * 0.46)), Value(0.3), TX(5851)}; invoke(t97385, NM(82), SITE(63752), t97386, uint32_t(6)); }); });
(void)({ const Value t97389 = p_47215; ({ const Value t97390[] = {get(get(self, NM(167), SITE(63753)), NM(35), SITE(63754)), ({ Value t97391 = get(c2_47218, NM(7), SITE(63755)); add(t97391, Value((num(get(c2_47218, NM(126), SITE(63756))) * 0.34))); }), ({ Value t97392 = get(c2_47218, NM(241), SITE(63757)); add(t97392, Value((num(get(c2_47218, NM(126), SITE(63758))) * 0.39))); }), Value((num(get(c2_47218, NM(126), SITE(63759))) * 0.32)), (equal(get(self, NM(928), SITE(63760)), Value(2.0)) ? TX(6417) : TX(265)), G.WIDE2_160}; invoke(t97389, NM(2435), SITE(63761), t97390, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47218, NM(82), SITE(63762)))) {
{
(void)({ const Value t97393 = x_47207; invoke(t97393, NM(31), SITE(63763), nullptr, uint32_t(0)); });
(void)({ const Value t97394 = x_47207; invoke(t97394, NM(159), SITE(63764), nullptr, uint32_t(0)); });
(void)({ const Value t97395 = x_47207; ({ const Value t97396[] = {Value((({ Value t97397 = get(c2_47218, NM(7), SITE(63765)); (num(t97397) - (num(element(get(c2_47218, NM(82), SITE(63766)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97398 = get(c2_47218, NM(241), SITE(63767)); (num(t97398) - (num(element(get(c2_47218, NM(82), SITE(63768)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47218, NM(82), SITE(63769)), 0.0)) - 0.4)), Value((num(element(get(c2_47218, NM(82), SITE(63770)), 1.0)) - 0.4))}; invoke(t97395, NM(214), SITE(63771), t97396, uint32_t(4)); }); });
(void)({ const Value t97399 = x_47207; invoke(t97399, NM(290), SITE(63772), nullptr, uint32_t(0)); });
(void)({ const Value t97400 = self; ({ const Value t97401[] = {p_47215, c2_47218, element(get(c2_47218, NM(1181), SITE(63773)), 0.0), ({ const Value t97402 = self; ({ const Value t97403[] = {c2_47218, get(c2_47218, NM(2551), SITE(63774))}; invoke(t97402, NM(2559), SITE(63775), t97403, uint32_t(2)); }); })}; invoke(t97400, NM(1506), SITE(63776), t97401, uint32_t(4)); }); });
(void)({ const Value t97404 = x_47207; invoke(t97404, NM(38), SITE(63777), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97405 = self; ({ const Value t97406[] = {p_47215, c2_47218, element(get(c2_47218, NM(1181), SITE(63778)), 0.0), ({ const Value t97407 = self; ({ const Value t97408[] = {c2_47218, get(c2_47218, NM(2551), SITE(63779))}; invoke(t97407, NM(2559), SITE(63780), t97408, uint32_t(2)); }); })}; invoke(t97405, NM(1506), SITE(63781), t97406, uint32_t(4)); }); });
if (!equal(get(c2_47218, NM(1071), SITE(63782)), Value(0.0))) {
{
double q2_47225 = ({ Value t97410 = get(c2_47218, NM(126), SITE(63783)); (num(t97410) * num(({ const Value t97409 = get(c2_47218, NM(1071), SITE(63784)); truthy(t97409) ? t97409 : Value((truthy(get(c2_47218, NM(1956), SITE(63785))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97411 = p_47215; ({ const Value t97412[] = {({ Value t97413 = get(c2_47218, NM(7), SITE(63786)); add(t97413, element(get(c2_47218, NM(852), SITE(63787)), 0.0)); }), ({ Value t97414 = get(c2_47218, NM(241), SITE(63788)); add(t97414, element(get(c2_47218, NM(852), SITE(63789)), 1.0)); }), Value(q2_47225), element(get(c2_47218, NM(1181), SITE(63790)), 1.0)}; invoke(t97411, NM(231), SITE(63791), t97412, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// glowOf 7975
Value w6883(const Call& c) { (void)c;     Value hot3_47250 = c[0]; Value c2_47251 = c[1]; 
return (truthy(({ const Value t97467 = get(c2_47251, NM(115), SITE(63850)); truthy(t97467) ? t97467 : get(c2_47251, NM(2553), SITE(63851)); })) ? (truthy(({ const Value t97466 = get(c2_47251, NM(2553), SITE(63848)); !truthy(t97466) ? t97466 : Value(!truthy(get(c2_47251, NM(115), SITE(63849)))); })) ? null : TX(6418)) : null);
}
// function 8188
Value w6918(const Call& c) { (void)c;     Value a2_47319 = c[0]; Value b_47320 = c[1]; 
return add(a2_47319, b_47320);
}
// lanesOf 8471
Value w6966(const Call& c) { (void)c;     Value q2_47460 = c[0]; Value dir_47461 = c[1]; 
return Value(std::floor(num(add((less(dir_47461, Value(0.0), 1) ? get(q2_47460, NM(115), SITE(64424)) : get(q2_47460, NM(235), SITE(64425))), Value(0.02)))));
}
// wantOf 8512
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value land_47467 = c[0]; Value R3_47468 = c[1]; Value road6_47469 = c[2]; 
Value a2_47470 = ({ const Value t98142 = ({ Value t98139; t98139 = ({ const Value t98141 = ({ Value t98140 = G.USE_240; element(t98140, get(land_47467, NM(49), SITE(64444))); }); if (t98141.none()) goto L98138; element(t98141, road6_47469); }); L98138: t98139; }); truthy(t98142) ? t98142 : Value(object()); }); Value b_47471 = ({ const Value t98144 = get(R3_47468, NM(2637), SITE(64445)); truthy(t98144) ? t98144 : ((equal(get(R3_47468, NM(407), SITE(64447)), Value(3.0)) && equal(road6_47469, TX(174))) ? made(SHAPE(1215), {Value(1.0)}) : ((equal(get(R3_47468, NM(407), SITE(64446)), Value(2.0)) && !equal(road6_47469, TX(174))) ? ({ Obj* t98143 = object(1); { const Name k_ = nameOf((equal(road6_47469, TX(52)) ? TX(2113) : TX(6447))); t98143->put(k_, Value(1.0)); } Value{t98143}; }) : null)); });
return (truthy(b_47471) ? b_47471 : a2_47470);
}
// workOf 10164
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value name_48083 = c[0]; Value sh3_48084 = c[1]; 
Value w_48085 = ({ const Value t99188 = G.store_375; ({ const Value t99189[] = {sh3_48084}; invoke(t99188, NM(176), SITE(65276), t99189, uint32_t(1)); }); });
if (({ Value t99190 = w_48085; equal(t99190, ({ 0.0; undefined; })); })) {
{
double s2_48086 = 0.0;
Value l_48087 = (truthy(get(sh3_48084, NM(208), SITE(65279))) ? ({ const Value t99191 = get(sh3_48084, NM(208), SITE(65277)); ({ const Value t99192[] = {Value((-1.0))}; invoke(t99191, NM(53), SITE(65278), t99192, uint32_t(1)); }); }) : sh3_48084);
for (Walk t99193(l_48087); t99193.next();) { Value p_48088 = t99193.now();
(void)(s2_48086 = Jmod(({ double t99195 = ({ double t99194 = (s2_48086 * 31.0); (t99194 + std::fabs(double(i32((num(element(p_48088, 0.0)) * 997.0)) | i32(0.0)))); }); (t99195 + double(i32((num(element(p_48088, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99196 = G.store_375; ({ const Value t99197[] = {sh3_48084, (w_48085 = ({ Value t99200 = ({ const Value t99198 = name_48083; ({ const Value t99199[] = {regex(TX(6451), ""), TX(2)}; invoke(t99198, NM(1534), SITE(65280), t99199, uint32_t(2)); }); }); f85(t99200, sh3_48084, s2_48086); }))}; invoke(t99196, NM(179), SITE(65281), t99197, uint32_t(2)); }); });
}
}
return w_48085;
}
// mirror 10788
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value K_48142 = c[0]; Value P14_48143 = c[1]; Value a2_48144 = c[2]; Value b_48145 = c[3]; Value h4_48146 = c[4]; Value t99274 = c[5]; if (t99274.undef()) t99274 = Value(0.0); Value y_48147 = t99274; 
return ({ const Value t99275[] = {K_48142, Value(({ Value t99280 = ({ const Value t99276 = P14_48143; ({ const Value t99277[] = {a2_48144}; invoke(t99276, NM(83), SITE(65332), t99277, uint32_t(1)); }); }); Jmin(num(t99280), num(({ const Value t99278 = P14_48143; ({ const Value t99279[] = {b_48145}; invoke(t99278, NM(83), SITE(65333), t99279, uint32_t(1)); }); }))); })), Value(({ Value t99285 = ({ const Value t99281 = P14_48143; ({ const Value t99282[] = {a2_48144}; invoke(t99281, NM(83), SITE(65334), t99282, uint32_t(1)); }); }); Jmax(num(t99285), num(({ const Value t99283 = P14_48143; ({ const Value t99284[] = {b_48145}; invoke(t99283, NM(83), SITE(65335), t99284, uint32_t(1)); }); }))); })), ({ const Value t99286 = P14_48143; ({ const Value t99287[] = {y_48147}; invoke(t99286, NM(241), SITE(65336), t99287, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48146) * num(get(P14_48143, NM(235), SITE(65337)))))), get(P14_48143, NM(235), SITE(65338))}; call(G.mirrorPx_402, undefined, t99275, uint32_t(6)); });
}
// rotate 11010
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48197 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99359 = get(G.P2_404, NM(553), SITE(65390)); ({ const Value t99360[] = {self, a2_48197}; invoke(t99359, NM(226), SITE(65391), t99360, uint32_t(2)); }); });
return undefined;
}
// function 11281
Value w7128(const Call& c) { (void)c;   const Value n3_48296 = c.fn->held_()[0]; const Value q2_48295 = c.fn->held_()[1];  Value o_48297 = c[0]; Value m3_48298 = c[1]; 
return Value((((less(m3_48298, n3_48296, 0) && ({ double t99535 = std::fabs(({ Value t99533 = get(o_48297, NM(77), SITE(65557)); (num(t99533) - num(get(q2_48295, NM(77), SITE(65558)))); })); (t99535 < (num(({ Value t99534 = get(o_48297, NM(345), SITE(65559)); add(t99534, get(q2_48295, NM(345), SITE(65560))); })) * 1.1)); })) && ({ Value t99536 = get(o_48297, NM(197), SITE(65561)); less(t99536, Value((num(get(q2_48295, NM(337), SITE(65562))) * 1.25)), 0); })) && ({ Value t99537 = get(q2_48295, NM(197), SITE(65563)); less(t99537, Value((num(get(o_48297, NM(337), SITE(65564))) * 1.25)), 0); })));
}
// dom 12846
Value w7264(const Call& c) { (void)c;     Value K_49052 = c[0]; Value i_49053 = c[1]; Value T4_49054 = c[2]; 
(void)({ Value t101416 = ({ Obj* t101414 = object(2); copyInto(t101414, T4_49054); t101414->put(NM(83), Value(({ Value t101415 = get(T4_49054, NM(83), SITE(66786)); (num(t101415) - (60.0 * num(get(T4_49054, NM(235), SITE(66787))))); }))); Value{t101414}; }); f220(K_49052, t101416, get(i_49053, NM(106), SITE(66788))); });
Value P14_49055 = f126(K_49052, T4_49054, undefined);
(void)({ const Value t101417 = P14_49055; ({ const Value t101418[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t101417, NM(82), SITE(66789), t101418, uint32_t(5)); }); });
{ double e_49056 = 0.0;
for (; (e_49056 < 14.0); (e_49056 = (e_49056 + 1.0))) {
{
double u_49057 = ({ double t101420 = (num(get(K_49052, NM(123), SITE(66790))) * 0.06); (t101420 + (e_49056 * 1.9)); }); bool w_49058 = (Jmod(e_49056, 3.0) == 0.0);
(void)({ const Value t101421 = K_49052; ({ const Value t101422[] = {Value((({ double t101423 = (num(get(i_49053, NM(77), SITE(66791))) - 40.0); (t101423 + (e_49056 * 6.4)); }) + (w_49058 ? (3.0 * std::sin(u_49057)) : 0.0))), Value((num(get(i_49053, NM(108), SITE(66792))) - 3.0)), ({ Obj* t101424 = object(4); copyInto(t101424, ({ const Value t101425 = K_49052; ({ const Value t101426[] = {Value(double(i32(num(({ Value t101427 = get(i_49053, NM(106), SITE(66793)); add(t101427, Value(e_49056)); }))) & i32(4095.0)))}; invoke(t101425, NM(353), SITE(66794), t101426, uint32_t(1)); }); })); t101424->put(NM(114), Value(((std::cos(u_49057) > 0.0) ? 1.0 : (-1.0)))); t101424->put(NM(111), (w_49058 ? Value(((3.0 * std::sin(u_49057)) / 0.23)) : ({ 0.0; undefined; }))); t101424->put(NM(57), ((Jmod(e_49056, 4.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t101424}; })}; invoke(t101421, NM(125), SITE(66795), t101422, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 13204
Value w7282(const Call& c) { (void)c;   const Value K_49247 = c.fn->held_()[0];  Value q2_49248 = c[0]; 
return ({ const Value t101954 = K_49247; ({ const Value t101955[] = {({ const Value t101956 = K_49247; ({ const Value t101957[] = {({ const Value t101958 = get(K_49247, NM(171), SITE(67117)); ({ const Value t101959[] = {q2_49248}; invoke(t101958, NM(267), SITE(67118), t101959, uint32_t(1)); }); }), get(get(K_49247, NM(171), SITE(67119)), NM(78), SITE(67120)), Value(0.14)}; invoke(t101956, NM(234), SITE(67121), t101957, uint32_t(3)); }); })}; invoke(t101954, NM(233), SITE(67122), t101955, uint32_t(1)); }); });
}
// river2 15168
Value w7395(const Call& c) { (void)c;     Value K_50035 = c[0]; 
return ({ const Value t104399 = get(({ Value t104397 = get(K_50035, NM(372), SITE(68959)); element(t104397, get(K_50035, NM(373), SITE(68960))); }), NM(421), SITE(68961)); truthy(t104399) ? t104399 : get(({ Value t104398 = get(K_50035, NM(372), SITE(68962)); element(t104398, get(K_50035, NM(375), SITE(68963))); }), NM(421), SITE(68964)); });
}
// smock 15570
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value K_50299 = c[0]; Value i_50300 = c[1]; Value T4_50301 = c[2]; 
Value P14_50302 = f126(K_50299, T4_50301, made(SHAPE(1236), {Value(0.2)})); Value w_50303 = (less(({ const Value t105079 = T4_50301; ({ const Value t105080[] = {Value(1.0)}; invoke(t105079, NM(126), SITE(69360), t105080, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50304 = ({ const Value t105081 = K_50299; ({ const Value t105082[] = {add(TX(6564), get(i_50300, NM(77), SITE(69361))), Value((num(({ const Value t105083[] = {({ const Value t105084 = get(get(K_50299, NM(120), SITE(69362)), NM(319), SITE(69363)); truthy(t105084) ? t105084 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t105083, uint32_t(3)); })) * 0.09))}; invoke(t105081, NM(363), SITE(69364), t105082, uint32_t(2)); }); }); bool go4_50305 = less(get(get(K_50299, NM(120), SITE(69365)), NM(104), SITE(69366)), Value((-9.0)), 1);
(void)({ const Value t105085 = P14_50302; ({ const Value t105086[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105085, NM(82), SITE(69367), t105086, uint32_t(5)); }); });
(void)({ const Value t105087 = P14_50302; ({ const Value t105088[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50300, NM(106), SITE(69368))}; invoke(t105087, NM(254), SITE(69369), t105088, uint32_t(9)); }); });
(void)({ const Value t105089 = P14_50302; ({ const Value t105090[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105089, NM(82), SITE(69370), t105090, uint32_t(5)); }); });
(void)({ const Value t105091 = P14_50302; ({ const Value t105092[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50303}; invoke(t105091, NM(245), SITE(69371), t105092, uint32_t(2)); }); });
(void)({ const Value t105093 = P14_50302; ({ const Value t105094[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105093, NM(250), SITE(69372), t105094, uint32_t(2)); }); });
(void)({ const Value t105095 = P14_50302; ({ const Value t105096[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105095, NM(245), SITE(69373), t105096, uint32_t(2)); }); });
if (less(get(K_50299, NM(332), SITE(69374)), Value(0.4), 1)) {
(void)({ const Value t105097 = P14_50302; ({ const Value t105098[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105099 = P14_50302; ({ const Value t105100[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105099, NM(249), SITE(69375), t105100, uint32_t(1)); }); }), Value(false)}; invoke(t105097, NM(245), SITE(69376), t105098, uint32_t(3)); }); });
}
(void)({ const Value t105101 = P14_50302; ({ const Value t105102[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50300, NM(106), SITE(69377)), Value(1.0))}; invoke(t105101, NM(254), SITE(69378), t105102, uint32_t(9)); }); });
(void)({ const Value t105103 = P14_50302; ({ const Value t105104[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50302, NM(239), SITE(69379)), Value(0.7)}; invoke(t105103, NM(246), SITE(69380), t105104, uint32_t(3)); }); });
Value l_50306 = Value(array()); Value s2_50307 = Value(array());
{ double e_50308 = 0.0;
for (; (e_50308 < 4.0); (e_50308 = (e_50308 + 1.0))) {
{
Value q2_50309 = add((go4_50305 ? t_50304 : Value(0.6)), Value(((e_50308 * M_PI) / 2.0))); double u_50310 = std::cos(num(q2_50309)); double v_50311 = std::sin(num(q2_50309));
(void)({ const Value t105106 = l_50306; ({ const Value t105107[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50310 * 12.0)), Value((17.0 + (v_50311 * 12.0)))})})}; invoke(t105106, NM(2), SITE(69381), t105107, uint32_t(1)); }); });
{ double k_50312 = 0.0;
for (; (k_50312 <= 6.0); (k_50312 = (k_50312 + 1.0))) {
{
double r_50313 = (2.6 + (k_50312 * 1.55));
(void)({ const Value t105109 = s2_50307; ({ const Value t105110[] = {listed({listed({Value((u_50310 * r_50313)), Value((17.0 + (v_50311 * r_50313)))}), listed({Value(((u_50310 * r_50313) - (v_50311 * 1.9))), Value(((17.0 + (v_50311 * r_50313)) + (u_50310 * 1.9)))})})}; invoke(t105109, NM(2), SITE(69382), t105110, uint32_t(1)); }); });
}
} }
(void)({ const Value t105111 = s2_50307; ({ const Value t105112[] = {listed({listed({Value(((u_50310 * 2.6) - (v_50311 * 1.9))), Value(((17.0 + (v_50311 * 2.6)) + (u_50310 * 1.9)))}), listed({Value(((u_50310 * 11.9) - (v_50311 * 1.9))), Value(((17.0 + (v_50311 * 11.9)) + (u_50310 * 1.9)))})})}; invoke(t105111, NM(2), SITE(69383), t105112, uint32_t(1)); }); });
}
} }
(void)({ const Value t105113 = P14_50302; ({ const Value t105114[] = {s2_50307, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50301, NM(235), SITE(69384))))))}; invoke(t105113, NM(246), SITE(69385), t105114, uint32_t(3)); }); });
(void)({ const Value t105115 = P14_50302; ({ const Value t105116[] = {l_50306, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50301, NM(235), SITE(69386))))))}; invoke(t105115, NM(246), SITE(69387), t105116, uint32_t(3)); }); });
(void)({ const Value t105117 = P14_50302; ({ const Value t105118[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105117, NM(231), SITE(69388), t105118, uint32_t(4)); }); });
return undefined;
}
// on13 16806
double f7534(Value X_51108, Value sd_51091, Value K_51082) { Globals& G = *now_; 
return ({ Value t107400 = ({ const Value t107397[] = {sd_51091, X_51108}; call(G.pit_586, undefined, t107397, uint32_t(2)); }); (num(t107400) * num(({ const Value t107398 = get(K_51082, NM(119), SITE(70747)); ({ const Value t107399[] = {X_51108, Value(function(w7535, "", 1, {}, 2))}; invoke(t107398, NM(302), SITE(70748), t107399, uint32_t(2)); }); }))); });
}
Value w7534(const Call& c) { (void)c; const Value sd_51091 = c.fn->held_()[0]; const Value K_51082 = c.fn->held_()[1]; return Value(f7534(c[0], sd_51091, K_51082)); }
// function 17109
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value __51174 = c[0]; Value e_51175 = c[1]; 
return ({ Value t107453 = G.TRADES_616; element(t107453, Jmod((num(e_51175) * 7.0), 15.0)); });
}
// ropes 18090
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51482 = c[0]; Value q2_51483 = c[1]; Value T4_51484 = c[2]; 
if (!truthy(({ const Value t108166[] = {K_51482}; call(G.out_640, undefined, t108166, uint32_t(1)); }))) {
return undefined;
}
Value g_51485 = ({ const Value t108167[] = {K_51482, Value(70.0), Value(1.15), Value((num(({ const Value t108168 = T4_51484; ({ const Value t108169[] = {Value(1.0)}; invoke(t108168, NM(126), SITE(71252), t108169, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108167, uint32_t(4)); });
{ double e_51486 = 0.0;
for (; (e_51486 < 2.0); (e_51486 = (e_51486 + 1.0))) {
(void)({ const Value t108171 = K_51482; ({ const Value t108172[] = {Value(({ Value t108175 = ({ Value t108173 = get(q2_51483, NM(77), SITE(71253)); add(t108173, get(g_51485, NM(7), SITE(71254))); }); (num(t108175) - (({ Value t108174 = get(g_51485, NM(114), SITE(71255)); (num(t108174) * e_51486); }) * 1.4)); })), get(q2_51483, NM(108), SITE(71256)), ({ Obj* t108176 = object(7); copyInto(t108176, ({ const Value t108177 = K_51482; ({ const Value t108178[] = {({ Value t108179 = get(q2_51483, NM(110), SITE(71257)); add(t108179, Value(e_51486)); })}; invoke(t108177, NM(353), SITE(71258), t108178, uint32_t(1)); }); })); t108176->put(NM(111), Value(({ double t108180 = (num(get(g_51485, NM(80), SITE(71259))) * 4.4); (t108180 + e_51486); }))); t108176->put(NM(114), get(g_51485, NM(114), SITE(71260))); t108176->put(NM(57), TX(72)); t108176->put(NM(147), ({ Value t108181 = listed({TX(6554), TX(961)}); element(t108181, e_51486); })); t108176->put(NM(143), Value(4.0)); t108176->put(NM(144), ({ Value t108182 = listed({TX(6603), TX(6532)}); element(t108182, e_51486); })); Value{t108176}; })}; invoke(t108171, NM(125), SITE(71261), t108172, uint32_t(3)); }); });
} }
return undefined;
}
// birch 18600
Value w7667(const Call& c) { (void)c;     Value set7_51781 = c[0]; Value h4_51782 = c[1]; 
return ({ const Value t109051[] = {Value(6.0), Value(function(w7668, "", 1, {h4_51782}, 2))}; call(set7_51781, undefined, t109051, uint32_t(2)); });
}
// countsDown 19659
Value w7690(const Call& c) { (void)c;     Value land_51837 = c[0]; 
return Value(!truthy(({ const Value t109093 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109094[] = {get(land_51837, NM(49), SITE(71807))}; invoke(t109093, NM(277), SITE(71808), t109094, uint32_t(1)); }); })));
}
// nose 22340
Value w7882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52628 = c[0]; Value dz_52629 = c[1]; 
double d_52630 = (std::fabs(num(dz_52629)) / G.LANE_227); double a2_52631 = ({ double t111172 = ({ Value t111170 = ({ const Value t111169[] = {o_52628, Value(2.0)}; call(G.sway_803, undefined, t111169, uint32_t(2)); }); (num(t111170) * num(get(self, NM(639), SITE(73917)))); }); (t111172 * num(({ const Value t111171 = self; invoke(t111171, NM(2752), SITE(73918), nullptr, uint32_t(0)); }))); }); Value r_52632 = ({ const Value t111173 = self; ({ const Value t111174[] = {o_52628}; invoke(t111173, NM(1587), SITE(73919), t111174, uint32_t(1)); }); }); double k_52633 = 0.98;
return add(({ Value t111178 = ({ const Value t111175 = self; ({ const Value t111176[] = {o_52628, dz_52629, Value(a2_52631)}; invoke(t111175, NM(956), SITE(73920), t111176, uint32_t(3)); }); }); add(t111178, Value(((d_52630 < (((k_52633 * num(r_52632)) * num(r_52632)) / a2_52631)) ? (2.0 * std::sqrt(((d_52630 * k_52633) / a2_52631))) : ({ double t111177 = (d_52630 / num(r_52632)); (t111177 + ((k_52633 * num(r_52632)) / a2_52631)); })))); }), Value(0.04));
}
// function 22456
Value w7895(const Call& c) { (void)c;   const Value o_52721 = c.fn->held_()[0]; const Value back5_52725 = c.fn->held_()[1];  Value e_52726 = c[0]; 
double d_52727 = ({ double t111330 = ({ Value t111328 = get(e_52726, NM(77), SITE(74046)); (num(t111328) - num(get(o_52721, NM(77), SITE(74047)))); }); (t111330 - (num(({ Value t111329 = get(e_52726, NM(58), SITE(74048)); add(t111329, get(o_52721, NM(58), SITE(74049))); })) / 2.0)); });
return Value((((less(get(e_52726, NM(114), SITE(74050)), Value(0.0), 0) && !truthy(get(e_52726, NM(523), SITE(74051)))) && (d_52727 > ({ double t111331 = (-num(get(o_52721, NM(58), SITE(74052)))); (t111331 - num(get(e_52726, NM(58), SITE(74053)))); }))) && (d_52727 < (num(({ Value t111332 = get(o_52721, NM(167), SITE(74054)); add(t111332, Value(Jmax(num(get(e_52726, NM(167), SITE(74055))), 9.0))); })) * num(back5_52725)))));
}
// out 22592
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52812 = c[0]; Value t111530 = c[1]; if (t111530.undef()) t111530 = get(get(self, NM(828), SITE(74219)), NM(467), SITE(74220)); Value q2_52813 = t111530; 
double e_52814 = ({ Value t111531 = get(q2_52813, NM(1306), SITE(74221)); (num(t111531) / G.LANE_227); }); double n3_52815 = (num(get(q2_52813, NM(115), SITE(74222))) - 1.0);
return (less(y_52812, Value(n3_52815), 2) ? y_52812 : Value((less(y_52812, Value(((n3_52815 + 1.0) + e_52814)), 3) ? (num(y_52812) - e_52814) : (num(add(y_52812, Value((e_52814 * n3_52815)))) / (1.0 + e_52814)))));
}
// function 24198
Value w8016(const Call& c) { (void)c;   const Value o_53476 = c.fn->held_()[0]; const Value q2_53479 = c.fn->held_()[1];  Value x_53548 = c[0]; 
if (truthy(({ const Value t114102 = ({ const Value t114100 = ({ const bool t114098 = (equal(x_53548, o_53476) || ({ Value t114097 = get(x_53548, NM(114), SITE(77181)); !equal(t114097, get(o_53476, NM(114), SITE(77182))); })); t114098 ? Value(t114098) : get(x_53548, NM(523), SITE(77183)); }); truthy(t114100) ? t114100 : Value(({ Value t114099 = get(x_53548, NM(167), SITE(77184)); less(t114099, add(get(o_53476, NM(167), SITE(77185)), Value(2.0)), 0); })); }); truthy(t114102) ? t114102 : Value(less((less(get(x_53548, NM(114), SITE(77189)), Value(0.0), 1) ? get(x_53548, NM(53), SITE(77186)) : ({ Value t114101 = get(x_53548, NM(53), SITE(77187)); add(t114101, get(q2_53479, NM(235), SITE(77188))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53549 = ({ double t114106 = ({ double t114104 = ({ Value t114103 = get(o_53476, NM(77), SITE(77190)); (num(t114103) - num(get(x_53548, NM(77), SITE(77191)))); }); (t114104 * num(get(o_53476, NM(114), SITE(77192)))); }); (t114106 - (num(({ Value t114105 = get(o_53476, NM(58), SITE(77193)); add(t114105, get(x_53548, NM(58), SITE(77194))); })) / 2.0)); });
return Value(((g_53549 > (-1.0)) && ((g_53549 / ({ Value t114107 = get(x_53548, NM(167), SITE(77195)); (num(t114107) - num(get(o_53476, NM(167), SITE(77196)))); })) < 3.2)));
}
// scratch 25003
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53819 = c[0]; 
return made(SHAPE(1388), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114693[] = {Value((num(t_53819) * 13.0))}; call(G.sin2_844, undefined, t114693, uint32_t(1)); })))))}), G.E_858, Value(0.12), Value(0.02)});
}
// balance 25012
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53826 = c[0]; 
return made(SHAPE(886), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114710[] = {Value((num(t_53826) * 3.0))}; call(G.sin2_844, undefined, t114710, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114711[] = {Value((num(t_53826) * 3.0))}; call(G.sin2_844, undefined, t114711, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114712[] = {Value((num(t_53826) * 3.0))}; call(G.sin2_844, undefined, t114712, uint32_t(1)); })))), Value(0.88)});
}
// grow3 29152
Value f8242(Value v2_54206, double r_54207, bool on13_54208) { 
return ({ const Value t115339 = v2_54206; ({ const Value t115340[] = {Value(function(w8243, "", 2, {Value(r_54207), v2_54206, Value(on13_54208)}, 2))}; invoke(t115339, NM(16), SITE(77984), t115340, uint32_t(1)); }); });
}
// step 30469
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54614 = c[0]; 
(void)({ const Value t116562 = get(st4_54614, NM(937), SITE(78870)); set(self, NM(937), t116562, SITE(78871)); t116562; });
Value f3_54615 = get(st4_54614, NM(441), SITE(78872)); Value i_54616 = ({ Value t116564; t116564 = ({ const Value t116565 = f3_54615; if (t116565.none()) goto L116563; get(t116565, NM(522), SITE(78873)); }); L116563: t116564; }); Value dt_54617 = ({ const Value t116566[] = {Value(({ Value t116568 = get(st4_54614, NM(123), SITE(78874)); (num(t116568) - num(({ const Value t116567 = get(self, NM(123), SITE(78875)); !t116567.none() ? t116567 : get(st4_54614, NM(123), SITE(78876)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t116566, uint32_t(3)); });
(void)({ const Value t116569 = get(st4_54614, NM(123), SITE(78877)); set(self, NM(123), t116569, SITE(78878)); t116569; });
if ((!truthy(i_54616) || (std::fabs(({ Value t116570 = get(st4_54614, NM(77), SITE(78879)); (num(t116570) - num(get(i_54616, NM(77), SITE(78880)))); })) > 420.0))) {
{
(void)({ const double t116571 = 0.0; set(get(self, NM(183), SITE(78881)), NM(54), Value(t116571), SITE(78882)); t116571; });
(void)({ const Value t116572 = null; set(self, NM(110), t116572, SITE(78883)); t116572; });
(void)({ const double t116573 = 0.0; set(self, NM(101), Value(t116573), SITE(78884)); t116573; });
return undefined;
}
}
if (!equal(i_54616, get(self, NM(110), SITE(78885)))) {
{
(void)({ const Value t116574 = i_54616; set(self, NM(110), t116574, SITE(78886)); t116574; });
(void)({ const double t116575 = 0.0; set(get(self, NM(183), SITE(78887)), NM(54), Value(t116575), SITE(78888)); t116575; });
(void)({ const double t116576 = 0.0; set(self, NM(101), Value(t116576), SITE(78889)); t116576; });
(void)({ const double t116577 = 0.0; set(self, NM(494), Value(t116577), SITE(78890)); t116577; });
(void)({ const double t116578 = Jmod(std::floor(num(get(st4_54614, NM(123), SITE(78891)))), 9973.0); set(self, NM(115), Value(t116578), SITE(78892)); t116578; });
(void)({ const Value t116581 = ({ Value t116579 = get(i_54616, NM(56), SITE(78893)); Value t116580 = get(i_54616, NM(77), SITE(78894)); f759(t116579, t116580, get(get(get(self, NM(4), SITE(78895)), NM(78), SITE(78896)), NM(49), SITE(78897))); }); set(self, NM(753), t116581, SITE(78898)); t116581; });
if (equal(get(i_54616, NM(56), SITE(78899)), TX(41))) {
(void)({ const Value t116582 = self; invoke(t116582, NM(2402), SITE(78900), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116584 = ({ const Value t116583 = get(f3_54615, NM(881), SITE(78901)); !t116583.none() ? t116583 : Value((-1.0)); }); set(self, NM(881), t116584, SITE(78902)); t116584; });
(void)({ const Value t116588 = (less(get(st4_54614, NM(852), SITE(78908)), Value(0.8), 1) ? made(SHAPE(1419), {get(st4_54614, NM(77), SITE(78903)), get(st4_54614, NM(852), SITE(78904)), ({ const Value t116585 = get(st4_54614, NM(58), SITE(78905)); truthy(t116585) ? t116585 : Value(4.5); }), Value(1.9), ({ const Value t116586 = get(st4_54614, NM(167), SITE(78906)); truthy(t116586) ? t116586 : Value(0.0); }), ({ const Value t116587 = get(st4_54614, NM(599), SITE(78907)); truthy(t116587) ? t116587 : Value(0.0); }), Value(true)}) : null); set(self, NM(844), t116588, SITE(78909)); t116588; });
if (truthy(get(self, NM(844), SITE(78910)))) {
(void)({ Value t116597 = get(self, NM(844), SITE(78922)); ({ const Value t116596 = ({ const Value t116589[] = {get(st4_54614, NM(77), SITE(78911)), get(st4_54614, NM(852), SITE(78912)), get(get(self, NM(844), SITE(78913)), NM(58), SITE(78914)), Value(1.9), ({ Value t116595 = get(get(self, NM(844), SITE(78915)), NM(599), SITE(78916)); add(t116595, ({ const Value t116590[] = {Value(({ Value t116591 = get(st4_54614, NM(77), SITE(78917)); (num(t116591) - num(get(i_54616, NM(77), SITE(78918)))); })), Value(({ Value t116594 = get(st4_54614, NM(852), SITE(78919)); (num(t116594) / Jmax(0.05, num(({ const Value t116592[] = {Value(({ Value t116593 = get(st4_54614, NM(77), SITE(78920)); (num(t116593) - num(get(i_54616, NM(77), SITE(78921)))); }))}; call(G.slip_677, undefined, t116592, uint32_t(1)); })))); }))}; call(G.slope_1009, undefined, t116590, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t116589, uint32_t(5)); }); set(t116597, NM(82), t116596, SITE(78923)); t116596; }); });
}
if (truthy(get(st4_54614, NM(120), SITE(78924)))) {
{
(void)({ const Value t116598 = self; const Value t116600 = get(t116598, NM(101), SITE(78925)); const Value t116601 = add(t116600, dt_54617); set(t116598, NM(101), t116601, SITE(78926)); t116601; });
if (!truthy(get(self, NM(494), SITE(78927)))) {
(void)({ const double t116603 = (4.0 + (5.0 * num(({ const Value t116602 = self; invoke(t116602, NM(126), SITE(78928), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116603), SITE(78929)); t116603; });
}
Value here3_54619 = lengthOf(({ const Value t116604 = get(self, NM(183), SITE(78930)); ({ const Value t116605[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116604, NM(52), SITE(78931), t116605, uint32_t(1)); }); }), SITE(78932));
(void)({ const bool t116608 = (({ Value t116606 = get(self, NM(101), SITE(78933)); less(t116606, get(self, NM(494), SITE(78934)), 1); }) && less(here3_54619, ({ const Value t116607 = get(self, NM(3), SITE(78935)); truthy(t116607) ? t116607 : Value(5.0); }), 0)); set(self, NM(2706), Value(t116608), SITE(78936)); t116608; });
if (truthy(({ const Value t116609 = get(self, NM(2706), SITE(78937)); !truthy(t116609) ? t116609 : Value(!truthy(get(self, NM(2374), SITE(78938)))); }))) {
{
(void)({ const bool t116610 = false; set(self, NM(2706), Value(t116610), SITE(78939)); t116610; });
(void)({ const Value t116615 = ({ Value t116614 = get(self, NM(101), SITE(78940)); add(t116614, Value(({ double t116613 = (11.0 + (26.0 * Jpow(num(({ const Value t116611 = self; invoke(t116611, NM(126), SITE(78941), nullptr, uint32_t(0)); })), 2.0))); (t116613 * num(({ const Value t116612 = get(self, NM(946), SITE(78942)); truthy(t116612) ? t116612 : Value(1.0); }))); }))); }); set(self, NM(494), t116615, SITE(78943)); t116615; });
(void)({ const Value t116616 = self; invoke(t116616, NM(2818), SITE(78944), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54618 = ({ const Value t116622 = ({ const Value t116621 = ({ Value t116618; t116618 = ({ const Value t116619 = self; const Value t116620 = get(t116619, NM(125), SITE(78945)); if (t116620.none()) goto L116617; call(t116620, t116619, nullptr, uint32_t(0)); }); L116617: t116618; }); truthy(t116621) ? t116621 : Value(array()); }); ({ const Value t116623[] = {Value(function(w8363, "", 1, {}, 2))}; invoke(t116622, NM(16), SITE(78946), t116623, uint32_t(1)); }); });
for (Walk t116624(get(self, NM(183), SITE(78947))); t116624.next();) { Value g_54622 = t116624.now();
(void)({ const Value t116626 = ({ const Value t116625[] = {g_54622, get(i_54616, NM(77), SITE(78948))}; call(G.bodyOf2_1025, undefined, t116625, uint32_t(2)); }); set(g_54622, NM(82), t116626, SITE(78949)); t116626; });
}
{ double q2_54623 = 0.0; double n3_54624 = Jmax(1.0, std::ceil((num(dt_54617) / 0.12)));
for (; (q2_54623 < n3_54624); (q2_54623 = (q2_54623 + 1.0))) {
{ double q3_54625 = (num(lengthOf(get(self, NM(183), SITE(78950)), SITE(78951))) - 1.0);
for (; (q3_54625 >= 0.0); (q3_54625 = (q3_54625 - 1.0))) {
(void)({ const Value t116629 = self; ({ const Value t116630[] = {({ Value t116631 = get(self, NM(183), SITE(78952)); element(t116631, q3_54625); }), i_54616, st4_54614, f3_54615, Value((num(dt_54617) / n3_54624)), Value(q3_54625), walkers4_54618}; invoke(t116629, NM(2499), SITE(78953), t116630, uint32_t(7)); }); });
} }
} }
return undefined;
}
// put 30756
Value w8395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54765 = c[0]; Value U2_54766 = c[1]; Value go4_54767 = c[2]; Value v_54768 = c[3]; Value i_54769 = c[4]; Value things20_54770 = c[5]; Value dt_54771 = c[6]; 
double m3_54772 = (less(get(g_54765, NM(853), SITE(79574)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54773 = made(SHAPE(1426), {get(g_54765, NM(77), SITE(79575)), get(g_54765, NM(852), SITE(79576)), get(g_54765, NM(599), SITE(79577)), ({ 0.0; undefined; }), get(g_54765, NM(58), SITE(79578)), ({ const Value t117192[] = {g_54765}; call(G.width_1011, undefined, t117192, uint32_t(1)); })});
(void)({ Value t117196 = get(g_54765, NM(58), SITE(79579)); Value t117197 = ({ 0.0; undefined; }); f756(o_54773, U2_54766, go4_54767, v_54768, t117196, t117197, ({ Value t117194; t117194 = ({ const Value t117195 = get(g_54765, NM(363), SITE(79580)); if (t117195.none()) goto L117193; get(t117195, NM(2513), SITE(79581)); }); L117193: t117194; })); });
Value b_54774 = ({ const Value t117198[] = {o_54773, get(i_54769, NM(77), SITE(79582))}; call(G.bodyOf2_1025, undefined, t117198, uint32_t(2)); });
for (Walk t117199(things20_54770); t117199.next();) { Value t_54775 = t117199.now();
for (Walk t117200((truthy(get(t_54775, NM(855), SITE(79583))) ? listed({Value(m3_54772), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117200.next();) { Value e_54776 = t117200.now();
if ((f755(b_54774, get(t_54775, NM(82), SITE(79584)), e_54776, undefined) && !({ Value t117201 = get(g_54765, NM(82), SITE(79585)); f755(t117201, get(t_54775, NM(82), SITE(79586)), e_54776, undefined); }))) {
{
if (truthy(get(t_54775, NM(95), SITE(79587)))) {
(void)({ Value t117203; t117203 = ({ const Value t117204 = self; const Value t117205 = get(t117204, NM(2228), SITE(79588)); if (t117205.none()) goto L117202; ({ const Value t117206[] = {get(t_54775, NM(95), SITE(79589)), Value((30.0 - num(({ const Value t117207[] = {Value(({ Value t117208 = get(g_54765, NM(77), SITE(79590)); (num(t117208) - num(get(i_54769, NM(77), SITE(79591)))); })), get(g_54765, NM(852), SITE(79592))}; call(G.lat_1005, undefined, t117207, uint32_t(2)); })))), dt_54771, Value(true)}; call(t117205, t117204, t117206, uint32_t(4)); }); }); L117202: t117203; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117209 = get(o_54773, NM(77), SITE(79593)); set(g_54765, NM(77), t117209, SITE(79594)); t117209; });
(void)({ const Value t117210 = get(o_54773, NM(851), SITE(79595)); set(g_54765, NM(852), t117210, SITE(79596)); t117210; });
(void)({ const Value t117211 = get(o_54773, NM(599), SITE(79597)); set(g_54765, NM(599), t117211, SITE(79598)); t117211; });
(void)({ const Value t117212 = g_54765; const Value t117214 = get(t117212, NM(543), SITE(79599)); const Value t117215 = add(t117214, go4_54767); set(t117212, NM(543), t117215, SITE(79600)); t117215; });
(void)({ const Value t117216 = b_54774; set(g_54765, NM(82), t117216, SITE(79601)); t117216; });
return Value(true);
}
// roofBird 31243
Value w8425(const Call& c) { (void)c;     Value kind3_54874 = c[0]; Value t117473 = c[1]; if (t117473.undef()) t117473 = Value(object()); Value o_54875 = t117473; 
return Value(function(w8426, "", 1, {kind3_54874, o_54875}, 0));
}
// function 31377
Value w8444(const Call& c) { (void)c;   const Value S37_54918 = c.fn->held_()[0]; const Value o_54917 = c.fn->held_()[1];  Value a2_54932 = c[0]; 
const Value t117849 = listOf(({ const Value t117846 = S37_54918; ({ const Value t117847[] = {({ const Value t117848 = get(o_54917, NM(961), SITE(80083)); truthy(t117848) ? t117848 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117846, NM(917), SITE(80084), t117847, uint32_t(1)); }); })); Value p_54933 = element(t117849, 0.0); Value h4_54934 = element(t117849, 1.0);
return ({ const Value t117850 = a2_54932; ({ const Value t117851[] = {p_54933, ({ const Value t117852 = S37_54918; ({ const Value t117853[] = {Value(4.0), Value(9.0)}; invoke(t117852, NM(115), SITE(80085), t117853, uint32_t(2)); }); }), made(SHAPE(107), {h4_54934, (equal(h4_54934, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117850, NM(920), SITE(80086), t117851, uint32_t(3)); }); });
}
// function 33879
static Sleeper g8458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54962 = c.fn->held_()[0]; Value S37_54963 = c[0]; 
Value T4_54964 = ({ const Value t117914 = get(S37_54963, NM(871), SITE(80135)); ({ const Value t117915[] = {S37_54963, get(S37_54963, NM(7), SITE(80136))}; invoke(t117914, NM(957), SITE(80137), t117915, uint32_t(2)); }); });
if (!truthy(T4_54964)) {
co_return undefined;
}
Value n3_54965 = (truthy(get(o_54962, NM(115), SITE(80141))) ? ({ const Value t117916 = S37_54963; ({ const Value t117917[] = {get(o_54962, NM(115), SITE(80138))}; invoke(t117916, NM(917), SITE(80139), t117917, uint32_t(1)); }); }) : ({ const Value t117918 = S37_54963; ({ const Value t117919[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117918, NM(917), SITE(80140), t117919, uint32_t(5)); }); })); Value from3_54966 = ({ const Value t117922 = get(o_54962, NM(100), SITE(80142)); truthy(t117922) ? t117922 : ({ const Value t117920 = S37_54963; ({ const Value t117921[] = {TX(12), TX(9)}; invoke(t117920, NM(917), SITE(80143), t117921, uint32_t(2)); }); }); }); Value Q2_54967 = ({ const Value t117923[] = {T4_54964}; call(G.seats_1113, undefined, t117923, uint32_t(1)); }); Value l_54968 = ({ const Value t117924 = global(NM(154), SITE(80144)); ({ const Value t117925[] = {made(SHAPE(11), {n3_54965}), Value(function(w8459, "", 2, {S37_54963, o_54962, from3_54966}, 2))}; invoke(t117924, NM(100), SITE(80145), t117925, uint32_t(2)); }); });
if (truthy(({ const Value t117926 = S37_54963; ({ const Value t117927[] = {Value(0.7)}; invoke(t117926, NM(221), SITE(80146), t117927, uint32_t(1)); }); }))) {
{
(void)({ const double t117928 = 1.0; set(element(l_54968, 0.0), NM(145), Value(t117928), SITE(80147)); t117928; });
(void)({ const Value t117929 = TX(382); set(element(l_54968, 0.0), NM(146), t117929, SITE(80148)); t117929; });
}
}
(void)(co_await Each{({ const Value t117930 = S37_54963; ({ Arr* t117931 = array(1); spread(t117931, ({ const Value t117932 = l_54968; ({ const Value t117933[] = {Value(function(w8460, "", 2, {Q2_54967}, 2))}; invoke(t117932, NM(16), SITE(80149), t117933, uint32_t(1)); }); })); const Value t117931r = invoke(t117930, NM(270), SITE(80150), t117931->a, uint32_t(t117931->n)); keep(t117931); t117931r; }); })});
Value food_54969 = listed({({ const Value t117934 = S37_54963; ({ const Value t117935[] = {(truthy(get(o_54962, NM(2828), SITE(80151))) ? TX(1297) : TX(321)), add(get(T4_54964, NM(7), SITE(80152)), Value(0.1)), Value((G.TZ_1082 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t117936 = S37_54963; ({ const Value t117937[] = {TX(382), TX(829), TX(961)}; invoke(t117936, NM(917), SITE(80153), t117937, uint32_t(3)); }); })})}; invoke(t117934, NM(925), SITE(80154), t117935, uint32_t(4)); }); })});
(void)({ const double t117938 = 0.0; set(element(l_54968, 0.0), NM(145), Value(t117938), SITE(80155)); t117938; });
(void)({ const double t117939 = 0.0; set(element(l_54968, 0.0), NM(458), Value(t117939), SITE(80156)); t117939; });
(void)(co_await Each{({ const Value t117940 = element(l_54968, 0.0); ({ const Value t117941[] = {TX(180), Value(2.0)}; invoke(t117940, NM(920), SITE(80157), t117941, uint32_t(2)); }); })});
(void)({ const Value t117942 = l_54968; ({ const Value t117943[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t117942, NM(21), SITE(80158), t117943, uint32_t(1)); }); });
(void)({ const Value t117944 = food_54969; ({ const Value t117945[] = {({ const Value t117946 = S37_54963; ({ const Value t117947[] = {({ const Value t117948 = S37_54963; ({ const Value t117949[] = {TX(694), TX(832)}; invoke(t117948, NM(917), SITE(80159), t117949, uint32_t(2)); }); }), Value((num(get(T4_54964, NM(7), SITE(80160))) - 0.3)), Value((G.TZ_1082 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t117946, NM(925), SITE(80161), t117947, uint32_t(4)); }); })}; invoke(t117944, NM(2), SITE(80162), t117945, uint32_t(1)); }); });
Value eat_54970 = ({ const Value t117952 = ({ const Value t117951 = get(o_54962, NM(961), SITE(80163)); truthy(t117951) ? t117951 : ({ Value t117950 = G.FARE_1114; element(t117950, get(get(S37_54963, NM(937), SITE(80164)), NM(78), SITE(80165))); }); }); truthy(t117952) ? t117952 : get(G.FARE_1114, NM(536), SITE(80166)); });
{ double r_54978 = 0.0;
for (; ({ double t117957 = r_54978; less(Value(t117957), ({ const Value t117954 = S37_54963; ({ const Value t117955[] = {({ const Value t117956 = get(o_54962, NM(960), SITE(80167)); truthy(t117956) ? t117956 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t117954, NM(917), SITE(80168), t117955, uint32_t(1)); }); }), 0); }); (r_54978 = (r_54978 + 1.0))) {
{
(void)(co_await Each{({ const Value t117958 = S37_54963; ({ Arr* t117959 = array(1); spread(t117959, ({ const Value t117960 = l_54968; ({ const Value t117961[] = {Value(function(w8463, "", 1, {S37_54963, eat_54970}, 2))}; invoke(t117960, NM(16), SITE(80169), t117961, uint32_t(1)); }); })); const Value t117959r = invoke(t117958, NM(270), SITE(80170), t117959->a, uint32_t(t117959->n)); keep(t117959); t117959r; }); })});
if (truthy(({ const bool t117964 = less(n3_54965, Value(1.0), 1); !t117964 ? Value(t117964) : ({ const Value t117962 = S37_54963; ({ const Value t117963[] = {Value(0.3)}; invoke(t117962, NM(221), SITE(80171), t117963, uint32_t(1)); }); }); }))) {
(void)({ const Value t117965 = S37_54963; ({ const Value t117966[] = {({ const Value t117967 = S37_54963; ({ const Value t117968[] = {TX(732), TX(1034)}; invoke(t117967, NM(917), SITE(80172), t117968, uint32_t(2)); }); }), Value((-23.0)), element(l_54968, 0.0)}; invoke(t117965, NM(900), SITE(80173), t117966, uint32_t(3)); }); });
}
if (truthy(({ const Value t117969 = S37_54963; ({ const Value t117970[] = {Value(0.08)}; invoke(t117969, NM(221), SITE(80174), t117970, uint32_t(1)); }); }))) {
(void)({ const Value t117971 = S37_54963; ({ const Value t117972[] = {TX(936), Value((-25.0)), element(l_54968, 0.0)}; invoke(t117971, NM(900), SITE(80175), t117972, uint32_t(3)); }); });
}
if (truthy(({ const Value t117975 = get(o_54962, NM(962), SITE(80176)); !truthy(t117975) ? t117975 : ({ const Value t117973 = S37_54963; ({ const Value t117974[] = {Value(0.45)}; invoke(t117973, NM(221), SITE(80177), t117974, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117976 = o_54962; ({ const Value t117977[] = {S37_54963, l_54968, T4_54964}; invoke(t117976, NM(962), SITE(80178), t117977, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t117978 = 0.0; set(element(l_54968, 0.0), NM(458), Value(t117978), SITE(80179)); t117978; });
(void)(co_await Each{({ const Value t117979 = element(l_54968, 0.0); ({ const Value t117980[] = {TX(180), Value(2.4)}; invoke(t117979, NM(920), SITE(80180), t117980, uint32_t(2)); }); })});
if (less(n3_54965, Value(1.0), 1)) {
(void)({ Value t117983 = element(l_54968, 0.0); ({ const Value t117982 = ({ const Value t117981 = TX(866); set(element(l_54968, 0.0), NM(113), t117981, SITE(80181)); t117981; }); set(t117983, NM(458), t117982, SITE(80182)); t117982; }); });
}
(void)({ const Value t117984 = food_54969; ({ const Value t117985[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t117984, NM(21), SITE(80183), t117985, uint32_t(1)); }); });
Value w_54971 = element(l_54968, (num(n3_54965) - 1.0));
(void)({ const double t117986 = 0.0; set(w_54971, NM(458), Value(t117986), SITE(80184)); t117986; });
(void)({ const Value t117987 = TX(61); set(w_54971, NM(113), t117987, SITE(80185)); t117987; });
if (truthy(({ const Value t117988 = S37_54963; ({ const Value t117989[] = {Value(0.65)}; invoke(t117988, NM(221), SITE(80186), t117989, uint32_t(1)); }); }))) {
{
(void)({ const Value t117990 = TX(693); set(w_54971, NM(57), t117990, SITE(80187)); t117990; });
(void)(co_await Each{({ const Value t117991 = w_54971; ({ const Value t117992[] = {Value(G.BIN_1085), get(G.Z_1125, NM(341), SITE(80188))}; invoke(t117991, NM(916), SITE(80189), t117992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117993 = w_54971; ({ const Value t117994[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t117993, NM(920), SITE(80190), t117994, uint32_t(3)); }); })});
(void)({ const Value t117995 = S37_54963; ({ const Value t117996[] = {({ const Value t117997 = S37_54963; ({ const Value t117998[] = {TX(4371), TX(4371), TX(6719)}; invoke(t117997, NM(917), SITE(80191), t117998, uint32_t(3)); }); }), Value((-24.0)), w_54971}; invoke(t117995, NM(900), SITE(80192), t117996, uint32_t(3)); }); });
(void)({ const Value t117999 = ({ 0.0; undefined; }); set(w_54971, NM(57), t117999, SITE(80193)); t117999; });
}
}
(void)({ const Value t118000 = l_54968; ({ const Value t118001[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t118000, NM(21), SITE(80194), t118001, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118002 = S37_54963; ({ Arr* t118003 = array(1); spread(t118003, ({ const Value t118004 = l_54968; ({ const Value t118005[] = {Value(function(w8466, "", 1, {from3_54966}, 2))}; invoke(t118004, NM(16), SITE(80195), t118005, uint32_t(1)); }); })); const Value t118003r = invoke(t118002, NM(270), SITE(80196), t118003->a, uint32_t(t118003->n)); keep(t118003); t118003r; }); })});
co_return undefined;
}
Value w8458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33928
Value w8465(const Call& c) { (void)c;     Value a2_54984 = c[0]; 
(void)({ const double t118035 = 0.0; set(a2_54984, NM(458), Value(t118035), SITE(80215)); t118035; });
(void)({ const Value t118036 = TX(61); set(a2_54984, NM(113), t118036, SITE(80216)); t118036; });
return undefined;
}
// P8 34993
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value id_55002 = c[0]; Value r_55003 = c[1]; Value o_55004 = c[2]; Value play_55005 = c[3]; 
return ({ const Value t118063 = G.PLAYS_1123; ({ const Value t118064[] = {({ Obj* t118065 = object(4); t118065->put(NM(49), id_55002); t118065->put(NM(126), r_55003); copyInto(t118065, o_55004); t118065->put(NM(888), play_55005); Value{t118065}; })}; invoke(t118063, NM(2), SITE(80247), t118064, uint32_t(1)); }); });
}
// function 35757
static Sleeper g8509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55119 = c.fn->held_()[0]; const Value S37_55115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t118968 = d_55119; ({ const Value t118969[] = {add(element(get(S37_55115, NM(322), SITE(80905)), 1.0), Value(3.0)), get(S37_55115, NM(108), SITE(80906)), made(SHAPE(181), {Value(2.0)})}; invoke(t118968, NM(916), SITE(80907), t118969, uint32_t(3)); }); })});
(void)({ const bool t118970 = true; set(d_55119, NM(926), Value(t118970), SITE(80908)); t118970; });
co_return undefined;
}
Value w8509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35892
static Sleeper g8523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55150 = c[0]; 
if (!truthy(get(S37_55150, NM(844), SITE(81077)))) {
co_return undefined;
}
Value a2_55151 = ({ const Value t119239 = S37_55150; ({ const Value t119240[] = {({ const Value t119241 = S37_55150; ({ const Value t119242[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119241, NM(917), SITE(81078), t119242, uint32_t(5)); }); }), ({ const Value t119243 = S37_55150; ({ const Value t119244[] = {TX(12), TX(9)}; invoke(t119243, NM(917), SITE(81079), t119244, uint32_t(2)); }); })}; invoke(t119239, NM(918), SITE(81080), t119240, uint32_t(2)); }); }); Value m3_55152 = get(S37_55150, NM(844), SITE(81081)); Value F6_55153 = add(({ Value t119245 = get(m3_55152, NM(7), SITE(81082)); add(t119245, Value((num(get(m3_55152, NM(58), SITE(81083))) / 2.0))); }), Value(0.9)); double B12_55154 = (({ Value t119246 = get(m3_55152, NM(7), SITE(81084)); (num(t119246) - (num(get(m3_55152, NM(58), SITE(81085))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119247 = a2_55151; ({ const Value t119248[] = {Value(B12_55154), get(G.Z_1125, NM(197), SITE(81086))}; invoke(t119247, NM(916), SITE(81087), t119248, uint32_t(2)); }); })});
(void)({ const double t119249 = 1.0; set(a2_55151, NM(114), Value(t119249), SITE(81088)); t119249; });
(void)(co_await Each{({ const Value t119250 = a2_55151; ({ const Value t119251[] = {TX(762), Value(2.5)}; invoke(t119250, NM(920), SITE(81089), t119251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119252 = a2_55151; ({ const Value t119253[] = {({ Value t119256 = get(m3_55152, NM(7), SITE(81090)); add(t119256, ({ const Value t119254 = S37_55150; ({ const Value t119255[] = {Value((-0.6)), Value(0.6)}; invoke(t119254, NM(115), SITE(81091), t119255, uint32_t(2)); }); })); }), get(G.Z_1125, NM(197), SITE(81092)), made(SHAPE(181), {Value(0.7)})}; invoke(t119252, NM(916), SITE(81093), t119253, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119257 = a2_55151; ({ const Value t119258[] = {({ const Value t119259 = S37_55150; ({ const Value t119260[] = {TX(180), TX(620), TX(789)}; invoke(t119259, NM(917), SITE(81094), t119260, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119261 = S37_55150; ({ const Value t119262[] = {Value(0.5)}; invoke(t119261, NM(221), SITE(81095), t119262, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119257, NM(920), SITE(81096), t119258, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119263 = a2_55151; ({ const Value t119264[] = {F6_55153, get(G.Z_1125, NM(197), SITE(81097)), made(SHAPE(181), {Value(0.8)})}; invoke(t119263, NM(916), SITE(81098), t119264, uint32_t(3)); }); })});
(void)({ const double t119265 = (-1.0); set(a2_55151, NM(114), Value(t119265), SITE(81099)); t119265; });
(void)(co_await Each{({ const Value t119266 = a2_55151; ({ const Value t119267[] = {({ const Value t119268 = S37_55150; ({ const Value t119269[] = {TX(816), TX(620), TX(762)}; invoke(t119268, NM(917), SITE(81100), t119269, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119266, NM(920), SITE(81101), t119267, uint32_t(3)); }); })});
Value t_55155 = Value(0.0);

while ((less(t_55155, Value(6.0), 0) && !f8524(S37_55150))) {
(void)(t_55155 = ({ Value t119270 = t_55155; add(t119270, (co_await Rest{undefined})); }));
}
if (f8524(S37_55150)) {
{
(void)({ const Value t119271 = S37_55150; ({ const Value t119272[] = {TX(791), Value((-20.0)), a2_55151}; invoke(t119271, NM(900), SITE(81102), t119272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119273 = a2_55151; ({ const Value t119274[] = {TX(791), Value(3.0)}; invoke(t119273, NM(920), SITE(81103), t119274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119275 = a2_55151; ({ const Value t119276[] = {TX(816), Value(2.0)}; invoke(t119275, NM(920), SITE(81104), t119276, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119277 = S37_55150; ({ const Value t119278[] = {Value(0.3)}; invoke(t119277, NM(221), SITE(81105), t119278, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119279 = a2_55151; ({ const Value t119280[] = {TX(792), Value(2.4)}; invoke(t119279, NM(920), SITE(81106), t119280, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119281 = a2_55151; invoke(t119281, NM(922), SITE(81107), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36041
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55206 = c[0]; 
Value s2_55207 = ({ const Value t119554 = S37_55206; ({ const Value t119555[] = {Value((-1.0)), Value(1.0)}; invoke(t119554, NM(917), SITE(81299), t119555, uint32_t(2)); }); }); const Value t119556 = listOf(get(S37_55206, NM(322), SITE(81300))); Value a2_55208 = element(t119556, 0.0); Value b_55209 = element(t119556, 1.0); Value c2_55210 = ({ const Value t119557 = S37_55206; ({ const Value t119558[] = {TX(910), null, made(SHAPE(197), {(less(s2_55207, Value(0.0), 0) ? add(b_55209, Value(1.0)) : Value((num(a2_55208) - 1.0))), get(S37_55206, NM(108), SITE(81301))})}; invoke(t119557, NM(919), SITE(81302), t119558, uint32_t(3)); }); });
(void)({ const Value t119559 = s2_55207; set(c2_55210, NM(114), t119559, SITE(81303)); t119559; });
(void)(co_await Each{({ const Value t119560 = c2_55210; ({ const Value t119561[] = {get(S37_55206, NM(7), SITE(81304)), get(S37_55206, NM(108), SITE(81305)), made(SHAPE(181), {Value(0.6)})}; invoke(t119560, NM(916), SITE(81306), t119561, uint32_t(3)); }); })});
if (truthy(({ const Value t119562 = S37_55206; ({ const Value t119563[] = {Value(0.5)}; invoke(t119562, NM(221), SITE(81307), t119563, uint32_t(1)); }); }))) {
(void)({ const Value t119564 = S37_55206; ({ const Value t119565[] = {TX(6735), Value((-22.0)), c2_55210}; invoke(t119564, NM(900), SITE(81308), t119565, uint32_t(3)); }); });
}
(void)({ const Value t119566 = TX(1270); set(c2_55210, NM(944), t119566, SITE(81309)); t119566; });
{ double i_55211 = 0.0;
for (; (i_55211 < 4.0); (i_55211 = (i_55211 + 1.0))) {
{
(void)({ const double t119568 = (truthy(double(i32(i_55211) & i32(1.0))) ? 1.0 : 0.0); set(c2_55210, NM(758), Value(t119568), SITE(81310)); t119568; });
(void)(co_await Each{({ const Value t119569 = S37_55206; ({ const Value t119570[] = {({ const Value t119571 = S37_55206; ({ const Value t119572[] = {Value(2.0), Value(5.0)}; invoke(t119571, NM(115), SITE(81311), t119572, uint32_t(2)); }); })}; invoke(t119569, NM(854), SITE(81312), t119570, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55206, NM(937), SITE(81313)), NM(945), SITE(81314)), Value(0.5), 1)) {
(void)({ const Value t119573 = S37_55206; ({ const Value t119574[] = {TX(1132), Value((-20.0)), c2_55210}; invoke(t119573, NM(900), SITE(81315), t119574, uint32_t(3)); }); });
}
(void)({ const double t119575 = 0.0; set(c2_55210, NM(758), Value(t119575), SITE(81316)); t119575; });
(void)({ const Value t119576 = TX(910); set(c2_55210, NM(944), t119576, SITE(81317)); t119576; });
(void)(co_await Each{({ const Value t119577 = c2_55210; ({ const Value t119578[] = {(less(s2_55207, Value(0.0), 0) ? Value((num(element(get(S37_55206, NM(322), SITE(81318)), 0.0)) - 1.0)) : add(element(get(S37_55206, NM(322), SITE(81319)), 1.0), Value(1.0))), get(S37_55206, NM(108), SITE(81320)), made(SHAPE(181), {Value((truthy(({ const Value t119579 = S37_55206; ({ const Value t119580[] = {Value(0.3)}; invoke(t119579, NM(221), SITE(81321), t119580, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119577, NM(916), SITE(81322), t119578, uint32_t(3)); }); })});
(void)({ const bool t119581 = true; set(c2_55210, NM(926), Value(t119581), SITE(81323)); t119581; });
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 37306
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55431 = restArgs(c, 0); 
if (truthy(({ const bool t120522 = equal(lengthOf(l_55431, SITE(82063)), Value(1.0)); !t120522 ? Value(t120522) : ({ const Value t120520 = global(NM(154), SITE(82064)); ({ const Value t120521[] = {element(l_55431, 0.0)}; invoke(t120520, NM(1464), SITE(82065), t120521, uint32_t(1)); }); }); }))) {
(void)(l_55431 = element(l_55431, 0.0));
}
return ({ Value t120525 = l_55431; element(t120525, double(i32(({ Value t120524 = ({ const Value t120523 = self; invoke(t120523, NM(126), SITE(82066), nullptr, uint32_t(0)); }); (num(t120524) * num(lengthOf(l_55431, SITE(82067)))); })) | i32(0.0))); });
}
// function 37521
Value w8645(const Call& c) { (void)c;     Value a2_55521 = c[0]; 
return Value(!truthy(get(a2_55521, NM(926), SITE(82355))));
}
// trip 37701
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55597 = c[0]; 
if (truthy(({ const Value t121190 = ({ const Value t121186 = get(self, NM(1732), SITE(82657)); truthy(t121186) ? t121186 : Value(!truthy(get(self, NM(844), SITE(82658)))); }); truthy(t121190) ? t121190 : Value(!equal(({ Value t121188; t121188 = ({ const Value t121189 = get(self, NM(927), SITE(82659)); if (t121189.none()) goto L121187; get(t121189, NM(56), SITE(82660)); }); L121187: t121188; }), TX(41))); }))) {
return Value(false);
}
Value S37_55598 = ({ const Value t121192 = ({ const Value t121191[] = {self, made(SHAPE(1460), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(844), SITE(82661)), NM(7), SITE(82662)), get(get(self, NM(844), SITE(82663)), NM(108), SITE(82664))})}; construct(G.Scene_1176, t121191, uint32_t(3)); }); set(self, NM(1732), t121192, SITE(82665)); t121192; });
(void)({ const Value t121193 = kind3_55597; set(S37_55598, NM(56), t121193, SITE(82666)); t121193; });
(void)({ const Value t121194 = self; ({ const Value t121195[] = {S37_55598, ({ const Value t121196[] = {S37_55598, kind3_55597}; call(G.trip_6061, undefined, t121196, uint32_t(2)); })}; invoke(t121194, NM(336), SITE(82667), t121195, uint32_t(2)); }); });
return Value(true);
}
// puddle 38220
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55976 = c[0]; Value a2_55977 = c[1]; Value x_55978 = c[2]; Value y_55979 = c[3]; Value m3_55980 = c[4]; Value t_55981 = c[5]; 
double u_55982 = ({ Value t122025 = ({ const Value t122021[] = {Value((num(get(a2_55977, NM(122), SITE(83358))) / 4.0))}; call(G.clamp6_1166, undefined, t122021, uint32_t(1)); }); (num(t122025) * num(({ const Value t122022[] = {Value(((({ Value t122024 = ({ const Value t122023 = get(a2_55977, NM(933), SITE(83359)); !t122023.none() ? t122023 : Value(1000000000.0); }); (num(t122024) - num(get(K_55976, NM(123), SITE(83360)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1166, undefined, t122022, uint32_t(1)); }))); }); Value P14_55983 = ({ const Value t122026[] = {K_55976, a2_55977, x_55978, y_55979, m3_55980}; call(G.pen2_1184, undefined, t122026, uint32_t(5)); });
(void)({ const Value t122027 = P14_55983; ({ const Value t122028[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122029 = get(a2_55977, NM(177), SITE(83361)); truthy(t122029) ? t122029 : Value(0.35); })) * u_55982)), Value(0.035), ({ const Value t122030 = K_55976; ({ const Value t122031[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122030, NM(233), SITE(83362), t122031, uint32_t(2)); }); })}; invoke(t122027, NM(248), SITE(83363), t122028, uint32_t(5)); }); });
return undefined;
}
// tent 38535
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56401 = c[0]; Value a2_56402 = c[1]; Value x_56403 = c[2]; Value y_56404 = c[3]; Value m3_56405 = c[4]; Value t_56406 = c[5]; Value line8_56407 = c[6]; 
return ({ const Value t122593 = ({ const Value t122592[] = {K_56401, a2_56402, x_56403, y_56404, m3_56405, line8_56407}; call(G.pen2_1184, undefined, t122592, uint32_t(6)); }); ({ const Value t122594[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122595[] = {({ const Value t122596 = get(a2_56402, NM(149), SITE(83646)); truthy(t122596) ? t122596 : TX(6812); })}; call(t_56406, undefined, t122595, uint32_t(1)); })}; invoke(t122593, NM(278), SITE(83647), t122594, uint32_t(2)); }); });
}
// function 39739
Value w8851(const Call& c) { (void)c;   const Value w_56583 = c.fn->held_()[0]; const double s2_56589 = num(c.fn->held_()[1]);  Value d_56592 = c[0]; 
Value q3_56593 = ({ const Value t123329 = w_56583; ({ const Value t123330[] = {add(Value(s2_56589), d_56592)}; invoke(t123329, NM(116), SITE(84218), t123330, uint32_t(1)); }); });
return Value(((equal(get(q3_56593, NM(115), SITE(84219)), Value(1.0)) && equal(get(q3_56593, NM(235), SITE(84220)), Value(1.0))) && less(get(q3_56593, NM(1306), SITE(84221)), Value(0.1), 0)));
}
// t 44779
Value f9008(Value v_57206) { 
return ({ const Value t124566 = ({ const Value t124564 = v_57206; ({ const Value t124565[] = {Value(function(w9009, "", 1, {}, 2))}; invoke(t124564, NM(16), SITE(85019), t124565, uint32_t(1)); }); }); invoke(t124566, NM(17), SITE(85020), nullptr, uint32_t(0)); });
}
Value w9008(const Call& c) { (void)c;  return Value(f9008(c[0])); }
// mouse 46162
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1545;
}
// function 46476
Value w9152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57359 = num(c.fn->held_()[0]); const Value on13_57382 = c.fn->held_()[1]; const Value w_57357 = c.fn->held_()[2]; const Value far7_57369 = c.fn->held_()[3]; const Value near13_57368 = c.fn->held_()[4]; const Value j_57355 = c.fn->held_()[5]; const Value line8_57366 = c.fn->held_()[6]; const double wide4_57449 = num(c.fn->held_()[7]); const Value free4_57367 = c.fn->held_()[8]; const Value N8_57360 = c.fn->held_()[9]; const Value out10_57356 = c.fn->held_()[10];  Value h4_57496 = c[0]; 
double X_57497 = (S03_57359 + ({ Value t125104 = ({ const Value t125103[] = {Value(0.0)}; call(h4_57496, undefined, t125103, uint32_t(1)); }); (num(t125104) * G.CELL7_1338); }));
if (!truthy(({ double t125105 = (X_57497 - 3.0); f9144(Value(t125105), Value((X_57497 + 3.0)), free4_57367, N8_57360); }))) {
return undefined;
}
Value Q2_57498 = ({ const Value t125106 = w_57357; ({ const Value t125107[] = {Value(X_57497)}; invoke(t125106, NM(116), SITE(85296), t125107, uint32_t(1)); }); }); double e_57499 = (less(get(Q2_57498, NM(505), SITE(85298)), Value(0.5), 1) ? ({ double t125108 = G.LANE_227; (t125108 * (num(get(Q2_57498, NM(115), SITE(85297))) - 0.5)); }) : f9136(Value(X_57497), w_57357)); Value p_57500 = Value(array());
double o_57501 = (less(({ const Value t125109[] = {Value(1.0)}; call(h4_57496, undefined, t125109, uint32_t(1)); }), Value(0.7), 0) ? (f9135(Value(X_57497), w_57357) + 0.05) : (G.LANE_227 * 0.5));
double end_57502 = (less(({ const Value t125113[] = {Value(2.0)}; call(h4_57496, undefined, t125113, uint32_t(1)); }), Value(0.5), 0) ? (e_57499 - 0.05) : ({ double t125112 = o_57501; (t125112 + ({ double t125111 = (e_57499 - o_57501); (t125111 * (0.35 + (0.5 * num(({ const Value t125110[] = {Value(3.0)}; call(h4_57496, undefined, t125110, uint32_t(1)); }))))); })); }));
{ double k_57503 = 0.0;
for (; ((k_57503 < 14.0) && (o_57501 < end_57502)); (k_57503 = (k_57503 + 1.0))) {
{
(void)({ const Value t125115 = p_57500; ({ const Value t125116[] = {listed({Value(X_57497), ({ const Value t125117[] = {Value(o_57501), Value((f9136(Value(X_57497), w_57357) - 0.05))}; call(G.min9_1344, undefined, t125117, uint32_t(2)); })})}; invoke(t125115, NM(2), SITE(85299), t125116, uint32_t(1)); }); });
(void)(X_57497 = ({ double t125123 = X_57497; (t125123 + ((num(({ const Value t125118 = self; ({ const Value t125119[] = {Value(200.0), Value(({ double t125120 = (num(j_57355) * 16.0); (t125120 + k_57503); })), ({ const Value t125121[] = {Value((num(({ const Value t125122[] = {Value(4.0)}; call(h4_57496, undefined, t125122, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125121, uint32_t(1)); })}; invoke(t125118, NM(182), SITE(85300), t125119, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57501 = ({ double t125129 = o_57501; (t125129 + (0.45 + (0.6 * num(({ const Value t125124 = self; ({ const Value t125125[] = {Value(201.0), Value(({ double t125126 = (num(j_57355) * 16.0); (t125126 + k_57503); })), ({ const Value t125127[] = {Value((num(({ const Value t125128[] = {Value(4.0)}; call(h4_57496, undefined, t125128, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125127, uint32_t(1)); })}; invoke(t125124, NM(182), SITE(85301), t125125, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125130 = p_57500; ({ const Value t125131[] = {listed({Value(X_57497), ({ const Value t125132[] = {Value(o_57501), Value(end_57502), Value((f9136(Value(X_57497), w_57357) - 0.05))}; call(G.min9_1344, undefined, t125132, uint32_t(3)); })})}; invoke(t125130, NM(2), SITE(85302), t125131, uint32_t(1)); }); });
(void)({ double t125134 = (wide4_57449 * (0.8 + (0.5 * num(({ const Value t125133[] = {Value(5.0)}; call(h4_57496, undefined, t125133, uint32_t(1)); }))))); f9133(p_57500, Value(t125134), Value(0.46), made(SHAPE(1508), {Value(1.0)}), out10_57356); });
return undefined;
}
// within2 46885
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57769 = c[0]; Value x_57770 = c[1]; Value wa_57771 = c[2]; 
double m3_57772 = ({ double t125547 = (num(W8_57769) * 0.5); Jmin(t125547, (({ double t125546 = (num(wa_57771) * 1.12); (t125546 + (num(W8_57769) * 0.035)); }) + 0.05)); });
return ({ const Value t125548[] = {x_57770, Value(m3_57772), Value((num(W8_57769) - m3_57772))}; call(G.clamp4_220, undefined, t125548, uint32_t(3)); });
}
// function 50455
Value w9449(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59356 = c[0]; 
return Value((num(element(get(R3_59299, NM(1383), SITE(88449)), i_59356)) - 0.7));
}
// hub 51257
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value p_60136 = c[0]; Value t130809 = c[1]; if (t130809.undef()) t130809 = Value(object()); Value s2_60137 = t130809; 
if (truthy(get(s2_60137, NM(1069), SITE(89417)))) {
{
(void)({ const Value t130810 = p_60136; ({ const Value t130811[] = {Value(0.0), Value(0.0), Value(0.02), TX(6970), Value(0.8)}; invoke(t130810, NM(112), SITE(89418), t130811, uint32_t(5)); }); });
(void)({ const Value t130812 = p_60136; ({ const Value t130813[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130812, NM(112), SITE(89419), t130813, uint32_t(5)); }); });
(void)({ const Value t130814[] = {p_60136, Value(0.105), Value(0.1)}; call(G.caliper_1503, undefined, t130814, uint32_t(3)); });
return undefined;
}
}
Value R3_60138 = ({ const Value t130815 = get(s2_60137, NM(126), SITE(89420)); truthy(t130815) ? t130815 : Value(0.14); });
if (truthy(get(s2_60137, NM(1023), SITE(89421)))) {
{
(void)({ const Value t130816 = p_60136; ({ const Value t130817[] = {Value(0.0), Value(0.0), get(s2_60137, NM(1023), SITE(89422)), TX(1534), Value(0.0)}; invoke(t130816, NM(112), SITE(89423), t130817, uint32_t(5)); }); });
(void)({ const Value t130818 = get(p_60136, NM(7), SITE(89424)); invoke(t130818, NM(31), SITE(89425), nullptr, uint32_t(0)); });
(void)({ const Value t130819 = get(p_60136, NM(7), SITE(89426)); invoke(t130819, NM(159), SITE(89427), nullptr, uint32_t(0)); });
(void)({ const Value t130820 = get(p_60136, NM(7), SITE(89428)); ({ const Value t130821[] = {Value(0.0), Value(0.0), get(s2_60137, NM(1023), SITE(89429)), Value(0.0), Value(G.TAU28_1485)}; invoke(t130820, NM(175), SITE(89430), t130821, uint32_t(5)); }); });
(void)({ const Value t130822 = get(p_60136, NM(7), SITE(89431)); invoke(t130822, NM(290), SITE(89432), nullptr, uint32_t(0)); });
(void)({ const Value t130823 = p_60136; ({ const Value t130824[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60137, NM(1023), SITE(89433))) * 1.05))})}), TX(6971), Value(0.045)}; invoke(t130823, NM(255), SITE(89434), t130824, uint32_t(3)); }); });
{ double n3_60139 = 0.0;
for (; (n3_60139 < 5.0); (n3_60139 = (n3_60139 + 1.0))) {
(void)({ const Value t130826 = p_60136; ({ const Value t130827[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60139 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60139 * 0.042)))})}), TX(3831), Value(0.017)}; invoke(t130826, NM(183), SITE(89435), t130827, uint32_t(3)); }); });
} }
(void)({ const Value t130828 = p_60136; ({ const Value t130829[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6972), Value(0.035)}; invoke(t130828, NM(255), SITE(89436), t130829, uint32_t(3)); }); });
(void)({ const Value t130830 = get(p_60136, NM(7), SITE(89437)); invoke(t130830, NM(38), SITE(89438), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130831 = p_60136; ({ const Value t130832[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130831, NM(112), SITE(89439), t130832, uint32_t(4)); }); });
if (!equal(get(s2_60137, NM(231), SITE(89440)), Value(0.0))) {
(void)({ const Value t130833 = p_60136; ({ const Value t130834[] = {Value(0.0), ({ const Value t130835 = get(s2_60137, NM(1445), SITE(89441)); truthy(t130835) ? t130835 : Value(0.0); }), Value(function(w9514, "", 1, {s2_60137, R3_60138}, 2))}; invoke(t130833, NM(431), SITE(89442), t130834, uint32_t(3)); }); });
}
(void)({ const Value t130836 = p_60136; ({ const Value t130837[] = {Value(0.0), Value(0.0), Value(0.034), TX(6972)}; invoke(t130836, NM(112), SITE(89443), t130837, uint32_t(4)); }); });
{ double n3_60143 = 0.0;
for (; (n3_60143 < 5.0); (n3_60143 = (n3_60143 + 1.0))) {
(void)({ const Value t130839 = p_60136; ({ const Value t130840[] = {Value((std::cos(((({ double t130841 = n3_60143; (t130841 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130842 = n3_60143; (t130842 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6970), Value(0.6)}; invoke(t130839, NM(112), SITE(89444), t130840, uint32_t(5)); }); });
} }
if (!equal(get(s2_60137, NM(1118), SITE(89445)), null)) {
{
Value u_60144 = ({ const Value t130843 = get(s2_60137, NM(1118), SITE(89446)); truthy(t130843) ? t130843 : Value(0.0); }); Value a2_60145 = ({ const Value t130844[] = {Value(0.0), Value(1.05), u_60144}; call(G.mix6_1487, undefined, t130844, uint32_t(3)); });
(void)({ const Value t130845 = p_60136; ({ const Value t130846[] = {Value(({ double t130847 = (((-std::cos(0.35)) * num(R3_60138)) * 0.78); (t130847 - (num(u_60144) * 0.02)); })), Value(({ double t130848 = ((std::sin(0.35) * num(R3_60138)) * 0.78); (t130848 + (num(u_60144) * 0.17)); })), Value(function(w9516, "", 1, {s2_60137}, 2)), add(Value(0.35), a2_60145)}; invoke(t130845, NM(431), SITE(89447), t130846, uint32_t(4)); }); });
if (less(u_60144, Value(0.5), 1)) {
(void)({ const Value t130849 = p_60136; ({ const Value t130850[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60138)) * 0.78)), Value(((num(R3_60138) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130851 = get(s2_60137, NM(1023), SITE(89448)); truthy(t130851) ? t130851 : Value(0.34); })) * 0.96))})}), TX(6970), Value(0.009)}; invoke(t130849, NM(183), SITE(89449), t130850, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 51797
Value w9570(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60338 = c[0]; 
return ({ const Value t131548[] = {p2_60338, Value(0.14), TX(3751)}; call(G.spanner_1527, undefined, t131548, uint32_t(3)); });
}
// afloat2 59260
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K_61360 = c[0]; Value i_61361 = c[1]; Value T4_61362 = c[2]; Value v_61363 = c[3]; Value way3_61364 = c[4]; Value t133604 = c[5]; if (t133604.undef()) t133604 = get(i_61361, NM(108), SITE(91118)); Value z_61365 = t133604; 
Value R3_61366 = ({ const Value t133605[] = {K_61360}; call(G.river3_1760, undefined, t133605, uint32_t(1)); });
if (!truthy(R3_61366)) {
return null;
}
double dir_61367 = (less(({ const Value t133606 = T4_61362; ({ const Value t133607[] = {Value(2.0)}; invoke(t133606, NM(126), SITE(91119), t133607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61368 = ({ Value t133611 = get(i_61361, NM(77), SITE(91120)); add(t133611, (truthy(v_61363) ? ({ const Value t133608[] = {K_61360, way3_61364, v_61363, ({ const Value t133609 = T4_61362; ({ const Value t133610[] = {Value(3.0)}; invoke(t133609, NM(126), SITE(91121), t133610, uint32_t(1)); }); }), Value(dir_61367)}; call(G.run_398, undefined, t133608, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61369 = ({ const Value t133612[] = {Value(({ Value t133615 = get(R3_61366, NM(422), SITE(91122)); (num(t133615) - num(({ const Value t133613 = get(K_61360, NM(78), SITE(91123)); ({ const Value t133614[] = {x_61368, z_61365}; invoke(t133613, NM(53), SITE(91124), t133614, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t133612, uint32_t(3)); }); double m3_61370 = ({ Value t133616 = get(K_61360, NM(181), SITE(91125)); (num(t133616) / num(add(z_61365, get(K_61360, NM(285), SITE(91126))))); }); Value X_61371 = ({ const Value t133617 = K_61360; ({ const Value t133618[] = {x_61368, z_61365}; invoke(t133617, NM(296), SITE(91127), t133618, uint32_t(2)); }); });
if (less(deep4_61369, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133619 = get(K_61360, NM(128), SITE(91128)); const Value t133621 = get(t133619, NM(45), SITE(91129)); const double t133622 = (num(t133621) * num(deep4_61369)); set(t133619, NM(45), Value(t133622), SITE(91130)); t133622; });
return made(SHAPE(1576), {Value(dir_61367), X_61371, Value(m3_61370), ({ Obj* t133623 = object(4); copyInto(t133623, T4_61362); t133623->put(NM(83), X_61371); t133623->put(NM(8), ({ const Value t133624 = K_61360; ({ const Value t133625[] = {get(R3_61366, NM(422), SITE(91131)), z_61365}; invoke(t133624, NM(297), SITE(91132), t133625, uint32_t(2)); }); })); t133623->put(NM(235), Value(m3_61370)); Value{t133623}; })});
}
// has 60629
Value w9949(const Call& c) { (void)c;     Value R3_62308 = c[0]; 
return get(R3_62308, NM(1818), SITE(92603));
}
// ashore 60851
Value w9967(const Call& c) { (void)c;     Value f3_62390 = c[0]; 
return ({ const Value t136191 = global(NM(50), SITE(92699)); ({ const Value t136192[] = {Value(function(w9968, "", 3, {f3_62390}, 2)), made(SHAPE(841), {f3_62390})}; invoke(t136191, NM(427), SITE(92700), t136192, uint32_t(2)); }); });
}
// bath 60869
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value e_62405 = c[0]; 
return ({ const bool t136221 = (less(get(e_62405, NM(333), SITE(92721)), Value(160.0), 1) && less(get(e_62405, NM(333), SITE(92722)), Value(250.0), 0)); !t136221 ? Value(t136221) : ({ const Value t136220[] = {e_62405}; call(G.day2_1838, undefined, t136220, uint32_t(1)); }); });
}
// wrestling 61375
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62594 = c[0]; Value q2_62595 = c[1]; Value T4_62596 = c[2]; 
if (!truthy(({ const Value t136579[] = {K_62594}; call(G.out4_1853, undefined, t136579, uint32_t(1)); }))) {
return undefined;
}
Value P14_62597 = f126(K_62594, T4_62596, undefined);
(void)({ const Value t136580 = P14_62597; ({ const Value t136581[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136580, NM(248), SITE(92951), t136581, uint32_t(5)); }); });
{ double e_62599 = 0.0;
for (; (e_62599 < 9.0); (e_62599 = (e_62599 + 1.0))) {
(void)({ const Value t136583[] = {K_62594, q2_62595, Value(({ double t136584 = ((-8.0) + (e_62599 * 0.8)); (t136584 + ((e_62599 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1284), {Value(((e_62599 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62594, NM(123), SITE(92952))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62599, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62599)}; call(G.one3_1856, undefined, t136583, uint32_t(5)); });
} }
double u_62598 = (std::sin((num(get(K_62594, NM(123), SITE(92953))) * 1.1)) * 0.25);
(void)({ const Value t136585 = K_62594; ({ const Value t136586[] = {Value(((num(get(q2_62595, NM(77), SITE(92954))) - 0.42) + u_62598)), get(q2_62595, NM(108), SITE(92955)), ({ Obj* t136587 = object(5); copyInto(t136587, ({ const Value t136588 = K_62594; ({ const Value t136589[] = {get(q2_62595, NM(110), SITE(92956))}; invoke(t136588, NM(353), SITE(92957), t136589, uint32_t(1)); }); })); t136587->put(NM(130), TX(7361)); t136587->put(NM(131), TX(7362)); t136587->put(NM(114), Value(1.0)); t136587->put(NM(113), TX(625)); Value{t136587}; })}; invoke(t136585, NM(125), SITE(92958), t136586, uint32_t(3)); }); });
(void)({ const Value t136590 = K_62594; ({ const Value t136591[] = {add(add(get(q2_62595, NM(77), SITE(92959)), Value(0.5)), Value(u_62598)), get(q2_62595, NM(108), SITE(92960)), ({ Obj* t136592 = object(5); copyInto(t136592, ({ const Value t136593 = K_62594; ({ const Value t136594[] = {add(get(q2_62595, NM(110), SITE(92961)), Value(4.0))}; invoke(t136593, NM(353), SITE(92962), t136594, uint32_t(1)); }); })); t136592->put(NM(130), TX(7363)); t136592->put(NM(131), TX(7362)); t136592->put(NM(114), Value((-1.0))); t136592->put(NM(113), TX(625)); Value{t136592}; })}; invoke(t136590, NM(125), SITE(92963), t136591, uint32_t(3)); }); });
return undefined;
}
// milkbench 61405
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62619 = c[0]; Value q2_62620 = c[1]; Value T4_62621 = c[2]; 
Value P14_62622 = f126(K_62619, T4_62621, undefined);
(void)({ const Value t136617 = P14_62622; ({ const Value t136618[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136617, NM(82), SITE(92982), t136618, uint32_t(5)); }); });
(void)({ const Value t136619 = P14_62622; ({ const Value t136620[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62622, NM(239), SITE(92983)), Value(1.2)}; invoke(t136619, NM(246), SITE(92984), t136620, uint32_t(3)); }); });
{ double e_62623 = 0.0;
for (; (e_62623 < 3.0); (e_62623 = (e_62623 + 1.0))) {
{
(void)({ const Value t136622 = P14_62622; ({ const Value t136623[] = {Value(((-1.4) + (e_62623 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136622, NM(255), SITE(92985), t136623, uint32_t(5)); }); });
(void)({ const Value t136624 = P14_62622; ({ const Value t136625[] = {Value(((-1.27) + (e_62623 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136624, NM(82), SITE(92986), t136625, uint32_t(5)); }); });
}
} }
(void)({ const Value t136626 = P14_62622; ({ const Value t136627[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136626, NM(82), SITE(92987), t136627, uint32_t(5)); }); });
(void)({ const Value t136628[] = {P14_62622, TX(7368), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1862, undefined, t136628, uint32_t(7)); });
return undefined;
}
// pinyon 62250
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137408[] = {Value(6.0), G.pinyon_1907}; call(G.set3_1894, undefined, t137408, uint32_t(2)); });
}
// r 63776
Value f10239(double n3_63718, Value i_63708) { Globals& G = *now_; 
return ({ const Value t139685[] = {get(i_63708, NM(106), SITE(94911)), Value(n3_63718)}; call(G.hash_224, undefined, t139685, uint32_t(2)); });
}
// palmtree 63944
Value w10281(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139915[] = {Value(6.0), G.palmtree_1960}; call(G.set4_1954, undefined, t139915, uint32_t(2)); });
}
// function 64415
Value w10295(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63969 = c.fn->held_()[0]; const Value t_63970 = c.fn->held_()[1];  Value q2_63974 = c[0]; Value i_63975 = c[1]; 
return listed({({ const Value t140071[] = {get(get(K_63969, NM(119), SITE(95061)), NM(106), SITE(95062)), add(Value(1935.0), i_63975), Value(double(i32(num(get(t_63970, NM(77), SITE(95063)))) | i32(0.0)))}; call(G.hash_224, undefined, t140071, uint32_t(3)); }), q2_63974});
}
// pivot 66990
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65009 = c[0]; Value i_65010 = c[1]; Value T4_65011 = c[2]; 
Value P14_65012 = ({ const Value t142666[] = {K_65009, T4_65011, made(SHAPE(183), {Value((less(({ const Value t142667 = T4_65011; ({ const Value t142668[] = {Value(1.0)}; invoke(t142667, NM(126), SITE(96618), t142668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142666, uint32_t(3)); }); double n3_65013 = 6.0; double W8_65014 = 26.0; bool wet__65015 = (less(get(get(K_65009, NM(120), SITE(96619)), NM(104), SITE(96620)), Value(4.0), 1) && less(get(({ const Value t142669 = get(K_65009, NM(119), SITE(96621)); ({ const Value t142670[] = {get(i_65010, NM(77), SITE(96622)), Value(12.0)}; invoke(t142669, NM(53), SITE(96623), t142670, uint32_t(2)); }); }), NM(104), SITE(96624)), Value(4.0), 1));
(void)({ const Value t142671 = P14_65012; ({ const Value t142672[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142673 = K_65009; ({ const Value t142674[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142673, NM(281), SITE(96625), t142674, uint32_t(2)); }); }), Value(false)}; invoke(t142671, NM(245), SITE(96626), t142672, uint32_t(3)); }); });
if (wet__65015) {
{ double e_65018 = 0.0;
for (; (e_65018 < (n3_65013 * 5.0)); (e_65018 = (e_65018 + 1.0))) {
{
double a2_65019 = ((-76.0) + ((e_65018 * W8_65014) / 5.0)); Value g_65020 = ({ const Value t142676 = get(K_65009, NM(128), SITE(96627)); ({ const Value t142677[] = {Value(0.0), ({ const Value t142678 = P14_65012; ({ const Value t142679[] = {Value(3.6)}; invoke(t142678, NM(241), SITE(96628), t142679, uint32_t(1)); }); }), Value(0.0), ({ const Value t142680 = P14_65012; ({ const Value t142681[] = {Value(0.0)}; invoke(t142680, NM(241), SITE(96629), t142681, uint32_t(1)); }); })}; invoke(t142676, NM(265), SITE(96630), t142677, uint32_t(4)); }); }); Value q2_65021 = ({ const Value t142682 = K_65009; ({ const Value t142683[] = {get(get(K_65009, NM(171), SITE(96631)), NM(78), SITE(96632)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65009, NM(171), SITE(96633)), NM(263), SITE(96634))))))}; invoke(t142682, NM(234), SITE(96635), t142683, uint32_t(3)); }); }); double al_65022 = (0.16 + (0.05 * std::sin(({ double t142684 = (num(get(K_65009, NM(123), SITE(96636))) * 2.0); (t142684 + e_65018); }))));
(void)({ const Value t142685 = g_65020; ({ const Value t142686[] = {Value(0.0), ({ const Value t142687 = K_65009; ({ const Value t142688[] = {q2_65021, Value((al_65022 * 1.6))}; invoke(t142687, NM(233), SITE(96637), t142688, uint32_t(2)); }); })}; invoke(t142685, NM(43), SITE(96638), t142686, uint32_t(2)); }); });
(void)({ const Value t142689 = g_65020; ({ const Value t142690[] = {Value(1.0), ({ const Value t142691 = K_65009; ({ const Value t142692[] = {q2_65021, Value(0.0)}; invoke(t142691, NM(233), SITE(96639), t142692, uint32_t(2)); }); })}; invoke(t142689, NM(43), SITE(96640), t142690, uint32_t(2)); }); });
(void)({ const Value t142693 = P14_65012; ({ const Value t142694[] = {listed({listed({Value(a2_65019), Value(3.5)}), listed({Value((a2_65019 - 3.0)), Value(0.0)}), listed({Value((a2_65019 + 3.0)), Value(0.0)})})}; invoke(t142693, NM(244), SITE(96641), t142694, uint32_t(1)); }); });
(void)({ const Value t142695 = g_65020; set(get(K_65009, NM(128), SITE(96642)), NM(25), t142695, SITE(96643)); t142695; });
(void)({ const Value t142696 = get(K_65009, NM(128), SITE(96644)); invoke(t142696, NM(161), SITE(96645), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_65016 = Value(array()); Value low9_65017 = Value(array());
{ double e_65023 = 0.0;
for (; (e_65023 < n3_65013); (e_65023 = (e_65023 + 1.0))) {
{
double a2_65024 = ((-78.0) + (e_65023 * W8_65014)); Value l_65025 = Value(array());
{ double q2_65026 = 0.0;
for (; (q2_65026 <= 6.0); (q2_65026 = (q2_65026 + 1.0))) {
(void)({ const Value t142699 = l_65025; ({ const Value t142700[] = {listed({Value((a2_65024 + ((q2_65026 * W8_65014) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65026) / 6.0)))))})}; invoke(t142699, NM(2), SITE(96646), t142700, uint32_t(1)); }); });
} }
(void)({ const Value t142701 = pipe6_65016; ({ const Value t142702[] = {l_65025}; invoke(t142701, NM(2), SITE(96647), t142702, uint32_t(1)); }); });
(void)({ const Value t142703 = low9_65017; ({ Arr* t142704 = array(2); t142704->push(listed({listed({Value(a2_65024), Value(3.6)}), listed({Value((a2_65024 + (W8_65014 * 0.3))), Value(3.0)}), listed({Value((a2_65024 + (W8_65014 * 0.7))), Value(3.0)}), listed({Value((a2_65024 + W8_65014)), Value(3.6)})})); spread(t142704, ({ const Value t142705 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142706[] = {Value(function(w10501, "", 1, {Value(a2_65024), Value(W8_65014)}, 2))}; invoke(t142705, NM(16), SITE(96648), t142706, uint32_t(1)); }); })); const Value t142704r = invoke(t142703, NM(2), SITE(96649), t142704->a, uint32_t(t142704->n)); keep(t142704); t142704r; }); });
}
} }
(void)({ const Value t142707 = P14_65012; ({ const Value t142708[] = {low9_65017, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142707, NM(246), SITE(96650), t142708, uint32_t(3)); }); });
(void)({ const Value t142709 = P14_65012; ({ const Value t142710[] = {pipe6_65016, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65012, NM(235), SITE(96651))))))}; invoke(t142709, NM(246), SITE(96652), t142710, uint32_t(3)); }); });
{ double e_65028 = 0.0;
for (; (e_65028 <= n3_65013); (e_65028 = (e_65028 + 1.0))) {
{
double a2_65029 = ((-78.0) + (e_65028 * W8_65014));
(void)({ const Value t142712 = P14_65012; ({ const Value t142713[] = {listed({listed({listed({Value((a2_65029 - 1.9)), Value(0.7)}), listed({Value(a2_65029), Value(3.7)}), listed({Value((a2_65029 + 1.9)), Value(0.7)}), listed({Value((a2_65029 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142712, NM(246), SITE(96653), t142713, uint32_t(3)); }); });
for (Walk t142714(listed({Value((-1.9)), Value(1.9)})); t142714.next();) { Value d_65030 = t142714.now();
(void)({ const Value t142715 = P14_65012; ({ const Value t142716[] = {add(Value(a2_65029), d_65030), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142715, NM(231), SITE(96654), t142716, uint32_t(4)); }); });
}
(void)({ const Value t142717 = P14_65012; ({ const Value t142718[] = {Value(a2_65029), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65028 == n3_65013) ? 0.9 : 0.0))}; invoke(t142717, NM(257), SITE(96655), t142718, uint32_t(5)); }); });
}
} }
return undefined;
}
// wash3 68426
Value w10676(const Call& c) { (void)c;     Value K_65951 = c[0]; Value P14_65952 = c[1]; Value l_65953 = c[2]; Value col_65954 = c[3]; Value t144971 = c[4]; if (t144971.undef()) t144971 = Value(0.5); Value al_65955 = t144971; 
double v_65956 = (num(get(get(K_65951, NM(171), SITE(98116)), NM(203), SITE(98117))) * num(al_65955));
if ((v_65956 < 0.02)) {
return undefined;
}
Value c2_65957 = get(K_65951, NM(128), SITE(98118));
double a0_65958 = 1000000000.0; double a1_65959 = (-1000000000.0);
for (Walk t144972(l_65953); t144972.next();) { const Value t144973 = listOf(t144972.now()); Value b_65961 = element(t144973, 1.0);
{
(void)(a0_65958 = Jmin(a0_65958, Jmax(0.0, num(b_65961))));
(void)(a1_65959 = Jmax(a1_65959, num(b_65961)));
}
}
Value g_65960 = ({ const Value t144974 = c2_65957; ({ const Value t144975[] = {Value(0.0), ({ const Value t144976 = P14_65952; ({ const Value t144977[] = {Value(a0_65958)}; invoke(t144976, NM(241), SITE(98119), t144977, uint32_t(1)); }); }), Value(0.0), ({ const Value t144978 = P14_65952; ({ const Value t144979[] = {Value(a1_65959)}; invoke(t144978, NM(241), SITE(98120), t144979, uint32_t(1)); }); })}; invoke(t144974, NM(265), SITE(98121), t144975, uint32_t(4)); }); });
(void)({ const Value t144980 = g_65960; ({ const Value t144981[] = {Value(0.0), ({ const Value t144982 = K_65951; ({ const Value t144983[] = {col_65954, Value(v_65956)}; invoke(t144982, NM(233), SITE(98122), t144983, uint32_t(2)); }); })}; invoke(t144980, NM(43), SITE(98123), t144981, uint32_t(2)); }); });
(void)({ const Value t144984 = g_65960; ({ const Value t144985[] = {Value(0.5), ({ const Value t144986 = K_65951; ({ const Value t144987[] = {col_65954, Value((v_65956 * 0.55))}; invoke(t144986, NM(233), SITE(98124), t144987, uint32_t(2)); }); })}; invoke(t144984, NM(43), SITE(98125), t144985, uint32_t(2)); }); });
(void)({ const Value t144988 = g_65960; ({ const Value t144989[] = {Value(1.0), ({ const Value t144990 = K_65951; ({ const Value t144991[] = {col_65954, Value((v_65956 * 0.22))}; invoke(t144990, NM(233), SITE(98126), t144991, uint32_t(2)); }); })}; invoke(t144988, NM(43), SITE(98127), t144989, uint32_t(2)); }); });
(void)({ const Value t144992 = P14_65952; ({ const Value t144993[] = {l_65953}; invoke(t144992, NM(244), SITE(98128), t144993, uint32_t(1)); }); });
(void)({ const Value t144994 = g_65960; set(c2_65957, NM(25), t144994, SITE(98129)); t144994; });
(void)({ const Value t144995 = c2_65957; invoke(t144995, NM(161), SITE(98130), nullptr, uint32_t(0)); });
return undefined;
}
// h4 69831
Value f10774(double n4_66560, Value s2_66554) { Globals& G = *now_; 
return ({ const Value t146370[] = {s2_66554, Value(n4_66560)}; call(G.hash_224, undefined, t146370, uint32_t(2)); });
}
// sacks 70187
Value w10828(const Call& c) { (void)c;     Value c2_66739 = c[0]; Value a2_66740 = c[1]; Value b_66741 = c[2]; Value y_66742 = c[3]; 
{ double r_66743 = 0.0;
for (; (r_66743 < 3.0); (r_66743 = (r_66743 + 1.0))) {
{ Value x_66744 = add(a2_66740, Value((r_66743 * 0.22)));
for (; ({ Value t146632 = x_66744; less(t146632, Value(({ double t146631 = (num(b_66741) - 0.4); (t146631 - (r_66743 * 0.2)); })), 0); }); (void)(x_66744 = add(x_66744, Value(0.56)))) {
{
Value Y_66745 = add(y_66742, Value((r_66743 * 0.24)));
(void)({ const Value t146633 = c2_66739; ({ const Value t146634[] = {add(x_66744, Value(0.06)), Y_66745}; invoke(t146633, NM(166), SITE(98971), t146634, uint32_t(2)); }); });
(void)({ const Value t146635 = c2_66739; ({ const Value t146636[] = {Value((num(x_66744) - 0.03)), add(Y_66745, Value(0.12)), add(x_66744, Value(0.08)), add(Y_66745, Value(0.24))}; invoke(t146635, NM(212), SITE(98972), t146636, uint32_t(4)); }); });
(void)({ const Value t146637 = c2_66739; ({ const Value t146638[] = {add(x_66744, Value(0.48)), add(Y_66745, Value(0.24))}; invoke(t146637, NM(165), SITE(98973), t146638, uint32_t(2)); }); });
(void)({ const Value t146639 = c2_66739; ({ const Value t146640[] = {add(x_66744, Value(0.58)), add(Y_66745, Value(0.12)), add(x_66744, Value(0.48)), Y_66745}; invoke(t146639, NM(212), SITE(98974), t146640, uint32_t(4)); }); });
(void)({ const Value t146641 = c2_66739; invoke(t146641, NM(164), SITE(98975), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// function 71005
Value w10958(const Call& c) { (void)c;   const Value T4_67368 = c.fn->held_()[0]; const Value K_67366 = c.fn->held_()[1]; const Value i_67367 = c.fn->held_()[2];  const Value t148215 = listOf(c[0]); Value k_67374 = element(t148215, 0.0); Value x_67375 = element(t148215, 1.0); Value d_67376 = element(t148215, 2.0); Value j_67377 = c[1]; 
if (less(({ const Value t148216 = T4_67368; ({ const Value t148217[] = {add(Value(20.0), j_67377)}; invoke(t148216, NM(126), SITE(99984), t148217, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148218 = K_67366; ({ const Value t148219[] = {k_67374, add(get(i_67367, NM(77), SITE(99985)), x_67375), ({ Value t148220 = get(i_67367, NM(108), SITE(99986)); add(t148220, Value((equal(k_67374, TX(1344)) ? 5.0 : (Jmod(num(j_67377), 3.0) * 1.4)))); }), made(SHAPE(1744), {d_67376, Value(((std::sin(({ double t148221 = (num(get(K_67366, NM(123), SITE(99987))) * 0.16); (t148221 + (num(j_67377) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67366, NM(123), SITE(99988)), j_67377), Value((equal(k_67374, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148218, NM(944), SITE(99989), t148219, uint32_t(4)); }); });
}
return undefined;
}
// school 71011
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_67378 = c[0]; Value i_67379 = c[1]; Value T4_67380 = c[2]; 
if (!truthy(({ const Value t148222[] = {K_67378, i_67379, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148222, uint32_t(4)); }))) {
return undefined;
}
Value P14_67381 = ({ const Value t148223[] = {K_67378, i_67379, T4_67380}; call(G.at5_2178, undefined, t148223, uint32_t(3)); }); Value wall4_67382 = element(G.STRONG_2149, 7.0); double lit6_67383 = (num(({ const Value t148224[] = {K_67378}; call(G.lampOn2_2176, undefined, t148224, uint32_t(1)); })) * 0.3);
for (Walk t148225(listed({Value((-22.0)), Value(2.0)})); t148225.next();) { Value x_67384 = t148225.now();
{
(void)({ const Value t148226[] = {K_67378, P14_67381, get(T4_67380, NM(240), SITE(99990)), add(get(i_67379, NM(106), SITE(99991)), x_67384), made(SHAPE(1745), {x_67384, Value(19.0), Value(3.0), wall4_67382, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67383), Value(true)})}; call(G.tinhouse_6236, undefined, t148226, uint32_t(5)); });
(void)({ const Value t148227 = P14_67381; ({ const Value t148228[] = {x_67384, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148229 = T4_67380; ({ const Value t148230[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148229, NM(240), SITE(99992), t148230, uint32_t(1)); }); }), Value(false)}; invoke(t148227, NM(82), SITE(99993), t148228, uint32_t(6)); }); });
}
}
(void)({ const Value t148231 = P14_67381; ({ const Value t148232[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67380, NM(48), SITE(99994)), Value(1.2)}; invoke(t148231, NM(246), SITE(99995), t148232, uint32_t(3)); }); });
{
double w_67385 = (num(get(K_67378, NM(123), SITE(99996))) * 3.0); Value l_67386 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67387 = 0.0;
for (; (e_67387 <= 6.0); (e_67387 = (e_67387 + 1.0))) {
(void)({ const Value t148234 = l_67386; ({ const Value t148235[] = {listed({Value((24.0 + (e_67387 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67385 - e_67387)))))})}; invoke(t148234, NM(2), SITE(99997), t148235, uint32_t(1)); }); });
} }
{ double e_67388 = 6.0;
for (; (e_67388 >= 0.0); (e_67388 = (e_67388 - 1.0))) {
(void)({ const Value t148237 = l_67386; ({ const Value t148238[] = {listed({Value((24.0 + (e_67388 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67385 - e_67388)))))})}; invoke(t148237, NM(2), SITE(99998), t148238, uint32_t(1)); }); });
} }
(void)({ const Value t148239 = P14_67381; ({ const Value t148240[] = {l_67386, ({ const Value t148241 = T4_67380; ({ const Value t148242[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148241, NM(240), SITE(99999), t148242, uint32_t(1)); }); })}; invoke(t148239, NM(245), SITE(100000), t148240, uint32_t(2)); }); });
}
if (less(({ const Value t148243 = T4_67380; ({ const Value t148244[] = {Value(2.0)}; invoke(t148243, NM(126), SITE(100001), t148244, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148245 = P14_67381; ({ const Value t148246[] = {TX(7984), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148247 = K_67378; ({ const Value t148248[] = {G.WHITE10_2146, Value(0.85)}; invoke(t148247, NM(233), SITE(100002), t148248, uint32_t(2)); }); })}; invoke(t148245, NM(37), SITE(100003), t148246, uint32_t(5)); }); });
}
(void)f2600(K_67378, P14_67381, get(T4_67380, NM(240), SITE(100004)), (-25.0), 0.8);
(void)({ double t148249 = (num(get(i_67379, NM(77), SITE(100005))) - 1.4); double t148250 = (num(get(i_67379, NM(108), SITE(100006))) - 3.0); Value t148251 = get(i_67379, NM(106), SITE(100007)); f2606(K_67378, TX(1978), Value(t148249), Value(t148250), Value(7.0), t148251, get(T4_67380, NM(240), SITE(100008)), undefined, undefined); });
(void)({ const Value t148252[] = {K_67378, ({ const Value t148253[] = {K_67378, get(i_67379, NM(106), SITE(100009)), Value(1.4)}; call(G.day10_2141, undefined, t148253, uint32_t(3)); }), Value(function(w10962, "", 0, {K_67378, i_67379}, 2))}; call(G.show_2143, undefined, t148252, uint32_t(3)); });
return undefined;
}
// fern 73041
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68341 = c[0]; 
Value m3_68342 = Value(array());
{ double i_68343 = 0.0;
for (; (i_68343 < 9.0); (i_68343 = (i_68343 + 1.0))) {
{
Value a2_68344 = ({ Value t151000 = ({ const Value t150998[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68343 / 8.0))}; call(G.mix3_221, undefined, t150998, uint32_t(3)); }); add(t151000, Value((0.1 * (num(({ const Value t150999[] = {s2_68341, Value(i_68343)}; call(G.hash_224, undefined, t150999, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151001 = m3_68342; ({ const Value t151002[] = {({ const Value t151003[] = {Value(0.0), Value(0.04), a2_68344, Value((0.72 + (0.3 * num(({ const Value t151004[] = {s2_68341, Value(i_68343), Value(2.0)}; call(G.hash_224, undefined, t151004, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68344)))) + 0.04)), Value(0.1)}; call(G.frond_2253, undefined, t151003, uint32_t(6)); })}; invoke(t151001, NM(2), SITE(101742), t151002, uint32_t(1)); }); });
}
} }
return ({ const Value t151005[] = {m3_68342}; call(G.many3_2248, undefined, t151005, uint32_t(1)); });
}
// buffaloking 74703
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69120 = c[0]; Value q2_69121 = c[1]; Value T4_69122 = c[2]; 
(void)({ const Value t153327 = K_69120; ({ const Value t153328[] = {TX(1106), get(q2_69121, NM(77), SITE(103256)), get(q2_69121, NM(108), SITE(103257)), made(SHAPE(1771), {Value(1.0), Value(0.1), TX(8054), get(K_69120, NM(123), SITE(103258)), TX(8055)})}; invoke(t153327, NM(944), SITE(103259), t153328, uint32_t(4)); }); });
Value P14_69123 = ({ const Value t153329[] = {K_69120, get(T4_69122, NM(7), SITE(103260)), get(T4_69122, NM(8), SITE(103261)), get(T4_69122, NM(235), SITE(103262)), get(T4_69122, NM(239), SITE(103263))}; call(G.pen5_2238, undefined, t153329, uint32_t(5)); });
(void)({ const Value t153330 = P14_69123; ({ const Value t153331[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153332 = T4_69122; ({ const Value t153333[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153332, NM(161), SITE(103264), t153333, uint32_t(1)); }); })}; invoke(t153330, NM(481), SITE(103265), t153331, uint32_t(2)); }); });
(void)({ const Value t153334 = P14_69123; ({ const Value t153335[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153336 = T4_69122; ({ const Value t153337[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153336, NM(161), SITE(103266), t153337, uint32_t(1)); }); })}; invoke(t153334, NM(481), SITE(103267), t153335, uint32_t(3)); }); });
{ double e_69124 = 0.0;
for (; (e_69124 < 5.0); (e_69124 = (e_69124 + 1.0))) {
(void)({ const Value t153339 = K_69120; ({ const Value t153340[] = {({ Value t153342 = get(q2_69121, NM(77), SITE(103268)); add(t153342, ({ Value t153341 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153341, e_69124); })); }), Value((num(get(q2_69121, NM(108), SITE(103269))) - 0.5)), ({ Obj* t153343 = object(5); copyInto(t153343, ({ const Value t153344 = K_69120; ({ const Value t153345[] = {({ Value t153346 = get(q2_69121, NM(110), SITE(103270)); add(t153346, Value(e_69124)); })}; invoke(t153344, NM(353), SITE(103271), t153345, uint32_t(1)); }); })); t153343->put(NM(114), Value(((e_69124 < 2.0) ? 1.0 : (-1.0)))); t153343->put(NM(113), ((e_69124 == 3.0) ? TX(61) : TX(959))); t153343->put(NM(57), ((e_69124 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153343->put(NM(135), Value(((e_69124 == 4.0) ? 0.66 : 1.0))); Value{t153343}; })}; invoke(t153339, NM(125), SITE(103272), t153340, uint32_t(3)); }); });
} }
return undefined;
}
// shop 75283
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69389 = c[0]; Value i_69390 = c[1]; Value B12_69391 = c[2]; Value T4_69392 = c[3]; 
Value P14_69393 = ({ const Value t154080[] = {K_69389, ({ const Value t154081 = B12_69391; ({ const Value t154082[] = {Value(0.0)}; invoke(t154081, NM(83), SITE(103833), t154082, uint32_t(1)); }); }), ({ const Value t154083 = B12_69391; ({ const Value t154084[] = {Value(0.0)}; invoke(t154083, NM(241), SITE(103834), t154084, uint32_t(1)); }); }), get(B12_69391, NM(235), SITE(103835)), get(T4_69392, NM(239), SITE(103836))}; call(G.pen5_2238, undefined, t154080, uint32_t(5)); }); Value r_69394 = Value(function(w11296, "r", 1, {i_69390}, 2)); Value mat5_69395 = Value(function(w11297, "mat5", 1, {K_69389, T4_69392}, 2)); Value acc_69396 = ({ const Value t154085 = K_69389; ({ const Value t154086[] = {({ const Value t154087 = T4_69392; ({ const Value t154088[] = {get(T4_69392, NM(865), SITE(103837))}; invoke(t154087, NM(630), SITE(103838), t154088, uint32_t(1)); }); })}; invoke(t154085, NM(233), SITE(103839), t154086, uint32_t(1)); }); }); const Value t154089 = K_69389; needObject(t154089); Value c2_69397 = get(t154089, NM(128), SITE(103840)); Value L3_69398 = get(t154089, NM(171), SITE(103841));
(void)({ const double t154090 = 1.0; set(c2_69397, NM(162), Value(t154090), SITE(103842)); t154090; });
(void)({ const Value t154091 = P14_69393; ({ const Value t154092[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11297(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69389, T4_69392)}; invoke(t154091, NM(82), SITE(103843), t154092, uint32_t(5)); }); });
(void)({ const Value t154093 = P14_69393; ({ const Value t154094[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11297(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69389, T4_69392)}; invoke(t154093, NM(245), SITE(103844), t154094, uint32_t(2)); }); });
(void)({ const Value t154095 = P14_69393; ({ const Value t154096[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69396}; invoke(t154095, NM(82), SITE(103845), t154096, uint32_t(5)); }); });
(void)({ const Value t154097 = P14_69393; ({ const Value t154098[] = {({ const Value t154099 = get(i_69390, NM(64), SITE(103846)); truthy(t154099) ? t154099 : TX(8073); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154100 = get(i_69390, NM(64), SITE(103847)); truthy(t154100) ? t154100 : TX(8073); }), SITE(103848)))))), ({ const Value t154101 = K_69389; ({ const Value t154102[] = {G.WHITE12_2228, Value(0.95)}; invoke(t154101, NM(233), SITE(103849), t154102, uint32_t(2)); }); })}; invoke(t154097, NM(37), SITE(103850), t154098, uint32_t(5)); }); });
(void)({ const Value t154103 = T4_69392; ({ const Value t154104[] = {B12_69391}; invoke(t154103, NM(419), SITE(103851), t154104, uint32_t(1)); }); });
{ double e_69402 = 0.0;
for (; (e_69402 < 3.0); (e_69402 = (e_69402 + 1.0))) {
{ double q2_69403 = 0.0;
for (; ({ double t154107 = q2_69403; (t154107 < (4.0 - e_69402)); }); (q2_69403 = (q2_69403 + 1.0))) {
(void)({ const Value t154108 = P14_69393; ({ const Value t154109[] = {Value(({ double t154110 = ((-6.3) + (q2_69403 * 0.42)); (t154110 + (e_69402 * 0.21)); })), Value((e_69402 * 0.32)), Value(0.38), Value(0.3), f11297(({ Value t154112 = G.FRUIT3_2291; element(t154112, Jmod(({ double t154111 = q2_69403; (t154111 + e_69402); }), 5.0)); }), K_69389, T4_69392), Value(true)}; invoke(t154108, NM(82), SITE(103852), t154109, uint32_t(6)); }); });
} }
} }
Value pot_69399 = get(({ const Value t154113[] = {Value(3.0)}; call(G.areca_2255, undefined, t154113, uint32_t(1)); }), NM(208), SITE(103853));
for (Walk t154114(listed({Value((-8.6)), Value(9.2)})); t154114.next();) { Value a2_69404 = t154114.now();
{
(void)({ const Value t154115 = P14_69393; ({ const Value t154116[] = {Value((num(a2_69404) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11297(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69389, T4_69392)}; invoke(t154115, NM(82), SITE(103854), t154116, uint32_t(5)); }); });
for (Walk t154117(pot_69399); t154117.next();) { Value g_69405 = t154117.now();
(void)({ const Value t154118 = P14_69393; ({ const Value t154119[] = {({ const Value t154120 = g_69405; ({ const Value t154121[] = {Value(function(w11298, "", 1, {a2_69404}, 2))}; invoke(t154120, NM(16), SITE(103855), t154121, uint32_t(1)); }); }), f11297(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69389, T4_69392), Value(false)}; invoke(t154118, NM(245), SITE(103856), t154119, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154122 = G.littles6_2297; ({ const Value t154123[] = {K_69389, made(SHAPE(1779), {get(i_69390, NM(106), SITE(103857)), add(get(i_69390, NM(77), SITE(103858)), Value(11.4)), Value(45.0)}), made(SHAPE(1780), {({ const Value t154124 = P14_69393; ({ const Value t154125[] = {Value(11.4)}; invoke(t154124, NM(83), SITE(103859), t154125, uint32_t(1)); }); }), ({ const Value t154126 = P14_69393; ({ const Value t154127[] = {Value(0.0)}; invoke(t154126, NM(241), SITE(103860), t154127, uint32_t(1)); }); }), get(B12_69391, NM(235), SITE(103861)), get(T4_69392, NM(239), SITE(103862)), mat5_69395, Value(function(w11299, "shade", 0, {}, 0)), r_69394})}; invoke(t154122, NM(3019), SITE(103863), t154123, uint32_t(3)); }); });
if (less(f11296(Value(4.0), i_69390), Value(0.8), 0)) {
{ double e_69408 = 0.0;
for (; (e_69408 < 3.0); (e_69408 = (e_69408 + 1.0))) {
(void)({ const Value t154129[] = {P14_69393, Value(((-3.0) + (e_69408 * 0.6))), f11297(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69389, T4_69392)}; call(G.stool_2294, undefined, t154129, uint32_t(3)); });
} }
}
if (less(get(L3_69398, NM(203), SITE(103864)), Value(0.01), 1)) {
(void)({ const Value t154130[] = {K_69389, P14_69393, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154132 = G.NEON3_2233; element(t154132, ({ Value t154131 = listed({TX(43), TX(45), TX(2066)}); element(t154131, Jmod(num(get(i_69390, NM(106), SITE(103865))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154130, uint32_t(5)); });
}
return undefined;
}
// toddy 75451
Value w11312(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154283[] = {Value(5.0), ({ const Value t154284[] = {G.toddy_2314}; call(G.mid3_2263, undefined, t154284, uint32_t(1)); })}; call(G.set6_2246, undefined, t154283, uint32_t(2)); });
}
// function 76239
Value w11338(const Call& c) { (void)c;   const Value a2_69666 = c.fn->held_()[0];  Value __69667 = c[0]; Value e_69668 = c[1]; 
return listed({listed({add(Value((num(a2_69666) - 4.0)), e_69668), Value(0.15)}), listed({add(Value((num(a2_69666) - 4.0)), e_69668), Value(1.0)})});
}
// function 76428
Value w11357(const Call& c) { (void)c;     Value __69810 = c[0]; Value e_69811 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69811) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69811) * 4.05))), Value(16.4)})});
}
// flip 77187
Value w11419(const Call& c) { (void)c;     Value T4_70344 = c[0]; Value t156846 = c[1]; if (t156846.undef()) t156846 = Value(1.0); Value n3_70345 = t156846; 
return Value((less(({ const Value t156847 = T4_70344; ({ const Value t156848[] = {n3_70345}; invoke(t156847, NM(126), SITE(105509), t156848, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// bay 77211
Value w11428(const Call& c) { (void)c;     Value high4_70378 = c[0]; Value far7_70379 = c[1]; 
return Value(function(w11429, "", 5, {far7_70379, high4_70378}, 2));
}
// herders 78415
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_70996 = c[0]; Value q2_70997 = c[1]; Value T4_70998 = c[2]; 
double dir_70999 = (less(({ const Value t158737 = T4_70998; ({ const Value t158738[] = {Value(1.0)}; invoke(t158737, NM(126), SITE(106570), t158738, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158740 = listOf(({ const Value t158739[] = {K_70996, T4_70998, Value(0.8), Value(36.0)}; call(G.pace2_2375, undefined, t158739, uint32_t(4)); })); Value u_71000 = element(t158740, 0.0); Value a2_71001 = element(t158740, 1.0); double n3_71002 = (5.0 + double(i32((num(({ const Value t158741 = T4_70998; ({ const Value t158742[] = {Value(2.0)}; invoke(t158741, NM(126), SITE(106571), t158742, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158743[] = {K_70996, a2_71001, Value(function(w11517, "", 0, {Value(n3_71002), K_70996, q2_70997, Value(dir_70999), u_71000}, 2))}; call(G.faded_2376, undefined, t158743, uint32_t(3)); });
return undefined;
}
// function 78528
Value w11530(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71081 = num(c.fn->held_()[0]); const Value K_71075 = c.fn->held_()[1]; const Value q2_71076 = c.fn->held_()[2]; const double dir_71078 = num(c.fn->held_()[3]); const Value u_71079 = c.fn->held_()[4]; const Value T4_71077 = c.fn->held_()[5];   
{ double j_71087 = 0.0;
for (; (j_71087 < n3_71081); (j_71087 = (j_71087 + 1.0))) {
(void)({ const Value t158964 = K_71075; ({ const Value t158965[] = {TX(1155), ({ Value t158966 = get(q2_71076, NM(77), SITE(106731)); add(t158966, Value((dir_71078 * (num(u_71079) - (j_71087 * 3.0))))); }), ({ Value t158967 = get(q2_71076, NM(108), SITE(106732)); add(t158967, Value((Jmod(j_71087, 2.0) * 1.1))); }), made(SHAPE(1796), {Value(dir_71078), Value(({ double t158968 = (num(u_71079) * 1.6); (t158968 + j_71087); })), ({ Value t158969 = get(K_71075, NM(123), SITE(106733)); add(t158969, Value(j_71087)); }), ({ Value t158971 = listed({TX(8089), TX(7776), TX(8113)}); element(t158971, Jmod(double(i32(num(({ double t158970 = j_71087; add(Value(t158970), get(q2_71076, NM(110), SITE(106734))); }))) & i32(255.0)), 3.0)); }), TX(8090)})}; invoke(t158964, NM(944), SITE(106735), t158965, uint32_t(4)); }); });
} }
double X_71082 = (({ Value t158972 = get(q2_71076, NM(77), SITE(106736)); (num(t158972) - (dir_71078 * ((n3_71081 * 3.0) - num(u_71079)))); }) - (dir_71078 * 0.4));
(void)({ const Value t158973 = K_71075; ({ const Value t158974[] = {Value(X_71082), Value((num(get(q2_71076, NM(108), SITE(106737))) - 0.3)), ({ Obj* t158975 = object(4); copyInto(t158975, ({ const Value t158976 = K_71075; ({ const Value t158977[] = {get(q2_71076, NM(110), SITE(106738))}; invoke(t158976, NM(353), SITE(106739), t158977, uint32_t(1)); }); })); t158975->put(NM(114), Value(dir_71078)); t158975->put(NM(111), Value((num(u_71079) * 4.2))); t158975->put(NM(57), TX(934)); Value{t158975}; })}; invoke(t158973, NM(125), SITE(106740), t158974, uint32_t(3)); }); });
const Value t158979 = listOf(({ const Value t158978[] = {K_71075, Value(X_71082), Value((num(get(q2_71076, NM(108), SITE(106741))) - 0.3))}; call(G.foot4_2280, undefined, t158978, uint32_t(3)); })); Value x_71083 = element(t158979, 0.0); Value y_71084 = element(t158979, 1.0); Value m3_71085 = element(t158979, 2.0); Value P14_71086 = ({ const Value t158980[] = {K_71075, x_71083, y_71084, m3_71085, get(T4_71077, NM(239), SITE(106742)), Value(dir_71078)}; call(G.pen5_2238, undefined, t158980, uint32_t(6)); });
(void)({ const Value t158981 = P14_71086; ({ const Value t158982[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t158983 = T4_71077; ({ const Value t158984[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t158983, NM(161), SITE(106743), t158984, uint32_t(1)); }); })}; invoke(t158981, NM(245), SITE(106744), t158982, uint32_t(2)); }); });
return undefined;
}
// day11 78636
Value w11545(const Call& c) { (void)c;     Value e_71175 = c[0]; 
return Value(less(get(e_71175, NM(203), SITE(106889)), Value(0.6), 0));
}
// school 78640
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value e_71179 = c[0]; 
return ({ const Value t159200 = ({ const Value t159199[] = {e_71179}; call(G.dryDay2_2386, undefined, t159199, uint32_t(1)); }); !truthy(t159200) ? t159200 : Value(less(get(e_71179, NM(323), SITE(106897)), Value(5.0), 1)); });
}
// dry 79043
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value d_71297 = c[0]; 
return Value(((0.3 * num(({ const Value t159321[] = {d_71297}; call(G.green2_2381, undefined, t159321, uint32_t(1)); }))) - 0.05));
}
// bikes 80168
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71437 = c[0]; 
const Value t159723 = S37_71437; needObject(t159723); Value K_71438 = get(t159723, NM(986), SITE(107143)); Value r_71439 = get(t159723, NM(126), SITE(107144)); double n3_71440 = (3.0 + double(i32((num(({ const Value t159724[] = {Value(1.0)}; call(r_71439, undefined, t159724, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71441 = 0.0;
for (; (e_71441 < (n3_71440 + 1.0)); (e_71441 = (e_71441 + 1.0))) {
(void)({ const Value t159726[] = {({ const Value t159727[] = {K_71438, ({ const Value t159728 = K_71438; ({ const Value t159729[] = {({ Value t159730 = get(S37_71437, NM(83), SITE(107145)); add(t159730, Value(((e_71441 - (n3_71440 / 2.0)) * 0.86))); }), get(S37_71437, NM(108), SITE(107146))}; invoke(t159728, NM(296), SITE(107147), t159729, uint32_t(2)); }); }), ({ const Value t159731 = K_71438; ({ const Value t159732[] = {({ const Value t159733 = get(K_71438, NM(119), SITE(107148)); ({ const Value t159734[] = {get(S37_71437, NM(83), SITE(107149))}; invoke(t159733, NM(40), SITE(107150), t159734, uint32_t(1)); }); }), get(S37_71437, NM(108), SITE(107151))}; invoke(t159731, NM(297), SITE(107152), t159732, uint32_t(2)); }); }), Value(({ Value t159736 = get(K_71438, NM(181), SITE(107153)); (num(t159736) / num(({ Value t159735 = get(S37_71437, NM(108), SITE(107154)); add(t159735, get(K_71438, NM(285), SITE(107155))); }))); })), get(S37_71437, NM(239), SITE(107156))}; call(G.pen5_2238, undefined, t159727, uint32_t(5)); }), Value(double(i32(({ double t159737 = (num(get(S37_71437, NM(110), SITE(107157))) * 3.0); (t159737 + e_71441); })) & i32(1023.0))), get(S37_71437, NM(240), SITE(107158))}; call(G.rear_2295, undefined, t159726, uint32_t(3)); });
} }
(void)({ const Value t159738 = S37_71437; ({ const Value t159739[] = {Value(function(w11645, "", 0, {S37_71437}, 2))}; invoke(t159738, NM(1032), SITE(107159), t159739, uint32_t(1)); }); });
return undefined;
}
// function 80285
Value w11663(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71488 = c.fn->held_()[0]; const Value i_71494 = c.fn->held_()[1];  Value n3_71497 = c[0]; 
return (equal(n3_71497, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159841[] = {sd_71488, Value(2101.0), i_71494}; call(G.hash_224, undefined, t159841, uint32_t(3)); }))))) : (equal(n3_71497, Value(7.0)) ? Value(0.9) : ({ const Value t159842[] = {sd_71488, add(Value(2100.0), n3_71497), i_71494}; call(G.hash_224, undefined, t159842, uint32_t(3)); })));
}
// tapthe 80384
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_71560 = c[0]; Value i_71561 = c[1]; Value T4_71562 = c[2]; 
Value P14_71563 = ({ const Value t160050[] = {K_71560, T4_71562, i_71561}; call(G.P03_2433, undefined, t160050, uint32_t(3)); }); Value mat5_71564 = ({ const Value t160051[] = {K_71560}; call(G.near6_2235, undefined, t160051, uint32_t(1)); }); const Value t160052 = K_71560; needObject(t160052); Value L3_71565 = get(t160052, NM(171), SITE(107337)); Value sd_71566 = get(i_71561, NM(106), SITE(107338)); Value wall4_71567 = ({ const Value t160053[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71564, undefined, t160053, uint32_t(1)); }); double W8_71568 = 46.0; double F6_71569 = 3.2;
(void)({ const Value t160054 = P14_71563; ({ const Value t160055[] = {Value(((-W8_71568) / 2.0)), Value(0.0), Value(W8_71568), Value(((F6_71569 * 5.0) + 1.0)), wall4_71567}; invoke(t160054, NM(82), SITE(107339), t160055, uint32_t(5)); }); });
(void)({ const Value t160056 = P14_71563; ({ const Value t160057[] = {Value((((-W8_71568) / 2.0) - 0.3)), Value(((F6_71569 * 5.0) + 0.8)), Value((W8_71568 + 0.6)), Value(0.5), ({ const Value t160058[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71564, undefined, t160058, uint32_t(1)); })}; invoke(t160056, NM(82), SITE(107340), t160057, uint32_t(5)); }); });
for (Walk t160059(listed({Value((-8.0)), Value(8.0)})); t160059.next();) { Value a2_71570 = t160059.now();
{
(void)({ const Value t160060 = P14_71563; ({ const Value t160061[] = {Value((num(a2_71570) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71569 * 5.0) + 3.0)), ({ const Value t160062[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71564, undefined, t160062, uint32_t(1)); })}; invoke(t160060, NM(82), SITE(107341), t160061, uint32_t(5)); }); });
{ double f3_71571 = 0.0;
for (; (f3_71571 < 4.0); (f3_71571 = (f3_71571 + 1.0))) {
(void)({ const Value t160064 = P14_71563; ({ const Value t160065[] = {Value((num(a2_71570) - 0.8)), Value((3.4 + (f3_71571 * F6_71569))), Value(1.6), Value(1.5), ({ const Value t160066 = K_71560; ({ const Value t160067[] = {({ const Value t160068 = K_71560; ({ const Value t160069[] = {({ const Value t160070 = L3_71565; ({ const Value t160071[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160070, NM(267), SITE(107342), t160071, uint32_t(1)); }); }), G.WARM11_2197, Value((0.5 * num(get(L3_71565, NM(203), SITE(107343)))))}; invoke(t160068, NM(234), SITE(107344), t160069, uint32_t(3)); }); })}; invoke(t160066, NM(233), SITE(107345), t160067, uint32_t(1)); }); })}; invoke(t160064, NM(82), SITE(107346), t160065, uint32_t(5)); }); });
} }
(void)({ const Value t160072 = P14_71563; ({ const Value t160073[] = {Value((num(a2_71570) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160074 = K_71560; ({ const Value t160075[] = {G.BLACK10_2199, Value(0.5)}; invoke(t160074, NM(233), SITE(107347), t160075, uint32_t(2)); }); })}; invoke(t160072, NM(82), SITE(107348), t160073, uint32_t(5)); }); });
}
}
{ Box* f3_71572 = box(Value(1.0));
for (bool t160076 = false;; t160076 = true) { if (t160076) { f3_71572 = box(f3_71572->v); (f3_71572->v = Value((num(f3_71572->v) + 1.0)));
 } if (!less(f3_71572->v, Value(5.0), 0)) break;
{ Box* e_71573 = box(Value(0.0));
for (bool t160077 = false;; t160077 = true) { if (t160077) { e_71573 = box(e_71573->v); (e_71573->v = Value((num(e_71573->v) + 1.0)));
 } if (!less(e_71573->v, Value(11.0), 0)) break;
{
double x_71574 = ((((-W8_71568) / 2.0) + 0.6) + (num(e_71573->v) * 4.12)); double y_71576 = (num(f3_71572->v) * F6_71569);
if ((std::fabs((std::fabs((x_71574 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160078 = P14_71563; ({ const Value t160079[] = {Value(x_71574), Value((y_71576 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160080[] = {K_71560, f11674(1.0, sd_71566, f3_71572, e_71573)}; call(G.pane3_2237, undefined, t160080, uint32_t(2)); })}; invoke(t160078, NM(82), SITE(107349), t160079, uint32_t(5)); }); });
if (less(f11674(2.0, sd_71566, f3_71572, e_71573), Value(0.62), 0)) {
{
double o_71578 = (0.25 + (0.5 * num(f11674(3.0, sd_71566, f3_71572, e_71573))));
(void)({ const Value t160081 = P14_71563; ({ const Value t160082[] = {Value((x_71574 - 0.2)), Value((y_71576 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160083[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71564, undefined, t160083, uint32_t(1)); })}; invoke(t160081, NM(82), SITE(107350), t160082, uint32_t(5)); }); });
(void)({ const Value t160084 = P14_71563; ({ const Value t160085[] = {({ Arr* t160086 = array(3); t160086->push(listed({listed({Value((x_71574 - 0.2)), Value(y_71576)}), listed({Value((x_71574 - 0.2)), Value((y_71576 + 2.2))}), listed({Value((x_71574 + 3.6)), Value((y_71576 + 2.2))}), listed({Value((x_71574 + 3.6)), Value(y_71576)})})); spread(t160086, ({ const Value t160087 = global(NM(154), SITE(107351)); ({ const Value t160088[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11675, "", 2, {Value(x_71574), Value(y_71576)}, 2))}; invoke(t160087, NM(100), SITE(107352), t160088, uint32_t(2)); }); })); t160086->push(listed({listed({Value((x_71574 - 0.2)), Value((y_71576 + 1.1))}), listed({Value((x_71574 + 3.6)), Value((y_71576 + 1.1))})})); Value{t160086}; }), ({ const Value t160089[] = {({ Value t160090 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160090, double(i32((num(f11674(4.0, sd_71566, f3_71572, e_71573)) * 3.0)) | i32(0.0))); })}; call(mat5_71564, undefined, t160089, uint32_t(1)); }), Value(0.9)}; invoke(t160084, NM(246), SITE(107353), t160085, uint32_t(3)); }); });
(void)({ const Value t160091 = P14_71563; ({ const Value t160092[] = {listed({listed({Value((x_71574 - 0.5)), Value((y_71576 + 2.5))}), listed({Value((x_71574 - 0.3)), Value((y_71576 + 2.75))}), listed({Value((x_71574 + 3.7)), Value((y_71576 + 2.75))}), listed({Value((x_71574 + 3.9)), Value((y_71576 + 2.5))})}), ({ const Value t160093[] = {({ Value t160094 = G.TIN2_2276; element(t160094, double(i32((num(f11674(5.0, sd_71566, f3_71572, e_71573)) * 5.0)) | i32(0.0))); })}; call(mat5_71564, undefined, t160093, uint32_t(1)); })}; invoke(t160091, NM(245), SITE(107354), t160092, uint32_t(2)); }); });
(void)({ o_71578; undefined; });
}
}
if (less(f11674(6.0, sd_71566, f3_71572, e_71573), Value(0.5), 0)) {
(void)({ const Value t160095 = P14_71563; ({ const Value t160096[] = {({ const Value t160097[] = {({ Value t160098 = e_71573->v; add(t160098, Value((num(f3_71572->v) * 9.0))); }), Value(((x_71574 + 0.6) + (2.0 * num(f11674(7.0, sd_71566, f3_71572, e_71573))))), Value((y_71576 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t160097, uint32_t(7)); }), ({ const Value t160099[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71564, undefined, t160099, uint32_t(1)); })}; invoke(t160095, NM(245), SITE(107355), t160096, uint32_t(2)); }); });
}
if (less(f11674(8.0, sd_71566, f3_71572, e_71573), Value(0.4), 0)) {
(void)({ Value t160101 = made(SHAPE(450), {K_71560, P14_71563, mat5_71564, Value(double(i32(num(({ Value t160100 = add(sd_71566, Value((num(e_71573->v) * 5.0))); add(t160100, f3_71572->v); }))) & i32(4095.0)))}); f2676(t160101, (x_71574 + 1.7), (y_71576 + 1.9), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
} }
} }
{ Box* e_71581 = box(Value(0.0));
for (bool t160102 = false;; t160102 = true) { if (t160102) { e_71581 = box(e_71581->v); (e_71581->v = Value((num(e_71581->v) + 1.0)));
 } if (!less(e_71581->v, Value(11.0), 0)) break;
{
double x_71582 = ((((-W8_71568) / 2.0) + 0.5) + (num(e_71581->v) * 4.12));
if ((std::fabs((std::fabs((x_71582 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160103 = P14_71563; ({ const Value t160104[] = {Value(x_71582), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160105 = K_71560; ({ const Value t160106[] = {({ const Value t160107 = K_71560; ({ const Value t160108[] = {({ const Value t160109 = L3_71565; ({ const Value t160110[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160109, NM(267), SITE(107356), t160110, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71565, NM(203), SITE(107357)))))}; invoke(t160107, NM(234), SITE(107358), t160108, uint32_t(3)); }); })}; invoke(t160105, NM(233), SITE(107359), t160106, uint32_t(1)); }); })}; invoke(t160103, NM(82), SITE(107360), t160104, uint32_t(5)); }); });
{ double k_71585 = 0.0;
for (; (k_71585 < 4.0); (k_71585 = (k_71585 + 1.0))) {
(void)({ const Value t160112 = P14_71563; ({ const Value t160113[] = {Value(((x_71582 + 0.2) + (k_71585 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11676(k_71585, sd_71566, e_71581))))), ({ const Value t160114[] = {({ Value t160116 = G.FRUITS_2412; element(t160116, Jmod(num(({ double t160115 = (k_71585 * 3.0); add(Value(t160115), e_71581->v); })), 7.0)); })}; call(mat5_71564, undefined, t160114, uint32_t(1)); }), Value(false)}; invoke(t160112, NM(82), SITE(107361), t160113, uint32_t(6)); }); });
} }
(void)({ const Value t160117 = P14_71563; ({ const Value t160118[] = {listed({listed({Value((x_71582 - 0.2)), Value(2.9)}), listed({Value((x_71582 - 0.4)), Value(2.3)}), listed({Value((x_71582 + 4.0)), Value(2.3)}), listed({Value((x_71582 + 3.8)), Value(2.9)})}), ({ const Value t160119[] = {({ Value t160120 = G.CLOTHS_2201; element(t160120, double(i32((num(f11676(9.0, sd_71566, e_71581)) * 10.0)) | i32(0.0))); })}; call(mat5_71564, undefined, t160119, uint32_t(1)); })}; invoke(t160117, NM(245), SITE(107362), t160118, uint32_t(2)); }); });
}
} }
{ double e_71586 = 0.0;
for (; (e_71586 < 4.0); (e_71586 = (e_71586 + 1.0))) {
{
double x_71587 = ((-18.0) + (e_71586 * 12.0));
(void)({ const Value t160122 = P14_71563; ({ const Value t160123[] = {Value(x_71587), Value(((F6_71569 * 5.0) + 2.4)), Value(0.75), ({ const Value t160124[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71564, undefined, t160124, uint32_t(1)); })}; invoke(t160122, NM(231), SITE(107363), t160123, uint32_t(4)); }); });
(void)({ const Value t160125 = P14_71563; ({ const Value t160126[] = {Value((x_71587 - 0.75)), Value(((F6_71569 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160127[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71564, undefined, t160127, uint32_t(1)); })}; invoke(t160125, NM(82), SITE(107364), t160126, uint32_t(5)); }); });
}
} }
return undefined;
}
// regions7 80422
Value w11677(const Call& c) { (void)c;     Value town2_71588 = c[0]; 
Value people9_71589 = listed({listed({TX(8131), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8132), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8133), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8134), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8135), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11678, "", 1, {}, 2))})});
Value own8_71590 = ({ Obj* t160131 = object(7); copyInto(t160131, town2_71588); t160131->put(NM(60), Value(2.4)); t160131->put(NM(480), Value(8.5)); t160131->put(NM(462), Value(true)); t160131->put(NM(1556), Value(0.3)); t160131->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160131->put(NM(219), Value(0.1)); Value{t160131}; });
return made(SHAPE(1803), {({ Obj* t160132 = object(5); copyInto(t160132, own8_71590); t160132->put(NM(64), TX(8136)); t160132->put(NM(91), TX(1981)); t160132->put(NM(455), listed({listed({TX(8137), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8138), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8139), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8140), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160132->put(NM(1131), ({ Arr* t160133 = array(2); spread(t160133, people9_71589); t160133->push(listed({TX(8141), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11679, "", 1, {}, 2))})); Value{t160133}; })); Value{t160132}; }), ({ Obj* t160134 = object(6); copyInto(t160134, own8_71590); t160134->put(NM(64), TX(8142)); t160134->put(NM(91), TX(8127)); t160134->put(NM(60), Value(1.8)); t160134->put(NM(455), listed({listed({TX(8127), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8143), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8140), Value(64.0), Value(68.0), Value(1.0)})})); t160134->put(NM(1131), ({ Arr* t160135 = array(2); spread(t160135, people9_71589); t160135->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11680, "", 1, {}, 2))})); Value{t160135}; })); Value{t160134}; })});
}
// harbour 83796
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73134 = c[0]; Value z_73135 = c[1]; Value base10_73136 = c[2]; Value k_73137 = c[3]; Value sd_73138 = c[4]; Value w_73139 = c[5]; Value land_73140 = c[6]; 
(void)({ const Value t164348 = land_73140; ({ const Value t164349[] = {X_73134, Value(1000000000.0), Value(0.0)}; invoke(t164348, NM(342), SITE(109948), t164349, uint32_t(3)); }); });
Value shore5_73141 = ({ const Value t164350[] = {land_73140, X_73134, Value((num(({ const Value t164351[] = {sd_73138, X_73134}; call(G.SHORE_2243, undefined, t164351, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164350, uint32_t(4)); }); Value n3_73142 = ({ const Value t164352[] = {sd_73138, k_73137, X_73134, z_73135}; call(G.roll3_2551, undefined, t164352, uint32_t(4)); });
if (less(z_73135, shore5_73141, 0)) {
return ({ Value t164357 = ({ const Value t164353[] = {Value((num(base10_73136) - 0.6)), ({ const Value t164354[] = {Value(Jmax(2.2, (num(base10_73136) - 3.0))), Value(1.0), ({ const Value t164355[] = {z_73135, Value(58.0), shore5_73141}; call(G.ease_223, undefined, t164355, uint32_t(3)); })}; call(G.mix3_221, undefined, t164354, uint32_t(3)); }), ({ const Value t164356[] = {z_73135, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t164356, uint32_t(3)); })}; call(G.mix3_221, undefined, t164353, uint32_t(3)); }); add(t164357, Value((0.2 * num(n3_73142)))); });
}
return Value(((less(z_73135, Value(2600.0), 1) && less(({ const Value t164358[] = {sd_73138, add(k_73137, Value(200.0)), Value((num(X_73134) / ((num(z_73135) * 0.3) + 700.0)))}; call(G.noise_225, undefined, t164358, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_73135))) : (-8.0)));
}
// bigwheel 85379
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_73903 = c[0]; Value i_73904 = c[1]; Value T4_73905 = c[2]; 
Value P14_73906 = ({ const Value t166819[] = {K_73903, T4_73905}; call(G.P04_2540, undefined, t166819, uint32_t(2)); }); const Value t166820 = T4_73905; needObject(t166820); Value mat5_73907 = get(t166820, NM(240), SITE(111222)); Value m3_73908 = get(t166820, NM(235), SITE(111223)); Value r_73909 = get(t166820, NM(126), SITE(111224)); double R3_73910 = 58.0; double H6_73911 = 64.0; Value w_73912 = ({ const Value t166821[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73907, undefined, t166821, uint32_t(1)); }); double a0_73913 = (num(get(K_73903, NM(123), SITE(111225))) * 0.012); Value q2_73914 = ({ Value t166823 = listed({get(G.NEON3_2233, NM(805), SITE(111226)), get(G.NEON3_2233, NM(1535), SITE(111227)), get(G.NEON3_2233, NM(3018), SITE(111228)), get(G.NEON3_2233, NM(894), SITE(111229))}); element(t166823, Jmod(std::floor(num(({ double t166822 = (num(get(K_73903, NM(123), SITE(111230))) / 9.0); add(Value(t166822), get(i_73904, NM(106), SITE(111231))); }))), 4.0)); });
(void)({ const Value t166824 = P14_73906; ({ const Value t166825[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73911)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_73911)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_73911)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_73911)})})}), w_73912, Value(Jmax(1.3, (1.4 * num(m3_73908))))}; invoke(t166824, NM(246), SITE(111232), t166825, uint32_t(3)); }); });
(void)({ const Value t166826 = P14_73906; ({ const Value t166827[] = {({ const Value t166828 = global(NM(154), SITE(111233)); ({ const Value t166829[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12050, "", 2, {Value(H6_73911), Value(a0_73913), Value(R3_73910)}, 2))}; invoke(t166828, NM(100), SITE(111234), t166829, uint32_t(2)); }); }), ({ const Value t166830 = K_73903; ({ const Value t166831[] = {({ const Value t166832 = K_73903; ({ const Value t166833[] = {({ const Value t166834 = K_73903; ({ const Value t166835[] = {get(i_73904, NM(108), SITE(111235)), ({ const Value t166836 = get(K_73903, NM(171), SITE(111236)); ({ const Value t166837[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t166836, NM(267), SITE(111237), t166837, uint32_t(1)); }); })}; invoke(t166834, NM(284), SITE(111238), t166835, uint32_t(2)); }); }), get(get(K_73903, NM(171), SITE(111239)), NM(78), SITE(111240)), Value((0.4 * (1.0 - num(get(get(K_73903, NM(171), SITE(111241)), NM(263), SITE(111242))))))}; invoke(t166832, NM(234), SITE(111243), t166833, uint32_t(3)); }); }), Value(0.6)}; invoke(t166830, NM(233), SITE(111244), t166831, uint32_t(2)); }); }), Value(0.7)}; invoke(t166826, NM(246), SITE(111245), t166827, uint32_t(3)); }); });

(void)({ const Value t166838 = P14_73906; ({ const Value t166839[] = {f12051(1.0, R3_73910, H6_73911), w_73912, Value(Jmax(1.4, (1.2 * num(m3_73908))))}; invoke(t166838, NM(246), SITE(111246), t166839, uint32_t(3)); }); });
(void)({ const Value t166840 = P14_73906; ({ const Value t166841[] = {f12051(0.94, R3_73910, H6_73911), w_73912, Value(1.0)}; invoke(t166840, NM(246), SITE(111247), t166841, uint32_t(3)); }); });
(void)({ const Value t166842[] = {K_73903, P14_73906, f12051(0.97, R3_73910, H6_73911), q2_73914, Value(1.4)}; call(G.tube4_2240, undefined, t166842, uint32_t(5)); });
{ double e_73924 = 0.0;
for (; (e_73924 < 30.0); (e_73924 = (e_73924 + 1.0))) {
{
const Value t166845 = listOf(f12049((a0_73913 + ({ double t166844 = (e_73924 / 30.0); (t166844 * G.TAU43_2531); })), 1.045, R3_73910, H6_73911)); Value x_73925 = element(t166845, 0.0); Value y_73926 = element(t166845, 1.0);
(void)({ const Value t166846 = P14_73906; ({ const Value t166847[] = {x_73925, y_73926, Value(1.9), ({ const Value t166848 = K_73903; ({ const Value t166849[] = {({ const Value t166850 = K_73903; ({ const Value t166851[] = {({ const Value t166852 = K_73903; ({ const Value t166853[] = {({ const Value t166854 = K_73903; ({ const Value t166855[] = {get(i_73904, NM(108), SITE(111248)), ({ const Value t166856 = get(K_73903, NM(171), SITE(111249)); ({ const Value t166857[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t166856, NM(267), SITE(111250), t166857, uint32_t(1)); }); })}; invoke(t166854, NM(284), SITE(111251), t166855, uint32_t(2)); }); }), get(get(K_73903, NM(171), SITE(111252)), NM(78), SITE(111253)), Value((0.3 * (1.0 - num(get(get(K_73903, NM(171), SITE(111254)), NM(263), SITE(111255))))))}; invoke(t166852, NM(234), SITE(111256), t166853, uint32_t(3)); }); }), q2_73914, Value((0.5 * num(get(get(K_73903, NM(171), SITE(111257)), NM(203), SITE(111258)))))}; invoke(t166850, NM(234), SITE(111259), t166851, uint32_t(3)); }); })}; invoke(t166848, NM(233), SITE(111260), t166849, uint32_t(1)); }); }), Value(less(m3_73908, Value(0.7), 1))}; invoke(t166846, NM(231), SITE(111261), t166847, uint32_t(5)); }); });
}
} }
(void)({ const Value t166858 = P14_73906; ({ const Value t166859[] = {Value(0.0), Value(H6_73911), Value(3.4), w_73912}; invoke(t166858, NM(231), SITE(111262), t166859, uint32_t(4)); }); });
(void)({ const Value t166860 = P14_73906; ({ const Value t166861[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t166862[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73907, undefined, t166862, uint32_t(1)); })}; invoke(t166860, NM(82), SITE(111263), t166861, uint32_t(5)); }); });
(void)({ const Value t166863 = P14_73906; ({ const Value t166864[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t166865[] = {K_73903, Value(0.3)}; call(G.glass_2548, undefined, t166865, uint32_t(2)); })}; invoke(t166863, NM(82), SITE(111264), t166864, uint32_t(5)); }); });
if (less(get(get(K_73903, NM(171), SITE(111265)), NM(203), SITE(111266)), Value(0.01), 1)) {
(void)({ const Value t166866[] = {K_73903, ({ const Value t166867 = P14_73906; ({ const Value t166868[] = {Value(0.0)}; invoke(t166867, NM(83), SITE(111267), t166868, uint32_t(1)); }); }), ({ const Value t166869 = P14_73906; ({ const Value t166870[] = {Value(H6_73911)}; invoke(t166869, NM(241), SITE(111268), t166870, uint32_t(1)); }); }), Value((74.0 * num(m3_73908))), q2_73914, Value((0.34 * num(get(get(K_73903, NM(171), SITE(111269)), NM(203), SITE(111270)))))}; call(G.glow2_2239, undefined, t166866, uint32_t(6)); });
}
for (Walk t166871(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t166871.next();) { Value x_73927 = t166871.now();
(void)({ double t166874 = (13.0 + (3.0 * num(({ const Value t166872[] = {add(x_73927, Value(80.0))}; call(r_73909, undefined, t166872, uint32_t(1)); })))); double t166875 = double(i32(num(add(get(i_73904, NM(106), SITE(111271)), x_73927))) & i32(1023.0)); f2910(K_73903, P14_73906, x_73927, Value(t166874), Value(t166875), ({ const Value t166873[] = {G.LEAF2_2536}; call(mat5_73907, undefined, t166873, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// function 85724
Value w12089(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74165 = c.fn->held_()[0]; const double dir_74167 = num(c.fn->held_()[1]); const Value u_74168 = c.fn->held_()[2]; const Value K_74164 = c.fn->held_()[3]; const Value T4_74166 = c.fn->held_()[4];   
{ double e_74170 = 0.0;
for (; (e_74170 < 5.0); (e_74170 = (e_74170 + 1.0))) {
{
Value X_74171 = ({ Value t167631 = get(q2_74165, NM(77), SITE(111695)); add(t167631, Value((dir_74167 * (num(u_74168) - (e_74170 * 1.5))))); }); const Value t167633 = listOf(({ const Value t167632[] = {K_74164, X_74171, get(q2_74165, NM(108), SITE(111696))}; call(G.foot4_2280, undefined, t167632, uint32_t(3)); })); Value x_74172 = element(t167633, 0.0); Value y_74173 = element(t167633, 1.0); Value m3_74174 = element(t167633, 2.0); Value P14_74175 = ({ const Value t167634[] = {K_74164, x_74172, y_74173, m3_74174, get(T4_74166, NM(239), SITE(111697)), Value(dir_74167)}; call(G.pen5_2238, undefined, t167634, uint32_t(6)); }); Value f3_74176 = get(T4_74166, NM(161), SITE(111698));
(void)({ const Value t167635 = K_74164; ({ const Value t167636[] = {X_74171, get(q2_74165, NM(108), SITE(111699)), ({ Obj* t167637 = object(5); copyInto(t167637, ({ const Value t167638 = K_74164; ({ const Value t167639[] = {({ Value t167640 = get(q2_74165, NM(110), SITE(111700)); add(t167640, Value(e_74170)); })}; invoke(t167638, NM(353), SITE(111701), t167639, uint32_t(1)); }); })); t167637->put(NM(130), TX(8363)); t167637->put(NM(131), TX(431)); t167637->put(NM(114), Value(dir_74167)); t167637->put(NM(111), Value((num(u_74168) * 4.0))); Value{t167637}; })}; invoke(t167635, NM(125), SITE(111702), t167636, uint32_t(3)); }); });
(void)({ const Value t167641 = P14_74175; ({ const Value t167642[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167643[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74176, undefined, t167643, uint32_t(1)); })}; invoke(t167641, NM(245), SITE(111703), t167642, uint32_t(2)); }); });
(void)({ const Value t167644 = P14_74175; ({ const Value t167645[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167646[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74176, undefined, t167646, uint32_t(1)); }), Value(false)}; invoke(t167644, NM(82), SITE(111704), t167645, uint32_t(6)); }); });
if (truthy(e_74170)) {
(void)({ const Value t167647 = P14_74175; ({ const Value t167648[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167649[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74176, undefined, t167649, uint32_t(1)); }), Value(1.4)}; invoke(t167647, NM(246), SITE(111705), t167648, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167650 = P14_74175; ({ const Value t167651[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167652[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74176, undefined, t167652, uint32_t(1)); })}; invoke(t167650, NM(82), SITE(111706), t167651, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// key 86208
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74390 = c[0]; Value k_74391 = c[1]; Value X_74392 = c[2]; Value z_74393 = c[3]; Value share6_74394 = c[4]; 
return Value((num(({ Value t168187 = ({ const Value t168185[] = {sd_74390, add(k_74391, Value(200.0)), Value((num(X_74392) / ((num(z_74393) * 0.34) + 190.0)))}; call(G.noise_225, undefined, t168185, uint32_t(3)); }); add(t168187, Value((0.35 * num(({ const Value t168186[] = {sd_74390, add(k_74391, Value(240.0)), Value((num(X_74392) / ((num(z_74393) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t168186, uint32_t(3)); }))))); })) - num(share6_74394)));
}
// species 86992
Value w12192(const Call& c) { (void)c;     Value r_74470 = c[0]; 
return (less(r_74470, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74470, Value(0.64), 0) ? listed({TX(8393), Value(8.0), Value(15.0)}) : (less(r_74470, Value(0.84), 0) ? listed({TX(8391), Value(3.0), Value(5.0)}) : listed({TX(8389), Value(1.0), Value(2.0)}))));
}
// fresh2 87190
Value w12212(const Call& c) { (void)c;     Value q2_74533 = c[0]; 
return made(SHAPE(1827), {q2_74533, ({ const Value t168321 = get(q2_74533, NM(1582), SITE(112142)); ({ const Value t168322[] = {Value(function(w12213, "", 0, {}, 2))}; invoke(t168321, NM(16), SITE(112143), t168322, uint32_t(1)); }); }), ({ const Value t168323 = get(q2_74533, NM(1582), SITE(112144)); ({ const Value t168324[] = {Value(function(w12214, "", 0, {}, 2))}; invoke(t168323, NM(16), SITE(112145), t168324, uint32_t(1)); }); }), ({ const Value t168325 = global(NM(154), SITE(112146)); ({ const Value t168326[] = {made(SHAPE(11), {get(q2_74533, NM(1583), SITE(112147))}), Value(function(w12215, "", 2, {q2_74533}, 2))}; invoke(t168325, NM(100), SITE(112148), t168326, uint32_t(2)); }); }), ({ const Value t168327[] = {get(q2_74533, NM(1583), SITE(112149))}; construct(global(NM(510), SITE(112150)), t168327, uint32_t(1)); }), ({ const Value t168328[] = {get(q2_74533, NM(1583), SITE(112151))}; construct(global(NM(1025), SITE(112152)), t168328, uint32_t(1)); }), ({ const Value t168329 = get(q2_74533, NM(1582), SITE(112153)); ({ const Value t168330[] = {Value(function(w12216, "", 0, {}, 2))}; invoke(t168329, NM(16), SITE(112154), t168330, uint32_t(1)); }); }), construct(global(NM(396), SITE(112155)), nullptr, uint32_t(0)), ({ const Value t168331[] = {lengthOf(get(q2_74533, NM(1582), SITE(112156)), SITE(112157))}; construct(global(NM(1135), SITE(112158)), t168331, uint32_t(1)); }), ({ const Value t168332[] = {lengthOf(get(q2_74533, NM(1582), SITE(112159)), SITE(112160))}; construct(global(NM(1135), SITE(112161)), t168332, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t168333[] = {get(q2_74533, NM(1583), SITE(112162))}; construct(global(NM(510), SITE(112163)), t168333, uint32_t(1)); }), Value(0.0)});
}
// catch 88506
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75272 = c[0]; 
if ((!truthy(get(E2_75272, NM(263), SITE(112891))) || less(get(E2_75272, NM(921), SITE(112892)), Value(0.3), 0))) {
return undefined;
}
double T4_75273 = 2.6; Value b_75274 = ({ const Value t169822[] = {({ Value t169825 = get(E2_75272, NM(122), SITE(112893)); add(t169825, Value((num(({ const Value t169823 = E2_75272; ({ const Value t169824[] = {Value(5.0)}; invoke(t169823, NM(126), SITE(112894), t169824, uint32_t(1)); }); })) * 9.0))); }), Value(T4_75273)}; call(G.flight2_2722, undefined, t169822, uint32_t(2)); }); double left_75275 = double(i32(num(get(b_75274, NM(115), SITE(112895)))) & i32(1.0)); Value u_75276 = (truthy(left_75275) ? Value((1.0 - num(get(b_75274, NM(851), SITE(112896))))) : get(b_75274, NM(851), SITE(112897)));
(void)({ const Value t169826[] = {E2_75272, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_75275) ? TX(790) : TX(935)), Value(1.0)})}; call(G.kid2_2726, undefined, t169826, uint32_t(4)); });
(void)({ const Value t169827[] = {E2_75272, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_75275) ? TX(935) : TX(790)), Value((-1.0))})}; call(G.kid2_2726, undefined, t169827, uint32_t(4)); });
(void)({ const Value t169828[] = {E2_75272, ({ const Value t169829[] = {Value((-2.3)), Value(2.3), u_75276}; call(G.mix3_221, undefined, t169829, uint32_t(3)); }), add(Value(1.2), get(b_75274, NM(182), SITE(112898))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2725, undefined, t169828, uint32_t(5)); });
return undefined;
}
// function 88898
Value w12402(const Call& c) { (void)c;   const Value h4_75435 = c.fn->held_()[0]; const Value w_75434 = c.fn->held_()[1];   

return made(SHAPE(1862), {h4_75435, add(TX(522), get(h4_75435, NM(106), SITE(113172))), get(h4_75435, NM(106), SITE(113173)), get(h4_75435, NM(56), SITE(113174)), Value(true), f12403(0.0, h4_75435), f12403(1.0, h4_75435), Value(function(w12405, "ground", 1, {w_75434, h4_75435}, 2)), Value(function(w12406, "roof", 2, {h4_75435, w_75434}, 2)), Value(function(w12407, "top", 1, {h4_75435}, 2)), Value(function(w12408, "may", 2, {h4_75435, w_75434}, 2))});
}
// wall4 88899
Value f12403(double q2_75437, Value h4_75435) { 
return Value(function(w12404, "", 1, {Value(q2_75437), h4_75435}, 2));
}
// function 89661
Value w12447(const Call& c) { (void)c;   const Value K_75534 = c.fn->held_()[0]; const Value U2_75536 = c.fn->held_()[1];  Value q2_75540 = c[0]; 
return ({ const Value t170381 = K_75534; ({ const Value t170382[] = {({ const Value t170383 = U2_75536; ({ const Value t170384[] = {q2_75540}; invoke(t170383, NM(630), SITE(113319), t170384, uint32_t(1)); }); })}; invoke(t170381, NM(233), SITE(113320), t170382, uint32_t(1)); }); });
}
// mat5 92477
Value f12574(Value q2_76194, Value K_76188, Value T4_76191) { 
return ({ const Value t172235 = K_76188; ({ const Value t172236[] = {({ const Value t172237 = T4_76191; ({ const Value t172238[] = {q2_76194}; invoke(t172237, NM(630), SITE(114359), t172238, uint32_t(1)); }); })}; invoke(t172235, NM(233), SITE(114360), t172236, uint32_t(1)); }); });
}
Value w12574(const Call& c) { (void)c; const Value K_76188 = c.fn->held_()[0]; const Value T4_76191 = c.fn->held_()[1]; return Value(f12574(c[0], K_76188, T4_76191)); }
// doors 92511
Value w12583(const Call& c) { (void)c;     Value K_76236 = c[0]; Value i_76237 = c[1]; 
Value L3_76238 = get(get(get(K_76236, NM(119), SITE(114391)), NM(78), SITE(114392)), NM(871), SITE(114393)); Value l_76239 = (truthy(({ const Value t172311 = ({ Value t172308; t172308 = ({ const Value t172309 = L3_76238; if (t172309.none()) goto L172307; get(t172309, NM(927), SITE(114395)); }); L172307: t172308; }); !truthy(t172311) ? t172311 : Value((std::fabs(({ Value t172310 = get(get(L3_76238, NM(927), SITE(114396)), NM(77), SITE(114397)); (num(t172310) - num(get(i_76237, NM(77), SITE(114398)))); })) < 1.0)); })) ? ({ const Value t172306 = L3_76238; invoke(t172306, NM(270), SITE(114394), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12584, "", 1, {l_76239}, 2));
}
// hx6 92691
Value w12595(const Call& c) { (void)c;     Value v_76269 = c[0]; 
return (equal(Value(kindOf(v_76269)), TX(100)) ? ({ const Value t172351 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172352[] = {Value(function(w12596, "", 1, {v_76269}, 2))}; invoke(t172351, NM(16), SITE(114449), t172352, uint32_t(1)); }); }) : v_76269);
}
// higan 93944
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value d_76758 = c[0]; 
return ({ const Value t173526[] = {d_76758, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2954, undefined, t173526, uint32_t(5)); });
}
// function 94248
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77060 = c.fn->held_()[0];  Value i_77061 = c[0]; 
return ({ const Value t174054[] = {add(s2_77060, i_77061), Value(((((num(i_77061) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174055[] = {s2_77060, i_77061}; call(G.hash_224, undefined, t174055, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2252, undefined, t174054, uint32_t(7)); });
}
// function 94826
Value w12774(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77223 = c.fn->held_()[0];  Value K2_77224 = c[0]; Value P15_77225 = c[1]; 
return ({ Arr* t174360 = array(3); t174360->push(K2_77224); t174360->push(P15_77225); spread(t174360, o_77223); const Value t174360r = call(G.side3_3024, undefined, t174360->a, uint32_t(t174360->n)); keep(t174360); t174360r; });
}
// towers 98204
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value t_78423 = c[0]; 
return Value(Jmin(1.0, ({ double t177247 = ({ double t177245 = ({ double t177243 = (0.05 + (0.8 * num(({ const Value t177241[] = {t_78423, Value(8.4), Value(0.9)}; call(G.bump_3125, undefined, t177241, uint32_t(3)); })))); (t177243 + (0.8 * num(({ const Value t177242[] = {t_78423, Value(12.4), Value(0.8)}; call(G.bump_3125, undefined, t177242, uint32_t(3)); })))); }); (t177245 + (0.9 * num(({ const Value t177244[] = {t_78423, Value(18.4), Value(1.3)}; call(G.bump_3125, undefined, t177244, uint32_t(3)); })))); }); (t177247 + (0.3 * num(({ const Value t177246[] = {t_78423, Value(15.0), Value(3.0)}; call(G.bump_3125, undefined, t177246, uint32_t(3)); })))); })));
}
// deliveryman 98664
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78752 = c[0]; Value q2_78753 = c[1]; Value T4_78754 = c[2]; 
(void)({ const Value t178253[] = {K_78752, get(q2_78753, NM(77), SITE(117589)), get(q2_78753, NM(108), SITE(117590)), get(q2_78753, NM(110), SITE(117591)), Value(36.0), Value(1.3), Value(object()), Value(function(w13006, "", 3, {K_78752, q2_78753, T4_78754}, 2))}; call(G.goes_3073, undefined, t178253, uint32_t(8)); });
return undefined;
}
// ridge6 99610
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79266 = c[0]; Value k_79267 = c[1]; Value X_79268 = c[2]; Value a2_79269 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179692[] = {sd_79266, k_79267, Value((num(X_79268) / num(a2_79269)))}; call(G.noise_225, undefined, t179692, uint32_t(3)); })), 0.3)));
}
// constructor 100343
Value w13139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79395 = c[0]; 
(void)({ const Value t179819 = w_79395; set(self, NM(4), t179819, SITE(118418)); t179819; });
(void)({ const Value t179820 = self; ({ const Value t179821[] = {Value(0.0)}; invoke(t179820, NM(3076), SITE(118419), t179821, uint32_t(1)); }); });
return self;
}
// grow 100367
Value w13142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79401 = c[0]; 
while (less(get(self, NM(115), SITE(118446)), n3_79401, 2)) {
{
if (({ Value t179846 = ({ Value t179845 = get(self, NM(112), SITE(118447)); add(t179845, get(self, NM(115), SITE(118448))); }); less(t179846, lengthOf(get(self, NM(83), SITE(118449)), SITE(118450)), 3); })) {
(void)({ const Value t179847 = self; ({ const Value t179848[] = {Value(0.0), Value((G.BLOCK2_3186 * 4.0))}; invoke(t179847, NM(419), SITE(118451), t179848, uint32_t(2)); }); });
}
Value i_79402 = ({ Value t179849 = get(self, NM(112), SITE(118452)); add(t179849, get(self, NM(115), SITE(118453))); }); Value s2_79403 = ({ Value t179851 = get(self, NM(98), SITE(118454)); add(t179851, Value(({ Value t179850 = get(self, NM(115), SITE(118455)); (num(t179850) * G.STEP9_3185); }))); }); Value a0_79404 = ({ Value t179852 = get(self, NM(1383), SITE(118456)); element(t179852, (num(i_79402) - 1.0)); }); Value want_79405 = ({ const Value t179853 = self; ({ const Value t179854[] = {s2_79403}; invoke(t179853, NM(3077), SITE(118457), t179854, uint32_t(1)); }); }); Value was_79406 = ({ const Value t179855 = self; ({ const Value t179856[] = {Value((num(s2_79403) - G.STEP9_3185))}; invoke(t179855, NM(3077), SITE(118458), t179856, uint32_t(1)); }); }); Value k_79407 = ({ const Value t179857[] = {({ double t179860 = ({ double t179858 = (num(want_79405) - num(was_79406)); (t179858 / G.STEP9_3185); }); add(Value(t179860), ({ const Value t179859[] = {Value(((num(want_79405) - num(a0_79404)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179859, uint32_t(3)); })); }), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179857, uint32_t(3)); }); Value k1_79408 = ({ Value t179864 = ({ Value t179861 = get(self, NM(986), SITE(118459)); element(t179861, (num(i_79402) - 1.0)); }); add(t179864, ({ const Value t179862[] = {Value((num(k_79407) - num(({ Value t179863 = get(self, NM(986), SITE(118460)); element(t179863, (num(i_79402) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179862, uint32_t(3)); })); }); Value a2_79409 = add(a0_79404, Value((num(k1_79408) * G.STEP9_3185)));
(void)({ const Value t179865 = k1_79408; put(get(self, NM(986), SITE(118461)), i_79402, t179865); t179865; });
(void)({ const Value t179866 = a2_79409; put(get(self, NM(1383), SITE(118462)), i_79402, t179866); t179866; });
(void)({ Value t179871 = get(self, NM(83), SITE(118464)); ({ const Value t179870 = ({ Value t179869 = ({ Value t179867 = get(self, NM(83), SITE(118463)); element(t179867, (num(i_79402) - 1.0)); }); add(t179869, Value(({ double t179868 = std::sin((num(add(a2_79409, a0_79404)) / 2.0)); (t179868 * G.STEP9_3185); }))); }); put(t179871, i_79402, t179870); t179870; }); });
(void)({ Value t179876 = get(self, NM(620), SITE(118466)); ({ const double t179875 = ({ Value t179874 = ({ Value t179872 = get(self, NM(620), SITE(118465)); element(t179872, (num(i_79402) - 1.0)); }); (num(t179874) - ({ double t179873 = std::cos((num(add(a2_79409, a0_79404)) / 2.0)); (t179873 * G.STEP9_3185); })); }); put(t179876, i_79402, Value(t179875)); t179875; }); });
({ const Value t179877 = self; const Value t179879 = get(t179877, NM(115), SITE(118467)); const double t179880 = (num(t179879) + 1.0); set(t179877, NM(115), Value(t179880), SITE(118468)); t179880; });
}
}
return undefined;
}
// dryOf 100901
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value w_79684 = c[0]; Value doy_79685 = c[1]; 
return Value((truthy(({ const Value t180361 = get(get(w_79684, NM(78), SITE(118881)), NM(1342), SITE(118882)); truthy(t180361) ? t180361 : get(get(w_79684, NM(78), SITE(118883)), NM(846), SITE(118884)); })) ? 0.0 : ({ Value t180360 = ({ const Value t180358[] = {doy_79685, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t180358, uint32_t(3)); }); Jmax(num(t180360), (1.0 - num(({ const Value t180359[] = {doy_79685, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t180359, uint32_t(3)); })))); })));
}
// draw 101544
Value w13244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79888 = c[0]; Value K_79889 = c[1]; Value s2_79890 = c[2]; Value time_79891 = c[3]; 
Value M7_79892 = construct(global(NM(396), SITE(119088)), nullptr, uint32_t(0));
for (Walk t180676(({ const Value t180677 = get(get(A3_79888, NM(1665), SITE(119089)), NM(197), SITE(119090)); invoke(t180677, NM(1294), SITE(119091), nullptr, uint32_t(0)); })); t180676.next();) { Value q2_79896 = t180676.now();
for (Walk t180678(get(q2_79896, NM(440), SITE(119092))); t180678.next();) { Value i_79897 = t180678.now();
if (truthy(({ Value t180680; t180680 = ({ const Value t180682 = ({ const Value t180681 = i_79897; if (t180681.none()) goto L180679; get(t180681, NM(787), SITE(119093)); }); if (t180682.none()) goto L180679; get(t180682, NM(505), SITE(119094)); }); L180679: t180680; }))) {
{
Value e_79898 = ({ const Value t180683 = M7_79892; ({ const Value t180684[] = {get(get(i_79897, NM(787), SITE(119095)), NM(77), SITE(119096))}; invoke(t180683, NM(176), SITE(119097), t180684, uint32_t(1)); }); });
if (!truthy(e_79898)) {
(void)({ const Value t180685 = M7_79892; ({ const Value t180686[] = {get(get(i_79897, NM(787), SITE(119098)), NM(77), SITE(119099)), (e_79898 = made(SHAPE(1935), {get(i_79897, NM(787), SITE(119100)), construct(global(NM(396), SITE(119101)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119102)), nullptr, uint32_t(0))}))}; invoke(t180685, NM(179), SITE(119103), t180686, uint32_t(2)); }); });
}
(void)({ const Value t180687 = get(e_79898, NM(182), SITE(119104)); ({ const Value t180688[] = {get(q2_79896, NM(135), SITE(119105)), get(get(i_79897, NM(787), SITE(119106)), NM(182), SITE(119107))}; invoke(t180687, NM(179), SITE(119108), t180688, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79897, NM(787), SITE(119109)), NM(394), SITE(119110)), SITE(119111)))) {
(void)({ const Value t180689 = get(e_79898, NM(112), SITE(119112)); ({ const Value t180690[] = {get(q2_79896, NM(135), SITE(119113)), get(get(i_79897, NM(787), SITE(119114)), NM(394), SITE(119115))}; invoke(t180689, NM(179), SITE(119116), t180690, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79892, NM(177), SITE(119117)))) {
return Value(0.0);
}
Value L3_79893 = get(self, NM(171), SITE(119118)); Value T4_79894 = get(A3_79888, NM(1430), SITE(119119)); Value E2_79895 = get(A3_79888, NM(802), SITE(119120));
(void)({ const double t180691 = 0.0; set(L3_79893, NM(115), Value(t180691), SITE(119121)); t180691; });
(void)({ const Value t180693 = ({ Arr* t180692 = array(1); spread(t180692, E2_79895); Value{t180692}; }); set(self, NM(802), t180693, SITE(119122)); t180693; });
(void)({ const Value t180694 = Value(array()); set(self, NM(258), t180694, SITE(119123)); t180694; });
(void)({ const Value t180696 = ({ const Value t180695[] = {get(get(K_79889, NM(171), SITE(119124)), NM(203), SITE(119125)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t180695, uint32_t(3)); }); set(self, NM(203), t180696, SITE(119126)); t180696; });
for (Walk t180697(({ const Value t180699 = M7_79892; invoke(t180699, NM(1294), SITE(119129), nullptr, uint32_t(0)); })); t180697.next();) { const Value t180698 = t180697.now(); needObject(t180698); Value l_79899 = get(t180698, NM(183), SITE(119127)); Value h4_79900 = get(t180698, NM(182), SITE(119128));
{
if (truthy(get(l_79899, NM(1775), SITE(119130)))) {
{
(void)({ const Value t180700 = self; ({ const Value t180701[] = {l_79899, ({ const Value t180702 = M7_79892; ({ const Value t180703[] = {get(l_79899, NM(77), SITE(119131))}; invoke(t180702, NM(176), SITE(119132), t180703, uint32_t(1)); }); }), T4_79894, E2_79895, s2_79890, time_79891}; invoke(t180700, NM(1775), SITE(119133), t180701, uint32_t(6)); }); });
continue;
}
}
Value t_79901 = f63(l_79899, time_79891);
if (!truthy(t_79901)) {
continue;
}
Value r_79902 = Value(function(w13245, "r", 1, {l_79899}, 2)); double len2_79903 = (num(get(t_79901, NM(169), SITE(119134))) - 0.8); Value o_79904 = ({ Value t180705 = get(l_79899, NM(394), SITE(119135)); add(t180705, Value((less(get(l_79899, NM(299), SITE(119138)), Value(4.0), 1) ? (({ Value t180704 = get(t_79901, NM(114), SITE(119136)); (num(t180704) * num(get(l_79899, NM(299), SITE(119137)))); }) * 0.46) : 0.0))); }); double end_79905 = (num(get(l_79899, NM(345), SITE(119139))) - 6.0);
{ double j_79916 = 0.0;
for (; ({ double t180707 = j_79916; less(Value(t180707), get(t_79901, NM(115), SITE(119140)), 0); }); (j_79916 = (j_79916 + 1.0))) {
{
double X_79917 = ({ Value t180710 = get(t_79901, NM(7), SITE(119141)); (num(t180710) - ({ double t180709 = ({ Value t180708 = get(t_79901, NM(114), SITE(119142)); (num(t180708) * (j_79916 + 0.5)); }); (t180709 * num(get(t_79901, NM(169), SITE(119143)))); })); });
if ((((X_79917 < (num(s2_79890) - 160.0)) || less(Value(X_79917), add(s2_79890, Value(2500.0)), 1)) || (std::fabs((X_79917 - num(get(l_79899, NM(77), SITE(119144))))) > end_79905))) {
continue;
}
Value f3_79918 = f13246((X_79917 + ((num(get(t_79901, NM(114), SITE(119145))) * len2_79903) / 2.0)), h4_79900, l_79899, end_79905, T4_79894, o_79904, E2_79895); Value b_79919 = f13246((X_79917 - ((num(get(t_79901, NM(114), SITE(119146))) * len2_79903) / 2.0)), h4_79900, l_79899, end_79905, T4_79894, o_79904, E2_79895);
if ((!truthy(f3_79918) || !truthy(b_79919))) {
continue;
}
(void)({ const Value t180711 = self; ({ const Value t180712[] = {get(l_79899, NM(85), SITE(119147)), Value(j_79916), get(t_79901, NM(115), SITE(119148)), f3_79918, b_79919, r_79902, Value((X_79917 - num(s2_79890))), get(l_79899, NM(106), SITE(119149))}; invoke(t180711, NM(2671), SITE(119150), t180712, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79893, NM(115), SITE(119151));
}
// over17 101782
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value w_80080 = c[0]; Value X_80081 = c[1]; 
return ({ const Value t180872 = ({ const Value t180871[] = {w_80080, X_80081}; call(G.near9_3255, undefined, t180871, uint32_t(2)); }); ({ const Value t180873[] = {Value(function(w13269, "", 1, {X_80081}, 2))}; invoke(t180872, NM(55), SITE(119222), t180873, uint32_t(1)); }); });
}
// function 102756
Value w13280(const Call& c) { (void)c;     Value q2_80111 = c[0]; 
return listed({element(q2_80111, 0.0), ({ const Value t180910 = ({ const Value t180908 = ({ const Value t180906 = q2_80111; ({ const Value t180907[] = {Value(2.0)}; invoke(t180906, NM(211), SITE(119259), t180907, uint32_t(1)); }); }); ({ const Value t180909[] = {TX(197)}; invoke(t180908, NM(20), SITE(119260), t180909, uint32_t(1)); }); }); ({ const Value t180911[] = {Value(function(w13281, "", 1, {}, 2))}; invoke(t180910, NM(16), SITE(119261), t180911, uint32_t(1)); }); })});
}
// function 106173
Value w13611(const Call& c) { (void)c;     Value f3_82009 = c[0]; 
return add(get(f3_82009, NM(1675), SITE(121502)), Value(0.5));
}
// function 106266
Value w13626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82126 = c.fn->held_()[0];  Value i_82127 = c[0]; 
return Value(({ double t185223 = std::fabs((num(get(i_82127, NM(77), SITE(121580))) - num(s2_82126))); less(Value(t185223), add(get(G.STOP_672, NM(100), SITE(121581)), Value(30.0)), 0); }));
}
// D9 106324
Value f13645(Value v_82224) { 
return listed({element(v_82224, 0.0), Value((num(element(v_82224, 1.0)) - 7.0)), element(v_82224, 2.0)});
}
// function 106442
Value w13684(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0]; const Value e_82394 = c.fn->held_()[1];  Value f3_82396 = c[0]; 
return add(({ const Value t185527[] = {f3_82396}; call(o_82390, undefined, t185527, uint32_t(1)); }), e_82394);
}
// P14 106529
Value f13721(double e_82549, double r_82550, Value pt_82545, Value f3_82546, Value o_82547, Value wd_82539) { 
Value p_82551 = ({ const Value t185677[] = {f3_82546, add(o_82547, Value(((std::sin(e_82549) * r_82550) * 34.0))), Value((-0.18))}; call(pt_82545, undefined, t185677, uint32_t(3)); }); double d_82552 = (((std::cos(e_82549) * r_82550) * num(wd_82539)) * 0.8);
return listed({({ Value t185678 = element(p_82551, 0.0); add(t185678, Value((num(get(f3_82546, NM(115), SITE(121899))) * d_82552))); }), element(p_82551, 1.0), Value(({ Value t185679 = element(p_82551, 2.0); (num(t185679) - (num(get(f3_82546, NM(128), SITE(121900))) * d_82552)); }))});
}
// repaint 106739
Value w13752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t185942 = self; ({ const Value t185943[] = {({ const Value t185944 = get(self, NM(1634), SITE(122193)); invoke(t185944, NM(202), SITE(122194), nullptr, uint32_t(0)); })}; invoke(t185942, NM(448), SITE(122195), t185943, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1634), SITE(122196)), SITE(122197)))) {
(void)({ const Value t185945 = get(get(self, NM(1300), SITE(122198)), NM(312), SITE(122199)); ({ const Value t185946[] = {get(self, NM(122), SITE(122200))}; invoke(t185945, NM(3087), SITE(122201), t185946, uint32_t(1)); }); });
}
return undefined;
}
// half 107434
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value p_82983 = c[0]; Value a2_82984 = c[1]; Value b_82985 = c[2]; Value keep4_82986 = c[3]; 
Value out10_82987 = Value(array());
{ double i_82990 = 0.0; double j_82991 = (num(lengthOf(p_82983, SITE(122557))) - 1.0);
for (; ({ double t186357 = i_82990; less(Value(t186357), lengthOf(p_82983, SITE(122558)), 0); }); (void)(j_82991 = ({ const double t186355 = i_82990; i_82990 = (t186355 + 1.0); t186355; }))) {
{
double e_82992 = f13808(element(p_82983, j_82991), b_82985, a2_82984, keep4_82986); double f3_82993 = f13808(element(p_82983, i_82990), b_82985, a2_82984, keep4_82986);
if (!((e_82992 >= 0.0) == (f3_82993 >= 0.0))) {
{
double t_82994 = (e_82992 / (e_82992 - f3_82993));
(void)({ const Value t186358 = out10_82987; ({ const Value t186359[] = {listed({({ const Value t186360[] = {element(element(p_82983, j_82991), 0.0), element(element(p_82983, i_82990), 0.0), Value(t_82994)}; call(G.mix3_221, undefined, t186360, uint32_t(3)); }), ({ const Value t186361[] = {element(element(p_82983, j_82991), 1.0), element(element(p_82983, i_82990), 1.0), Value(t_82994)}; call(G.mix3_221, undefined, t186361, uint32_t(3)); })})}; invoke(t186358, NM(2), SITE(122559), t186359, uint32_t(1)); }); });
}
}
if ((f3_82993 >= 0.0)) {
(void)({ const Value t186362 = out10_82987; ({ const Value t186363[] = {element(p_82983, i_82990)}; invoke(t186362, NM(2), SITE(122560), t186363, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_82987, SITE(122561)), Value(2.0), 1) && less(({ const Value t186364[] = {({ const Value t186365[] = {out10_82987}; call(G.area4_3402, undefined, t186365, uint32_t(1)); })}; call(G.abs10_3401, undefined, t186364, uint32_t(1)); }), Value(0.001), 1)) ? out10_82987 : null);
}
// read3 108035
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value what_83061 = c[0]; Value ground5_83062 = c[1]; 
Value H6_83063 = (truthy(ground5_83062) ? ({ Obj* t186508 = object(2); copyInto(t186508, ({ const Value t186509[] = {what_83061}; call(G.hintOf_3439, undefined, t186509, uint32_t(1)); })); t186508->put(NM(364), ground5_83062); Value{t186508}; }) : ({ const Value t186510[] = {what_83061}; call(G.hintOf_3439, undefined, t186510, uint32_t(1)); }));
return (truthy(get(H6_83063, NM(634), SITE(122662))) ? null : Value(function(w13828, "", 1, {H6_83063}, 2)));
}
// BACK 108336
Value w13835(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3506);
}
// flow 108756
Value w13883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83160 = c[0]; Value rate_83161 = c[1]; Value dt_83162 = c[2]; 
Value a2_83163 = get(self, NM(2714), SITE(122796));
(void)({ const Value t186663 = a2_83163; const Value t186664 = n3_83160; const Value t186665 = element(t186663, t186664); const Value t186666 = add(t186665, Value((num(rate_83161) * num(dt_83162)))); put(t186663, t186664, t186666); t186666; });
double k_83164 = double(i32(num(element(a2_83163, n3_83160))) | i32(0.0));
(void)({ const Value t186667 = a2_83163; const Value t186668 = n3_83160; const Value t186669 = element(t186667, t186668); const double t186670 = (num(t186669) - k_83164); put(t186667, t186668, Value(t186670)); t186670; });
return Value(Jmin(k_83164, 6.0));
}
// mixc10 110344
Value w13931(const Call& c) { (void)c;     Value a2_83356 = c[0]; Value b_83357 = c[1]; Value t_83358 = c[2]; 
return listed({({ Value t187218 = element(a2_83356, 0.0); add(t187218, Value((({ Value t187217 = element(b_83357, 0.0); (num(t187217) - num(element(a2_83356, 0.0))); }) * num(t_83358)))); }), ({ Value t187220 = element(a2_83356, 1.0); add(t187220, Value((({ Value t187219 = element(b_83357, 1.0); (num(t187219) - num(element(a2_83356, 1.0))); }) * num(t_83358)))); }), ({ Value t187222 = element(a2_83356, 2.0); add(t187222, Value((({ Value t187221 = element(b_83357, 2.0); (num(t187221) - num(element(a2_83356, 2.0))); }) * num(t_83358)))); })});
}
// function 111109
Value w14075(const Call& c) { (void)c;   const Value L3_83973 = c.fn->held_()[0]; const Value R02_83985 = c.fn->held_()[1]; const Value p_84011 = c.fn->held_()[2]; const Value col_84014 = c.fn->held_()[3];  Value A3_84044 = c[0]; Value B12_84045 = c[1]; Value C5_84046 = c[2]; Value D9_84047 = c[3]; 
return ({ const Value t188749 = L3_83973; ({ const Value t188750[] = {({ Arr* t188751 = array(2); t188751->push(p_84011); spread(t188751, A3_84044); const Value t188751r = call(R02_83985, undefined, t188751->a, uint32_t(t188751->n)); keep(t188751); t188751r; }), ({ Arr* t188752 = array(2); t188752->push(p_84011); spread(t188752, B12_84045); const Value t188752r = call(R02_83985, undefined, t188752->a, uint32_t(t188752->n)); keep(t188752); t188752r; }), ({ Arr* t188753 = array(2); t188753->push(p_84011); spread(t188753, C5_84046); const Value t188753r = call(R02_83985, undefined, t188753->a, uint32_t(t188753->n)); keep(t188753); t188753r; }), ({ Arr* t188754 = array(2); t188754->push(p_84011); spread(t188754, D9_84047); const Value t188754r = call(R02_83985, undefined, t188754->a, uint32_t(t188754->n)); keep(t188754); t188754r; }), col_84014, Value(3.0)}; invoke(t188749, NM(1623), SITE(124539), t188750, uint32_t(6)); }); });
}
// Q2 111227
Value f14103(Value X_84154, double off3_84155, Value h4_84156, Value C5_84108, Value at14_84100, Value o_84141, Value side7_84120, Box* gb_84136, Value g_84134, Box* ga_84135, Value to_84137) { 
Value p_84157 = ({ const Value t188960[] = {X_84154}; call(C5_84108, undefined, t188960, uint32_t(1)); }); Value u_84158 = f14100(X_84154, gb_84136, g_84134, ga_84135);
return ({ const Value t188961[] = {p_84157, ({ Value t188963 = ({ const Value t188962[] = {p_84157}; call(o_84141, undefined, t188962, uint32_t(1)); }); add(t188963, Value((num(side7_84120) * off3_84155))); }), Value(({ Value t188965 = ({ Value t188964 = get(p_84157, NM(200), SITE(124720)); add(t188964, Value((num(add(h4_84156, Value(f14102(X_84154, g_84134, to_84137)))) * num(u_84158)))); }); (num(t188965) - (less(u_84158, Value(0.999), 0) ? (0.3 * (1.0 - num(u_84158))) : 0.0)); }))}; call(at14_84100, undefined, t188961, uint32_t(3)); });
}
// g 112596
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85266 = c[0]; Value y02_85267 = c[1]; Value y12_85268 = c[2]; Value stops2_85269 = c[3]; 
if (truthy(({ const Value t191367 = get(self, NM(1164), SITE(127320)); !truthy(t191367) ? t191367 : ({ const Value t191365 = stops2_85269; ({ const Value t191366[] = {Value(function(w14271, "", 1, {}, 2))}; invoke(t191365, NM(55), SITE(127321), t191366, uint32_t(1)); }); }); }))) {
(void)({ const Value t191369 = element(({ const Value t191368[] = {d_85266}; call(G.path3_3603, undefined, t191368, uint32_t(1)); }), 0.0); set(self, NM(133), t191369, SITE(127322)); t191369; });
}
(void)({ const Value t191370 = self; ({ const Value t191371[] = {element(({ const Value t191372[] = {d_85266}; call(G.path3_3603, undefined, t191372, uint32_t(1)); }), 0.0), ({ const Value t191373 = get(self, NM(128), SITE(127323)); ({ const Value t191374[] = {Value(0.0), y02_85267, Value(0.0), y12_85268}; invoke(t191373, NM(265), SITE(127324), t191374, uint32_t(4)); }); }), stops2_85269}; invoke(t191370, NM(3235), SITE(127325), t191371, uint32_t(3)); }); });
return undefined;
}
// sheet5 112931
Value w14292(const Call& c) { (void)c;     Value w_85360 = c[0]; Value h4_85361 = c[1]; 
Value k_85362 = ({ const Value t191529 = global(NM(5), SITE(127420)); ({ const Value t191530[] = {TX(18)}; invoke(t191529, NM(39), SITE(127421), t191530, uint32_t(1)); }); });
(void)({ const Value t191531 = w_85360; set(k_85362, NM(27), t191531, SITE(127422)); t191531; });
(void)({ const Value t191532 = h4_85361; set(k_85362, NM(40), t191532, SITE(127423)); t191532; });
return ({ const Value t191533 = k_85362; ({ const Value t191534[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191533, NM(41), SITE(127424), t191534, uint32_t(2)); }); });
}
// N4 113872
Value w14305(const Call& c) { (void)c;     Value v_85403 = c[0]; 
return Value(num(({ const Value t191580 = v_85403; ({ const Value t191581[] = {Value(2.0)}; invoke(t191580, NM(174), SITE(127451), t191581, uint32_t(1)); }); })));
}
// nose 114369
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85543 = c[0]; 
(void)({ Value t191964 = ({ const Value t191963[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3624, undefined, t191963, uint32_t(4)); }); f4563(P14_85543, t191964, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191965 = P14_85543; ({ const Value t191966[] = {({ const Value t191967[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3626, undefined, t191967, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.7)}; invoke(t191965, NM(1799), SITE(127558), t191966, uint32_t(4)); }); });
(void)({ const Value t191968 = P14_85543; ({ const Value t191969[] = {TX(1857), ({ const Value t191970[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3624, undefined, t191970, uint32_t(4)); })}; invoke(t191968, NM(257), SITE(127559), t191969, uint32_t(2)); }); });
Value d_85544 = ({ const Value t191971[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3627, undefined, t191971, uint32_t(7)); });
(void)({ const Value t191972[] = {P14_85543, d_85544, Value(55.0), Value(67.0)}; call(G.hole2_3650, undefined, t191972, uint32_t(4)); });
{ double x_85545 = 4.0;
for (; (x_85545 < 38.0); (void)(x_85545 = (x_85545 + 5.0))) {
(void)({ const Value t191974 = P14_85543; ({ const Value t191975[] = {glue({TX(1643), Value(x_85545), TX(8842), Value((x_85545 + 1.2)), TX(8843)}), Value(0.7), TX(2542), Value(0.6)}; invoke(t191974, NM(1799), SITE(127560), t191975, uint32_t(4)); }); });
} }
(void)({ const Value t191976 = P14_85543; ({ const Value t191977[] = {d_85544, Value(1.1), TX(2542), Value(0.85)}; invoke(t191976, NM(183), SITE(127561), t191977, uint32_t(4)); }); });
(void)({ const Value t191978[] = {P14_85543, ({ const Value t191979[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191979, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191978, uint32_t(4)); });
(void)({ const Value t191980 = P14_85543; ({ const Value t191981[] = {({ const Value t191982[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3626, undefined, t191982, uint32_t(4)); }), TX(1424)}; invoke(t191980, NM(96), SITE(127562), t191981, uint32_t(2)); }); });
(void)f4575(P14_85543, 70.0, 32.0, 3.4);
return undefined;
}
// back 114399
Value w14349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85546 = c[0]; 
(void)({ const Value t191983 = P14_85546; ({ const Value t191984[] = {TX(8844), Value(2.6), TX(1424), Value(1.0)}; invoke(t191983, NM(1799), SITE(127563), t191984, uint32_t(4)); }); });
(void)({ const Value t191985 = P14_85546; ({ const Value t191986[] = {({ const Value t191987[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t191987, uint32_t(7)); }), G.SKY3_3635, Value(0.28)}; invoke(t191985, NM(181), SITE(127564), t191986, uint32_t(3)); }); });
Value s2_85547 = ({ const Value t191988[] = {P14_85546, self}; call(G.drv_3637, undefined, t191988, uint32_t(2)); });
(void)({ const Value t191989[] = {P14_85546, ({ const Value t191990[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3625, undefined, t191990, uint32_t(4)); }), Value(function(w14350, "", 0, {P14_85546, s2_85547}, 2))}; call(G.inside9_3632, undefined, t191989, uint32_t(3)); });
for (Walk t191991(listed({Value(34.0)})); t191991.next();) { Value x_85548 = t191991.now();
{
(void)({ const Value t191992 = P14_85546; ({ const Value t191993[] = {glue({TX(1643), Value((num(x_85548) - 13.0)), TX(8845), Value((num(x_85548) - 13.0)), TX(8846), Value((num(x_85548) - 13.0)), TX(8847), Value((num(x_85548) - 6.0)), TX(8848), add(x_85548, Value(6.0)), TX(8849), add(x_85548, Value(13.0)), TX(8847), add(x_85548, Value(13.0)), TX(8850), add(x_85548, Value(13.0)), TX(8851)}), Value(3.0), TX(2503), Value(1.0)}; invoke(t191992, NM(1799), SITE(127565), t191993, uint32_t(4)); }); });
(void)({ const Value t191994 = P14_85546; ({ const Value t191995[] = {({ const Value t191996[] = {Value((num(x_85548) - 9.0)), Value(88.0), add(x_85548, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3625, undefined, t191996, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t191994, NM(96), SITE(127566), t191995, uint32_t(3)); }); });
}
}
(void)({ const Value t191997 = P14_85546; ({ const Value t191998[] = {({ const Value t191999[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t191999, uint32_t(7)); }), TX(2503)}; invoke(t191997, NM(181), SITE(127567), t191998, uint32_t(2)); }); });
(void)({ const Value t192000 = P14_85546; ({ const Value t192001[] = {({ const Value t192002[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3627, undefined, t192002, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192000, NM(236), SITE(127568), t192001, uint32_t(4)); }); });
(void)({ const Value t192003[] = {P14_85546, TX(8852)}; call(G.line5_3648, undefined, t192003, uint32_t(2)); });
(void)({ const Value t192004 = P14_85546; ({ const Value t192005[] = {TX(8853), Value(0.5), TX(2498), Value(0.7)}; invoke(t192004, NM(183), SITE(127569), t192005, uint32_t(4)); }); });
(void)({ const Value t192006[] = {P14_85546, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8854), Value(false), Value(5.0)}; call(G.lam_6667, undefined, t192006, uint32_t(5)); });
(void)({ const Value t192007 = P14_85546; ({ const Value t192008[] = {TX(1421), ({ const Value t192009[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3625, undefined, t192009, uint32_t(5)); })}; invoke(t192007, NM(257), SITE(127570), t192008, uint32_t(2)); }); });
(void)({ const Value t192010 = P14_85546; ({ const Value t192011[] = {({ const Value t192012[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t192012, uint32_t(5)); }), TX(2503)}; invoke(t192010, NM(181), SITE(127571), t192011, uint32_t(2)); }); });
return undefined;
}
// back 115473
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85738 = c[0]; 
(void)({ const Value t193148[] = {P14_85738, ({ const Value t193149[] = {G.OLDP_3693}; call(G.shell2_3630, undefined, t193149, uint32_t(1)); }), Value(function(w14429, "", 0, {P14_85738}, 2))}; call(G.inside9_3632, undefined, t193148, uint32_t(3)); });
for (Walk t193150(listed({Value(30.0)})); t193150.next();) { Value x_85739 = t193150.now();
(void)({ const Value t193151 = P14_85738; ({ const Value t193152[] = {glue({TX(1643), x_85739, TX(8870), x_85739, TX(8921)}), Value(1.6), TX(2503), Value(1.0)}; invoke(t193151, NM(1799), SITE(127885), t193152, uint32_t(4)); }); });
}
(void)({ const Value t193153 = P14_85738; ({ const Value t193154[] = {TX(8922), Value(3.0), TX(2503), Value(1.0)}; invoke(t193153, NM(183), SITE(127886), t193154, uint32_t(4)); }); });
(void)({ const Value t193155 = P14_85738; ({ const Value t193156[] = {TX(8923), Value(2.0), TX(2503), Value(1.0)}; invoke(t193155, NM(183), SITE(127887), t193156, uint32_t(4)); }); });
(void)({ const Value t193157[] = {P14_85738, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8924), Value(true), Value(1.0), TX(2503)}; call(G.lam_6667, undefined, t193157, uint32_t(6)); });
(void)({ const Value t193158 = P14_85738; ({ const Value t193159[] = {({ const Value t193160[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t193160, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.9)}; invoke(t193158, NM(183), SITE(127888), t193159, uint32_t(4)); }); });
for (Walk t193161(listed({Value(72.0), Value(100.0)})); t193161.next();) { Value y_85740 = t193161.now();
(void)({ const Value t193162 = P14_85738; ({ const Value t193163[] = {glue({TX(8925), y_85740, TX(8926), y_85740}), Value(0.8), TX(2498), Value(0.55)}; invoke(t193162, NM(183), SITE(127889), t193163, uint32_t(4)); }); });
}
(void)({ const Value t193164 = P14_85738; ({ const Value t193165[] = {({ const Value t193166[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3625, undefined, t193166, uint32_t(5)); }), TX(2503)}; invoke(t193164, NM(96), SITE(127890), t193165, uint32_t(2)); }); });
(void)({ const Value t193167 = P14_85738; ({ const Value t193168[] = {({ const Value t193169[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3625, undefined, t193169, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193167, NM(236), SITE(127891), t193168, uint32_t(4)); }); });
return undefined;
}
// nose 115670
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85782 = c[0]; 
Value v_85783 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4583(P14_85782, v_85783, TX(9), made(SHAPE(661), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193438 = P14_85782; ({ const Value t193439[] = {TX(8940), Value(3.0), TX(1424), Value(1.0)}; invoke(t193438, NM(183), SITE(127972), t193439, uint32_t(4)); }); });
(void)({ const Value t193440[] = {P14_85782, Value(154.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193440, uint32_t(3)); });
(void)({ const Value t193441 = P14_85782; ({ const Value t193442[] = {({ const Value t193443[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193443, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193441, NM(181), SITE(127973), t193442, uint32_t(2)); }); });
(void)({ const Value t193444 = P14_85782; ({ const Value t193445[] = {({ const Value t193446[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3625, undefined, t193446, uint32_t(5)); }), Value(0.8), TX(2525), Value(0.6)}; invoke(t193444, NM(183), SITE(127974), t193445, uint32_t(4)); }); });
Value d_85784 = ({ const Value t193447[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3625, undefined, t193447, uint32_t(5)); });
(void)({ const Value t193448[] = {P14_85782, d_85784, Value(82.0), Value(106.0)}; call(G.hole2_3650, undefined, t193448, uint32_t(4)); });
(void)({ const Value t193449[] = {P14_85782, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2542), Value(0.6), Value(1.4)}; call(G.slats_3649, undefined, t193449, uint32_t(9)); });
for (Walk t193450(listed({Value(72.0), Value(94.0)})); t193450.next();) { Value x_85785 = t193450.now();
(void)({ const Value t193451 = P14_85782; ({ const Value t193452[] = {TX(180), ({ const Value t193453[] = {Value((num(x_85785) - 9.0)), Value(84.0), add(x_85785, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193453, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t193451, NM(257), SITE(127975), t193452, uint32_t(3)); }); });
(void)({ const Value t193454 = P14_85782; ({ const Value t193455[] = {({ const Value t193456[] = {Value((num(x_85785) - 9.0)), Value(84.0), add(x_85785, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193456, uint32_t(5)); }), Value(1.4), TX(2503), Value(1.0)}; invoke(t193454, NM(1799), SITE(127976), t193455, uint32_t(4)); }); });
}
(void)({ const Value t193457 = P14_85782; ({ const Value t193458[] = {TX(1857), ({ const Value t193459[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3625, undefined, t193459, uint32_t(5)); })}; invoke(t193457, NM(257), SITE(127977), t193458, uint32_t(2)); }); });
(void)({ const Value t193460[] = {P14_85782, Value(54.0), Value(78.0), TX(2503), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t193460, uint32_t(7)); });
(void)({ const Value t193461[] = {P14_85782, Value(66.0), TX(1830)}; call(G.plate4_6671, undefined, t193461, uint32_t(3)); });
(void)({ const Value t193462 = P14_85782; ({ const Value t193463[] = {({ const Value t193464[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3625, undefined, t193464, uint32_t(5)); }), TX(1426)}; invoke(t193462, NM(96), SITE(127978), t193463, uint32_t(2)); }); });
return undefined;
}
// function 115709
Value w14448(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85788 = c.fn->held_()[0];   
return ({ const Value t193508[] = {P14_85788, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3636, undefined, t193508, uint32_t(5)); });
}
// pair2 116443
Value w14504(const Call& c) { (void)c;     Value x02_85895 = c[0]; Value x12_85896 = c[1]; Value y02_85897 = c[2]; Value y12_85898 = c[3]; Value t194104 = c[4]; if (t194104.undef()) t194104 = Value(3.0); Value r_85899 = t194104; 
return Value(function(w14505, "", 1, {x02_85895, x12_85896, y02_85897, y12_85898, r_85899}, 2));
}
// first 116757
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85958 = c[0]; Value back5_85959 = c[1]; 
if (truthy(back5_85959)) {
{
(void)({ const Value t194440 = P14_85958; ({ const Value t194441[] = {({ const Value t194442[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194442, uint32_t(5)); }), TX(2555)}; invoke(t194440, NM(181), SITE(128259), t194441, uint32_t(2)); }); });
(void)({ const Value t194443 = P14_85958; ({ const Value t194444[] = {({ const Value t194445[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3625, undefined, t194445, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194443, NM(236), SITE(128260), t194444, uint32_t(4)); }); });
}
}
(void)({ const Value t194446[] = {P14_85958, Value(92.0), Value(118.0)}; call(G.deck3_3709, undefined, t194446, uint32_t(3)); });
(void)({ const Value t194447 = P14_85958; ({ const Value t194448[] = {({ const Value t194449[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3625, undefined, t194449, uint32_t(5)); }), TX(2555)}; invoke(t194447, NM(96), SITE(128261), t194448, uint32_t(2)); }); });
return undefined;
}
// back 118285
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86264 = c[0]; 
(void)({ const Value t196331[] = {P14_86264, ({ const Value t196332[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196332, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3668, undefined, t196331, uint32_t(5)); });
(void)({ const Value t196333[] = {P14_86264, ({ const Value t196334[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3627, undefined, t196334, uint32_t(5)); }), Value(function(w14638, "", 0, {P14_86264}, 2))}; call(G.inside9_3632, undefined, t196333, uint32_t(3)); });
(void)({ const Value t196335 = P14_86264; ({ const Value t196336[] = {({ const Value t196337[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3627, undefined, t196337, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196335, NM(181), SITE(128890), t196336, uint32_t(2)); }); });
for (Walk t196338(listed({Value(26.0)})); t196338.next();) { Value x_86265 = t196338.now();
{
(void)({ const Value t196339 = P14_86264; ({ const Value t196340[] = {({ const Value t196341[] = {x_86265, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3626, undefined, t196341, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196339, NM(96), SITE(128891), t196340, uint32_t(2)); }); });
(void)({ const Value t196342 = P14_86264; ({ const Value t196343[] = {({ const Value t196344[] = {x_86265, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3626, undefined, t196344, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196342, NM(96), SITE(128892), t196343, uint32_t(3)); }); });
}
}
(void)({ const Value t196345[] = {P14_86264, TX(46), ({ const Value t196346[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196346, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196345, uint32_t(3)); });
(void)({ const Value t196347[] = {P14_86264, TX(1857), ({ const Value t196348[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3625, undefined, t196348, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196347, uint32_t(3)); });
(void)({ const Value t196349 = P14_86264; ({ const Value t196350[] = {TX(1421), ({ const Value t196351[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3625, undefined, t196351, uint32_t(5)); })}; invoke(t196349, NM(257), SITE(128893), t196350, uint32_t(2)); }); });
return undefined;
}
// q2 120313
Value f14750(double r_86732, double w_86733, double c2_86728, double t_86729) { Globals& G = *now_; 
return glue({({ const Value t199939[] = {Value(((c2_86728 * r_86732) - (t_86729 * w_86733)))}; call(G.n2_3752, undefined, t199939, uint32_t(1)); }), TX(1), ({ const Value t199940[] = {Value(((t_86729 * r_86732) + (c2_86728 * w_86733)))}; call(G.n2_3752, undefined, t199940, uint32_t(1)); }), TX(1396)});
}
// one7 125076
Value w14968(const Call& c) { (void)c;     Value P14_87960 = c[0]; Value kind3_87961 = c[1]; Value d_87962 = c[2]; Value col_87963 = c[3]; Value t208925 = c[4]; if (t208925.undef()) t208925 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_87964 = t208925; 
Value v_87965 = (equal(get(get(P14_87960, NM(112), SITE(133299)), NM(204), SITE(133300)), TX(8809)) ? Value(1.0) : ({ const Value t208929 = ({ Value t208927; t208927 = ({ const Value t208928 = get(get(P14_87960, NM(112), SITE(133297)), NM(204), SITE(133298)); if (t208928.none()) goto L208926; element(t208928, kind3_87961); }); L208926: t208927; }); truthy(t208929) ? t208929 : Value(0.0); }));
(void)({ const Value t208930 = P14_87960; ({ const Value t208931[] = {d_87962, col_87963}; invoke(t208930, NM(181), SITE(133301), t208931, uint32_t(2)); }); });
(void)({ const Value t208932 = P14_87960; ({ const Value t208933[] = {d_87962, Value(0.35), TX(1424), Value(0.55)}; invoke(t208932, NM(183), SITE(133302), t208933, uint32_t(4)); }); });
if (less(v_87965, Value(0.01), 1)) {
{
(void)({ const Value t208934 = P14_87960; ({ const Value t208935[] = {d_87962, glow3_87964, v_87965}; invoke(t208934, NM(181), SITE(133303), t208935, uint32_t(3)); }); });
(void)({ const Value t208936 = P14_87960; ({ const Value t208937[] = {d_87962, TX(1575), Value((0.3 * num(v_87965)))}; invoke(t208936, NM(181), SITE(133304), t208937, uint32_t(3)); }); });
}
}
return undefined;
}
// front 125208
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88020 = c[0]; 
(void)({ const Value t209149 = P14_88020; ({ const Value t209150[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209149, NM(539), SITE(133383), t209150, uint32_t(3)); }); });
(void)({ const Value t209151 = P14_88020; ({ const Value t209152[] = {TX(11539), TX(1424)}; invoke(t209151, NM(181), SITE(133384), t209152, uint32_t(2)); }); });
Value O2_88021 = ({ const Value t209153[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3862, undefined, t209153, uint32_t(1)); });
(void)({ const Value t209154[] = {P14_88020, O2_88021, Value(84.0), Value(137.0)}; call(G.shell3_3866, undefined, t209154, uint32_t(4)); });
(void)({ const Value t209155[] = {P14_88020, ({ const Value t209156[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209156, uint32_t(1)); }), ({ const Value t209157[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209157, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t209155, uint32_t(6)); });
(void)({ const Value t209158 = P14_88020; ({ const Value t209159[] = {TX(11540), Value(0.9), TX(1424)}; invoke(t209158, NM(183), SITE(133385), t209159, uint32_t(3)); }); });
(void)({ const Value t209160 = P14_88020; ({ const Value t209161[] = {TX(11541), Value(0.9), TX(1424)}; invoke(t209160, NM(183), SITE(133386), t209161, uint32_t(3)); }); });
(void)({ const Value t209162 = P14_88020; ({ const Value t209163[] = {({ const Value t209164[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3862, undefined, t209164, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209162, NM(236), SITE(133387), t209163, uint32_t(4)); }); });
(void)({ const Value t209165 = P14_88020; ({ const Value t209166[] = {TX(11542), Value(0.55), TX(2498), Value(0.8)}; invoke(t209165, NM(1799), SITE(133388), t209166, uint32_t(4)); }); });
(void)({ const Value t209167 = P14_88020; ({ const Value t209168[] = {TX(11543), Value(0.6), TX(2498), Value(0.5)}; invoke(t209167, NM(1799), SITE(133389), t209168, uint32_t(4)); }); });
(void)({ const Value t209169 = P14_88020; ({ const Value t209170[] = {TX(11544), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209169, NM(1800), SITE(133390), t209170, uint32_t(4)); }); });
(void)({ const Value t209171 = P14_88020; ({ const Value t209172[] = {TX(11545), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209171, NM(1800), SITE(133391), t209172, uint32_t(4)); }); });
Value G16_88022 = ({ const Value t209173[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t209173, uint32_t(1)); });
(void)({ const Value t209174 = P14_88020; ({ const Value t209175[] = {G16_88022, TX(1424)}; invoke(t209174, NM(181), SITE(133392), t209175, uint32_t(2)); }); });
{ double y_88023 = 54.0;
for (; (y_88023 < 70.0); (void)(y_88023 = (y_88023 + 2.0))) {
(void)({ const Value t209177 = P14_88020; ({ const Value t209178[] = {glue({TX(11546), Value(y_88023), TX(2495), Value((((y_88023 < 57.0) || (y_88023 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88023)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209177, NM(1799), SITE(133393), t209178, uint32_t(4)); }); });
} }
(void)({ const Value t209179[] = {P14_88020, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3872, undefined, t209179, uint32_t(4)); });
(void)({ const Value t209180[] = {P14_88020, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3872, undefined, t209180, uint32_t(5)); });
(void)({ const Value t209181 = P14_88020; ({ const Value t209182[] = {({ const Value t209183[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209183, uint32_t(5)); }), TX(1423)}; invoke(t209181, NM(96), SITE(133394), t209182, uint32_t(2)); }); });
(void)({ const Value t209184 = P14_88020; ({ const Value t209185[] = {({ const Value t209186[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209186, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209184, NM(1800), SITE(133395), t209185, uint32_t(4)); }); });
(void)({ const Value t209187 = P14_88020; ({ const Value t209188[] = {({ const Value t209189[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3864, undefined, t209189, uint32_t(5)); }), TX(1424)}; invoke(t209187, NM(96), SITE(133396), t209188, uint32_t(2)); }); });
for (Walk t209190(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209190.next();) { Value x_88024 = t209190.now();
(void)({ const Value t209191 = P14_88020; ({ const Value t209192[] = {glue({TX(1643), x_88024, TX(11547), x_88024, TX(11548)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209191, NM(1799), SITE(133397), t209192, uint32_t(4)); }); });
}
(void)({ const Value t209193 = P14_88020; ({ const Value t209194[] = {TX(11549), Value(1.0), TX(2498), Value(0.95)}; invoke(t209193, NM(183), SITE(133398), t209194, uint32_t(4)); }); });
(void)({ const Value t209195 = P14_88020; ({ const Value t209196[] = {({ const Value t209197[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3862, undefined, t209197, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209195, NM(236), SITE(133399), t209196, uint32_t(4)); }); });
(void)({ const Value t209198 = P14_88020; ({ const Value t209199[] = {TX(11550), TX(1424)}; invoke(t209198, NM(181), SITE(133400), t209199, uint32_t(2)); }); });
(void)({ const Value t209200 = P14_88020; ({ const Value t209201[] = {TX(11551), TX(1424)}; invoke(t209200, NM(96), SITE(133401), t209201, uint32_t(2)); }); });
(void)({ const Value t209202 = P14_88020; ({ const Value t209203[] = {({ const Value t209204[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t209204, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209202, NM(96), SITE(133402), t209203, uint32_t(3)); }); });
(void)({ const Value t209205 = P14_88020; ({ const Value t209206[] = {TX(1857), ({ const Value t209207[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3864, undefined, t209207, uint32_t(5)); })}; invoke(t209205, NM(257), SITE(133403), t209206, uint32_t(2)); }); });
for (Walk t209208(listed({Value(57.0), Value(60.4), Value(63.8)})); t209208.next();) { Value x_88025 = t209208.now();
(void)({ const Value t209209 = P14_88020; ({ const Value t209210[] = {glue({TX(1643), x_88025, TX(11552), x_88025, TX(11553)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209209, NM(1799), SITE(133404), t209210, uint32_t(4)); }); });
}
(void)({ const Value t209211 = P14_88020; ({ const Value t209212[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209211, NM(570), SITE(133405), t209212, uint32_t(4)); }); });
(void)({ const Value t209213 = P14_88020; ({ const Value t209214[] = {TX(11554), Value(0.5), TX(2498), Value(0.55)}; invoke(t209213, NM(183), SITE(133406), t209214, uint32_t(4)); }); });
(void)({ const Value t209215 = P14_88020; ({ const Value t209216[] = {({ const Value t209217[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3864, undefined, t209217, uint32_t(5)); }), TX(1424)}; invoke(t209215, NM(96), SITE(133407), t209216, uint32_t(2)); }); });
(void)({ const Value t209218 = P14_88020; ({ const Value t209219[] = {({ const Value t209220[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3864, undefined, t209220, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209218, NM(96), SITE(133408), t209219, uint32_t(2)); }); });
{ double x_88026 = 56.4;
for (; (x_88026 < 69.0); (void)(x_88026 = (x_88026 + 1.8))) {
(void)({ const Value t209222 = P14_88020; ({ const Value t209223[] = {glue({TX(1643), Value(x_88026), TX(11555), Value(x_88026), TX(11556)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209222, NM(1799), SITE(133409), t209223, uint32_t(4)); }); });
} }
for (Walk t209224(listed({Value(28.0), Value(30.4), Value(32.8)})); t209224.next();) { Value y_88027 = t209224.now();
(void)({ const Value t209225 = P14_88020; ({ const Value t209226[] = {glue({TX(11557), y_88027, TX(9895), y_88027}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209225, NM(1799), SITE(133410), t209226, uint32_t(4)); }); });
}
(void)({ const Value t209227 = P14_88020; ({ const Value t209228[] = {({ const Value t209229[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3864, undefined, t209229, uint32_t(5)); }), TX(1424)}; invoke(t209227, NM(181), SITE(133411), t209228, uint32_t(2)); }); });
(void)({ const Value t209230 = P14_88020; ({ const Value t209231[] = {({ const Value t209232[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209232, uint32_t(5)); }), TX(1424)}; invoke(t209230, NM(181), SITE(133412), t209231, uint32_t(2)); }); });
for (Walk t209233(listed({Value((-7.6)), Value(7.6)})); t209233.next();) { Value x_88028 = t209233.now();
(void)({ const Value t209234 = P14_88020; ({ const Value t209235[] = {glue({TX(1643), x_88028, TX(11558), x_88028, TX(11559)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209234, NM(183), SITE(133413), t209235, uint32_t(4)); }); });
}
(void)({ const Value t209236 = P14_88020; ({ const Value t209237[] = {({ const Value t209238[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3862, undefined, t209238, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209236, NM(236), SITE(133414), t209237, uint32_t(4)); }); });
(void)({ const Value t209239 = P14_88020; ({ const Value t209240[] = {({ const Value t209241[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209241, uint32_t(5)); }), TX(1424)}; invoke(t209239, NM(181), SITE(133415), t209240, uint32_t(2)); }); });
for (Walk t209242(listed({Value((-7.6)), Value(7.6)})); t209242.next();) { Value x_88029 = t209242.now();
(void)({ const Value t209243 = P14_88020; ({ const Value t209244[] = {glue({TX(1643), x_88029, TX(11558), x_88029, TX(11559)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209243, NM(183), SITE(133416), t209244, uint32_t(4)); }); });
}
return undefined;
}
// front 125324
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88038 = c[0]; 
(void)({ const Value t209360 = P14_88038; ({ const Value t209361[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209360, NM(539), SITE(133461), t209361, uint32_t(3)); }); });
(void)({ const Value t209362 = P14_88038; ({ const Value t209363[] = {TX(11592), TX(1424)}; invoke(t209362, NM(181), SITE(133462), t209363, uint32_t(2)); }); });
Value O2_88039 = ({ const Value t209364[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3862, undefined, t209364, uint32_t(1)); });
(void)({ const Value t209365[] = {P14_88038, O2_88039, Value(85.0), Value(141.5), made(SHAPE(2074), {Value(0.34)})}; call(G.shell3_3866, undefined, t209365, uint32_t(5)); });
(void)({ const Value t209366[] = {P14_88038, ({ const Value t209367[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3862, undefined, t209367, uint32_t(1)); }), ({ const Value t209368[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3862, undefined, t209368, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209366, uint32_t(6)); });
(void)({ const Value t209369 = P14_88038; ({ const Value t209370[] = {TX(11593), Value(1.0), TX(1424)}; invoke(t209369, NM(183), SITE(133463), t209370, uint32_t(3)); }); });
(void)({ const Value t209371 = P14_88038; ({ const Value t209372[] = {TX(11594), Value(1.0), TX(1424)}; invoke(t209371, NM(183), SITE(133464), t209372, uint32_t(3)); }); });
(void)({ const Value t209373 = P14_88038; ({ const Value t209374[] = {({ const Value t209375[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3862, undefined, t209375, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209373, NM(236), SITE(133465), t209374, uint32_t(4)); }); });
(void)({ const Value t209376 = P14_88038; ({ const Value t209377[] = {TX(11595), Value(0.55), TX(2498), Value(0.8)}; invoke(t209376, NM(1799), SITE(133466), t209377, uint32_t(4)); }); });
(void)({ const Value t209378 = P14_88038; ({ const Value t209379[] = {TX(11596), Value(0.5), TX(2498), Value(0.4)}; invoke(t209378, NM(1799), SITE(133467), t209379, uint32_t(4)); }); });
(void)({ const Value t209380 = P14_88038; ({ const Value t209381[] = {TX(11597), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209380, NM(1800), SITE(133468), t209381, uint32_t(4)); }); });
(void)({ const Value t209382 = P14_88038; ({ const Value t209383[] = {({ const Value t209384[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209384, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209382, NM(181), SITE(133469), t209383, uint32_t(3)); }); });
(void)({ const Value t209385 = P14_88038; ({ const Value t209386[] = {({ const Value t209387[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209387, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209385, NM(181), SITE(133470), t209386, uint32_t(3)); }); });
(void)({ const Value t209388 = P14_88038; ({ const Value t209389[] = {({ const Value t209390[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3862, undefined, t209390, uint32_t(1)); }), TX(1424)}; invoke(t209388, NM(181), SITE(133471), t209389, uint32_t(2)); }); });
{ double y_88040 = 55.8;
for (; (y_88040 < 73.6); (void)(y_88040 = (y_88040 + 2.0))) {
(void)({ const Value t209392 = P14_88038; ({ const Value t209393[] = {glue({TX(11546), Value(y_88040), TX(2495), Value((((y_88040 > 57.0) && (y_88040 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88040)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209392, NM(1799), SITE(133472), t209393, uint32_t(4)); }); });
} }
(void)({ const Value t209394[] = {P14_88038, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3872, undefined, t209394, uint32_t(4)); });
(void)({ const Value t209395[] = {P14_88038, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3872, undefined, t209395, uint32_t(5)); });
(void)({ const Value t209396 = P14_88038; ({ const Value t209397[] = {({ const Value t209398[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209398, uint32_t(5)); }), TX(1423)}; invoke(t209396, NM(96), SITE(133473), t209397, uint32_t(2)); }); });
(void)({ const Value t209399 = P14_88038; ({ const Value t209400[] = {({ const Value t209401[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209401, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209399, NM(1800), SITE(133474), t209400, uint32_t(4)); }); });
(void)({ const Value t209402 = P14_88038; ({ const Value t209403[] = {({ const Value t209404[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3864, undefined, t209404, uint32_t(5)); }), TX(1424)}; invoke(t209402, NM(96), SITE(133475), t209403, uint32_t(2)); }); });
for (Walk t209405(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209405.next();) { Value x_88041 = t209405.now();
(void)({ const Value t209406 = P14_88038; ({ const Value t209407[] = {glue({TX(1643), x_88041, TX(11598), x_88041, TX(11599)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209406, NM(1799), SITE(133476), t209407, uint32_t(4)); }); });
}
(void)({ const Value t209408 = P14_88038; ({ const Value t209409[] = {({ const Value t209410[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3862, undefined, t209410, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209408, NM(236), SITE(133477), t209409, uint32_t(4)); }); });
(void)({ const Value t209411 = P14_88038; ({ const Value t209412[] = {TX(11600), Value(0.5), TX(1424), Value(0.8)}; invoke(t209411, NM(1799), SITE(133478), t209412, uint32_t(4)); }); });
(void)({ const Value t209413 = P14_88038; ({ const Value t209414[] = {({ const Value t209415[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3862, undefined, t209415, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209413, NM(236), SITE(133479), t209414, uint32_t(4)); }); });
(void)({ const Value t209416 = P14_88038; ({ const Value t209417[] = {TX(11601), TX(1424)}; invoke(t209416, NM(96), SITE(133480), t209417, uint32_t(2)); }); });
(void)({ const Value t209418 = P14_88038; ({ const Value t209419[] = {TX(1857), TX(11602)}; invoke(t209418, NM(257), SITE(133481), t209419, uint32_t(2)); }); });
for (Walk t209420(listed({Value(36.8), Value(38.5), Value(40.2)})); t209420.next();) { Value y_88042 = t209420.now();
(void)({ const Value t209421 = P14_88038; ({ const Value t209422[] = {glue({TX(11603), y_88042, TX(9933), y_88042}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209421, NM(1799), SITE(133482), t209422, uint32_t(4)); }); });
}
(void)({ const Value t209423 = P14_88038; ({ const Value t209424[] = {({ const Value t209425[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3864, undefined, t209425, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209423, NM(96), SITE(133483), t209424, uint32_t(2)); }); });
{ double x_88043 = 41.0;
for (; (x_88043 < 54.0); (void)(x_88043 = (x_88043 + 1.8))) {
(void)({ const Value t209427 = P14_88038; ({ const Value t209428[] = {glue({TX(1643), Value(x_88043), TX(11604), Value(x_88043), TX(11605)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209427, NM(1799), SITE(133484), t209428, uint32_t(4)); }); });
} }
(void)({ const Value t209429 = P14_88038; ({ const Value t209430[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209429, NM(570), SITE(133485), t209430, uint32_t(4)); }); });
(void)({ const Value t209431 = P14_88038; ({ const Value t209432[] = {({ const Value t209433[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3862, undefined, t209433, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209431, NM(236), SITE(133486), t209432, uint32_t(4)); }); });
(void)({ const Value t209434 = P14_88038; ({ const Value t209435[] = {({ const Value t209436[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209436, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209434, NM(96), SITE(133487), t209435, uint32_t(3)); }); });
(void)({ const Value t209437 = P14_88038; ({ const Value t209438[] = {({ const Value t209439[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209439, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209437, NM(181), SITE(133488), t209438, uint32_t(3)); }); });
for (Walk t209440(listed({Value(24.4), Value(26.0)})); t209440.next();) { Value y_88044 = t209440.now();
(void)({ const Value t209441 = P14_88038; ({ const Value t209442[] = {glue({TX(11606), y_88044, TX(11607), y_88044}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209441, NM(183), SITE(133489), t209442, uint32_t(4)); }); });
}
return undefined;
}
// dash 125714
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88094 = c[0]; 
(void)({ const Value t210082[] = {P14_88094, TX(11731), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3876, undefined, t210082, uint32_t(6)); });
(void)({ const Value t210083 = P14_88094; ({ const Value t210084[] = {TX(11732), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210083, NM(236), SITE(133733), t210084, uint32_t(4)); }); });
(void)({ const Value t210085 = P14_88094; ({ const Value t210086[] = {({ const Value t210087[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3864, undefined, t210087, uint32_t(5)); }), TX(1424)}; invoke(t210085, NM(181), SITE(133734), t210086, uint32_t(2)); }); });
{ double i_88096 = 0.0;
for (; (i_88096 < 11.0); (i_88096 = (i_88096 + 1.0))) {
for (Walk t210089(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210089.next();) { Value y_88097 = t210089.now();
(void)({ const Value t210090 = P14_88094; ({ const Value t210091[] = {({ const Value t210092[] = {Value((39.8 + (i_88096 * 1.36))), y_88097, Value(0.34)}; call(G.el_3865, undefined, t210092, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210090, NM(181), SITE(133735), t210091, uint32_t(2)); }); });
}
} }
Value b_88095 = TX(11733);
(void)({ const Value t210093 = P14_88094; ({ const Value t210094[] = {b_88095, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210093, NM(181), SITE(133736), t210094, uint32_t(2)); }); });
(void)({ const Value t210095 = P14_88094; ({ const Value t210096[] = {b_88095, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210095, NM(236), SITE(133737), t210096, uint32_t(4)); }); });
(void)({ const Value t210097 = P14_88094; ({ const Value t210098[] = {b_88095, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210097, NM(183), SITE(133738), t210098, uint32_t(4)); }); });
for (Walk t210099(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210099.next();) { Value x_88098 = t210099.now();
{
(void)({ const Value t210100 = P14_88094; ({ const Value t210101[] = {({ const Value t210102[] = {x_88098, Value((-40.6)), Value(1.5)}; call(G.el_3865, undefined, t210102, uint32_t(3)); }), TX(1424)}; invoke(t210100, NM(181), SITE(133739), t210101, uint32_t(2)); }); });
(void)({ const Value t210103 = P14_88094; ({ const Value t210104[] = {({ const Value t210105[] = {x_88098, Value((-40.4)), Value(0.9)}; call(G.el_3865, undefined, t210105, uint32_t(3)); }), TX(1423)}; invoke(t210103, NM(181), SITE(133740), t210104, uint32_t(2)); }); });
}
}
(void)({ const Value t210106 = P14_88094; ({ const Value t210107[] = {({ const Value t210108[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t210108, uint32_t(3)); }), TX(2524)}; invoke(t210106, NM(181), SITE(133741), t210107, uint32_t(2)); }); });
(void)({ const Value t210109 = P14_88094; ({ const Value t210110[] = {({ const Value t210111[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3865, undefined, t210111, uint32_t(3)); }), TX(1424)}; invoke(t210109, NM(181), SITE(133742), t210110, uint32_t(2)); }); });
(void)({ const Value t210112 = P14_88094; ({ const Value t210113[] = {TX(11734), Value(0.5), TX(1424), Value(0.8)}; invoke(t210112, NM(183), SITE(133743), t210113, uint32_t(4)); }); });
(void)({ const Value t210114[] = {P14_88094, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3877, undefined, t210114, uint32_t(5)); });
return undefined;
}
// rear 129213
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88981 = c[0]; 
(void)({ const Value t216244 = P14_88981; ({ const Value t216245[] = {({ const Value t216246[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216246, uint32_t(4)); }), TX(1424)}; invoke(t216244, NM(181), SITE(136075), t216245, uint32_t(2)); }); });
(void)({ const Value t216247 = P14_88981; ({ const Value t216248[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216247, NM(539), SITE(136076), t216248, uint32_t(3)); }); });
(void)({ const Value t216249[] = {P14_88981, ({ const Value t216250[] = {G.E51r_3931}; call(G.half2_3779, undefined, t216250, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3786, undefined, t216249, uint32_t(6)); });
Value T4_88982 = ({ const Value t216251[] = {TX(12956)}; call(G.half2_3779, undefined, t216251, uint32_t(1)); });
(void)({ const Value t216252 = P14_88981; ({ const Value t216253[] = {T4_88982, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216252, NM(181), SITE(136077), t216253, uint32_t(2)); }); });
(void)({ const Value t216254 = P14_88981; ({ const Value t216255[] = {T4_88982, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216254, NM(236), SITE(136078), t216255, uint32_t(4)); }); });
(void)({ const Value t216256 = P14_88981; ({ const Value t216257[] = {({ const Value t216258[] = {TX(12957)}; call(G.half2_3779, undefined, t216258, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216256, NM(181), SITE(136079), t216257, uint32_t(3)); }); });
(void)({ const Value t216259 = P14_88981; ({ const Value t216260[] = {T4_88982, Value(0.7), TX(1424), Value(0.75)}; invoke(t216259, NM(183), SITE(136080), t216260, uint32_t(4)); }); });
for (Walk t216261(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216261.next();) { const Value t216262 = listOf(t216261.now()); Value y_88984 = element(t216262, 0.0); Value a2_88985 = element(t216262, 1.0); Value b_88986 = element(t216262, 2.0);
{
Value d_88987 = ({ const Value t216263[] = {glue({b_88986, TX(1), Value((num(y_88984) - 1.1)), TX(9198), a2_88985, TX(1), Value((num(y_88984) - 1.1)), TX(9198), Value((num(a2_88985) - 1.4)), TX(1), add(y_88984, Value(1.0)), TX(9198), b_88986, TX(1), add(y_88984, Value(1.0)), TX(1396)})}; call(G.shut_3781, undefined, t216263, uint32_t(1)); });
(void)({ const Value t216264 = P14_88981; ({ const Value t216265[] = {d_88987, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216264, NM(96), SITE(136081), t216265, uint32_t(2)); }); });
(void)({ const Value t216266 = P14_88981; ({ const Value t216267[] = {d_88987, Value(0.3), TX(1575), Value(0.4)}; invoke(t216266, NM(1799), SITE(136082), t216267, uint32_t(4)); }); });
}
}
(void)({ const Value t216268 = P14_88981; ({ const Value t216269[] = {({ const Value t216270[] = {TX(12958)}; call(G.half2_3779, undefined, t216270, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216268, NM(236), SITE(136083), t216269, uint32_t(4)); }); });
for (Walk t216271(listed({Value(85.2), Value(86.1)})); t216271.next();) { Value y_88988 = t216271.now();
(void)({ const Value t216272 = P14_88981; ({ const Value t216273[] = {glue({TX(12870), y_88988, TX(12959)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216272, NM(1799), SITE(136084), t216273, uint32_t(4)); }); });
}
Value M7_88983 = ({ const Value t216274[] = {TX(12960)}; call(G.half2_3779, undefined, t216274, uint32_t(1)); });
(void)({ const Value t216275 = P14_88981; ({ const Value t216276[] = {M7_88983, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216275, NM(181), SITE(136085), t216276, uint32_t(2)); }); });
(void)({ const Value t216277 = P14_88981; ({ const Value t216278[] = {({ const Value t216279[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216279, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216277, NM(181), SITE(136086), t216278, uint32_t(3)); }); });
(void)({ const Value t216280 = P14_88981; ({ const Value t216281[] = {({ const Value t216282[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216282, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216280, NM(181), SITE(136087), t216281, uint32_t(3)); }); });
(void)({ const Value t216283 = P14_88981; ({ const Value t216284[] = {({ const Value t216285[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t216285, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216283, NM(181), SITE(136088), t216284, uint32_t(3)); }); });
{ double y_88989 = 54.0; double q2_88990 = 0.0;
for (; (y_88989 < 78.0); (void)(y_88989 = (y_88989 + 1.5)), (q2_88990 = (q2_88990 + 1.0))) {
{ double x_88991 = (1.0 + (Jmod(q2_88990, 2.0) * 1.1));
for (; (x_88991 < 86.0); (void)(x_88991 = (x_88991 + 2.2))) {
(void)({ const Value t216288 = P14_88981; ({ const Value t216289[] = {({ const Value t216290[] = {Value(x_88991), Value(y_88989), Value(0.55), Value(0.4)}; call(G.ov2_3783, undefined, t216290, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216288, NM(96), SITE(136089), t216289, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216291 = P14_88981; ({ const Value t216292[] = {M7_88983, Value(0.7), TX(2498), Value(0.8)}; invoke(t216291, NM(183), SITE(136090), t216292, uint32_t(4)); }); });
for (Walk t216293(listed({Value(58.8), Value(77.2)})); t216293.next();) { Value x_88992 = t216293.now();
{
(void)({ const Value t216294 = P14_88981; ({ const Value t216295[] = {({ const Value t216296[] = {x_88992, Value(65.6), Value(9.3)}; call(G.ov2_3783, undefined, t216296, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216294, NM(96), SITE(136091), t216295, uint32_t(2)); }); });
(void)({ const Value t216297 = P14_88981; ({ const Value t216298[] = {({ const Value t216299[] = {x_88992, Value(65.6), Value(9.0)}; call(G.ov2_3783, undefined, t216299, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216297, NM(1799), SITE(136092), t216298, uint32_t(4)); }); });
}
}
(void)({ const Value t216300 = P14_88981; ({ const Value t216301[] = {TX(1857), ({ const Value t216302[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216302, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216300, NM(257), SITE(136093), t216301, uint32_t(3)); }); });
(void)({ const Value t216303 = P14_88981; ({ const Value t216304[] = {({ const Value t216305[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216305, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216303, NM(1799), SITE(136094), t216304, uint32_t(4)); }); });
(void)({ const Value t216306 = P14_88981; ({ const Value t216307[] = {TX(2517), ({ const Value t216308[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3783, undefined, t216308, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216306, NM(257), SITE(136095), t216307, uint32_t(3)); }); });
(void)({ const Value t216309 = P14_88981; ({ const Value t216310[] = {TX(46), ({ const Value t216311[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216311, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216309, NM(257), SITE(136096), t216310, uint32_t(3)); }); });
(void)({ const Value t216312 = P14_88981; ({ const Value t216313[] = {({ const Value t216314[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216314, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216312, NM(1799), SITE(136097), t216313, uint32_t(4)); }); });
(void)({ const Value t216315 = P14_88981; ({ const Value t216316[] = {({ const Value t216317[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3783, undefined, t216317, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216315, NM(96), SITE(136098), t216316, uint32_t(3)); }); });
for (Walk t216318(listed({Value(58.8), Value(77.2)})); t216318.next();) { Value x_88993 = t216318.now();
(void)({ const Value t216319 = P14_88981; ({ const Value t216320[] = {({ const Value t216321[] = {x_88993, Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216321, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216319, NM(1800), SITE(136099), t216320, uint32_t(4)); }); });
}
(void)({ const Value t216322 = P14_88981; ({ const Value t216323[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216322, NM(570), SITE(136100), t216323, uint32_t(4)); }); });
(void)({ const Value t216324 = P14_88981; ({ const Value t216325[] = {({ const Value t216326[] = {TX(12961)}; call(G.half2_3779, undefined, t216326, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216324, NM(236), SITE(136101), t216325, uint32_t(4)); }); });
(void)({ const Value t216327 = P14_88981; ({ const Value t216328[] = {({ const Value t216329[] = {TX(12962)}; call(G.half2_3779, undefined, t216329, uint32_t(1)); }), TX(1424)}; invoke(t216327, NM(181), SITE(136102), t216328, uint32_t(2)); }); });
(void)({ const Value t216330 = P14_88981; ({ const Value t216331[] = {({ const Value t216332[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3784, undefined, t216332, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216330, NM(96), SITE(136103), t216331, uint32_t(3)); }); });
(void)({ const Value t216333 = P14_88981; ({ const Value t216334[] = {({ const Value t216335[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3783, undefined, t216335, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216333, NM(96), SITE(136104), t216334, uint32_t(2)); }); });
(void)({ const Value t216336 = P14_88981; ({ const Value t216337[] = {({ const Value t216338[] = {TX(12963)}; call(G.half2_3779, undefined, t216338, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216336, NM(236), SITE(136105), t216337, uint32_t(4)); }); });
(void)({ const Value t216339 = P14_88981; ({ const Value t216340[] = {({ const Value t216341[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3784, undefined, t216341, uint32_t(5)); }), TX(1424)}; invoke(t216339, NM(96), SITE(136106), t216340, uint32_t(2)); }); });
(void)({ const Value t216342 = P14_88981; ({ const Value t216343[] = {({ const Value t216344[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216344, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216342, NM(96), SITE(136107), t216343, uint32_t(2)); }); });
(void)({ const Value t216345 = P14_88981; ({ const Value t216346[] = {({ const Value t216347[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216347, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216345, NM(1800), SITE(136108), t216346, uint32_t(4)); }); });
(void)({ const Value t216348 = P14_88981; ({ const Value t216349[] = {({ const Value t216350[] = {TX(12964)}; call(G.half2_3779, undefined, t216350, uint32_t(1)); }), TX(1424)}; invoke(t216348, NM(181), SITE(136109), t216349, uint32_t(2)); }); });
(void)({ const Value t216351 = P14_88981; ({ const Value t216352[] = {({ const Value t216353[] = {TX(12965)}; call(G.shut_3781, undefined, t216353, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216351, NM(1800), SITE(136110), t216352, uint32_t(4)); }); });
(void)({ const Value t216354 = P14_88981; ({ const Value t216355[] = {({ const Value t216356[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216356, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216354, NM(181), SITE(136111), t216355, uint32_t(2)); }); });
(void)({ const Value t216357 = P14_88981; ({ const Value t216358[] = {({ const Value t216359[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216359, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t216357, NM(183), SITE(136112), t216358, uint32_t(4)); }); });
(void)({ const Value t216360 = P14_88981; ({ const Value t216361[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216360, NM(740), SITE(136113), t216361, uint32_t(4)); }); });
(void)({ const Value t216362 = P14_88981; ({ const Value t216363[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216362, NM(740), SITE(136114), t216363, uint32_t(5)); }); });
return undefined;
}
// screws 129759
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89108 = c[0]; Value l_89109 = c[1]; Value t217361 = c[2]; if (t217361.undef()) t217361 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89110 = t217361; 
for (Walk t217362(l_89109); t217362.next();) { const Value t217363 = listOf(t217362.now()); Value x_89111 = element(t217363, 0.0); Value y_89112 = element(t217363, 1.0);
(void)({ const Value t217364 = P14_89108; ({ const Value t217365[] = {({ const Value t217366[] = {x_89111, y_89112, Value(0.45)}; call(G.ov2_3783, undefined, t217366, uint32_t(3)); }), c2_89110}; invoke(t217364, NM(181), SITE(136446), t217365, uint32_t(2)); }); });
}
return undefined;
}
// draw 130375
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89276 = c[0]; 
Value c2_89277 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t218462(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t218462.next();) { Value q2_89278 = t218462.now();
{
(void)({ const Value t218463[] = {P14_89276, q2_89278, Value(5.0), Value(4.0), c2_89277}; call(G.spoke2_3791, undefined, t218463, uint32_t(5)); });
const Value t218464 = listOf(q2_89278); const Value t218465 = listOf(element(t218464, 0.0)); Value a2_89279 = element(t218465, 0.0); Value b_89280 = element(t218465, 1.0); const Value t218466 = listOf(element(t218464, 1.0)); Value d_89281 = element(t218466, 0.0); Value e_89282 = element(t218466, 1.0);
(void)({ const Value t218467 = P14_89276; ({ const Value t218468[] = {glue({TX(1643), Value((num(a2_89279) * 1.8)), TX(1), Value(({ double t218469 = (num(b_89280) * 1.8); (t218469 + (truthy(a2_89279) ? 0.4 : 0.0)); })), TX(2495), Value((num(d_89281) * 0.86)), TX(1), Value(({ double t218470 = (num(e_89282) * 0.86); (t218470 + (truthy(a2_89279) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t218467, NM(183), SITE(136857), t218468, uint32_t(4)); }); });
}
}
(void)({ const Value t218471[] = {P14_89276, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3790, undefined, t218471, uint32_t(4)); });
(void)({ const Value t218472 = P14_89276; ({ const Value t218473[] = {({ const Value t218474[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218474, uint32_t(3)); }), c2_89277}; invoke(t218472, NM(181), SITE(136858), t218473, uint32_t(2)); }); });
(void)({ const Value t218475 = P14_89276; ({ const Value t218476[] = {({ const Value t218477[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218477, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218475, NM(236), SITE(136859), t218476, uint32_t(4)); }); });
(void)({ const Value t218478 = P14_89276; ({ const Value t218479[] = {({ const Value t218480[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3783, undefined, t218480, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t218478, NM(183), SITE(136860), t218479, uint32_t(4)); }); });
{ double i_89283 = 0.0;
for (; (i_89283 < 6.0); (i_89283 = (i_89283 + 1.0))) {
{
double t_89284 = ((i_89283 * M_PI) / 3.0);
(void)({ const Value t218482 = P14_89276; ({ const Value t218483[] = {({ const Value t218484[] = {Value((std::cos(t_89284) * 3.8)), Value((std::sin(t_89284) * 3.8)), Value(0.4)}; call(G.ov2_3783, undefined, t218484, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218482, NM(181), SITE(136861), t218483, uint32_t(2)); }); });
}
} }
(void)({ const Value t218485 = P14_89276; ({ const Value t218486[] = {({ const Value t218487[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t218487, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t218485, NM(181), SITE(136862), t218486, uint32_t(2)); }); });
(void)({ const Value t218488 = P14_89276; ({ const Value t218489[] = {({ const Value t218490[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3783, undefined, t218490, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t218488, NM(181), SITE(136863), t218489, uint32_t(2)); }); });
return undefined;
}
// function 131000
Value w15253(const Call& c) { (void)c;   const Value b_89735 = c.fn->held_()[0];  Value v_89736 = c[0]; Value i_89737 = c[1]; 
return Value((num(v_89736) - num(element(b_89735, i_89737))));
}
// rounded 131098
Value w15285(const Call& c) { (void)c;     Value w_89849 = c[0]; Value y02_89850 = c[1]; Value y12_89851 = c[2]; Value z_89852 = c[3]; Value t219643 = c[4]; if (t219643.undef()) t219643 = Value(0.3); Value r_89853 = t219643; 
return listed({listed({Value((-num(w_89849))), y02_89850, z_89852}), listed({w_89849, y02_89850, z_89852}), listed({w_89849, Value((num(y12_89851) - ((num(y12_89851) - num(y02_89850)) * num(r_89853)))), z_89852}), listed({Value((num(w_89849) * (1.0 - (num(r_89853) * 0.6)))), y12_89851, z_89852}), listed({Value(({ double t219644 = (-num(w_89849)); (t219644 * (1.0 - (num(r_89853) * 0.6))); })), y12_89851, z_89852}), listed({Value((-num(w_89849))), Value((num(y12_89851) - ((num(y12_89851) - num(y02_89850)) * num(r_89853)))), z_89852})});
}
// paint 131992
Value w15393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90241 = c[0]; Value q2_90242 = c[1]; 
Value c2_90243 = get(self, NM(128), SITE(138100)); double px3_90244 = (num(get(q2_90242, NM(1813), SITE(138101))) * 1.1); double size2_90245 = (((px3_90244 > 520.0) && !truthy(get(q2_90242, NM(523), SITE(138102)))) ? 1024.0 : ((px3_90244 > 220.0) ? 512.0 : ((px3_90244 > 90.0) ? 256.0 : 128.0))); Value old3_90246 = get(get(K_90241, NM(128), SITE(138103)), NM(1495), SITE(138104));
if (((!truthy(get(q2_90242, NM(122), SITE(138105))) || less(get(get(q2_90242, NM(122), SITE(138106)), NM(4), SITE(138107)), Value(size2_90245), 0)) || less(get(get(q2_90242, NM(122), SITE(138108)), NM(4), SITE(138109)), Value((size2_90245 * 2.0)), 1))) {
{
if (truthy(get(q2_90242, NM(122), SITE(138110)))) {
(void)({ const Value t220655 = get(self, NM(470), SITE(138111)); ({ const Value t220656[] = {get(q2_90242, NM(122), SITE(138112))}; invoke(t220655, NM(2), SITE(138113), t220656, uint32_t(1)); }); });
}
(void)({ const Value t220659 = ({ const Value t220657 = self; ({ const Value t220658[] = {Value(size2_90245)}; invoke(t220657, NM(1164), SITE(138114), t220658, uint32_t(1)); }); }); set(q2_90242, NM(122), t220659, SITE(138115)); t220659; });
}
}
Value S37_90247 = get(get(q2_90242, NM(122), SITE(138116)), NM(4), SITE(138117)); double M7_90248 = (num(S37_90247) / ({ Value t220661 = get(q2_90242, NM(299), SITE(138118)); Jmax(num(t220661), num(({ Value t220660 = get(q2_90242, NM(632), SITE(138119)); add(t220660, get(q2_90242, NM(761), SITE(138120))); }))); })); Value z_90249 = ({ const Value t220662 = get(q2_90242, NM(1757), SITE(138121)); !t220662.none() ? t220662 : get(q2_90242, NM(108), SITE(138122)); }); Value X_90250 = ({ const Value t220663 = get(q2_90242, NM(1756), SITE(138123)); !t220663.none() ? t220663 : get(q2_90242, NM(83), SITE(138124)); }); double m3_90251 = ({ Value t220665 = get(K_90241, NM(181), SITE(138125)); (num(t220665) / num(add(z_90249, ({ const Value t220664 = get(K_90241, NM(285), SITE(138126)); truthy(t220664) ? t220664 : Value(0.0); })))); }); double k_90252 = (M7_90248 / m3_90251); Value C5_90253 = get(K_90241, NM(128), SITE(138127));
double L3_90254 = Jmax(Jmax(512.0, num(get(old3_90246, NM(27), SITE(138128)))), size2_90245);
if (!equal(get(old3_90246, NM(27), SITE(138129)), Value(L3_90254))) {
(void)({ const double t220667 = ({ const double t220666 = L3_90254; set(old3_90246, NM(40), Value(t220666), SITE(138130)); t220666; }); set(old3_90246, NM(27), Value(t220667), SITE(138131)); t220667; });
}
double u_90255 = (truthy(get(q2_90242, NM(523), SITE(138135))) ? k_90252 : Jmin(k_90252, Jmax(1.0, ({ double t220669 = (num(({ const Value t220668 = get(global(NM(1109), SITE(138132)), NM(1110), SITE(138133)); truthy(t220668) ? t220668 : Value(2.0); })) * num(S37_90247)); (t220669 / Jmax(1.0, num(get(q2_90242, NM(1813), SITE(138134))))); }))));
(void)({ const Value t220670 = C5_90253; invoke(t220670, NM(31), SITE(138136), nullptr, uint32_t(0)); });
(void)({ const Value t220671 = C5_90253; ({ const Value t220672[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220671, NM(1037), SITE(138137), t220672, uint32_t(6)); }); });
(void)({ const Value t220673 = C5_90253; ({ const Value t220674[] = {Value(0.0), Value(0.0), S37_90247, S37_90247}; invoke(t220673, NM(1768), SITE(138138), t220674, uint32_t(4)); }); });
Value x_90256 = ({ const Value t220675 = K_90241; ({ const Value t220676[] = {X_90250, z_90249}; invoke(t220675, NM(296), SITE(138139), t220676, uint32_t(2)); }); }); Value y_90257 = ({ const Value t220677 = K_90241; ({ const Value t220678[] = {({ const Value t220679[] = {K_90241, X_90250}; call(G.A__4019, undefined, t220679, uint32_t(2)); }), z_90249}; invoke(t220677, NM(297), SITE(138140), t220678, uint32_t(2)); }); });
(void)({ const Value t220680 = C5_90253; ({ const Value t220681[] = {Value(u_90255), Value(0.0), Value(0.0), Value(u_90255), Value(({ double t220682 = (num(S37_90247) / 2.0); (t220682 - (num(x_90256) * u_90255)); })), Value(({ double t220683 = (num(S37_90247) - (num(get(q2_90242, NM(761), SITE(138141))) * M7_90248)); (t220683 - (num(y_90257) * u_90255)); }))}; invoke(t220680, NM(1037), SITE(138142), t220681, uint32_t(6)); }); });
double r_90258 = (k_90252 / u_90255); const Value t220684 = K_90241; needObject(t220684); Value f3_90259 = get(t220684, NM(181), SITE(138143)); Value PX_90260 = get(t220684, NM(296), SITE(138144)); Value PY_90261 = get(t220684, NM(297), SITE(138145));
(void)({ const double t220685 = r_90258; set(G.FINE_861, NM(235), Value(t220685), SITE(138146)); t220685; });
(void)({ const double t220686 = (num(f3_90259) * r_90258); set(K_90241, NM(181), Value(t220686), SITE(138147)); t220686; });
(void)({ const Value t220687 = Value(function(w15394, "", 2, {x_90256, PX_90260, Value(r_90258)}, 2)); set(K_90241, NM(296), t220687, SITE(138148)); t220687; });
(void)({ const Value t220688 = Value(function(w15395, "", 2, {y_90257, PY_90261, Value(r_90258)}, 2)); set(K_90241, NM(297), t220688, SITE(138149)); t220688; });
{ Finally fin_220689([&] {
(void)({ const double t220690 = 1.0; set(G.FINE_861, NM(235), Value(t220690), SITE(138150)); t220690; });
(void)({ const Value t220691 = f3_90259; set(K_90241, NM(181), t220691, SITE(138151)); t220691; });
(void)({ const Value t220692 = PX_90260; set(K_90241, NM(296), t220692, SITE(138152)); t220692; });
(void)({ const Value t220693 = PY_90261; set(K_90241, NM(297), t220693, SITE(138153)); t220693; });
(void)({ const Value t220694 = C5_90253; invoke(t220694, NM(38), SITE(138154), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220695 = q2_90242; invoke(t220695, NM(267), SITE(138155), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90243; undefined; });
(void)({ const double t220696 = M7_90248; set(q2_90242, NM(1300), Value(t220696), SITE(138156)); t220696; });
(void)({ const Value t220697 = get(q2_90242, NM(761), SITE(138157)); set(q2_90242, NM(3263), t220697, SITE(138158)); t220697; });
(void)({ const double t220698 = 0.0; set(q2_90242, NM(1134), Value(t220698), SITE(138159)); t220698; });
if (equal(S37_90247, get(old3_90246, NM(27), SITE(138160)))) {
(void)({ const Value t220699 = get(self, NM(312), SITE(138161)); ({ const Value t220700[] = {get(q2_90242, NM(122), SITE(138162)), old3_90246}; invoke(t220699, NM(161), SITE(138163), t220700, uint32_t(2)); }); });
} else {
{
Value o_90266 = get(get(self, NM(128), SITE(138164)), NM(1495), SITE(138165));
if (!equal(get(o_90266, NM(27), SITE(138166)), S37_90247)) {
(void)({ const Value t220702 = ({ const Value t220701 = S37_90247; set(o_90266, NM(40), t220701, SITE(138167)); t220701; }); set(o_90266, NM(27), t220702, SITE(138168)); t220702; });
} else {
(void)({ const Value t220703 = get(self, NM(128), SITE(138169)); ({ const Value t220704[] = {Value(0.0), Value(0.0), S37_90247, S37_90247}; invoke(t220703, NM(1768), SITE(138170), t220704, uint32_t(4)); }); });
}
(void)({ const Value t220705 = get(self, NM(128), SITE(138171)); ({ const Value t220706[] = {old3_90246, Value(0.0), Value(0.0)}; invoke(t220705, NM(46), SITE(138172), t220706, uint32_t(3)); }); });
(void)({ const Value t220707 = get(self, NM(312), SITE(138173)); ({ const Value t220708[] = {get(q2_90242, NM(122), SITE(138174)), o_90266}; invoke(t220707, NM(161), SITE(138175), t220708, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 134113
Value w15578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91452 = c[0]; Value box10_91453 = c[1]; Value st4_91454 = c[2]; 
const Value t223529 = box10_91453; needObject(t223529); Value w_91455 = get(t223529, NM(4), SITE(140508)); Value h4_91456 = get(t223529, NM(182), SITE(140509)); Value s2_91457 = get(st4_91454, NM(77), SITE(140510)); Value gl_91458 = get(self, NM(312), SITE(140511)); Value g_91459 = get(gl_91458, NM(236), SITE(140512)); Value T4_91460 = get(self, NM(1430), SITE(140513)); Value W8_91461 = get(self, NM(4), SITE(140514)); Value time_91462 = ({ const Value t223530 = get(st4_91454, NM(123), SITE(140515)); truthy(t223530) ? t223530 : Value(0.0); }); Value dt_91463 = ({ const Value t223531[] = {Value((num(time_91462) - num(get(self, NM(1269), SITE(140516))))), Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t223531, uint32_t(3)); });
(void)({ const Value t223532 = time_91462; set(self, NM(1269), t223532, SITE(140517)); t223532; });
if (truthy(({ const Value t223533 = gl_91458; invoke(t223533, NM(1120), SITE(140518), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91464 = (std::fabs((num(s2_91457) - num(({ const Value t223534 = get(self, NM(1198), SITE(140519)); !t223534.none() ? t223534 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223535 = s2_91457; set(self, NM(1198), t223535, SITE(140520)); t223535; });
if (less(time_91462, Value((num(({ const Value t223536 = get(self, NM(1123), SITE(140521)); !t223536.none() ? t223536 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223537(({ const Value t223538[] = {self}; call(G.sc0_4110, undefined, t223538, uint32_t(1)); })); t223537.next();) { Value q2_91530 = t223537.now();
{
(void)({ const double t223539 = (-9.0); set(q2_91530, NM(1202), Value(t223539), SITE(140522)); t223539; });
if (truthy(get(q2_91530, NM(926), SITE(140523)))) {
(void)({ const double t223540 = (-9.0); set(q2_91530, NM(926), Value(t223540), SITE(140524)); t223540; });
}
}
}
}
(void)({ const Value t223541 = time_91462; set(self, NM(1123), t223541, SITE(140525)); t223541; });
if (truthy(({ const Value t223545 = ({ const Value t223544 = ({ const Value t223542 = T4_91460; ({ const Value t223543[] = {s2_91457}; invoke(t223542, NM(197), SITE(140526), t223543, uint32_t(1)); }); }); truthy(t223544) ? t223544 : Value(jumped_91464); }); truthy(t223545) ? t223545 : Value(!truthy(get(get(self, NM(1665), SITE(140527)), NM(2612), SITE(140528)))); }))) {
{
({ const Value t223546 = get(self, NM(1665), SITE(140529)); const Value t223548 = get(t223546, NM(2612), SITE(140530)); const double t223549 = (num(t223548) + 1.0); set(t223546, NM(2612), Value(t223549), SITE(140531)); t223549; });
(void)({ const Value t223550 = get(self, NM(1665), SITE(140532)); invoke(t223550, NM(178), SITE(140533), nullptr, uint32_t(0)); });
(void)({ const Value t223551 = listed({get(get(self, NM(1665), SITE(140534)), NM(2612), SITE(140535)), get(T4_91460, NM(98), SITE(140536))}); set(self, NM(2107), t223551, SITE(140537)); t223551; });
(void)({ const Value t223552 = get(self, NM(321), SITE(140538)); invoke(t223552, NM(3076), SITE(140539), nullptr, uint32_t(0)); });
(void)({ const Value t223553 = null; set(self, NM(599), t223553, SITE(140540)); t223553; });
}
}
bool cock_91465 = equal(get(st4_91454, NM(802), SITE(140541)), TX(13432)); bool hood_91466 = equal(get(st4_91454, NM(802), SITE(140542)), TX(2395)); bool in__91467 = (cock_91465 || hood_91466);
if (truthy(({ const Value t223554 = get(st4_91454, NM(787), SITE(140543)); !truthy(t223554) ? t223554 : Value(!truthy(get(st4_91454, NM(499), SITE(140544)))); }))) {
{
if ((!truthy(get(self, NM(986), SITE(140545))) || jumped_91464)) {
(void)({ const Value t223555 = self; ({ const Value t223556[] = {({ Obj* t223557 = object(2); copyInto(t223557, st4_91454); t223557->put(NM(53), Value(0.5)); Value{t223557}; }), get(({ const Value t223558 = T4_91460; ({ const Value t223559[] = {s2_91457, Value(object())}; invoke(t223558, NM(53), SITE(140546), t223559, uint32_t(2)); }); }), NM(95), SITE(140547))}; invoke(t223555, NM(3316), SITE(140548), t223556, uint32_t(2)); }); });
}
(void)({ const Value t223560 = get(self, NM(977), SITE(140549)); ({ const Value t223561[] = {self, get(self, NM(986), SITE(140550)), st4_91454}; invoke(t223560, NM(397), SITE(140551), t223561, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140552)), NM(92), SITE(140553)))) {
(void)({ const Value t223562 = get(self, NM(1412), SITE(140554)); ({ const Value t223563[] = {self, get(self, NM(986), SITE(140555)), st4_91454}; invoke(t223562, NM(397), SITE(140556), t223563, uint32_t(3)); }); });
}
}
}
Box* hd_91468 = box(({ const bool t223567 = hood_91466; !t223567 ? Value(t223567) : ({ Value t223565; t223565 = get(({ const Value t223566 = get(get(self, NM(977), SITE(140557)), NM(844), SITE(140558)); if (t223566.none()) goto L223564; get(t223566, NM(221), SITE(140559)); }), NM(1277), SITE(140560)); L223564: t223565; }); }));
if (truthy(({ Value t223569; t223569 = ({ const Value t223570 = hd_91468->v; if (t223570.none()) goto L223568; get(t223570, NM(404), SITE(140561)); }); L223568: t223569; }))) {
{
Value q2_91531 = ({ const Value t223571[] = {hd_91468->v, Value((({ double t223574 = ((1.0 - num(({ const Value t223572 = get(st4_91454, NM(3317), SITE(140562)); !t223572.none() ? t223572 : Value((less(w_91455, h4_91456, 1) ? 0.36 : 0.4)); }))) * num(h4_91456)); (t223574 / (num(({ const Value t223573 = get(st4_91454, NM(181), SITE(140563)); !t223573.none() ? t223573 : Value((less(w_91455, h4_91456, 1) ? (num(h4_91456) * 0.86) : (num(w_91455) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3620, undefined, t223571, uint32_t(2)); });
(void)(hd_91468->v = made(SHAPE(653), {element(q2_91531, 0.0), Value((num(element(q2_91531, 1.0)) - 0.34))}));
}
}
Value back5_91469 = (cock_91465 ? Value((-0.1)) : (hood_91466 ? (truthy(hd_91468->v) ? get(hd_91468->v, NM(108), SITE(140564)) : Value((-1.0))) : ({ double t223577 = (6.4 - (0.9 * num(({ const Value t223575 = get(st4_91454, NM(197), SITE(140565)); truthy(t223575) ? t223575 : Value(0.0); })))); add(Value(t223577), ({ const Value t223576 = get(st4_91454, NM(533), SITE(140566)); truthy(t223576) ? t223576 : Value(0.0); })); }))); Value side7_91470 = ({ Value t223585 = (truthy(get(st4_91454, NM(787), SITE(140570))) ? get(get(self, NM(977), SITE(140567)), NM(84), SITE(140568)) : ({ const Value t223578 = get(st4_91454, NM(84), SITE(140569)); truthy(t223578) ? t223578 : Value(0.0); })); add(t223585, (cock_91465 ? Value(({ Value t223580 = ({ const Value t223579 = get(st4_91454, NM(538), SITE(140571)); truthy(t223579) ? t223579 : Value(0.0); }); (num(t223580) * (truthy(get(self, NM(12), SITE(140572))) ? (-1.0) : 1.0)); })) : ({ const Value t223584 = ({ Value t223582; t223582 = ({ const Value t223583 = hd_91468->v; if (t223583.none()) goto L223581; get(t223583, NM(7), SITE(140573)); }); L223581: t223582; }); truthy(t223584) ? t223584 : Value(0.0); }))); }); Value me_91471 = ({ const Value t223586 = T4_91460; ({ const Value t223587[] = {s2_91457, Value(object())}; invoke(t223586, NM(53), SITE(140574), t223587, uint32_t(2)); }); }); Value at14_91472 = ({ const Value t223588 = T4_91460; ({ const Value t223589[] = {Value((num(s2_91457) - num(back5_91469))), Value(object())}; invoke(t223588, NM(53), SITE(140575), t223589, uint32_t(2)); }); }); Value ahead3_91473 = ({ const Value t223590 = T4_91460; ({ const Value t223591[] = {add(s2_91457, Value(28.0)), Value(object())}; invoke(t223590, NM(53), SITE(140576), t223591, uint32_t(2)); }); }); Value up6_91474 = (cock_91465 ? ({ const Value t223592 = get(st4_91454, NM(428), SITE(140577)); truthy(t223592) ? t223592 : Value(1.12); }) : (hood_91466 ? ({ const Value t223593 = get(st4_91454, NM(3318), SITE(140578)); truthy(t223593) ? t223593 : (truthy(hd_91468->v) ? add(get(hd_91468->v, NM(8), SITE(140579)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223594 = get(st4_91454, NM(642), SITE(140580)); truthy(t223594) ? t223594 : Value(0.0); })))); double gr_91475 = (({ Value t223599 = ({ const Value t223595 = W8_91461; ({ const Value t223596[] = {add(s2_91457, Value(40.0))}; invoke(t223595, NM(40), SITE(140581), t223596, uint32_t(1)); }); }); (num(t223599) - num(({ const Value t223597 = W8_91461; ({ const Value t223598[] = {Value((num(s2_91457) - 6.0))}; invoke(t223597, NM(40), SITE(140582), t223598, uint32_t(1)); }); }))); }) / 46.0); Value want_91476 = (in__91467 ? ({ Value t223600 = get(me_91471, NM(95), SITE(140583)); add(t223600, Value((truthy(get(st4_91454, NM(787), SITE(140586))) ? (num(get(get(self, NM(977), SITE(140584)), NM(363), SITE(140585))) * 0.5) : 0.0))); }) : ({ const Value t223601[] = {get(me_91471, NM(95), SITE(140587)), get(ahead3_91473, NM(95), SITE(140588)), Value(0.6)}; call(G.mix3_221, undefined, t223601, uint32_t(3)); }));
(void)({ const Value t223605 = (({ Value t223604 = get(st4_91454, NM(3319), SITE(140593)); !equal(t223604, ({ 0.0; undefined; })); }) ? get(st4_91454, NM(3319), SITE(140589)) : (equal(get(self, NM(599), SITE(140592)), null) ? want_91476 : ({ Value t223603 = get(self, NM(599), SITE(140590)); add(t223603, Value(({ double t223602 = (num(want_91476) - num(get(self, NM(599), SITE(140591)))); (t223602 * (1.0 - std::exp(((-num(dt_91463)) * (in__91467 ? 9.0 : 5.0))))); }))); }))); set(self, NM(599), t223605, SITE(140594)); t223605; });
(void)({ const Value t223609 = ((({ Value t223608 = get(self, NM(3006), SITE(140597)); equal(t223608, ({ 0.0; undefined; })); }) || jumped_91464) ? Value(gr_91475) : ({ Value t223607 = get(self, NM(3006), SITE(140595)); add(t223607, Value(({ double t223606 = (gr_91475 - num(get(self, NM(3006), SITE(140596)))); (t223606 * (1.0 - std::exp(((-num(dt_91463)) * 3.0)))); }))); })); set(self, NM(3006), t223609, SITE(140598)); t223609; });
Value yard3_91477 = (truthy(get(st4_91454, NM(787), SITE(140600))) ? ({ const Value t223610 = get(st4_91454, NM(852), SITE(140599)); truthy(t223610) ? t223610 : Value(0.0); }) : Value(0.0)); Value off3_91478 = (in__91467 ? side7_91470 : Value(({ double t223611 = ((num(side7_91470) - num(yard3_91477)) * 0.82); (t223611 + (num(yard3_91477) * 1.05)); }))); Value eye4_91479 = ({ const Value t223620 = listed({({ Value t223612 = get(at14_91472, NM(7), SITE(140601)); add(t223612, Value((std::cos(num(get(at14_91472, NM(95), SITE(140602)))) * num(off3_91478)))); }), ({ Value t223618 = ({ Value t223616 = add(Value(({ Value t223614 = get(at14_91472, NM(8), SITE(140603)); Jmax(num(t223614), ({ Value t223613 = get(me_91471, NM(8), SITE(140604)); (num(t223613) - (gr_91475 * num(back5_91469))); })); })), up6_91474); add(t223616, ({ const Value t223615 = get(st4_91454, NM(152), SITE(140605)); truthy(t223615) ? t223615 : Value(0.0); })); }); add(t223618, (truthy(({ const bool t223617 = in__91467; !t223617 ? Value(t223617) : get(st4_91454, NM(787), SITE(140608)); })) ? get(get(self, NM(977), SITE(140606)), NM(3302), SITE(140607)) : Value(0.0))); }), ({ Value t223619 = get(at14_91472, NM(108), SITE(140609)); add(t223619, Value((std::sin(num(get(at14_91472, NM(95), SITE(140610)))) * num(off3_91478)))); })}); set(self, NM(802), t223620, SITE(140611)); t223620; }); Value J4_91480 = ({ const Value t223623 = ({ const Value t223621 = self; ({ const Value t223622[] = {st4_91454, Value(cock_91465), Value(hood_91466), back5_91469, off3_91478, up6_91474}; invoke(t223621, NM(91), SITE(140612), t223622, uint32_t(6)); }); }); set(self, NM(2884), t223623, SITE(140613)); t223623; }); const Value t223624 = listOf(eye4_91479); Value ex_91481 = element(t223624, 0.0); Value ey_91482 = element(t223624, 1.0); Value ez_91483 = element(t223624, 2.0); Value pitch_91484 = ({ double t223627 = ({ double t223626 = (std::atan(num(get(self, NM(3006), SITE(140614)))) * 0.9); (t223626 + (truthy(({ const bool t223625 = in__91467; !t223625 ? Value(t223625) : get(st4_91454, NM(787), SITE(140617)); })) ? (num(get(get(self, NM(977), SITE(140615)), NM(601), SITE(140616))) * 0.7) : 0.0)); }); add(Value(t223627), (truthy(J4_91480) ? get(J4_91480, NM(169), SITE(140618)) : Value(0.0))); }); double hy2_91485 = (num(({ const Value t223628 = get(st4_91454, NM(3317), SITE(140619)); !t223628.none() ? t223628 : Value((less(w_91455, h4_91456, 1) ? 0.36 : 0.4)); })) * num(h4_91456)); Value f3_91486 = ({ const Value t223634 = get(st4_91454, NM(181), SITE(140620)); !t223634.none() ? t223634 : Value(({ double t223633 = ({ double t223631 = (less(w_91455, h4_91456, 1) ? (num(h4_91456) * 0.86) : (num(w_91455) * 0.76)); (t223631 * (1.0 - (0.15 * num(({ const Value t223629[] = {Value(std::fabs(num(({ const Value t223630 = get(st4_91454, NM(167), SITE(140621)); truthy(t223630) ? t223630 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_223, undefined, t223629, uint32_t(3)); }))))); }); (t223633 * (1.0 + (0.28 * num(({ const Value t223632 = get(st4_91454, NM(197), SITE(140622)); truthy(t223632) ? t223632 : Value(0.0); }))))); })); }); Value yaw_91487 = ({ Value t223635 = get(self, NM(599), SITE(140623)); add(t223635, (truthy(J4_91480) ? get(J4_91480, NM(599), SITE(140624)) : Value(0.0))); });
(void)({ const Value t223636 = listed({Value(std::sin(num(yaw_91487))), Value(0.0), Value((-std::cos(num(yaw_91487))))}); set(self, NM(1667), t223636, SITE(140625)); t223636; });
(void)({ const Value t223637 = listed({Value(std::cos(num(yaw_91487))), Value(0.0), Value(std::sin(num(yaw_91487)))}); set(self, NM(1468), t223637, SITE(140626)); t223637; });
if ((!truthy(get(self, NM(986), SITE(140627))) || jumped_91464)) {
(void)({ const Value t223638 = self; ({ const Value t223639[] = {({ Obj* t223640 = object(2); copyInto(t223640, st4_91454); t223640->put(NM(53), Value(0.5)); Value{t223640}; }), yaw_91487}; invoke(t223638, NM(3316), SITE(140628), t223639, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140629))), 2.0) == 0.0)) {
(void)({ const Value t223641 = self; ({ const Value t223642[] = {({ Obj* t223643 = object(2); copyInto(t223643, st4_91454); t223643->put(NM(53), Value(0.5)); Value{t223643}; }), yaw_91487}; invoke(t223641, NM(3316), SITE(140630), t223642, uint32_t(2)); }); });
}
Value K_91488 = get(self, NM(986), SITE(140631)); Value L3_91489 = get(K_91488, NM(171), SITE(140632)); Value here3_91490 = get(K_91488, NM(120), SITE(140633)); Value open__91491 = ({ const Value t223644 = get(K_91488, NM(922), SITE(140634)); truthy(t223644) ? t223644 : here3_91490; }); double kin3_91492 = f25(W8_91461, s2_91457); Value tar__91493 = (truthy(get(self, NM(325), SITE(140639))) ? get(K_91488, NM(332), SITE(140635)) : Value(({ double t223646 = (0.3 * num(get(K_91488, NM(332), SITE(140636)))); Jmax(t223646, Jmin(1.0, num(({ const Value t223645 = get(open__91491, NM(2902), SITE(140637)); !t223645.none() ? t223645 : get(K_91488, NM(332), SITE(140638)); })))); }))); Value visible_91494 = (truthy(get(here3_91490, NM(453), SITE(140643))) ? Value((1.0 / num(({ const Value t223647[] = {Value((1.0 / num(get(open__91491, NM(184), SITE(140640))))), Value((1.0 / num(get(here3_91490, NM(184), SITE(140641))))), Value(kin3_91492)}; call(G.mix3_221, undefined, t223647, uint32_t(3)); })))) : get(here3_91490, NM(184), SITE(140642))); Value wet__91495 = ({ const Value t223648 = get(open__91491, NM(488), SITE(140644)); truthy(t223648) ? t223648 : Value(0.0); });
({ const Value t223649 = self; const Value t223651 = get(t223649, NM(115), SITE(140645)); const double t223652 = (num(t223651) + 1.0); set(t223649, NM(115), Value(t223652), SITE(140646)); t223652; });
Value sc_91496 = get(self, NM(1665), SITE(140647)); Value lit6_91497 = ({ const Value t223653[] = {({ const Value t223654 = L3_91489; ({ const Value t223655[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223654, NM(267), SITE(140648), t223655, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223653, uint32_t(1)); });
if (truthy(({ const Value t223657 = ({ const Value t223656 = get(self, NM(2107), SITE(140649)); truthy(t223656) ? t223656 : Value((Jmod(num(get(self, NM(115), SITE(140650))), 6.0) == 1.0)); }); truthy(t223657) ? t223657 : get(st4_91454, NM(523), SITE(140651)); }))) {
{
Value q2_91532 = ({ const Value t223658 = self; ({ const Value t223659[] = {st4_91454}; invoke(t223658, NM(1068), SITE(140652), t223659, uint32_t(1)); }); });
(void)({ const Value t223660 = sc_91496; ({ const Value t223661[] = {({ Obj* t223662 = object(8); copyInto(t223662, q2_91532); t223662->put(NM(123), time_91462); t223662->put(NM(332), get(K_91488, NM(332), SITE(140653))); t223662->put(NM(333), get(K_91488, NM(333), SITE(140654))); t223662->put(NM(593), get(K_91488, NM(243), SITE(140655))); t223662->put(NM(204), lit6_91497); t223662->put(NM(203), get(L3_91489, NM(203), SITE(140656))); t223662->put(NM(3076), get(self, NM(2107), SITE(140657))); Value{t223662}; })}; invoke(t223660, NM(53), SITE(140658), t223661, uint32_t(1)); }); });
(void)({ const Value t223663 = null; set(self, NM(2107), t223663, SITE(140659)); t223663; });
}
}
Value dpr2_91498 = ({ const Value t223664 = get(st4_91454, NM(2587), SITE(140660)); truthy(t223664) ? t223664 : Value(Jmin(2.0, (num(get(get(c2_91452, NM(1495), SITE(140661)), NM(27), SITE(140662))) / Jmax(1.0, num(w_91455))))); }); double PW2_91499 = Jround((num(w_91455) * num(dpr2_91498))); double PH2_91500 = Jround((num(h4_91456) * num(dpr2_91498)));
if ((!equal(get(get(self, NM(628), SITE(140663)), NM(27), SITE(140664)), Value(PW2_91499)) || !equal(get(get(self, NM(628), SITE(140665)), NM(40), SITE(140666)), Value(PH2_91500)))) {
{
(void)({ const double t223665 = PW2_91499; set(get(self, NM(628), SITE(140667)), NM(27), Value(t223665), SITE(140668)); t223665; });
(void)({ const double t223666 = PH2_91500; set(get(self, NM(628), SITE(140669)), NM(40), Value(t223666), SITE(140670)); t223666; });
}
}
(void)({ const Value t223667 = g_91459; ({ const Value t223668[] = {Value(0.0), Value(0.0), Value(PW2_91499), Value(PH2_91500)}; invoke(t223667, NM(3215), SITE(140671), t223668, uint32_t(4)); }); });
(void)({ const Value t223669 = get(self, NM(321), SITE(140672)); ({ const Value t223670[] = {w_91455, h4_91456, f3_91486, dpr2_91498}; invoke(t223669, NM(177), SITE(140673), t223670, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3320), SITE(140674))) || !truthy(element(get(get(self, NM(321), SITE(140675)), NM(135), SITE(140676)), 0.0))) || jumped_91464)) {
(void)({ const Value t223671 = get(self, NM(321), SITE(140677)); ({ const Value t223672[] = {({ Obj* t223673 = object(3); copyInto(t223673, st4_91454); t223673->put(NM(58), Value(4.5)); t223673->put(NM(186), get(open__91491, NM(186), SITE(140678))); Value{t223673}; }), yaw_91487, dt_91463}; invoke(t223671, NM(397), SITE(140679), t223672, uint32_t(3)); }); });
}
if (truthy(({ const Value t223674 = get(st4_91454, NM(787), SITE(140680)); !truthy(t223674) ? t223674 : get(st4_91454, NM(928), SITE(140681)); }))) {
(void)({ const Value t223675 = get(self, NM(1665), SITE(140682)); ({ const Value t223676[] = {get(get(st4_91454, NM(928), SITE(140683)), NM(193), SITE(140684)), get(get(st4_91454, NM(928), SITE(140685)), NM(2206), SITE(140686))}; invoke(t223675, NM(928), SITE(140687), t223676, uint32_t(2)); }); });
}
if (truthy(get(st4_91454, NM(523), SITE(140688)))) {
(void)({ const Value t223677 = self; ({ const Value t223678[] = {get(st4_91454, NM(523), SITE(140689))}; invoke(t223677, NM(3321), SITE(140690), t223678, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91454, NM(499), SITE(140691)))) {
(void)({ const Value t223679 = sc_91496; ({ const Value t223680[] = {Value((truthy(({ const bool t223681 = jumped_91464; t223681 ? Value(t223681) : get(self, NM(3320), SITE(140692)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3320), SITE(140693))) ? 11.0 : 5.0))}; invoke(t223679, NM(397), SITE(140694), t223680, uint32_t(3)); }); });
}
}
(void)({ const Value t223682 = null; set(gl_91458, NM(937), t223682, SITE(140695)); t223682; });
(void)({ const Value t223683 = get(self, NM(321), SITE(140696)); ({ const Value t223684[] = {gl_91458, get(sc_91496, NM(1319), SITE(140697)), get(st4_91454, NM(523), SITE(140698))}; invoke(t223683, NM(2406), SITE(140699), t223684, uint32_t(3)); }); });
(void)({ const Value t223685 = g_91459; ({ const Value t223686[] = {Value(0.0), Value(0.0), Value(PW2_91499), Value(PH2_91500)}; invoke(t223685, NM(3215), SITE(140700), t223686, uint32_t(4)); }); });
if (jumped_91464) {
{
(void)({ const Value t223688 = ({ const Value t223687 = global(NM(1026), SITE(140701)); invoke(t223687, NM(937), SITE(140702), nullptr, uint32_t(0)); }); set(self, NM(100), t223688, SITE(140703)); t223688; });
(void)({ const bool t223689 = true; set(self, NM(3320), Value(t223689), SITE(140704)); t223689; });
(void)({ const double t223690 = 0.0; set(self, NM(3322), Value(t223690), SITE(140705)); t223690; });
}
}
if (truthy(({ const bool t223700 = !truthy(get(st4_91454, NM(523), SITE(140706))); !t223700 ? Value(t223700) : ({ const bool t223699 = !truthy(({ const Value t223691 = sc_91496; ({ const Value t223692[] = {s2_91457, Value((truthy(get(self, NM(3320), SITE(140707))) ? 700.0 : 40.0))}; invoke(t223691, NM(524), SITE(140708), t223692, uint32_t(2)); }); })); t223699 ? Value(t223699) : ({ Value t223694; t223694 = ({ const Value t223695 = get(self, NM(325), SITE(140709)); if (t223695.none()) goto L223693; ({ const Value t223696[] = {s2_91457, Value(({ Value t223698 = ({ const Value t223697 = global(NM(1026), SITE(140710)); invoke(t223697, NM(937), SITE(140711), nullptr, uint32_t(0)); }); (num(t223698) - num(get(self, NM(100), SITE(140712)))); }))}; invoke(t223695, NM(1585), SITE(140713), t223696, uint32_t(2)); }); }); L223693: t223694; }); }); }))) {
return null;
}
if (truthy(({ const Value t223707 = ({ const Value t223704 = ({ const Value t223701 = get(self, NM(3320), SITE(140714)); !truthy(t223701) ? t223701 : Value(!truthy(get(st4_91454, NM(523), SITE(140715)))); }); !truthy(t223704) ? t223704 : Value(!truthy(({ const Value t223702 = sc_91496; ({ const Value t223703[] = {s2_91457}; invoke(t223702, NM(858), SITE(140716), t223703, uint32_t(1)); }); }))); }); !truthy(t223707) ? t223707 : Value((({ Value t223706 = ({ const Value t223705 = global(NM(1026), SITE(140717)); invoke(t223705, NM(937), SITE(140718), nullptr, uint32_t(0)); }); (num(t223706) - num(get(self, NM(100), SITE(140719)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223708 = get(self, NM(3320), SITE(140720)); !truthy(t223708) ? t223708 : Value(!truthy(get(st4_91454, NM(523), SITE(140721)))); }))) {
{
Value now5_91533 = ({ const Value t223709 = global(NM(1026), SITE(140722)); invoke(t223709, NM(937), SITE(140723), nullptr, uint32_t(0)); }); Value n3_91534 = get(get(get(self, NM(1665), SITE(140724)), NM(337), SITE(140725)), NM(177), SITE(140726));
(void)({ const Value t223711 = self; Value t223710 = get(t223711, NM(3322), SITE(140727)); if (!truthy(t223710)) { t223710 = now5_91533; set(t223711, NM(3322), t223710, SITE(140728)); } t223710; });
if (!equal(n3_91534, get(self, NM(208), SITE(140729)))) {
{
(void)({ const Value t223712 = n3_91534; set(self, NM(208), t223712, SITE(140730)); t223712; });
(void)({ const Value t223713 = now5_91533; set(self, NM(3323), t223713, SITE(140731)); t223713; });
}
}
Value cars6_91535 = ({ const bool t223716 = !truthy(get(st4_91454, NM(787), SITE(140732))); t223716 ? Value(t223716) : ({ const Value t223714 = get(self, NM(977), SITE(140733)); ({ const Value t223715[] = {self, s2_91457}; invoke(t223714, NM(517), SITE(140734), t223715, uint32_t(2)); }); }); });
if ((((num(now5_91533) - num(get(self, NM(3322), SITE(140735)))) < 1200.0) && (!truthy(cars6_91535) || ({ double t223717 = (num(now5_91533) - num(get(self, NM(3323), SITE(140736)))); (t223717 < (truthy(n3_91534) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223718 = false; set(self, NM(3320), Value(t223718), SITE(140737)); t223718; });
(void)({ const double t223719 = 0.0; set(self, NM(3322), Value(t223719), SITE(140738)); t223719; });
Value hor_91501 = ({ const Value t223720[] = {get(L3_91489, NM(274), SITE(140739))}; call(G.unit2_4111, undefined, t223720, uint32_t(1)); }); double F6_91502 = ((2.0 * num(f3_91486)) / num(w_91455)); Value roll4_91503 = ({ Value t223724 = ({ Value t223723 = ({ const Value t223721 = get(st4_91454, NM(543), SITE(140740)); truthy(t223721) ? t223721 : Value(0.0); }); add(t223723, Value((truthy(({ const bool t223722 = in__91467; !t223722 ? Value(t223722) : get(st4_91454, NM(787), SITE(140743)); })) ? (num(get(get(self, NM(977), SITE(140741)), NM(543), SITE(140742))) * 0.5) : 0.0))); }); add(t223724, (truthy(J4_91480) ? get(J4_91480, NM(543), SITE(140744)) : Value(0.0))); }); Value view10_91504 = ({ const Value t223725[] = {made(SHAPE(2153), {yaw_91487, pitch_91484, roll4_91503, Value(F6_91502), Value((num(w_91455) / num(h4_91456))), Value((1.0 - ((2.0 * hy2_91485) / num(h4_91456)))), Value((in__91467 ? 0.15 : 0.5))})}; call(G.lens3_6708, undefined, t223725, uint32_t(1)); }); double yh_91505 = (hy2_91485 + (std::tan(num(pitch_91484)) * num(f3_91486))); Value sunAz_91506 = get(get(get(K_91488, NM(321), SITE(140745)), NM(262), SITE(140746)), NM(327), SITE(140747)); Value white1_91507 = ({ const Value t223726[] = {({ const Value t223727 = L3_91489; ({ const Value t223728[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223727, NM(267), SITE(140748), t223728, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223726, uint32_t(1)); }); Value M7_91508 = ({ const Value t223729[] = {get(W8_91461, NM(78), SITE(140749))}; call(G.marksOf_245, undefined, t223729, uint32_t(1)); }); Value road6_91509 = get(({ const Value t223730 = W8_91461; ({ const Value t223731[] = {s2_91457, get(st4_91454, NM(122), SITE(140750))}; invoke(t223730, NM(53), SITE(140751), t223731, uint32_t(2)); }); }), NM(412), SITE(140752)); Value kind3_91510 = (equal(road6_91509, TX(174)) ? TX(174) : (equal(road6_91509, TX(52)) ? TX(52) : TX(27))); Value dash_91511 = element(M7_91508, kind3_91510); double glowK_91512 = ({ double t223735 = (num(get(L3_91489, NM(1324), SITE(140753))) * 0.9); (t223735 + ({ double t223734 = (0.25 * num(({ const Value t223732 = get(L3_91489, NM(282), SITE(140754)); truthy(t223732) ? t223732 : Value(0.0); }))); (t223734 * (1.0 - num(({ const Value t223733[] = {get(K_91488, NM(323), SITE(140755)), Value(12.0), Value(40.0)}; call(G.ease_223, undefined, t223733, uint32_t(3)); })))); })); });
(void)({ const double t223736 = 0.0; set(gl_91458, NM(2620), Value(t223736), SITE(140756)); t223736; });
(void)({ const Value t223737 = null; set(gl_91458, NM(937), t223737, SITE(140757)); t223737; });
if (truthy(get(st4_91454, NM(787), SITE(140758)))) {
{
(void)({ const bool t223738 = (cock_91465 || (hood_91466 && !truthy(hd_91468->v))); set(self, NM(3307), Value(t223738), SITE(140759)); t223738; });
(void)({ const Value t223739 = self; ({ const Value t223740[] = {TX(13434), Value(function(w15579, "", 0, {K_91488, s2_91457, st4_91454, self}, 2))}; invoke(t223739, NM(301), SITE(140760), t223740, uint32_t(2)); }); });
}
} else {
(void)({ const double t223741 = 0.0; set(get(get(self, NM(977), SITE(140761)), NM(183), SITE(140762)), NM(54), Value(t223741), SITE(140763)); t223741; });
}
(void)({ const Value t223742 = get(self, NM(262), SITE(140764)); ({ const Value t223743[] = {self, K_91488, L3_91489, s2_91457, ({ const Value t223748 = ({ const Value t223744 = get(K_91488, NM(124), SITE(140765)); truthy(t223744) ? t223744 : get(here3_91490, NM(249), SITE(140766)); }); truthy(t223748) ? t223748 : ({ Value t223746; t223746 = ({ const Value t223747 = get(W8_91461, NM(1743), SITE(140767)); if (t223747.none()) goto L223745; get(t223747, NM(249), SITE(140768)); }); L223745: t223746; }); })}; invoke(t223742, NM(91), SITE(140769), t223743, uint32_t(5)); }); });
Value lamps3_91513 = ({ const Value t223749 = self; ({ const Value t223750[] = {K_91488, s2_91457, st4_91454, dt_91463, made(SHAPE(2154), {me_91471, side7_91470, Value(gr_91475)})}; invoke(t223749, NM(3325), SITE(140770), t223750, uint32_t(5)); }); });
(void)({ const Value t223751 = g_91459; ({ const Value t223752[] = {Value(0.0), Value(0.0), Value(PW2_91499), Value(PH2_91500)}; invoke(t223751, NM(3215), SITE(140771), t223752, uint32_t(4)); }); });
(void)({ const Value t223773 = ({ Obj* t223753 = object(17); t223753->put(NM(322), view10_91504); t223753->put(NM(204), ({ const Value t223754 = self; ({ const Value t223755[] = {L3_91489}; invoke(t223754, NM(3326), SITE(140772), t223755, uint32_t(1)); }); })); t223753->put(NM(3313), ({ const Value t223756 = self; ({ const Value t223757[] = {K_91488, L3_91489, here3_91490}; invoke(t223756, NM(887), SITE(140773), t223757, uint32_t(3)); }); })); t223753->put(NM(365), ({ Arr* t223758 = array(2); spread(t223758, hor_91501); t223758->push(Value(Jmax(30.0, num(visible_91494)))); Value{t223758}; })); t223753->put(NM(3267), ({ Arr* t223759 = array(2); spread(t223759, ({ const Value t223760[] = {({ const Value t223761 = get(L3_91489, NM(314), SITE(140774)); truthy(t223761) ? t223761 : get(L3_91489, NM(274), SITE(140775)); })}; call(G.unit2_4111, undefined, t223760, uint32_t(1)); })); t223759->push(Value((0.55 * num(get(L3_91489, NM(263), SITE(140776)))))); Value{t223759}; })); t223753->put(NM(314), listed({Value(std::sin(num(sunAz_91506))), Value((-std::cos(num(sunAz_91506)))), Value(glowK_91512), Value(0.0)})); t223753->put(NM(123), time_91462); t223753->put(NM(252), (truthy(get(W8_91461, NM(92), SITE(140786))) ? listed({Value(({ double t223766 = (truthy(({ Value t223763; t223763 = ({ const Value t223764 = get(W8_91461, NM(1743), SITE(140777)); if (t223764.none()) goto L223762; get(t223764, NM(249), SITE(140778)); }); L223762: t223763; })) ? 0.16 : 0.62); (t223766 * num(({ const Value t223765[] = {get(L3_91489, NM(203), SITE(140779)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t223765, uint32_t(3)); }))); })), Value(((num(get(get(W8_91461, NM(92), SITE(140780)), NM(77), SITE(140781))) - 40.0) - num(s2_91457))), Value((num(({ Value t223767 = get(get(W8_91461, NM(92), SITE(140782)), NM(77), SITE(140783)); add(t223767, get(get(W8_91461, NM(92), SITE(140784)), NM(75), SITE(140785))); })) - num(s2_91457)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223753->put(NM(3270), white1_91507); t223753->put(NM(321), ({ const Value t223768[] = {({ const Value t223769 = L3_91489; ({ const Value t223770[] = {Value(0.0), Value(5.0)}; invoke(t223769, NM(321), SITE(140787), t223770, uint32_t(2)); }); })}; call(G.unit2_4111, undefined, t223768, uint32_t(1)); })); t223753->put(NM(13), ({ const Value t223771[] = {get(L3_91489, NM(13), SITE(140788))}; call(G.unit2_4111, undefined, t223771, uint32_t(1)); })); t223753->put(NM(231), ({ const Value t223772[] = {get(L3_91489, NM(231), SITE(140789))}; call(G.unit2_4111, undefined, t223772, uint32_t(1)); })); t223753->put(NM(276), Value(1.0)); t223753->put(NM(3266), Value(1.0)); t223753->put(NM(1783), Value(1.0)); copyInto(t223753, get(get(self, NM(262), SITE(140790)), NM(3287), SITE(140791))); copyInto(t223753, lamps3_91513); Value{t223753}; }); set(gl_91458, NM(3269), t223773, SITE(140792)); t223773; });
(void)({ const Value t223774 = null; set(gl_91458, NM(937), t223774, SITE(140793)); t223774; });
(void)({ Value t223776 = get(gl_91458, NM(3269), SITE(140796)); ({ const Value t223775 = get(get(gl_91458, NM(3269), SITE(140794)), NM(204), SITE(140795)); set(t223776, NM(3265), t223775, SITE(140797)); t223775; }); });
(void)({ const Value t223777 = get(self, NM(115), SITE(140798)); set(gl_91458, NM(2613), t223777, SITE(140799)); t223777; });
{
Value t_91536 = ({ const bool t223778 = hood_91466; !t223778 ? Value(t223778) : get(gl_91458, NM(3327), SITE(140800)); }); Value on13_91537 = ({ const Value t223781 = ({ const Value t223780 = t_91536; !truthy(t223780) ? t223780 : Value((({ Value t223779 = get(self, NM(115), SITE(140801)); (num(t223779) - num(get(t_91536, NM(53), SITE(140802)))); }) < 4.0)); }); !truthy(t223781) ? t223781 : Value(!truthy(get(self, NM(325), SITE(140803)))); });
(void)({ const Value t223782 = (truthy(on13_91537) ? listed({Value(1.0), Value((1.0 - ((yh_91505 - (0.004 * num(h4_91456))) / num(h4_91456)))), Value(Jmax(0.0, std::log2((PW2_91499 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4117); set(self, NM(3328), t223782, SITE(140804)); t223782; });
if (truthy(on13_91537)) {
(void)({ const Value t223783 = gl_91458; ({ const Value t223784[] = {t_91536, Value(5.0)}; invoke(t223783, NM(917), SITE(140805), t223784, uint32_t(2)); }); });
}
}
(void)({ Value t223786; t223786 = ({ const Value t223787 = get(self, NM(325), SITE(140806)); if (t223787.none()) goto L223785; ({ const Value t223788[] = {get(gl_91458, NM(3269), SITE(140807)), K_91488, st4_91454, s2_91457}; invoke(t223787, NM(271), SITE(140808), t223788, uint32_t(4)); }); }); L223785: t223786; });
(void)({ const Value t223789 = g_91459; ({ Arr* t223790 = array(2); spread(t223790, hor_91501); t223790->push(Value(1.0)); const Value t223790r = invoke(t223789, NM(3292), SITE(140809), t223790->a, uint32_t(t223790->n)); keep(t223790); t223790r; }); });
(void)({ const Value t223791 = g_91459; ({ const Value t223792[] = {get(g_91459, NM(3216), SITE(140810))}; invoke(t223791, NM(3218), SITE(140811), t223792, uint32_t(1)); }); });
(void)({ const Value t223793 = g_91459; ({ const Value t223794[] = {Value(true)}; invoke(t223793, NM(1672), SITE(140812), t223794, uint32_t(1)); }); });
(void)({ const Value t223795 = g_91459; ({ const Value t223796[] = {Value(0.0)}; invoke(t223795, NM(3329), SITE(140813), t223796, uint32_t(1)); }); });
(void)({ const Value t223797 = g_91459; ({ const Value t223798[] = {Value(({ double t223800 = ({ Value t223799 = get(g_91459, NM(3297), SITE(140814)); double(i32(num(t223799)) | i32(num(get(g_91459, NM(3298), SITE(140815))))); }); double(i32(t223800) | i32(num(get(g_91459, NM(3330), SITE(140816))))); }))}; invoke(t223797, NM(178), SITE(140817), t223798, uint32_t(1)); }); });
(void)({ const Value t223801 = get(self, NM(321), SITE(140818)); ({ const Value t223802[] = {gl_91458, made(SHAPE(2155), {yaw_91487, f3_91486, w_91455, h4_91456, Value(yh_91505), roll4_91503, Value((1.0 - ((2.0 * hy2_91485) / num(h4_91456)))), hor_91501, Value((1.0 - num(({ const Value t223803[] = {visible_91494, Value(5000.0), Value(16000.0)}; call(G.ease_223, undefined, t223803, uint32_t(3)); })))), ({ const Value t223804[] = {visible_91494, Value(900.0), Value(4500.0)}; call(G.ease_223, undefined, t223804, uint32_t(3)); }), time_91462, get(L3_91489, NM(203), SITE(140819))})}; invoke(t223801, NM(307), SITE(140820), t223802, uint32_t(2)); }); });
(void)({ const Value t223805 = g_91459; ({ const Value t223806[] = {get(g_91459, NM(1670), SITE(140821))}; invoke(t223805, NM(1671), SITE(140822), t223806, uint32_t(1)); }); });
(void)({ const Value t223807 = g_91459; ({ const Value t223808[] = {get(g_91459, NM(3229), SITE(140823)), get(g_91459, NM(3230), SITE(140824))}; invoke(t223807, NM(3275), SITE(140825), t223808, uint32_t(2)); }); });
Value buried_91514 = ({ const Value t223810 = ({ const Value t223809 = get(K_91488, NM(124), SITE(140826)); !truthy(t223809) ? t223809 : get(here3_91490, NM(453), SITE(140827)); }); !truthy(t223810) ? t223810 : Value(((num(get(get(here3_91490, NM(453), SITE(140828)), NM(75), SITE(140829))) - num(s2_91457)) > 700.0)); });
(void)({ const Value t223811 = g_91459; ({ const Value t223812[] = {get(g_91459, NM(3219), SITE(140830))}; invoke(t223811, NM(1671), SITE(140831), t223812, uint32_t(1)); }); });
(void)({ const Value t223813 = g_91459; ({ const Value t223814[] = {get(g_91459, NM(3289), SITE(140832))}; invoke(t223813, NM(3290), SITE(140833), t223814, uint32_t(1)); }); });
(void)({ const Value t223815 = g_91459; ({ const Value t223816[] = {get(g_91459, NM(1670), SITE(140834))}; invoke(t223815, NM(3218), SITE(140835), t223816, uint32_t(1)); }); });
Value O2_91515 = Value(function(w15580, "O2", 1, {ex_91481, ey_91482, ez_91483}, 2));
(void)({ const Value t223817 = gl_91458; ({ const Value t223818[] = {TX(1763), made(SHAPE(2156), {view10_91504})}; invoke(t223817, NM(596), SITE(140836), t223818, uint32_t(2)); }); });
Value near13_91516 = ({ const Value t223823 = ({ const Value t223821 = ({ Arr* t223819 = array(1); spread(t223819, ({ const Value t223820 = get(sc_91496, NM(197), SITE(140837)); invoke(t223820, NM(1294), SITE(140838), nullptr, uint32_t(0)); })); Value{t223819}; }); ({ const Value t223822[] = {Value(function(w15581, "", 1, {s2_91457, back5_91469}, 2))}; invoke(t223821, NM(52), SITE(140839), t223822, uint32_t(1)); }); }); ({ const Value t223824[] = {Value(function(w15582, "", 2, {}, 2))}; invoke(t223823, NM(67), SITE(140840), t223824, uint32_t(1)); }); }); Value wide4_91517 = Value(array()); Value once3_91518 = ({ const Value t223825 = get(sc_91496, NM(1271), SITE(140841)); truthy(t223825) ? t223825 : get(st4_91454, NM(523), SITE(140842)); });
for (Walk t223826(({ const Value t223827 = get(sc_91496, NM(197), SITE(140843)); invoke(t223827, NM(1294), SITE(140844), nullptr, uint32_t(0)); })); t223826.next();) { Value q2_91542 = t223826.now();
(void)({ const double t223828 = 1.0; set(q2_91542, NM(1783), Value(t223828), SITE(140845)); t223828; });
}
for (Walk t223829(({ const Value t223830 = get(sc_91496, NM(299), SITE(140846)); invoke(t223830, NM(1294), SITE(140847), nullptr, uint32_t(0)); })); t223829.next();) { Value q2_91543 = t223829.now();
{
bool all6_91544 = true;
{ double k_91546 = 0.0;
for (; ({ double t223833 = k_91546; (t223833 < ({ double t223832 = G.DEEP3_3562; (t223832 / G.PIECE_3560); })); }); (k_91546 = (k_91546 + 1.0))) {
if ((!truthy(({ const Value t223834 = get(sc_91496, NM(197), SITE(140848)); ({ const Value t223835[] = {Value(({ double t223838 = ({ double t223837 = ({ Value t223836 = get(q2_91543, NM(135), SITE(140849)); (num(t223836) * G.DEEP3_3562); }); (t223837 / G.PIECE_3560); }); (t223838 + k_91546); }))}; invoke(t223834, NM(57), SITE(140850), t223835, uint32_t(1)); }); })) && ({ double t223843 = ({ double t223842 = (({ double t223841 = ({ double t223840 = ({ Value t223839 = get(q2_91543, NM(135), SITE(140851)); (num(t223839) * G.DEEP3_3562); }); (t223840 / G.PIECE_3560); }); (t223841 + k_91546); }) + 1.0); (t223842 * G.PIECE_3560); }); (t223843 > (num(s2_91457) - 40.0)); }))) {
(void)(all6_91544 = false);
}
} }
(void)({ const Value t223845 = q2_91543; Value t223844 = get(t223845, NM(1202), SITE(140852)); if (t223844.none()) { t223844 = (truthy(once3_91518) ? Value((-9.0)) : time_91462); set(t223845, NM(1202), t223844, SITE(140853)); } t223844; });
if (all6_91544) {
(void)({ const Value t223847 = q2_91543; Value t223846 = get(t223847, NM(926), SITE(140854)); if (t223846.none()) { t223846 = (truthy(once3_91518) ? Value((-9.0)) : time_91462); set(t223847, NM(926), t223846, SITE(140855)); } t223846; });
} else {
if ((({ Value t223848 = get(q2_91543, NM(926), SITE(140856)); !equal(t223848, ({ 0.0; undefined; })); }) && !truthy(get(q2_91543, NM(385), SITE(140857))))) {
{
(void)({ const Value t223849 = ({ 0.0; undefined; }); set(q2_91543, NM(926), t223849, SITE(140858)); t223849; });
(void)({ const double t223850 = (-9.0); set(q2_91543, NM(1202), Value(t223850), SITE(140859)); t223850; });
}
}
}
Value f4_91545 = (({ Value t223852 = get(q2_91543, NM(926), SITE(140861)); equal(t223852, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223851[] = {Value(((num(time_91462) - num(get(q2_91543, NM(926), SITE(140860)))) / 1.2))}; call(G.clamp4_220, undefined, t223851, uint32_t(1)); }));
if (less(f4_91545, Value(1.0), 3)) {
{
if (truthy(get(q2_91543, NM(385), SITE(140862)))) {
(void)({ const Value t223853 = get(sc_91496, NM(299), SITE(140863)); ({ const Value t223854[] = {get(q2_91543, NM(135), SITE(140864))}; invoke(t223853, NM(496), SITE(140865), t223854, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91547 = 0.0;
for (; ({ double t223857 = k_91547; (t223857 < ({ double t223856 = G.DEEP3_3562; (t223856 / G.PIECE_3560); })); }); (k_91547 = (k_91547 + 1.0))) {
{
Value n3_91548 = ({ const Value t223858 = get(sc_91496, NM(197), SITE(140866)); ({ const Value t223859[] = {Value(({ double t223862 = ({ double t223861 = ({ Value t223860 = get(q2_91543, NM(135), SITE(140867)); (num(t223860) * G.DEEP3_3562); }); (t223861 / G.PIECE_3560); }); (t223862 + k_91547); }))}; invoke(t223858, NM(176), SITE(140868), t223859, uint32_t(1)); }); });
if (truthy(n3_91548)) {
(void)({ const Value t223863 = f4_91545; set(n3_91548, NM(1783), t223863, SITE(140869)); t223863; });
}
}
} }
(void)({ const Value t223866 = (less(f4_91545, Value(0.0), 1) ? Value((-num(f4_91545))) : (({ Value t223865 = get(q2_91543, NM(926), SITE(140871)); !equal(t223865, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223864[] = {Value(((num(time_91462) - num(get(q2_91543, NM(1202), SITE(140870)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t223864, uint32_t(3)); }))); set(q2_91543, NM(1783), t223866, SITE(140872)); t223866; });
(void)({ const Value t223867 = wide4_91517; ({ const Value t223868[] = {q2_91543}; invoke(t223867, NM(2), SITE(140873), t223868, uint32_t(1)); }); });
}
}
(void)({ const bool t223869 = false; set(sc_91496, NM(1271), Value(t223869), SITE(140874)); t223869; });
Value wood4_91519 = ({ const Value t223874 = ({ const Value t223872 = ({ Arr* t223870 = array(1); spread(t223870, ({ const Value t223871 = get(sc_91496, NM(618), SITE(140875)); invoke(t223871, NM(1294), SITE(140876), nullptr, uint32_t(0)); })); Value{t223870}; }); ({ const Value t223873[] = {Value(function(w15583, "", 1, {s2_91457, back5_91469}, 2))}; invoke(t223872, NM(52), SITE(140877), t223873, uint32_t(1)); }); }); ({ const Value t223875[] = {Value(function(w15584, "", 2, {}, 2))}; invoke(t223874, NM(67), SITE(140878), t223875, uint32_t(1)); }); });
{ Value i_91552 = lengthOf(near13_91516, SITE(140879));
for (; truthy(({ const double t223877 = num(i_91552); i_91552 = Value((t223877 - 1.0)); t223877; })); ) {
{
Value q2_91553 = element(near13_91516, i_91552);
(void)({ const Value t223878 = gl_91458; ({ const Value t223879[] = {TX(2491), f15580(q2_91553, ex_91481, ey_91482, ez_91483)}; invoke(t223878, NM(179), SITE(140880), t223879, uint32_t(2)); }); });
(void)({ const Value t223880 = gl_91458; ({ const Value t223881[] = {TX(2490), get(q2_91553, NM(1783), SITE(140881))}; invoke(t223880, NM(179), SITE(140882), t223881, uint32_t(2)); }); });
(void)({ const Value t223882 = gl_91458; ({ const Value t223883[] = {get(q2_91553, NM(78), SITE(140883))}; invoke(t223882, NM(307), SITE(140884), t223883, uint32_t(1)); }); });
for (Walk t223884(get(q2_91553, NM(440), SITE(140885))); t223884.next();) { Value i2_91554 = t223884.now();
if (truthy(({ Value t223886; t223886 = ({ const Value t223887 = i2_91554; if (t223887.none()) goto L223885; get(t223887, NM(253), SITE(140886)); }); L223885: t223886; }))) {
(void)({ const Value t223888 = gl_91458; ({ const Value t223889[] = {get(i2_91554, NM(253), SITE(140887))}; invoke(t223888, NM(307), SITE(140888), t223889, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223890(wide4_91517); t223890.next();) { Value q2_91555 = t223890.now();
{
(void)({ const Value t223891 = gl_91458; ({ const Value t223892[] = {TX(2491), f15580(q2_91555, ex_91481, ey_91482, ez_91483)}; invoke(t223891, NM(179), SITE(140889), t223892, uint32_t(2)); }); });
(void)({ const Value t223893 = gl_91458; ({ const Value t223894[] = {TX(2490), get(q2_91555, NM(1783), SITE(140890))}; invoke(t223893, NM(179), SITE(140891), t223894, uint32_t(2)); }); });
(void)({ const Value t223895 = gl_91458; ({ const Value t223896[] = {get(q2_91555, NM(78), SITE(140892))}; invoke(t223895, NM(307), SITE(140893), t223896, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140894)))) {
(void)({ const Value t223897 = self; ({ const Value t223898[] = {TX(1577), Value(function(w15585, "", 0, {st4_91454, s2_91457, time_91462, self}, 2))}; invoke(t223897, NM(301), SITE(140895), t223898, uint32_t(2)); }); });
}
if (truthy(({ const bool t223901 = (!truthy(get(W8_91461, NM(92), SITE(140896))) && !truthy(get(self, NM(325), SITE(140897)))); !t223901 ? Value(t223901) : ({ const Value t223899 = self; ({ const Value t223900[] = {TX(13435), Value(function(w15586, "", 0, {K_91488, s2_91457, time_91462, self}, 2))}; invoke(t223899, NM(301), SITE(140898), t223900, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223902 = gl_91458; ({ const Value t223903[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223902, NM(179), SITE(140899), t223903, uint32_t(2)); }); });
(void)({ const Value t223904 = gl_91458; ({ const Value t223905[] = {TX(2490), Value(1.0)}; invoke(t223904, NM(179), SITE(140900), t223905, uint32_t(2)); }); });
(void)({ const Value t223906 = gl_91458; ({ const Value t223907[] = {TX(1763), get(get(get(self, NM(3299), SITE(140901)), NM(171), SITE(140902)), NM(181), SITE(140903)), Value((num(get(get(get(self, NM(3299), SITE(140904)), NM(171), SITE(140905)), NM(115), SITE(140906))) * 6.0))}; invoke(t223906, NM(787), SITE(140907), t223907, uint32_t(3)); }); });
}
}
(void)({ const Value t223908 = gl_91458; ({ const Value t223909[] = {TX(2780), made(SHAPE(2157), {({ Value t223911 = G.NAMED_4112; element(t223911, (equal(kind3_91510, TX(52)) ? ({ const Value t223910 = get(M7_91508, NM(1302), SITE(140908)); truthy(t223910) ? t223910 : get(M7_91508, NM(550), SITE(140909)); }) : get(M7_91508, NM(550), SITE(140910)))); }), ({ Value t223915 = G.NAMED_4112; element(t223915, ({ const Value t223914 = ({ const Value t223913 = ({ const bool t223912 = equal(kind3_91510, TX(52)); !t223912 ? Value(t223912) : get(M7_91508, NM(1302), SITE(140911)); }); truthy(t223913) ? t223913 : get(M7_91508, NM(976), SITE(140912)); }); truthy(t223914) ? t223914 : get(M7_91508, NM(550), SITE(140913)); })); }), Value((truthy(get(M7_91508, NM(1301), SITE(140914))) ? 1.0 : 0.0)), ({ Value t223916 = G.NAMED_4112; element(t223916, get(M7_91508, NM(187), SITE(140915))); }), listed({element(dash_91511, 0.0), element(dash_91511, 1.0), element(dash_91511, 0.0), element(dash_91511, 1.0)}), wet__91495, Value((num(tar__91493) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223908, NM(596), SITE(140916), t223909, uint32_t(2)); }); });
for (Walk t223917(({ Arr* t223918 = array(2); spread(t223918, near13_91516); spread(t223918, wide4_91517); Value{t223918}; })); t223917.next();) { Value q2_91556 = t223917.now();
{
(void)({ const Value t223919 = gl_91458; ({ const Value t223920[] = {TX(2491), f15580(q2_91556, ex_91481, ey_91482, ez_91483)}; invoke(t223919, NM(179), SITE(140917), t223920, uint32_t(2)); }); });
(void)({ const Value t223921 = gl_91458; ({ const Value t223922[] = {TX(2490), get(q2_91556, NM(1783), SITE(140918))}; invoke(t223921, NM(179), SITE(140919), t223922, uint32_t(2)); }); });
if (truthy(get(q2_91556, NM(412), SITE(140920)))) {
(void)({ const Value t223923 = gl_91458; ({ const Value t223924[] = {get(q2_91556, NM(412), SITE(140921))}; invoke(t223923, NM(307), SITE(140922), t223924, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223925 = g_91459; ({ const Value t223926[] = {get(g_91459, NM(1670), SITE(140923))}; invoke(t223925, NM(1671), SITE(140924), t223926, uint32_t(1)); }); });
{
double cover3_91557 = (1.0 - (0.9 * num(({ const Value t223927[] = {Value(((num(tar__91493) * 1.4) - 0.2))}; call(G.clamp4_220, undefined, t223927, uint32_t(1)); }))));
if ((cover3_91557 > 0.1)) {
{
(void)({ const Value t223928 = g_91459; ({ const Value t223929[] = {get(g_91459, NM(3334), SITE(140925)), get(g_91459, NM(3335), SITE(140926)), get(g_91459, NM(3231), SITE(140927)), get(g_91459, NM(3229), SITE(140928))}; invoke(t223928, NM(3232), SITE(140929), t223929, uint32_t(4)); }); });
(void)({ const Value t223930 = g_91459; ({ const Value t223931[] = {Value(false)}; invoke(t223930, NM(1672), SITE(140930), t223931, uint32_t(1)); }); });
(void)({ const Value t223932 = g_91459; ({ const Value t223933[] = {get(g_91459, NM(3336), SITE(140931))}; invoke(t223932, NM(1671), SITE(140932), t223933, uint32_t(1)); }); });
(void)({ const Value t223934 = g_91459; ({ const Value t223935[] = {Value((-1.0)), Value((-2.0))}; invoke(t223934, NM(3337), SITE(140933), t223935, uint32_t(2)); }); });
double run9_91558 = (num(({ const Value t223936 = get(st4_91454, NM(167), SITE(140934)); truthy(t223936) ? t223936 : Value(0.0); })) * 0.01);
(void)({ const Value t223937 = gl_91458; ({ const Value t223938[] = {TX(8797), made(SHAPE(2158), {listed({Value((1.0 / (num(f3_91486) * num(dpr2_91498)))), Value((std::sin(num(get(me_91471, NM(95), SITE(140935)))) * run9_91558)), Value(((-std::cos(num(get(me_91471, NM(95), SITE(140936))))) * run9_91558)), Value((3.912 / Jmax(30.0, num(visible_91494))))}), Value(cover3_91557)})}; invoke(t223937, NM(596), SITE(140937), t223938, uint32_t(2)); }); });
for (Walk t223939(near13_91516); t223939.next();) { Value q2_91559 = t223939.now();
if (truthy(({ const Value t223941 = get(q2_91559, NM(2391), SITE(140938)); !truthy(t223941) ? t223941 : Value(({ Value t223940 = get(q2_91559, NM(77), SITE(140939)); less(t223940, add(s2_91457, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t223942 = gl_91458; ({ const Value t223943[] = {TX(2491), f15580(q2_91559, ex_91481, ey_91482, ez_91483)}; invoke(t223942, NM(179), SITE(140940), t223943, uint32_t(2)); }); });
(void)({ const Value t223944 = gl_91458; ({ const Value t223945[] = {get(q2_91559, NM(2391), SITE(140941))}; invoke(t223944, NM(307), SITE(140942), t223945, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223946 = g_91459; ({ const Value t223947[] = {get(g_91459, NM(3336), SITE(140943))}; invoke(t223946, NM(3218), SITE(140944), t223947, uint32_t(1)); }); });
(void)({ const Value t223948 = g_91459; ({ const Value t223949[] = {Value(true)}; invoke(t223948, NM(1672), SITE(140945), t223949, uint32_t(1)); }); });
(void)({ const Value t223950 = g_91459; ({ const Value t223951[] = {get(g_91459, NM(3229), SITE(140946)), get(g_91459, NM(3230), SITE(140947))}; invoke(t223950, NM(3275), SITE(140948), t223951, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91461, NM(92), SITE(140949)))) {
{
(void)f4197(self, st4_91454);
(void)({ const Value t223952 = self; ({ const Value t223953[] = {TX(13436), Value(function(w15587, "", 0, {st4_91454, self}, 2))}; invoke(t223952, NM(301), SITE(140950), t223953, uint32_t(2)); }); });
(void)({ const Value t223954 = self; ({ const Value t223955[] = {TX(13437), Value(function(w15588, "", 0, {st4_91454, self}, 2))}; invoke(t223954, NM(301), SITE(140951), t223955, uint32_t(2)); }); });
(void)f4202(self, st4_91454);
}
}
for (Walk t223956(({ const Value t223958 = get(st4_91454, NM(3339), SITE(140952)); truthy(t223958) ? t223958 : Value(array()); })); t223956.next();) { const Value t223957 = listOf(t223956.now()); Value w2_91560 = element(t223957, 0.0); Value q2_91561 = element(t223957, 1.0);
(void)({ const Value t223959 = w2_91560; ({ const Value t223960[] = {self, q2_91561, L3_91489, Value((((num(s2_91457) - num(get(q2_91561, NM(53), SITE(140953)))) - num(back5_91469)) - 3.0))}; invoke(t223959, NM(1010), SITE(140954), t223960, uint32_t(4)); }); });
}
(void)({ const Value t223961 = self; ({ const Value t223962[] = {near13_91516, (truthy(buried_91514) ? Value(array()) : ({ const Value t223965 = ({ Arr* t223963 = array(1); spread(t223963, ({ const Value t223964 = get(sc_91496, NM(337), SITE(140955)); invoke(t223964, NM(1294), SITE(140956), nullptr, uint32_t(0)); })); Value{t223963}; }); ({ const Value t223966[] = {Value(function(w15589, "", 1, {s2_91457}, 2))}; invoke(t223965, NM(52), SITE(140957), t223966, uint32_t(1)); }); })), K_91488, L3_91489, lit6_91497, O2_91515, Value((G.SEE2_3561 * 0.98)), get(self, NM(325), SITE(140958))}; invoke(t223961, NM(974), SITE(140959), t223962, uint32_t(8)); }); });
if (truthy(get(st4_91454, NM(787), SITE(140960)))) {
(void)({ const Value t223967 = self; ({ const Value t223968[] = {TX(13438), Value(function(w15590, "", 0, {K_91488, L3_91489, self}, 2))}; invoke(t223967, NM(301), SITE(140961), t223968, uint32_t(2)); }); });
}
for (Walk t223969(({ const Value t223971 = get(st4_91454, NM(3339), SITE(140962)); truthy(t223971) ? t223971 : Value(array()); })); t223969.next();) { const Value t223970 = listOf(t223969.now()); Value w2_91563 = element(t223970, 0.0); Value q2_91564 = element(t223970, 1.0);
(void)({ const Value t223972 = w2_91563; ({ const Value t223973[] = {self, q2_91564}; invoke(t223972, NM(2947), SITE(140963), t223973, uint32_t(2)); }); });
}
(void)({ const Value t223974 = g_91459; ({ const Value t223975[] = {get(g_91459, NM(1670), SITE(140964))}; invoke(t223974, NM(1671), SITE(140965), t223975, uint32_t(1)); }); });
(void)({ const Value t223976 = get(K_91488, NM(124), SITE(140966)); set(self, NM(3340), t223976, SITE(140967)); t223976; });
(void)({ const Value t223977 = Value(array()); set(self, NM(461), t223977, SITE(140968)); t223977; });
{
Value on13_91565 = ({ const Value t223978[] = {get(L3_91489, NM(203), SITE(140969)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t223978, uint32_t(3)); });
if (less(on13_91565, Value(0.02), 1)) {
{
for (Walk t223979(near13_91516); t223979.next();) { Value q2_91566 = t223979.now();
if (((num(get(q2_91566, NM(77), SITE(140970))) - num(s2_91457)) < 260.0)) {
{
for (Walk t223980(get(q2_91566, NM(258), SITE(140971))); t223980.next();) { Value l_91567 = t223980.now();
if (truthy(get(l_91567, NM(1674), SITE(140972)))) {
(void)({ const Value t223981 = get(self, NM(461), SITE(140973)); ({ const Value t223982[] = {listed({Value((num(({ Value t223983 = element(get(l_91567, NM(221), SITE(140974)), 0.0); add(t223983, get(q2_91566, NM(7), SITE(140975))); })) - num(ex_91481))), Value((num(({ Value t223984 = element(get(l_91567, NM(221), SITE(140976)), 1.0); add(t223984, get(q2_91566, NM(8), SITE(140977))); })) - num(ey_91482))), Value((num(({ Value t223985 = element(get(l_91567, NM(221), SITE(140978)), 2.0); add(t223985, get(q2_91566, NM(108), SITE(140979))); })) - num(ez_91483))), Value(({ double t223987 = (num(on13_91565) * Jmin(1.0, (num(get(l_91567, NM(95), SITE(140980))) / 0.7))); (t223987 * num(({ const Value t223986 = get(l_91567, NM(135), SITE(140981)); !t223986.none() ? t223986 : Value(1.0); }))); })), get(l_91567, NM(128), SITE(140982))})}; invoke(t223981, NM(2), SITE(140983), t223982, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t223988 = self; ({ const Value t223989[] = {s2_91457}; invoke(t223988, NM(2194), SITE(140984), t223989, uint32_t(1)); }); });
if (truthy(get(st4_91454, NM(1032), SITE(140985)))) {
{
Value q2_91568 = ({ const Value t223990 = T4_91460; ({ const Value t223991[] = {s2_91457, Value(object())}; invoke(t223990, NM(53), SITE(140986), t223991, uint32_t(2)); }); });
(void)({ const Value t223992 = self; ({ const Value t223993[] = {get(get(st4_91454, NM(1032), SITE(140987)), NM(537), SITE(140988)), listed({({ Value t223994 = get(q2_91568, NM(7), SITE(140989)); add(t223994, Value((std::cos(num(get(q2_91568, NM(95), SITE(140990)))) * num(side7_91470)))); }), get(q2_91568, NM(8), SITE(140991)), ({ Value t223995 = get(q2_91568, NM(108), SITE(140992)); add(t223995, Value((std::sin(num(get(q2_91568, NM(95), SITE(140993)))) * num(side7_91470)))); })}), ({ Value t223997 = get(q2_91568, NM(95), SITE(140994)); add(t223997, ({ const Value t223996 = get(get(st4_91454, NM(1032), SITE(140995)), NM(95), SITE(140996)); truthy(t223996) ? t223996 : Value(0.0); })); }), Value(std::atan(gr_91475)), Value(0.0), listed({get(K_91488, NM(1312), SITE(140997)), ({ const Value t223998 = get(get(st4_91454, NM(1032), SITE(140998)), NM(535), SITE(140999)); truthy(t223998) ? t223998 : Value(0.0); }), get(K_91488, NM(1312), SITE(141000))}), K_91488, L3_91489}; invoke(t223992, NM(6), SITE(141001), t223993, uint32_t(8)); }); });
}
}
(void)({ const Value t223999 = gl_91458; ({ const Value t224000[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t223999, NM(596), SITE(141002), t224000, uint32_t(2)); }); });

bool glowing_91521 = less(get(L3_91489, NM(203), SITE(141003)), Value(0.03), 1);
if (!truthy(buried_91514)) {
{
(void)f15593(Value(function(w15594, "", 1, {gl_91458, sc_91496, s2_91457, eye4_91479, lit6_91497, self}, 2)), glowing_91521, g_91459);
(void)({ const Value t224001 = gl_91458; ({ const Value t224002[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224001, NM(179), SITE(141004), t224002, uint32_t(2)); }); });
}
}
(void)({ const Value t224003 = gl_91458; ({ const Value t224004[] = {TX(2995), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224003, NM(179), SITE(141005), t224004, uint32_t(2)); }); });
(void)({ const Value t224005 = gl_91458; ({ const Value t224006[] = {TX(13393), listed({Value(1.0), Value(0.0), Value((G.TREES3_3565 * 0.96)), Value(0.0)})}; invoke(t224005, NM(179), SITE(141006), t224006, uint32_t(2)); }); });
if (truthy(get(sc_91496, NM(2632), SITE(141007)))) {
{
(void)({ const Value t224007 = gl_91458; ({ const Value t224008[] = {({ const Value t224009 = get(sc_91496, NM(1319), SITE(141008)); ({ const Value t224010[] = {get(sc_91496, NM(2632), SITE(141009))}; invoke(t224009, NM(176), SITE(141010), t224010, uint32_t(1)); }); })}; invoke(t224007, NM(917), SITE(141011), t224008, uint32_t(1)); }); });
for (Walk t224011(wood4_91519); t224011.next();) { Value q2_91579 = t224011.now();
{
(void)({ const Value t224012 = g_91459; ({ const Value t224013[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91579, NM(77), SITE(141012))) - num(s2_91457)) < 160.0))}; invoke(t224012, NM(3341), SITE(141013), t224013, uint32_t(4)); }); });
(void)({ const Value t224014 = gl_91458; ({ const Value t224015[] = {TX(2491), f15580(q2_91579, ex_91481, ey_91482, ez_91483)}; invoke(t224014, NM(179), SITE(141014), t224015, uint32_t(2)); }); });
(void)({ const Value t224016 = gl_91458; ({ const Value t224017[] = {get(q2_91579, NM(219), SITE(141015))}; invoke(t224016, NM(307), SITE(141016), t224017, uint32_t(1)); }); });
}
}
(void)({ const Value t224018 = g_91459; ({ const Value t224019[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224018, NM(3341), SITE(141017), t224019, uint32_t(4)); }); });
}
}
(void)({ Value t224021; t224021 = ({ const Value t224022 = get(self, NM(325), SITE(141018)); if (t224022.none()) goto L224020; ({ const Value t224023[] = {near13_91516, wide4_91517, O2_91515}; invoke(t224022, NM(337), SITE(141019), t224023, uint32_t(3)); }); }); L224020: t224021; });
if (truthy(get(self, NM(325), SITE(141020)))) {
{
(void)({ const Value t224024 = gl_91458; ({ const Value t224025[] = {TX(2420)}; invoke(t224024, NM(596), SITE(141021), t224025, uint32_t(1)); }); });
(void)({ const Value t224026 = gl_91458; ({ const Value t224027[] = {TX(13393), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224026, NM(179), SITE(141022), t224027, uint32_t(2)); }); });
}
}
(void)f15593(Value(function(w15597, "", 1, {gl_91458, near13_91516, s2_91457, O2_91515, lit6_91497, ex_91481, ey_91482, ez_91483}, 2)), glowing_91521, g_91459);
(void)({ const Value t224028 = gl_91458; ({ const Value t224029[] = {TX(13393), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224028, NM(179), SITE(141023), t224029, uint32_t(2)); }); });
(void)({ Value t224031; t224031 = ({ const Value t224032 = get(self, NM(325), SITE(141024)); if (t224032.none()) goto L224030; ({ const Value t224033[] = {near13_91516, wide4_91517, O2_91515}; invoke(t224032, NM(3342), SITE(141025), t224033, uint32_t(3)); }); }); L224030: t224031; });
(void)({ const Value t224034 = gl_91458; ({ const Value t224035[] = {TX(2420)}; invoke(t224034, NM(596), SITE(141026), t224035, uint32_t(1)); }); });
if (truthy(({ const Value t224036 = get(st4_91454, NM(787), SITE(141027)); !truthy(t224036) ? t224036 : Value(!truthy(get(W8_91461, NM(92), SITE(141028)))); }))) {
{
(void)({ const Value t224037 = gl_91458; ({ const Value t224038[] = {TX(2995), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224037, NM(179), SITE(141029), t224038, uint32_t(2)); }); });
Value yard4_91585 = ({ const Value t224041 = ({ const Value t224039 = self; ({ const Value t224040[] = {TX(2841), Value(function(w15599, "", 0, {K_91488, st4_91454, s2_91457, self}, 2))}; invoke(t224039, NM(301), SITE(141030), t224040, uint32_t(2)); }); }); truthy(t224041) ? t224041 : Value(array()); }); Value alive2_91586 = ({ const Value t224044 = ({ const Value t224042 = self; ({ const Value t224043[] = {TX(4077), Value(function(w15600, "", 0, {K_91488, st4_91454, s2_91457, self}, 2))}; invoke(t224042, NM(301), SITE(141031), t224043, uint32_t(2)); }); }); truthy(t224044) ? t224044 : Value(array()); });
(void)({ const Value t224045 = self; ({ const Value t224046[] = {TX(1860), Value(function(w15601, "", 0, {K_91488, s2_91457, yard4_91585, alive2_91586, self}, 2))}; invoke(t224045, NM(301), SITE(141032), t224046, uint32_t(2)); }); });
(void)({ const Value t224047 = self; ({ const Value t224048[] = {TX(1816), Value(function(w15602, "", 0, {K_91488, st4_91454, s2_91457, self}, 2))}; invoke(t224047, NM(301), SITE(141033), t224048, uint32_t(2)); }); });
(void)({ const Value t224049 = self; ({ const Value t224050[] = {TX(13439), Value(function(w15603, "", 0, {st4_91454, lit6_91497, self}, 2))}; invoke(t224049, NM(301), SITE(141034), t224050, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224054 = get(st4_91454, NM(787), SITE(141035)); !truthy(t224054) ? t224054 : ({ Value t224052; t224052 = ({ const Value t224053 = get(st4_91454, NM(92), SITE(141036)); if (t224053.none()) goto L224051; get(t224053, NM(1033), SITE(141037)); }); L224051: t224052; }); }))) {
{
(void)({ const Value t224055 = gl_91458; ({ const Value t224056[] = {TX(2995), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224055, NM(179), SITE(141038), t224056, uint32_t(2)); }); });
(void)({ const Value t224057 = self; ({ const Value t224058[] = {TX(13440), Value(function(w15604, "", 0, {st4_91454, K_91488, L3_91489, self}, 2))}; invoke(t224057, NM(301), SITE(141039), t224058, uint32_t(2)); }); });
(void)({ const Value t224059 = self; ({ const Value t224060[] = {TX(1068), Value(function(w15605, "", 0, {st4_91454, self}, 2))}; invoke(t224059, NM(301), SITE(141040), t224060, uint32_t(2)); }); });
}
}
Value fwd_91523 = listed({Value(std::sin(num(get(me_91471, NM(95), SITE(141041))))), Value(0.0), Value((-std::cos(num(get(me_91471, NM(95), SITE(141042))))))}); Value rgt_91524 = listed({Value(std::cos(num(get(me_91471, NM(95), SITE(141043))))), Value(0.0), Value(std::sin(num(get(me_91471, NM(95), SITE(141044)))))}); double gust2_91525 = (truthy(get(here3_91490, NM(453), SITE(141046))) ? 0.0 : (truthy(get(here3_91490, NM(249), SITE(141045))) ? 0.5 : 1.0)); Value wind_91526 = ({ const Value t224061 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224062[] = {Value(function(w15606, "", 1, {Value(gust2_91525), here3_91490, fwd_91523, rgt_91524}, 2))}; invoke(t224061, NM(16), SITE(141047), t224062, uint32_t(1)); }); }); Value v_91527 = ({ const Value t224063 = get(st4_91454, NM(167), SITE(141048)); truthy(t224063) ? t224063 : Value(0.0); });
(void)({ const Value t224064 = gl_91458; ({ const Value t224065[] = {TX(1742), made(SHAPE(2159), {Value(0.0), Value(150.0), ({ const Value t224066 = wind_91526; ({ const Value t224067[] = {Value(function(w15607, "", 1, {}, 2))}; invoke(t224066, NM(16), SITE(141049), t224067, uint32_t(1)); }); })})}; invoke(t224064, NM(596), SITE(141050), t224065, uint32_t(2)); }); });
for (Walk t224068(near13_91516); t224068.next();) { Value q2_91589 = t224068.now();
if (truthy(({ const Value t224070 = get(q2_91589, NM(831), SITE(141051)); !truthy(t224070) ? t224070 : Value(({ Value t224069 = get(q2_91589, NM(77), SITE(141052)); less(t224069, add(s2_91457, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224071 = gl_91458; ({ const Value t224072[] = {get(q2_91589, NM(3261), SITE(141053))}; invoke(t224071, NM(917), SITE(141054), t224072, uint32_t(1)); }); });
(void)({ const Value t224073 = gl_91458; ({ const Value t224074[] = {TX(2491), f15580(q2_91589, ex_91481, ey_91482, ez_91483)}; invoke(t224073, NM(179), SITE(141055), t224074, uint32_t(2)); }); });
(void)({ const Value t224075 = gl_91458; ({ const Value t224076[] = {get(q2_91589, NM(831), SITE(141056))}; invoke(t224075, NM(307), SITE(141057), t224076, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91461, NM(92), SITE(141058)))) {
{
(void)({ const Value t224077 = gl_91458; ({ const Value t224078[] = {TX(2483), made(SHAPE(2160), {Value(0.0), ({ const Value t224082 = ({ Value t224080; t224080 = ({ const Value t224081 = get(st4_91454, NM(92), SITE(141059)); if (t224081.none()) goto L224079; get(t224081, NM(1102), SITE(141060)); }); L224079: t224080; }); !t224082.none() ? t224082 : Value(0.2); })})}; invoke(t224077, NM(596), SITE(141061), t224078, uint32_t(2)); }); });
for (Walk t224083(near13_91516); t224083.next();) { Value q2_91590 = t224083.now();
if (truthy(({ const Value t224084 = get(q2_91590, NM(1451), SITE(141062)); !truthy(t224084) ? t224084 : get(q2_91590, NM(3262), SITE(141063)); }))) {
{
(void)({ const Value t224085 = gl_91458; ({ const Value t224086[] = {get(q2_91590, NM(3262), SITE(141064))}; invoke(t224085, NM(917), SITE(141065), t224086, uint32_t(1)); }); });
(void)({ const Value t224087 = gl_91458; ({ const Value t224088[] = {TX(2491), f15580(q2_91590, ex_91481, ey_91482, ez_91483)}; invoke(t224087, NM(179), SITE(141066), t224088, uint32_t(2)); }); });
(void)({ const Value t224089 = gl_91458; ({ const Value t224090[] = {get(q2_91590, NM(1451), SITE(141067))}; invoke(t224089, NM(307), SITE(141068), t224090, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224091 = get(st4_91454, NM(787), SITE(141069)); !truthy(t224091) ? t224091 : Value(!truthy(get(st4_91454, NM(499), SITE(141070)))); }))) {
(void)({ const Value t224092 = self; ({ const Value t224093[] = {K_91488, L3_91489, st4_91454, s2_91457, side7_91470, wind_91526, time_91462}; invoke(t224092, NM(3343), SITE(141071), t224093, uint32_t(7)); }); });
}
double px3_91528 = (1.0 / (num(f3_91486) * num(dpr2_91498)));
(void)({ const Value t224094 = get(self, NM(1924), SITE(141072)); ({ const Value t224095[] = {self, K_91488, L3_91489, made(SHAPE(2161), {eye4_91479, listed({Value((num(element(fwd_91523, 0.0)) * num(v_91527))), Value((num(v_91527) * gr_91475)), Value((num(element(fwd_91523, 2.0)) * num(v_91527)))}), wind_91526, dt_91463, Value(px3_91528), get(self, NM(1667), SITE(141073)), Value((num(add(get(me_91471, NM(8), SITE(141074)), Value(0.02))) - num(ey_91482))), Value(gr_91475)})}; invoke(t224094, NM(307), SITE(141075), t224095, uint32_t(4)); }); });
(void)({ const Value t224096 = g_91459; ({ const Value t224097[] = {get(g_91459, NM(3272), SITE(141076))}; invoke(t224096, NM(3218), SITE(141077), t224097, uint32_t(1)); }); });
(void)({ const double t224098 = 0.0; set(self, NM(3314), Value(t224098), SITE(141078)); t224098; });
(void)({ const bool t224099 = !in__91467; set(self, NM(3308), Value(t224099), SITE(141079)); t224099; });
{
double k_91591 = (truthy(get(st4_91454, NM(787), SITE(141083))) ? ({ double t224105 = (truthy(({ Value t224103; t224103 = ({ const Value t224104 = get(W8_91461, NM(1743), SITE(141080)); if (t224104.none()) goto L224102; get(t224104, NM(249), SITE(141081)); }); L224102: t224103; })) ? (0.045 * num(({ const Value t224100[] = {v_91527, Value(9.0), Value(30.0)}; call(G.ease_223, undefined, t224100, uint32_t(3)); }))) : (0.17 * num(({ const Value t224101[] = {v_91527, Value(50.0), Value(90.0)}; call(G.ease_223, undefined, t224101, uint32_t(3)); })))); (t224105 * num(get(L3_91489, NM(203), SITE(141082)))); }) : 0.0);
(void)({ const double t224106 = k_91591; set(self, NM(382), Value(t224106), SITE(141084)); t224106; });
(void)({ const Value t224107 = ((k_91591 > 0.004) ? listed({Value(((num(element(fwd_91523, 0.0)) * num(v_91527)) * k_91591)), Value(((num(v_91527) * gr_91475) * k_91591)), Value(((num(element(fwd_91523, 2.0)) * num(v_91527)) * k_91591))}) : null); set(self, NM(822), t224107, SITE(141085)); t224107; });
}
(void)({ const Value t224108 = self; ({ const Value t224109[] = {near13_91516, K_91488, L3_91489, s2_91457, time_91462}; invoke(t224108, NM(72), SITE(141086), t224109, uint32_t(5)); }); });
(void)({ Value t224111; t224111 = ({ const Value t224112 = get(self, NM(325), SITE(141087)); if (t224112.none()) goto L224110; invoke(t224112, NM(1467), SITE(141088), nullptr, uint32_t(0)); }); L224110: t224111; });
if (truthy(get(W8_91461, NM(92), SITE(141089)))) {
(void)f4204(self, st4_91454);
}
for (Walk t224113(({ const Value t224115 = get(st4_91454, NM(3339), SITE(141090)); truthy(t224115) ? t224115 : Value(array()); })); t224113.next();) { const Value t224114 = listOf(t224113.now()); Value w2_91592 = element(t224114, 0.0); Value q2_91593 = element(t224114, 1.0);
(void)({ const Value t224116 = w2_91592; ({ const Value t224117[] = {self, q2_91593}; invoke(t224116, NM(3344), SITE(141091), t224117, uint32_t(2)); }); });
}
for (Walk t224118(({ const Value t224120 = get(get(self, NM(3299), SITE(141092)), NM(258), SITE(141093)); truthy(t224120) ? t224120 : Value(array()); })); t224118.next();) { const Value t224119 = listOf(t224118.now()); Value p_91594 = element(t224119, 0.0); Value c3_91595 = element(t224119, 1.0); Value a2_91596 = element(t224119, 2.0);
(void)({ const Value t224121 = self; ({ const Value t224122[] = {({ const Value t224123 = p_91594; ({ const Value t224124[] = {Value(function(w15608, "", 2, {self}, 2))}; invoke(t224123, NM(16), SITE(141094), t224124, uint32_t(1)); }); }), Value((1.1 + (({ Value t224125 = element(p_91594, 0.0); Jhypot(num(t224125), num(element(p_91594, 2.0))); }) * 0.006))), c3_91595, Value((num(a2_91596) * num(get(get(self, NM(3299), SITE(141095)), NM(203), SITE(141096)))))}; invoke(t224121, NM(824), SITE(141097), t224122, uint32_t(4)); }); });
}
if (truthy(get(st4_91454, NM(787), SITE(141098)))) {
(void)({ const Value t224126 = get(self, NM(977), SITE(141099)); ({ const Value t224127[] = {self, K_91488, L3_91489, time_91462}; invoke(t224126, NM(314), SITE(141100), t224127, uint32_t(4)); }); });
}
(void)({ const Value t224128 = g_91459; ({ const Value t224129[] = {Value(false)}; invoke(t224128, NM(1672), SITE(141101), t224129, uint32_t(1)); }); });
(void)({ const Value t224130 = g_91459; ({ const Value t224131[] = {get(g_91459, NM(3229), SITE(141102)), get(g_91459, NM(3274), SITE(141103))}; invoke(t224130, NM(3275), SITE(141104), t224131, uint32_t(2)); }); });
(void)({ const Value t224132 = gl_91458; ({ const Value t224133[] = {TX(13395)}; invoke(t224132, NM(596), SITE(141105), t224133, uint32_t(1)); }); });
(void)({ const Value t224134 = g_91459; ({ const Value t224135[] = {element(get(get(get(get(gl_91458, NM(221), SITE(141106)), NM(314), SITE(141107)), NM(851), SITE(141108)), NM(53), SITE(141109)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224134, NM(1673), SITE(141110), t224135, uint32_t(4)); }); });
(void)({ const Value t224136 = gl_91458; ({ const Value t224137[] = {TX(13395), get(self, NM(3311), SITE(141111)), get(self, NM(3314), SITE(141112))}; invoke(t224136, NM(787), SITE(141113), t224137, uint32_t(3)); }); });
(void)({ const Value t224138 = g_91459; ({ const Value t224139[] = {Value(true)}; invoke(t224138, NM(1672), SITE(141114), t224139, uint32_t(1)); }); });
(void)({ const Value t224140 = g_91459; ({ const Value t224141[] = {get(g_91459, NM(3229), SITE(141115)), get(g_91459, NM(3230), SITE(141116))}; invoke(t224140, NM(3275), SITE(141117), t224141, uint32_t(2)); }); });
(void)({ const Value t224142 = self; ({ const Value t224143[] = {gl_91458, g_91459, made(SHAPE(2162), {v_91527, f3_91486, w_91455, h4_91456, Value(yh_91505), Value(gr_91475), up6_91474, Value((num(get(me_91471, NM(95), SITE(141118))) - num(yaw_91487))), ({ const Value t224145 = ({ const bool t224144 = !cock_91465; !t224144 ? Value(t224144) : get(st4_91454, NM(787), SITE(141119)); }); !truthy(t224145) ? t224145 : get(get(self, NM(977), SITE(141120)), NM(844), SITE(141121)); }), ({ const bool t224146 = hood_91466; !t224146 ? Value(t224146) : hd_91468->v; }), K_91488, L3_91489})}; invoke(t224142, NM(336), SITE(141122), t224143, uint32_t(3)); }); });
if (truthy(({ const Value t224151 = ({ const Value t224150 = ({ Value t224148; t224148 = ({ const Value t224149 = get(W8_91461, NM(1743), SITE(141123)); if (t224149.none()) goto L224147; get(t224149, NM(249), SITE(141124)); }); L224147: t224148; }); !truthy(t224150) ? t224150 : Value(in__91467); }); !truthy(t224151) ? t224151 : get(st4_91454, NM(787), SITE(141125)); }))) {
(void)({ const Value t224152 = self; ({ const Value t224153[] = {TX(8743), Value(function(w15609, "", 0, {gl_91458, g_91459, s2_91457, me_91471, Value(hood_91466), Value(reinterpret_cast<uint64_t>(hd_91468), 0), Value(cock_91465), off3_91478, f3_91486, h4_91456, self}, 2))}; invoke(t224152, NM(301), SITE(141126), t224153, uint32_t(2)); }); });
}
if (truthy(get(W8_91461, NM(92), SITE(141127)))) {
{
(void)f4221(self, st4_91454, lit6_91497);
if (!in__91467) {
(void)f4224(self, st4_91454, lit6_91497);
}
}
}
for (Walk t224154(({ const Value t224156 = get(st4_91454, NM(3339), SITE(141128)); truthy(t224156) ? t224156 : Value(array()); })); t224154.next();) { const Value t224155 = listOf(t224154.now()); Value w2_91599 = element(t224155, 0.0); Value q2_91600 = element(t224155, 1.0);
{
(void)({ const Value t224157 = w2_91599; ({ const Value t224158[] = {self, q2_91600, time_91462, Value(in__91467)}; invoke(t224157, NM(803), SITE(141129), t224158, uint32_t(4)); }); });
if (!cock_91465) {
(void)({ const Value t224159 = w2_91599; ({ const Value t224160[] = {self, q2_91600, lit6_91497}; invoke(t224159, NM(566), SITE(141130), t224160, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224161 = g_91459; ({ const Value t224162[] = {null}; invoke(t224161, NM(3220), SITE(141131), t224162, uint32_t(1)); }); });
(void)({ Value t224164; t224164 = ({ const Value t224165 = g_91459; const Value t224166 = get(t224165, NM(3345), SITE(141132)); if (t224166.none()) goto L224163; ({ const Value t224167[] = {get(g_91459, NM(3213), SITE(141133)), listed({get(g_91459, NM(3346), SITE(141134)), get(g_91459, NM(3347), SITE(141135))})}; call(t224166, t224165, t224167, uint32_t(2)); }); }); L224163: t224164; });
(void)({ Value t224170 = get(self, NM(628), SITE(141138)); ({ const Value t224169 = add(({ const Value t224168 = get(get(self, NM(628), SITE(141136)), NM(981), SITE(141137)); truthy(t224168) ? t224168 : Value(0.0); }), Value(1.0)); set(t224170, NM(981), t224169, SITE(141139)); t224169; }); });
if (truthy(({ const Value t224171 = get(st4_91454, NM(276), SITE(141140)); truthy(t224171) ? t224171 : Value(less(get(st4_91454, NM(606), SITE(141141)), Value(0.001), 2)); }))) {
(void)({ const Value t224172 = g_91459; invoke(t224172, NM(2617), SITE(141142), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224173 = c2_91452; invoke(t224173, NM(31), SITE(141143), nullptr, uint32_t(0)); });
if (({ Value t224174 = get(st4_91454, NM(606), SITE(141144)); !equal(t224174, ({ 0.0; undefined; })); })) {
(void)({ const Value t224175 = get(st4_91454, NM(606), SITE(141145)); set(c2_91452, NM(45), t224175, SITE(141146)); t224175; });
}
(void)({ const bool t224176 = true; set(c2_91452, NM(1153), Value(t224176), SITE(141147)); t224176; });
if (truthy(get(self, NM(12), SITE(141148)))) {
{
(void)({ const Value t224177 = c2_91452; ({ const Value t224178[] = {add(Value((2.0 * num(get(box10_91453, NM(7), SITE(141149))))), w_91455), Value(0.0)}; invoke(t224177, NM(180), SITE(141150), t224178, uint32_t(2)); }); });
(void)({ const Value t224179 = c2_91452; ({ const Value t224180[] = {Value((-1.0)), Value(1.0)}; invoke(t224179, NM(155), SITE(141151), t224180, uint32_t(2)); }); });
}
}
(void)({ const Value t224181 = c2_91452; ({ const Value t224182[] = {get(self, NM(628), SITE(141152)), get(box10_91453, NM(7), SITE(141153)), get(box10_91453, NM(8), SITE(141154)), w_91455, h4_91456}; invoke(t224181, NM(46), SITE(141155), t224182, uint32_t(5)); }); });
(void)({ const Value t224183 = c2_91452; invoke(t224183, NM(38), SITE(141156), nullptr, uint32_t(0)); });
}
}
Value mixc16_91529 = get(K_91488, NM(234), SITE(141157));
if ((cock_91465 && (!truthy(get(self, NM(552), SITE(141158))) || (Jmod(num(get(self, NM(115), SITE(141159))), 20.0) == 0.0)))) {
(void)({ const Value t224186 = ({ const Value t224184 = self; ({ const Value t224185[] = {K_91488, L3_91489, s2_91457, tar__91493, visible_91494}; invoke(t224184, NM(3348), SITE(141160), t224185, uint32_t(5)); }); }); set(self, NM(552), t224186, SITE(141161)); t224186; });
}
if (cock_91465) {
(void)({ Value t224188 = get(self, NM(552), SITE(141163)); ({ const Value t224187 = (truthy(get(st4_91454, NM(787), SITE(141162))) ? f4662(self, K_91488, s2_91457, st4_91454) : null); set(t224188, NM(787), t224187, SITE(141164)); t224187; }); });
}
return made(SHAPE(2163), {here3_91490, (cock_91465 ? get(self, NM(552), SITE(141165)) : null), get(K_91488, NM(332), SITE(141166)), Value((num(w_91455) / 2.0)), Value((num(h4_91456) * 0.8)), Value((num(f3_91486) / num(back5_91469))), Value(false), null, L3_91489, Value(({ Value t224189 = get(K_91488, NM(1312), SITE(141167)); Jmax(num(t224189), num(get(K_91488, NM(1371), SITE(141168)))); })), get(K_91488, NM(1370), SITE(141169)), Value(function(w15610, "tone", 1, {}, 2)), TX(294), f3_91486, Value(yh_91505), Value(hy2_91485), get(gl_91458, NM(2620), SITE(141170)), mixc16_91529});
}
// O2 134223
Value f15580(Value q2_91538, Value ex_91481, Value ey_91482, Value ez_91483) { 
return listed({Value((num(get(q2_91538, NM(7), SITE(141174))) - num(ex_91481))), Value((num(get(q2_91538, NM(8), SITE(141175))) - num(ey_91482))), Value((num(get(q2_91538, NM(108), SITE(141176))) - num(ez_91483)))});
}
Value w15580(const Call& c) { (void)c; const Value ex_91481 = c.fn->held_()[0]; const Value ey_91482 = c.fn->held_()[1]; const Value ez_91483 = c.fn->held_()[2]; return Value(f15580(c[0], ex_91481, ey_91482, ez_91483)); }
// function 135031
Value w15696(const Call& c) { (void)c;     Value p_92155 = c[0]; 
return element(p_92155, 0.0);
}
// door 135934
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92333 = c[0]; 
(void)({ const Value t226532 = D9_92333; ({ const Value t226533[] = {({ const Value t226534 = D9_92333; ({ const Value t226535[] = {Value(0.0), Value(60.0)}; invoke(t226534, NM(1167), SITE(142646), t226535, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226532, NM(236), SITE(142647), t226533, uint32_t(2)); }); });
(void)({ const Value t226536 = D9_92333; ({ const Value t226537[] = {TX(13449), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226536, NM(183), SITE(142648), t226537, uint32_t(4)); }); });
Value I2_92334 = TX(13600);
(void)({ const Value t226538 = D9_92333; ({ const Value t226539[] = {I2_92334, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226538, NM(181), SITE(142649), t226539, uint32_t(2)); }); });
(void)({ const Value t226540 = D9_92333; ({ const Value t226541[] = {I2_92334, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226540, NM(236), SITE(142650), t226541, uint32_t(2)); }); });
(void)({ const Value t226542 = D9_92333; ({ const Value t226543[] = {I2_92334, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226542, NM(47), SITE(142651), t226543, uint32_t(4)); }); });
(void)({ const Value t226544 = D9_92333; ({ const Value t226545[] = {({ const Value t226546 = D9_92333; ({ const Value t226547[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226546, NM(82), SITE(142652), t226547, uint32_t(5)); }); }), TX(1424)}; invoke(t226544, NM(181), SITE(142653), t226545, uint32_t(2)); }); });
(void)({ const Value t226548 = D9_92333; ({ const Value t226549[] = {({ const Value t226550 = D9_92333; ({ const Value t226551[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226550, NM(82), SITE(142654), t226551, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226548, NM(47), SITE(142655), t226549, uint32_t(4)); }); });
(void)({ const Value t226552 = D9_92333; ({ const Value t226553[] = {({ const Value t226554 = D9_92333; ({ const Value t226555[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226554, NM(82), SITE(142656), t226555, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226552, NM(181), SITE(142657), t226553, uint32_t(4)); }); });
for (Walk t226556(listed({Value(22.0), Value(24.4)})); t226556.next();) { Value h4_92335 = t226556.now();
(void)({ const Value t226557 = D9_92333; ({ const Value t226558[] = {listed({listed({Value(22.0), h4_92335}), listed({Value(60.0), h4_92335})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226557, NM(183), SITE(142658), t226558, uint32_t(4)); }); });
}
(void)({ const Value t226559[] = {D9_92333, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4138, undefined, t226559, uint32_t(6)); });
return undefined;
}
// function 136420
Value w15777(const Call& c) { (void)c;   Box* u_92414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227121 = listOf(c[0]); Value a2_92415 = element(t227121, 0.0); Value b_92416 = element(t227121, 1.0); 
return listed({add(u_92414->v, a2_92415), add(Value(((-28.0) - ((num(u_92414->v) - 46.0) * 0.12))), b_92416)});
}
// function 136821
Value w15823(const Call& c) { (void)c;   const double u_92624 = num(c.fn->held_()[0]);  Value v_92625 = c[0]; 
return Value((num(v_92625) - u_92624));
}
// function 137552
Value w15877(const Call& c) { (void)c;     Value v_92888 = c[0]; 
return Value((num(v_92888) / 100.0));
}
// run5 138302
Value w15934(const Call& c) { (void)c;     Value x_93075 = c[0]; Value t228789 = c[1]; if (t228789.undef()) t228789 = Value(3.6); Value v_93076 = t228789; 
return made(SHAPE(2184), {TX(62), x_93075, Value(true), v_93076});
}
// piece 139476
Value w16013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93614 = c[0]; Value ox_93615 = c[1]; Value y_93616 = c[2]; Value k_93617 = c[3]; Value o_93618 = c[4]; Value a2_93619 = c[5]; Value b_93620 = c[6]; Value a22_93621 = c[7]; Value b2_93622 = c[8]; Value y02_93623 = c[9]; Value y12_93624 = c[10]; Value h0_93625 = c[11]; Value h1_93626 = c[12]; 
if (((num(b_93620) - num(a2_93619)) < 0.01)) {
return undefined;
}
double sx_93627 = ({ double t230848 = (num(b2_93622) - num(a22_93621)); (t230848 / (num(b_93620) - num(a2_93619))); }); double sh3_93628 = ({ double t230849 = (-(num(h1_93626) - num(h0_93625))); (t230849 / (num(b_93620) - num(a2_93619))); }); Value A3_93629 = add(ox_93615, Value((num(a2_93619) * num(k_93617))));
(void)({ const Value t230850 = x_93614; invoke(t230850, NM(31), SITE(145963), nullptr, uint32_t(0)); });
(void)({ const Value t230851 = x_93614; ({ const Value t230852[] = {Value(sx_93627), Value(sh3_93628), Value(0.0), Value(1.0), Value(({ Value t230853 = add(ox_93615, Value((num(a22_93621) * num(k_93617)))); (num(t230853) - (num(A3_93629) * sx_93627)); })), Value(({ double t230854 = ((-num(h0_93625)) * num(k_93617)); (t230854 - (num(A3_93629) * sh3_93628)); }))}; invoke(t230851, NM(1496), SITE(145964), t230852, uint32_t(6)); }); });
(void)({ const Value t230855 = x_93614; invoke(t230855, NM(159), SITE(145965), nullptr, uint32_t(0)); });
(void)({ const Value t230856 = x_93614; ({ const Value t230857[] = {Value((num(A3_93629) - 0.6)), Value((num(y_93616) - (num(y12_93624) * num(k_93617)))), Value((((num(b_93620) - num(a2_93619)) * num(k_93617)) + 1.2)), Value(({ double t230858 = ((num(y12_93624) - num(y02_93623)) * num(k_93617)); (t230858 + (truthy(y02_93623) ? 0.6 : 6.0)); }))}; invoke(t230856, NM(214), SITE(145966), t230857, uint32_t(4)); }); });
(void)({ const Value t230859 = x_93614; invoke(t230859, NM(290), SITE(145967), nullptr, uint32_t(0)); });
(void)f1633(x_93614, get(self, NM(110), SITE(145968)), ox_93615, y_93616, k_93617, o_93618);
(void)({ const Value t230860 = x_93614; invoke(t230860, NM(38), SITE(145969), nullptr, uint32_t(0)); });
return undefined;
}
// X 139599
Value f16018(Value m3_93719, Value ox_93711, Value k_93713) { 
return add(ox_93711, Value((num(m3_93719) * num(k_93713))));
}
// ground 140410
Value w16079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94097 = c[0]; Value L3_94098 = c[1]; Value k_94099 = c[2]; Value u_94100 = c[3]; 
Value m3_94101 = get(self, NM(235), SITE(147133)); Value C5_94102 = get(self, NM(128), SITE(147134)); Value v_94103 = get(self, NM(897), SITE(147135)); double ca_94104 = std::cos(num(get(m3_94101, NM(95), SITE(147136)))); double sa_94105 = std::sin(num(get(m3_94101, NM(95), SITE(147137)))); double slip3_94106 = std::fabs(({ double t232160 = ((-num(get(m3_94101, NM(2644), SITE(147138)))) * sa_94105); (t232160 + (num(get(m3_94101, NM(3486), SITE(147139))) * ca_94104)); })); Value hot3_94107 = (equal(k_94099, TX(4978)) ? ({ const Value t232161[] = {Value((num(v_94103) / 14.0))}; call(G.clamp19_4279, undefined, t232161, uint32_t(1)); }) : ({ const Value t232162[] = {Value((slip3_94106 / 6.0))}; call(G.clamp19_4279, undefined, t232162, uint32_t(1)); }));
if (less(hot3_94107, Value(0.06), 1)) {
{
{ Value i_94108 = ({ const Value t232164 = L3_94098; ({ const Value t232165[] = {Value(3.0), Value((55.0 * num(hot3_94107))), dt_94097}; invoke(t232164, NM(2792), SITE(147140), t232165, uint32_t(3)); }); });
for (; truthy(({ const double t232166 = num(i_94108); i_94108 = Value((t232166 - 1.0)); t232166; })); ) {
(void)({ const Value t232167 = L3_94098; ({ const Value t232168[] = {Value(0.0), ({ Value t232169 = get(m3_94101, NM(7), SITE(147141)); add(t232169, Value((num((truthy(double(i32(num(i_94108)) & i32(1.0))) ? get(C5_94102, NM(359), SITE(147142)) : get(C5_94102, NM(552), SITE(147143)))) * ca_94104))); }), Value(0.06), Value((num(get(m3_94101, NM(2644), SITE(147144))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232170[] = {({ double t232171 = (num(u_94100) * 50.0); add(Value(t232171), i_94108); })}; call(G.rand_4285, undefined, t232170, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94107))))}; invoke(t232167, NM(792), SITE(147145), t232168, uint32_t(7)); }); });
} }
}
}
for (Walk t232172(({ const Value t232174 = listed({get(C5_94102, NM(359), SITE(147146)), get(C5_94102, NM(552), SITE(147147))}); invoke(t232174, NM(51), SITE(147148), nullptr, uint32_t(0)); })); t232172.next();) { const Value t232173 = listOf(t232172.now()); Value j_94109 = element(t232173, 0.0); Value d_94110 = element(t232173, 1.0);
for (Walk t232175(listed({Value((-1.0)), Value(1.0)})); t232175.next();) { Value s2_94111 = t232175.now();
{
double o_94112 = ((num(s2_94111) * num(get(C5_94102, NM(4), SITE(147149)))) * 0.42); double X_94113 = (num(({ Value t232176 = get(m3_94101, NM(7), SITE(147150)); add(t232176, Value((num(d_94110) * ca_94104))); })) - (o_94112 * sa_94105)); Value Z6_94114 = add(({ Value t232177 = get(m3_94101, NM(108), SITE(147151)); add(t232177, Value((num(d_94110) * sa_94105))); }), Value((o_94112 * ca_94104))); double n3_94115 = ({ double t232178 = (num(j_94109) * 2.0); (t232178 + (less(s2_94111, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94116 = element(({ const Value t232180 = self; Value t232179 = get(t232180, NM(1269), SITE(147152)); if (!truthy(t232179)) { t232179 = Value(array()); set(t232180, NM(1269), t232179, SITE(147153)); } t232179; }), n3_94115); Value on13_94117 = ({ const bool t232183 = less(hot3_94107, Value(0.1), 1); t232183 ? Value(t232183) : ({ const Value t232182 = ({ const bool t232181 = equal(k_94099, TX(6738)); !t232181 ? Value(t232181) : j_94109; }); !truthy(t232182) ? t232182 : Value(less(s2_94111, Value(0.0), 1)); }); });
if (truthy(({ const Value t232186 = ({ const Value t232184 = on13_94117; !truthy(t232184) ? t232184 : was_94116; }); !truthy(t232186) ? t232186 : Value((({ double t232185 = (X_94113 - num(element(was_94116, 0.0))); Jhypot(t232185, (num(Z6_94114) - num(element(was_94116, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3483), SITE(147154)), SITE(147155)), Value(700.0), 0)) {
(void)({ const Value t232187 = get(self, NM(3483), SITE(147156)); ({ const Value t232188[] = {listed({element(was_94116, 0.0), element(was_94116, 1.0), Value(X_94113), Z6_94114, Value((equal(k_94099, TX(6738)) ? 0.7 : (0.35 + (0.5 * num(hot3_94107))))), Value((equal(k_94099, TX(6738)) ? 2.0 : 0.0))})}; invoke(t232187, NM(2), SITE(147157), t232188, uint32_t(1)); }); });
}
(void)({ Value t232190 = get(self, NM(1269), SITE(147158)); ({ const Value t232189 = listed({Value(X_94113), Z6_94114}); put(t232190, Value(n3_94115), t232189); t232189; }); });
}
} else {
if ((!truthy(on13_94117) || !truthy(was_94116))) {
(void)({ Value t232192 = get(self, NM(1269), SITE(147159)); ({ const Value t232191 = listed({Value(X_94113), Z6_94114}); put(t232192, Value(n3_94115), t232191); t232191; }); });
}
}
}
}
}
if (truthy(({ const Value t232193 = get(self, NM(3489), SITE(147160)); !truthy(t232193) ? t232193 : Value(less(v_94103, Value(3.0), 1)); }))) {
{ Value i_94118 = ({ const Value t232195 = L3_94098; ({ const Value t232196[] = {Value(1.0), Value((80.0 * num(({ const Value t232197[] = {Value((num(v_94103) / 20.0))}; call(G.clamp19_4279, undefined, t232197, uint32_t(1)); })))), dt_94097}; invoke(t232195, NM(2792), SITE(147161), t232196, uint32_t(3)); }); });
for (; truthy(({ const double t232198 = num(i_94118); i_94118 = Value((t232198 - 1.0)); t232198; })); ) {
(void)({ const Value t232199 = L3_94098; ({ const Value t232200[] = {element(get(self, NM(1324), SITE(147162)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232201[] = {({ double t232202 = (num(u_94100) * 60.0); add(Value(t232202), i_94118); })}; call(G.rand_4285, undefined, t232201, uint32_t(1)); }))))), Value(({ Value t232204 = get(m3_94101, NM(2644), SITE(147163)); (num(t232204) * (0.5 + (0.4 * num(({ const Value t232203[] = {add(u_94100, i_94118)}; call(G.rand_4285, undefined, t232203, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232205[] = {({ double t232206 = (num(u_94100) * 20.0); add(Value(t232206), i_94118); })}; call(G.rand_4285, undefined, t232205, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232207[] = {i_94118}; call(G.rand_4285, undefined, t232207, uint32_t(1)); })))))}; invoke(t232199, NM(3159), SITE(147164), t232200, uint32_t(5)); }); });
} }
}
if (equal(k_94099, TX(1110))) {
{ Value i_94119 = ({ const Value t232209 = L3_94098; ({ const Value t232210[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94100)) * 0.32)))), dt_94097}; invoke(t232209, NM(2792), SITE(147165), t232210, uint32_t(3)); }); });
for (; truthy(({ const double t232211 = num(i_94119); i_94119 = Value((t232211 - 1.0)); t232211; })); ) {
(void)({ const Value t232212 = L3_94098; ({ const Value t232213[] = {Value((less(({ const Value t232214[] = {({ double t232215 = (num(u_94100) * 70.0); add(Value(t232215), i_94119); })}; call(G.rand_4285, undefined, t232214, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232216 = get(m3_94101, NM(7), SITE(147166)); add(t232216, get(C5_94102, NM(1910), SITE(147167))); }), Value((num(get(C5_94102, NM(182), SITE(147168))) * 0.5)), Value((num(v_94103) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232212, NM(792), SITE(147169), t232213, uint32_t(7)); }); });
} }
}
if ((equal(k_94099, TX(13760)) || equal(k_94099, TX(6738)))) {
{ Value i_94120 = ({ const Value t232218 = L3_94098; ({ const Value t232219[] = {Value(1.0), Value((num(({ const Value t232220[] = {Value((num(v_94103) / 20.0))}; call(G.clamp19_4279, undefined, t232220, uint32_t(1)); })) * 70.0)), dt_94097}; invoke(t232218, NM(2792), SITE(147170), t232219, uint32_t(3)); }); });
for (; truthy(({ const double t232221 = num(i_94120); i_94120 = Value((t232221 - 1.0)); t232221; })); ) {
(void)({ const Value t232222 = L3_94098; ({ const Value t232223[] = {({ Value t232224 = get(m3_94101, NM(7), SITE(147171)); add(t232224, (equal(k_94099, TX(6738)) ? get(C5_94102, NM(552), SITE(147172)) : Value(0.0))); }), Value(0.03), Value((num(v_94103) * (0.5 + (0.4 * num(({ const Value t232225[] = {({ double t232226 = (num(u_94100) * 40.0); add(Value(t232226), i_94120); })}; call(G.rand_4285, undefined, t232225, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232227[] = {({ double t232228 = (num(u_94100) * 17.0); add(Value(t232228), i_94120); })}; call(G.rand_4285, undefined, t232227, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232229[] = {i_94120}; call(G.rand_4285, undefined, t232229, uint32_t(1)); })))))}; invoke(t232222, NM(3159), SITE(147173), t232223, uint32_t(5)); }); });
} }
}
return undefined;
}
// esc 141829
Value w16188(const Call& c) { (void)c;     Value s2_94850 = c[0]; 
return ({ const Value t234257 = ({ const Value t234255 = Value(toStr(s2_94850)); ({ const Value t234256[] = {regex(TX(13805), "g"), TX(13806)}; invoke(t234255, NM(1534), SITE(149177), t234256, uint32_t(2)); }); }); ({ const Value t234258[] = {regex(TX(13807), "g"), TX(13808)}; invoke(t234257, NM(1534), SITE(149178), t234258, uint32_t(2)); }); });
}
// add 141910
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94891 = c[0]; 
double id_94892 = ({ const Value t234350 = G.D7_4335; const double t234352 = num(get(t234350, NM(494), SITE(149247))); const double t234353 = (t234352 + 1.0); set(t234350, NM(494), Value(t234353), SITE(149248)); t234352; }); Value from3_94893 = ({ const Value t234354[] = {get(G.D7_4335, NM(937), SITE(149249))}; call(G.pre_4331, undefined, t234354, uint32_t(1)); }); Value n3_94894 = ({ const Value t234359 = ({ const Value t234357 = ({ const Value t234356 = ({ const Value t234355 = name_94891; truthy(t234355) ? t234355 : TX(2); }); invoke(t234356, NM(1054), SITE(149250), nullptr, uint32_t(0)); }); ({ const Value t234358[] = {Value(0.0), Value(18.0)}; invoke(t234357, NM(211), SITE(149251), t234358, uint32_t(2)); }); }); truthy(t234359) ? t234359 : glue({TX(13817), Value((id_94892 + 1.0))}); });
for (Walk t234360(G.TAKE_4334); t234360.next();) { Value k_94895 = t234360.now();
{
Value v_94896 = ({ const Value t234361 = global(NM(3532), SITE(149252)); ({ const Value t234362[] = {add(from3_94893, k_94895)}; invoke(t234361, NM(3533), SITE(149253), t234362, uint32_t(1)); }); });
if (!looseEqual(v_94896, null)) {
(void)({ const Value t234363 = global(NM(3532), SITE(149254)); ({ const Value t234364[] = {add(({ const Value t234365[] = {Value(id_94892)}; call(G.pre_4331, undefined, t234365, uint32_t(1)); }), k_94895), v_94896}; invoke(t234363, NM(3535), SITE(149255), t234364, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234366 = get(G.D7_4335, NM(74), SITE(149256)); ({ const Value t234367[] = {made(SHAPE(2250), {Value(id_94892), n3_94894, ({ const Value t234368 = global(NM(511), SITE(149257)); invoke(t234368, NM(937), SITE(149258), nullptr, uint32_t(0)); })})}; invoke(t234366, NM(2), SITE(149259), t234367, uint32_t(1)); }); });
(void)({ const double t234369 = id_94892; set(G.D7_4335, NM(937), Value(t234369), SITE(149260)); t234369; });
(void)({ const Value t234370 = self; invoke(t234370, NM(31), SITE(149261), nullptr, uint32_t(0)); });
return Value(id_94892);
}
// react 143224
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95223 = c[0]; Value g_95224 = c[1]; Value o_95225 = c[2]; 
if (((less(get(self, NM(3572), SITE(150658)), Value(0.15), 0) && less(pri_95223, Value(3.0), 0)) && ({ Value t235778 = ({ const Value t235777 = self; invoke(t235777, NM(1267), SITE(150659), nullptr, uint32_t(0)); }); less(t235778, Value((num(get(self, NM(3572), SITE(150660))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235779 = self; ({ const Value t235780[] = {pri_95223, g_95224, o_95225}; invoke(t235779, NM(888), SITE(150661), t235780, uint32_t(3)); }); });
}
// hush 143352
Value w16376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236096(({ Arr* t236097 = array(1); spread(t236097, get(self, NM(1356), SITE(150964))); Value{t236097}; })); t236096.next();) { Value v_95320 = t236096.now();
(void)({ const Value t236098 = self; ({ const Value t236099[] = {v_95320, Value(0.15)}; invoke(t236098, NM(911), SITE(150965), t236099, uint32_t(2)); }); });
}
(void)({ const Value t236100 = Value(array()); set(self, NM(445), t236100, SITE(150966)); t236100; });
if (truthy(get(self, NM(568), SITE(150967)))) {
{
(void)({ const Value t236101 = self; ({ const Value t236102[] = {get(self, NM(568), SITE(150968)), Value(0.0), Value(0.15), Value(true)}; invoke(t236101, NM(982), SITE(150969), t236102, uint32_t(4)); }); });
(void)({ const Value t236103 = null; set(self, NM(568), t236103, SITE(150970)); t236103; });
}
}
for (Keys t236104(get(self, NM(490), SITE(150971))); t236104.next();) { Value k_95321 = t236104.now();
if (truthy(get(element(get(self, NM(490), SITE(150972)), k_95321), NM(96), SITE(150973)))) {
{
(void)({ const Value t236105 = self; ({ const Value t236106[] = {get(element(get(self, NM(490), SITE(150974)), k_95321), NM(96), SITE(150975)), Value(0.0), Value(0.15), Value(true)}; invoke(t236105, NM(982), SITE(150976), t236106, uint32_t(4)); }); });
(void)({ const Value t236107 = null; set(element(get(self, NM(490), SITE(150977)), k_95321), NM(96), t236107, SITE(150978)); t236107; });
}
}
}
return undefined;
}
// function 143513
Value w16398(const Call& c) { (void)c;   Box* end_95386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95381 = c.fn->held_()[1]; const Value f3_95380 = c.fn->held_()[2]; const Value s2_95379 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236349 = end_95386->v; invoke(t236349, NM(3556), SITE(151221), nullptr, uint32_t(0)); });
(void)({ const Value t236350 = g_95381; invoke(t236350, NM(3556), SITE(151222), nullptr, uint32_t(0)); });
(void)({ const Value t236351 = f3_95380; invoke(t236351, NM(3556), SITE(151223), nullptr, uint32_t(0)); });
(void)({ const Value t236352 = s2_95379; invoke(t236352, NM(3556), SITE(151224), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236348) { (void)t236348; 
} }
return undefined;
}
// function 143559
Value w16403(const Call& c) { (void)c;   const Value g_95401 = c.fn->held_()[0]; const Value s2_95400 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236403 = g_95401; invoke(t236403, NM(3556), SITE(151281), nullptr, uint32_t(0)); });
(void)({ const Value t236404 = s2_95400; invoke(t236404, NM(3556), SITE(151282), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236402) { (void)t236402; 
} }
return undefined;
}
// function 143776
Value w16526(const Call& c) { Globals& G = *now_; (void)c;     Value e_95554 = c[0]; 
return Value((({ double t237346 = ({ double t237344 = ({ Value t237341 = ({ const Value t237338 = e_95554; ({ const Value t237339[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237338, NM(395), SITE(151802), t237339, uint32_t(3)); }); }); (num(t237341) * num(({ Value t237340 = get(e_95554, NM(326), SITE(151803)); add(t237340, Value((0.8 * num(get(e_95554, NM(3658), SITE(151804)))))); }))); }); (t237344 * num(({ const Value t237342 = e_95554; ({ const Value t237343[] = {TX(3327), TX(182), TX(52)}; invoke(t237342, NM(53), SITE(151805), t237343, uint32_t(3)); }); }))); }); (t237346 * num(({ const Value t237345[] = {get(e_95554, NM(104), SITE(151806)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t237345, uint32_t(3)); }))); }) * 1.3));
}
// function 144082
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value e_95810 = c[0]; 
return Value(({ double t238983 = ({ double t238981 = ({ Value t238978 = ({ Value t238975 = ({ Value t238973 = get(e_95810, NM(326), SITE(152625)); add(t238973, Value((0.8 * num(get(e_95810, NM(3658), SITE(152626)))))); }); add(t238975, Value((truthy(({ const Value t238974 = get(e_95810, NM(1326), SITE(152628)); truthy(t238974) ? t238974 : Value(less(get(e_95810, NM(103), SITE(152629)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95810, NM(263), SITE(152627)))) : 0.0))); }); (num(t238978) * num(({ const Value t238976 = e_95810; ({ const Value t238977[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t238976, NM(395), SITE(152630), t238977, uint32_t(3)); }); }))); }); (t238981 * num(({ const Value t238979 = e_95810; ({ const Value t238980[] = {TX(3327)}; invoke(t238979, NM(53), SITE(152631), t238980, uint32_t(1)); }); }))); }); (t238983 * num(({ const Value t238982[] = {get(e_95810, NM(104), SITE(152632)), Value(9.0), Value(15.0)}; call(G.up4_4408, undefined, t238982, uint32_t(3)); }))); }));
}
// function 145183
Value w16912(const Call& c) { (void)c;   const Value late3_96305 = c.fn->held_()[0];  Value k2_96321 = c[0]; 
return Value(!equal(k2_96321, element(late3_96305, 0.0)));
}
// drop 145293
Value w16925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96363 = c[0]; Value t241087 = c[1]; if (t241087.undef()) t241087 = Value(0.3); Value s2_96364 = t241087; 
Value i_96365 = ({ const Value t241088 = get(self, NM(1356), SITE(154602)); ({ const Value t241089[] = {v_96363}; invoke(t241088, NM(357), SITE(154603), t241089, uint32_t(1)); }); });
if (less(i_96365, Value(0.0), 3)) {
(void)({ const Value t241090 = get(self, NM(1356), SITE(154604)); ({ const Value t241091[] = {i_96365, Value(1.0)}; invoke(t241090, NM(318), SITE(154605), t241091, uint32_t(2)); }); });
}
(void)({ const bool t241092 = true; set(v_96363, NM(2127), Value(t241092), SITE(154606)); t241092; });
if (truthy(get(v_96363, NM(624), SITE(154607)))) {
{ try {
Value a2_96366 = get(get(self, NM(1986), SITE(154608)), NM(3619), SITE(154609));
(void)({ const Value t241094 = get(get(v_96363, NM(624), SITE(154610)), NM(624), SITE(154611)); ({ const Value t241095[] = {a2_96366}; invoke(t241094, NM(3620), SITE(154612), t241095, uint32_t(1)); }); });
(void)({ const Value t241096 = get(get(v_96363, NM(624), SITE(154613)), NM(624), SITE(154614)); ({ const Value t241097[] = {Value(0.0), a2_96366, Value((num(s2_96364) / 4.0))}; invoke(t241096, NM(3621), SITE(154615), t241097, uint32_t(3)); }); });
(void)({ const Value t241098 = get(v_96363, NM(843), SITE(154616)); ({ const Value t241099[] = {add(a2_96366, Value((num(s2_96364) * 1.3)))}; invoke(t241098, NM(942), SITE(154617), t241099, uint32_t(1)); }); });
}
 catch (Thrown& t241093) { (void)t241093; 
} }
}
return undefined;
}
// reply 146436
Value w17093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96944 = c[0]; Value t242925 = c[1]; if (t242925.undef()) t242925 = Value(0.5); Value chance_96945 = t242925; 
Value l_96946 = ({ const Value t242926 = global(NM(50), SITE(156230)); ({ const Value t242927[] = {get(self, NM(937), SITE(156231))}; invoke(t242926, NM(442), SITE(156232), t242927, uint32_t(1)); }); });
if (((less(lengthOf(l_96946, SITE(156233)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156234)), NM(2281), SITE(156235)))) || ({ Value t242930 = ({ const Value t242928 = self; invoke(t242928, NM(1267), SITE(156236), nullptr, uint32_t(0)); }); less(t242930, Value((num(chance_96945) * num(element(({ Value t242929 = G.CHANCE_4450; element(t242929, get(get(self, NM(179), SITE(156237)), NM(2281), SITE(156238))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_96947 = get(self, NM(2157), SITE(156239)); Value who4_96948 = (equal(get(self, NM(907), SITE(156240)), o_96947) ? TX(1766) : o_96947); Value c2_96949 = ({ const Value t242931 = self; ({ const Value t242932[] = {who4_96948, g_96944}; invoke(t242931, NM(917), SITE(156241), t242932, uint32_t(2)); }); });
return (truthy(c2_96949) ? ({ const Value t242933 = self; ({ const Value t242934[] = {listed({Value(0.18), c2_96949}), Value(false), who4_96948}; invoke(t242933, NM(888), SITE(156242), t242934, uint32_t(3)); }); }) : Value(false));
}
// function 148006
Value w17232(const Call& c) { (void)c;   const Value w_97652 = c.fn->held_()[0];  Value v_97653 = c[0]; Value i_97654 = c[1]; 
return Value(Jmax(num(v_97653), num(element(w_97652, i_97654))));
}
// function 148092
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97686 = c.fn->held_()[0]; const Value I2_97738 = c.fn->held_()[1]; const double w_97737 = num(c.fn->held_()[2]); const Value now4_97703 = c.fn->held_()[3]; const double W1_97739 = num(c.fn->held_()[4]); const double H1_97740 = num(c.fn->held_()[5]);  Value px3_97744 = c[0]; Value py2_97745 = c[1]; Value k__97746 = c[2]; Value die2_97747 = c[3]; 
return ({ const Value t245397 = c2_97686; ({ const Value t245398[] = {I2_97738, Value((num(k__97746) * w_97737)), Value(((f3815(now4_97703, die2_97747, ({ const Value t245399 = get(self, NM(1102), SITE(158347)); truthy(t245399) ? t245399 : Value(0.0); })) * 2.0) * w_97737)), Value(w_97737), Value((2.0 * w_97737)), Value((num(px3_97744) - (W1_97739 / 2.0))), Value((num(py2_97745) - H1_97740)), Value(W1_97739), Value(H1_97740)}; invoke(t245397, NM(46), SITE(158348), t245398, uint32_t(9)); }); });
}
// tone3 148204
Value f17260(Value q2_97851, double e_97852, Value k_97853, Value t_97854, Value I2_97829, Value hz_97823, Value L3_97811, Value lit6_97814, double warm15_97826, Value cover3_97824, Value snow2_97817, Value here3_97812) { Globals& G = *now_; 
Value id_97855 = add(Value(({ double t245631 = ((({ double t245630 = ({ double t245629 = double(int32_t(u32(num(element(q2_97851, 0.0))) << (u32(16.0) & 31))); double(i32(t245629) | i32(double(int32_t(u32(num(element(q2_97851, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245630) | i32(num(element(q2_97851, 2.0)))); }) * 32.0) + (e_97852 * 4.0)); (t245631 + (equal(k_97853, Value(2.0)) ? 2.0 : 0.0)); })), t_97854);
Value v_97856 = ({ const Value t245632 = I2_97829; ({ const Value t245633[] = {id_97855}; invoke(t245632, NM(176), SITE(158540), t245633, uint32_t(1)); }); });
if (({ Value t245634 = v_97856; equal(t245634, ({ 0.0; undefined; })); })) {
{
Value far8_97857 = f17258(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97852), here3_97812); Value own8_97858 = (equal(k_97853, Value(2.0)) ? ({ const Value t245635[] = {({ const Value t245636 = L3_97811; ({ const Value t245637[] = {((less(element(q2_97851, 0.0), Value(200.0), 1) && less(element(q2_97851, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245638[] = {q2_97851, Value(0.8)}; call(G.dim11_4486, undefined, t245638, uint32_t(2)); }))}; invoke(t245636, NM(267), SITE(158541), t245637, uint32_t(1)); }); }), q2_97851, lit6_97814}; call(G.mixc2_1626, undefined, t245635, uint32_t(3)); }) : ({ const Value t245639[] = {({ const Value t245640 = L3_97811; ({ const Value t245641[] = {q2_97851}; invoke(t245640, NM(267), SITE(158542), t245641, uint32_t(1)); }); }), q2_97851, Value((warm15_97826 * num(lit6_97814)))}; call(G.mixc2_1626, undefined, t245639, uint32_t(3)); }));
(void)({ const Value t245642 = I2_97829; ({ const Value t245643[] = {id_97855, (v_97856 = ({ const Value t245644[] = {({ const Value t245645[] = {(truthy(({ const Value t245647 = t_97854; !truthy(t245647) ? t245647 : Value(less(cover3_97824, Value(0.02), 1)); })) ? ({ const Value t245646[] = {own8_97858, snow2_97817, Value((0.88 * num(cover3_97824)))}; call(G.mixc2_1626, undefined, t245646, uint32_t(3)); }) : own8_97858), get(L3_97811, NM(274), SITE(158543)), Value((num(far8_97857) * (equal(k_97853, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1626, undefined, t245645, uint32_t(3)); })}; call(G.css2_1625, undefined, t245644, uint32_t(1)); }))}; invoke(t245642, NM(179), SITE(158544), t245643, uint32_t(2)); }); });
}
}
return v_97856;
}
// out 149522
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247237 = ({ Value t247235; t247235 = ({ const Value t247236 = get(self, NM(871), SITE(160186)); if (t247236.none()) goto L247234; get(t247236, NM(1732), SITE(160187)); }); L247234: t247235; }); truthy(t247237) ? t247237 : null; });
}
// function 149941
Value w17429(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98700 = c[0]; Value v_98701 = c[1]; 
return ({ const Value t248261 = get(self, NM(3520), SITE(161552)); ({ const Value t248262[] = {TX(2725), made(SHAPE(1048), {k_98700, v_98701})}; invoke(t248261, NM(2313), SITE(161553), t248262, uint32_t(2)); }); });
}
// wide_ 150128
Value f17455(Value q2_98801, Value x_98628) { 
return ({ double t248413 = (truthy(element(q2_98801, 4.0)) ? 16.0 : 0.0); add(Value(t248413), get(({ const Value t248411 = x_98628; ({ const Value t248412[] = {element(q2_98801, 1.0)}; invoke(t248411, NM(26), SITE(161643), t248412, uint32_t(1)); }); }), NM(27), SITE(161644))); });
}
// log 151562
Value w17577(const Call& c) { (void)c;     Value x_99067 = c[0]; Value k_99068 = c[1]; 
return (equal(k_99068, TX(3223)) ? TX(14483) : TX(14484));
}
// ask 151633
Value w17598(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13443), TX(14555), TX(14556)}), listed({TX(7978), TX(14557), TX(14558)})})});
}
// then 151732
Value w17628(const Call& c) { (void)c;     Value x_99111 = c[0]; Value k_99112 = c[1]; 
return (equal(k_99112, TX(2950)) ? listed({listed({TX(2), TX(14689)}), listed({TX(1392), TX(14674)}), listed({TX(2953), TX(14690), TX(14560)}), listed({TX(2953), TX(14691), TX(14560)}), listed({TX(2), TX(14692)})}) : ({ Arr* t249201 = array(5); spread(t249201, (equal(k_99112, TX(3328)) ? listed({listed({TX(2953), TX(14693), TX(14694)})}) : listed({listed({TX(2), TX(14695)})}))); t249201->push(listed({TX(1392), TX(14696)})); t249201->push(listed({TX(2), TX(14697)})); t249201->push(listed({TX(2), TX(14698), TX(14699)})); spread(t249201, (truthy(get(get(x_99111, NM(181), SITE(162336)), NM(74), SITE(162337))) ? listed({listed({TX(1392), TX(14700)}), listed({TX(2), TX(14701)}), listed({TX(2), TX(14702)}), listed({TX(1392), TX(14703)}), listed({TX(2953), TX(14704), TX(14705)}), listed({TX(2), TX(14706)})}) : listed({listed({TX(1392), TX(14700)}), listed({TX(2), TX(14707)}), listed({TX(1392), TX(14708)}), listed({TX(2), TX(14709)}), listed({TX(1392), TX(14710)}), listed({TX(2953), TX(14711), TX(2057)}), listed({TX(2), TX(14712)})}))); Value{t249201}; }));
}
// with 151944
Value w17700(const Call& c) { (void)c;      
return made(SHAPE(2442), {TX(14950)});
}
// coatOf 152886
Value w17888(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99432 = c[0]; 
return ({ const Value t249537 = get(c2_99432, NM(1019), SITE(162733)); !t249537.none() ? t249537 : ({ const Value t249536[] = {Value(7.0), get(c2_99432, NM(110), SITE(162734)), get(c2_99432, NM(49), SITE(162735))}; call(G.coatFor_4688, undefined, t249536, uint32_t(3)); }); });
}
// function 152951
Value w17914(const Call& c) { (void)c;   const Value ground5_99485 = c.fn->held_()[0];  Value q2_99491 = c[0]; 
return Value(equal(({ const Value t249661 = get(q2_99491, NM(236), SITE(162822)); truthy(t249661) ? t249661 : TX(2); }), ground5_99485));
}
// text 153515
Value w18058(const Call& c) { (void)c;      
return TX(15408);
}
// function 153860
Value w18124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99790 = c.fn->held_()[0]; const Value c2_99792 = c.fn->held_()[1];  Value x_99796 = c[0]; 
return ({ const Value t250429[] = {s2_99790, c2_99792, x_99796}; call(G.spell2_4743, undefined, t250429, uint32_t(3)); });
}
// tyres 153896
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99809 = c[0]; Value id_99810 = c[1]; Value kind3_99811 = c[2]; 
(void)({ const Value t250482[] = {s2_99809}; call(G.free2_4787, undefined, t250482, uint32_t(1)); });
Value c2_99812 = ({ const Value t250483[] = {s2_99809, id_99810}; call(G.own7_4714, undefined, t250483, uint32_t(2)); }); Value t_99813 = element(G.TYRES2_4629, kind3_99811); Value p_99814 = ({ const Value t250484[] = {get(c2_99812, NM(110), SITE(163446)), kind3_99811, get(get(c2_99812, NM(531), SITE(163447)), NM(299), SITE(163448))}; call(G.tyrePrice_4792, undefined, t250484, uint32_t(3)); });
(void)({ const Value t250485[] = {({ const Value t250489 = c2_99812; !truthy(t250489) ? t250489 : ({ const Value t250487 = ({ const Value t250486[] = {get(c2_99812, NM(110), SITE(163449))}; call(G.kindsFor_4631, undefined, t250486, uint32_t(1)); }); ({ const Value t250488[] = {kind3_99811}; invoke(t250487, NM(277), SITE(163450), t250488, uint32_t(1)); }); }); }), TX(15485)}; call(G.need2_4786, undefined, t250485, uint32_t(2)); });
(void)({ const Value t250490[] = {s2_99809, p_99814}; call(G.cash_4789, undefined, t250490, uint32_t(2)); });
(void)f4979(s2_99809, Value((-num(p_99814))), TX(3087));
if (less(get(get(c2_99812, NM(1693), SITE(163451)), NM(12), SITE(163452)), Value(12.0), 1)) {
(void)({ const Value t250494 = ({ const Value t250492 = ({ Arr* t250491 = array(2); spread(t250491, get(c2_99812, NM(868), SITE(163453))); t250491->push(get(c2_99812, NM(1693), SITE(163454))); Value{t250491}; }); ({ const Value t250493[] = {Value((-2.0))}; invoke(t250492, NM(211), SITE(163455), t250493, uint32_t(1)); }); }); set(c2_99812, NM(868), t250494, SITE(163456)); t250494; });
}
(void)({ const Value t250495 = made(SHAPE(749), {kind3_99811, Value(100.0)}); set(c2_99812, NM(1693), t250495, SITE(163457)); t250495; });
return undefined;
}
// bottle 153962
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99839 = c[0]; Value id_99840 = c[1]; 
(void)({ const Value t250586[] = {s2_99839}; call(G.free2_4787, undefined, t250586, uint32_t(1)); });
Value c2_99841 = ({ const Value t250587[] = {s2_99839, id_99840}; call(G.own7_4714, undefined, t250587, uint32_t(2)); });
(void)({ const Value t250588[] = {({ const Value t250592 = ({ Value t250590; t250590 = get(({ const Value t250591 = c2_99841; if (t250591.none()) goto L250589; get(t250591, NM(531), SITE(163515)); }), NM(2046), SITE(163516)); L250589: t250590; }); !truthy(t250592) ? t250592 : Value(less(get(c2_99841, NM(673), SITE(163517)), Value(5.0), 0)); }), TX(15501)}; call(G.need2_4786, undefined, t250588, uint32_t(2)); });
(void)({ const Value t250593[] = {s2_99839, Value(90.0)}; call(G.cash_4789, undefined, t250593, uint32_t(2)); });
(void)f4979(s2_99839, Value((-90.0)), TX(2912));
(void)({ const double t250594 = 5.0; set(c2_99841, NM(673), Value(t250594), SITE(163518)); t250594; });
return undefined;
}
// function 154151
Value w18156(const Call& c) { (void)c;   const Value c2_99902 = c.fn->held_()[0];  Value x_99905 = c[0]; 
return Value(!equal(x_99905, c2_99902));
}
// tyrePrice 154433
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value i_99979 = c[0]; Value k_99980 = c[1]; Value wide4_99981 = c[2]; 
return ({ const Value t251226[] = {Value(({ double t251230 = ({ double t251229 = ({ Value t251227 = get(element(G.CARS4_4610, i_99979), NM(747), SITE(164014)); (num(t251227) * num(get(element(G.TYRES2_4629, k_99980), NM(477), SITE(164015)))); }); (t251229 / num(get(({ Value t251228 = G.TYRES2_4629; element(t251228, get(element(G.CARS4_4610, i_99979), NM(94), SITE(164016))); }), NM(477), SITE(164017)))); }); (t251230 * (truthy(wide4_99981) ? 1.2 : 1.0)); }))}; call(G.round52_4600, undefined, t251226, uint32_t(1)); });
}
// loanSizes 154453
Value w18199(const Call& c) { (void)c;     Value s2_100004 = c[0]; 
return ({ const Value t251270 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251271[] = {Value(function(w18200, "", 1, {s2_100004}, 2))}; invoke(t251270, NM(52), SITE(164050), t251271, uint32_t(1)); }); });
}
// function 155666
Value w18304(const Call& c) { Globals& G = *now_; (void)c;     Value x_100241 = c[0]; 
return get(({ Value t252122 = G.FAULTS_4632; element(t252122, get(x_100241, NM(181), SITE(164929))); }), NM(905), SITE(164930));
}
// function 155701
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value t_100306 = c[0]; Value n3_100307 = c[1]; 
return ({ const Value t252535[] = {glue({({ const Value t252536[] = {get(c2_100279, NM(110), SITE(165315)), get(t_100306, NM(56), SITE(165316))}; call(G.tyreName_4630, undefined, t252536, uint32_t(2)); }), TX(16012)}), listed({TX(2735), get(c2_100279, NM(49), SITE(165317)), n3_100307}), made(SHAPE(706), {glue({Value(Jround(num(get(t_100306, NM(12), SITE(165318))))), TX(16013)})})}; call(G.ch_4856, undefined, t252535, uint32_t(3)); });
}
// function 157257
Value w18582(const Call& c) { (void)c;     Value c2_100869 = c[0]; 
return ({ const Value t254133 = get(c2_100869, NM(1490), SITE(167130)); ({ const Value t254134[] = {get(c2_100869, NM(7), SITE(167131))}; invoke(t254133, NM(3102), SITE(167132), t254134, uint32_t(1)); }); });
}
// kettle 157413
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4967;
}
// cat2 157747
Value w18674(const Call& c) { (void)c;     Value p_101021 = c[0]; Value t_101022 = c[1]; Value t254512 = c[2]; if (t254512.undef()) t254512 = Value(object()); Value s2_101023 = t254512; 
Value f3_101024 = TX(16286); Value d_101025 = TX(16287); double br_101026 = (std::sin((num(t_101022) * 1.7)) * 0.006); double ear_101027 = ((Jmod(num(t_101022), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101023, NM(766), SITE(167375)))) {
{
(void)({ const Value t254513 = p_101021; ({ const Value t254514[] = {glue({TX(16288), Value((0.06 + (0.03 * std::sin((num(t_101022) * 1.6)))))}), Value(0.0), f3_101024, Value(0.035)}; invoke(t254513, NM(217), SITE(167376), t254514, uint32_t(4)); }); });
(void)({ const Value t254515 = p_101021; ({ const Value t254516[] = {TX(16289), f3_101024}; invoke(t254515, NM(217), SITE(167377), t254516, uint32_t(2)); }); });
(void)({ const Value t254517 = p_101021; ({ const Value t254518[] = {Value((-0.03)), Value(0.34), Value(function(w18675, "", 1, {t_101022, f3_101024, d_101025, Value(ear_101027)}, 2))}; invoke(t254517, NM(431), SITE(167378), t254518, uint32_t(3)); }); });
(void)({ const Value t254519 = p_101021; ({ const Value t254520[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16290), Value(0.0)}; invoke(t254519, NM(126), SITE(167379), t254520, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254521 = p_101021; ({ const Value t254522[] = {glue({TX(16291), Value((0.2 + br_101026)), TX(3727), Value((0.25 + br_101026)), TX(16292)}), f3_101024}; invoke(t254521, NM(217), SITE(167380), t254522, uint32_t(2)); }); });
for (Walk t254523(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254523.next();) { const Value t254524 = listOf(t254523.now()); Value a2_101029 = element(t254524, 0.0); Value b_101030 = element(t254524, 1.0);
(void)({ const Value t254525 = p_101021; ({ const Value t254526[] = {listed({listed({a2_101029, add(b_101030, Value(br_101026))}), listed({add(a2_101029, Value(0.015)), Value((num(b_101030) - 0.07))})}), d_101025, Value(0.014)}; invoke(t254525, NM(183), SITE(167381), t254526, uint32_t(3)); }); });
}
(void)({ const Value t254527 = p_101021; ({ const Value t254528[] = {glue({TX(16293), Value(((-0.02) + (truthy(get(s2_101023, NM(2209), SITE(167382))) ? (0.02 * std::sin((num(t_101022) * 9.0))) : 0.0))), TX(16294)}), Value(0.0), f3_101024, Value(0.045)}; invoke(t254527, NM(217), SITE(167383), t254528, uint32_t(4)); }); });
(void)({ const Value t254529 = p_101021; ({ const Value t254530[] = {TX(16295), Value(0.0), TX(16290), Value(0.045)}; invoke(t254529, NM(217), SITE(167384), t254530, uint32_t(4)); }); });
(void)({ const Value t254531 = p_101021; ({ const Value t254532[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101023, NM(632), SITE(167385))) ? 0.07 : 0.0))), Value(function(w18676, "", 1, {t_101022, f3_101024, d_101025, s2_101023, Value(ear_101027)}, 2))}; invoke(t254531, NM(431), SITE(167386), t254532, uint32_t(3)); }); });
return undefined;
}
// function 158477
Value w18759(const Call& c) { (void)c;   const Value x_101280 = c.fn->held_()[0]; const Value t_101282 = c.fn->held_()[1];  Value p_101283 = c[0]; 
(void)({ const Value t255088 = p_101283; ({ const Value t255089[] = {add(x_101280, Value(0.3)), Value(1.36), Value(function(w18760, "", 1, {t_101282}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255088, NM(431), SITE(167815), t255089, uint32_t(5)); }); });
(void)({ const Value t255090 = p_101283; ({ const Value t255091[] = {add(x_101280, Value(0.52)), Value(1.02), Value(function(w18761, "", 1, {}, 2))}; invoke(t255090, NM(431), SITE(167816), t255091, uint32_t(3)); }); });
(void)({ const Value t255092 = p_101283; ({ const Value t255093[] = {listed({listed({add(x_101280, Value(0.54)), Value(1.36)}), listed({add(x_101280, Value(0.54)), Value(1.12)})}), TX(16362), Value(0.012)}; invoke(t255092, NM(183), SITE(167817), t255093, uint32_t(3)); }); });
return undefined;
}
// function 159099
Value w18874(const Call& c) { (void)c;     Value p_101444 = c[0]; 
return ({ const Value t255570 = p_101444; ({ const Value t255571[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16400), Value(0.0)}; invoke(t255570, NM(216), SITE(168196), t255571, uint32_t(6)); }); });
}
// function 160141
Value w19027(const Call& c) { (void)c;      
return Value(1.0);
}
// long2 162187
Value w19198(const Call& c) { (void)c;     Value w_102293 = restArgs(c, 0); 
return ({ const Value t257753 = global(NM(14), SITE(169621)); ({ Arr* t257754 = array(1); spread(t257754, ({ const Value t257755 = w_102293; ({ const Value t257756[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t257755, NM(16), SITE(169622), t257756, uint32_t(1)); }); })); const Value t257754r = invoke(t257753, NM(288), SITE(169623), t257754->a, uint32_t(t257754->n)); keep(t257754); t257754r; }); });
}
// function 163021
Value w19371(const Call& c) { (void)c;   const Value c2_102720 = c.fn->held_()[0]; const Value b_102737 = c.fn->held_()[1];  Value ok2_102738 = c[0]; Value no_102739 = c[1]; 
Value p_102740 = ({ const Value t258950 = c2_102720; ({ const Value t258951[] = {b_102737, ok2_102738, no_102739}; invoke(t258950, NM(3640), SITE(170634), t258951, uint32_t(3)); }); });
(void)({ Value t258953; t258953 = ({ const Value t258954 = p_102740; if (t258954.none()) goto L258952; const Value t258955 = get(t258954, NM(1217), SITE(170635)); if (t258955.none()) goto L258952; ({ const Value t258956[] = {ok2_102738, no_102739}; call(t258955, t258954, t258956, uint32_t(2)); }); }); L258952: t258953; });
return undefined;
}
// function 163532
Value w19442(const Call& c) { (void)c;   const Value V3_102925 = c.fn->held_()[0];  Value q2_102928 = c[0]; 
return made(SHAPE(2573), {get(q2_102928, NM(49), SITE(171457)), ({ const Value t259780 = V3_102925; ({ const Value t259781[] = {get(q2_102928, NM(7), SITE(171458))}; invoke(t259780, NM(83), SITE(171459), t259781, uint32_t(1)); }); }), Value(({ Value t259784 = get(V3_102925, NM(88), SITE(171460)); (num(t259784) - ({ Value t259783 = ({ Value t259782 = get(q2_102928, NM(8), SITE(171461)); add(t259782, get(q2_102928, NM(182), SITE(171462))); }); (num(t259783) * num(get(V3_102925, NM(135), SITE(171463)))); })); })), Value(({ Value t259785 = get(q2_102928, NM(4), SITE(171464)); (num(t259785) * num(get(V3_102925, NM(135), SITE(171465)))); })), Value(({ Value t259786 = get(q2_102928, NM(182), SITE(171466)); (num(t259786) * num(get(V3_102925, NM(135), SITE(171467)))); }))});
}
// function 163995
Value w19533(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103206 = c.fn->held_()[0];  Value r_103207 = c[0]; 
return glue({TX(16760), r_103207, TX(13898), Value(equal(r_103207, now4_103206)), TX(13916), (truthy(({ const Value t260701 = get(self, NM(975), SITE(172374)); !truthy(t260701) ? t260701 : Value(!equal(r_103207, get(self, NM(975), SITE(172375)))); })) ? TX(13917) : TX(2)), TX(16761), element(G.ROOM12_5212, r_103207), TX(4791), element(G.SHORT5_5213, r_103207), TX(4834)});
}
// haggle 164397
Value w19603(const Call& c) { Globals& G = *now_; (void)c;     Value d_103393 = c[0]; 
return made(SHAPE(2606), {({ Value t261086 = made(SHAPE(1001), {TX(16800), TX(16801), TX(16802), TX(16803)}); element(t261086, get(d_103393, NM(75), SITE(172722))); }), listed({({ const Value t261087[] = {d_103393, Value(function(w19604, "", 1, {d_103393}, 2)), Value(15.6)}; call(G.scene2_5240, undefined, t261087, uint32_t(3)); })})});
}
// dataOf 164401
Value w19609(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103399 = c[0]; Value l_103400 = c[1]; Value coat3_103401 = c[2]; 
return made(SHAPE(2684), {get(l_103400, NM(49), SITE(172728)), get(get(l_103400, NM(928), SITE(172729)), NM(110), SITE(172730)), ({ const Value t261089[] = {get(l_103400, NM(928), SITE(172731))}; call(coat3_103401, undefined, t261089, uint32_t(1)); }), ({ const Value t261090[] = {get(l_103400, NM(100), SITE(172732))}; call(G.sellerOf_4767, undefined, t261090, uint32_t(1)); }), ({ const Value t261091[] = {get(l_103400, NM(928), SITE(172733))}; call(G.marks4_5229, undefined, t261091, uint32_t(1)); }), get(s2_103399, NM(1895), SITE(172734)), ({ double t261092 = ((num(get(s2_103399, NM(395), SITE(172735))) - 1.0) * 20.0); add(Value(t261092), get(s2_103399, NM(1895), SITE(172736))); })});
}
// function 164585
Value w19625(const Call& c) { Globals& G = *now_; (void)c;   const double w_103451 = num(c.fn->held_()[0]); const double l_103450 = num(c.fn->held_()[1]);  Value p3_103452 = c[0]; 
return ({ const Value t261212 = p3_103452; ({ const Value t261213[] = {Value(0.0), Value(((-w_103451) / 2.0)), Value(l_103450), Value(w_103451), TX(4135), G.INK15_5252, Value((w_103451 / 2.0))}; invoke(t261212, NM(126), SITE(172797), t261213, uint32_t(7)); }); });
}
// place7 165238
Value w19723(const Call& c) { (void)c;     Value d_103825 = c[0]; 
Box* a2_103826 = box(Value(0.0));
return ({ const Value t262078 = ({ const Value t262076 = get(d_103825, NM(1727), SITE(173324)); ({ const Value t262077[] = {Value(0.0), Value(5.0)}; invoke(t262076, NM(211), SITE(173325), t262077, uint32_t(2)); }); }); ({ const Value t262079[] = {Value(function(w19724, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103826), 0)}, 2))}; invoke(t262078, NM(16), SITE(173326), t262079, uint32_t(1)); }); });
}
// on 165306
Value w19736(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103873 = c[0]; Value n3_103874 = c[1]; 
return Value(({ Value t262214 = ({ const Value t262212[] = {get(c2_103873, NM(122), SITE(173412)), element(G.LOTS3_5317, n3_103874), add(element(G.LOTS3_5317, n3_103874), Value(0.16))}; call(G.st_5283, undefined, t262212, uint32_t(3)); }); (num(t262214) * (0.8 + (0.2 * num(({ const Value t262213[] = {get(c2_103873, NM(122), SITE(173413)), add(element(G.LOTS3_5317, n3_103874), Value(0.1)), add(element(G.LOTS3_5317, n3_103874), Value(1.3))}; call(G.st_5283, undefined, t262213, uint32_t(3)); }))))); }));
}
// function 166835
Value w19929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104659 = c.fn->held_()[0];  Value p3_104661 = c[0]; 
(void)({ const Value t264409 = p3_104661; ({ const Value t264410[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264411 = p3_104661; ({ const Value t264412[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17184)}), listed({Value(0.36), TX(17185)}), listed({Value(0.37), TX(17186)}), listed({Value(1.0), TX(17187)})}; invoke(t264411, NM(236), SITE(175197), t264412, uint32_t(8)); }); }), Value(0.0)}; invoke(t264409, NM(126), SITE(175198), t264410, uint32_t(6)); }); });
(void)({ const Value t264413 = p3_104661; ({ const Value t264414[] = {Value(0.045), Value(0.062), Value(0.02), TX(17188), Value(0.0)}; invoke(t264413, NM(112), SITE(175199), t264414, uint32_t(5)); }); });
(void)({ const Value t264415 = p3_104661; ({ const Value t264416[] = {Value(0.062), Value(0.058), Value(0.017), TX(17189), Value(0.0)}; invoke(t264415, NM(112), SITE(175200), t264416, uint32_t(5)); }); });
(void)({ const Value t264417 = p3_104661; ({ const Value t264418[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17190), Value(0.0)}; invoke(t264417, NM(112), SITE(175201), t264418, uint32_t(5)); }); });
(void)({ const Value t264419 = p3_104661; ({ const Value t264420[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17191), Value(0.0)}; invoke(t264419, NM(126), SITE(175202), t264420, uint32_t(6)); }); });
if (truthy(q2_104659)) {
{
double s2_104662 = 0.031; double big3_104663 = 60.0; Value c2_104664 = ({ const Value t264421 = global(NM(5), SITE(175203)); ({ const Value t264422[] = {TX(18)}; invoke(t264421, NM(39), SITE(175204), t264422, uint32_t(1)); }); });
(void)({ const double t264423 = (5.4 * big3_104663); set(c2_104664, NM(27), Value(t264423), SITE(175205)); t264423; });
(void)({ const double t264424 = (2.6 * big3_104663); set(c2_104664, NM(40), Value(t264424), SITE(175206)); t264424; });
Value o_104665 = ({ const Value t264425[] = {({ const Value t264426 = c2_104664; ({ const Value t264427[] = {TX(19)}; invoke(t264426, NM(41), SITE(175207), t264427, uint32_t(1)); }); }), Value(big3_104663)}; construct(G.Pen6_5359, t264425, uint32_t(2)); });
{ try {
(void)({ const Value t264429 = o_104665; ({ const Value t264430[] = {Value((num(get(c2_104664, NM(27), SITE(175208))) * 0.1)), Value((num(get(c2_104664, NM(40), SITE(175209))) * 0.86)), Value(function(w19930, "", 1, {q2_104659}, 2))}; invoke(t264429, NM(53), SITE(175210), t264430, uint32_t(3)); }); });
(void)({ const Value t264431 = get(p3_104661, NM(7), SITE(175211)); ({ const Value t264432[] = {get(get(p3_104661, NM(7), SITE(175212)), NM(1495), SITE(175213)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264431, NM(46), SITE(175214), t264432, uint32_t(5)); }); });
}
 catch (Thrown& t264428) { (void)t264428; 
} }
(void)({ const Value t264433 = get(p3_104661, NM(7), SITE(175215)); invoke(t264433, NM(31), SITE(175216), nullptr, uint32_t(0)); });
(void)({ const Value t264434 = get(p3_104661, NM(7), SITE(175217)); ({ const Value t264435[] = {Value(1.0), Value((-1.0))}; invoke(t264434, NM(155), SITE(175218), t264435, uint32_t(2)); }); });
(void)({ const Value t264436 = get(p3_104661, NM(7), SITE(175219)); ({ const Value t264437[] = {c2_104664, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104662)))), Value((5.4 * s2_104662)), Value((2.6 * s2_104662))}; invoke(t264436, NM(46), SITE(175220), t264437, uint32_t(5)); }); });
(void)({ const Value t264438 = get(p3_104661, NM(7), SITE(175221)); invoke(t264438, NM(38), SITE(175222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167856
Value w20073(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105255 = num(c.fn->held_()[0]); const Value how_105249 = c.fn->held_()[1]; const Value t_105248 = c.fn->held_()[2];  Value p2_105256 = c[0]; 
return ({ const Value t265857[] = {p2_105256, Value(a2_105255), element(how_105249, 2.0), made(SHAPE(2734), {t_105248, element(how_105249, 3.0), (less(t_105248, Value(3.0), 0) ? TX(61) : ({ const Value t265858 = element(how_105249, 4.0); truthy(t265858) ? t265858 : TX(58); }))})}; call(G.man2_5418, undefined, t265857, uint32_t(4)); });
}
// function 168474
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105526 = c[0]; 
{ double i_105527 = 0.0;
for (; (i_105527 < 2.0); (i_105527 = (i_105527 + 1.0))) {
(void)({ const Value t266638 = p2_105526; ({ const Value t266639[] = {Value((-0.05)), Value((0.008 * i_105527)), Value(0.1), Value(0.01), TX(17463), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t266638, NM(126), SITE(176270), t266639, uint32_t(8)); }); });
} }
return undefined;
}
// pick5 168688
Value w20210(const Call& c) { (void)c;     Value d_105608 = c[0]; 
return (equal(get(d_105608, NM(135), SITE(176372)), TX(2756)) ? add(TX(2756), ({ const Value t266894 = get(d_105608, NM(80), SITE(176370)); truthy(t266894) ? t266894 : TX(204); })) : get(d_105608, NM(135), SITE(176371)));
}
// function 169110
Value w20247(const Call& c) { (void)c;   const Value a2_105766 = c.fn->held_()[0]; const Value h4_105769 = c.fn->held_()[1]; const Value b_105767 = c.fn->held_()[2]; const Value y_105768 = c.fn->held_()[3];  Value p2_105771 = c[0]; 
(void)({ const Value t267168 = TX(17551); set(get(p2_105771, NM(7), SITE(176576)), NM(158), t267168, SITE(176577)); t267168; });
(void)({ Value t267172 = get(p2_105771, NM(7), SITE(176579)); ({ const Value t267171 = ({ const Value t267169 = p2_105771; ({ const Value t267170[] = {Value(0.008)}; invoke(t267169, NM(4), SITE(176578), t267170, uint32_t(1)); }); }); set(t267172, NM(162), t267171, SITE(176580)); t267171; }); });
(void)({ const Value t267173 = get(p2_105771, NM(7), SITE(176581)); invoke(t267173, NM(159), SITE(176582), nullptr, uint32_t(0)); });
{ double x_105772 = (num(a2_105766) - num(h4_105769));
for (; less(Value(x_105772), b_105767, 0); (void)(x_105772 = (x_105772 + 0.11))) {
{
(void)({ const Value t267175 = get(p2_105771, NM(7), SITE(176583)); ({ const Value t267176[] = {Value(x_105772), y_105768}; invoke(t267175, NM(166), SITE(176584), t267176, uint32_t(2)); }); });
(void)({ const Value t267177 = get(p2_105771, NM(7), SITE(176585)); ({ const Value t267178[] = {add(Value(x_105772), h4_105769), add(y_105768, h4_105769)}; invoke(t267177, NM(165), SITE(176586), t267178, uint32_t(2)); }); });
(void)({ const Value t267179 = get(p2_105771, NM(7), SITE(176587)); ({ const Value t267180[] = {add(Value(x_105772), h4_105769), y_105768}; invoke(t267179, NM(166), SITE(176588), t267180, uint32_t(2)); }); });
(void)({ const Value t267181 = get(p2_105771, NM(7), SITE(176589)); ({ const Value t267182[] = {Value(x_105772), add(y_105768, h4_105769)}; invoke(t267181, NM(165), SITE(176590), t267182, uint32_t(2)); }); });
}
} }
(void)({ const Value t267183 = get(p2_105771, NM(7), SITE(176591)); invoke(t267183, NM(163), SITE(176592), nullptr, uint32_t(0)); });
return undefined;
}
// KITCHEN 169221
Value w20268(const Call& c) { (void)c;     Value t267363 = c[0]; if (t267363.undef()) t267363 = Value(object()); const Value t267364 = t267363; needObject(t267364); Value stop2_105877 = get(t267364, NM(942), SITE(176672)); Value morning_105878 = get(t267364, NM(4009), SITE(176673)); 
return made(SHAPE(2764), {(truthy(morning_105878) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105878) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105878) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105877) ? listed({listed({Value(1.4), TX(4392), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4401), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4401), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4401), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4401), Value((-18.0)), Value(0.7)})})), Value(function(w20269, "back", 3, {morning_105878, stop2_105877}, 2)), Value(function(w20272, "live", 3, {stop2_105877, morning_105878}, 2)), (truthy(morning_105878) ? null : Value(function(w20275, "", 1, {}, 2)))});
}
// function 170225
Value w20443(const Call& c) { (void)c;   const Value p_106285 = c.fn->held_()[0]; const Value C5_106290 = c.fn->held_()[1]; const Value q3_106287 = c.fn->held_()[2]; const Value t_106286 = c.fn->held_()[3]; const Value back5_106288 = c.fn->held_()[4];  Value who4_106293 = c[0]; Value i_106294 = c[1]; 
(void)({ const Value t268782 = p_106285; ({ const Value t268783[] = {Value((num(f20442(i_106294, back5_106288)) - 0.03)), Value(0.16), Value(function(w20444, "", 1, {i_106294, C5_106290}, 2))}; invoke(t268782, NM(431), SITE(177303), t268783, uint32_t(3)); }); });
(void)({ const Value t268784 = q3_106287; ({ const Value t268785[] = {p_106285, t_106286, who4_106293, f20442(i_106294, back5_106288), ({ Obj* t268786 = object(6); t268786->put(NM(114), Value((truthy(Jmod(num(i_106294), 2.0)) ? (-1.0) : 1.0))); t268786->put(NM(538), Value(1.0)); t268786->put(NM(113), ({ Value t268787 = listed({TX(1009), TX(1166), TX(1010)}); element(t268787, Jmod(num(i_106294), 3.0)); })); copyInto(t268786, (truthy(Jmod(num(i_106294), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268786->put(NM(1679), Value(1.0)); t268786->put(NM(315), Value(0.0)); Value{t268786}; }), Value(0.16)}; invoke(t268784, NM(1971), SITE(177304), t268785, uint32_t(6)); }); });
return undefined;
}
// function 170440
Value w20479(const Call& c) { (void)c;     Value p2_106414 = c[0]; 
(void)({ const Value t269001 = p2_106414; ({ const Value t269002[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(825), {Value(0.0), Value(1.0)})}; invoke(t269001, NM(928), SITE(177416), t269002, uint32_t(5)); }); });
(void)({ const Value t269003 = p2_106414; ({ const Value t269004[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269003, NM(314), SITE(177417), t269004, uint32_t(5)); }); });
return undefined;
}
// over 170487
Value w20490(const Call& c) { (void)c;     Value p_106446 = c[0]; 
return ({ const Value t269075 = p_106446; ({ const Value t269076[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269075, NM(314), SITE(177447), t269076, uint32_t(5)); }); });
}
// function 171063
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value p_106828 = c[0]; Value w_106829 = c[1]; Value h4_106830 = c[2]; 
(void)({ const Value t270019[] = {p_106828, w_106829, h4_106830, made(SHAPE(2848), {Value(0.46), listed({TX(18032), TX(18033)}), listed({TX(18034), TX(18035)}), TX(18036), TX(18037), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5514, undefined, t270019, uint32_t(4)); });
(void)({ const Value t270020 = p_106828; ({ const Value t270021[] = {Value((-0.1)), Value((num(h4_106830) * 0.9)), add(w_106829, Value(0.2)), Value((num(h4_106830) * 0.2)), TX(17901), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270020, NM(126), SITE(177881), t270021, uint32_t(8)); }); });
(void)({ const Value t270022 = p_106828; ({ const Value t270023[] = {listed({listed({Value(1.42), Value((num(h4_106830) * 0.9))}), listed({Value(1.52), Value((num(h4_106830) * 0.9))}), listed({Value(1.8), Value((num(h4_106830) * 0.24))}), listed({Value(1.7), Value((num(h4_106830) * 0.24))})}), TX(17901), G.INK21_5463, Value(0.005)}; invoke(t270022, NM(221), SITE(177882), t270023, uint32_t(4)); }); });
(void)({ const Value t270024 = p_106828; ({ const Value t270025[] = {Value((-0.1)), Value((num(h4_106830) * 0.86)), add(w_106829, Value(0.2)), Value((num(h4_106830) * 0.045)), TX(234), Value(0.0)}; invoke(t270024, NM(126), SITE(177883), t270025, uint32_t(6)); }); });
return undefined;
}
// function 171109
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value p_106854 = c[0]; Value w_106855 = c[1]; Value h4_106856 = c[2]; 
(void)({ const Value t270084[] = {p_106854, Value((-0.1)), add(w_106855, Value(0.2)), add(h4_106856, Value(0.2)), TX(16878), Value(0.17)}; call(G.planks3_5439, undefined, t270084, uint32_t(6)); });
(void)({ const Value t270085 = p_106854; ({ const Value t270086[] = {Value((-0.1)), Value((num(h4_106856) * 0.94)), add(w_106855, Value(0.2)), Value(0.2), TX(17268), G.INK21_5463}; invoke(t270085, NM(126), SITE(177919), t270086, uint32_t(6)); }); });
return undefined;
}
// act 171269
Value w20654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106940 = c[0]; Value t_106941 = c[1]; Value who4_106942 = c[2]; Value a2_106943 = c[3]; Value t270303 = c[4]; if (t270303.undef()) t270303 = Value(object()); Value o_106944 = t270303; Value t270304 = c[5]; if (t270304.undef()) t270304 = Value(0.0); Value y_106945 = t270304; 
if ((!truthy(get(o_106944, NM(1679), SITE(178073))) && !truthy(({ const Value t270305 = self; ({ const Value t270306[] = {who4_106942}; invoke(t270305, NM(57), SITE(178074), t270306, uint32_t(1)); }); })))) {
return null;
}
Value on13_106946 = ({ const Value t270307 = self; ({ const Value t270308[] = {who4_106942, t_106941}; invoke(t270307, NM(2281), SITE(178075), t270308, uint32_t(2)); }); });
Value x_106947 = a2_106943; Value go4_106948 = Value(object());
if (truthy(({ const bool t270314 = ({ Value t270309 = get(o_106944, NM(1642), SITE(178076)); !equal(t270309, ({ 0.0; undefined; })); }); !t270314 ? Value(t270314) : ({ Value t270311; t270311 = ({ const Value t270312 = get(self, NM(120), SITE(178077)); if (t270312.none()) goto L270310; ({ const Value t270313[] = {who4_106942}; invoke(t270312, NM(57), SITE(178078), t270313, uint32_t(1)); }); }); L270310: t270311; }); }))) {
} else {
if ((({ Value t270315 = get(o_106944, NM(1642), SITE(178079)); !equal(t270315, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1726), SITE(178080))))) {
{
Value f3_106953 = element(get(self, NM(457), SITE(178081)), who4_106942);
if (equal(f3_106953, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178082)))) {
{
Value u_106954 = ({ const Value t270316[] = {Value(((num(t_106941) - num(f3_106953)) / 2.2))}; call(G.clamp51_5464, undefined, t270316, uint32_t(1)); }); double v_106955 = (1.0 - Jpow((1.0 - num(u_106954)), 2.0));
(void)(x_106947 = ({ const Value t270317[] = {get(o_106944, NM(1642), SITE(178083)), a2_106943, Value(v_106955)}; call(G.mix39_5465, undefined, t270317, uint32_t(3)); }));
if ((less(u_106954, Value(1.0), 0) && !truthy(get(o_106944, NM(538), SITE(178084))))) {
(void)(go4_106948 = made(SHAPE(2857), {Value(({ double t270318 = (num(x_106947) * 4.8); (t270318 * Jsign((num(a2_106943) - num(get(o_106944, NM(1642), SITE(178085)))))); })), Value((truthy(get(o_106944, NM(57), SITE(178086))) ? 1.0 : 0.0)), Value(Jsign((num(a2_106943) - num(get(o_106944, NM(1642), SITE(178087))))))}));
}
}
}
}
} else {
if (({ Value t270319 = get(o_106944, NM(1642), SITE(178088)); !equal(t270319, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_106949 = ({ Value t270321; t270321 = ({ const Value t270322 = get(self, NM(4012), SITE(178089)); if (t270322.none()) goto L270320; element(t270322, who4_106942); }); L270320: t270321; }); Value own8_106950 = element(G.DOES_5526, does_106949); Value pose3_106951 = (truthy(does_106949) ? ({ const Value t270326 = ({ Value t270324; t270324 = ({ const Value t270325 = own8_106950; if (t270325.none()) goto L270323; get(t270325, NM(113), SITE(178090)); }); L270323: t270324; }); truthy(t270326) ? t270326 : does_106949; }) : (truthy(on13_106946) ? ({ const Value t270329 = ({ const Value t270328 = get(o_106944, NM(965), SITE(178091)); truthy(t270328) ? t270328 : ({ Value t270327 = G.SAY4_5525; element(t270327, get(o_106944, NM(113), SITE(178092))); }); }); truthy(t270329) ? t270329 : (truthy(get(o_106944, NM(538), SITE(178093))) ? TX(1010) : TX(58)); }) : get(o_106944, NM(113), SITE(178094)))); Value q2_106952 = ({ Obj* t270330 = object(7); copyInto(t270330, ({ const Value t270331[] = {who4_106942}; call(G.LOOK7_5470, undefined, t270331, uint32_t(1)); })); copyInto(t270330, o_106944); copyInto(t270330, (truthy(get(o_106944, NM(1044), SITE(178095))) ? made(SHAPE(2858), {Value(0.0), TX(18052), Value(0.0)}) : Value(0.0))); t270330->put(NM(113), pose3_106951); t270330->put(NM(122), add(t_106941, Value((num(lengthOf(who4_106942, SITE(178096))) * 1.7)))); copyInto(t270330, own8_106950); copyInto(t270330, go4_106948); Value{t270330}; });
if (truthy(({ const Value t270332 = on13_106946; !truthy(t270332) ? t270332 : Value(equal(get(o_106944, NM(113), SITE(178097)), TX(1009))); }))) {
(void)({ const double t270333 = 0.0; set(q2_106952, NM(57), Value(t270333), SITE(178098)); t270333; });
}
if (truthy(get(o_106944, NM(542), SITE(178099)))) {
(void)({ const Value t270334 = p_106940; ({ const Value t270335[] = {x_106947, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270334, NM(315), SITE(178100), t270335, uint32_t(4)); }); });
}
(void)({ const Value t270336[] = {p_106940, x_106947, who4_106942, q2_106952, ({ const Value t270337 = y_106945; truthy(t270337) ? t270337 : Value((truthy(get(o_106944, NM(542), SITE(178101))) ? 0.001 : 0.0)); })}; call(G.man2_5418, undefined, t270336, uint32_t(5)); });
if (truthy(get(o_106944, NM(1044), SITE(178102)))) {
(void)({ const Value t270338[] = {p_106940, x_106947, y_106945, Value(function(w20655, "", 2, {o_106944}, 2))}; call(G.px2_5290, undefined, t270338, uint32_t(4)); });
}
return x_106947;
}
// function 171287
Value w20655(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106944 = c.fn->held_()[0];  Value c2_106956 = c[0]; Value k_106957 = c[1]; 
const Value t270339 = listOf((truthy(lengthOf(get(o_106944, NM(1044), SITE(178104)), SITE(178105))) ? get(o_106944, NM(1044), SITE(178103)) : listed({Value(0.03), Value(1.6)}))); Value hx7_106958 = element(t270339, 0.0); Value hy2_106959 = element(t270339, 1.0); double X_106960 = ({ double t270341 = (num(hx7_106958) * num(k_106957)); (t270341 * num(({ const Value t270340 = get(o_106944, NM(114), SITE(178106)); truthy(t270340) ? t270340 : Value(1.0); }))); }); double Y_106961 = ((-num(hy2_106959)) * num(k_106957));
(void)({ const Value t270342 = TX(337); set(c2_106956, NM(25), t270342, SITE(178107)); t270342; });
(void)({ const Value t270343 = G.INK21_5463; set(c2_106956, NM(158), t270343, SITE(178108)); t270343; });
(void)({ const double t270344 = Jmax(1.0, (0.012 * num(k_106957))); set(c2_106956, NM(162), Value(t270344), SITE(178109)); t270344; });
(void)({ const Value t270345 = c2_106956; invoke(t270345, NM(159), SITE(178110), nullptr, uint32_t(0)); });
(void)({ const Value t270346 = c2_106956; ({ const Value t270347[] = {Value(X_106960), Value(Y_106961), Value((0.155 * num(k_106957))), Value(0.0), G.TAU86_5462}; invoke(t270346, NM(175), SITE(178111), t270347, uint32_t(5)); }); });
(void)({ const Value t270348 = c2_106956; invoke(t270348, NM(161), SITE(178112), nullptr, uint32_t(0)); });
(void)({ const Value t270349 = c2_106956; invoke(t270349, NM(163), SITE(178113), nullptr, uint32_t(0)); });
(void)({ const Value t270350 = TX(234); set(c2_106956, NM(25), t270350, SITE(178114)); t270350; });
(void)({ const Value t270351 = c2_106956; invoke(t270351, NM(159), SITE(178115), nullptr, uint32_t(0)); });
(void)({ const Value t270352 = c2_106956; ({ const Value t270353[] = {Value((X_106960 + ((equal(get(o_106944, NM(114), SITE(178116)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_106957)))), Value((Y_106961 - (0.05 * num(k_106957)))), Value((0.14 * num(k_106957))), Value((0.085 * num(k_106957))), Value((0.02 * num(k_106957)))}; invoke(t270352, NM(1505), SITE(178117), t270353, uint32_t(5)); }); });
(void)({ const Value t270354 = c2_106956; invoke(t270354, NM(161), SITE(178118), nullptr, uint32_t(0)); });
return undefined;
}
// frame 171335
Value w20662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106987 = c[0]; 
if (truthy(({ const Value t270426 = ({ const Value t270425 = ({ const bool t270420 = !truthy(get(get(self, NM(82), SITE(178188)), NM(1850), SITE(178189))); t270420 ? Value(t270420) : get(global(NM(5), SITE(178190)), NM(950), SITE(178191)); }); truthy(t270425) ? t270425 : ({ Value t270422; t270422 = ({ const Value t270423 = get(self, NM(3520), SITE(178192)); const Value t270424 = get(t270423, NM(2851), SITE(178193)); if (t270424.none()) goto L270421; call(t270424, t270423, nullptr, uint32_t(0)); }); L270421: t270422; }); }); truthy(t270426) ? t270426 : Value(!truthy(get(self, NM(217), SITE(178194)))); }))) {
return undefined;
}
Value w_106988 = get(get(self, NM(128), SITE(178195)), NM(3509), SITE(178196));
if (!truthy(w_106988)) {
return undefined;
}
if ((!equal(w_106988, get(self, NM(4), SITE(178197))) || ({ Value t270427 = get(self, NM(2587), SITE(178198)); !equal(t270427, global(NM(1110), SITE(178199))); }))) {
{
(void)({ const Value t270428 = w_106988; set(self, NM(4), t270428, SITE(178200)); t270428; });
(void)({ const Value t270429 = global(NM(1110), SITE(178201)); set(self, NM(2587), t270429, SITE(178202)); t270429; });
(void)({ const Value t270430 = null; set(self, NM(88), t270430, SITE(178203)); t270430; });
(void)({ const bool t270431 = true; set(self, NM(1271), Value(t270431), SITE(178204)); t270431; });
}
}
if (!truthy(get(self, NM(921), SITE(178205)))) {
{
if (truthy(get(self, NM(1271), SITE(178206)))) {
{
(void)({ const bool t270432 = false; set(self, NM(1271), Value(t270432), SITE(178207)); t270432; });
(void)({ const Value t270433 = self; invoke(t270433, NM(307), SITE(178208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_106989 = ({ const Value t270435 = add(({ const Value t270434 = get(self, NM(854), SITE(178209)); truthy(t270434) ? t270434 : Value(0.0); }), dt_106987); set(self, NM(854), t270435, SITE(178210)); t270435; });
if (less(s2_106989, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270436 = 0.0; set(self, NM(854), Value(t270436), SITE(178211)); t270436; });
(void)({ const Value t270437 = self; const Value t270439 = get(t270437, NM(122), SITE(178212)); const Value t270440 = add(t270439, Value(Jmin(num(s2_106989), 0.1))); set(t270437, NM(122), t270440, SITE(178213)); t270440; });
(void)({ const Value t270441 = self; const Value t270443 = get(t270441, NM(1858), SITE(178214)); const Value t270444 = add(t270443, Value(Jmin(num(s2_106989), 0.1))); set(t270441, NM(1858), t270444, SITE(178215)); t270444; });
Value snd_106990 = get(get(self, NM(3520), SITE(178216)), NM(900), SITE(178217));
(void)({ Value t270446; t270446 = ({ const Value t270447 = snd_106990; if (t270447.none()) goto L270445; ({ const Value t270448[] = {TX(4079), get(self, NM(1890), SITE(178218))}; invoke(t270447, NM(371), SITE(178219), t270448, uint32_t(2)); }); }); L270445: t270446; });
while ((({ Value t270449 = get(self, NM(3616), SITE(178220)); less(t270449, lengthOf(get(get(self, NM(630), SITE(178221)), NM(2111), SITE(178222)), SITE(178223)), 0); }) && ({ Value t270451 = element(({ Value t270450 = get(get(self, NM(630), SITE(178224)), NM(2111), SITE(178225)); element(t270450, get(self, NM(3616), SITE(178226))); }), 0.0); less(t270451, get(self, NM(122), SITE(178227)), 2); }))) {
{
const Value t270457 = listOf(({ Value t270456 = get(get(self, NM(630), SITE(178228)), NM(2111), SITE(178229)); element(t270456, ({ const Value t270452 = self; const double t270454 = num(get(t270452, NM(3616), SITE(178230))); const double t270455 = (t270454 + 1.0); set(t270452, NM(3616), Value(t270455), SITE(178231)); t270454; })); })); Value k_106991 = element(t270457, 1.0); Value dB_106992 = element(t270457, 2.0); Value t270458 = element(t270457, 3.0); if (t270458.undef()) t270458 = Value(0.5); Value side7_106993 = t270458; Value t270459 = element(t270457, 4.0); if (t270459.undef()) t270459 = Value(0.0); Value behind6_106994 = t270459;
if (truthy(snd_106990)) {
{
(void)({ const Value t270460 = (truthy(behind6_106994) ? TX(2841) : TX(4079)); set(snd_106990, NM(419), t270460, SITE(178232)); t270460; });
(void)({ const Value t270461 = snd_106990; ({ const Value t270462[] = {k_106991, Value((num(dB_106992) - 3.0)), side7_106993, Value(function(w20663, "", 0, {}, 2)), null, made(SHAPE(2705), {behind6_106994})}; invoke(t270461, NM(888), SITE(178233), t270462, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270464; t270464 = ({ const Value t270465 = snd_106990; if (t270465.none()) goto L270463; ({ const Value t270466[] = {Value(array())}; invoke(t270465, NM(2407), SITE(178234), t270466, uint32_t(1)); }); }); L270463: t270464; });
(void)({ const Value t270467 = self; invoke(t270467, NM(307), SITE(178235), nullptr, uint32_t(0)); });
return undefined;
}
// coatIn 171576
Value w20692(const Call& c) { (void)c;     Value v_107047 = c[0]; 
return (truthy(({ const Value t270763 = regex(TX(6396), ""); ({ const Value t270764[] = {v_107047}; invoke(t270763, NM(210), SITE(178576), t270764, uint32_t(1)); }); })) ? Value(num(v_107047)) : v_107047);
}
// look7 172044
Value f20765(Value c2_107171) { Globals& G = *now_; 
return made(SHAPE(1039), {get(c2_107171, NM(110), SITE(179340)), ({ const Value t271437[] = {c2_107171}; call(G.coatOf_4689, undefined, t271437, uint32_t(1)); })});
}
// home 172108
Value w20795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107236 = c[0]; 
Value s2_107237 = get(self, NM(77), SITE(179480)); Value now4_107238 = f5175(s2_107237); Value car3_107239 = get(now4_107238, NM(928), SITE(179481)); Value q2_107240 = get(self, NM(4025), SITE(179482)); Value out10_107241 = listed({(truthy(({ const Value t271596 = q2_107240; !truthy(t271596) ? t271596 : Value(({ Value t271595 = get(q2_107240, NM(1895), SITE(179486)); equal(t271595, get(s2_107237, NM(1895), SITE(179487))); })); })) ? ({ const Value t271593 = self; ({ const Value t271594[] = {get(q2_107240, NM(193), SITE(179483)), get(q2_107240, NM(2042), SITE(179484)), listed({TX(3016)})}; invoke(t271593, NM(868), SITE(179485), t271594, uint32_t(3)); }); }) : TX(2)), ({ const Value t271597 = self; invoke(t271597, NM(2068), SITE(179488), nullptr, uint32_t(0)); })});
Value fresh4_107242 = ({ const Value t271598 = get(now4_107238, NM(2153), SITE(179489)); !truthy(t271598) ? t271598 : Value(!truthy(get(get(now4_107238, NM(2153), SITE(179490)), NM(1941), SITE(179491)))); });
for (Walk t271599(get(now4_107238, NM(2154), SITE(179492))); t271599.next();) { Value g_107245 = t271599.now();
if ((equal(get(g_107245, NM(56), SITE(179493)), TX(866)) && !truthy(fresh4_107242))) {
(void)({ const Value t271600 = out10_107241; ({ const Value t271601[] = {Value((less(lengthOf(get(g_107245, NM(37), SITE(179494)), SITE(179495)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18184), ({ const Value t271602 = self; ({ const Value t271603[] = {g_107245}; invoke(t271602, NM(4034), SITE(179496), t271603, uint32_t(1)); }); }), TX(18161), ({ const Value t271604[] = {get(g_107245, NM(1933), SITE(179497))}; call(G.h3_5539, undefined, t271604, uint32_t(1)); }), TX(18185), ({ const Value t271605[] = {get(g_107245, NM(37), SITE(179498))}; call(G.h3_5539, undefined, t271605, uint32_t(1)); }), TX(18186), ({ const Value t271608 = ({ const Value t271606 = get(g_107245, NM(1947), SITE(179499)); ({ const Value t271607[] = {Value(function(w20796, "", 1, {self}, 2))}; invoke(t271606, NM(16), SITE(179500), t271607, uint32_t(1)); }); }); ({ const Value t271609[] = {TX(2)}; invoke(t271608, NM(17), SITE(179501), t271609, uint32_t(1)); }); }), TX(18129)})}; invoke(t271600, NM(318), SITE(179502), t271601, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107238, NM(2153), SITE(179503)))) {
if (truthy(fresh4_107242)) { (void)({ const Value t271610 = out10_107241; ({ Arr* t271611 = array(4); t271611->push(Value(1.0)); t271611->push(Value(0.0)); t271611->push(({ const Value t271612 = get(self, NM(2337), SITE(179504)); ({ const Value t271613[] = {get(now4_107238, NM(2153), SITE(179505))}; invoke(t271612, NM(1726), SITE(179506), t271613, uint32_t(1)); }); })); spread(t271611, ({ const Value t271616 = ({ const Value t271614 = get(now4_107238, NM(2154), SITE(179507)); ({ const Value t271615[] = {Value(function(w20797, "", 1, {}, 2))}; invoke(t271614, NM(52), SITE(179508), t271615, uint32_t(1)); }); }); ({ const Value t271617[] = {Value(function(w20798, "", 1, {now4_107238}, 2))}; invoke(t271616, NM(16), SITE(179509), t271617, uint32_t(1)); }); })); const Value t271611r = invoke(t271610, NM(318), SITE(179510), t271611->a, uint32_t(t271611->n)); keep(t271611); t271611r; }); });
 } else { (void)({ const Value t271618 = out10_107241; ({ const Value t271619[] = {({ const Value t271620 = get(self, NM(2337), SITE(179511)); ({ const Value t271621[] = {get(now4_107238, NM(2153), SITE(179512))}; invoke(t271620, NM(1726), SITE(179513), t271621, uint32_t(1)); }); })}; invoke(t271618, NM(2), SITE(179514), t271619, uint32_t(1)); }); });
 }
}
if (truthy(car3_107239)) {
(void)({ const Value t271622 = out10_107241; ({ const Value t271623[] = {glue({TX(18187), (truthy(get(car3_107239, NM(1946), SITE(179516))) ? TX(18188) : glue({TX(18189), get(car3_107239, NM(49), SITE(179515)), TX(18190)})), TX(18191), ({ const Value t271624[] = {(truthy(get(car3_107239, NM(1946), SITE(179519))) ? ({ const Value t271625[] = {get(car3_107239, NM(110), SITE(179517))}; call(G.carName_4616, undefined, t271625, uint32_t(1)); }) : ({ const Value t271626[] = {get(car3_107239, NM(110), SITE(179518))}; call(G.ours2_4619, undefined, t271626, uint32_t(1)); }))}; call(G.h3_5539, undefined, t271624, uint32_t(1)); }), TX(16183), ({ const Value t271627[] = {made(SHAPE(1039), {get(car3_107239, NM(110), SITE(179520)), ({ const Value t271628[] = {car3_107239}; call(G.coatOf_4689, undefined, t271628, uint32_t(1)); })})}; call(G.pic_5532, undefined, t271627, uint32_t(1)); }), TX(17034), ({ const Value t271629[] = {get(now4_107238, NM(520), SITE(179521))}; call(G.h3_5539, undefined, t271629, uint32_t(1)); }), (truthy(({ const Value t271635 = ({ const Value t271633 = get(car3_107239, NM(1946), SITE(179523)); truthy(t271633) ? t271633 : Value(looseEqual(get(car3_107239, NM(1967), SITE(179524)), null)); }); truthy(t271635) ? t271635 : Value(!truthy(({ const Value t271634[] = {get(car3_107239, NM(110), SITE(179525))}; call(G.roadable_4686, undefined, t271634, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271630[] = {get(({ Value t271632 = G.FEEL_4730; element(t271632, ({ const Value t271631[] = {car3_107239}; call(G.feelAt_4731, undefined, t271631, uint32_t(1)); })); }), NM(64), SITE(179522))}; call(G.h3_5539, undefined, t271630, uint32_t(1)); }), TX(2794)})), TX(4794), ({ const Value t271636[] = {({ const Value t271637[] = {s2_107237, car3_107239}; call(G.asLeft_4862, undefined, t271637, uint32_t(2)); })}; call(G.bars4_5545, undefined, t271636, uint32_t(1)); }), TX(4834)})}; invoke(t271622, NM(2), SITE(179526), t271623, uint32_t(1)); }); });
} else {
(void)({ const Value t271638 = out10_107241; ({ const Value t271639[] = {glue({TX(18192), (truthy(lengthOf(get(s2_107237, NM(1389), SITE(179527)), SITE(179528))) ? TX(18193) : TX(18194)), TX(18195)})}; invoke(t271638, NM(2), SITE(179529), t271639, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107237, NM(1389), SITE(179530)), SITE(179531)), Value(1.0), 1)) {
(void)({ const Value t271640 = out10_107241; ({ const Value t271641[] = {glue({TX(18196), ({ const Value t271646 = ({ const Value t271644 = ({ const Value t271642 = get(s2_107237, NM(1389), SITE(179532)); ({ const Value t271643[] = {Value(function(w20799, "", 1, {car3_107239}, 2))}; invoke(t271642, NM(52), SITE(179533), t271643, uint32_t(1)); }); }); ({ const Value t271645[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t271644, NM(16), SITE(179534), t271645, uint32_t(1)); }); }); ({ const Value t271647[] = {TX(2)}; invoke(t271646, NM(17), SITE(179535), t271647, uint32_t(1)); }); }), TX(2687)})}; invoke(t271640, NM(2), SITE(179536), t271641, uint32_t(1)); }); });
}
for (Walk t271648(get(now4_107238, NM(2154), SITE(179537))); t271648.next();) { Value g_107251 = t271648.now();
if (!equal(get(g_107251, NM(56), SITE(179538)), TX(866))) {
(void)({ const Value t271649 = out10_107241; ({ const Value t271650[] = {({ const Value t271651 = self; ({ const Value t271652[] = {TX(3927), get(g_107251, NM(1933), SITE(179539)), TX(2), TX(15710), Value(function(w20801, "", 0, {g_107251, self}, 2))}; invoke(t271651, NM(4035), SITE(179540), t271652, uint32_t(5)); }); })}; invoke(t271649, NM(2), SITE(179541), t271650, uint32_t(1)); }); });
}
}
for (Walk t271653(get(now4_107238, NM(2155), SITE(179542))); t271653.next();) { Value d_107253 = t271653.now();
{
Value x_107254 = get(d_107253, NM(2001), SITE(179543));
if (truthy(get(d_107253, NM(858), SITE(179544)))) {
continue;
}
Value rows3_107255 = (truthy(x_107254) ? listed({({ Obj* t271654 = object(2); copyInto(t271654, x_107254); t271654->put(NM(1948), glue({get(d_107253, NM(64), SITE(179545)), TX(2758), get(x_107254, NM(1948), SITE(179546))})); Value{t271654}; })}) : Value(array()));
(void)({ const Value t271655 = out10_107241; ({ const Value t271656[] = {glue({TX(18174), ({ const Value t271659 = ({ const Value t271657 = rows3_107255; ({ const Value t271658[] = {Value(function(w20803, "", 1, {self}, 2))}; invoke(t271657, NM(16), SITE(179547), t271658, uint32_t(1)); }); }); ({ const Value t271660[] = {TX(2)}; invoke(t271659, NM(17), SITE(179548), t271660, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107253, NM(1612), SITE(179566)), SITE(179567))) ? ({ Value t271668 = (truthy(({ Value t271665 = get(self, NM(1823), SITE(179552)); element(t271665, get(d_107253, NM(64), SITE(179553))); })) ? ({ const Value t271663 = ({ const Value t271661 = get(d_107253, NM(1612), SITE(179549)); ({ const Value t271662[] = {Value(function(w20804, "", 1, {self}, 2))}; invoke(t271661, NM(16), SITE(179550), t271662, uint32_t(1)); }); }); ({ const Value t271664[] = {TX(2)}; invoke(t271663, NM(17), SITE(179551), t271664, uint32_t(1)); }); }) : TX(2)); add(t271668, glue({TX(18175), get(d_107253, NM(64), SITE(179554)), TX(18197), (truthy(x_107254) ? (truthy(({ Value t271666 = get(self, NM(1823), SITE(179558)); element(t271666, get(d_107253, NM(64), SITE(179559))); })) ? TX(18198) : glue({lengthOf(get(d_107253, NM(1612), SITE(179555)), SITE(179556)), TX(18199), get(d_107253, NM(64), SITE(179557))})) : glue({get(d_107253, NM(64), SITE(179560)), TX(2758), get(d_107253, NM(2050), SITE(179561))})), TX(18200), (truthy(({ Value t271667 = get(self, NM(1823), SITE(179562)); element(t271667, get(d_107253, NM(64), SITE(179563))); })) ? TX(4789) : TX(4788)), TX(18201)})); }) : (truthy(x_107254) ? TX(2) : glue({TX(18202), get(d_107253, NM(64), SITE(179564)), TX(2758), ({ const Value t271669[] = {get(d_107253, NM(2050), SITE(179565))}; call(G.h3_5539, undefined, t271669, uint32_t(1)); }), TX(2642)}))), TX(2687)})}; invoke(t271655, NM(2), SITE(179568), t271656, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107238, NM(1187), SITE(179569)), SITE(179570)))) {
(void)({ const Value t271670 = out10_107241; ({ const Value t271671[] = {glue({TX(18174), ({ const Value t271674 = ({ const Value t271672 = get(now4_107238, NM(1187), SITE(179571)); ({ const Value t271673[] = {Value(function(w20805, "", 1, {self}, 2))}; invoke(t271672, NM(16), SITE(179572), t271673, uint32_t(1)); }); }); ({ const Value t271675[] = {TX(2)}; invoke(t271674, NM(17), SITE(179573), t271675, uint32_t(1)); }); }), TX(2687)})}; invoke(t271670, NM(2), SITE(179574), t271671, uint32_t(1)); }); });
}
for (Walk t271676(get(now4_107238, NM(2156), SITE(179575))); t271676.next();) { Value p_107259 = t271676.now();
(void)({ const Value t271677 = out10_107241; ({ const Value t271678[] = {glue({TX(18203), ({ const Value t271679[] = {get(p_107259, NM(1503), SITE(179576))}; call(G.h3_5539, undefined, t271679, uint32_t(1)); }), TX(18148), ({ const Value t271680[] = {get(p_107259, NM(37), SITE(179577))}; call(G.h3_5539, undefined, t271680, uint32_t(1)); }), TX(2755), get(p_107259, NM(937), SITE(179578)), TX(2737), get(p_107259, NM(1369), SITE(179579)), TX(15725), get(p_107259, NM(869), SITE(179580)), TX(16175)})}; invoke(t271677, NM(2), SITE(179581), t271678, uint32_t(1)); }); });
}
if (truthy(get(now4_107238, NM(2084), SITE(179582)))) {
(void)({ const Value t271681 = out10_107241; ({ const Value t271682[] = {glue({TX(18204), ({ const Value t271683[] = {get(now4_107238, NM(2084), SITE(179583))}; call(G.h3_5539, undefined, t271683, uint32_t(1)); }), TX(2642)})}; invoke(t271681, NM(2), SITE(179584), t271682, uint32_t(1)); }); });
}
Value wide4_107243 = ({ const Value t271686 = ({ const Value t271684 = get(get(self, NM(324), SITE(179585)), NM(18), SITE(179586)); ({ const Value t271685[] = {TX(4524)}; invoke(t271684, NM(2342), SITE(179587), t271685, uint32_t(1)); }); }); !truthy(t271686) ? t271686 : Value(less(global(NM(10), SITE(179588)), Value(520.0), 2)); }); Value tiles3_107244 = glue({TX(18205), ({ const Value t271689 = ({ const Value t271687 = get(now4_107238, NM(2158), SITE(179589)); ({ const Value t271688[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t271687, NM(16), SITE(179590), t271688, uint32_t(1)); }); }); ({ const Value t271690[] = {TX(2)}; invoke(t271689, NM(17), SITE(179591), t271690, uint32_t(1)); }); }), TX(2687)});
if (!truthy(wide4_107243)) {
(void)({ const Value t271691 = out10_107241; ({ const Value t271692[] = {tiles3_107244}; invoke(t271691, NM(2), SITE(179592), t271692, uint32_t(1)); }); });
}
if (truthy(get(now4_107238, NM(1890), SITE(179593)))) {
(void)({ const Value t271693 = out10_107241; ({ const Value t271694[] = {({ const Value t271695 = get(self, NM(2337), SITE(179594)); ({ const Value t271696[] = {get(now4_107238, NM(1890), SITE(179595))}; invoke(t271695, NM(1890), SITE(179596), t271696, uint32_t(1)); }); })}; invoke(t271693, NM(2), SITE(179597), t271694, uint32_t(1)); }); });
}
if (truthy(({ const bool t271698 = !truthy(({ const Value t271697[] = {s2_107237, TX(2885)}; call(G.hint_6824, undefined, t271697, uint32_t(2)); })); !t271698 ? Value(t271698) : lengthOf(get(s2_107237, NM(2031), SITE(179598)), SITE(179599)); }))) {
(void)({ const Value t271699 = out10_107241; ({ const Value t271700[] = {glue({TX(18204), ({ const Value t271701[] = {get(({ const Value t271702 = get(s2_107237, NM(2031), SITE(179600)); ({ const Value t271703[] = {Value((-1.0))}; invoke(t271702, NM(53), SITE(179601), t271703, uint32_t(1)); }); }), NM(122), SITE(179602))}; call(G.h3_5539, undefined, t271701, uint32_t(1)); }), TX(2642)})}; invoke(t271699, NM(2), SITE(179603), t271700, uint32_t(1)); }); });
}
return made(SHAPE(2877), {glue({TX(18206), get(s2_107237, NM(1895), SITE(179604)), TX(2737), Value(G.WEEKS_4593)}), glue({TX(3592), get(s2_107237, NM(395), SITE(179605))}), ({ const Value t271704 = out10_107241; ({ const Value t271705[] = {TX(2)}; invoke(t271704, NM(17), SITE(179606), t271705, uint32_t(1)); }); }), ({ Value t271718 = ({ Value t271708 = (truthy(wide4_107243) ? tiles3_107244 : TX(2)); add(t271708, ({ const Value t271706 = self; ({ const Value t271707[] = {get(now4_107238, NM(1956), SITE(179607)), get(get(now4_107238, NM(1956), SITE(179608)), NM(1131), SITE(179609))}; invoke(t271706, NM(1956), SITE(179610), t271707, uint32_t(2)); }); })); }); add(t271718, (truthy(get(now4_107238, NM(2157), SITE(179623))) ? glue({TX(18207), Value((num(({ const Value t271709 = get(self, NM(74), SITE(179611)); ({ const Value t271710[] = {get(now4_107238, NM(2157), SITE(179612))}; invoke(t271709, NM(2), SITE(179613), t271710, uint32_t(1)); }); })) - 1.0)), TX(4791), ({ const Value t271711[] = {get(get(now4_107238, NM(2157), SITE(179614)), NM(1948), SITE(179615))}; call(G.h3_5539, undefined, t271711, uint32_t(1)); }), (truthy(get(get(now4_107238, NM(2157), SITE(179621)), NM(1131), SITE(179622))) ? glue({TX(18082), ({ const Value t271716 = ({ const Value t271714 = ({ const Value t271712 = get(get(now4_107238, NM(2157), SITE(179616)), NM(1131), SITE(179617)); ({ const Value t271713[] = {TX(1864)}; invoke(t271712, NM(20), SITE(179618), t271713, uint32_t(1)); }); }); ({ const Value t271715[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t271714, NM(16), SITE(179619), t271715, uint32_t(1)); }); }); ({ const Value t271717[] = {TX(2)}; invoke(t271716, NM(17), SITE(179620), t271717, uint32_t(1)); }); }), TX(18068)}) : TX(2)), TX(4834)}) : TX(2))); })});
}
// function 172136
Value w20811(const Call& c) { (void)c;     Value c2_107276 = c[0]; 
return get(c2_107276, NM(1956), SITE(179682));
}
// w 172185
Value f20834(Value x_107325, Value y_107326, double lead_107315) { 
return (less(x_107325, y_107326, 1) ? TX(18247) : (less(x_107325, y_107326, 0) ? glue({TX(18248), ({ const Value t271948 = Value(std::fabs(lead_107315)); ({ const Value t271949[] = {Value(2.0)}; invoke(t271948, NM(174), SITE(179839), t271949, uint32_t(1)); }); }), TX(16165)}) : TX(18249)));
}
// bestKey 172490
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value i_107509 = c[0]; Value t272535 = c[1]; if (t272535.undef()) t272535 = TX(18387); Value list5_107510 = t272535; 
Value m3_107511 = lengthOf(({ const Value t272536[] = {get(G.S36_5579, NM(422), SITE(180411)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t272536, uint32_t(2)); }), SITE(180412));
return ({ Value t272540 = ({ Value t272539 = ({ Value t272537 = add(list5_107510, i_107509); add(t272537, (equal(get(G.S36_5579, NM(1335), SITE(180414)), Value(2.0)) ? TX(2) : add(TX(2794), get(G.S36_5579, NM(1335), SITE(180413))))); }); add(t272539, ((equal(get(G.S36_5579, NM(422), SITE(180416)), Value(2.0)) && !truthy(m3_107511)) ? TX(2) : ({ Value t272538 = add(TX(18388), get(G.S36_5579, NM(422), SITE(180415))); add(t272538, (truthy(m3_107511) ? TX(1393) : TX(2))); }))); }); add(t272540, call(G.under11_5583, undefined, nullptr, uint32_t(0))); });
}
// press2 173217
Value w20977(const Call& c) { (void)c;     Value el2_107586 = c[0]; Value down5_107587 = c[1]; Value up6_107588 = c[2]; Value out10_107589 = c[3]; Value t273007 = c[4]; if (t273007.undef()) t273007 = Value(function(w20978, "can5", 0, {out10_107589}, 2)); Value can5_107590 = t273007; 
Box* id_107591 = box(null); Box* r_107592 = box(null); Box* gone2_107593 = box(Value(false));

(void)({ const Value t273008 = el2_107586; ({ const Value t273009[] = {TX(4803), Value(function(w20980, "", 1, {el2_107586, Value(reinterpret_cast<uint64_t>(id_107591), 0), Value(reinterpret_cast<uint64_t>(gone2_107593), 0), Value(reinterpret_cast<uint64_t>(r_107592), 0), down5_107587}, 2))}; invoke(t273008, NM(2351), SITE(180848), t273009, uint32_t(2)); }); });
if (truthy(out10_107589)) {
(void)({ const Value t273010 = el2_107586; ({ const Value t273011[] = {TX(4804), Value(function(w20981, "", 1, {Value(reinterpret_cast<uint64_t>(id_107591), 0), can5_107590, Value(reinterpret_cast<uint64_t>(gone2_107593), 0), Value(reinterpret_cast<uint64_t>(r_107592), 0), el2_107586, out10_107589}, 2))}; invoke(t273010, NM(2351), SITE(180849), t273011, uint32_t(2)); }); });
}
for (Walk t273012(listed({TX(4805), TX(4806)})); t273012.next();) { Value n3_107603 = t273012.now();
(void)({ const Value t273013 = el2_107586; ({ const Value t273014[] = {n3_107603, Value(function(w20983, "", 1, {Value(reinterpret_cast<uint64_t>(id_107591), 0), out10_107589, n3_107603, Value(reinterpret_cast<uint64_t>(gone2_107593), 0), can5_107590, el2_107586, up6_107588}, 2))}; invoke(t273013, NM(2351), SITE(180850), t273014, uint32_t(2)); }); });
}
return undefined;
}
// togAbs 173936
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273577[] = {TX(4846)}; call(G.flip3_5759, undefined, t273577, uint32_t(1)); });
}
// function 173973
Value w21103(const Call& c) { (void)c;      
return f6073();
}
// long4 174093
Value w21116(const Call& c) { (void)c;     Value o_107708 = c[0]; 
return Value(less(lengthOf(o_107708, SITE(181500)), Value(5.0), 1));
}
// anim 174687
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1032), SITE(182244)), NM(2364), SITE(182245));
}
// controls 174712
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2903), {get(get(G.S36_5579, NM(2357), SITE(182259)), NM(12), SITE(182260)), get(get(G.S36_5579, NM(2357), SITE(182261)), NM(197), SITE(182262)), ({ const Value t274475 = get(G.S36_5579, NM(2363), SITE(182263)); truthy(t274475) ? t274475 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2323), SITE(182264)), NM(82), SITE(182265))))); }), get(get(G.S36_5579, NM(2323), SITE(182266)), NM(48), SITE(182267)), get(get(G.S36_5579, NM(2323), SITE(182268)), NM(1449), SITE(182269)), (truthy(get(G.pad2_5848, NM(101), SITE(182284))) ? made(SHAPE(2904), {({ const Value t274476 = G.pad2_5848; ({ const Value t274477[] = {get(get(G.pad2_5848, NM(16), SITE(182270)), NM(1908), SITE(182271))}; invoke(t274476, NM(64), SITE(182272), t274477, uint32_t(1)); }); }), ({ const Value t274478 = G.pad2_5848; ({ const Value t274479[] = {get(get(G.pad2_5848, NM(16), SITE(182273)), NM(535), SITE(182274))}; invoke(t274478, NM(64), SITE(182275), t274479, uint32_t(1)); }); }), ({ const Value t274480 = G.pad2_5848; ({ const Value t274481[] = {get(get(G.pad2_5848, NM(16), SITE(182276)), NM(1860), SITE(182277))}; invoke(t274480, NM(64), SITE(182278), t274481, uint32_t(1)); }); }), ({ const Value t274482 = G.pad2_5848; ({ const Value t274483[] = {get(get(G.pad2_5848, NM(16), SITE(182279)), NM(632), SITE(182280))}; invoke(t274482, NM(64), SITE(182281), t274483, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274484[] = {TX(18849)}; call(global(NM(4054), SITE(182282)), undefined, t274484, uint32_t(1)); }), NM(2362), SITE(182283))) ? made(SHAPE(2904), {TX(18832), TX(7885), TX(1641), TX(6715)}) : null))});
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)w57, "townfolk.js:76 function"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)w259, "window.js:9 function"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)w340, "road.js:138 function"},
{(const void*)f393, "road.js:49 could"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)f1749, "weather.js:203 fromReport"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)f2343, "roadview.js:795 alone"},
{(const void*)w2432, "nevadaview.js:130 function"},
{(const void*)w2516, "nevadaland.js:146 function"},
{(const void*)w2524, "nevadaland.js:164 function"},
{(const void*)w2596, "africahouses.js:23 tinhouse"},
{(const void*)w2679, "stalls.js:51 function"},
{(const void*)w2796, "asiaplaces.js:59 function"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)w2879, "africaplaces.js:115 function"},
{(const void*)w2917, "floridaview.js:305 function"},
{(const void*)f3025, "moontown.js:136 scene"},
{(const void*)f3051, "mooncity.js:39 columns"},
{(const void*)f3139, "mooncity.js:133 sparks"},
{(const void*)f3244, "moonsky.js:30 picture2"},
{(const void*)f3246, "moonsky.js:35 lightOn"},
{(const void*)f3272, "moonlockview.js:71 rockRoof"},
{(const void*)w3281, "moonlockview.js:90 function"},
{(const void*)f3296, "moonlockview.js:111 G16"},
{(const void*)w3339, "dreamview.js:51 function"},
{(const void*)w3403, "japankit.js:170 function"},
{(const void*)w3466, "japantokyo.js:135 function"},
{(const void*)w3467, "japantokyo.js:135 function"},
{(const void*)w3617, "japanplaces.js:11 function"},
{(const void*)f3636, "japanlittles.js:41 strollers"},
{(const void*)f3651, "coarse.js:12 plot2"},
{(const void*)f3671, "coarse.js:47 W8"},
{(const void*)f3781, "bridges.js:31 A3"},
{(const void*)f3785, "bridges.js:37 mid5"},
{(const void*)w3826, "sites.js:312 function"},
{(const void*)w3879, "mend.js:19 function"},
{(const void*)f3916, "stop.js:76 r"},
{(const void*)f3934, "form3.js:50 depth"},
{(const void*)f3991, "form3.js:109 lit6"},
{(const void*)f4041, "form3.js:170 round13"},
{(const void*)f4153, "meet.js:7 meet"}, {(const void*)w4153, "meet.js:7 meet"},
{(const void*)f4179, "meet.js:61 disc"},
{(const void*)f4269, "skyline.js:12 horizon"},
{(const void*)f4469, "solid.js:76 first3"},
{(const void*)f4603, "traffic.js:442 ustail"},
{(const void*)w4759, "garage.js:12 function"},
{(const void*)w4764, "ground.js:29 function"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)f4824, "builder.js:81 week2"}, {(const void*)w4824, "builder.js:81 week2"},
{(const void*)w4844, "builder.js:119 function"},
{(const void*)f4903, "builder.js:59 restOf"},
{(const void*)w5014, "career.js:363 prace"},
{(const void*)w5027, "career.js:386 function"},
{(const void*)w5065, "career.js:520 function"},
{(const void*)w5094, "career.js:717 function"},
{(const void*)w5142, "career.js:843 function"},
{(const void*)w5199, "career.js:929 function"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)w5476, "shopdrive.js:51 function"},
{(const void*)w5583, "shopshed.js:136 at"},
{(const void*)w5732, "shopshed.js:301 function"},
{(const void*)f5983, "storynear.js:67 bust2"},
{(const void*)f6097, "shim.js:2 no"}, {(const void*)w6097, "shim.js:2 no"},
{(const void*)w6103, "shim.js:2 getElementById"},
{(const void*)w6127, "tune.js:2 at"},
{(const void*)w6156, "draw.js:86 clear"},
{(const void*)w6260, "dials2.js:14 figured"},
{(const void*)w6304, "dials2.js:122 live"},
{(const void*)w6365, "dials2.js:288 function"},
{(const void*)w6376, "dials2.js:316 function"},
{(const void*)w6405, "dials2.js:377 function"},
{(const void*)f6494, "dials.js:99 shape11"},
{(const void*)w6636, "dials.js:386 back"},
{(const void*)w6697, "dials.js:451 pos"},
{(const void*)w6782, "clocks.js:60 on"},
{(const void*)w6785, "clocks.js:68 on"},
{(const void*)w6877, "clocks.js:320 live"},
{(const void*)w6883, "clocks.js:341 glowOf"},
{(const void*)w6918, "report.js:41 function"},
{(const void*)w6966, "roadshape.js:22 lanesOf"},
{(const void*)w6969, "roadshape.js:45 wantOf"},
{(const void*)w7069, "leafwork.js:51 workOf"},
{(const void*)w7082, "germanykit.js:69 mirror"},
{(const void*)w7103, "form.js:43 rotate"},
{(const void*)w7128, "water.js:64 function"},
{(const void*)w7264, "germanydom.js:63 dom"},
{(const void*)w7282, "alpsview.js:7 function"},
{(const void*)w7395, "germanysights.js:4 river2"},
{(const void*)w7423, "germanysights.js:71 smock"},
{(const void*)f7534, "germanyland.js:70 on13"}, {(const void*)w7534, "germanyland.js:70 on13"},
{(const void*)w7545, "germanyland.js:135 function"},
{(const void*)w7621, "germanylittles.js:61 ropes"},
{(const void*)w7667, "europe.js:23 birch"},
{(const void*)w7690, "road.js:247 countsDown"},
{(const void*)w7882, "roadroom.js:18 nose"},
{(const void*)w7895, "roadroom.js:47 function"},
{(const void*)w7917, "roadhand.js:16 out"},
{(const void*)w8016, "traffic.js:160 function"},
{(const void*)w8136, "figure.js:112 scratch"},
{(const void*)w8142, "figure.js:118 balance"},
{(const void*)f8242, "roadside.js:48 grow3"},
{(const void*)w8361, "roadstop.js:112 step"},
{(const void*)w8395, "roadstop.js:178 put"},
{(const void*)w8425, "stationlocal.js:15 roofBird"},
{(const void*)w8444, "stationlocal.js:36 function"},
{(const void*)g8458, "stationrest.js:28 function"}, {(const void*)w8458, "stationrest.js:28 function"},
{(const void*)w8465, "stationrest.js:32 function"},
{(const void*)w8474, "stationplays.js:11 P8"},
{(const void*)g8509, "stationplays.js:90 function"}, {(const void*)w8509, "stationplays.js:90 function"},
{(const void*)g8523, "stationplays.js:99 function"}, {(const void*)w8523, "stationplays.js:99 function"},
{(const void*)g8544, "stationplays.js:107 function"}, {(const void*)w8544, "stationplays.js:107 function"},
{(const void*)w8608, "stationlife.js:73 pick"},
{(const void*)w8645, "stationlife.js:111 function"},
{(const void*)w8659, "stationlife.js:141 trip"},
{(const void*)w8764, "stationlife.js:258 puddle"},
{(const void*)w8816, "stationlife.js:266 tent"},
{(const void*)w8851, "roadherd.js:17 function"},
{(const void*)f9008, "carart.js:1344 t"}, {(const void*)w9008, "carart.js:1344 t"},
{(const void*)w9067, "shopthings.js:1 mouse"},
{(const void*)w9152, "roadage.js:116 function"},
{(const void*)w9204, "cloudpaint.js:72 within2"},
{(const void*)w9449, "weatherview.js:83 function"},
{(const void*)w9513, "shopthings.js:51 hub"},
{(const void*)w9570, "shopthings.js:130 function"},
{(const void*)w9801, "alpssights.js:7 afloat2"},
{(const void*)w9949, "alpsland.js:32 has"},
{(const void*)w9967, "alpsland.js:89 ashore"},
{(const void*)w9977, "alpsregions.js:5 bath"},
{(const void*)w10025, "alpslittles.js:45 wrestling"},
{(const void*)w10030, "alpslittles.js:51 milkbench"},
{(const void*)w10126, "nevadaview.js:41 pinyon"},
{(const void*)f10239, "nevadaview.js:341 r"},
{(const void*)w10281, "nevadaland.js:31 palmtree"},
{(const void*)w10295, "nevadaland.js:125 function"},
{(const void*)w10500, "nevadasights.js:153 pivot"},
{(const void*)w10676, "nevadacity.js:10 wash3"},
{(const void*)f10774, "africaplants.js:20 h4"},
{(const void*)w10828, "africahouses.js:59 sacks"},
{(const void*)w10958, "africaview.js:29 function"},
{(const void*)w10961, "africaview.js:30 school"},
{(const void*)w11168, "asiaview.js:49 fern"},
{(const void*)w11262, "asiaview.js:329 buffaloking"},
{(const void*)w11295, "asiaview.js:420 shop"},
{(const void*)w11312, "asiaplaces.js:18 toddy"},
{(const void*)w11338, "asiaplaces.js:168 function"},
{(const void*)w11357, "asiaplaces.js:187 function"},
{(const void*)w11419, "africaplaces.js:7 flip"},
{(const void*)w11428, "africaplaces.js:22 bay"},
{(const void*)w11516, "africaplaces.js:207 herders"},
{(const void*)w11530, "africaplaces.js:223 function"},
{(const void*)w11545, "africa.js:9 day11"},
{(const void*)w11549, "africa.js:9 school"},
{(const void*)w11579, "africa.js:77 dry"},
{(const void*)w11644, "asiabazaar.js:35 bikes"},
{(const void*)w11663, "asiabazaar.js:58 function"},
{(const void*)w11673, "asiabazaar.js:75 tapthe"},
{(const void*)w11677, "asiabazaar.js:80 regions7"},
{(const void*)w11942, "floridaplaces.js:34 harbour"},
{(const void*)w12048, "floridaplaces.js:238 bigwheel"},
{(const void*)w12089, "floridaplaces.js:280 function"},
{(const void*)w12142, "florida.js:9 key"},
{(const void*)w12192, "florida.js:108 species"},
{(const void*)w12212, "moonlock.js:28 fresh2"},
{(const void*)w12360, "moontown.js:86 catch"},
{(const void*)w12402, "mooncity.js:15 function"},
{(const void*)f12403, "mooncity.js:15 wall4"},
{(const void*)w12447, "mooncity.js:134 function"},
{(const void*)f12574, "moonstation.js:71 mat5"}, {(const void*)w12574, "moonstation.js:71 mat5"},
{(const void*)w12583, "moonrest.js:11 doors"},
{(const void*)w12595, "dreamview.js:15 hx6"},
{(const void*)w12684, "japankit.js:15 higan"},
{(const void*)w12740, "japankit.js:98 function"},
{(const void*)w12774, "japantokyo.js:21 function"},
{(const void*)w12957, "japanlittles.js:40 towers"},
{(const void*)w13005, "japanlittles.js:91 deliveryman"},
{(const void*)w13101, "japan.js:6 ridge6"},
{(const void*)w13139, "track.js:6 constructor"},
{(const void*)w13142, "track.js:10 grow"},
{(const void*)w13203, "coarse.js:9 dryOf"},
{(const void*)w13244, "rails.js:57 draw"},
{(const void*)w13268, "portal.js:10 over17"},
{(const void*)w13280, "sites.js:15 function"},
{(const void*)w13611, "moon.js:112 function"},
{(const void*)w13626, "moon.js:126 function"},
{(const void*)f13645, "moon.js:135 D9"},
{(const void*)w13684, "moon.js:157 function"},
{(const void*)f13721, "moon.js:166 P14"},
{(const void*)w13752, "moon.js:204 repaint"},
{(const void*)w13807, "form3.js:90 half"},
{(const void*)w13827, "houses.js:8 read3"},
{(const void*)w13835, "meet.js:1 BACK"},
{(const void*)w13883, "loose.js:43 flow"},
{(const void*)w13931, "scene.js:10 mixc10"},
{(const void*)w14075, "scene.js:161 function"},
{(const void*)f14103, "scene.js:181 Q2"},
{(const void*)w14270, "pen.js:30 g"},
{(const void*)w14292, "solid.js:4 sheet5"},
{(const void*)w14305, "traffic.js:6 N4"},
{(const void*)w14348, "traffic.js:102 nose"},
{(const void*)w14349, "traffic.js:105 back"},
{(const void*)w14428, "traffic.js:263 back"},
{(const void*)w14444, "traffic.js:280 nose"},
{(const void*)w14448, "traffic.js:284 function"},
{(const void*)w14504, "traffic.js:391 pair2"},
{(const void*)w14527, "traffic.js:429 first"},
{(const void*)w14637, "traffic.js:619 back"},
{(const void*)f14750, "eight.js:509 q2"},
{(const void*)w14968, "icons.js:17 one7"},
{(const void*)w14979, "icons.js:80 front"},
{(const void*)w14983, "icons.js:139 front"},
{(const void*)w14994, "icons.js:299 dash"},
{(const void*)w15125, "cars2.js:271 rear"},
{(const void*)w15141, "groupc.js:3 screws"},
{(const void*)w15166, "groupc.js:203 draw"},
{(const void*)w15253, "out.js:6 function"},
{(const void*)w15285, "out.js:37 rounded"},
{(const void*)w15393, "herd.js:32 paint"},
{(const void*)w15578, "view.js:35 draw"},
{(const void*)f15580, "view.js:53 O2"}, {(const void*)w15580, "view.js:53 O2"},
{(const void*)w15696, "room.js:68 function"},
{(const void*)w15752, "icons.js:28 door"},
{(const void*)w15777, "cars2.js:40 function"},
{(const void*)w15823, "cab.js:61 function"},
{(const void*)w15877, "scene.js:87 function"},
{(const void*)w15934, "scene.js:252 run5"},
{(const void*)w16013, "scene.js:563 piece"},
{(const void*)f16018, "scene.js:588 X"},
{(const void*)w16079, "crash.js:58 ground"},
{(const void*)w16188, "carbook.js:13 esc"},
{(const void*)w16226, "profile.js:15 add"},
{(const void*)w16347, "crowd.js:211 react"},
{(const void*)w16376, "crowd.js:251 hush"},
{(const void*)w16398, "crowd.js:285 function"},
{(const void*)w16403, "crowd.js:290 function"},
{(const void*)w16526, "surroundlife.js:127 function"},
{(const void*)w16774, "surround.js:165 function"},
{(const void*)w16912, "station.js:127 function"},
{(const void*)w16925, "station.js:147 drop"},
{(const void*)w17093, "announcer.js:110 reply"},
{(const void*)w17232, "venue.js:92 function"},
{(const void*)w17242, "venue.js:107 function"},
{(const void*)f17260, "venue.js:123 tone3"},
{(const void*)w17390, "tour.js:74 out"},
{(const void*)w17429, "tour.js:184 function"},
{(const void*)f17455, "tour.js:230 wide_"},
{(const void*)w17577, "story.js:95 log"},
{(const void*)w17598, "story.js:132 ask"},
{(const void*)w17628, "story.js:190 then"},
{(const void*)w17700, "story.js:312 with"},
{(const void*)w17888, "career.js:211 coatOf"},
{(const void*)w17914, "career.js:245 function"},
{(const void*)w18058, "career.js:499 text"},
{(const void*)w18124, "career.js:569 function"},
{(const void*)w18127, "career.js:572 tyres"},
{(const void*)w18133, "career.js:580 bottle"},
{(const void*)w18156, "career.js:602 function"},
{(const void*)w18187, "career.js:639 tyrePrice"},
{(const void*)w18199, "career.js:649 loanSizes"},
{(const void*)w18304, "career.js:1001 function"},
{(const void*)w18343, "career.js:1017 function"},
{(const void*)w18582, "shopmarta.js:42 function"},
{(const void*)w18628, "shopollie.js:1 kettle"},
{(const void*)w18674, "shopollie.js:41 cat2"},
{(const void*)w18759, "shopollie.js:177 function"},
{(const void*)w18874, "shopdrive.js:63 function"},
{(const void*)w19027, "shophome.js:146 function"},
{(const void*)w19198, "shoplife.js:16 long2"},
{(const void*)w19371, "shopsound.js:30 function"},
{(const void*)w19442, "shop.js:57 function"},
{(const void*)w19533, "shopview.js:31 function"},
{(const void*)w19603, "shopdeal.js:105 haggle"},
{(const void*)w19609, "shopdeal.js:109 dataOf"},
{(const void*)w19625, "shopbig.js:57 function"},
{(const void*)w19723, "firstplaces.js:101 place7"},
{(const void*)w19736, "firstplaces.js:118 on"},
{(const void*)w19929, "tin.js:86 function"},
{(const void*)w20073, "weekcard.js:107 function"},
{(const void*)w20177, "weekcard.js:175 function"},
{(const void*)w20210, "weekcard.js:196 pick5"},
{(const void*)w20247, "storyart.js:30 function"},
{(const void*)w20268, "storyart.js:51 KITCHEN"},
{(const void*)w20443, "storyart.js:146 function"},
{(const void*)w20479, "storyart.js:175 function"},
{(const void*)w20490, "storyart.js:180 over"},
{(const void*)w20612, "storyart.js:223 function"},
{(const void*)w20619, "storyart.js:227 function"},
{(const void*)w20654, "storyart.js:255 act"},
{(const void*)w20655, "storyart.js:259 function"},
{(const void*)w20662, "storyart.js:270 frame"},
{(const void*)w20692, "careerview.js:8 coatIn"},
{(const void*)f20765, "careerview.js:140 look7"},
{(const void*)w20795, "careerview.js:173 home"},
{(const void*)w20811, "careerview.js:193 function"},
{(const void*)f20834, "careerview.js:209 w"},
{(const void*)w20925, "main.js:41 bestKey"},
{(const void*)w20977, "main.js:220 press2"},
{(const void*)w21098, "main.js:322 togAbs"},
{(const void*)w21103, "main.js:325 function"},
{(const void*)w21116, "main.js:352 long4"},
{(const void*)w21248, "main.js:473 anim"},
{(const void*)w21262, "main.js:478 controls"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
