#include "game.hpp"
// fillText 10357
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7793 = c.fn->held_()[0]; const Value X_7790 = c.fn->held_()[1]; const Value Y_7791 = c.fn->held_()[2]; const Value own8_7794 = c.fn->held_()[3]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7886 = c[0]; Value x_7887 = c[1]; Value y_7888 = c[2]; 
Value q2_7889 = f104(self, x_7887, y_7888, M7_7795);
Value e_7890 = f104(self, x_7887, add(y_7888, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7795);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7793; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7889, 0.0)}; call(X_7790, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7890, 1.0)}; call(Y_7791, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7794, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// line8 14015
Value f245(double u0_8965, double u1_8966, Value up6_8967, Value c2_8942, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952, Value i_8939) { 
{ double e_8968 = 0.0;
for (; (e_8968 <= 26.0); (e_8968 = (e_8968 + 1.0))) {
{
double u_8969 = (u0_8965 + (((u1_8966 - u0_8965) * e_8968) / 26.0));
(void)({ const Value t3385 = c2_8942; ({ const Value t3386[] = {add(X_8946, Value((((d_8949 * W8_8951) * u_8969) * num(m3_8945)))), Value((num(y_8947) - (num(({ double t3388 = f244(u_8969, H6_8952, i_8939); add(Value(t3388), ({ const Value t3387[] = {Value(u_8969)}; call(up6_8967, undefined, t3387, uint32_t(1)); })); })) * num(m3_8945))))}; invoke(t3385, NM(165), SITE(2161), t3386, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 16999
Value w283(const Call& c) { (void)c;     Value v_9289 = c[0]; 
return Value((num(v_9289) * 0.78));
}
// function 19413
Value w355(const Call& c) { (void)c;   const Value L3_9498 = c.fn->held_()[0];  Value x2_9767 = c[0]; 
return Value(less(x2_9767, L3_9498, 0));
}
// function 19427
Value w358(const Call& c) { (void)c;     Value a2_9777 = c[0]; Value b_9778 = c[1]; 
return Value(({ Value t4955 = get(a2_9777, NM(7), SITE(3095)); (num(t4955) - num(get(b_9778, NM(7), SITE(3096)))); }));
}
// function 19057
Value w382(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9863 = c[0]; 
return f362(q2_9863, TX(201), REG_9429);
}
// inside12 19567
Value f432(Value c2_10009, Value kind4_10010, Value s2_10011) { 
for (Walk t5295(get(c2_10009, NM(440), SITE(3388))); t5295.next();) { Value i_10012 = t5295.now();
if (((equal(get(i_10012, NM(56), SITE(3389)), kind4_10010) && less(s2_10011, get(i_10012, NM(77), SITE(3390)), 3)) && less(s2_10011, get(i_10012, NM(75), SITE(3391)), 0))) {
return i_10012;
}
}
return null;
}
// cone 25661
Value w568(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value o_10989 = c.fn->held_()[5];   
(void)({ const Value t7816[] = {listed({listed({Value((num(x_10991) - 0.03)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.008)), Value((num(y_10992) - 0.08))})}), ({ const Value t7817[] = {TX(350)}; call(tint4_10983, undefined, t7817, uint32_t(1)); })}; call(area5_10986, undefined, t7816, uint32_t(2)); });
(void)({ const Value t7818[] = {add(x_10991, Value(0.008)), add(y_10992, Value(0.1)), Value(0.055), ({ const Value t7819[] = {({ const Value t7820 = get(o_10989, NM(149), SITE(5318)); truthy(t7820) ? t7820 : TX(351); })}; call(tint4_10983, undefined, t7819, uint32_t(1)); })}; call(disc_10987, undefined, t7818, uint32_t(4)); });
return undefined;
}
// leg3 26313
Value f656(Value l_11199, Box* c2_11072) { 
(void)({ Value t8638 = c2_11072->v; Value t8639 = get(l_11199, NM(221), SITE(5610)); f652(t8638, t8639, get(l_11199, NM(4), SITE(5611))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11072)); }
// headAt 26356
Value f659(Value f3_11212, Box* c2_11072, Value N8_11139, Value face4_11146, double squeeze2_11145, double hs_11137, Value ha_11140) { 
(void)({ const Value t8685 = c2_11072->v; invoke(t8685, NM(31), SITE(5632), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = c2_11072->v; ({ const Value t8687[] = {element(N8_11139, 0.0), element(N8_11139, 1.0)}; invoke(t8686, NM(180), SITE(5633), t8687, uint32_t(2)); }); });
if (truthy(face4_11146)) {
{
(void)({ const Value t8688 = c2_11072->v; ({ const Value t8689[] = {Value(0.03), Value(0.02)}; invoke(t8688, NM(180), SITE(5634), t8689, uint32_t(2)); }); });
(void)({ const Value t8690 = c2_11072->v; ({ const Value t8691[] = {Value((squeeze2_11145 * hs_11137)), Value(hs_11137)}; invoke(t8690, NM(155), SITE(5635), t8691, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8692 = c2_11072->v; ({ const Value t8693[] = {ha_11140}; invoke(t8692, NM(556), SITE(5636), t8693, uint32_t(1)); }); });
(void)({ const Value t8694 = c2_11072->v; ({ const Value t8695[] = {Value((hs_11137 * squeeze2_11145)), Value(hs_11137)}; invoke(t8694, NM(155), SITE(5637), t8695, uint32_t(2)); }); });
}
}
(void)call(f3_11212, undefined, nullptr, uint32_t(0));
(void)({ const Value t8696 = c2_11072->v; invoke(t8696, NM(38), SITE(5638), nullptr, uint32_t(0)); });
return undefined;
}
// head6 26608
Value f669(double X_11292, double Y_11293, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
return listed({({ Value t8987 = element(N8_11139, 0.0); add(t8987, Value((({ double t8986 = (X_11292 * num(({ const Value t8984[] = {ha_11140}; call(G.cos3_869, undefined, t8984, uint32_t(1)); }))); (t8986 - (Y_11293 * num(({ const Value t8985[] = {ha_11140}; call(G.sin3_868, undefined, t8985, uint32_t(1)); })))); }) * hs_11137))); }), ({ Value t8991 = element(N8_11139, 1.0); add(t8991, Value((({ double t8990 = (X_11292 * num(({ const Value t8988[] = {ha_11140}; call(G.sin3_868, undefined, t8988, uint32_t(1)); }))); (t8990 + (Y_11293 * num(({ const Value t8989[] = {ha_11140}; call(G.cos3_869, undefined, t8989, uint32_t(1)); })))); }) * hs_11137))); })});
}
// go4 28021
Value f714(double off3_11695, double S37_11696, double up6_11697, Value going2_11666, Value f3_11683, double ph_11665) { Globals& G = *now_; 
if (!truthy(going2_11666)) {
return listed({Value((truthy(f3_11683) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11698 = Jmod((ph_11665 + off3_11695), 1.0); double d_11699 = 0.62;
if ((p_11698 < d_11699)) {
return listed({Value((S37_11696 * (1.0 - ((2.0 * p_11698) / d_11699)))), Value(0.0)});
}
double u_11700 = ((p_11698 - d_11699) / (1.0 - d_11699)); double v_11701 = ((u_11700 * u_11700) * (3.0 - (2.0 * u_11700)));
return listed({Value((S37_11696 * ((-1.0) + (2.0 * v_11701)))), Value((up6_11697 * Jpow(num(({ const Value t10808[] = {Value((u_11700 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t10808, uint32_t(1)); })), 1.2)))});
}
// mirrorRow 29086
double f750(Value w_12014, Value l_12015, Value X_12016, Value z_12017, Value moon3_12018) { Globals& G = *now_; 
Value B12_12019 = ({ const Value t11816 = w_12014; ({ const Value t11817[] = {X_12016}; invoke(t11816, NM(400), SITE(7582), t11817, uint32_t(1)); }); }); double z1_12020 = Jmax(53.0, num(z_12017)); double r_12021 = Jmin((z1_12020 * 0.5), 2600.0); Value base10_12022 = ((z1_12020 < 100.0) ? ({ const Value t11818 = w_12014; ({ const Value t11819[] = {X_12016}; invoke(t11818, NM(40), SITE(7583), t11819, uint32_t(1)); }); }) : Value((num(({ Value t11827 = ({ Value t11824 = ({ const Value t11820 = w_12014; ({ const Value t11821[] = {Value((num(X_12016) - r_12021))}; invoke(t11820, NM(40), SITE(7584), t11821, uint32_t(1)); }); }); add(t11824, ({ const Value t11822 = w_12014; ({ const Value t11823[] = {add(X_12016, Value(r_12021))}; invoke(t11822, NM(40), SITE(7585), t11823, uint32_t(1)); }); })); }); add(t11827, Value((2.0 * num(({ const Value t11825 = w_12014; ({ const Value t11826[] = {X_12016}; invoke(t11825, NM(40), SITE(7586), t11826, uint32_t(1)); }); }))))); })) / 4.0))); double k_12023 = ((z1_12020 > 100.0) ? 706.0 : 711.0); Value X2_12024 = (truthy(moon3_12018) ? X_12016 : add(X_12016, Value(40000.0)));
Value h4_12025 = ({ const Value t11828 = l_12015; ({ const Value t11829[] = {element(B12_12019, 0.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11828, NM(852), SITE(7587), t11829, uint32_t(5)); }); });
if (less(element(B12_12019, 2.0), Value(0.002), 1)) {
(void)(h4_12025 = ({ const Value t11830[] = {h4_12025, ({ const Value t11831 = l_12015; ({ const Value t11832[] = {element(B12_12019, 1.0), X2_12024, Value(z1_12020), base10_12022, Value(k_12023)}; invoke(t11831, NM(852), SITE(7588), t11832, uint32_t(5)); }); }), element(B12_12019, 2.0)}; call(G.mix3_223, undefined, t11830, uint32_t(3)); }));
}
Value R3_12026 = ({ Value t11833 = get(l_12015, NM(372), SITE(7589)); element(t11833, element(B12_12019, 0.0)); }); Value Q2_12027 = ({ Value t11834 = get(l_12015, NM(372), SITE(7590)); element(t11834, element(B12_12019, 1.0)); });
if (truthy(({ const Value t11835 = get(R3_12026, NM(459), SITE(7591)); truthy(t11835) ? t11835 : get(Q2_12027, NM(459), SITE(7592)); }))) {
(void)(h4_12025 = Value(Jmax(num(h4_12025), (1.5 + (z1_12020 * 0.012)))));
}
return ({ double t11841 = ({ Value t11838 = h4_12025; Jmin(num(t11838), num(add(add(({ const Value t11836 = w_12014; ({ const Value t11837[] = {X_12016}; invoke(t11836, NM(40), SITE(7593), t11837, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12020 - 45.0) * 0.85))))); }); (t11841 - num(({ const Value t11839 = l_12015; ({ const Value t11840[] = {X_12016, Value(z1_12020), Value(1.0)}; invoke(t11839, NM(306), SITE(7594), t11840, uint32_t(3)); }); }))); });
}
// function 31137
Value w884(const Call& c) { (void)c;     Value v_12788 = c[0]; 
return Value((num(v_12788) * 0.82));
}
// function 31480
Value w899(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0]; const Value o_12867 = c.fn->held_()[1];  Value i_12871 = c[0]; 
return ({ const Value t14018 = S37_12866; ({ const Value t14019[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14020 = (num(get(o_12867, NM(7), SITE(8902))) - 1.7); (t14020 - (num(i_12871) * 0.8)); })), Value(({ double t14021 = (num(get(S37_12866, NM(108), SITE(8903))) - 0.1); (t14021 + (num(i_12871) * 0.3)); })), ({ const Value t14022 = S37_12866; ({ const Value t14023[] = {Value(0.48), Value(0.56)}; invoke(t14022, NM(115), SITE(8904), t14023, uint32_t(2)); }); })})}; invoke(t14018, NM(921), SITE(8905), t14019, uint32_t(3)); }); });
}
// function 31753
Value w954(const Call& c) { (void)c;   const Value c2_12969 = c.fn->held_()[0];   
return ({ const Value t14611 = c2_12969; ({ const Value t14612[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14611, NM(304), SITE(9288), t14612, uint32_t(1)); }); });
}
// function 32144
Value w1015(const Call& c) { (void)c;   const Value S37_13103 = c.fn->held_()[0];  Value a2_13105 = c[0]; Value i_13106 = c[1]; 
return ({ const Value t15442 = a2_13105; ({ const Value t15443[] = {add(Value((num(get(S37_13103, NM(7), SITE(9871))) - 1.0)), i_13106), get(S37_13103, NM(108), SITE(9872))}; invoke(t15442, NM(918), SITE(9873), t15443, uint32_t(2)); }); });
}
// function 34504
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13804 = c[0]; 
Value T4_13805 = ({ const Value t20443 = get(S37_13804, NM(873), SITE(13227)); ({ const Value t20444[] = {S37_13804, get(S37_13804, NM(7), SITE(13228))}; invoke(t20443, NM(959), SITE(13229), t20444, uint32_t(2)); }); });
if (!truthy(T4_13805)) {
co_return undefined;
}
double z_13806 = (G.TZ_1084 - 0.05); Value o_13807 = ({ const Value t20445 = S37_13804; ({ const Value t20446[] = {({ const Value t20447 = S37_13804; ({ const Value t20448[] = {TX(39), TX(672), TX(721)}; invoke(t20447, NM(919), SITE(13230), t20448, uint32_t(3)); }); }), TX(12)}; invoke(t20445, NM(920), SITE(13231), t20446, uint32_t(2)); }); }); Value g_13808 = ({ const Value t20449 = S37_13804; ({ const Value t20450[] = {TX(696), null, made(SHAPE(206), {add(get(o_13807, NM(7), SITE(13232)), Value(2.4)), Value(z_13806), Value(1.0)})}; invoke(t20449, NM(921), SITE(13233), t20450, uint32_t(3)); }); });
(void)({ const Value t20451 = S37_13804; ({ const Value t20452[] = {TX(696), Value((-18.0)), g_13808}; invoke(t20451, NM(902), SITE(13234), t20452, uint32_t(3)); }); });
(void)({ const Value t20453 = S37_13804; ({ const Value t20454[] = {({ const Value t20455 = o_13807; ({ const Value t20456[] = {Value((num(get(T4_13805, NM(7), SITE(13235))) - 3.4)), Value(z_13806), made(SHAPE(181), {Value(0.75)})}; invoke(t20455, NM(918), SITE(13236), t20456, uint32_t(3)); }); })}; invoke(t20453, NM(317), SITE(13237), t20454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20457 = g_13808; ({ const Value t20458[] = {Value((num(get(T4_13805, NM(7), SITE(13238))) - 1.75)), Value(z_13806), made(SHAPE(181), {Value(0.95)})}; invoke(t20457, NM(918), SITE(13239), t20458, uint32_t(3)); }); })});
(void)({ const double t20459 = 1.0; set(g_13808, NM(91), Value(t20459), SITE(13240)); t20459; });
(void)(co_await Each{({ const Value t20460 = S37_13804; ({ const Value t20461[] = {Value(1.6)}; invoke(t20460, NM(856), SITE(13241), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20462, SITE(13242)); t20462; });
(void)(co_await Each{({ const Value t20463[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13243))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6060, undefined, t20463, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20464 = S37_13804; ({ const Value t20465[] = {Value(1.2)}; invoke(t20464, NM(856), SITE(13244), t20465, uint32_t(1)); }); })});
(void)({ const double t20466 = 1.0; set(g_13808, NM(91), Value(t20466), SITE(13245)); t20466; });
(void)({ const Value t20467 = S37_13804; ({ const Value t20468[] = {TX(696), Value((-14.0)), g_13808}; invoke(t20467, NM(902), SITE(13246), t20468, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20469 = S37_13804; ({ const Value t20470[] = {({ const Value t20471 = S37_13804; ({ const Value t20472[] = {Value(2.5), Value(4.0)}; invoke(t20471, NM(115), SITE(13247), t20472, uint32_t(2)); }); })}; invoke(t20469, NM(856), SITE(13248), t20470, uint32_t(1)); }); })});
(void)({ const Value t20473 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20473, SITE(13249)); t20473; });
Value b_13809 = ({ const Value t20474 = S37_13804; ({ const Value t20475[] = {TX(684), TX(9)}; invoke(t20474, NM(920), SITE(13250), t20475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = b_13809; ({ const Value t20477[] = {add(get(T4_13805, NM(7), SITE(13251)), Value(2.7)), Value(z_13806)}; invoke(t20476, NM(918), SITE(13252), t20477, uint32_t(2)); }); })});
(void)({ const double t20478 = (-1.0); set(b_13809, NM(114), Value(t20478), SITE(13253)); t20478; });
(void)(co_await Each{({ const Value t20479 = S37_13804; ({ const Value t20480[] = {({ const Value t20481 = b_13809; ({ const Value t20482[] = {TX(620), ({ const Value t20483 = S37_13804; ({ const Value t20484[] = {Value(4.0), Value(7.0)}; invoke(t20483, NM(115), SITE(13254), t20484, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20481, NM(922), SITE(13255), t20482, uint32_t(3)); }); }), ({ const Value t20485 = Value(function(w1315, "", 0, {S37_13804, g_13808}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); })}; invoke(t20479, NM(270), SITE(13256), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20486 = o_13807; ({ const Value t20487[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20486, NM(922), SITE(13257), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = S37_13804; ({ const Value t20489[] = {({ const Value t20490 = S37_13804; ({ const Value t20491[] = {Value(2.0), Value(5.0)}; invoke(t20490, NM(115), SITE(13258), t20491, uint32_t(2)); }); })}; invoke(t20488, NM(856), SITE(13259), t20489, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20492 = o_13807; ({ const Value t20493[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20492, NM(922), SITE(13260), t20493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20494 = o_13807; ({ const Value t20495[] = {TX(792), Value(1.5)}; invoke(t20494, NM(922), SITE(13261), t20495, uint32_t(2)); }); })});
(void)({ const double t20496 = (-1.0); set(g_13808, NM(114), Value(t20496), SITE(13262)); t20496; });
(void)(co_await Each{({ const Value t20497 = S37_13804; ({ const Value t20498[] = {Value(0.6)}; invoke(t20497, NM(856), SITE(13263), t20498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20499[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13264))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6060, undefined, t20499, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20500 = S37_13804; ({ const Value t20501[] = {Value(0.5)}; invoke(t20500, NM(856), SITE(13265), t20501, uint32_t(1)); }); })});
(void)({ const Value t20502 = S37_13804; ({ const Value t20503[] = {({ const Value t20504 = b_13809; ({ const Value t20505[] = {Value(1.0)}; invoke(t20504, NM(924), SITE(13266), t20505, uint32_t(1)); }); })}; invoke(t20502, NM(317), SITE(13267), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = S37_13804; ({ const Value t20507[] = {({ const Value t20508 = o_13807; ({ const Value t20509[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20508, NM(924), SITE(13268), t20509, uint32_t(2)); }); }), ({ const Value t20510 = Value(function(w1316, "", 0, {S37_13804, g_13808}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(270), SITE(13269), t20507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 34585
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13824 = c[0]; Value p_13825 = c[1]; Value x12_13826 = c[2]; Value up1_13827 = c[3]; Value high4_13828 = c[4]; 
Value x02_13829 = get(p_13825, NM(7), SITE(13320)); Value u0_13830 = ({ const Value t20592 = get(p_13825, NM(635), SITE(13321)); truthy(t20592) ? t20592 : Value(0.0); }); double g_13831 = 1.62; double T1_13832 = std::sqrt(((2.0 * num(high4_13828)) / g_13831)); double T22_13833 = std::sqrt(((2.0 * (num(add(high4_13828, u0_13830)) - num(up1_13827))) / g_13831)); double T4_13834 = (T1_13832 + T22_13833); double v_13835 = (g_13831 * T1_13832);
double t_13836 = 0.0;
while ((t_13836 < T4_13834)) {
{
(void)(t_13836 = Jmin(T4_13834, num(({ double t20593 = t_13836; add(Value(t20593), (co_await Rest{undefined})); }))));
(void)({ const Value t20595 = add(x02_13829, Value((({ double t20594 = (num(x12_13826) - num(x02_13829)); (t20594 * t_13836); }) / T4_13834))); set(p_13825, NM(7), t20595, SITE(13322)); t20595; });
(void)({ const double t20599 = ({ Value t20598 = (less(up1_13827, u0_13830, 0) ? up1_13827 : Value(0.0)); Jmax(num(t20598), ({ Value t20597 = add(u0_13830, Value((v_13835 * t_13836))); (num(t20597) - ({ double t20596 = ((g_13831 / 2.0) * t_13836); (t20596 * t_13836); })); })); }); set(p_13825, NM(635), Value(t20599), SITE(13323)); t20599; });
}
}
(void)({ const Value t20600 = up1_13827; set(p_13825, NM(635), t20600, SITE(13324)); t20600; });
co_return Value(T4_13834);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36439
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14123 = c[0]; 
return ({ const Value t22390 = a2_14123; ({ const Value t22391[] = {Value(1.0), G.slow3_1137}; invoke(t22390, NM(924), SITE(14461), t22391, uint32_t(2)); }); });
}
// function 36536
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14159 = c[0]; 
Value v_14160 = ({ const Value t22626 = S37_14159; ({ const Value t22627[] = {({ Obj* t22628 = object(4); copyInto(t22628, ({ const Value t22629 = S37_14159; ({ const Value t22630[] = {TX(672)}; invoke(t22629, NM(909), SITE(14619), t22630, uint32_t(1)); }); })); t22628->put(NM(143), Value(0.0)); t22628->put(NM(139), Value(0.0)); t22628->put(NM(142), Value(0.0)); Value{t22628}; }), TX(9)}; invoke(t22626, NM(920), SITE(14620), t22627, uint32_t(2)); }); });
(void)({ const double t22631 = 0.82; set(v_14160, NM(135), Value(t22631), SITE(14621)); t22631; });
(void)({ const double t22632 = 1.0; set(v_14160, NM(970), Value(t22632), SITE(14622)); t22632; });
(void)(co_await Each{({ const Value t22633 = v_14160; ({ const Value t22634[] = {add(get(S37_14159, NM(7), SITE(14623)), Value(1.6)), get(S37_14159, NM(108), SITE(14624)), made(SHAPE(181), {Value(0.5)})}; invoke(t22633, NM(918), SITE(14625), t22634, uint32_t(3)); }); })});
(void)({ const double t22635 = (-1.0); set(v_14160, NM(114), Value(t22635), SITE(14626)); t22635; });
Value a2_14161 = ({ const Value t22636 = S37_14159; ({ const Value t22637[] = {TX(679), TX(12), Value(14.1)}; invoke(t22636, NM(920), SITE(14627), t22637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22638 = S37_14159; ({ const Value t22639[] = {({ const Value t22640 = v_14160; ({ const Value t22641[] = {TX(61), Value(9.0)}; invoke(t22640, NM(922), SITE(14628), t22641, uint32_t(2)); }); }), ({ const Value t22642 = a2_14161; ({ const Value t22643[] = {Value((num(get(S37_14159, NM(7), SITE(14629))) - 3.0)), Value(14.1), G.slow3_1137}; invoke(t22642, NM(918), SITE(14630), t22643, uint32_t(3)); }); })}; invoke(t22638, NM(270), SITE(14631), t22639, uint32_t(2)); }); })});
(void)({ const double t22644 = 1.0; set(a2_14161, NM(114), Value(t22644), SITE(14632)); t22644; });
(void)(co_await Each{({ const Value t22645 = a2_14161; ({ const Value t22646[] = {TX(926), Value(1.6)}; invoke(t22645, NM(922), SITE(14633), t22646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22647 = S37_14159; ({ const Value t22648[] = {({ const Value t22649 = v_14160; ({ const Value t22650[] = {TX(790), Value(2.6)}; invoke(t22649, NM(922), SITE(14634), t22650, uint32_t(2)); }); }), ({ const Value t22651 = a2_14161; ({ const Value t22652[] = {TX(60), Value(3.0)}; invoke(t22651, NM(922), SITE(14635), t22652, uint32_t(2)); }); })}; invoke(t22647, NM(270), SITE(14636), t22648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14161; ({ const Value t22654[] = {TX(959), Value(2.4)}; invoke(t22653, NM(922), SITE(14637), t22654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22655 = v_14160; ({ const Value t22656[] = {TX(908), Value(2.2)}; invoke(t22655, NM(922), SITE(14638), t22656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14161; ({ const Value t22658[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22657, NM(922), SITE(14639), t22658, uint32_t(3)); }); })});
(void)({ const double t22659 = 1.0; set(v_14160, NM(114), Value(t22659), SITE(14640)); t22659; });
(void)(co_await Each{({ const Value t22660 = v_14160; ({ const Value t22661[] = {add(element(get(S37_14159, NM(322), SITE(14641)), 1.0), Value(3.0)), get(S37_14159, NM(108), SITE(14642)), made(SHAPE(181), {Value(0.9)})}; invoke(t22660, NM(918), SITE(14643), t22661, uint32_t(3)); }); })});
(void)({ const bool t22662 = true; set(v_14160, NM(928), Value(t22662), SITE(14644)); t22662; });
(void)(co_await Each{({ const Value t22663 = a2_14161; ({ const Value t22664[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22663, NM(922), SITE(14645), t22664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14161; ({ const Value t22666[] = {TX(988), Value(2.4)}; invoke(t22665, NM(922), SITE(14646), t22666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22667 = a2_14161; ({ const Value t22668[] = {TX(792), Value(2.0)}; invoke(t22667, NM(922), SITE(14647), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22669 = a2_14161; ({ const Value t22670[] = {Value((-1.0)), G.slow3_1137}; invoke(t22669, NM(924), SITE(14648), t22670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36707
Value w1447(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14234 = c[0]; Value i_14235 = c[1]; 
return ({ const Value t23060 = a2_14234; ({ const Value t23061[] = {Value(({ double t23062 = (num(get(S37_14230, NM(7), SITE(14910))) - 2.0); (t23062 + (num(i_14235) * 1.1)); })), get(S37_14230, NM(108), SITE(14911))}; invoke(t23060, NM(918), SITE(14912), t23061, uint32_t(2)); }); });
}
// shine3 45109
Value f1660(Value S37_15749, Value c2_15750, Value night11_15616, Value ctx_15563, Value tone3_15581) { Globals& G = *now_; 
if (equal(get(c2_15750, NM(193), SITE(17534)), night11_15616)) {
return get(c2_15750, NM(236), SITE(17535));
}
Value g_15751 = ({ const Value t26532 = ctx_15563; ({ Arr* t26533 = array(2); spread(t26533, get(c2_15750, NM(100), SITE(17536))); spread(t26533, get(c2_15750, NM(504), SITE(17537))); const Value t26533r = invoke(t26532, NM(265), SITE(17538), t26533->a, uint32_t(t26533->n)); keep(t26533); t26533r; }); }); Value l_15752 = ({ const Value t26539 = ({ Value t26535; t26535 = ({ const Value t26536 = element(G.STUFF_1299, S37_15749); if (t26536.none()) goto L26534; element(t26536, 0.0); }); L26534: t26535; }); truthy(t26539) ? t26539 : listed({({ const Value t26537[] = {S37_15749, TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26537, uint32_t(3)); }), S37_15749, ({ const Value t26538[] = {S37_15749, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t26538, uint32_t(3)); })}); });
(void)({ const Value t26540 = l_15752; ({ const Value t26541[] = {Value(function(w1661, "", 2, {g_15751, l_15752, tone3_15581}, 2))}; invoke(t26540, NM(21), SITE(17539), t26541, uint32_t(1)); }); });
(void)({ const Value t26542 = night11_15616; set(c2_15750, NM(193), t26542, SITE(17540)); t26542; });
return ({ const Value t26543 = g_15751; set(c2_15750, NM(236), t26543, SITE(17541)); t26543; });
}
// function 49143
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16965 = c.fn->held_()[0]; const double day17_16968 = num(c.fn->held_()[1]);  Value l_16974 = c[0]; 
(void)({ const Value t29128 = G.SUNS_1470; ({ const Value t29129[] = {world_16965, made(SHAPE(330), {Value(day17_16968), l_16974})}; invoke(t29128, NM(179), SITE(19065), t29129, uint32_t(2)); }); });
return l_16974;
}
// function 51958
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17063 = c[0]; 
return ({ const Value t29420[] = {p2_17063, Value(0.34)}; call(G.leaf_1571, undefined, t29420, uint32_t(2)); });
}
// at14 52448
Value f1808(Value X_17261, Value v_17262, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29964[] = {X_17261, z_17142}; call(PX_17136, undefined, t29964, uint32_t(2)); }), Value(({ Value t29965 = f1790(X_17261, PY_17137, world_17138, z_17142); (num(t29965) - (num(v_17262) * num(m3_17143))); }))});
}
// bare6 52633
Value f1826(Value p_17450, Value x_17451, Value y_17452, Value k_17453, double d_17454, double g_17455, Value c2_17363) { 
double w_17456 = (((0.8 + (1.7 * num(get(p_17450, NM(356), SITE(19566))))) * num(k_17453)) * g_17455); double h4_17457 = (w_17456 * 0.2);
(void)({ const Value t30179 = c2_17363; ({ const Value t30180[] = {Value((num(x_17451) - w_17456)), add(y_17452, Value(d_17454))}; invoke(t30179, NM(166), SITE(19567), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17363; ({ const Value t30182[] = {Value((num(x_17451) - (w_17456 * 0.5))), Value((num(add(y_17452, Value(d_17454))) - h4_17457))}; invoke(t30181, NM(165), SITE(19568), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17363; ({ const Value t30184[] = {add(x_17451, Value((w_17456 * 0.2))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.8)))}; invoke(t30183, NM(165), SITE(19569), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17363; ({ const Value t30186[] = {add(x_17451, Value((w_17456 * 0.95))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.1)))}; invoke(t30185, NM(165), SITE(19570), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17363; ({ const Value t30188[] = {add(x_17451, Value((w_17456 * 0.5))), add(add(y_17452, Value(d_17454)), Value((h4_17457 * 0.8)))}; invoke(t30187, NM(165), SITE(19571), t30188, uint32_t(2)); }); });
(void)({ const Value t30189 = c2_17363; ({ const Value t30190[] = {Value((num(x_17451) - (w_17456 * 0.35))), add(add(y_17452, Value(d_17454)), Value(h4_17457))}; invoke(t30189, NM(165), SITE(19572), t30190, uint32_t(2)); }); });
(void)({ const Value t30191 = c2_17363; invoke(t30191, NM(164), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// holes2 53152
Value f1875(double w_17766, Value a2_17767, Value b_17768, Value smear_17730, Value A_2_17748) { Globals& G = *now_; 
Value l_17769 = Value(array());
if (less(smear_17730, Value(5.0), 0)) {
{
{ double j_17770 = std::floor((num(a2_17767) / G.CELL7_1340));
for (; less(Value(({ double t30722 = j_17770; (t30722 * G.CELL7_1340); })), b_17768, 0); (j_17770 = (j_17770 + 1.0))) {
for (Walk t30723(({ const Value t30724 = A_2_17748; ({ const Value t30725[] = {Value(j_17770), Value(w_17766)}; invoke(t30724, NM(1306), SITE(19984), t30725, uint32_t(2)); }); })); t30723.next();) { Value g_17771 = t30723.now();
if ((less(element(g_17771, 1.0), a2_17767, 1) && less(element(g_17771, 0.0), b_17768, 0))) {
(void)({ const Value t30726 = l_17769; ({ const Value t30727[] = {g_17771}; invoke(t30726, NM(2), SITE(19985), t30727, uint32_t(1)); }); });
}
}
} }
}
}
return l_17769;
}
// function 53226
Value w1888(const Call& c) { (void)c;     Value q2_17829 = c[0]; 
return Value(less(get(q2_17829, NM(187), SITE(20031)), Value(0.3), 1));
}
// in2 53253
double f1905(Value q2_17867) { Globals& G = *now_; 
return (num(({ const Value t30816[] = {q2_17867}; call(G.base_236, undefined, t30816, uint32_t(1)); })) - 2.0);
}
// function 53923
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18319 = c[0]; Value p_18320 = c[1]; 
return ({ const Value t31723[] = {L3_18079, get(L3_18079, NM(102), SITE(20372)), Value((num(r_18319) * 0.97)), p_18320}; call(G.window__1669, undefined, t31723, uint32_t(4)); });
}
// inner2 56521
Value f2045(Value l_19432, Value name_19433, Value paint4_19434, Value leaf4_19435, Value z_19436, double crisp_19437, Box* c2_18573, Box* L3_18630, Box* airy2_18670, Box* WX_18631, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double s0_19439 = f2046(0.0, l_19432);
{ double i_19452 = 5.0;
for (; ({ double t34965 = i_19452; less(Value(t34965), lengthOf(l_19432, SITE(22512)), 0); }); (void)(i_19452 = (i_19452 + 5.0))) {
if (!(f2046(i_19452, l_19432) == s0_19439)) {
{
Value parts4_19453 = construct(global(NM(396), SITE(22513)), nullptr, uint32_t(0));
{ double e_19454 = 0.0;
for (; ({ double t34967 = e_19454; less(Value(t34967), lengthOf(l_19432, SITE(22514)), 0); }); (void)(e_19454 = (e_19454 + 5.0))) {
{
double k3_19455 = f2046(e_19454, l_19432);
if ((k3_19455 > 0.0)) {
(void)({ const Value t34975 = ({ const Value t34974 = ({ const Value t34968 = parts4_19453; ({ const Value t34969[] = {Value(k3_19455)}; invoke(t34968, NM(176), SITE(22515), t34969, uint32_t(1)); }); }); truthy(t34974) ? t34974 : ({ const Value t34972 = ({ const Value t34970 = parts4_19453; ({ const Value t34971[] = {Value(k3_19455), Value(array())}; invoke(t34970, NM(179), SITE(22516), t34971, uint32_t(2)); }); }); ({ const Value t34973[] = {Value(k3_19455)}; invoke(t34972, NM(176), SITE(22517), t34973, uint32_t(1)); }); }); }); ({ const Value t34976[] = {element(l_19432, e_19454), element(l_19432, (e_19454 + 1.0)), element(l_19432, (e_19454 + 2.0)), element(l_19432, (e_19454 + 3.0)), element(l_19432, (e_19454 + 4.0))}; invoke(t34975, NM(2), SITE(22518), t34976, uint32_t(5)); }); });
}
}
} }
for (Walk t34977(({ const Value t34978 = parts4_19453; invoke(t34978, NM(1296), SITE(22519), nullptr, uint32_t(0)); })); t34977.next();) { Value p_19456 = t34977.now();
(void)f2045(p_19456, name_19433, paint4_19434, leaf4_19435, z_19436, crisp_19437, c2_18573, L3_18630, airy2_18670, WX_18631, st4_18576, here3_18601);
}
return undefined;
}
}
} }
Value P15_19440 = ({ const Value t34979 = global(NM(50), SITE(22520)); ({ const Value t34980[] = {c2_18573->v}; invoke(t34979, NM(1424), SITE(22521), t34980, uint32_t(1)); }); }); Value move__19441 = ({ const Value t34981 = get(P15_19440, NM(166), SITE(22522)); truthy(t34981) ? t34981 : get(c2_18573->v, NM(166), SITE(22523)); }); Value line_2_19442 = ({ const Value t34982 = get(P15_19440, NM(165), SITE(22524)); truthy(t34982) ? t34982 : get(c2_18573->v, NM(165), SITE(22525)); });
double day17_19443 = (0.28 + (0.72 * num(get(L3_18630->v, NM(263), SITE(22526))))); double k2_19444 = (less(get(L3_18630->v, NM(84), SITE(22527)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_19445 = ({ const Value t34983[] = {Value((0.45 + (0.55 * ({ Value t34985 = get(L3_18630->v, NM(262), SITE(22528)); Jmax(num(t34985), ({ const double t34984 = (0.7 * num(get(L3_18630->v, NM(282), SITE(22529)))); truthy(t34984) ? t34984 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t34983, uint32_t(1)); }); Value big4_19447 = ({ const Value t34986 = l_19432; ({ const Value t34987[] = {Value(function(w2048, "", 3, {l_19432}, 2)), Value(0.0)}; invoke(t34986, NM(498), SITE(22530), t34987, uint32_t(2)); }); }); double A4_19448 = ({ double t34988 = ((crisp_19437 * num(f2047(big4_19447))) * day17_19443); (t34988 * (1.0 - f2234(z_19436, st4_18576, here3_18601))); });
if ((A4_19448 < 0.03)) {
return undefined;
}

if (((crisp_19437 * num(f2047(big4_19447))) <= 0.85)) {
(void)({ Value t34989 = Value(function(w2051, "", 1, {}, 2)); f2049(t34989, paint4_19434, (crisp_19437 * num(f2047(big4_19447))), 22.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
} else {
{
(void)({ Value t34992 = c2_18573->v; ({ const Value t34991 = ({ const Value t34990[] = {paint4_19434, Value((crisp_19437 * num(f2047(big4_19447))))}; call(G.css2_1628, undefined, t34990, uint32_t(2)); }); set(t34992, NM(25), t34991, SITE(22531)); t34991; }); });
{ Box* i_19476 = box(Value(0.0));
for (bool t34993 = false;; t34993 = true) { if (t34993) { i_19476 = box(i_19476->v); (void)(i_19476->v = add(i_19476->v, Value(5.0)));
 } if (!({ Value t34994 = i_19476->v; less(t34994, lengthOf(l_19432, SITE(22532)), 0); })) break;
{
Value T5_19477 = element(l_19432, add(i_19476->v, Value(3.0))); Value X_19478 = element(l_19432, add(i_19476->v, Value(1.0))); Value Y2_19479 = element(l_19432, add(i_19476->v, Value(2.0))); Value w2_19480 = ({ const Value t34995[] = {name_19433, element(l_19432, i_19476->v)}; call(G.workOf_378, undefined, t34995, uint32_t(2)); });
if ((!truthy(w2_19480) || !truthy(lengthOf(get(w2_19480, NM(206), SITE(22533)), SITE(22534))))) {
continue;
}
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34996 = WX_18631->v; ({ const Value t34997[] = {X_19478, element(l_19432, add(i_19476->v, Value(4.0))), name_19433}; invoke(t34996, NM(438), SITE(22535), t34997, uint32_t(3)); }); }));
}
const Value t35001 = listOf(({ const Value t34999 = w2_19480; Value t34998 = get(t34999, NM(82), SITE(22536)); if (!truthy(t34998)) { t34998 = ({ const Value t35000 = Value(function(w2052, "", 0, {l_19432, Value(reinterpret_cast<uint64_t>(i_19476), 0)}, 2)); call(t35000, undefined, nullptr, uint32_t(0)); }); set(t34999, NM(82), t34998, SITE(22537)); } t34998; })); Value a2_19481 = element(t35001, 0.0); Value b_19482 = element(t35001, 1.0); Value d_19483 = element(t35001, 2.0); Value e_19484 = element(t35001, 3.0);
(void)({ const Value t35002 = c2_18573->v; invoke(t35002, NM(159), SITE(22538), nullptr, uint32_t(0)); });
for (Walk t35003(get(w2_19480, NM(206), SITE(22539))); t35003.next();) { Value q2_19492 = t35003.now();
{ double o_19493 = 0.0;
for (; ({ double t35005 = o_19493; less(Value(t35005), lengthOf(q2_19492, SITE(22540)), 0); }); (o_19493 = (o_19493 + 1.0))) {
{
Value y_19494 = element(element(q2_19492, o_19493), 1.0); Value x_19495 = add(X_19478, Value((num(({ Value t35006 = element(element(q2_19492, o_19493), 0.0); add(t35006, Value(((num(G.BEND_1741) * num(y_19494)) * num(y_19494)))); })) * num(T5_19477))));
if (truthy(o_19493)) { (void)({ const Value t35007 = c2_18573->v; ({ const Value t35008[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35007, NM(165), SITE(22541), t35008, uint32_t(2)); }); });
 } else { (void)({ const Value t35009 = c2_18573->v; ({ const Value t35010[] = {x_19495, Value((num(Y2_19479) - (num(y_19494) * num(T5_19477))))}; invoke(t35009, NM(166), SITE(22542), t35010, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t35011[] = {add(X_19478, Value((num(a2_19481) * num(T5_19477)))), Value((num(Y2_19479) - (num(e_19484) * num(T5_19477)))), add(X_19478, Value((num(b_19482) * num(T5_19477)))), Value((num(Y2_19479) - (num(d_19483) * num(T5_19477)))), Value(function(w2053, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.partOf_439, undefined, t35011, uint32_t(5)); });
}
} }
}
}
(void)({ Value t35013 = Value(function(w2054, "", 1, {}, 2)); f2049(t35013, ({ const Value t35012[] = {paint4_19434, G.BLACK7_1705, Value(0.36)}; call(G.mixc2_1629, undefined, t35012, uint32_t(3)); }), (0.6 * A4_19448), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
Value light4_19450 = ({ const Value t35014[] = {paint4_19434, ({ const Value t35015[] = {({ const Value t35016 = L3_18630->v; ({ const Value t35017[] = {leaf4_19435}; invoke(t35016, NM(204), SITE(22543), t35017, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(22544)), Value(0.22)}; call(G.mixc2_1629, undefined, t35015, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1629, undefined, t35014, uint32_t(3)); });
(void)({ Value t35018 = Value(function(w2055, "", 1, {Value(k2_19444)}, 2)); f2049(t35018, light4_19450, ((0.72 * A4_19448) * num(sun_19445)), MISSING, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35019 = Value(function(w2056, "", 1, {Value(k2_19444)}, 2)); f2049(t35019, light4_19450, ((0.8 * A4_19448) * num(sun_19445)), 44.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
(void)({ Value t35021 = Value(function(w2057, "", 1, {}, 2)); f2049(t35021, ({ const Value t35020[] = {paint4_19434, G.BLACK7_1705, Value(0.72)}; call(G.mixc2_1629, undefined, t35020, uint32_t(3)); }), (0.6 * A4_19448), 34.0, c2_18573, l_19432, name_19433, WX_18631, line_2_19442, move__19441); });
return undefined;
}
// see3 56533
Value f2047(Value T5_19457) { Globals& G = *now_; 
return ({ const Value t35022[] = {Value(((num(T5_19457) - 28.0) / 22.0))}; call(G.clamp4_222, undefined, t35022, uint32_t(1)); });
}
// w2 57067
double f2076(double k2_19709, double m3_19568) { 
return ((3.4 - (2.5 * k2_19709)) * m3_19568);
}
// function 55059
Value w2248(const Call& c) { (void)c;     Value l_20775 = c[0]; 
return ({ const Value t38594 = ({ const Value t38592 = ({ const Value t38591 = l_20775; invoke(t38591, NM(1056), SITE(24612), nullptr, uint32_t(0)); }); ({ const Value t38593[] = {TX(1397)}; invoke(t38592, NM(20), SITE(24613), t38593, uint32_t(1)); }); }); invoke(t38594, NM(202), SITE(24614), nullptr, uint32_t(0)); });
}
// flood2 58977
Value f2327(Value X_21164, Value z_21165, Value dir_21166, double E2_21167, Value reach7_21168, Value hi_21169, double gap3_21170, Box* dz_18586, Box* f3_18594, Box* PX_18609, Box* PY_18610, Value world_18575, Box* right_18608, Value box10_18574, Value pools4_18837, Box* c2_18573, Box* yh_18606, Box* white2_18624, Box* L3_18630, Box* carX_18604, Box* RG_18587, Box* here3_18601, Value edge5_18788, Value A3_18712, Value back5_18789, Value N__18713, Box* bot_18607, Box* s2_18596, Box* H0_18603, Box* ra_18625, Box* rt_18627, Box* rb_18626, double M7_18709, Box* X02_18707, double dX_18706, Value P14_18710) { Globals& G = *now_; if (missing(hi_21169)) hi_21169 = Value(0.0); if (missing(gap3_21170)) gap3_21170 = 0.55; 
Value Z6_21171 = add(z_21165, dz_18586->v); double m3_21172 = (num(f3_18594->v) / num(Z6_21171)); Value x_21173 = f2216(X_21164, z_21165, carX_18604, s2_18596, f3_18594, dz_18586); double y_21174 = f2217(({ const Value t38976 = world_18575; ({ const Value t38977[] = {X_21164}; invoke(t38976, NM(40), SITE(24837), t38977, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586);
if (((E2_21167 < 0.02) || (less(dir_21166, Value(0.0), 1) ? (less(x_21173, right_18608->v, 1) || less(x_21173, Value(({ Value t38978 = get(box10_18574, NM(7), SITE(24838)); (num(t38978) - ((num(reach7_21168) * m3_21172) * 1.2)); })), 0)) : (less(x_21173, get(box10_18574, NM(7), SITE(24839)), 0) || less(x_21173, add(right_18608->v, Value(((num(reach7_21168) * m3_21172) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21175 = add(X_21164, Value(((num(dir_21166) * num(reach7_21168)) * 0.3))); Value had_21176 = ({ const Value t38979 = pools4_18837; ({ const Value t38980[] = {Value(function(w2328, "", 2, {mid5_21175, reach7_21168}, 2)), Value(0.0)}; invoke(t38979, NM(498), SITE(24840), t38980, uint32_t(2)); }); });
(void)({ const Value t38981 = pools4_18837; ({ const Value t38982[] = {listed({mid5_21175, reach7_21168, Value(E2_21167)})}; invoke(t38981, NM(2), SITE(24841), t38982, uint32_t(1)); }); });
Value dodge_21177 = call(G.dodges_1757, undefined, nullptr, uint32_t(0)); double top2_21178 = 5.0; double steps3_21179 = (truthy(({ const Value t38983 = dodge_21177; !truthy(t38983) ? t38983 : Value(!equal(get(c2_18573->v, NM(312), SITE(24842)), Value(true))); })) ? 0.0 : 3.0); Value near__21180 = f2260(X_21164, world_18575); double tall2_21181 = Jmax(0.8, ((y_21174 - num(yh_18606->v)) / m3_21172)); Value T5_21182 = ({ const Value t38984[] = {made(SHAPE(411), {Z6_21171, Value(tall2_21181), f3_18594->v, dir_21166, hi_21169, reach7_21168, Value(gap3_21170), listed({Value((num((less(near__21180, Value(90.0), 0) ? near__21180 : Value((num(z_21165) - 2.0)))) - num(z_21165))), Value((num(f2259(X_21164, world_18575)) - num(z_21165)))}), Value(((less(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.4), 1) || less(white2_18624->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21179), get(L3_18630->v, NM(619), SITE(24843)), Value(top2_21178)})}; call(G.patch_6013, undefined, t38984, uint32_t(1)); });
if (!truthy(T5_21182)) {
return undefined;
}
Value k2_21183 = ({ const Value t38985[] = {Value(((E2_21167 / num(add(Value(1.0), had_21176))) / top2_21178))}; call(G.clamp4_222, undefined, t38985, uint32_t(1)); }); double up6_21184 = (({ double t38990 = f2217(({ const Value t38986 = world_18575; ({ const Value t38987[] = {add(X_21164, Value((num(dir_21166) * 25.0)))}; invoke(t38986, NM(40), SITE(24844), t38987, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586); (t38990 - f2217(({ const Value t38988 = world_18575; ({ const Value t38989[] = {X_21164}; invoke(t38988, NM(40), SITE(24845), t38989, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586)); }) / (25.0 * m3_21172)); double lean5_21185 = ((num(x_21173) - num(carX_18604->v)) / (tall2_21181 * m3_21172));

(void)({ const Value t38991 = c2_18573->v; invoke(t38991, NM(31), SITE(24846), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18587->v, get(here3_18601->v, NM(376), SITE(24847))), NM(127), SITE(24848)))) {
{
(void)({ const Value t38992 = c2_18573->v; invoke(t38992, NM(159), SITE(24849), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t38993 = c2_18573->v; invoke(t38993, NM(290), SITE(24850), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18573->v, NM(312), SITE(24851)), Value(true))) {
{
(void)({ const Value t38994 = TX(1866); set(c2_18573->v, NM(220), t38994, SITE(24852)); t38994; });
(void)({ Value t38996 = c2_18573->v; ({ const double t38995 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0)); set(t38996, NM(45), Value(t38995), SITE(24853)); t38995; }); });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
{ double i_21203 = 0.0;
for (; (i_21203 < steps3_21179); (i_21203 = (i_21203 + 1.0))) {
(void)({ const Value t38998 = c2_18573->v; ({ const Value t38999[] = {get(T5_21182, NM(631), SITE(24854)), get(T5_21182, NM(222), SITE(24855)), get(T5_21182, NM(224), SITE(24856)), Value(({ Value t39000 = get(T5_21182, NM(223), SITE(24857)); (num(t39000) - num(get(T5_21182, NM(222), SITE(24858)))); })), Value(({ Value t39001 = get(T5_21182, NM(225), SITE(24859)); (num(t39001) - num(get(T5_21182, NM(224), SITE(24860)))); }))}; invoke(t38998, NM(46), SITE(24861), t38999, uint32_t(5)); }); });
} }
(void)({ const Value t39002 = c2_18573->v; invoke(t39002, NM(38), SITE(24862), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21177)) {
{
(void)({ const Value t39003 = TX(1867); set(c2_18573->v, NM(220), t39003, SITE(24863)); t39003; });
(void)({ const Value t39004 = k2_21183; set(c2_18573->v, NM(45), t39004, SITE(24864)); t39004; });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39005 = c2_18573->v; ({ const Value t39006[] = {get(T5_21182, NM(631), SITE(24865)), get(T5_21182, NM(222), SITE(24866)), get(T5_21182, NM(224), SITE(24867)), Value(({ Value t39007 = get(T5_21182, NM(223), SITE(24868)); (num(t39007) - num(get(T5_21182, NM(222), SITE(24869)))); })), Value(({ Value t39008 = get(T5_21182, NM(225), SITE(24870)); (num(t39008) - num(get(T5_21182, NM(224), SITE(24871)))); }))}; invoke(t39005, NM(46), SITE(24872), t39006, uint32_t(5)); }); });
(void)({ const Value t39009 = c2_18573->v; invoke(t39009, NM(38), SITE(24873), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18573->v, NM(1498), SITE(24874))) || !truthy(get(c2_18573->v, NM(215), SITE(24875))))) {
{
(void)({ const Value t39010 = c2_18573->v; invoke(t39010, NM(38), SITE(24876), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21187 = ({ const Value t39011 = c2_18573->v; invoke(t39011, NM(215), SITE(24877), nullptr, uint32_t(0)); }); Value xs_21188 = ({ const Value t39012 = listed({get(T5_21182, NM(222), SITE(24878)), get(T5_21182, NM(223), SITE(24879))}); ({ const Value t39013[] = {Value(function(w2330, "", 1, {T5_21182, x_21173, dir_21166, Value(lean5_21185)}, 2))}; invoke(t39012, NM(472), SITE(24880), t39013, uint32_t(1)); }); }); Value ys_21189 = ({ const Value t39014 = listed({get(T5_21182, NM(222), SITE(24881)), get(T5_21182, NM(223), SITE(24882))}); ({ const Value t39015[] = {Value(function(w2332, "", 1, {T5_21182, Value(y_21174), Value(up6_21184)}, 2))}; invoke(t39014, NM(472), SITE(24883), t39015, uint32_t(1)); }); }); double x02_21190 = std::floor(num(({ double t39020 = ({ Value t39019 = get(M_2_21187, NM(95), SITE(24884)); (num(t39019) * ({ Value t39018 = get(box10_18574, NM(7), SITE(24885)); Jmax(num(t39018), num(({ const Value t39016 = global(NM(14), SITE(24886)); ({ Arr* t39017 = array(1); spread(t39017, xs_21188); const Value t39017r = invoke(t39016, NM(287), SITE(24887), t39017->a, uint32_t(t39017->n)); keep(t39017); t39017r; }); }))); })); }); add(Value(t39020), get(M_2_21187, NM(216), SITE(24888))); }))); double x2_21191 = std::ceil(num(({ double t39024 = ({ Value t39023 = get(M_2_21187, NM(95), SITE(24889)); (num(t39023) * Jmin(num(right_18608->v), num(({ const Value t39021 = global(NM(14), SITE(24890)); ({ Arr* t39022 = array(1); spread(t39022, xs_21188); const Value t39022r = invoke(t39021, NM(288), SITE(24891), t39022->a, uint32_t(t39022->n)); keep(t39022); t39022r; }); })))); }); add(Value(t39024), get(M_2_21187, NM(216), SITE(24892))); }))); double y02_21192 = std::floor(num(({ double t39029 = ({ Value t39028 = get(M_2_21187, NM(217), SITE(24893)); (num(t39028) * ({ Value t39027 = get(box10_18574, NM(8), SITE(24894)); Jmax(num(t39027), num(({ const Value t39025 = global(NM(14), SITE(24895)); ({ Arr* t39026 = array(1); spread(t39026, ys_21189); const Value t39026r = invoke(t39025, NM(287), SITE(24896), t39026->a, uint32_t(t39026->n)); keep(t39026); t39026r; }); }))); })); }); add(Value(t39029), get(M_2_21187, NM(181), SITE(24897))); }))); double y2_21193 = std::ceil(num(({ double t39033 = ({ Value t39032 = get(M_2_21187, NM(217), SITE(24898)); (num(t39032) * Jmin(num(bot_18607->v), num(({ const Value t39030 = global(NM(14), SITE(24899)); ({ Arr* t39031 = array(1); spread(t39031, ys_21189); const Value t39031r = invoke(t39030, NM(288), SITE(24900), t39031->a, uint32_t(t39031->n)); keep(t39031); t39031r; }); })))); }); add(Value(t39033), get(M_2_21187, NM(181), SITE(24901))); }))); double w0_21194 = (x2_21191 - x02_21190); double h0_21195 = (y2_21193 - y02_21192);
if (((w0_21194 < 2.0) || (h0_21195 < 2.0))) {
{
(void)({ const Value t39034 = c2_18573->v; invoke(t39034, NM(38), SITE(24902), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39035 = G.pool__1755; if (t39035.none()) { t39035 = ({ const Value t39036 = global(NM(5), SITE(24903)); ({ const Value t39037[] = {TX(18)}; invoke(t39036, NM(39), SITE(24904), t39037, uint32_t(1)); }); }); G.pool__1755 = t39035; } t39035; });
if ((less(get(G.pool__1755, NM(27), SITE(24905)), Value(w0_21194), 0) || less(get(G.pool__1755, NM(40), SITE(24906)), Value(h0_21195), 0))) {
{
(void)({ Value t39039 = G.pool__1755; ({ const double t39038 = Jmax(num(get(G.pool__1755, NM(27), SITE(24907))), w0_21194); set(t39039, NM(27), Value(t39038), SITE(24908)); t39038; }); });
(void)({ Value t39041 = G.pool__1755; ({ const double t39040 = Jmax(num(get(G.pool__1755, NM(40), SITE(24909))), h0_21195); set(t39041, NM(40), Value(t39040), SITE(24910)); t39040; }); });
}
}
Value p_21196 = ({ const Value t39042 = G.pool__1755; ({ const Value t39043[] = {TX(19)}; invoke(t39042, NM(41), SITE(24911), t39043, uint32_t(1)); }); });
(void)({ const Value t39044 = c2_18573->v; ({ const Value t39045[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39044, NM(1039), SITE(24912), t39045, uint32_t(6)); }); });
(void)({ const Value t39046 = TX(296); set(c2_18573->v, NM(220), t39046, SITE(24913)); t39046; });
double part__21197 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0));
{ double i_21208 = 0.0;
for (; (i_21208 < steps3_21179); (i_21208 = (i_21208 + 1.0))) {
{
(void)({ const Value t39048 = p_21196; ({ const Value t39049[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39048, NM(1039), SITE(24914), t39049, uint32_t(6)); }); });
(void)({ const Value t39050 = TX(97); set(p_21196, NM(220), t39050, SITE(24915)); t39050; });
(void)({ const Value t39051 = p_21196; ({ const Value t39052[] = {get(c2_18573->v, NM(1498), SITE(24916)), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195), Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195)}; invoke(t39051, NM(46), SITE(24917), t39052, uint32_t(9)); }); });
(void)({ const Value t39053 = TX(1868); set(p_21196, NM(220), t39053, SITE(24918)); t39053; });
(void)({ const Value t39054 = p_21196; ({ const Value t39055[] = {get(M_2_21187, NM(95), SITE(24919)), get(M_2_21187, NM(96), SITE(24920)), get(M_2_21187, NM(128), SITE(24921)), get(M_2_21187, NM(217), SITE(24922)), Value((num(get(M_2_21187, NM(216), SITE(24923))) - x02_21190)), Value((num(get(M_2_21187, NM(181), SITE(24924))) - y02_21192))}; invoke(t39054, NM(1039), SITE(24925), t39055, uint32_t(6)); }); });
(void)f2329(p_21196, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39056 = p_21196; ({ const Value t39057[] = {get(T5_21182, NM(631), SITE(24926)), get(T5_21182, NM(222), SITE(24927)), get(T5_21182, NM(224), SITE(24928)), Value(({ Value t39058 = get(T5_21182, NM(223), SITE(24929)); (num(t39058) - num(get(T5_21182, NM(222), SITE(24930)))); })), Value(({ Value t39059 = get(T5_21182, NM(225), SITE(24931)); (num(t39059) - num(get(T5_21182, NM(224), SITE(24932)))); }))}; invoke(t39056, NM(46), SITE(24933), t39057, uint32_t(5)); }); });
(void)({ const Value t39060 = TX(1869); set(p_21196, NM(220), t39060, SITE(24934)); t39060; });
(void)({ const Value t39061 = TX(1357); set(p_21196, NM(25), t39061, SITE(24935)); t39061; });
(void)({ const Value t39062 = p_21196; ({ const Value t39063[] = {add(get(T5_21182, NM(222), SITE(24936)), Value(2.0)), add(get(T5_21182, NM(224), SITE(24937)), Value(2.0)), Value((({ Value t39064 = get(T5_21182, NM(223), SITE(24938)); (num(t39064) - num(get(T5_21182, NM(222), SITE(24939)))); }) - 4.0)), Value((({ Value t39065 = get(T5_21182, NM(225), SITE(24940)); (num(t39065) - num(get(T5_21182, NM(224), SITE(24941)))); }) - 4.0))}; invoke(t39062, NM(44), SITE(24942), t39063, uint32_t(4)); }); });
(void)({ const double t39066 = part__21197; set(c2_18573->v, NM(45), Value(t39066), SITE(24943)); t39066; });
(void)({ const Value t39067 = c2_18573->v; ({ const Value t39068[] = {G.pool__1755, Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195)}; invoke(t39067, NM(46), SITE(24944), t39068, uint32_t(9)); }); });
}
} }
(void)({ const Value t39069 = c2_18573->v; invoke(t39069, NM(38), SITE(24945), nullptr, uint32_t(0)); });
return undefined;
}
// h4 60674
Value f2371(double q2_21449, Value K_21426, Value o_21430) { Globals& G = *now_; 
return ({ const Value t39632[] = {get(get(K_21426, NM(119), SITE(25367)), NM(106), SITE(25368)), Value((763.0 + q2_21449)), get(o_21430, NM(110), SITE(25369)), get(o_21430, NM(115), SITE(25370))}; call(G.hash_226, undefined, t39632, uint32_t(4)); });
}
// Yb 60674
double f2375(Value b_21453, Value y_21428, Value m3_21429) { 
return (num(y_21428) - (num(b_21453) * num(m3_21429)));
}
Value w2375(const Call& c) { (void)c; const Value y_21428 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2375(c[0], y_21428, m3_21429)); }
// function 64611
Value w2523(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22425 = c.fn->held_()[0]; const Value d_22426 = c.fn->held_()[1]; const Value i_22429 = c.fn->held_()[2];  Value K3_22457 = c[0]; Value P15_22458 = c[1]; 
{ double e_22459 = 0.0;
for (; (e_22459 < 5.0); (e_22459 = (e_22459 + 1.0))) {
{
double a2_22460 = (3.0 + (e_22459 * 4.0)); double h4_22461 = ({ double t41740 = (2.6 + (1.1 * std::sin(({ double t41739 = (num(get(K3_22457, NM(123), SITE(26652))) * 0.9); (t41739 + (e_22459 * 1.3)); })))); (t41740 * (0.6 + (0.4 * Jmod(e_22459, 2.0)))); }); double g_22462 = 5.0; Value w_22463 = Value(array());
{ double q2_22464 = 0.0;
for (; (q2_22464 <= g_22462); (q2_22464 = (q2_22464 + 1.0))) {
{
double u_22465 = (((q2_22464 / g_22462) * 2.0) - 1.0);
(void)({ const Value t41742 = w_22463; ({ const Value t41743[] = {listed({Value((a2_22460 + (u_22465 * 0.7))), Value((0.9 + (h4_22461 * (1.0 - (u_22465 * u_22465)))))})}; invoke(t41742, NM(2), SITE(26653), t41743, uint32_t(1)); }); });
}
} }
(void)({ const Value t41744 = P15_22458; ({ const Value t41745[] = {listed({w_22463, ({ const Value t41746 = w_22463; ({ const Value t41747[] = {Value(function(w2524, "", 1, {Value(a2_22460)}, 2))}; invoke(t41746, NM(16), SITE(26654), t41747, uint32_t(1)); }); })}), ({ const Value t41748 = K3_22457; ({ const Value t41749[] = {({ const Value t41750 = K3_22457; ({ const Value t41751[] = {get(L3_22425, NM(78), SITE(26655)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22425, NM(263), SITE(26656))))))}; invoke(t41750, NM(234), SITE(26657), t41751, uint32_t(3)); }); }), Value(0.34)}; invoke(t41748, NM(233), SITE(26658), t41749, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22458, NM(235), SITE(26659))))))}; invoke(t41744, NM(246), SITE(26660), t41745, uint32_t(3)); }); });
if (less(d_22426, Value(0.02), 1)) {
(void)({ const Value t41752 = P15_22458; ({ const Value t41753[] = {Value(a2_22460), Value(1.2), Value(3.4), ({ const Value t41754[] = {K3_22457, Value(double(i32(num(add(i_22429, Value(e_22459)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1976, undefined, t41754, uint32_t(3)); }), Value(0.3)}; invoke(t41752, NM(259), SITE(26661), t41753, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 64670
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22500 = c.fn->held_()[0];  Value P14_22501 = c[0]; Value r_22502 = c[1]; Value i_22503 = c[2]; Value X_22504 = c[3]; Value Q2_22505 = c[4]; Value K2_22506 = c[5]; Value on13_22507 = c[6]; 
Value k_22508 = ({ const Value t41799[] = {Value(0.0)}; call(r_22502, undefined, t41799, uint32_t(1)); }); double s2_22509 = double(i32(num(i_22503)) & i32(1023.0));
if (less(k_22508, Value(0.74), 0)) {
{
(void)({ const Value t41800 = P14_22501; ({ const Value t41801[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41802[] = {Value(1.0)}; call(r_22502, undefined, t41802, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41800, NM(245), SITE(26689), t41801, uint32_t(3)); }); });
(void)({ const Value t41803 = P14_22501; ({ const Value t41804[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41803, NM(245), SITE(26690), t41804, uint32_t(3)); }); });
(void)({ const Value t41805 = get(get(P14_22501, NM(988), SITE(26691)), NM(128), SITE(26692)); invoke(t41805, NM(31), SITE(26693), nullptr, uint32_t(0)); });
(void)({ Value t41809 = ({ const Value t41806 = global(NM(50), SITE(26694)); ({ const Value t41807[] = {P14_22501, Value(object())}; invoke(t41806, NM(427), SITE(26695), t41807, uint32_t(2)); }); }); f2528(t41809, 19.5, s2_22509, less(({ const Value t41808[] = {Value(2.0)}; call(r_22502, undefined, t41808, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41810 = get(get(P14_22501, NM(988), SITE(26696)), NM(128), SITE(26697)); invoke(t41810, NM(38), SITE(26698), nullptr, uint32_t(0)); });
if (less(({ const Value t41811[] = {Value(3.0)}; call(r_22502, undefined, t41811, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41812[] = {P14_22501, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41813[] = {Value(4.0)}; call(r_22502, undefined, t41813, uint32_t(1)); }))))), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41812, uint32_t(5)); });
} else {
if (less(({ const Value t41814[] = {Value(3.0)}; call(r_22502, undefined, t41814, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41815 = P14_22501; ({ const Value t41816[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22509)}; invoke(t41815, NM(261), SITE(26699), t41816, uint32_t(5)); }); });
}
}
{ double e_22510 = 0.0;
for (; (e_22510 < 3.0); (e_22510 = (e_22510 + 1.0))) {
if (less(({ const Value t41818[] = {Value((10.0 + e_22510))}; call(r_22502, undefined, t41818, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41819 = P14_22501; ({ const Value t41820[] = {Value((3.2 + (e_22510 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41821[] = {Value((14.0 + e_22510))}; call(r_22502, undefined, t41821, uint32_t(1)); }))))), TX(88), Value(e_22510)}; invoke(t41819, NM(261), SITE(26700), t41820, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41822[] = {Value(7.0)}; call(r_22502, undefined, t41822, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41823 = P14_22501; ({ const Value t41824[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22501, NM(239), SITE(26701)), Value(1.0)}; invoke(t41823, NM(246), SITE(26702), t41824, uint32_t(3)); }); });
(void)({ const Value t41825 = P14_22501; ({ const Value t41826[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41825, NM(82), SITE(26703), t41826, uint32_t(5)); }); });
(void)({ const Value t41827 = P14_22501; ({ const Value t41828[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41827, NM(37), SITE(26704), t41828, uint32_t(5)); }); });
}
}
if (less(({ const Value t41829[] = {K2_22506}; call(G.doyOf_402, undefined, t41829, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22511 = 0.0;
for (; (e_22511 < 14.0); (e_22511 = (e_22511 + 1.0))) {
(void)({ const Value t41831 = P14_22501; ({ const Value t41832[] = {Value(e_22511), Value((3.1 + (less(({ const Value t41833[] = {Value(3.0)}; call(r_22502, undefined, t41833, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41834 = G.HUES2_1975; element(t41834, Jmod(e_22511, 7.0)); })}; invoke(t41831, NM(257), SITE(26705), t41832, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22508, Value(0.9), 0)) {
{
(void)({ const Value t41835 = P14_22501; ({ const Value t41836[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41835, NM(82), SITE(26706), t41836, uint32_t(5)); }); });
(void)({ const Value t41837 = P14_22501; ({ const Value t41838[] = {({ const Value t41839 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41840[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t41839, NM(16), SITE(26707), t41840, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41837, NM(246), SITE(26708), t41838, uint32_t(3)); }); });
for (Walk t41841(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41841.next();) { Value a2_22513 = t41841.now();
(void)({ const Value t41842 = P14_22501; ({ const Value t41843[] = {a2_22513, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41842, NM(82), SITE(26709), t41843, uint32_t(5)); }); });
}
{ double e_22514 = 0.0;
for (; (e_22514 < 4.0); (e_22514 = (e_22514 + 1.0))) {
(void)({ const Value t41845 = P14_22501; ({ const Value t41846[] = {Value((2.0 + (e_22514 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22514)}; invoke(t41845, NM(261), SITE(26710), t41846, uint32_t(5)); }); });
} }
(void)({ const Value t41847[] = {P14_22501, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41847, uint32_t(5)); });
(void)({ const Value t41848[] = {P14_22501, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22509 + 4.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41848, uint32_t(5)); });
(void)({ const Value t41849 = P14_22501; ({ const Value t41850[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1996, Jmod(s2_22509, 5.0)), element(G.ROOFS3_1997, Jmod(s2_22509, 4.0)), Value(2.0), Value(0.5)}; invoke(t41849, NM(151), SITE(26711), t41850, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41851 = P14_22501; ({ const Value t41852[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41851, NM(82), SITE(26712), t41852, uint32_t(5)); }); });
(void)({ const Value t41853 = P14_22501; ({ const Value t41854[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41853, NM(82), SITE(26713), t41854, uint32_t(6)); }); });
(void)({ const Value t41855 = P14_22501; ({ const Value t41856[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22509) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41855, NM(37), SITE(26714), t41856, uint32_t(5)); }); });
(void)({ const Value t41857 = P14_22501; ({ const Value t41858[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_394, Value(0.3)}; invoke(t41857, NM(259), SITE(26715), t41858, uint32_t(5)); }); });
(void)({ const Value t41859[] = {P14_22501, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41859, uint32_t(5)); });
(void)({ const Value t41860[] = {P14_22501, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22509 + 6.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41860, uint32_t(5)); });
{ double e_22515 = 0.0;
for (; (e_22515 < 3.0); (e_22515 = (e_22515 + 1.0))) {
(void)({ const Value t41862 = P14_22501; ({ const Value t41863[] = {Value((17.0 + (e_22515 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22515)}; invoke(t41862, NM(261), SITE(26716), t41863, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22500; undefined; });
(void)({ Q2_22505; undefined; });
(void)({ X_22504; undefined; });
return undefined;
}
// part 71807
Value f2651(double a2_23316, double b_23317, Value N8_23262, Value T_2_23300) { Globals& G = *now_; 
return (((b_23317 < 0.0) || less(Value(b_23317), N8_23262, 3)) ? Value(0.0) : ({ const Value t43709[] = {Value(({ double t43712 = (num(f2649(a2_23316, T_2_23300)) - 0.84); (t43712 / ({ const double t43711 = ({ Value t43710 = f2649(a2_23316, T_2_23300); (num(t43710) - num(f2649(b_23317, T_2_23300))); }); truthy(t43711) ? t43711 : 1.0; })); }))}; call(G.clamp4_222, undefined, t43709, uint32_t(1)); }));
}
// P14 71849
Value f2655(Value l_23362, Value c2_23333, Value x_23352, double m3_23353, Value PY_23345, Value base10_23354, double z_23348) { 
(void)({ const Value t43791 = l_23362; ({ const Value t43792[] = {Value(function(w2656, "", 2, {c2_23333, x_23352, Value(m3_23353), PY_23345, base10_23354, Value(z_23348)}, 2))}; invoke(t43791, NM(21), SITE(27916), t43792, uint32_t(1)); }); });
return undefined;
}
// function 73577
Value w2754(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24133 = c[0]; Value i_24134 = c[1]; 
return ({ const Value t45247 = c2_24104; const Value t45248 = element(t45247, (truthy(i_24134) ? TX(102) : TX(103))); ({ const Value t45249[] = {element(p_24133, 0.0), element(p_24133, 1.0)}; call(t45248, t45247, t45249, uint32_t(2)); }); });
}
// tiled 75769
Value f2807(Value K_24649, Value P14_24650, double a2_24651, double w_24652, double y_24653, double h4_24654, double over__24655, Value col_24656, bool big3_24657) { Globals& G = *now_; 
(void)({ const Value t46376 = P14_24650; ({ const Value t46377[] = {listed({listed({Value((a2_24651 - over__24655)), Value(y_24653)}), listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) + over__24655)), Value(y_24653)})}), col_24656}; invoke(t46376, NM(245), SITE(29498), t46377, uint32_t(2)); }); });
if (!big3_24657) {
return undefined;
}
Value l_24658 = Value(array());
{ double e_24659 = 1.0;
for (; (e_24659 < 15.0); (e_24659 = (e_24659 + 1.0))) {
{
double u_24660 = (e_24659 / 15.0);
(void)({ const Value t46379 = l_24658; ({ const Value t46380[] = {listed({listed({({ const Value t46381[] = {Value((a2_24651 - over__24655)), Value(((a2_24651 + w_24652) + over__24655)), Value(u_24660)}; call(G.mix3_223, undefined, t46381, uint32_t(3)); }), Value(y_24653)}), listed({({ const Value t46382[] = {Value((a2_24651 + 0.25)), Value(((a2_24651 + w_24652) - 0.25)), Value(u_24660)}; call(G.mix3_223, undefined, t46382, uint32_t(3)); }), Value((y_24653 + h4_24654))})})}; invoke(t46379, NM(2), SITE(29499), t46380, uint32_t(1)); }); });
}
} }
(void)({ const Value t46383 = P14_24650; ({ const Value t46384[] = {l_24658, ({ const Value t46385[] = {K_24649, Value(0.15)}; call(G.shade5_2313, undefined, t46385, uint32_t(2)); }), Value(0.6)}; invoke(t46383, NM(246), SITE(29500), t46384, uint32_t(3)); }); });
(void)({ const Value t46386 = P14_24650; ({ const Value t46387[] = {listed({listed({listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))})})}), ({ const Value t46388[] = {K_24649, Value(0.35)}; call(G.shade5_2313, undefined, t46388, uint32_t(2)); }), Value(1.3)}; invoke(t46386, NM(246), SITE(29501), t46387, uint32_t(3)); }); });
return undefined;
}
// function 83509
Value w2939(const Call& c) { (void)c;     Value x_25903 = c[0]; 
return listed({listed({x_25903, Value(0.0)}), listed({x_25903, Value(0.8)})});
}
// flush2 83971
Value f2958(Box* l_26066, Value run9_26065, Box* what_26067) { 
if (less(lengthOf(l_26066->v, SITE(31134)), Value(1.0), 1)) {
(void)({ const Value t49360 = run9_26065; ({ const Value t49361[] = {listed({what_26067->v, l_26066->v})}; invoke(t49360, NM(2), SITE(31135), t49361, uint32_t(1)); }); });
}
(void)(l_26066->v = Value(array()));
return undefined;
}
// bayblock 84078
Value f2965(Value K_26148, Value P14_26149, Value r_26150, Value mat5_26151, Value i_26152, Value W8_26153, Value X_26154) { Globals& G = *now_; 
const Value t49423 = K_26148; needObject(t49423); Value L3_26155 = get(t49423, NM(171), SITE(31180)); Value walls2_26156 = ({ const Value t49427 = ({ const Value t49424[] = {get(K_26148, NM(119), SITE(31181)), ({ const Value t49426 = ({ const Value t49425[] = {K_26148, X_26154}; call(G.townAt_369, undefined, t49425, uint32_t(2)); }); truthy(t49426) ? t49426 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26153, Value(2.0), Value(5.0)}; call(G.once_368, undefined, t49424, uint32_t(5)); }); ({ const Value t49428[] = {i_26152}; invoke(t49427, NM(357), SITE(31182), t49428, uint32_t(1)); }); }); Value u_26157 = (less(walls2_26156, Value(0.0), 3) ? Value(0.8) : ({ const Value t49429[] = {Value(1.0)}; call(r_26150, undefined, t49429, uint32_t(1)); })); double w_26158 = (num(W8_26153) - 2.6); bool big3_26159 = less(get(P14_26149, NM(235), SITE(31183)), Value(3.0), 1);
if (less(u_26157, Value(0.34), 0)) {
{
double fl_26164 = (15.0 + double(i32((num(({ const Value t49430[] = {Value(2.0)}; call(r_26150, undefined, t49430, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26165 = 10.0; double h4_26166 = (fl_26164 * 3.2); Value wall4_26167 = ({ const Value t49431[] = {({ Value t49434 = G.PASTEL_2472; element(t49434, ({ Value t49433 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49433, double(i32((num(({ const Value t49432[] = {Value(3.0)}; call(r_26150, undefined, t49432, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26151, undefined, t49431, uint32_t(1)); }); Value pale2_26168 = ({ const Value t49435[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49435, uint32_t(1)); }); double a2_26169 = 1.6; double ww_26170 = (w_26158 - 3.2); double n3_26171 = (3.0 + double(i32((num(({ const Value t49436[] = {Value(4.0)}; call(r_26150, undefined, t49436, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2966(y02_26165, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
(void)({ const Value t49437 = P14_26149; ({ const Value t49438[] = {Value(a2_26169), Value(y02_26165), Value(ww_26170), Value(h4_26166), wall4_26167}; invoke(t49437, NM(82), SITE(31184), t49438, uint32_t(5)); }); });
(void)({ const Value t49439 = P14_26149; ({ const Value t49440[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.86))), Value(y02_26165)}), listed({Value((a2_26169 + (ww_26170 * 0.86))), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value(y02_26165)})}), ({ const Value t49441[] = {K_26148, Value(0.1)}; call(G.dark2_2545, undefined, t49441, uint32_t(2)); }), Value(false)}; invoke(t49439, NM(245), SITE(31185), t49440, uint32_t(3)); }); });
(void)({ const Value t49442[] = {K_26148, P14_26149, Value((a2_26169 + 0.5)), Value(y02_26165), Value((ww_26170 - 1.0)), Value(h4_26166), Value((n3_26171 * 2.0)), Value(fl_26164), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2552, undefined, t49442, uint32_t(12)); });
if ((big3_26159 || (h4_26166 > 0.0))) {
{
Value l_26172 = Value(array());
{ double e_26173 = 1.0;
for (; (e_26173 <= fl_26164); (e_26173 = (e_26173 + 1.0))) {
for (Walk t49444((less(({ const Value t49445[] = {Value(5.0)}; call(r_26150, undefined, t49445, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49444.next();) { Value k_26174 = t49444.now();
{
double len2_26175 = (less(({ const Value t49446[] = {Value(5.0)}; call(r_26150, undefined, t49446, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49447 = l_26172; ({ const Value t49448[] = {listed({listed({Value((a2_26169 + (ww_26170 * num(k_26174)))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))}), listed({Value((a2_26169 + (ww_26170 * num(add(k_26174, Value(len2_26175)))))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))})})}; invoke(t49447, NM(2), SITE(31186), t49448, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49449 = P14_26149; ({ const Value t49450[] = {l_26172, pale2_26168, Value(Jmax(1.1, (0.55 * num(get(P14_26149, NM(235), SITE(31187))))))}; invoke(t49449, NM(246), SITE(31188), t49450, uint32_t(3)); }); });
}
}
(void)({ const Value t49451 = P14_26149; ({ const Value t49452[] = {Value((a2_26169 - 0.4)), Value((y02_26165 + h4_26166)), Value((ww_26170 + 0.8)), Value(0.9), pale2_26168}; invoke(t49451, NM(82), SITE(31189), t49452, uint32_t(5)); }); });
if (less(({ const Value t49453[] = {Value(6.0)}; call(r_26150, undefined, t49453, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49454 = P14_26149; ({ const Value t49455[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 6.0))}), listed({Value((a2_26169 + (ww_26170 * 0.62))), Value(((y02_26165 + h4_26166) + 8.0))}), listed({Value((a2_26169 + (ww_26170 * 0.7))), Value(((y02_26165 + h4_26166) + 0.9))})}), wall4_26167}; invoke(t49454, NM(245), SITE(31190), t49455, uint32_t(2)); }); });
} else {
(void)({ const Value t49456 = P14_26149; ({ const Value t49457[] = {listed({listed({Value(a2_26169), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.5))), Value(((y02_26165 + h4_26166) + 8.0)), Value((a2_26169 + ww_26170)), Value(((y02_26165 + h4_26166) + 0.9))})}), pale2_26168}; invoke(t49456, NM(481), SITE(31191), t49457, uint32_t(2)); }); });
}
for (Walk t49458(listed({Value(0.12), Value(0.5), Value(0.88)})); t49458.next();) { Value e_26176 = t49458.now();
(void)({ Value t49465 = ({ const Value t49459[] = {K_26148, ({ const Value t49460 = P14_26149; ({ const Value t49461[] = {Value(0.0)}; invoke(t49460, NM(83), SITE(31192), t49461, uint32_t(1)); }); }), ({ const Value t49462 = P14_26149; ({ const Value t49463[] = {Value(y02_26165)}; invoke(t49462, NM(241), SITE(31193), t49463, uint32_t(1)); }); }), get(P14_26149, NM(235), SITE(31194)), get(P14_26149, NM(239), SITE(31195))}; call(G.pen5_2241, undefined, t49459, uint32_t(5)); }); double t49466 = (w_26158 * num(e_26176)); double t49467 = double(i32(num(add(i_26152, Value((num(e_26176) * 9.0))))) | i32(0.0)); f2912(K_26148, t49465, Value(t49466), Value(5.0), Value(t49467), ({ const Value t49464[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49464, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26157, Value(0.56), 0)) {
{
double h4_26177 = (62.0 + (34.0 * num(({ const Value t49468[] = {Value(2.0)}; call(r_26150, undefined, t49468, uint32_t(1)); })))); Value col_26178 = ({ Value t49470 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49470, double(i32((num(({ const Value t49469[] = {Value(3.0)}; call(r_26150, undefined, t49469, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26179 = ({ Value t49473 = G.NEON3_2236; element(t49473, ({ Value t49472 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49472, double(i32((num(({ const Value t49471[] = {Value(4.0)}; call(r_26150, undefined, t49471, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26180 = less(({ const Value t49474[] = {Value(5.0)}; call(r_26150, undefined, t49474, uint32_t(1)); }), Value(0.5), 0); double a2_26181 = 1.4; double b_26182 = (w_26158 - 1.4);
(void)({ const Value t49475 = P14_26149; ({ const Value t49476[] = {Value(0.0), Value(0.0), Value(w_26158), Value(6.0), ({ const Value t49477[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26151, undefined, t49477, uint32_t(1)); })}; invoke(t49475, NM(82), SITE(31196), t49476, uint32_t(5)); }); });
(void)({ const Value t49478 = P14_26149; ({ const Value t49479[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(4.6), ({ const Value t49480[] = {K_26148, Value(0.2)}; call(G.glass_2551, undefined, t49480, uint32_t(2)); })}; invoke(t49478, NM(82), SITE(31197), t49479, uint32_t(5)); }); });
(void)({ double t49483 = ((num(i_26152) * 3.0) + 1.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 4.6, Value(t49483), ({ const Value t49481 = L3_26155; ({ const Value t49482[] = {Value(0.2), Value(0.7)}; invoke(t49481, NM(269), SITE(31198), t49482, uint32_t(2)); }); })); });
Value l_26183 = (form2_26180 ? listed({listed({Value(a2_26181), Value(6.0)}), listed({Value(a2_26181), Value(h4_26177)}), listed({Value(b_26182), Value((h4_26177 + 9.0))}), listed({Value(b_26182), Value(6.0)})}) : listed({listed({Value(a2_26181), Value(6.0)}), listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}), listed({Value((a2_26181 + 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))}), listed({Value(b_26182), Value(6.0)})}));
(void)({ const Value t49484 = P14_26149; ({ const Value t49485[] = {l_26183, ({ const Value t49486[] = {col_26178}; call(mat5_26151, undefined, t49486, uint32_t(1)); })}; invoke(t49484, NM(245), SITE(31199), t49485, uint32_t(2)); }); });
(void)({ const Value t49487[] = {K_26148, P14_26149, Value((a2_26181 + 2.8)), Value(7.0), Value(((b_26182 - a2_26181) - 5.6)), Value((h4_26177 - 9.0)), Value(7.0), Value(double(i32((h4_26177 / 3.8)) | i32(0.0))), ({ const Value t49488 = K_26148; ({ const Value t49489[] = {col_26178, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49488, NM(234), SITE(31200), t49489, uint32_t(3)); }); }), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2552, undefined, t49487, uint32_t(12)); });
(void)({ const Value t49490 = P14_26149; ({ const Value t49491[] = {listed({listed({Value((b_26182 - (form2_26180 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 4.4))), Value((h4_26177 * 0.6))}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 5.6))), Value((h4_26177 + (form2_26180 ? 7.4 : 0.0)))}), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 + 9.0))}) : listed({Value((b_26182 - 2.6)), Value(h4_26177)})), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 * 0.5))}) : listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))})), listed({Value(b_26182), Value(6.0)})}), ({ const Value t49492[] = {K_26148, Value(0.14)}; call(G.dark2_2545, undefined, t49492, uint32_t(2)); }), Value(false)}; invoke(t49490, NM(245), SITE(31201), t49491, uint32_t(3)); }); });
(void)({ const Value t49493[] = {K_26148, P14_26149, listed({(form2_26180 ? listed({listed({Value(a2_26181), Value((h4_26177 + 0.4))}), listed({Value(b_26182), Value((h4_26177 + 9.4))})}) : listed({listed({Value((a2_26181 + 2.6)), Value((h4_26177 + 0.4))}), listed({Value((b_26182 - 2.6)), Value((h4_26177 + 0.4))})})), listed({listed({Value(a2_26181), Value(6.2)}), (form2_26180 ? listed({Value(a2_26181), Value(h4_26177)}) : listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}))})}), q2_26179, Value(1.4), ({ const Value t49494 = L3_26155; ({ const Value t49495[] = {({ const Value t49496[] = {Value(6.0)}; call(r_26150, undefined, t49496, uint32_t(1)); }), Value(0.7)}; invoke(t49494, NM(269), SITE(31202), t49495, uint32_t(2)); }); })}; call(G.tube4_2243, undefined, t49493, uint32_t(6)); });
}
} else {
if (less(u_26157, Value(0.72), 0)) {
{
double fl_26184 = (5.0 + double(i32((num(({ const Value t49497[] = {Value(2.0)}; call(r_26150, undefined, t49497, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26185 = ({ const Value t49498[] = {({ Value t49500 = G.PASTEL_2472; element(t49500, double(i32((num(({ const Value t49499[] = {Value(3.0)}; call(r_26150, undefined, t49499, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49498, uint32_t(1)); }); Value t2_26186 = ({ const Value t49501[] = {({ Value t49503 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49503, double(i32((num(({ const Value t49502[] = {Value(4.0)}; call(r_26150, undefined, t49502, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49501, uint32_t(1)); }); double h4_26187 = (4.0 + (fl_26184 * 3.1));
(void)({ const Value t49504 = P14_26149; ({ const Value t49505[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26187), wall4_26185}; invoke(t49504, NM(82), SITE(31203), t49505, uint32_t(5)); }); });
(void)({ const Value t49506 = P14_26149; ({ const Value t49507[] = {Value((w_26158 * 0.08)), Value(0.0), Value((w_26158 * 0.84)), Value(3.3), ({ const Value t49508[] = {K_26148, Value(0.25)}; call(G.glass_2551, undefined, t49508, uint32_t(2)); })}; invoke(t49506, NM(82), SITE(31204), t49507, uint32_t(5)); }); });
(void)({ double t49511 = ((num(i_26152) * 3.0) + 2.0); f263(K_26148, P14_26149, Value((w_26158 * 0.08)), 0.0, (w_26158 * 0.84), 3.3, Value(t49511), ({ const Value t49509 = L3_26155; ({ const Value t49510[] = {Value(0.25), Value(0.7)}; invoke(t49509, NM(269), SITE(31205), t49510, uint32_t(2)); }); })); });
{ double e_26188 = 0.0;
for (; (e_26188 < fl_26184); (e_26188 = (e_26188 + 1.0))) {
{
(void)({ const Value t49513 = P14_26149; ({ const Value t49514[] = {Value((w_26158 * 0.3)), Value((4.6 + (e_26188 * 3.1))), Value((w_26158 * 0.66)), Value(1.5), ({ const Value t49515[] = {K_26148, ({ const Value t49516[] = {i_26152, Value(e_26188), Value(1.0)}; call(G.hash_226, undefined, t49516, uint32_t(3)); })}; call(G.pane3_2240, undefined, t49515, uint32_t(2)); })}; invoke(t49513, NM(82), SITE(31206), t49514, uint32_t(5)); }); });
(void)({ const Value t49517 = P14_26149; ({ const Value t49518[] = {Value((w_26158 * 0.3)), Value((6.2 + (e_26188 * 3.1))), Value((w_26158 * 0.68)), Value(0.3), ({ const Value t49519[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49519, uint32_t(1)); }), Value(false)}; invoke(t49517, NM(82), SITE(31207), t49518, uint32_t(6)); }); });
}
} }
(void)({ const Value t49520 = P14_26149; ({ const Value t49521[] = {Value((w_26158 * 0.08)), Value(3.6), Value((w_26158 * 0.16)), Value((h4_26187 - 0.8)), t2_26186}; invoke(t49520, NM(82), SITE(31208), t49521, uint32_t(5)); }); });
if (big3_26159) {
{ double e_26189 = 0.0;
for (; (e_26189 < (fl_26184 * 3.0)); (e_26189 = (e_26189 + 1.0))) {
(void)({ const Value t49523 = P14_26149; ({ const Value t49524[] = {Value(((w_26158 * 0.12) + (Jmod(e_26189, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26189 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49525[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49525, uint32_t(1)); }), Value(false)}; invoke(t49523, NM(82), SITE(31209), t49524, uint32_t(6)); }); });
} }
}
(void)({ const Value t49526 = P14_26149; ({ const Value t49527[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26158 * 0.2)), Value(4.5)}), listed({Value((w_26158 * 0.4)), Value(3.6)}), listed({Value((w_26158 * 0.6)), Value(4.5)}), listed({Value((w_26158 * 0.8)), Value(3.6)}), listed({Value((w_26158 + 0.4)), Value(4.3)})})}), ({ const Value t49528[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49528, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26149, NM(235), SITE(31210))))))}; invoke(t49526, NM(246), SITE(31211), t49527, uint32_t(3)); }); });
(void)({ const Value t49529[] = {K_26148, P14_26149, ({ Value t49531 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49531, double(i32((num(({ const Value t49530[] = {Value(5.0)}; call(r_26150, undefined, t49530, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26158 * 0.6)), Value((h4_26187 + 0.5)), Value(1.8), get(G.NEON3_2236, NM(1538), SITE(31212)), Value(1.0)}; call(G.neonText2_2244, undefined, t49529, uint32_t(8)); });
}
} else {
if (less(u_26157, Value(0.86), 0)) {
{
double h4_26190 = 17.0;
(void)f2966(h4_26190, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
double a2_26191 = 1.2; double b_26192 = (w_26158 - 2.4);
(void)({ const Value t49532 = P14_26149; ({ const Value t49533[] = {Value(a2_26191), Value(4.0), Value(b_26192), Value(12.0), ({ const Value t49534[] = {({ Value t49536 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49536, double(i32((num(({ const Value t49535[] = {Value(2.0)}; call(r_26150, undefined, t49535, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49534, uint32_t(1)); })}; invoke(t49532, NM(82), SITE(31213), t49533, uint32_t(5)); }); });
if (less(walls2_26156, Value(0.0), 0)) {
{
Value q1_26193 = ({ const Value t49537[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26151, undefined, t49537, uint32_t(1)); }); Value q2_26194 = ({ const Value t49538[] = {({ Value t49540 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49540, double(i32((num(({ const Value t49539[] = {Value(4.0)}; call(r_26150, undefined, t49539, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49538, uint32_t(1)); }); double o_26195 = Jmod((Jmod(num(i_26152), 4.0) + 4.0), 4.0);
if ((o_26195 == 0.0)) {
{ double e_26196 = 0.0;
for (; (e_26196 < 5.0); (e_26196 = (e_26196 + 1.0))) {
(void)({ const Value t49542 = P14_26149; ({ const Value t49543[] = {({ const Value t49544 = listed({listed({Value((a2_26191 + (b_26192 * (0.02 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.24 + (e_26196 * 0.19))))), Value(16.0)}), listed({Value((a2_26191 + (b_26192 * (0.16 + (e_26196 * 0.19))))), Value(16.0)})}); ({ const Value t49545[] = {Value(function(w2967, "", 1, {Value(a2_26191), Value(b_26192)}, 2))}; invoke(t49544, NM(16), SITE(31214), t49545, uint32_t(1)); }); }), (truthy(double(i32(e_26196) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49542, NM(245), SITE(31215), t49543, uint32_t(3)); }); });
} }
} else {
if ((o_26195 == 1.0)) {
{ double e_26199 = 0.0;
for (; (e_26199 < 12.0); (e_26199 = (e_26199 + 1.0))) {
(void)({ const Value t49547 = P14_26149; ({ const Value t49548[] = {Value((a2_26191 + (b_26192 * (0.1 + (0.16 * Jmod(e_26199, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26199 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49549 = e_26199; (t49549 + double(i32((e_26199 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49547, NM(231), SITE(31216), t49548, uint32_t(5)); }); });
} }
} else {
if ((o_26195 == 2.0)) {
{ Box* v_26200 = box(Value(0.0));
for (bool t49550 = false;; t49550 = true) { if (t49550) { v_26200 = box(v_26200->v); (v_26200->v = Value((num(v_26200->v) + 1.0)));
 } if (!less(v_26200->v, Value(3.0), 0)) break;
(void)({ const Value t49551 = P14_26149; ({ const Value t49552[] = {listed({({ const Value t49553 = global(NM(154), SITE(31217)); ({ const Value t49554[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2968, "", 2, {Value(a2_26191), Value(b_26192), Value(reinterpret_cast<uint64_t>(v_26200), 0)}, 2))}; invoke(t49553, NM(100), SITE(31218), t49554, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26200->v)) & i32(1.0))) ? q1_26193 : q2_26194), Value(Jmax(1.6, (0.9 * num(get(P14_26149, NM(235), SITE(31219))))))}; invoke(t49551, NM(246), SITE(31220), t49552, uint32_t(3)); }); });
} }
} else {
{ double e_26203 = 0.0;
for (; (e_26203 < 7.0); (e_26203 = (e_26203 + 1.0))) {
(void)({ const Value t49556 = P14_26149; ({ const Value t49557[] = {listed({listed({Value((a2_26191 + ((b_26192 * e_26203) / 7.0))), Value(4.0)}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49558[] = {Value((30.0 + e_26203))}; call(r_26150, undefined, t49558, uint32_t(1)); })))))}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26203) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49556, NM(245), SITE(31221), t49557, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26156)) {
{
(void)({ const Value t49559 = P14_26149; ({ const Value t49560[] = {Value((a2_26191 + (b_26192 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49561[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26151, undefined, t49561, uint32_t(1)); }), Value(false)}; invoke(t49559, NM(231), SITE(31222), t49560, uint32_t(5)); }); });
{ double e_26204 = 0.0;
for (; (e_26204 < 5.0); (e_26204 = (e_26204 + 1.0))) {
(void)({ const Value t49563 = P14_26149; ({ const Value t49564[] = {listed({listed({Value((a2_26191 + (b_26192 * (0.06 + (0.17 * e_26204))))), Value(4.2)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (0.17 * e_26204))))), Value((7.0 + (Jmod(e_26204, 2.0) * 2.0))), Value((a2_26191 + (b_26192 * (0.2 + (0.17 * e_26204))))), Value(4.2)})}), ({ const Value t49565[] = {({ Value t49566 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49566, double(i32(e_26204) & i32(1.0))); })}; call(mat5_26151, undefined, t49565, uint32_t(1)); }), Value(false)}; invoke(t49563, NM(481), SITE(31223), t49564, uint32_t(3)); }); });
} }
(void)f2912(K_26148, P14_26149, Value((a2_26191 + 3.6)), Value(9.4), i_26152, ({ const Value t49567[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26151, undefined, t49567, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49568 = P14_26149; ({ const Value t49569[] = {listed({listed({Value((a2_26191 + 2.0)), Value(6.0)}), listed({Value((a2_26191 + 5.0)), Value(14.0), Value((a2_26191 + 9.0)), Value(10.0)}), listed({Value((a2_26191 + 13.0)), Value(6.0), Value((a2_26191 + 16.0)), Value(13.0)}), listed({Value((a2_26191 + 12.0)), Value(8.0), Value((a2_26191 + 9.0)), Value(8.0)}), listed({Value((a2_26191 + 5.0)), Value(9.0), Value((a2_26191 + 2.0)), Value(6.0)})}), ({ const Value t49570[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49570, uint32_t(1)); }), Value(false)}; invoke(t49568, NM(481), SITE(31224), t49569, uint32_t(3)); }); });
(void)({ const Value t49571 = P14_26149; ({ const Value t49572[] = {Value((a2_26191 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49573[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49573, uint32_t(1)); }), Value(false)}; invoke(t49571, NM(231), SITE(31225), t49572, uint32_t(5)); }); });
(void)({ const Value t49574 = P14_26149; ({ const Value t49575[] = {listed({listed({Value((a2_26191 + 16.8)), Value(13.4)}), listed({Value((a2_26191 + 18.6)), Value(12.6)}), listed({Value((a2_26191 + 16.9)), Value(12.2)})}), ({ const Value t49576[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26151, undefined, t49576, uint32_t(1)); }), Value(false)}; invoke(t49574, NM(245), SITE(31226), t49575, uint32_t(3)); }); });
(void)({ const Value t49577 = P14_26149; ({ const Value t49578[] = {listed({listed({listed({Value((a2_26191 + 8.0)), Value(7.8)}), listed({Value((a2_26191 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26191 + 9.6)), Value(7.8)}), listed({Value((a2_26191 + 9.6)), Value(4.2)})})}), ({ const Value t49579[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49579, uint32_t(1)); }), Value(2.0)}; invoke(t49577, NM(246), SITE(31227), t49578, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49580(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49580.next();) { const Value t49581 = listOf(t49580.now()); Value e_26205 = element(t49581, 0.0); Value k_26206 = element(t49581, 1.0);
(void)({ double t49584 = (9.0 + (3.0 * num(({ const Value t49582[] = {add(Value(20.0), k_26206)}; call(r_26150, undefined, t49582, uint32_t(1)); })))); Value t49585 = add(Value((num(i_26152) * 3.0)), k_26206); Value t49586 = ({ const Value t49583[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49583, uint32_t(1)); }); f2912(K_26148, P14_26149, e_26205, Value(t49584), t49585, t49586, (equal(k_26206, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49587(listed({Value(4.0), Value(12.6)})); t49587.next();) { Value a2_26207 = t49587.now();
{
Value q2_26208 = ({ const Value t49589 = ({ Value t49588 = G.SHADE_2475; element(t49588, double(i32(Jmod(double(i32(num(add(Value((num(i_26152) * 5.0)), a2_26207))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49589) ? t49589 : element(G.SHADE_2475, 0.0); });
(void)({ const Value t49590 = P14_26149; ({ const Value t49591[] = {a2_26207, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49592[] = {q2_26208}; call(mat5_26151, undefined, t49592, uint32_t(1)); })}; invoke(t49590, NM(82), SITE(31228), t49591, uint32_t(5)); }); });
(void)({ const Value t49593 = P14_26149; ({ const Value t49594[] = {add(a2_26207, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49595 = K_26148; ({ const Value t49596[] = {({ const Value t49597 = K_26148; ({ const Value t49598[] = {({ const Value t49599 = L3_26155; ({ const Value t49600[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49599, NM(267), SITE(31229), t49600, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(get(L3_26155, NM(203), SITE(31230)))))}; invoke(t49597, NM(234), SITE(31231), t49598, uint32_t(3)); }); })}; invoke(t49595, NM(233), SITE(31232), t49596, uint32_t(1)); }); })}; invoke(t49593, NM(82), SITE(31233), t49594, uint32_t(5)); }); });
(void)({ const Value t49601 = P14_26149; ({ const Value t49602[] = {listed({listed({add(a2_26207, Value(0.8)), Value(2.4)}), listed({add(a2_26207, Value(0.5)), Value(3.0)}), listed({add(a2_26207, Value(4.6)), Value(3.0)}), listed({add(a2_26207, Value(4.4)), Value(2.4)})}), ({ const Value t49603[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49603, uint32_t(1)); })}; invoke(t49601, NM(245), SITE(31234), t49602, uint32_t(2)); }); });
for (Walk t49604(listed({Value(1.2), Value(4.8)})); t49604.next();) { Value x_26209 = t49604.now();
(void)({ const Value t49605 = P14_26149; ({ const Value t49606[] = {add(a2_26207, x_26209), Value(0.45), Value(0.45), ({ const Value t49607[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26151, undefined, t49607, uint32_t(1)); })}; invoke(t49605, NM(231), SITE(31235), t49606, uint32_t(4)); }); });
}
(void)({ const Value t49608 = P14_26149; ({ const Value t49609[] = {({ Value t49610 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49610, double(i32(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))) & i32(3.0))); }), add(a2_26207, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49611[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26151, undefined, t49611, uint32_t(1)); })}; invoke(t49608, NM(37), SITE(31236), t49609, uint32_t(5)); }); });
if (less(get(get(K_26148, NM(121), SITE(31237)), NM(122), SITE(31238)), Value(9.0), 1)) {
(void)({ const Value t49612[] = {K_26148, add(add(X_26154, a2_26207), Value(2.6)), Value(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2576, undefined, t49612, uint32_t(4)); });
}
}
}
(void)({ const Value t49613[] = {K_26148, P14_26149, ({ const Value t49614 = global(NM(154), SITE(31239)); ({ const Value t49615[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2969, "", 2, {}, 2))}; invoke(t49614, NM(100), SITE(31240), t49615, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t49613, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26157, Value(0.86), 0) && less(({ const Value t49616[] = {Value(9.0)}; call(r_26150, undefined, t49616, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49619 = (8.0 + (3.0 * num(({ const Value t49617[] = {Value(10.0)}; call(r_26150, undefined, t49617, uint32_t(1)); })))); double t49620 = ((num(i_26152) * 5.0) + 1.0); f2912(K_26148, P14_26149, Value((w_26158 + 1.2)), Value(t49619), Value(t49620), ({ const Value t49618[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49618, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2965(const Call& c) { (void)c;  return Value(f2965(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// basalt 89901
Value f3158(double z_27476, double hi_27477, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27476), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27477 * 0.4)), Value(hi_27477)}), Value(7.0)}));
}
// pond 90486
Value f3212(Value K_27898, Value Q2_27899, Value z_27900) { Globals& G = *now_; 
double X_27901 = ({ Value t53834 = get(get(Q2_27899, NM(217), SITE(33818)), NM(1058), SITE(33819)); (num(t53834) - (num(get(get(Q2_27899, NM(217), SITE(33820)), NM(90), SITE(33821))) * 0.3)); });
if (truthy(get(K_27898, NM(1595), SITE(33822)))) {
{
(void)({ const Value t53835 = K_27898; ({ const Value t53836[] = {TX(2157), made(SHAPE(491), {Value(X_27901), z_27900, Value(150.0)})}; invoke(t53835, NM(1595), SITE(33823), t53836, uint32_t(2)); }); });
return undefined;
}
}
double m3_27902 = ({ Value t53837 = get(K_27898, NM(181), SITE(33824)); (num(t53837) / num(add(z_27900, get(K_27898, NM(285), SITE(33825))))); }); double w_27903 = 150.0; Value x_27904 = ({ const Value t53838 = K_27898; ({ const Value t53839[] = {Value(X_27901), z_27900}; invoke(t53838, NM(296), SITE(33826), t53839, uint32_t(2)); }); }); Value y_27905 = ({ const Value t53840 = K_27898; ({ const Value t53841[] = {({ const Value t53842 = Q2_27899; ({ const Value t53843[] = {Value(X_27901)}; invoke(t53842, NM(364), SITE(33827), t53843, uint32_t(1)); }); }), z_27900}; invoke(t53840, NM(297), SITE(33828), t53841, uint32_t(2)); }); });
if ((less(x_27904, Value((num(get(get(K_27898, NM(82), SITE(33829)), NM(7), SITE(33830))) - (w_27903 * m3_27902))), 0) || less(x_27904, add(get(K_27898, NM(300), SITE(33831)), Value((w_27903 * m3_27902))), 1))) {
return undefined;
}
(void)({ const Value t53844 = get(K_27898, NM(128), SITE(33832)); invoke(t53844, NM(159), SITE(33833), nullptr, uint32_t(0)); });
(void)({ const Value t53845 = get(K_27898, NM(128), SITE(33834)); ({ const Value t53846[] = {x_27904, add(y_27905, Value((3.0 * m3_27902))), Value((w_27903 * m3_27902)), Value(Jmax(2.0, (9.0 * m3_27902))), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t53845, NM(160), SITE(33835), t53846, uint32_t(7)); }); });
(void)({ Value t53854 = get(K_27898, NM(128), SITE(33840)); ({ const Value t53853 = ({ const Value t53847 = K_27898; ({ const Value t53848[] = {({ const Value t53849 = K_27898; ({ const Value t53850[] = {({ const Value t53851 = get(K_27898, NM(171), SITE(33836)); ({ const Value t53852[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53851, NM(267), SITE(33837), t53852, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53849, NM(234), SITE(33838), t53850, uint32_t(3)); }); })}; invoke(t53847, NM(233), SITE(33839), t53848, uint32_t(1)); }); }); set(t53854, NM(25), t53853, SITE(33841)); t53853; }); });
(void)({ const Value t53855 = get(K_27898, NM(128), SITE(33842)); invoke(t53855, NM(161), SITE(33843), nullptr, uint32_t(0)); });
return undefined;
}
// function 95539
Value w3484(const Call& c) { (void)c;     Value v_29958 = c[0]; 
return Value((num(v_29958) * 0.82));
}
// plaza 96539
Value f3578(Value K_30598, Value i_30599, Value T4_30600) { Globals& G = *now_; 
Value P14_30601 = ({ const Value t60036[] = {K_30598, T4_30600}; call(G.at6_3072, undefined, t60036, uint32_t(2)); }); Value f3_30602 = ({ const Value t60037[] = {K_30598}; call(G.near6_2238, undefined, t60037, uint32_t(1)); }); const Value t60038 = K_30598; needObject(t60038); Value L3_30603 = get(t60038, NM(171), SITE(37255)); Value s2_30604 = get(i_30599, NM(106), SITE(37256));
(void)({ const Value t60039 = P14_30601; ({ const Value t60040[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t60041[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30602, undefined, t60041, uint32_t(1)); })}; invoke(t60039, NM(82), SITE(37257), t60040, uint32_t(5)); }); });
(void)({ const Value t60042 = P14_30601; ({ const Value t60043[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t60044 = K_30598; ({ const Value t60045[] = {({ const Value t60046 = K_30598; ({ const Value t60047[] = {({ const Value t60048 = K_30598; ({ const Value t60049[] = {({ const Value t60050 = L3_30603; ({ const Value t60051[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t60050, NM(267), SITE(37258), t60051, uint32_t(1)); }); }), get(L3_30603, NM(274), SITE(37259)), Value(0.35)}; invoke(t60048, NM(234), SITE(37260), t60049, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t60052[] = {K_30598}; call(G.eve3_2965, undefined, t60052, uint32_t(1)); }))))}; invoke(t60046, NM(234), SITE(37261), t60047, uint32_t(3)); }); })}; invoke(t60044, NM(233), SITE(37262), t60045, uint32_t(1)); }); })}; invoke(t60042, NM(82), SITE(37263), t60043, uint32_t(5)); }); });
(void)({ const Value t60053 = P14_30601; ({ const Value t60054[] = {({ const Value t60055 = global(NM(154), SITE(37264)); ({ const Value t60056[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w3579, "", 2, {}, 2))}; invoke(t60055, NM(100), SITE(37265), t60056, uint32_t(2)); }); }), ({ const Value t60057[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30602, undefined, t60057, uint32_t(1)); }), Value(1.2)}; invoke(t60053, NM(246), SITE(37266), t60054, uint32_t(3)); }); });
(void)({ const Value t60058 = P14_30601; ({ const Value t60059[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t60060[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30602, undefined, t60060, uint32_t(1)); })}; invoke(t60058, NM(82), SITE(37267), t60059, uint32_t(5)); }); });
(void)({ const Value t60061 = P14_30601; ({ const Value t60062[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t60063 = K_30598; ({ const Value t60064[] = {({ const Value t60065 = K_30598; ({ const Value t60066[] = {({ const Value t60067 = L3_30603; ({ const Value t60068[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t60067, NM(267), SITE(37268), t60068, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t60069[] = {K_30598}; call(G.eve3_2965, undefined, t60069, uint32_t(1)); })))))}; invoke(t60065, NM(234), SITE(37269), t60066, uint32_t(3)); }); })}; invoke(t60063, NM(233), SITE(37270), t60064, uint32_t(1)); }); })}; invoke(t60061, NM(82), SITE(37271), t60062, uint32_t(5)); }); });
const Value t60070 = K_30598; needObject(t60070); Value c2_30605 = get(t60070, NM(128), SITE(37272));
(void)({ const double t60071 = Jmax(2.0, (0.55 * num(get(P14_30601, NM(235), SITE(37273))))); set(c2_30605, NM(162), Value(t60071), SITE(37274)); t60071; });
(void)({ const Value t60073 = ({ const Value t60072[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30602, undefined, t60072, uint32_t(1)); }); set(c2_30605, NM(158), t60073, SITE(37275)); t60073; });
(void)({ const Value t60074 = c2_30605; invoke(t60074, NM(159), SITE(37276), nullptr, uint32_t(0)); });
(void)({ const Value t60075 = c2_30605; ({ const Value t60076[] = {({ const Value t60077 = P14_30601; ({ const Value t60078[] = {Value((-9.6))}; invoke(t60077, NM(83), SITE(37277), t60078, uint32_t(1)); }); }), ({ const Value t60079 = P14_30601; ({ const Value t60080[] = {Value(2.9)}; invoke(t60079, NM(241), SITE(37278), t60080, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30601, NM(235), SITE(37279))))), Value((2.4 * num(get(P14_30601, NM(235), SITE(37280))))), Value(0.5), Value(0.0), Value(G.TAU53_2944)}; invoke(t60075, NM(160), SITE(37281), t60076, uint32_t(7)); }); });
(void)({ const Value t60081 = c2_30605; invoke(t60081, NM(163), SITE(37282), nullptr, uint32_t(0)); });
(void)({ const double t60082 = 0.9; set(c2_30605, NM(162), Value(t60082), SITE(37283)); t60082; });
(void)({ const Value t60083[] = {K_30598, P14_30601, listed({listed({Value((-19.5)), Value(8.0), TX(2260)}), listed({Value(9.6), Value(7.0), TX(2260)}), listed({Value(14.4), Value(8.4), TX(2260)}), listed({Value(19.6), Value(7.4), TX(2246)})}), s2_30604}; call(G.trees_3077, undefined, t60083, uint32_t(4)); });
for (Walk t60084(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t60084.next();) { Value a2_30609 = t60084.now();
(void)({ const Value t60085 = P14_30601; ({ const Value t60086[] = {Value((num(a2_30609) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t60087[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30602, undefined, t60087, uint32_t(1)); })}; invoke(t60085, NM(82), SITE(37284), t60086, uint32_t(5)); }); });
}
Value t_30606 = ({ const Value t60088[] = {K_30598}; call(G.hourOf_2954, undefined, t60088, uint32_t(1)); });
if ((less(t_30606, Value(7.0), 1) && less(t_30606, Value(21.0), 0))) {
(void)({ const Value t60089[] = {K_30598, add(get(i_30599, NM(77), SITE(37285)), Value(4.0)), Value((num(get(i_30599, NM(108), SITE(37286))) - 0.6)), Value((4.0 + ((less(t_30606, Value(11.5), 1) && less(t_30606, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30604, Value(26.0), made(SHAPE(553), {TX(2303)})}; call(G.crowd_3074, undefined, t60089, uint32_t(7)); });
}
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// koinobori 97022
Value f3617(Value K_30953, Value P14_30954, double a2_30955, double h4_30956, Value s2_30957) { Globals& G = *now_; 
Value f3_30958 = ({ const Value t61195[] = {K_30953}; call(G.near6_2238, undefined, t61195, uint32_t(1)); }); Value w_30959 = ({ const Value t61196[] = {Value((num(({ const Value t61197 = get(get(K_30953, NM(120), SITE(37814)), NM(273), SITE(37815)); truthy(t61197) ? t61197 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_222, undefined, t61196, uint32_t(3)); }); Value wheel5_30960 = ({ const Value t61198 = K_30953; ({ const Value t61199[] = {add(TX(2357), Value(Jmod(num(s2_30957), 9.0))), Value((0.6 + (num(w_30959) * 4.0)))}; invoke(t61198, NM(363), SITE(37816), t61199, uint32_t(2)); }); });
(void)({ const Value t61200 = P14_30954; ({ const Value t61201[] = {listed({listed({listed({Value(a2_30955), Value(0.0)}), listed({Value(a2_30955), Value(h4_30956)})})}), ({ const Value t61202[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30958, undefined, t61202, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30954, NM(235), SITE(37817))))))}; invoke(t61200, NM(246), SITE(37818), t61201, uint32_t(3)); }); });
(void)({ const Value t61203 = P14_30954; ({ const Value t61204[] = {({ const Value t61205 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61206[] = {Value(function(w3618, "", 1, {Value(a2_30955), wheel5_30960, Value(h4_30956)}, 2))}; invoke(t61205, NM(16), SITE(37819), t61206, uint32_t(1)); }); }), ({ const Value t61207[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30958, undefined, t61207, uint32_t(1)); }), Value(1.0)}; invoke(t61203, NM(246), SITE(37820), t61204, uint32_t(3)); }); });
(void)({ const Value t61208 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61209[] = {Value(function(w3619, "", 2, {Value(h4_30956), w_30959, K_30953, s2_30957, Value(a2_30955), P14_30954, f3_30958}, 2))}; invoke(t61208, NM(21), SITE(37821), t61209, uint32_t(1)); }); });
return undefined;
}
// function 97026
Value w3619(const Call& c) { (void)c;   const double h4_30956 = num(c.fn->held_()[0]); const Value w_30959 = c.fn->held_()[1]; const Value K_30953 = c.fn->held_()[2]; const Value s2_30957 = c.fn->held_()[3]; const double a2_30955 = num(c.fn->held_()[4]); const Value P14_30954 = c.fn->held_()[5]; const Value f3_30958 = c.fn->held_()[6];  const Value t61210 = listOf(c[0]); Value q2_30962 = element(t61210, 0.0); Value L__30963 = element(t61210, 1.0); Value e_30964 = c[1]; 
double y_30965 = ((h4_30956 - 0.9) - (num(e_30964) * 1.5)); double d_30966 = ((1.0 - num(w_30959)) * 0.9); Value up6_30969 = Value(array()); Value lo_30970 = Value(array());
{ double i_30973 = 0.0;
for (; (i_30973 <= 6.0); (i_30973 = (i_30973 + 1.0))) {
{
double u_30974 = (i_30973 / 6.0); double k_30975 = ((0.46 * (1.0 - (0.55 * u_30974))) * (0.8 + (0.2 * num(w_30959))));
(void)({ const Value t61212 = up6_30969; ({ const Value t61213[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) + k_30975))})}; invoke(t61212, NM(2), SITE(37822), t61213, uint32_t(1)); }); });
(void)({ const Value t61214 = lo_30970; ({ const Value t61215[] = {listed({Value(f3621(u_30974, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(u_30974, K_30953, e_30964, s2_30957, d_30966, L__30963)) - k_30975))})}; invoke(t61214, NM(2), SITE(37823), t61215, uint32_t(1)); }); });
}
} }
(void)({ const Value t61216 = P14_30954; ({ const Value t61217[] = {({ Arr* t61218 = array(5); spread(t61218, up6_30969); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.42))})); t61218->push(listed({Value(f3621(1.05, a2_30955, L__30963, w_30959)), Value((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)))})); t61218->push(listed({Value(f3621(1.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(1.0, K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.42))})); spread(t61218, ({ const Value t61219 = lo_30970; invoke(t61219, NM(201), SITE(37824), nullptr, uint32_t(0)); })); Value{t61218}; }), ({ const Value t61220[] = {q2_30962}; call(f3_30958, undefined, t61220, uint32_t(1)); })}; invoke(t61216, NM(245), SITE(37825), t61217, uint32_t(2)); }); });
(void)({ const Value t61221 = P14_30954; ({ const Value t61222[] = {Value(f3621(0.12, a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620(0.12, K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.08)), Value(0.15), ({ const Value t61223[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30958, undefined, t61223, uint32_t(1)); }), Value(false)}; invoke(t61221, NM(231), SITE(37826), t61222, uint32_t(5)); }); });
if (less(get(P14_30954, NM(235), SITE(37827)), Value(4.0), 1)) {
(void)({ const Value t61224 = P14_30954; ({ const Value t61225[] = {({ const Value t61226 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61227[] = {Value(function(w3622, "", 1, {Value(y_30965), Value(a2_30955), L__30963, w_30959, K_30953, e_30964, s2_30957, Value(d_30966)}, 2))}; invoke(t61226, NM(16), SITE(37828), t61227, uint32_t(1)); }); }), ({ const Value t61228[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30958, undefined, t61228, uint32_t(1)); }), Value(0.8)}; invoke(t61224, NM(246), SITE(37829), t61225, uint32_t(3)); }); });
}
return undefined;
}
// f3 99257
Value f3642(Value q2_31158, double d_31159, Value K_31142) { Globals& G = *now_; if (missing(d_31159)) d_31159 = 0.3; 
return ({ const Value t61758 = K_31142; ({ const Value t61759[] = {({ const Value t61760 = K_31142; ({ const Value t61761[] = {({ const Value t61762 = get(K_31142, NM(171), SITE(38128)); ({ const Value t61763[] = {q2_31158}; invoke(t61762, NM(267), SITE(38129), t61763, uint32_t(1)); }); }), G.BLACK20_2948, Value(d_31159)}; invoke(t61760, NM(234), SITE(38130), t61761, uint32_t(3)); }); })}; invoke(t61758, NM(233), SITE(38131), t61759, uint32_t(1)); }); });
}
// P14 105266
Value f3907(Value e_33235, double x_33236, double o_33237, double y_33238, Value a2_33183, Value m3_33187) { 
return ({ const Value t64817[] = {add(add(m3_33187, element(e_33235, 0.0)), Value(x_33236)), add(element(e_33235, 1.0), Value(o_33237)), add(element(e_33235, 2.0), Value(y_33238))}; call(a2_33183, undefined, t64817, uint32_t(3)); });
}
// function 107693
Value w4012(const Call& c) { (void)c;   const Value st4_33830 = c.fn->held_()[0];  Value y_33848 = c[0]; Value i_33849 = c[1]; 
return Value((num(y_33848) - num(element(st4_33830, i_33849))));
}
// function 108091
Value w4067(const Call& c) { (void)c;     Value s2_34167 = c[0]; 
return Value(!truthy(get(s2_34167, NM(1290), SITE(41143))));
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
// box10 109281
Value f4154(double a2_34730, double b_34731, double d_34732, double f3_34733, Value col_34734, Value tone3_34698, Value c2_34693, Value x_34694, double e_34728, Value y_34695, Value m3_34696, Value line8_34699) { 
(void)({ const Value t67608 = ({ const Value t67607[] = {col_34734}; call(tone3_34698, undefined, t67607, uint32_t(1)); }); set(c2_34693, NM(25), t67608, SITE(41937)); t67608; });
(void)({ const Value t67609 = c2_34693; invoke(t67609, NM(159), SITE(41938), nullptr, uint32_t(0)); });
(void)({ const Value t67610 = c2_34693; ({ const Value t67611[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67610, NM(166), SITE(41939), t67611, uint32_t(2)); }); });
(void)({ const Value t67612 = c2_34693; ({ const Value t67613[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67612, NM(165), SITE(41940), t67613, uint32_t(2)); }); });
(void)({ const Value t67614 = c2_34693; ({ const Value t67615[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67614, NM(165), SITE(41941), t67615, uint32_t(2)); }); });
(void)({ const Value t67616 = c2_34693; ({ const Value t67617[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67616, NM(165), SITE(41942), t67617, uint32_t(2)); }); });
(void)({ const Value t67618 = c2_34693; invoke(t67618, NM(164), SITE(41943), nullptr, uint32_t(0)); });
(void)({ const Value t67619 = c2_34693; invoke(t67619, NM(161), SITE(41944), nullptr, uint32_t(0)); });
(void)({ const Value t67620 = line8_34699; set(c2_34693, NM(158), t67620, SITE(41945)); t67620; });
(void)({ const double t67621 = 0.8; set(c2_34693, NM(162), Value(t67621), SITE(41946)); t67621; });
(void)({ const Value t67622 = c2_34693; invoke(t67622, NM(163), SITE(41947), nullptr, uint32_t(0)); });
return undefined;
}
// dim12 109401
Value f4189(Value c2_34888, double f3_34889) { 
return listed({Value((num(element(c2_34888, 0.0)) * f3_34889)), Value((num(element(c2_34888, 1.0)) * f3_34889)), Value((num(element(c2_34888, 2.0)) * f3_34889))});
}
// state4 110048
double f4250(double i_35346, double i0_35333, double i1_35334, Value list5_35332, double G16_35328) { Globals& G = *now_; 
return (((i_35346 < i0_35333) || (i_35346 >= i1_35334)) ? 0.0 : (truthy(({ const Value t68786[] = {list5_35332, Value(((i_35346 + 0.5) * G16_35328)), Value(13.0)}; call(G.clear_313, undefined, t68786, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 110291
Value w4306(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35664 = c.fn->held_()[0]; const Value mid5_35655 = c.fn->held_()[1]; const double at0_35657 = num(c.fn->held_()[2]); const Value side7_35647 = c.fn->held_()[3]; const double z_35646 = num(c.fn->held_()[4]);  const Value t69155 = listOf(c[0]); Value p_35668 = element(t69155, 0.0); Value u_35669 = element(t69155, 1.0); Value v_35670 = element(t69155, 2.0); 
return listed({(equal(k_35664, Value(1.0)) ? p_35668 : ({ const Value t69156 = p_35668; ({ const Value t69157[] = {Value(function(w4307, "", 2, {mid5_35655, k_35664}, 2))}; invoke(t69156, NM(16), SITE(42853), t69157, uint32_t(1)); }); })), listed({({ const Value t69158[] = {Value(at0_35657), u_35669, k_35664}; call(G.mix3_223, undefined, t69158, uint32_t(3)); }), ({ const Value t69159[] = {Value((num(side7_35647) * z_35646)), v_35670, k_35664}; call(G.mix3_223, undefined, t69159, uint32_t(3)); })})});
}
// rear 114059
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const double w_37153 = num(c.fn->held_()[2]); const Value near13_37157 = c.fn->held_()[3]; const Value s2_37151 = c.fn->held_()[4];  Value P14_37159 = c[0]; 
(void)({ const Value t71298 = P14_37159; ({ Arr* t71299 = array(1); spread(t71299, get(q2_37150, NM(126), SITE(43995))); const Value t71299r = invoke(t71298, NM(539), SITE(43996), t71299->a, uint32_t(t71299->n)); keep(t71299); t71299r; }); });
(void)({ const Value t71300[] = {P14_37159, Value(({ Value t71301 = element(get(q2_37150, NM(126), SITE(43997)), 0.0); (num(t71301) - (num(element(get(q2_37150, NM(126), SITE(43998)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 6.0))}; call(G.below_3642, undefined, t71300, uint32_t(3)); });
if (!equal(get(q2_37150, NM(797), SITE(43999)), Value(0.0))) {
(void)({ Arr* t71302 = array(5); t71302->push(P14_37159); t71302->push(({ const Value t71306 = ({ Value t71304; t71304 = ({ const Value t71305 = get(q2_37150, NM(797), SITE(44000)); if (t71305.none()) goto L71303; element(t71305, 1.0); }); L71303: t71304; }); !t71306.none() ? t71306 : Value((w_37153 - 5.0)); })); t71302->push(near13_37157); spread(t71302, (truthy(get(q2_37150, NM(797), SITE(44004))) ? listed({add(element(get(q2_37150, NM(797), SITE(44001)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44002)), 2.0), ({ const Value t71307 = element(get(q2_37150, NM(797), SITE(44003)), 3.0); truthy(t71307) ? t71307 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71302->push(Value(true)); const Value t71302r = call(G.ears2_3644, undefined, t71302->a, uint32_t(t71302->n)); keep(t71302); t71302r; });
}
(void)({ const Value t71308 = P14_37159; ({ const Value t71309[] = {({ const Value t71310[] = {s2_37151}; call(G.shell2_3633, undefined, t71310, uint32_t(1)); })}; invoke(t71308, NM(181), SITE(44005), t71309, uint32_t(1)); }); });
bool own8_37160 = equal(({ Value t71312; t71312 = ({ const Value t71313 = get(q2_37150, NM(138), SITE(44006)); if (t71313.none()) goto L71311; element(t71313, 2.0); }); L71311: t71312; }), TX(1446));
if (own8_37160) {
(void)({ Arr* t71314 = array(2); t71314->push(P14_37159); spread(t71314, get(q2_37150, NM(138), SITE(44007))); const Value t71314r = call(G.bump2_6676, undefined, t71314->a, uint32_t(t71314->n)); keep(t71314); t71314r; });
}
(void)({ const Value t71315[] = {P14_37159, ({ const Value t71316[] = {s2_37151}; call(G.shell2_3633, undefined, t71316, uint32_t(1)); }), Value(function(w4571, "", 0, {q2_37150, P14_37159}, 2))}; call(G.inside9_3635, undefined, t71315, uint32_t(3)); });
(void)f4551(P14_37159, s2_37151, ({ const Value t71317 = get(q2_37150, NM(135), SITE(44008)); !t71317.none() ? t71317 : Value(1.0); }));
if (truthy(({ const Value t71318 = get(q2_37150, NM(138), SITE(44009)); !truthy(t71318) ? t71318 : Value(!own8_37160); }))) {
(void)({ Arr* t71319 = array(2); t71319->push(P14_37159); spread(t71319, get(q2_37150, NM(138), SITE(44010))); const Value t71319r = call(G.bump2_6676, undefined, t71319->a, uint32_t(t71319->n)); keep(t71319); t71319r; });
}
if (truthy(get(q2_37150, NM(743), SITE(44011)))) {
for (Walk t71320(get(q2_37150, NM(743), SITE(44012))); t71320.next();) { const Value t71321 = listOf(t71320.now()); Value x_37161 = element(t71321, 0.0); Value r_37162 = element(t71321, 2.0);
(void)({ const Value t71322[] = {P14_37159, x_37161, Value((num(low9_37154) - 0.4)), r_37162}; call(G.pipe2_3643, undefined, t71322, uint32_t(4)); });
}
}
if (truthy(get(q2_37150, NM(269), SITE(44013)))) {
{
Value v_37163 = get(q2_37150, NM(269), SITE(44014)); Value d_37164 = ({ Arr* t71323 = array(1); spread(t71323, v_37163); const Value t71323r = call(G.pan2_3630, undefined, t71323->a, uint32_t(t71323->n)); keep(t71323); t71323r; });
(void)({ Value t71326 = element(v_37163, 0.0); Value t71327 = ({ Value t71325 = element(v_37163, 2.0); add(t71325, ({ const Value t71324 = element(v_37163, 6.0); truthy(t71324) ? t71324 : Value(0.0); })); }); f4553(P14_37159, d_37164, t71326, t71327, get(q2_37150, NM(1808), SITE(44015))); });
(void)({ const Value t71328[] = {P14_37159, d_37164, Value(function(w4572, "", 0, {q2_37150, P14_37159, v_37163, Value(w_37153)}, 2))}; call(G.inside9_3635, undefined, t71328, uint32_t(3)); });
if (!equal(get(q2_37150, NM(408), SITE(44016)), Value(0.0))) {
{ Value y_37165 = add(element(v_37163, 0.0), Value(6.0));
for (; ({ Value t71330 = y_37165; less(t71330, Value((num(element(v_37163, 2.0)) - 4.0)), 0); }); (void)(y_37165 = add(y_37165, Value(4.2)))) {
(void)({ const Value t71331 = P14_37159; ({ const Value t71332[] = {glue({TX(1643), Value(((-num(element(v_37163, 1.0))) * 0.72)), TX(1), ({ const Value t71333[] = {y_37165}; call(G.N4_3625, undefined, t71333, uint32_t(1)); }), TX(2502), Value((num(element(v_37163, 1.0)) * 0.72)), TX(1), ({ const Value t71334[] = {y_37165}; call(G.N4_3625, undefined, t71334, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71331, NM(183), SITE(44017), t71332, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37150, NM(792), SITE(44018)))) {
(void)({ const Value t71335 = P14_37159; ({ const Value t71336[] = {glue({TX(2527), add(element(v_37163, 0.0), Value(1.0)), TX(2502), Value((num(element(v_37163, 1.0)) * 0.62)), TX(1), add(element(v_37163, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71335, NM(183), SITE(44019), t71336, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71337 = q2_37150; ({ const Value t71338[] = {P14_37159}; invoke(t71337, NM(533), SITE(44020), t71338, uint32_t(1)); }); });
if (truthy(get(q2_37150, NM(573), SITE(44021)))) {
(void)({ Arr* t71339 = array(2); t71339->push(P14_37159); spread(t71339, get(q2_37150, NM(573), SITE(44022))); const Value t71339r = call(G.plate4_6677, undefined, t71339->a, uint32_t(t71339->n)); keep(t71339); t71339r; });
}
(void)({ const Value t71340 = P14_37159; ({ const Value t71341[] = {({ const Value t71342[] = {s2_37151}; call(G.shell2_3633, undefined, t71342, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71340, NM(183), SITE(44023), t71341, uint32_t(4)); }); });
(void)({ Value t71344; t71344 = ({ const Value t71345 = q2_37150; const Value t71346 = get(t71345, NM(479), SITE(44024)); if (t71346.none()) goto L71343; ({ const Value t71347[] = {P14_37159, Value(1.0)}; call(t71346, t71345, t71347, uint32_t(2)); }); }); L71343: t71344; });
return undefined;
}
// function 141910
Value w4743(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38262 = c[0]; 
return glue({TX(2707), ({ const Value t74006[] = {f3_38262}; call(G.esc_4314, undefined, t74006, uint32_t(1)); }), TX(2649)});
}
// slowed 142476
Value w4763(const Call& c) { Globals& G = *now_; (void)c;     Value g_38333 = c[0]; Value G16_38334 = c[1]; Value t74166 = c[2]; if (t74166.undef()) t74166 = Value(object()); const Value t74167 = t74166; needObject(t74167); Value t74168 = get(t74167, NM(110), SITE(45678)); if (t74168.undef()) t74168 = Value((-1.0)); Value i_38335 = t74168; Value t74169 = get(t74167, NM(60), SITE(45679)); if (t74169.undef()) t74169 = null; Value share6_38336 = t74169; Value t74170 = get(t74167, NM(273), SITE(45680)); if (t74170.undef()) t74170 = Value(0.0); Value wind_38337 = t74170; Value t74171 = get(t74167, NM(1857), SITE(45681)); if (t74171.undef()) t74171 = Value(0.0); Value mm_38338 = t74171; Value t74172 = get(t74167, NM(1858), SITE(45682)); if (t74172.undef()) t74172 = Value(false); Value through_38339 = t74172; 
if (((!truthy(g_38333) || less(lengthOf(g_38333, SITE(45683)), Value(20.0), 0)) || ((((!truthy(through_38339) && !truthy(share6_38336)) && !truthy(wind_38337)) && !truthy(get(G16_38334, NM(1859), SITE(45684)))) && equal(get(G16_38334, NM(642), SITE(45685)), Value(1.0))))) {
return g_38333;
}
Value n3_38340 = lengthOf(g_38333, SITE(45686)); Value V3_38341 = Value(array()); Value A3_38342 = Value(array());
{ double k2_38351 = 0.0;
for (; less(Value(k2_38351), n3_38340, 0); (k2_38351 = (k2_38351 + 1.0))) {
(void)({ const Value t74174 = V3_38341; ({ const Value t74175[] = {Value((({ double t74180 = ({ Value t74177 = element(g_38333, ({ double t74176 = (num(n3_38340) - 1.0); Jmin(t74176, (k2_38351 + 2.0)); })); (num(t74177) - num(element(g_38333, Jmax(0.0, (k2_38351 - 2.0))))); }); (t74180 / ({ double t74179 = ({ double t74178 = (num(n3_38340) - 1.0); Jmin(t74178, (k2_38351 + 2.0)); }); (t74179 - Jmax(0.0, (k2_38351 - 2.0))); })); }) * 10.0))}; invoke(t74174, NM(2), SITE(45687), t74175, uint32_t(1)); }); });
} }
{ double k2_38352 = 0.0;
for (; less(Value(k2_38352), n3_38340, 0); (k2_38352 = (k2_38352 + 1.0))) {
{
double a2_38353 = Jmax(0.0, (k2_38352 - 2.0)); double b_38354 = ({ double t74182 = (num(n3_38340) - 1.0); Jmin(t74182, (k2_38352 + 2.0)); });
(void)({ const Value t74183 = A3_38342; ({ const Value t74184[] = {Value(((({ Value t74185 = element(V3_38341, b_38354); (num(t74185) - num(element(V3_38341, a2_38353))); }) / (b_38354 - a2_38353)) * 10.0))}; invoke(t74183, NM(2), SITE(45688), t74184, uint32_t(1)); }); });
}
} }
double top2_38343 = num(({ const Value t74186 = global(NM(14), SITE(45689)); ({ Arr* t74187 = array(2); t74187->push(Value(5.2)); spread(t74187, ({ const Value t74188 = A3_38342; ({ const Value t74189[] = {Value(0.0), Value(40.0)}; invoke(t74188, NM(211), SITE(45690), t74189, uint32_t(2)); }); })); const Value t74187r = invoke(t74186, NM(288), SITE(45691), t74187->a, uint32_t(t74187->n)); keep(t74187); t74187r; }); })); double go4_38344 = Jmax(0.0, num(({ const Value t74190 = g_38333; ({ const Value t74191[] = {Value(function(w4764, "", 1, {}, 2))}; invoke(t74190, NM(500), SITE(45692), t74191, uint32_t(1)); }); }))); Value out10_38345 = ({ const Value t74192 = g_38333; ({ const Value t74193[] = {Value(0.0), Value((go4_38344 + 1.0))}; invoke(t74192, NM(211), SITE(45693), t74193, uint32_t(2)); }); }); Value end_38346 = element(g_38333, (num(n3_38340) - 1.0));
Value p_38347 = ({ const Value t74194 = element(out10_38345, go4_38344); !t74194.none() ? t74194 : Value(0.0); }); Value v_38348 = ({ const Value t74195 = element(V3_38341, go4_38344); truthy(t74195) ? t74195 : Value(0.0); }); double k_38349 = go4_38344;
Value lay3_38350 = (truthy(get(G16_38334, NM(1859), SITE(45695))) ? ({ const Value t74196 = Value(function(w4765, "", 1, {Value(top2_38343)}, 2)); ({ const Value t74197[] = {Value((({ double t74200 = ({ Value t74198 = get(G16_38334, NM(1859), SITE(45694)); (num(t74198) * G.HOLD_4357); }); (t74200 * num(({ const Value t74199[] = {i_38335}; call(G.bears2_4358, undefined, t74199, uint32_t(1)); }))); }) * 9.81))}; call(t74196, undefined, t74197, uint32_t(1)); }); }) : Value(function(w4767, "", 2, {Value(top2_38343), G16_38334}, 2)));
while ((less(p_38347, end_38346, 0) && less(lengthOf(out10_38345, SITE(45696)), Value(1800.0), 0))) {
{
{ double e_38361 = 0.0;
for (; (e_38361 < 5.0); (e_38361 = (e_38361 + 1.0))) {
{
while ((({ double t74202 = k_38349; (t74202 < (num(n3_38340) - 2.0)); }) && ({ Value t74203 = element(V3_38341, k_38349); less(t74203, v_38348, 0); }))) {
(k_38349 = (k_38349 + 1.0));
}
double a2_38362 = ({ double t74212 = ({ double t74210 = ({ double t74206 = Jmax(num(element(A3_38342, k_38349)), 0.05); Jmin(t74206, num(({ const Value t74204[] = {p_38347, (truthy(share6_38336) ? ({ const Value t74205[] = {v_38348}; call(share6_38336, undefined, t74205, uint32_t(1)); }) : Value(1.0))}; call(lay3_38350, undefined, t74204, uint32_t(2)); }))); }); (t74210 - (0.00035 * ({ double t74209 = ({ Value t74207 = add(v_38348, wind_38337); (num(t74207) * std::fabs(num(add(v_38348, wind_38337)))); }); (t74209 - ({ Value t74208 = v_38348; (num(t74208) * num(v_38348)); })); }))); }); (t74212 - ({ double t74211 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38338)) - 1.0))) * num(v_38348)); (t74211 * num(v_38348)); })); });
(void)(v_38348 = Value(Jmax(1.0, num(add(v_38348, Value((a2_38362 * 0.02)))))));
(void)(p_38347 = ({ Value t74213 = p_38347; add(t74213, Value((num(v_38348) * 0.02))); }));
}
} }
(void)({ const Value t74214 = out10_38345; ({ const Value t74215[] = {p_38347}; invoke(t74214, NM(2), SITE(45697), t74215, uint32_t(1)); }); });
}
}
return out10_38345;
}
// function 153468
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value k_39395 = c[0]; 
return Value(({ Value t76769 = get(element(G.CARS4_4615, k_39395), NM(1948), SITE(48018)); less(t76769, Value((num(t_39387) - 1.0)), 3); }));
}
// car3 155575
Value f5175(Value c2_39879) { Globals& G = *now_; 
if ((!truthy(c2_39879) || !truthy(({ Value t78788 = G.CARS4_4615; element(t78788, get(c2_39879, NM(110), SITE(50086))); })))) {
return undefined;
}
Value w_39880 = ({ const Value t78789[] = {Value((1.0 - (num(({ Value t78791 = ({ Value t78790 = get(c2_39879, NM(1840), SITE(50087)); add(t78790, get(c2_39879, NM(1847), SITE(50088))); }); add(t78791, get(c2_39879, NM(6), SITE(50089))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4600, undefined, t78789, uint32_t(3)); });
(void)({ const Value t78793 = c2_39879; Value t78792 = get(t78793, NM(1933), SITE(50090)); if (t78792.none()) { t78792 = Value((Jround((({ double t78798 = ({ Value t78796 = ({ const Value t78795 = ({ Value t78794 = G.ODO_4689; element(t78794, get(c2_39879, NM(110), SITE(50092))); }); truthy(t78795) ? t78795 : Value(0.0); }); (num(t78796) * (0.65 + (0.7 * num(w_39880)))); }); (t78798 * (0.9 + (0.02 * ({ const double t78797 = Jmod((num(get(c2_39879, NM(49), SITE(50093))) * 7.0), 10.0); truthy(t78797) ? t78797 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78793, NM(1933), t78792, SITE(50091)); } t78792; });
(void)({ const Value t78800 = c2_39879; Value t78799 = get(t78800, NM(1200), SITE(50094)); if (t78799.none()) { t78799 = get(c2_39879, NM(1933), SITE(50096)); set(t78800, NM(1200), t78799, SITE(50095)); } t78799; });
(void)({ const Value t78802 = c2_39879; Value t78801 = get(t78802, NM(1973), SITE(50097)); if (t78801.none()) { t78801 = Value(Jround(Jmin(45.0, (num(({ const Value t78803 = get(c2_39879, NM(1450), SITE(50099)); truthy(t78803) ? t78803 : Value(0.0); })) * 0.5)))); set(t78802, NM(1973), t78801, SITE(50098)); } t78801; });
return undefined;
}
Value w5175(const Call& c) { (void)c;  return Value(f5175(c[0])); }
// function 155639
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value k_39945 = c[0]; 
return ({ const Value t79033[] = {get(element(G.GEAR_4720, k_39945), NM(64), SITE(50304))}; call(G.low6_4679, undefined, t79033, uint32_t(1)); });
}
// yard2 156459
Value f5230(Value p_40045, Value w_40046, Value h4_40047, Value s2_40048, Value t_40049, Value where_40050) { Globals& G = *now_; 
Value d_40051 = ({ const Value t79305[] = {({ const Value t79306 = get(s2_40048, NM(102), SITE(50521)); !t79306.none() ? t79306 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t79305, uint32_t(1)); }); Value dusk4_40052 = ({ const Value t79307[] = {Value((1.0 - (std::fabs((num(d_40051) - 0.45)) * 2.6)))}; call(G.clamp8_1489, undefined, t79307, uint32_t(1)); }); Value wet7_40053 = ({ const Value t79308 = get(s2_40048, NM(488), SITE(50522)); truthy(t79308) ? t79308 : Value(0.0); }); double grey_40054 = (truthy(wet7_40053) ? 0.7 : 0.0); Value up6_40055 = ({ const Value t79309[] = {({ const Value t79310[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40051}; call(G.mixc13_4886, undefined, t79310, uint32_t(3)); }), ({ const Value t79311 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79312[] = {Value(function(w5231, "", 1, {d_40051}, 2))}; invoke(t79311, NM(16), SITE(50523), t79312, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79309, uint32_t(3)); }); Value lo_40056 = ({ const Value t79313[] = {({ const Value t79314[] = {({ const Value t79315[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40051}; call(G.mixc13_4886, undefined, t79315, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40052) * (1.0 - grey_40054)))}; call(G.mixc13_4886, undefined, t79314, uint32_t(3)); }), ({ const Value t79316 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79317[] = {Value(function(w5232, "", 1, {d_40051}, 2))}; invoke(t79316, NM(16), SITE(50524), t79317, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79313, uint32_t(3)); }); Value dim12_40057 = Value(function(w5233, "dim12", 1, {d_40051}, 2)); double g_40058 = (num(h4_40047) * 0.16);
(void)({ const Value t79318 = p_40045; ({ const Value t79319[] = {Value(0.0), Value(0.0), w_40046, h4_40047, Value(function(w5235, "", 1, {w_40046, h4_40047, lo_40056, up6_40055, d_40051, wet7_40053, t_40049, where_40050, Value(g_40058), dim12_40057, s2_40048}, 2))}; invoke(t79318, NM(290), SITE(50525), t79319, uint32_t(5)); }); });
Value bars5_40059 = (equal(where_40050, TX(2848)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40085 = 1.0;
for (; ({ double t79321 = n3_40085; less(Value(t79321), element(bars5_40059, 0.0), 0); }); (n3_40085 = (n3_40085 + 1.0))) {
(void)({ const Value t79322 = p_40045; ({ const Value t79323[] = {Value((({ double t79324 = (num(w_40046) * n3_40085); (t79324 / num(element(bars5_40059, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40047, TX(3769), Value(0.0)}; invoke(t79322, NM(126), SITE(50526), t79323, uint32_t(6)); }); });
} }
{ double n3_40086 = 1.0;
for (; ({ double t79326 = n3_40086; less(Value(t79326), element(bars5_40059, 1.0), 0); }); (n3_40086 = (n3_40086 + 1.0))) {
(void)({ const Value t79327 = p_40045; ({ const Value t79328[] = {Value(0.0), Value((({ double t79329 = (num(h4_40047) * n3_40086); (t79329 / num(element(bars5_40059, 1.0))); }) - 0.012)), w_40046, Value(0.024), TX(3769), Value(0.0)}; invoke(t79327, NM(126), SITE(50527), t79328, uint32_t(6)); }); });
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79330 = p_40045; ({ const Value t79331[] = {listed({listed({Value((num(w_40046) * 0.76)), Value((num(h4_40047) * 0.98))}), listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.81)), Value((num(h4_40047) * 0.72))}), listed({Value((num(w_40046) * 0.93)), Value((num(h4_40047) * 0.53))})}), TX(3770), Value(0.006)}; invoke(t79330, NM(183), SITE(50528), t79331, uint32_t(3)); }); });
(void)({ const Value t79332 = p_40045; ({ const Value t79333[] = {listed({listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.95)), Value((num(h4_40047) * 0.84))})}), TX(3771), Value(0.005)}; invoke(t79332, NM(183), SITE(50529), t79333, uint32_t(3)); }); });
(void)({ const Value t79334 = p_40045; ({ const Value t79335[] = {Value((num(w_40046) * 0.85)), Value((num(h4_40047) * 0.74)), Value(function(w5236, "", 1, {}, 2)), Value(0.5)}; invoke(t79334, NM(431), SITE(50530), t79335, uint32_t(4)); }); });
}
}
(void)({ const Value t79336 = p_40045; ({ const Value t79337[] = {listed({listed({Value((0.06 * num(w_40046))), Value((num(h4_40047) * 0.95))}), listed({Value((0.2 * num(w_40046))), Value((num(h4_40047) * 0.55))})}), TX(3772), Value(0.04)}; invoke(t79336, NM(183), SITE(50531), t79337, uint32_t(3)); }); });
return undefined;
}
// function 156696
Value w5270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40198 = c[0]; 
return ({ const Value t79647[] = {p2_40198}; call(G.radio_1537, undefined, t79647, uint32_t(1)); });
}
// function 156780
Value w5295(const Call& c) { (void)c;     Value p3_40254 = c[0]; 
(void)({ const Value t79779 = p3_40254; ({ const Value t79780[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3885)}; invoke(t79779, NM(221), SITE(50774), t79780, uint32_t(2)); }); });
(void)({ const Value t79781 = p3_40254; ({ const Value t79782[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79781, NM(175), SITE(50775), t79782, uint32_t(7)); }); });
return undefined;
}
// bury 157966
Value f5368(Value m3_40573, double y_40574, Value f3_40575, double rot_40576, double sc_40577, Value p_40539, Value X_40534, Value g_40535, Value k_40533) { if (missing(rot_40576)) rot_40576 = 0.0; if (missing(sc_40577)) sc_40577 = 1.0; 
return ({ const Value t80419 = p_40539; ({ const Value t80420[] = {({ const Value t80421[] = {m3_40573}; call(X_40534, undefined, t80421, uint32_t(1)); }), add(g_40535, Value((y_40574 * num(k_40533)))), Value(function(w5369, "", 1, {f3_40575, Value(rot_40576), Value(sc_40577)}, 2))}; invoke(t80419, NM(53), SITE(51198), t80420, uint32_t(3)); }); });
}
// function 158464
Value w5419(const Call& c) { (void)c;     Value p3_40710 = c[0]; 
(void)({ const Value t80782 = p3_40710; ({ const Value t80783[] = {TX(4079), TX(4080)}; invoke(t80782, NM(217), SITE(51387), t80783, uint32_t(2)); }); });
(void)({ const Value t80784 = p3_40710; ({ const Value t80785[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4081)}; invoke(t80784, NM(216), SITE(51388), t80785, uint32_t(5)); }); });
return undefined;
}
// plan6 158777
Value f5436(Value i_40787, Value wide4_40788, Value G16_40789, Value q2_40790) { Globals& G = *now_; if (missing(wide4_40788)) wide4_40788 = Value(0.0); if (missing(q2_40790)) q2_40790 = Value(object()); 
Value A3_40791 = element(G.ART_1315, i_40787); double c2_40792 = (num(({ Value t80931 = get(A3_40791, NM(534), SITE(51451)); add(t80931, get(A3_40791, NM(532), SITE(51452))); })) / 2.0); double h4_40793 = ({ double t80932 = G.HALF6_5022; Jmax(t80932, (num(lengthOf(A3_40791, SITE(51453))) / 2.0)); }); double l_40794 = ((c2_40792 - h4_40793) - 0.22); double r_40795 = ((c2_40792 + h4_40793) + 0.2); Value W8_40796 = Value(array()); Value D9_40798 = ({ Value t80934 = G.PLACES6_5026; element(t80934, ({ const Value t80933 = get(q2_40790, NM(929), SITE(51454)); truthy(t80933) ? t80933 : TX(3335); })); });
if (equal(get(D9_40798, NM(56), SITE(51455)), TX(660))) {
{
(void)f5437(TX(4086), (c2_40792 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40796);
(void)f5437(TX(4087), (c2_40792 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40796);
(void)f5437(TX(4088), (c2_40792 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40796);
(void)f5437(TX(1754), (c2_40792 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40796);
(void)f5437(TX(4089), (c2_40792 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40796);
(void)f5437(TX(930), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40796);
(void)f5437(TX(4090), (r_40795 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51456)), TX(4091))) {
{
(void)f5437(TX(4092), (c2_40792 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40796);
(void)f5437(TX(4093), (c2_40792 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40796);
(void)f5437(TX(1813), (r_40795 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40796);
(void)f5437(TX(4094), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51457)), TX(1966))) {
{
(void)f5437(TX(1754), (c2_40792 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40796);
(void)f5437(TX(2159), (l_40794 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40796);
(void)f5437(TX(4095), (r_40795 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51458)), TX(3316))) {
{
(void)f5437(TX(4096), (r_40795 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40796);
(void)f5437(TX(4097), (r_40795 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40796);
(void)f5437(TX(661), (l_40794 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40796);
}
}
return made(SHAPE(877), {W8_40796, ({ const Value t80935 = global(NM(50), SITE(51459)); ({ const Value t80936[] = {({ const Value t80937 = W8_40796; ({ const Value t80938[] = {Value(function(w5438, "", 1, {}, 2))}; invoke(t80937, NM(16), SITE(51460), t80938, uint32_t(1)); }); })}; invoke(t80935, NM(1082), SITE(51461), t80936, uint32_t(1)); }); }), Value(l_40794), Value(r_40795), Value(c2_40792), Value(1.0), ({ const Value t80939 = get(q2_40790, NM(929), SITE(51462)); truthy(t80939) ? t80939 : TX(3335); }), Value((l_40794 - 0.72)), Value((l_40794 - 0.06)), (equal(get(D9_40798, NM(56), SITE(51463)), TX(660)) ? listed({Value((c2_40792 - 2.35)), Value((c2_40792 + 2.45))}) : listed({Value((c2_40792 - 1.9)), Value((c2_40792 + 2.25))})), Value(Jmax((r_40795 + 0.5), (c2_40792 + 2.95)))});
}
Value w5436(const Call& c) { (void)c;  return Value(f5436(c[0], c[1], c[2], c[3])); }
// sh3 159652
Value f5496(Value p2_41021) { 
(void)({ const Value t81814 = p2_41021; ({ const Value t81815[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4238)}; invoke(t81814, NM(126), SITE(51920), t81815, uint32_t(5)); }); });
for (Walk t81816(listed({Value(0.12), Value(1.52)})); t81816.next();) { Value a2_41022 = t81816.now();
{
(void)({ const Value t81817 = p2_41021; ({ const Value t81818[] = {listed({listed({a2_41022, Value(0.0)}), listed({a2_41022, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81817, NM(183), SITE(51921), t81818, uint32_t(3)); }); });
(void)({ const Value t81819 = p2_41021; ({ const Value t81820[] = {listed({listed({a2_41022, Value((-0.13))}), listed({add(a2_41022, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81819, NM(183), SITE(51922), t81820, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5496(const Call& c) { (void)c;  return Value(f5496(c[0])); }
// shedStar 160841
Value w5583(const Call& c) { Globals& G = *now_; (void)c;     const Value t82442 = c[0]; needObject(t82442); Value P14_41226 = get(t82442, NM(633), SITE(52235)); 
Value X_41227 = get(P14_41226, NM(128), SITE(52236)); double y02_41228 = 0.73; Value r_41229 = ({ const Value t82443[] = {TX(2776), add(X_41227, Value(1.3))}; construct(G.Way2_4929, t82443, uint32_t(2)); }); Value z_41230 = ({ const Value t82444[] = {TX(2795), Value((num(X_41227) - 1.2))}; construct(G.Way2_4929, t82444, uint32_t(2)); }); Value y_41231 = ({ const Value t82445[] = {TX(2880), Value((num(X_41227) - 2.7))}; construct(G.Way2_4929, t82445, uint32_t(2)); });
(void)({ const Value t82456 = ({ const Value t82454 = ({ const Value t82452 = ({ const Value t82450 = ({ const Value t82448 = ({ const Value t82446 = r_41229; ({ const Value t82447[] = {Value((-1.0))}; invoke(t82446, NM(644), SITE(52237), t82447, uint32_t(1)); }); }); ({ const Value t82449[] = {TX(762), Value(2.7)}; invoke(t82448, NM(922), SITE(52238), t82449, uint32_t(2)); }); }); ({ const Value t82451[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82450, NM(922), SITE(52239), t82451, uint32_t(3)); }); }); ({ const Value t82453[] = {TX(919), Value(9.0)}; invoke(t82452, NM(922), SITE(52240), t82453, uint32_t(2)); }); }); ({ const Value t82455[] = {TX(792), Value(9.0)}; invoke(t82454, NM(922), SITE(52241), t82455, uint32_t(2)); }); }); invoke(t82456, NM(75), SITE(52242), nullptr, uint32_t(0)); });
(void)({ const Value t82467 = ({ const Value t82465 = ({ const Value t82463 = ({ const Value t82461 = ({ const Value t82459 = ({ const Value t82457 = z_41230; ({ const Value t82458[] = {Value((-1.0))}; invoke(t82457, NM(644), SITE(52243), t82458, uint32_t(1)); }); }); ({ const Value t82460[] = {TX(58), Value(2.4)}; invoke(t82459, NM(922), SITE(52244), t82460, uint32_t(2)); }); }); ({ const Value t82462[] = {Value(1.0)}; invoke(t82461, NM(644), SITE(52245), t82462, uint32_t(1)); }); }); ({ const Value t82464[] = {TX(790), Value(2.2)}; invoke(t82463, NM(922), SITE(52246), t82464, uint32_t(2)); }); }); ({ const Value t82466[] = {TX(470), Value(40.0)}; invoke(t82465, NM(922), SITE(52247), t82466, uint32_t(2)); }); }); invoke(t82467, NM(75), SITE(52248), nullptr, uint32_t(0)); });
(void)({ const Value t82476 = ({ const Value t82474 = ({ const Value t82472 = ({ const Value t82470 = ({ const Value t82468 = y_41231; ({ const Value t82469[] = {Value((num(X_41227) - 1.95)), Value(0.9)}; invoke(t82468, NM(918), SITE(52249), t82469, uint32_t(2)); }); }); ({ const Value t82471[] = {Value(1.0)}; invoke(t82470, NM(644), SITE(52250), t82471, uint32_t(1)); }); }); ({ const Value t82473[] = {TX(762), Value(5.4)}; invoke(t82472, NM(922), SITE(52251), t82473, uint32_t(2)); }); }); ({ const Value t82475[] = {TX(4364), Value(40.0)}; invoke(t82474, NM(922), SITE(52252), t82475, uint32_t(2)); }); }); invoke(t82476, NM(75), SITE(52253), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5584, "view", 1, {X_41227, Value(y02_41228)}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.2), TX(2776), TX(4371)}), listed({Value(13.5), TX(2795), TX(4373)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5585, "at", 1, {z_41230, r_41229, y_41231, X_41227, Value(y02_41228)}, 0))});
}
// function 160855
Value w5590(const Call& c) { (void)c;   const Value u_41234 = c.fn->held_()[0]; const Value t_41233 = c.fn->held_()[1];  Value p2_41240 = c[0]; 
return f5564(p2_41240, Value(0.62), Value(1.42), u_41234, 0.98, 0.95, t_41233);
}
// at 161110
Value w5650(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value X_41426 = c.fn->held_()[1]; const Value P14_41421 = c.fn->held_()[2]; const Value d_41420 = c.fn->held_()[3]; const double dies_41424 = num(c.fn->held_()[4]); const Value pitch_41427 = c.fn->held_()[5]; const double len2_41425 = num(c.fn->held_()[6]);  Value t_41430 = c[0]; 
double dx_41431 = f5648(t_41430); Value m3_41432 = ({ Value t82827 = listed({listed({Value(0.0), get(G16_41422, NM(128), SITE(52485)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41422, NM(128), SITE(52486))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41426, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41426, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41430, TX(2880), t82827, Value(object())); }); Value h4_41433 = ({ Value t82828 = listed({listed({Value(0.0), add(get(P14_41421, NM(300), SITE(52487)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41421, NM(300), SITE(52488)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41426, Value(0.8)), TX(919), made(SHAPE(104), {TX(4410)})})}); f5322(t_41430, TX(4339), t82828, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41433, NM(113), SITE(52489)), TX(919))) {
{
(void)eraseName(h4_41433, NM(57));
}
}
return made(SHAPE(904), {({ Obj* t82829 = object(8); t82829->put(NM(237), Value(dx_41431)); t82829->put(NM(1102), Value(less(t_41430, Value(4.5), 0))); t82829->put(NM(544), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52490)), NM(126), SITE(52491)))))); t82829->put(NM(470), Value((dx_41431 / num(get(get(G16_41422, NM(359), SITE(52492)), NM(126), SITE(52493)))))); t82829->put(NM(458), Value(0.0)); copyInto(t82829, ({ const Value t82830[] = {d_41420}; call(G.low7_5110, undefined, t82830, uint32_t(1)); })); t82829->put(NM(72), Value(true)); t82829->put(NM(2217), Value((less(t_41430, Value(dies_41424), 0) ? (0.014 * std::sin((num(t_41430) * 60.0))) : 0.0))); Value{t82829}; }), ({ const Value t82831 = listed({(truthy(get(m3_41432, NM(928), SITE(52494))) ? null : m3_41432), h4_41433}); ({ const Value t82832[] = {global(NM(501), SITE(52495))}; invoke(t82831, NM(52), SITE(52496), t82832, uint32_t(1)); }); }), listed({({ const Value t82833[] = {d_41420, G16_41422, pitch_41427, Value(dx_41431), Value(0.0), made(SHAPE(910), {Value((0.9 * (1.0 - num(({ const Value t82834[] = {t_41430, Value(4.0), Value(10.0)}; call(G.S19_5088, undefined, t82834, uint32_t(3)); })))))})}; call(G.ghost_5113, undefined, t82833, uint32_t(6)); })}), Value(function(w5651, "fx", 2, {G16_41422, t_41430, Value(len2_41425), Value(dx_41431)}, 2)), listed({Value(function(w5652, "", 1, {h4_41433}, 2))})});
}
// actFor 161968
Value f5861(Value a2_42198) { 
const Value t84212 = listOf(a2_42198); Value n3_42199 = element(t84212, 0.0); Value x_42200 = element(t84212, 2.0);
if (equal(n3_42199, TX(625))) {
return ({ const Value t84213 = element(made(SHAPE(993), {TX(3930), TX(1110), TX(1110), TX(2727), TX(2728), TX(2726), TX(458), TX(3930), TX(3930), TX(1110), TX(1110), TX(1110), TX(1110), TX(2727), TX(2727), TX(2728), TX(2726), TX(3930), TX(458)}), x_42200); truthy(t84213) ? t84213 : TX(3930); });
}
if (equal(n3_42199, TX(766))) {
return TX(4183);
}
if ((equal(n3_42199, TX(3094)) || equal(n3_42199, TX(2742)))) {
return TX(3094);
}
if (equal(n3_42199, TX(2630))) {
return (truthy(({ const Value t84214 = listed({TX(3035), TX(3034), TX(3032)}); ({ const Value t84215[] = {element(a2_42198, 1.0)}; invoke(t84214, NM(277), SITE(53362), t84215, uint32_t(1)); }); })) ? TX(4518) : TX(4513));
}
if (equal(n3_42199, TX(2490))) {
return (equal(x_42200, TX(4531)) ? TX(3094) : TX(4513));
}
if (equal(n3_42199, TX(4532))) {
return TX(2727);
}
if (equal(n3_42199, TX(4533))) {
return TX(2375);
}
if (equal(n3_42199, TX(2385))) {
return TX(2385);
}
if (equal(n3_42199, TX(4534))) {
return TX(2742);
}
return null;
}
// party 164634
Value f5955(Value c2_42619, Value d_42620) { Globals& G = *now_; 
const Value t84919 = c2_42619; needObject(t84919); Value P14_42621 = get(t84919, NM(633), SITE(53897)); Value G16_42622 = get(t84919, NM(425), SITE(53898)); Value a2_42623 = ({ const Value t84920[] = {P14_42621, Value(2.2)}; call(G.spot5_5264, undefined, t84920, uint32_t(2)); }); double tall2_42624 = (((less(get(G16_42622, NM(2181), SITE(53899)), Value(1.3), 1) || less(get(G16_42622, NM(428), SITE(53900)), Value(1.6), 1)) || equal(get(G16_42622, NM(428), SITE(53901)), Value(true))) ? 0.0 : 1.0); double len2_42625 = 13.8; double A3_42626 = 5.3; double B12_42627 = 8.3; Value table10_42628 = add(a2_42623, Value(0.98)); Value view10_42629 = listed({Value((num(add(add(get(G16_42622, NM(534), SITE(53902)), a2_42623), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(885), {Value(len2_42625), listed({Value(A3_42626), Value(B12_42627)}), Value(function(w5956, "view", 1, {Value(A3_42626), Value(B12_42627), P14_42621, view10_42629}, 2)), listed({listed({Value(0.6), TX(2884), TX(4598)}), listed({Value(2.2), TX(2886), TX(4605)}), listed({Value((B12_42627 + 0.8)), TX(2885), TX(4606)})}), listed({listed({Value(0.2), TX(4593), Value((-2.0))}), listed({Value((B12_42627 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42627 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5957, "at", 1, {Value(B12_42627), G16_42622, Value(tall2_42624), a2_42623, Value(A3_42626), table10_42628, P14_42621, d_42620}, 0))});
}
// function 164656
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42628 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1]; const double B12_42627 = num(c.fn->held_()[2]); const Value d_42620 = c.fn->held_()[3]; const Value pour_42632 = c.fn->held_()[4]; const bool late3_42633 = truthy(c.fn->held_()[5]);  Value p_42648 = c[0]; 
(void)({ const Value t84946 = p_42648; ({ const Value t84947[] = {table10_42628, Value(0.0), Value(function(w5962, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84946, NM(431), SITE(53917), t84947, uint32_t(3)); }); });
Value q2_42649 = (truthy(pour_42632) ? listed({add(table10_42628, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42633 ? null : listed({add(table10_42628, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42649)) {
(void)({ const Value t84948 = p_42648; ({ const Value t84949[] = {element(q2_42649, 0.0), element(q2_42649, 1.0), Value(function(w5965, "", 1, {}, 2)), element(q2_42649, 2.0)}; invoke(t84948, NM(431), SITE(53918), t84949, uint32_t(4)); }); });
}
if (truthy(({ const Value t84950[] = {t_42631, Value((B12_42627 + 0.9)), Value((B12_42627 + 3.0))}; call(G.on11_5259, undefined, t84950, uint32_t(3)); }))) {
(void)({ const Value t84951 = p_42648; ({ const Value t84952[] = {listed({listed({add(table10_42628, Value(0.06)), Value(1.33)}), listed({add(table10_42628, Value(0.03)), Value(1.12)}), listed({add(table10_42628, Value(0.02)), Value(0.95)})}), TX(4611), Value(0.012)}; invoke(t84951, NM(183), SITE(53919), t84952, uint32_t(3)); }); });
}
return undefined;
}
// function 169074
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42810 = c.fn->held_()[0]; const Value k_42816 = c.fn->held_()[1]; const Value o_42815 = c.fn->held_()[2]; const double w_42818 = num(c.fn->held_()[3]); const Value p_42809 = c.fn->held_()[4];  Value p2_42828 = c[0]; 
if (equal(kind3_42810, TX(470))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85408[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85408, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.184), Value(0.028), p_42809);
(void)f5996(0.125, Value(0.031), p_42809);
(void)f5994(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42818, p_42809, k_42816);
}
} else {
if (equal(kind3_42810, TX(4680))) {
{
(void)({ const Value t85409[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85409, uint32_t(2)); });
for (Walk t85410(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85410.next();) { const Value t85411 = listOf(t85410.now()); Value y_42829 = element(t85411, 0.0); Value l_42830 = element(t85411, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42829}), listed({l_42830, add(y_42829, Value(0.002))}), listed({Value((num(l_42830) - 0.02)), Value((num(y_42829) - 0.006))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ double t85412 = (num(l_42830) - 0.022); f5996(t85412, add(y_42829, Value(0.004)), p_42809); });
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.115), Value(0.053), p_42809);
}
} else {
if (equal(kind3_42810, TX(4712))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85413[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85413, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.169), Value(0.006), p_42809);
(void)f5996(0.13, Value(0.033), p_42809);
(void)f5994(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.16), Value((-0.004)), p_42809);
}
} else {
if (equal(kind3_42810, TX(205))) {
{
(void)({ const Value t85414[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85414, uint32_t(2)); });
for (Walk t85415(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value y_42831 = element(t85416, 0.0); Value u_42832 = element(t85416, 1.0); Value v_42833 = element(t85416, 2.0);
{
(void)f5994(listed({listed({Value(0.07), y_42831}), listed({Value(((num(add(Value(0.07), u_42832)) / 2.0) + 0.01)), Value(((num(add(y_42831, v_42833)) / 2.0) + 0.004))}), listed({u_42832, v_42833})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(add(u_42832, Value(0.002)), v_42833, p_42809);
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42818, p_42809, k_42816);
}
} else {
{
(void)f5994(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42818, p_42809, k_42816);
(void)({ const Value t85417[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85417, uint32_t(2)); });
for (Walk t85418(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85418.next();) { const Value t85419 = listOf(t85418.now()); Value y_42834 = element(t85419, 0.0); Value l_42835 = element(t85419, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42834}), listed({Value(0.12), Value(((num(y_42834) * 0.9) + 0.002))}), listed({l_42835, Value((num(y_42834) * 0.7))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ Value t85420 = add(l_42835, Value(0.002)); f5995(t85420, Value((num(y_42834) * 0.7)), p_42809); });
(void)f5996(0.118, Value((num(y_42834) * 0.9)), p_42809);
}
}
}
}
}
}
}
if (less(get(o_42815, NM(385), SITE(54314)), Value(0.5), 1)) {
{
for (Walk t85421(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85421.next();) { const Value t85422 = listOf(t85421.now()); Value u_42836 = element(t85422, 0.0); Value v_42837 = element(t85422, 1.0);
(void)({ const Value t85423 = p2_42828; ({ const Value t85424[] = {u_42836, v_42837, Value(0.005), Value(0.004), TX(4713), Value(0.0)}; invoke(t85423, NM(216), SITE(54315), t85424, uint32_t(6)); }); });
}
for (Walk t85425(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85425.next();) { Value v_42838 = t85425.now();
(void)({ const Value t85426 = p2_42828; ({ const Value t85427[] = {listed({listed({Value(0.02), Value((num(v_42838) * 0.7))}), listed({Value(0.066), v_42838})}), TX(4714), Value(0.003)}; invoke(t85426, NM(183), SITE(54316), t85427, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42815, NM(2294), SITE(54317)))) {
{
(void)({ const Value t85428 = p2_42828; ({ const Value t85429[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42815, NM(2294), SITE(54318)), Value(1.0), Value(0.003)}; invoke(t85428, NM(221), SITE(54319), t85429, uint32_t(4)); }); });
(void)({ const Value t85430 = p2_42828; ({ const Value t85431[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4715), Value(0.0)}; invoke(t85430, NM(221), SITE(54320), t85431, uint32_t(3)); }); });
(void)({ const Value t85432 = p2_42828; ({ const Value t85433[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85434 = get(o_42815, NM(2298), SITE(54321)); truthy(t85434) ? t85434 : get(o_42815, NM(2294), SITE(54322)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85432, NM(126), SITE(54323), t85433, uint32_t(8)); }); });
for (Walk t85435(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85435.next();) { const Value t85436 = listOf(t85435.now()); Value u_42839 = element(t85436, 0.0); Value v_42840 = element(t85436, 1.0);
(void)({ const Value t85437 = p2_42828; ({ const Value t85438[] = {listed({listed({u_42839, v_42840}), listed({Value((num(u_42839) - 0.03)), Value((num(v_42840) - 0.04))})}), TX(4716), Value(0.003)}; invoke(t85437, NM(183), SITE(54324), t85438, uint32_t(3)); }); });
}
}
}
return undefined;
}
// back 170396
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_42853 = c[0]; Value w_42854 = c[1]; Value h4_42855 = c[2]; 
(void)({ const Value t85472[] = {p_42853, w_42854, h4_42855, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(1.0), Value(0.34), TX(4735)})}; call(G.strip3_5505, undefined, t85472, uint32_t(4)); });
(void)({ const Value t85473 = p_42853; ({ const Value t85474[] = {Value((-0.1)), Value(0.36), add(w_42854, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t85473, NM(126), SITE(54338), t85474, uint32_t(6)); }); });
return undefined;
}
// LEAST 22
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_159);
}
// function 781
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43502 = num(c.fn->held_()[0]); const double L3_43497 = num(c.fn->held_()[1]); const Value w_43484 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const double n3_43496 = num(c.fn->held_()[4]); const double up6_43483 = num(c.fn->held_()[5]); const double h4_43485 = num(c.fn->held_()[6]); const double side7_43498 = num(c.fn->held_()[7]); const double y02_43503 = num(c.fn->held_()[8]); const double ch2_43500 = num(c.fn->held_()[9]);  Value i_43512 = c[0]; 
return (truthy(({ const double t88256 = far7_43502; !truthy(t88256) ? Value(t88256) : Value(less(i_43512, Value(L3_43497), 3)); })) ? listed({Value((far7_43502 + (({ double t88253 = (num(i_43512) - L3_43497); (t88253 * ((num(w_43484) - far7_43502) - num(cw_43492))); }) / Jmax(1.0, ((n3_43496 - L3_43497) - 1.0))))), Value(({ double t88255 = (((up6_43483 + h4_43485) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88255 + (truthy(({ const Value t88254 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88254) ? t88254 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43512, Value(L3_43497), 0) ? 0.0 : side7_43498)), Value((y02_43503 + (num((less(i_43512, Value(L3_43497), 0) ? i_43512 : Value((num(i_43512) - L3_43497)))) * ch2_43500)))}));
}
// function 874
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43561 = c.fn->held_()[0]; const double L3_43556 = num(c.fn->held_()[1]); const double lh_43555 = num(c.fn->held_()[2]); const Value w_43553 = c.fn->held_()[3]; const double R3_43557 = num(c.fn->held_()[4]);  const Value t88334 = listOf(c[0]); Value name_43562 = element(t88334, 1.0); Value k_43563 = c[1]; 
(void)({ const Value t88335 = get(G.C_30, NM(48), SITE(57433)); set(b_43561, NM(25), t88335, SITE(57434)); t88335; });
(void)({ const Value t88336 = b_43561; ({ const Value t88337[] = {Value(L3_43556), Value((Jround((num(add(k_43563, Value(1.0))) * lh_43555)) - 1.0)), w_43553, Value(1.0)}; invoke(t88336, NM(44), SITE(57435), t88337, uint32_t(4)); }); });
(void)({ const Value t88338[] = {b_43561, name_43562, Value(((num(w_43553) - R3_43557) + 6.0)), Value(((num(k_43563) * lh_43555) + 14.0)), Value(12.0)}; call(G.label_52, undefined, t88338, uint32_t(5)); });
return undefined;
}
// function 980
Value w6241(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43627 = c.fn->held_()[0]; const Value h4_43624 = c.fn->held_()[1]; const double foot8_43625 = num(c.fn->held_()[2]); const Value w_43623 = c.fn->held_()[3]; const double H6_43626 = num(c.fn->held_()[4]); const Value hi_43628 = c.fn->held_()[5]; const Value best2_43629 = c.fn->held_()[6];  Value b_43633 = c[0]; 
double step4_43634 = (less(get(get(self, NM(930), SITE(57581)), NM(1845), SITE(57582)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(930), SITE(57579)), NM(1845), SITE(57580)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(930), SITE(57577)), NM(1845), SITE(57578)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43635 = step4_43634;
for (; ({ double t88519 = r_43635; less(Value(t88519), get(self, NM(2479), SITE(57583)), 0); }); (void)(r_43635 = (r_43635 + step4_43634))) {
{
(void)({ const Value t88520 = TX(1485); set(b_43633, NM(25), t88520, SITE(57584)); t88520; });
(void)({ const Value t88521 = b_43633; ({ const Value t88522[] = {({ const Value t88523[] = {Value(r_43635)}; call(X_43627, undefined, t88523, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88521, NM(44), SITE(57585), t88522, uint32_t(4)); }); });
bool edge5_43636 = ({ Value t88525 = ({ const Value t88524[] = {Value(r_43635)}; call(X_43627, undefined, t88524, uint32_t(1)); }); less(t88525, Value((num(w_43623) - 14.0)), 1); });
(void)({ const Value t88526[] = {b_43633, add(({ const Value t88527 = Value((r_43635 / 1000.0)); invoke(t88527, NM(986), SITE(57586), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43636 ? Value((num(w_43623) - 1.0)) : ({ const Value t88528[] = {Value(r_43635)}; call(X_43627, undefined, t88528, uint32_t(1)); })), Value((num(h4_43624) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57587)), (edge5_43636 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88526, uint32_t(7)); });
}
} }
(void)({ const Value t88529 = TX(5118); set(b_43633, NM(25), t88529, SITE(57588)); t88529; });
(void)({ const Value t88530 = b_43633; ({ const Value t88531[] = {({ const Value t88532[] = {get(get(self, NM(930), SITE(57589)), NM(1845), SITE(57590))}; call(X_43627, undefined, t88532, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43624) - foot8_43625))}; invoke(t88530, NM(44), SITE(57591), t88531, uint32_t(4)); }); });
(void)({ const Value t88533 = listed({TX(2668), TX(2671)}); ({ const Value t88534[] = {Value(function(w6242, "", 2, {Value(H6_43626), b_43633, w_43623, X_43627, hi_43628, best2_43629, self}, 2))}; invoke(t88533, NM(21), SITE(57592), t88534, uint32_t(1)); }); });
return undefined;
}
// function 1156
Value w6270(const Call& c) { (void)c;   const double room8_43814 = num(c.fn->held_()[0]); const Value top2_43809 = c.fn->held_()[1]; const double h4_43813 = num(c.fn->held_()[2]);  Value e_43816 = c[0]; 
return Value(((room8_43814 / (num(top2_43809) / num(e_43816))) > (2.25 * h4_43813)));
}
// a2 2058
Value f6336(double v_44248, Value clk2_43698) { 
return ({ const Value t90047[] = {Value(((-125.0) + ((250.0 * (v_44248 + 1.0)) / 3.0)))}; call(clk2_43698, undefined, t90047, uint32_t(1)); });
}
// function 2630
Value w6384(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44608 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44613 = c.fn->held_()[3]; const Value hub2_44614 = c.fn->held_()[4];  Value f3_44615 = c[0]; Value i_44616 = c[1]; 
const Value t90943 = listOf(element(get(self, NM(1154), SITE(59024)), i_44616)); Value X_44617 = element(t90943, 0.0); Value y_44618 = element(t90943, 1.0); Value r_44619 = element(t90943, 5.0); double q2_44620 = (num(r_44619) / 26.0);
(void)({ const Value t90944 = p_44608; ({ const Value t90945[] = {X_44617, y_44618, ({ const Value t90946[] = {Value(((-120.0) + (240.0 * num(({ const Value t90947[] = {f3_44615, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90947, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90946, uint32_t(1)); }), TX(5178), Value((22.0 * q2_44620)), Value(1.8), N8_44613, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90944, NM(552), SITE(59025), t90945, uint32_t(9)); }); });
(void)({ const Value t90948 = p_44608; ({ const Value t90949[] = {X_44617, y_44618, Value((5.0 * q2_44620)), hub2_44614}; invoke(t90948, NM(231), SITE(59026), t90949, uint32_t(4)); }); });
(void)({ const Value t90950 = p_44608; ({ const Value t90951[] = {X_44617, y_44618, Value((5.0 * q2_44620)), Value(0.7), TX(5657)}; invoke(t90950, NM(47), SITE(59027), t90951, uint32_t(5)); }); });
return undefined;
}
// bowl 4478
Value w6529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45534 = c[0]; Value py2_45535 = c[1]; Value r_45536 = c[2]; Value c0_45537 = c[3]; Value c1_45538 = c[4]; 
Value h4_45539 = ({ const Value t92701[] = {c0_45537}; call(G.hue_111, undefined, t92701, uint32_t(1)); });
if ((less(get(h4_45539, NM(183), SITE(60114)), Value(0.5), 0) && !truthy(({ const Value t92704 = ({ const Value t92703 = ({ const Value t92702 = get(self, NM(181), SITE(60115)); !truthy(t92702) ? t92702 : Value(less(get(h4_45539, NM(77), SITE(60116)), Value(0.5), 1)); }); !truthy(t92703) ? t92703 : Value(less(get(h4_45539, NM(183), SITE(60117)), Value(0.1), 1)); }); !truthy(t92704) ? t92704 : Value(less(r_45536, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92707 = ({ const Value t92706 = self; Value t92705 = get(t92706, NM(32), SITE(60118)); if (!truthy(t92705)) { t92705 = Value(array()); set(t92706, NM(32), t92705, SITE(60119)); } t92705; }); ({ const Value t92708[] = {listed({px3_45534, py2_45535, r_45536})}; invoke(t92707, NM(2), SITE(60120), t92708, uint32_t(1)); }); });
(void)({ const bool t92709 = true; set(self, NM(2537), Value(t92709), SITE(60121)); t92709; });
Value n3_45540 = ({ const Value t92713 = get(self, NM(181), SITE(60122)); truthy(t92713) ? t92713 : ({ const Value t92710[] = {({ const Value t92711[] = {c0_45537, ({ const Value t92712 = get(self, NM(115), SITE(60123)); truthy(t92712) ? t92712 : TX(5782); }), Value((less(get(h4_45539, NM(77), SITE(60124)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_114, undefined, t92711, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_114, undefined, t92710, uint32_t(3)); }); });
(void)({ const Value t92714[] = {px3_45534, py2_45535, r_45536, n3_45540, ({ const Value t92715[] = {n3_45540, TX(1492), Value(0.17)}; call(G.toward_114, undefined, t92715, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(683), false, self), self, t92714, uint32_t(5)); });
(void)({ const bool t92716 = false; set(self, NM(2537), Value(t92716), SITE(60125)); t92716; });
return undefined;
}
// back 4594
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45590 = c[0]; Value S37_45591 = c[1]; 
Value x_45592 = get(p_45590, NM(7), SITE(60210));
(void)({ const Value t92842 = p_45590; ({ const Value t92843[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92844 = p_45590; ({ const Value t92845[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5168), TX(5810), TX(5160), TX(5244)}; invoke(t92844, NM(1062), SITE(60211), t92845, uint32_t(8)); }); })}; invoke(t92842, NM(82), SITE(60212), t92843, uint32_t(6)); }); });
(void)({ const Value t92846 = p_45590; ({ const Value t92847[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92848 = p_45590; ({ const Value t92849[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5811), TX(5326)}; invoke(t92848, NM(1062), SITE(60213), t92849, uint32_t(7)); }); }), TX(5160)}; invoke(t92846, NM(82), SITE(60214), t92847, uint32_t(7)); }); });
(void)({ const Value t92850 = p_45590; ({ const Value t92851[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92850, NM(2523), SITE(60215), t92851, uint32_t(4)); }); });
(void)({ const Value t92852 = p_45590; ({ const Value t92853[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92852, NM(2523), SITE(60216), t92853, uint32_t(4)); }); });
(void)({ const Value t92854 = p_45590; ({ const Value t92855[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92856 = p_45590; ({ const Value t92857[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92856, NM(1047), SITE(60217), t92857, uint32_t(3)); }); })}; invoke(t92854, NM(231), SITE(60218), t92855, uint32_t(4)); }); });
(void)({ const Value t92858 = p_45590; ({ const Value t92859[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92858, NM(47), SITE(60219), t92859, uint32_t(5)); }); });
(void)({ const Value t92860 = p_45590; ({ const Value t92861[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5431)}; invoke(t92860, NM(231), SITE(60220), t92861, uint32_t(4)); }); });
(void)({ const Value t92862 = p_45590; ({ const Value t92863[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5812)}; invoke(t92862, NM(231), SITE(60221), t92863, uint32_t(4)); }); });
(void)({ const Value t92864 = p_45590; ({ const Value t92865[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5813), ({ const Value t92866 = p_45590; ({ const Value t92867[] = {S37_45591, Value(0.0)}; invoke(t92866, NM(1385), SITE(60222), t92867, uint32_t(2)); }); }), ({ const Value t92868 = p_45590; ({ const Value t92869[] = {S37_45591, get(S37_45591, NM(288), SITE(60223))}; invoke(t92868, NM(1385), SITE(60224), t92869, uint32_t(2)); }); })}; invoke(t92864, NM(47), SITE(60225), t92865, uint32_t(7)); }); });
(void)({ const Value t92870 = p_45590; ({ const Value t92871[] = {S37_45591, Value(62.0), made(SHAPE(1153), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5814)}), TX(5331)})}; invoke(t92870, NM(2509), SITE(60226), t92871, uint32_t(3)); }); });
(void)({ const Value t92872 = p_45590; ({ const Value t92873[] = {S37_45591, get(S37_45591, NM(1097), SITE(60227)), get(S37_45591, NM(288), SITE(60228)), Value(65.0), Value(5.0), TX(5331)}; invoke(t92872, NM(901), SITE(60229), t92873, uint32_t(6)); }); });
(void)({ const Value t92874 = p_45590; ({ const Value t92875[] = {S37_45591, Value(41.0), Value(16.5), TX(265), made(SHAPE(1112), {({ Obj* t92876 = object(3); copyInto(t92876, G.BOLD_132); t92876->put(NM(4), Value(0.56)); t92876->put(NM(122), Value(0.19)); Value{t92876}; }), TX(5815)})}; invoke(t92874, NM(2510), SITE(60230), t92875, uint32_t(5)); }); });
(void)({ const Value t92877 = p_45590; ({ const Value t92878[] = {add(TX(5421), get(S37_45591, NM(2511), SITE(60231))), Value(0.0), Value(29.0), Value(8.0), TX(5780), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92877, NM(596), SITE(60232), t92878, uint32_t(6)); }); });
(void)({ const Value t92879 = p_45590; ({ const Value t92880[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92881 = p_45590; ({ const Value t92882[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92881, NM(1699), SITE(60233), t92882, uint32_t(3)); }); }), TX(5160)}; invoke(t92879, NM(278), SITE(60234), t92880, uint32_t(4)); }); });
(void)({ const Value t92883 = p_45590; ({ const Value t92884[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92883, NM(269), SITE(60235), t92884, uint32_t(7)); }); });
(void)({ const Value t92885 = p_45590; ({ const Value t92886[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92885, NM(269), SITE(60236), t92886, uint32_t(7)); }); });
return undefined;
}
// back 5097
Value w6580(const Call& c) { (void)c; Value self = c.self;    Value p_45773 = c[0]; Value S37_45774 = c[1]; 
(void)({ const Value t93643 = p_45773; ({ const Value t93644[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5163), TX(5850), Value(1.4)}; invoke(t93643, NM(278), SITE(60705), t93644, uint32_t(5)); }); });
(void)({ const Value t93645 = p_45773; ({ const Value t93646[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5984)}; invoke(t93645, NM(82), SITE(60706), t93646, uint32_t(7)); }); });
{ Value v_45775 = Value(0.0);
for (; ({ Value t93649 = v_45775; less(t93649, get(S37_45774, NM(288), SITE(60708)), 2); }); (void)(v_45775 = ({ Value t93647 = v_45775; add(t93647, get(S37_45774, NM(2534), SITE(60707))); }))) {
{
double f3_45776 = ({ Value t93650 = v_45775; (num(t93650) / num(get(S37_45774, NM(288), SITE(60709)))); }); Value q2_45777 = ({ const Value t93651 = self; ({ const Value t93652[] = {Value(f3_45776)}; invoke(t93651, NM(13), SITE(60710), t93652, uint32_t(1)); }); });
(void)({ const Value t93653 = p_45773; ({ const Value t93654[] = {Value(toStr(Value(({ Value t93655 = v_45775; (num(t93655) / num(get(S37_45774, NM(2511), SITE(60711)))); })))), ({ const Value t93656 = self; ({ const Value t93657[] = {Value(f3_45776)}; invoke(t93656, NM(83), SITE(60712), t93657, uint32_t(1)); }); }), Value(((num(q2_45777) - 10.0) + 1.0)), Value(10.4), (({ Value t93658 = v_45775; less(t93658, get(S37_45774, NM(1097), SITE(60713)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1168), {Value(700.0), Value(1.0)})}; invoke(t93653, NM(37), SITE(60714), t93654, uint32_t(6)); }); });
(void)({ const Value t93659 = p_45773; ({ const Value t93660[] = {(({ Value t93661 = v_45775; less(t93661, get(S37_45774, NM(1097), SITE(60715)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93662 = self; ({ const Value t93663[] = {Value(f3_45776)}; invoke(t93662, NM(83), SITE(60716), t93663, uint32_t(1)); }); }), Value((num(q2_45777) - 3.0)), ({ const Value t93664 = self; ({ const Value t93665[] = {Value(f3_45776)}; invoke(t93664, NM(83), SITE(60717), t93665, uint32_t(1)); }); }), q2_45777}; invoke(t93659, NM(48), SITE(60718), t93660, uint32_t(6)); }); });
}
} }
(void)({ const Value t93666 = self; ({ const Value t93667[] = {p_45773, Value(0.0), Value(1.0), TX(5985)}; invoke(t93666, NM(568), SITE(60719), t93667, uint32_t(4)); }); });
(void)({ const Value t93668 = self; ({ const Value t93669[] = {p_45773, Value(({ Value t93670 = get(S37_45774, NM(1097), SITE(60720)); (num(t93670) / num(get(S37_45774, NM(288), SITE(60721)))); })), Value(1.0), TX(5986)}; invoke(t93668, NM(568), SITE(60722), t93669, uint32_t(4)); }); });
(void)({ const Value t93671 = p_45773; ({ const Value t93672[] = {add(add(TX(5899), get(S37_45774, NM(2511), SITE(60723))), TX(2674)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93671, NM(596), SITE(60724), t93672, uint32_t(6)); }); });
(void)({ const Value t93673 = p_45773; ({ const Value t93674[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5984)}; invoke(t93673, NM(214), SITE(60725), t93674, uint32_t(5)); }); });
(void)({ const Value t93675 = p_45773; ({ const Value t93676[] = {TX(5988), Value((-91.0)), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93675, NM(596), SITE(60726), t93676, uint32_t(6)); }); });
(void)({ const Value t93677 = p_45773; ({ const Value t93678[] = {TX(4114), Value(15.0), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93677, NM(596), SITE(60727), t93678, uint32_t(6)); }); });
(void)({ const Value t93679 = p_45773; ({ const Value t93680[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5989)}; invoke(t93679, NM(214), SITE(60728), t93680, uint32_t(5)); }); });
(void)({ const Value t93681 = p_45773; ({ const Value t93682[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5989)}; invoke(t93681, NM(214), SITE(60729), t93682, uint32_t(5)); }); });
return undefined;
}
// X 5720
Value w6631(const Call& c) { (void)c;     Value f3_46058 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46058))));
}
// v 6935
Value w6770(const Call& c) { (void)c;     Value t_46672 = c[0]; 
return ({ const Value t96232 = get(t_46672, NM(0), SITE(62673)); truthy(t96232) ? t96232 : Value(0.0); });
}
// on 7236
Value w6800(const Call& c) { Globals& G = *now_; (void)c;     Value p_46822 = c[0]; Value v_46823 = c[1]; 
(void)({ const Value t96453[] = {p_46822, v_46823, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4071), TX(6364), Value(2.9)}; call(G.TEMPS_178, undefined, t96453, uint32_t(8)); });
return undefined;
}
// clear 8016
Value w6892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97523 = Value(array()); set(self, NM(1306), t97523, SITE(63912)); t97523; });
(void)({ const Value t97524 = Value(array()); set(self, NM(94), t97524, SITE(63913)); t97524; });
(void)({ const Value t97525 = Value(object()); set(self, NM(531), t97525, SITE(63914)); t97525; });
(void)({ const Value t97526 = Value(array()); set(self, NM(948), t97526, SITE(63915)); t97526; });
(void)({ const Value t97527 = Value(array()); set(self, NM(2575), t97527, SITE(63916)); t97527; });
(void)({ const double t97528 = 0.0; set(self, NM(542), Value(t97528), SITE(63917)); t97528; });
(void)({ const double t97529 = 0.0; set(self, NM(1444), Value(t97529), SITE(63918)); t97529; });
(void)({ const double t97530 = 0.0; set(self, NM(635), Value(t97530), SITE(63919)); t97530; });
(void)({ const double t97531 = 0.0; set(self, NM(2576), Value(t97531), SITE(63920)); t97531; });
(void)({ const Value t97532 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97532, SITE(63921)); t97532; });
(void)({ const Value t97533 = null; set(self, NM(2577), t97533, SITE(63922)); t97533; });
return undefined;
}
// whirlUp 8985
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47747 = c[0]; Value X_47748 = c[1]; Value v_47749 = c[2]; Value rate_47750 = c[3]; Value z_47751 = c[4]; Value wide4_47752 = c[5]; 
if ((less(lengthOf(get(self, NM(183), SITE(64921)), SITE(64922)), Value(44.0), 1) || !truthy(get(self, NM(1458), SITE(64923))))) {
return undefined;
}
Value R3_47753 = ({ Value t98725 = get(K_47747, NM(372), SITE(64924)); element(t98725, get(K_47747, NM(373), SITE(64925))); }); double many4_47754 = ({ double t98732 = ({ double t98730 = ({ Value t98729 = ({ const Value t98726 = get(R3_47753, NM(219), SITE(64926)); truthy(t98726) ? t98726 : Value(0.0); }); (num(t98729) * num(({ const Value t98727[] = {Value(({ double t98728 = (num(get(K_47747, NM(280), SITE(64927))) * 1.6); (t98728 + (0.16 * (1.0 - num(get(K_47747, NM(276), SITE(64928)))))); }))}; call(G.clamp4_222, undefined, t98727, uint32_t(1)); }))); }); (t98730 * (1.0 - num(get(K_47747, NM(332), SITE(64929))))); }); (t98732 * (1.0 - num(({ const Value t98731[] = {Value((num(get(get(K_47747, NM(120), SITE(64930)), NM(488), SITE(64931))) * 2.0))}; call(G.clamp4_222, undefined, t98731, uint32_t(1)); })))); });
if (truthy(({ const Value t98737 = ({ const bool t98733 = (many4_47754 < 0.04); t98733 ? Value(t98733) : get(get(K_47747, NM(120), SITE(64932)), NM(453), SITE(64933)); }); truthy(t98737) ? t98737 : Value(({ Value t98736 = call(G.rnd_284, undefined, nullptr, uint32_t(0)); less(t98736, Value(({ double t98735 = ((num(rate_47750) * many4_47754) * 0.016); (t98735 * num(({ const Value t98734[] = {Value((std::fabs(num(v_47749)) / 30.0))}; call(G.clamp4_222, undefined, t98734, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t98738 = get(self, NM(183), SITE(64934)); ({ const Value t98739[] = {made(SHAPE(1221), {X_47748, Value((0.1 + (0.35 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), add(z_47751, Value((((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_47752)))), Value((num(v_47749) * (0.25 + (0.4 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t98741 = (2.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))); (t98741 * num(({ const Value t98740[] = {Value((std::fabs(num(v_47749)) / 30.0))}; call(G.clamp4_222, undefined, t98740, uint32_t(1)); }))); }))), Value((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_284, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_284, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t98738, NM(2), SITE(64935), t98739, uint32_t(1)); }); });
return undefined;
}
// list 11294
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48316 = c[0]; Value b_48317 = c[1]; 
Value out10_48318 = Value(array()); Value w_48319 = get(self, NM(4), SITE(65585));
if (((({ Value t99566 = get(self, NM(95), SITE(65586)); !equal(t99566, ({ 0.0; undefined; })); }) && less(a2_48316, get(self, NM(95), SITE(65587)), 3)) && less(b_48317, get(self, NM(96), SITE(65588)), 2))) {
{
for (Walk t99567(get(self, NM(183), SITE(65589))); t99567.next();) { Value q2_48323 = t99567.now();
if ((less(({ Value t99569 = get(q2_48323, NM(77), SITE(65590)); add(t99569, ({ const Value t99568[] = {q2_48323}; call(G.wide_448, undefined, t99568, uint32_t(1)); })); }), a2_48316, 1) && less(Value(({ Value t99571 = get(q2_48323, NM(77), SITE(65591)); (num(t99571) - num(({ const Value t99570[] = {q2_48323}; call(G.wide_448, undefined, t99570, uint32_t(1)); }))); })), b_48317, 0))) {
(void)({ const Value t99572 = out10_48318; ({ const Value t99573[] = {q2_48323}; invoke(t99572, NM(2), SITE(65592), t99573, uint32_t(1)); }); });
}
}
return out10_48318;
}
}
double a0_48320 = (num(a2_48316) - 3000.0); Value b0_48321 = add(b_48317, Value(3000.0)); Value l_48322 = Value(array());
{ double i_48324 = std::floor(((a0_48320 - 12000.0) / G.CELL3_443));
for (; ({ double t99576 = i_48324; (t99576 <= ({ Value t99575 = add(b0_48321, Value(12000.0)); (num(t99575) / G.CELL3_443); })); }); (i_48324 = (i_48324 + 1.0))) {
{
Value q2_48325 = ({ const Value t99577 = self; ({ const Value t99578[] = {Value(i_48324)}; invoke(t99577, NM(1602), SITE(65593), t99578, uint32_t(1)); }); });
if (truthy(({ const Value t99584 = ({ const Value t99581 = q2_48325; !truthy(t99581) ? t99581 : Value(less(({ Value t99580 = get(q2_48325, NM(77), SITE(65594)); add(t99580, ({ const Value t99579[] = {q2_48325}; call(G.wide_448, undefined, t99579, uint32_t(1)); })); }), Value(a0_48320), 1)); }); !truthy(t99584) ? t99584 : Value(less(Value(({ Value t99583 = get(q2_48325, NM(77), SITE(65595)); (num(t99583) - num(({ const Value t99582[] = {q2_48325}; call(G.wide_448, undefined, t99582, uint32_t(1)); }))); })), b0_48321, 0)); }))) {
(void)({ const Value t99585 = l_48322; ({ const Value t99586[] = {q2_48325}; invoke(t99585, NM(2), SITE(65596), t99586, uint32_t(1)); }); });
}
}
} }
for (Walk t99587(({ const Value t99588 = w_48319; ({ const Value t99589[] = {Value((a0_48320 - 700.0)), add(b0_48321, Value(700.0)), TX(172)}; invoke(t99588, NM(74), SITE(65597), t99589, uint32_t(3)); }); })); t99587.next();) { Value i_48326 = t99587.now();
if ((equal(get(i_48326, NM(85), SITE(65598)), TX(181)) && !truthy(get(get(w_48319, NM(78), SITE(65599)), NM(848), SITE(65600))))) {
{
Value q2_48327 = ({ const Value t99590 = self; ({ const Value t99591[] = {i_48326}; invoke(t99590, NM(2659), SITE(65601), t99591, uint32_t(1)); }); });
if (truthy(q2_48327)) {
(void)({ const Value t99592 = l_48322; ({ const Value t99593[] = {q2_48327}; invoke(t99592, NM(2), SITE(65602), t99593, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99594 = l_48322; ({ const Value t99595[] = {Value(function(w7131, "", 2, {}, 2))}; invoke(t99594, NM(67), SITE(65603), t99595, uint32_t(1)); }); });
(void)({ const Value t99600 = ({ const Value t99598 = ({ const Value t99596 = l_48322; ({ const Value t99597[] = {Value(function(w7132, "", 2, {l_48322}, 2))}; invoke(t99596, NM(52), SITE(65604), t99597, uint32_t(1)); }); }); ({ const Value t99599[] = {Value(function(w7134, "", 2, {}, 2))}; invoke(t99598, NM(67), SITE(65605), t99599, uint32_t(1)); }); }); set(self, NM(183), t99600, SITE(65606)); t99600; });
(void)({ const double t99601 = a0_48320; set(self, NM(95), Value(t99601), SITE(65607)); t99601; });
(void)({ const Value t99602 = b0_48321; set(self, NM(96), t99602, SITE(65608)); t99602; });
return ({ const Value t99603 = self; ({ const Value t99604[] = {a2_48316, b_48317}; invoke(t99603, NM(74), SITE(65609), t99604, uint32_t(2)); }); });
}
// function 11961
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48633 = c.fn->held_()[0]; const double up6_48626 = num(c.fn->held_()[1]);  Value q2_48635 = c[0]; Value e_48636 = c[1]; 
return ({ const Value t100409[] = {element(n3_48633, e_48636), q2_48635, Value(up6_48626)}; call(G.mix3_223, undefined, t100409, uint32_t(3)); });
}
// marshchurch 15625
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value K_50349 = c[0]; Value i_50350 = c[1]; Value T4_50351 = c[2]; 
Value P14_50352 = f126(K_50349, T4_50351, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105194 = T4_50351; ({ const Value t105195[] = {Value(1.0)}; invoke(t105194, NM(126), SITE(69445), t105195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50353 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105196 = P14_50352; ({ const Value t105197[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.0)}; invoke(t105196, NM(151), SITE(69446), t105197, uint32_t(8)); }); });
(void)({ const Value t105198 = P14_50352; ({ const Value t105199[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50350, NM(106), SITE(69447)), made(SHAPE(1271), {Value(1.0), white2_50353})}; invoke(t105198, NM(254), SITE(69448), t105199, uint32_t(10)); }); });
(void)({ const Value t105200 = P14_50352; ({ const Value t105201[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105200, NM(82), SITE(69449), t105201, uint32_t(5)); }); });
Value l_50354 = Value(array());
{ double e_50355 = 1.0;
for (; (e_50355 < 8.0); (e_50355 = (e_50355 + 1.0))) {
(void)({ const Value t105203 = l_50354; ({ const Value t105204[] = {listed({listed({Value(((-13.0) + e_50355)), Value(0.0)}), listed({Value(((-13.0) + e_50355)), Value(11.0)})})}; invoke(t105203, NM(2), SITE(69450), t105204, uint32_t(1)); }); });
} }
(void)({ const Value t105205 = P14_50352; ({ const Value t105206[] = {l_50354, get(P14_50352, NM(239), SITE(69451)), Value(0.5)}; invoke(t105205, NM(246), SITE(69452), t105206, uint32_t(3)); }); });
(void)({ const Value t105207 = P14_50352; ({ const Value t105208[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105209 = P14_50352; ({ const Value t105210[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105209, NM(249), SITE(69453), t105210, uint32_t(1)); }); })}; invoke(t105207, NM(245), SITE(69454), t105208, uint32_t(2)); }); });
(void)({ const Value t105211 = P14_50352; ({ const Value t105212[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50352, NM(239), SITE(69455)), Value(0.9)}; invoke(t105211, NM(246), SITE(69456), t105212, uint32_t(3)); }); });
(void)({ const Value t105213 = P14_50352; ({ const Value t105214[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50353, Value(false)}; invoke(t105213, NM(231), SITE(69457), t105214, uint32_t(5)); }); });
(void)({ const Value t105215 = P14_50352; ({ const Value t105216[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105215, NM(252), SITE(69458), t105216, uint32_t(3)); }); });
(void)({ const Value t105217 = P14_50352; ({ const Value t105218[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105217, NM(261), SITE(69459), t105218, uint32_t(5)); }); });
(void)({ const Value t105219 = P14_50352; ({ const Value t105220[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105219, NM(261), SITE(69460), t105220, uint32_t(5)); }); });
return undefined;
}
// heartsOf 17163
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value world_51222 = c[0]; Value t_51223 = c[1]; 
if (({ Value t107549 = get(t_51223, NM(2671), SITE(70840)); equal(t107549, ({ 0.0; undefined; })); })) {
(void)({ const Value t107551 = ({ const Value t107550[] = {world_51222, t_51223}; call(G.church2_622, undefined, t107550, uint32_t(2)); }); set(t_51223, NM(2671), t107551, SITE(70841)); t107551; });
}
return (truthy(get(t_51223, NM(2671), SITE(70843))) ? listed({get(t_51223, NM(2671), SITE(70842))}) : Value(array()));
}
// species 17495
Value w7582(const Call& c) { (void)c;     Value r_51299 = c[0]; 
return (less(r_51299, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51299, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 21017
Value w7765(const Call& c) { (void)c;     Value q2_52089 = c[0]; 
(void)({ const double t109695 = 0.9; set(q2_52089, NM(204), Value(t109695), SITE(72307)); t109695; });
return undefined;
}
// roomy 21789
Value w7835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52408 = c[0]; Value b_52409 = c[1]; 
Value E2_52410 = get(get(self, NM(830), SITE(73266)), NM(289), SITE(73267));
if (truthy(E2_52410)) {
{
{ Value x_52411 = a2_52408;
for (; less(x_52411, b_52409, 0); (void)(x_52411 = add(x_52411, Value(20.0)))) {
if ((less(({ const Value t110574 = E2_52410; ({ const Value t110575[] = {x_52411, Value(1.0)}; invoke(t110574, NM(1291), SITE(73268), t110575, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t110576 = E2_52410; ({ const Value t110577[] = {x_52411, Value((-1.0))}; invoke(t110576, NM(1291), SITE(73269), t110577, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// may 23317
Value w7971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53188 = c[0]; Value c2_53189 = c[1]; Value gap3_53190 = c[2]; Value push_53191 = c[3]; Value top2_53192 = c[4]; 
Value T4_53193 = get(self, NM(830), SITE(75333)); Value dir_53194 = get(o_53188, NM(114), SITE(75334)); Value e_53195 = ({ const Value t112589 = self; ({ const Value t112590[] = {c2_53189, dir_53194}; invoke(t112589, NM(1271), SITE(75335), t112590, uint32_t(2)); }); }); double up6_53196 = Jmin((num(top2_53192) - num(get(c2_53189, NM(167), SITE(75336)))), 8.0);
if (((up6_53196 < 1.5) || less(push_53191, Value(0.25), 0))) {
return Value(false);
}
double D9_53197 = (({ double t112593 = (({ Value t112591 = get(e_53195, NM(77), SITE(75337)); (num(t112591) - num(get(o_53188, NM(77), SITE(75338)))); }) * num(dir_53194)); (t112593 + (num(({ Value t112592 = get(e_53195, NM(58), SITE(75339)); add(t112592, get(o_53188, NM(58), SITE(75340))); })) / 2.0)); }) + 3.0); Value u0_53198 = ({ const Value t112594[] = {Value(({ Value t112595 = get(o_53188, NM(167), SITE(75341)); (num(t112595) - num(get(c2_53189, NM(167), SITE(75342)))); })), Value(0.0), Value(up6_53196)}; call(G.clamp4_222, undefined, t112594, uint32_t(3)); }); double t1_53199 = ((up6_53196 - num(u0_53198)) / num(push_53191)); double x12_53200 = ((num(add(Value(up6_53196), u0_53198)) / 2.0) * t1_53199); double t_53201 = ((x12_53200 > D9_53197) ? ((std::sqrt(({ double t112596 = (num(u0_53198) * num(u0_53198)); (t112596 + ((2.0 * num(push_53191)) * D9_53197)); })) - num(u0_53198)) / num(push_53191)) : (t1_53199 + ((D9_53197 - x12_53200) / up6_53196))); double way3_53202 = ((num(get(c2_53189, NM(167), SITE(75343))) * t_53201) + D9_53197); double from3_53203 = ((Jmax(0.0, (num(gap3_53190) - 9.0)) / Jmax(1.0, up6_53196)) - 0.5);
Value L3_53204 = ({ const Value t112597 = get(T4_53193, NM(80), SITE(75344)); ({ const Value t112598[] = {({ Value t112599 = get(o_53188, NM(77), SITE(75345)); add(t112599, Value((num(dir_53194) * (way3_53202 + 40.0)))); })}; invoke(t112597, NM(53), SITE(75346), t112598, uint32_t(1)); }); }); double meet2_53205 = ({ double t112601 = ((num(({ const Value t112600 = get(L3_53204, NM(468), SITE(75347)); truthy(t112600) ? t112600 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112601, (less(get(L3_53204, NM(481), SITE(75349)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53204, NM(481), SITE(75348))))) : 99.0)); });
if (less(Value((way3_53202 + (meet2_53205 * (t_53201 + 0.8)))), ({ const Value t112602 = self; ({ const Value t112603[] = {get(o_53188, NM(77), SITE(75350)), dir_53194, ((less(dir_53194, Value(0.0), 1) && !equal(o_53188, T4_53193)) ? Value(Jmax(60.0, ({ Value t112605 = get(T4_53193, NM(337), SITE(75351)); (num(t112605) - ({ Value t112604 = get(o_53188, NM(77), SITE(75352)); (num(t112604) - num(get(T4_53193, NM(77), SITE(75353)))); })); }))) : get(T4_53193, NM(337), SITE(75354)))}; invoke(t112602, NM(2193), SITE(75355), t112603, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112606(get(T4_53193, NM(2729), SITE(75356))); t112606.next();) { Value h4_53206 = t112606.now();
if (truthy(({ const Value t112611 = ({ const Value t112608 = (less(dir_53194, Value(0.0), 1) ? get(h4_53206, NM(105), SITE(75357)) : get(h4_53206, NM(1594), SITE(75358))); !truthy(t112608) ? t112608 : Value(((({ Value t112607 = get(h4_53206, NM(77), SITE(75359)); (num(t112607) - num(get(o_53188, NM(77), SITE(75360)))); }) * num(dir_53194)) > (-5.0))); }); !truthy(t112611) ? t112611 : Value((({ double t112610 = (({ Value t112609 = get(h4_53206, NM(77), SITE(75361)); (num(t112609) - num(get(o_53188, NM(77), SITE(75362)))); }) * num(dir_53194)); (t112610 - num(get(h4_53206, NM(345), SITE(75363)))); }) < (way3_53202 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112612(get(T4_53193, NM(183), SITE(75364))); t112612.next();) { Value q2_53207 = t112612.now();
{
if (truthy(({ const bool t112615 = (equal(q2_53207, o_53188) || equal(q2_53207, c2_53189)); t112615 ? Value(t112615) : ({ const Value t112614 = get(q2_53207, NM(523), SITE(75365)); !truthy(t112614) ? t112614 : Value((std::fabs(({ Value t112613 = get(q2_53207, NM(77), SITE(75366)); (num(t112613) - num(get(o_53188, NM(77), SITE(75367)))); })) > (way3_53202 + 30.0))); }); }))) {
continue;
}
double d_53208 = (({ Value t112616 = get(q2_53207, NM(77), SITE(75368)); (num(t112616) - num(get(o_53188, NM(77), SITE(75369)))); }) * num(dir_53194)); double half5_53209 = (num(({ Value t112617 = get(q2_53207, NM(58), SITE(75370)); add(t112617, get(o_53188, NM(58), SITE(75371))); })) / 2.0);
if (!equal(get(q2_53207, NM(114), SITE(75372)), dir_53194)) {
{
if (truthy(({ const bool t112619 = (d_53208 < (-half5_53209)); t112619 ? Value(t112619) : ({ const Value t112618[] = {q2_53207}; call(G.slow_819, undefined, t112618, uint32_t(1)); }); }))) {
continue;
}
double tm_53210 = ((d_53208 - half5_53209) / Jmax(1.0, num(({ Value t112621 = ({ Value t112620 = get(o_53188, NM(167), SITE(75373)); add(t112620, Value((num(u0_53198) / 2.0))); }); add(t112621, get(q2_53207, NM(167), SITE(75374))); }))));
if (((tm_53210 > from3_53203) && (((d_53208 - half5_53209) - 4.0) < (way3_53202 + ((Jmax(3.0, num(get(q2_53207, NM(167), SITE(75375)))) * 1.1) * (t_53201 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112622[] = {q2_53207}; call(G.slow_819, undefined, t112622, uint32_t(1)); }))) {
{
if (((d_53208 > ((({ Value t112623 = get(e_53195, NM(77), SITE(75376)); (num(t112623) - num(get(o_53188, NM(77), SITE(75377)))); }) * num(dir_53194)) + 1.0)) && ((d_53208 - half5_53209) < ((way3_53202 + 12.0) + (({ Value t112624 = get(e_53195, NM(167), SITE(75378)); (num(t112624) - num(get(q2_53207, NM(167), SITE(75379)))); }) * t_53201))))) {
return Value(false);
}
}
} else {
if (((d_53208 > 0.0) && less(({ const Value t112625 = self; ({ const Value t112626[] = {q2_53207}; invoke(t112625, NM(53), SITE(75380), t112626, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112627 = get(q2_53207, NM(77), SITE(75381)); (num(t112627) - num(get(e_53195, NM(77), SITE(75382)))); }) * num(dir_53194)) > (-2.0)) && ({ double t112633 = ({ double t112632 = ({ double t112630 = (({ Value t112628 = get(q2_53207, NM(77), SITE(75383)); (num(t112628) - num(get(e_53195, NM(77), SITE(75384)))); }) * num(dir_53194)); (t112630 - (num(({ Value t112629 = get(q2_53207, NM(58), SITE(75385)); add(t112629, get(e_53195, NM(58), SITE(75386))); })) / 2.0)); }); (t112632 + (({ Value t112631 = get(q2_53207, NM(167), SITE(75387)); (num(t112631) - num(get(e_53195, NM(167), SITE(75388)))); }) * t_53201)); }); less(Value(t112633), add(get(o_53188, NM(58), SITE(75389)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53208 <= 0.0) && ((less(get(q2_53207, NM(519), SITE(75390)), Value(0.0), 1) || less(({ const Value t112634 = self; ({ const Value t112635[] = {q2_53207}; invoke(t112634, NM(53), SITE(75391), t112635, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112636 = self; ({ const Value t112637[] = {o_53188}; invoke(t112636, NM(53), SITE(75392), t112637, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53208) - half5_53209) < (6.0 + (Jmax(0.0, ({ Value t112638 = get(q2_53207, NM(167), SITE(75393)); (num(t112638) - num(get(o_53188, NM(167), SITE(75394)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53188, T4_53193) && !equal(get(T4_53193, NM(2789), SITE(75395)), null))) {
{
double d_53211 = (({ Value t112639 = get(T4_53193, NM(77), SITE(75396)); (num(t112639) - num(get(o_53188, NM(77), SITE(75397)))); }) * num(dir_53194)); double half5_53212 = (num(({ Value t112640 = get(T4_53193, NM(58), SITE(75398)); add(t112640, get(o_53188, NM(58), SITE(75399))); })) / 2.0); double v_53213 = (num(get(T4_53193, NM(167), SITE(75400))) * num(dir_53194));
if (less(dir_53194, Value(0.0), 0)) {
{
if (((d_53211 > (-half5_53212)) && (((d_53211 - half5_53212) - 4.0) < (way3_53202 + ((Jmax(3.0, num(get(T4_53193, NM(167), SITE(75401)))) * 1.1) * (t_53201 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53211 > 0.0) ? Value(((({ Value t112641 = get(T4_53193, NM(77), SITE(75402)); (num(t112641) - num(get(e_53195, NM(77), SITE(75403)))); }) > (-2.0)) && ({ double t112646 = ({ double t112645 = ({ double t112644 = ({ Value t112642 = get(T4_53193, NM(77), SITE(75404)); (num(t112642) - num(get(e_53195, NM(77), SITE(75405)))); }); (t112644 - (num(({ Value t112643 = get(T4_53193, NM(58), SITE(75406)); add(t112643, get(e_53195, NM(58), SITE(75407))); })) / 2.0)); }); (t112645 + ((v_53213 - num(get(e_53195, NM(167), SITE(75408)))) * t_53201)); }); less(Value(t112646), add(get(o_53188, NM(58), SITE(75409)), Value(7.0)), 0); }))) : ({ const Value t112652 = ({ const Value t112651 = ({ const Value t112650 = ({ const bool t112647 = less(get(T4_53193, NM(924), SITE(75410)), Value(0.15), 1); t112647 ? Value(t112647) : get(self, NM(909), SITE(75411)); }); truthy(t112650) ? t112650 : Value(less(({ const Value t112648 = self; ({ const Value t112649[] = {o_53188}; invoke(t112648, NM(53), SITE(75412), t112649, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112651) ? t112651 : Value((((-d_53211) - half5_53212) < (6.0 + (Jmax(0.0, (v_53213 - num(get(o_53188, NM(167), SITE(75413))))) * 4.0)))); }); truthy(t112652) ? t112652 : Value((less(Value(v_53213), add(get(o_53188, NM(167), SITE(75414)), Value(3.0)), 1) && ((((-d_53211) - half5_53212) / (v_53213 - num(get(o_53188, NM(167), SITE(75415))))) < t_53201))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// sit 24906
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53774 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114620[] = {Value((num(t_53774) * 0.5))}; call(G.sin2_846, undefined, t114620, uint32_t(1)); }))))});
}
// harp 24962
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53809 = c[0]; 
return made(SHAPE(1384), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114685[] = {Value((num(t_53809) * 5.0))}; call(G.sin2_846, undefined, t114685, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114686[] = {Value((num(t_53809) * 2.5))}; call(G.sin2_846, undefined, t114686, uint32_t(1)); }))))});
}
// low 24992
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114719[] = {Value((num(t_53829) * 4.0))}; call(G.sin2_846, undefined, t114719, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// lat 29351
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value d_54391 = c[0]; Value u_54392 = c[1]; 
return Value(({ double t115729 = ({ Value t115725 = ({ const Value t115723[] = {d_54391}; call(G.slip_679, undefined, t115723, uint32_t(1)); }); (num(t115725) * num(({ const Value t115724[] = {u_54392, get(G.STOP_674, NM(854), SITE(78239))}; call(G.min5_997, undefined, t115724, uint32_t(2)); }))); }); (t115729 + ({ Value t115728 = ({ const Value t115726[] = {Value(0.0), Value((num(u_54392) - num(get(G.STOP_674, NM(854), SITE(78240)))))}; call(G.max5_998, undefined, t115726, uint32_t(2)); }); (num(t115728) * num(({ const Value t115727[] = {d_54391}; call(G.beside_1005, undefined, t115727, uint32_t(1)); }))); })); }));
}
// width 29370
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value o_54399 = c[0]; 
return ({ const Value t115745 = o_54399; Value t115744 = get(t115745, NM(2816), SITE(78246)); if (t115744.none()) { t115744 = ({ const Value t115747 = ({ Value t115746 = G.WIDTH_1012; element(t115746, get(o_54399, NM(135), SITE(78248))); }); truthy(t115747) ? t115747 : Value((less(get(o_54399, NM(58), SITE(78251)), Value(2.7), 0) ? 0.8 : (less(get(o_54399, NM(58), SITE(78250)), Value(5.4), 0) ? 1.8 : (less(get(o_54399, NM(58), SITE(78249)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115745, NM(2816), t115744, SITE(78247)); } t115744; });
}
// inside12 29750
Value f8336(Value S37_54537, Value k_54540) { 
return lengthOf(({ const Value t116151 = get(S37_54537, NM(183), SITE(78624)); ({ const Value t116152[] = {Value(function(w8337, "", 1, {k_54540}, 2))}; invoke(t116151, NM(52), SITE(78625), t116152, uint32_t(1)); }); }), SITE(78626));
}
// try_ 30674
Value f8393(Value V3_54774, double far7_54775, double back5_54776, Value tightest_54777, Value g_54734, Value i_54735, Value solid3_54769) { Globals& G = *now_; 
Value rec_54778 = Value(array()); Value q2_54779 = ({ Value t117235 = element(G.YARD_1002, V3_54774); Value t117236 = get(i_54735, NM(77), SITE(79589)); f757(g_54734, t117235, t117236, solid3_54769, Value(far7_54775), back5_54776, tightest_54777, rec_54778, Value(less(get(g_54734, NM(855), SITE(79590)), Value(6.0), 1))); });
return (({ Value t117238 = get(q2_54779, NM(860), SITE(79591)); equal(t117238, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117237 = object(5); copyInto(t117237, q2_54779); t117237->put(NM(183), rec_54778); t117237->put(NM(504), V3_54774); t117237->put(NM(2518), tightest_54777); t117237->put(NM(533), Value(back5_54776)); Value{t117237}; }));
}
// function 30822
Value w8409(const Call& c) { (void)c;   const Value K_54834 = c.fn->held_()[0]; const Value g_54836 = c.fn->held_()[1]; const Value z_54837 = c.fn->held_()[2]; const double k_54838 = num(c.fn->held_()[3]);   
Value X_54840 = ({ const Value t117325 = K_54834; ({ const Value t117326[] = {get(g_54836, NM(77), SITE(79697)), z_54837}; invoke(t117325, NM(296), SITE(79698), t117326, uint32_t(2)); }); });
(void)({ const Value t117327 = get(K_54834, NM(128), SITE(79699)); invoke(t117327, NM(31), SITE(79700), nullptr, uint32_t(0)); });
(void)({ const Value t117328 = get(K_54834, NM(128), SITE(79701)); ({ const Value t117329[] = {X_54840, Value(0.0)}; invoke(t117328, NM(180), SITE(79702), t117329, uint32_t(2)); }); });
(void)({ const Value t117330 = get(K_54834, NM(128), SITE(79703)); ({ const Value t117331[] = {Value(k_54838), Value(1.0)}; invoke(t117330, NM(155), SITE(79704), t117331, uint32_t(2)); }); });
(void)({ const Value t117332 = get(K_54834, NM(128), SITE(79705)); ({ const Value t117333[] = {Value((-num(X_54840))), Value(0.0)}; invoke(t117332, NM(180), SITE(79706), t117333, uint32_t(2)); }); });
(void)({ const Value t117334 = K_54834; ({ const Value t117335[] = {g_54836, z_54837}; invoke(t117334, NM(1475), SITE(79707), t117335, uint32_t(2)); }); });
(void)({ const Value t117336 = get(K_54834, NM(128), SITE(79708)); invoke(t117336, NM(38), SITE(79709), nullptr, uint32_t(0)); });
return undefined;
}
// function 31205
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54878 = c.fn->held_()[0]; const Value o_54880 = c.fn->held_()[1]; const Value list5_54879 = c.fn->held_()[2]; Value S37_54881 = c[0]; 
Value a2_54882 = ({ const Value t117405 = S37_54881; ({ const Value t117406[] = {(equal(Value(kindOf(who4_54878)), TX(111)) ? ({ const Value t117407[] = {S37_54881}; call(who4_54878, undefined, t117407, uint32_t(1)); }) : (truthy(({ const Value t117410 = global(NM(154), SITE(79755)); ({ const Value t117411[] = {who4_54878}; invoke(t117410, NM(1467), SITE(79756), t117411, uint32_t(1)); }); })) ? ({ const Value t117408 = S37_54881; ({ const Value t117409[] = {who4_54878}; invoke(t117408, NM(919), SITE(79754), t117409, uint32_t(1)); }); }) : who4_54878)), get(o_54880, NM(100), SITE(79757))}; invoke(t117405, NM(920), SITE(79758), t117406, uint32_t(2)); }); });
if (truthy(get(o_54880, NM(57), SITE(79759)))) {
(void)({ const Value t117414 = (equal(Value(kindOf(get(o_54880, NM(57), SITE(79762)))), TX(111)) ? ({ const Value t117412 = o_54880; ({ const Value t117413[] = {S37_54881}; invoke(t117412, NM(57), SITE(79760), t117413, uint32_t(1)); }); }) : get(o_54880, NM(57), SITE(79761))); set(a2_54882, NM(57), t117414, SITE(79763)); t117414; });
}
Value t_54883 = ({ const Value t117422 = get(o_54880, NM(927), SITE(79764)); !truthy(t117422) ? t117422 : ({ const Value t117415 = S37_54881; ({ const Value t117416[] = {element(get(o_54880, NM(927), SITE(79765)), 0.0), ({ Value t117418 = get(S37_54881, NM(7), SITE(79766)); add(t117418, ({ const Value t117417 = element(get(o_54880, NM(927), SITE(79767)), 1.0); !t117417.none() ? t117417 : Value(0.8); })); }), ({ Value t117420 = get(S37_54881, NM(108), SITE(79768)); add(t117420, ({ const Value t117419 = element(get(o_54880, NM(927), SITE(79769)), 2.0); !t117419.none() ? t117419 : Value((-0.05)); })); }), ({ const Value t117421 = element(get(o_54880, NM(927), SITE(79770)), 3.0); truthy(t117421) ? t117421 : Value(object()); })}; invoke(t117415, NM(927), SITE(79771), t117416, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117423 = a2_54882; ({ const Value t117424[] = {get(S37_54881, NM(7), SITE(79772)), get(S37_54881, NM(108), SITE(79773)), get(o_54880, NM(918), SITE(79774))}; invoke(t117423, NM(918), SITE(79775), t117424, uint32_t(3)); }); })});
for (Walk t117425(list5_54879); t117425.next();) { const Value t117426 = listOf(t117425.now()); Value pose3_54884 = element(t117426, 0.0); Value p_54885 = element(t117426, 1.0); Value q2_54886 = element(t117426, 2.0); Value t117427 = element(t117426, 3.0); if (t117427.undef()) t117427 = Value(object()); Value m3_54887 = t117427;
{
if (truthy(({ const Value t117430 = get(m3_54887, NM(916), SITE(79776)); !truthy(t117430) ? t117430 : Value(!truthy(({ const Value t117428 = S37_54881; ({ const Value t117429[] = {get(m3_54887, NM(916), SITE(79777))}; invoke(t117428, NM(221), SITE(79778), t117429, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117431 = m3_54887; needObject(t117431); Value snd_54888 = get(t117431, NM(902), SITE(79779)); Value t117432 = get(t117431, NM(903), SITE(79780)); if (t117432.undef()) t117432 = Value((-20.0)); Value dB_54889 = t117432; Value chance_54890 = get(t117431, NM(916), SITE(79781)); Value rest5_54891 = restOf(t117431, {NM(902), NM(903), NM(916)});
if (truthy(snd_54888)) {
(void)({ const Value t117433 = S37_54881; ({ const Value t117434[] = {snd_54888, dB_54889, a2_54882, Value(0.3)}; invoke(t117433, NM(902), SITE(79782), t117434, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117435 = a2_54882; ({ const Value t117436[] = {pose3_54884, ({ const Value t117437 = S37_54881; ({ const Value t117438[] = {p_54885, q2_54886}; invoke(t117437, NM(115), SITE(79783), t117438, uint32_t(2)); }); }), ({ Obj* t117439 = object(2); copyInto(t117439, ((isIn(TX(6724), rest5_54891) || !truthy(get(o_54880, NM(57), SITE(79785)))) ? Value(object()) : made(SHAPE(104), {get(a2_54882, NM(57), SITE(79784))}))); copyInto(t117439, rest5_54891); Value{t117439}; })}; invoke(t117435, NM(922), SITE(79786), t117436, uint32_t(3)); }); })});
}
}
if (truthy(t_54883)) {
(void)({ const bool t117440 = true; set(t_54883, NM(928), Value(t117440), SITE(79787)); t117440; });
}
if (truthy(get(o_54880, NM(913), SITE(79788)))) {
(void)({ const Value t117441 = ({ 0.0; undefined; }); set(a2_54882, NM(57), t117441, SITE(79789)); t117441; });
}
(void)(co_await Each{({ const Value t117442 = a2_54882; ({ const Value t117443[] = {({ const Value t117444 = get(o_54880, NM(504), SITE(79790)); truthy(t117444) ? t117444 : Value(0.0); }), get(o_54880, NM(918), SITE(79791))}; invoke(t117442, NM(924), SITE(79792), t117443, uint32_t(2)); }); })});
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31228
Value w8425(const Call& c) { (void)c;   const Value s2_54896 = c.fn->held_()[0]; const Value a2_54897 = c.fn->held_()[1]; const double gap3_54901 = num(c.fn->held_()[2]); const Value b_54898 = c.fn->held_()[3];  Value c2_54905 = c[0]; Value i_54906 = c[1]; 
(void)({ const Value t117516 = (less(s2_54896, Value(0.0), 1) ? Value(({ double t117514 = (num(a2_54897) - 1.0); (t117514 - (num(i_54906) * gap3_54901)); })) : ({ Value t117515 = add(b_54898, Value(1.0)); add(t117515, Value((num(i_54906) * gap3_54901))); })); set(c2_54905, NM(7), t117516, SITE(79844)); t117516; });
return undefined;
}
// function 37139
Value w8594(const Call& c) { (void)c;   const Value R3_55400 = c.fn->held_()[0];   
return Value(less(get(R3_55400, NM(371), SITE(81927)), Value(0.9), 1));
}
// end 37746
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55645 = c[0]; 
if (equal(S37_55645, get(self, NM(1735), SITE(82730)))) {
(void)({ const Value t121277 = null; set(self, NM(1735), t121277, SITE(82731)); t121277; });
}
for (Walk t121278(({ const Value t121279 = get(self, NM(1547), SITE(82732)); truthy(t121279) ? t121279 : Value(array()); })); t121278.next();) { Value t_55647 = t121278.now();
if (equal(get(t_55647, NM(1506), SITE(82733)), S37_55645)) {
(void)({ const Value t121280 = null; set(t_55647, NM(1506), t121280, SITE(82734)); t121280; });
}
}
Value i_55646 = ({ const Value t121281 = get(self, NM(2848), SITE(82735)); ({ const Value t121282[] = {S37_55645}; invoke(t121281, NM(357), SITE(82736), t121282, uint32_t(1)); }); });
if (less(i_55646, Value(0.0), 3)) {
(void)({ const Value t121283 = get(self, NM(2848), SITE(82737)); ({ const Value t121284[] = {i_55646, Value(1.0)}; invoke(t121283, NM(318), SITE(82738), t121284, uint32_t(2)); }); });
}
for (Walk t121285(get(S37_55645, NM(1391), SITE(82739))); t121285.next();) { Value g_55648 = t121285.now();
if (truthy(get(g_55648, NM(499), SITE(82740)))) {
{
(void)({ const bool t121286 = false; set(g_55648, NM(499), Value(t121286), SITE(82741)); t121286; });
(void)({ const Value t121289 = ({ const Value t121287[] = {({ const Value t121288 = get(g_55648, NM(75), SITE(82742)); !t121288.none() ? t121288 : Value(0.0); }), get(g_55648, NM(122), SITE(82743))}; call(G.min8_1162, undefined, t121287, uint32_t(2)); }); set(g_55648, NM(75), t121289, SITE(82744)); t121289; });
}
}
}
for (Walk t121290(({ Arr* t121291 = array(1); spread(t121291, get(self, NM(2845), SITE(82745))); Value{t121291}; })); t121290.next();) { Value q2_55649 = t121290.now();
if (equal(get(q2_55649, NM(1989), SITE(82746)), S37_55645)) {
(void)({ const Value t121292 = get(self, NM(2845), SITE(82747)); ({ const Value t121293[] = {q2_55649}; invoke(t121292, NM(496), SITE(82748), t121293, uint32_t(1)); }); });
}
}
(void)({ Value t121295; t121295 = ({ const Value t121296 = self; const Value t121297 = get(t121296, NM(1913), SITE(82749)); if (t121297.none()) goto L121294; ({ const Value t121298[] = {made(SHAPE(1465), {get(self, NM(122), SITE(82750)), get(get(S37_55645, NM(890), SITE(82751)), NM(49), SITE(82752)), get(S37_55645, NM(122), SITE(82753))})}; call(t121297, t121296, t121298, uint32_t(1)); }); }); L121294: t121295; });
return undefined;
}
// at 40072
Value w8885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123679 = get(self, NM(554), SITE(84577)); element(t123679, (num(lengthOf(get(self, NM(554), SITE(84578)), SITE(84579))) - 1.0)); });
}
// idOf 41513
Value w8929(const Call& c) { (void)c;     Value name_56985 = c[0]; 
double h4_56986 = 7.0;
for (Walk t124060(Value(toStr(name_56985))); t124060.next();) { Value c2_56987 = t124060.now();
(void)(h4_56986 = Jmod(num(({ double t124063 = (h4_56986 * 31.0); add(Value(t124063), ({ const Value t124061 = c2_56987; ({ const Value t124062[] = {Value(0.0)}; invoke(t124061, NM(150), SITE(84756), t124062, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56986);
}
// creeper 46168
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1511;
}
// turbo 46204
Value w9088(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1519;
}
// function 46360
Value w9126(const Call& c) { (void)c;      
return Value(1.8);
}
// function 46372
Value w9131(const Call& c) { (void)c;   const Value o_57381 = c.fn->held_()[0]; const Value u_57388 = c.fn->held_()[1];   
return Value((num(add(o_57381, u_57388)) - 0.2));
}
// make 46391
Value w9137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57394 = c[0]; 
Value out10_57395 = Value(array()); Value w_57396 = get(self, NM(4), SITE(85236)); Value K_57397 = get(self, NM(988), SITE(85237)); double S03_57398 = (num(j_57394) * G.CELL7_1340); Value N8_57399 = ({ const Value t124897 = self; ({ const Value t124898[] = {Value((S03_57398 + 1.0))}; invoke(t124897, NM(1361), SITE(85238), t124898, uint32_t(1)); }); }); bool stony_57400 = equal(get(self, NM(49), SITE(85239)), TX(55)); double busy3_57401 = ({ double t124904 = (0.35 + (1.3 * Jpow(num(({ const Value t124899 = self; ({ const Value t124900[] = {Value(50.0), ({ const Value t124901[] = {Value((num(j_57394) / 5.0))}; call(G.floor4_1344, undefined, t124901, uint32_t(1)); })}; invoke(t124899, NM(182), SITE(85240), t124900, uint32_t(2)); }); })), 1.4))); (t124904 + (0.3 * num(({ const Value t124902 = self; ({ const Value t124903[] = {Value(51.0), j_57394}; invoke(t124902, NM(182), SITE(85241), t124903, uint32_t(2)); }); })))); }); Value region2_57402 = ({ const Value t124905 = w_57396; ({ const Value t124906[] = {Value((S03_57398 + 25.0))}; invoke(t124905, NM(406), SITE(85242), t124906, uint32_t(1)); }); }); Value town2_57403 = ({ const Value t124907 = get(region2_57402, NM(99), SITE(85243)); !truthy(t124907) ? t124907 : Value(!truthy(get(region2_57402, NM(1290), SITE(85244)))); });
Value area5_57404 = Value(function(w9138, "area5", 2, {out10_57395}, 2)); Value line8_57405 = Value(function(w9139, "line8", 3, {out10_57395}, 2));
Value free4_57406 = Value(function(w9140, "free4", 2, {self}, 2)); Value near13_57407 = Value(function(w9141, "near13", 1, {w_57396}, 2)); Value far7_57408 = Value(function(w9142, "far7", 1, {w_57396}, 2));
Value throwN_57410 = Value(function(w9145, "throwN", 3, {Value(busy3_57401), j_57394, self}, 2));
Value someLane_57412 = Value(function(w9148, "someLane", 2, {w_57396}, 2));
{ double X_57460 = S03_57398;
for (; ({ double t124910 = X_57460; (t124910 < (S03_57398 + G.CELL7_1340)); }); (void)(X_57460 = ({ double t124908 = X_57460; (t124908 + G.STEP5_1341); }))) {
{
Value p_57461 = ({ const Value t124911 = self; ({ const Value t124912[] = {Value((X_57460 - 1.0))}; invoke(t124911, NM(91), SITE(85245), t124912, uint32_t(1)); }); }); Value q2_57462 = ({ const Value t124913 = self; ({ const Value t124914[] = {Value((X_57460 + 1.0))}; invoke(t124913, NM(91), SITE(85246), t124914, uint32_t(1)); }); });
if (((((({ Value t124915 = get(p_57461, NM(193), SITE(85247)); !equal(t124915, get(q2_57462, NM(193), SITE(85248))); }) && !equal(get(p_57461, NM(56), SITE(85249)), TX(28))) && !equal(get(q2_57462, NM(56), SITE(85250)), TX(28))) && !equal(get(p_57461, NM(56), SITE(85251)), TX(194))) && !equal(get(q2_57462, NM(56), SITE(85252)), TX(194)))) {
{
Value Q2_57463 = ({ const Value t124916 = w_57396; ({ const Value t124917[] = {Value(X_57460)}; invoke(t124916, NM(116), SITE(85253), t124917, uint32_t(1)); }); }); bool div_57464 = less(get(Q2_57463, NM(505), SITE(85254)), Value(0.5), 1);
(void)({ Value t124919 = listed({listed({Value(X_57460), Value(f9141(Value(X_57460), w_57396))}), listed({Value(X_57460), Value((div_57464 ? (({ double t124918 = G.LANE_229; (t124918 * (num(get(Q2_57463, NM(115), SITE(85255))) - 0.5)); }) + 0.2) : f9142(Value(X_57460), w_57396)))})}); f9139(t124919, Value(0.055), Value(0.5), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57395); });
}
}
if (less(get(({ const Value t124920 = w_57396; ({ const Value t124921[] = {Value(X_57460)}; invoke(t124920, NM(116), SITE(85256), t124921, uint32_t(1)); }); }), NM(505), SITE(85257)), Value(0.5), 1)) {
{
Value c2_57465 = ({ const Value t124922 = self; ({ const Value t124923[] = {Value((X_57460 - 1.0)), Value((-1.0))}; invoke(t124922, NM(91), SITE(85258), t124923, uint32_t(2)); }); }); Value d_57466 = ({ const Value t124924 = self; ({ const Value t124925[] = {Value((X_57460 + 1.0)), Value((-1.0))}; invoke(t124924, NM(91), SITE(85259), t124925, uint32_t(2)); }); });
if (((({ Value t124926 = get(c2_57465, NM(193), SITE(85260)); !equal(t124926, get(d_57466, NM(193), SITE(85261))); }) && !equal(get(c2_57465, NM(56), SITE(85262)), TX(28))) && !equal(get(d_57466, NM(56), SITE(85263)), TX(28)))) {
(void)({ Value t124931 = listed({listed({Value(X_57460), Value((({ Value t124930 = ({ const Value t124927[] = {({ const Value t124928 = w_57396; ({ const Value t124929[] = {Value(X_57460)}; invoke(t124928, NM(116), SITE(85264), t124929, uint32_t(1)); }); })}; call(G.base_236, undefined, t124927, uint32_t(1)); }); (num(t124930) - G.OURS_230); }) - 2.2))}), listed({Value(X_57460), Value(f9142(Value(X_57460), w_57396))})}); f9139(t124931, Value(0.055), Value(0.5), made(SHAPE(1512), {Value(1.0)}), out10_57395); });
}
}
}
}
} }
for (Walk t124932(get(N8_57399, NM(2858), SITE(85265))); t124932.next();) { Value b_57467 = t124932.now();
for (Walk t124933(listed({listed({Value(({ double t124938 = ({ Value t124937 = ({ const Value t124935[] = {Value(({ double t124936 = (num(get(b_57467, NM(77), SITE(85266))) - 5.0); (t124936 / G.STEP5_1341); }))}; call(G.floor4_1344, undefined, t124935, uint32_t(1)); }); (num(t124937) * G.STEP5_1341); }); (t124938 + G.STEP5_1341); })), Value(1.0)}), listed({Value(({ double t124940 = std::ceil(({ double t124939 = (num(get(b_57467, NM(75), SITE(85267))) - 5.0); (t124939 / G.STEP5_1341); })); (t124940 * G.STEP5_1341); })), Value((-1.0))})})); t124933.next();) { const Value t124934 = listOf(t124933.now()); Value X_57468 = element(t124934, 0.0); Value d_57469 = element(t124934, 1.0);
if ((less(X_57468, Value(S03_57398), 3) && less(X_57468, Value((S03_57398 + G.CELL7_1340)), 0))) {
{
(void)({ Value t124941 = listed({listed({X_57468, Value(f9141(X_57468, w_57396))}), listed({X_57468, Value(f9142(X_57468, w_57396))})}); f9139(t124941, Value(0.16), Value(0.42), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57395); });
(void)({ Value t124942 = listed({listed({add(X_57468, Value((0.22 * num(d_57469)))), Value(f9141(X_57468, w_57396))}), listed({add(X_57468, Value((0.22 * num(d_57469)))), Value(f9142(X_57468, w_57396))})}); f9139(t124942, Value(0.05), Value(1.35), made(SHAPE(1512), {Value(1.0)}), out10_57395); });
}
}
}
}
for (Walk t124943(({ const Value t124945[] = {w_57396, Value(S03_57398), Value((S03_57398 + G.CELL7_1340))}; call(G.holesOf_1360, undefined, t124945, uint32_t(3)); })); t124943.next();) { const Value t124944 = listOf(t124943.now()); Value X_57470 = element(t124944, 0.0); Value z_57471 = element(t124944, 1.0); Value r_57472 = element(t124944, 2.0);
{
Value id_57473 = ({ const Value t124946[] = {Value((num(X_57470) * 3.0))}; call(G.round5_1345, undefined, t124946, uint32_t(1)); });
(void)({ Value t124949 = ({ const Value t124947 = self; ({ const Value t124948[] = {X_57470, Value((num(z_57471) - G.OURS_230)), Value((num(r_57472) * 1.2)), Value(1.1), id_57473}; invoke(t124947, NM(1795), SITE(85268), t124948, uint32_t(5)); }); }); Value t124950 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9138(t124949, t124950, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57395); });
(void)({ Value t124953 = ({ const Value t124951 = self; ({ const Value t124952[] = {X_57470, Value((num(z_57471) - G.OURS_230)), r_57472, Value(1.1), id_57473}; invoke(t124951, NM(1795), SITE(85269), t124952, uint32_t(5)); }); }); Value t124954 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9138(t124953, t124954, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57395); });
}
}
Value k0_57413 = ({ const Value t124955 = self; ({ const Value t124956[] = {Value((S03_57398 + 25.0))}; invoke(t124955, NM(91), SITE(85270), t124956, uint32_t(1)); }); });
if (equal(get(k0_57413, NM(56), SITE(85271)), TX(194))) {
return out10_57395;
}
if (equal(get(k0_57413, NM(56), SITE(85272)), TX(28))) {
{
(void)({ const Value t124957 = self; ({ const Value t124958[] = {j_57394, Value(S03_57398), k0_57413, throwN_57410, area5_57404, line8_57405, near13_57407, far7_57408}; invoke(t124957, NM(1274), SITE(85273), t124958, uint32_t(8)); }); });
return out10_57395;
}
}
bool slabs2_57414 = (equal(get(k0_57413, NM(56), SITE(85274)), TX(32)) || equal(get(k0_57413, NM(56), SITE(85275)), TX(1751))); Value rate_57415 = get(k0_57413, NM(1590), SITE(85276)); bool fresh4_57416 = equal(get(k0_57413, NM(56), SITE(85277)), TX(4928)); bool plain11_57417 = (!equal(get(k0_57413, NM(56), SITE(85278)), TX(2114)) && !equal(get(k0_57413, NM(56), SITE(85279)), TX(1601))); Value D9_57418 = get(K_57397, NM(203), SITE(85280)); Value tar5_57419 = (slabs2_57414 ? Value(0.66) : D9_57418);
Value on13_57421 = Value(function(w9150, "on13", 2, {free4_57406, N8_57399}, 2));
if (stony_57400) {
return ({ ({ const Value t124959 = self; ({ const Value t124960[] = {j_57394, Value(S03_57398), k0_57413, throwN_57410, area5_57404, line8_57405, near13_57407, far7_57408, on13_57421}; invoke(t124959, NM(325), SITE(85281), t124960, uint32_t(9)); }); }); (out10_57395); });
}
if (slabs2_57414) {
{
(void)({ const Value t124961[] = {Value((2.2 * num(rate_57415))), Value(0.0), Value(function(w9151, "", 1, {Value(S03_57398), someLane_57412, on13_57421, k0_57413, area5_57404, w_57396, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124961, uint32_t(3)); });
(void)({ const Value t124962[] = {Value((1.6 * num(rate_57415))), Value(1.0), Value(function(w9152, "", 1, {Value(S03_57398), someLane_57412, on13_57421, area5_57404, w_57396, free4_57406, N8_57399, out10_57395}, 2))}; call(throwN_57410, undefined, t124962, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124963[] = {Value(({ double t124964 = (num(get(K_57397, NM(97), SITE(85282))) * num(rate_57415)); (t124964 * (truthy(town2_57403) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9153, "", 1, {Value(S03_57398), someLane_57412, on13_57421, area5_57404, w_57396, free4_57406, N8_57399, Value(fresh4_57416), D9_57418, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124963, uint32_t(3)); });
(void)({ const Value t124965[] = {Value((plain11_57417 ? ({ double t124968 = ({ Value t124967 = get(K_57397, NM(2860), SITE(85283)); (num(t124967) * num(({ const Value t124966[] = {rate_57415, Value(0.2)}; call(G.max9_1347, undefined, t124966, uint32_t(2)); }))); }); (t124968 * (truthy(town2_57403) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9154, "", 1, {Value(S03_57398), on13_57421, w_57396, near13_57407, far7_57408, area5_57404, free4_57406, N8_57399, Value(fresh4_57416), D9_57418, out10_57395}, 2))}; call(throwN_57410, undefined, t124965, uint32_t(3)); });
(void)({ const Value t124969[] = {Value((plain11_57417 ? ({ double t124972 = ({ Value t124971 = get(K_57397, NM(151), SITE(85284)); (num(t124971) * num(({ const Value t124970[] = {rate_57415, Value(0.3)}; call(G.max9_1347, undefined, t124970, uint32_t(2)); }))); }); (t124972 * (truthy(town2_57403) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9155, "", 1, {Value(S03_57398), someLane_57412, on13_57421, area5_57404, w_57396, Value(fresh4_57416), D9_57418, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124969, uint32_t(3)); });
(void)({ const Value t124973[] = {Value((plain11_57417 ? (num(get(K_57397, NM(2861), SITE(85285))) * num(rate_57415)) : 0.0)), Value(3.0), Value(function(w9156, "", 1, {Value(S03_57398), someLane_57412, on13_57421, area5_57404, j_57394, D9_57418, w_57396, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124973, uint32_t(3)); });
(void)({ const Value t124974[] = {Value((plain11_57417 ? ({ Value t124976 = ({ const Value t124975 = get(K_57397, NM(1081), SITE(85286)); truthy(t124975) ? t124975 : Value(0.0); }); (num(t124976) * num((less(rate_57415, Value(0.7), 1) ? rate_57415 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9157, "", 1, {Value(S03_57398), far7_57408, near13_57407, j_57394, on13_57421, area5_57404, w_57396, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124974, uint32_t(3)); });
double wide4_57488 = (equal(get(self, NM(49), SITE(85287)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124977[] = {Value((plain11_57417 ? (num(get(K_57397, NM(1808), SITE(85288))) * num(rate_57415)) : 0.0)), Value(5.0), Value(function(w9158, "", 1, {Value(S03_57398), on13_57421, w_57396, far7_57408, near13_57407, j_57394, line8_57405, Value(wide4_57488), free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124977, uint32_t(3)); });
(void)({ const Value t124978[] = {Value((plain11_57417 ? (num(get(K_57397, NM(366), SITE(85289))) * num(rate_57415)) : 0.0)), Value(6.0), Value(function(w9159, "", 1, {Value(S03_57398), someLane_57412, on13_57421, j_57394, line8_57405, Value(wide4_57488), w_57396, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124978, uint32_t(3)); });
Value g1_57489 = (equal(Value(kindOf(get(region2_57402, NM(364), SITE(85293)))), TX(111)) ? ({ const Value t124979 = region2_57402; ({ const Value t124980[] = {Value(Jmod(num(get(w_57396, NM(351), SITE(85290))), 365.0))}; invoke(t124979, NM(364), SITE(85291), t124980, uint32_t(1)); }); }) : get(region2_57402, NM(364), SITE(85292))); Value g0_57490 = ({ const Value t124982 = g1_57489; truthy(t124982) ? t124982 : ({ const Value t124981[] = {get(w_57396, NM(78), SITE(85294)), region2_57402}; call(G.soilOf_256, undefined, t124981, uint32_t(2)); }); }); Value S0__57491 = ({ const Value t124983[] = {get(w_57396, NM(78), SITE(85295)), region2_57402}; call(G.soilOf_256, undefined, t124983, uint32_t(2)); }); Value rubble2_57493 = f9160(({ const Value t124984 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124985[] = {Value(function(w9162, "", 1, {k0_57413, S0__57491, g0_57490}, 2))}; invoke(t124984, NM(16), SITE(85296), t124985, uint32_t(1)); }); }), k0_57413); bool rail3_57494 = less(get(({ const Value t124986 = w_57396; ({ const Value t124987[] = {Value((S03_57398 + 25.0))}; invoke(t124986, NM(116), SITE(85297), t124987, uint32_t(1)); }); }), NM(505), SITE(85298)), Value(0.3), 1);
(void)({ const Value t124988[] = {Value((((plain11_57417 && !truthy(town2_57403)) && !rail3_57494) ? (num(({ const Value t124989 = get(K_57397, NM(187), SITE(85299)); truthy(t124989) ? t124989 : Value(0.0); })) * num(rate_57415)) : 0.0)), Value(7.0), Value(function(w9163, "", 1, {Value(S03_57398), on13_57421, near13_57407, far7_57408, j_57394, area5_57404, rubble2_57493, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124988, uint32_t(3)); });
}
}
{
bool rail3_57561 = less(get(({ const Value t124990 = w_57396; ({ const Value t124991[] = {Value((S03_57398 + 25.0))}; invoke(t124990, NM(116), SITE(85300), t124991, uint32_t(1)); }); }), NM(505), SITE(85301)), Value(0.3), 1); Value own8_57562 = ({ const Value t124992[] = {get(w_57396, NM(78), SITE(85302)), region2_57402}; call(G.soilOf_256, undefined, t124992, uint32_t(2)); }); Value dusty2_57563 = ({ const Value t124993 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124994[] = {Value(function(w9165, "", 2, {own8_57562, k0_57413}, 2))}; invoke(t124993, NM(16), SITE(85303), t124994, uint32_t(1)); }); });
if (truthy(({ const Value t124996 = ({ const Value t124995 = get(K_57397, NM(189), SITE(85304)); !truthy(t124995) ? t124995 : Value(plain11_57417); }); !truthy(t124996) ? t124996 : Value(!truthy(town2_57403)); }))) {
(void)({ const Value t124997[] = {Value((({ Value t124998 = get(K_57397, NM(189), SITE(85305)); (num(t124998) * (0.4 + (num(rate_57415) * 0.5))); }) * (rail3_57561 ? 0.4 : 1.0))), Value(8.0), Value(function(w9166, "", 1, {Value(S03_57398), on13_57421, near13_57407, far7_57408, j_57394, area5_57404, dusty2_57563, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124997, uint32_t(3)); });
}
}
(void)({ const Value t124999[] = {Value(({ double t125001 = (num(({ const Value t125000 = get(K_57397, NM(2196), SITE(85306)); truthy(t125000) ? t125000 : Value(0.0); })) * 0.7); (t125001 * (truthy(town2_57403) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9168, "", 1, {Value(S03_57398), someLane_57412, on13_57421, area5_57404, j_57394, Value(slabs2_57414), w_57396, free4_57406, N8_57399, out10_57395, self}, 2))}; call(throwN_57410, undefined, t124999, uint32_t(3)); });
(void)({ const Value t125002 = self; ({ const Value t125003[] = {j_57394, Value(S03_57398), K_57397, throwN_57410, on13_57421, line8_57405, someLane_57412}; invoke(t125002, NM(2862), SITE(85307), t125003, uint32_t(7)); }); });
(void)({ const Value t125004 = self; ({ const Value t125005[] = {N8_57399, Value(S03_57398), line8_57405, area5_57404}; invoke(t125004, NM(809), SITE(85308), t125005, uint32_t(4)); }); });
return out10_57395;
}
// wiper 49919
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59008 = c[0]; Value g_59009 = c[1]; Value m3_59010 = c[2]; Value u_59011 = c[3]; Value t128840 = c[4]; if (t128840.undef()) t128840 = Value(1.0); Value a2_59012 = t128840; 
if (less(a2_59012, Value(0.02), 0)) {
return undefined;
}
const Value t128841 = K_59008; needObject(t128841); Value c2_59013 = get(t128841, NM(128), SITE(87753)); Value was_59014 = get(c2_59013, NM(45), SITE(87754)); double k_59015 = (0.22 + (0.6 * num(u_59011))); double x02_59016 = (num(add(element(g_59009, 0.0), Value(0.03))) * num(m3_59010)); double y02_59017 = ((-num(add(element(g_59009, 1.0), Value(0.02)))) * num(m3_59010)); double x12_59018 = ({ double t128843 = (num(({ const Value t128842[] = {element(g_59009, 0.0), element(g_59009, 2.0), Value(k_59015)}; call(G.mix3_223, undefined, t128842, uint32_t(3)); })) * num(m3_59010)); (t128843 + (0.05 * num(m3_59010))); }); double y12_59019 = ({ double t128845 = ((-num(({ const Value t128844[] = {element(g_59009, 1.0), element(g_59009, 3.0), Value(k_59015)}; call(G.mix3_223, undefined, t128844, uint32_t(3)); }))) * num(m3_59010)); (t128845 - (0.05 * num(m3_59010))); });
(void)({ const double t128846 = (num(was_59014) * num(a2_59012)); set(c2_59013, NM(45), Value(t128846), SITE(87755)); t128846; });
(void)({ const Value t128849 = ({ const Value t128847 = K_59008; ({ const Value t128848[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t128847, NM(233), SITE(87756), t128848, uint32_t(2)); }); }); set(c2_59013, NM(158), t128849, SITE(87757)); t128849; });
(void)({ const double t128850 = Jmax(1.5, (0.07 * num(m3_59010))); set(c2_59013, NM(162), Value(t128850), SITE(87758)); t128850; });
(void)({ const Value t128851 = TX(82); set(c2_59013, NM(157), t128851, SITE(87759)); t128851; });
(void)({ const Value t128852 = c2_59013; invoke(t128852, NM(159), SITE(87760), nullptr, uint32_t(0)); });
(void)({ const Value t128853 = c2_59013; ({ const Value t128854[] = {Value(x02_59016), Value(y02_59017)}; invoke(t128853, NM(166), SITE(87761), t128854, uint32_t(2)); }); });
(void)({ const Value t128855 = c2_59013; ({ const Value t128856[] = {Value(x12_59018), Value(y12_59019)}; invoke(t128855, NM(165), SITE(87762), t128856, uint32_t(2)); }); });
(void)({ const Value t128857 = c2_59013; invoke(t128857, NM(163), SITE(87763), nullptr, uint32_t(0)); });
(void)({ const Value t128858 = get(K_59008, NM(239), SITE(87764)); set(c2_59013, NM(158), t128858, SITE(87765)); t128858; });
(void)({ const double t128859 = 0.7; set(c2_59013, NM(162), Value(t128859), SITE(87766)); t128859; });
(void)({ const Value t128860 = c2_59013; invoke(t128860, NM(163), SITE(87767), nullptr, uint32_t(0)); });
(void)({ const Value t128861 = was_59014; set(c2_59013, NM(45), t128861, SITE(87768)); t128861; });
return undefined;
}
// fires 51329
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60183 = c[0]; 
Value i_60184 = ({ const Value t130971[] = {place9_60183}; call(G.engineOf_90, undefined, t130971, uint32_t(1)); });
if (truthy(element(G.OWN5_1514, i_60184))) {
return element(G.OWN5_1514, i_60184);
}
const Value t130973 = listOf(({ const Value t130972 = element(G.ENGINES_1512, i_60184); truthy(t130972) ? t130972 : listed({Value(4.0), TX(1621)}); })); Value n3_60185 = element(t130973, 0.0); Value k_60186 = element(t130973, 1.0);
return ({ const Value t130975 = ({ Value t130974 = G.FIRES_1513; element(t130974, add(k_60186, n3_60185)); }); truthy(t130975) ? t130975 : TX(2); });
}
// television 51635
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60275 = c[0]; Value s2_60276 = c[1]; 
(void)({ const Value t131307 = p_60275; ({ const Value t131308[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3713)}; invoke(t131307, NM(126), SITE(89690), t131308, uint32_t(5)); }); });
(void)({ const Value t131309 = p_60275; ({ const Value t131310[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131311 = p_60275; ({ const Value t131312[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7045)}), listed({Value(1.0), TX(7046)})}; invoke(t131311, NM(236), SITE(89691), t131312, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131309, NM(126), SITE(89692), t131310, uint32_t(7)); }); });
(void)({ const Value t131313 = p_60275; ({ const Value t131314[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5549), Value(1.0), Value(0.04)}; invoke(t131313, NM(126), SITE(89693), t131314, uint32_t(7)); }); });
for (Walk t131315(listed({Value(0.37), Value(0.28)})); t131315.next();) { Value y_60277 = t131315.now();
{
(void)({ const Value t131316 = p_60275; ({ const Value t131317[] = {Value(0.53), y_60277, Value(0.026), TX(7047)}; invoke(t131316, NM(112), SITE(89694), t131317, uint32_t(4)); }); });
(void)({ const Value t131318 = p_60275; ({ const Value t131319[] = {listed({listed({Value(0.53), y_60277}), listed({Value(0.53), add(y_60277, Value(0.02))})}), G.BLACK5_1502, Value(0.008)}; invoke(t131318, NM(183), SITE(89695), t131319, uint32_t(3)); }); });
}
}
{ double n3_60278 = 0.0;
for (; (n3_60278 < 5.0); (n3_60278 = (n3_60278 + 1.0))) {
(void)({ const Value t131321 = p_60275; ({ const Value t131322[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60278 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60278 * 0.025)))})}), TX(3713), Value(0.008)}; invoke(t131321, NM(183), SITE(89696), t131322, uint32_t(3)); }); });
} }
for (Walk t131323(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131323.next();) { Value e_60279 = t131323.now();
{
(void)({ const Value t131324 = p_60275; ({ const Value t131325[] = {listed({listed({Value(0.31), Value(0.47)}), e_60279}), TX(7048), Value(0.01)}; invoke(t131324, NM(183), SITE(89697), t131325, uint32_t(3)); }); });
(void)({ const Value t131326 = p_60275; ({ Arr* t131327 = array(4); spread(t131327, e_60279); t131327->push(Value(0.01)); t131327->push(TX(7048)); t131327->push(Value(0.0)); const Value t131327r = invoke(t131326, NM(112), SITE(89698), t131327->a, uint32_t(t131327->n)); keep(t131327); t131327r; }); });
}
}
if (truthy(get(s2_60276, NM(854), SITE(89699)))) {
{
(void)({ const Value t131328 = p_60275; ({ const Value t131329[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7049), Value(0.02)}; invoke(t131328, NM(183), SITE(89700), t131329, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131330 = p_60275; ({ const Value t131331[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9553, "", 1, {s2_60276}, 2)), Value(0.035)}; invoke(t131330, NM(290), SITE(89701), t131331, uint32_t(6)); }); });
(void)({ const Value t131332 = p_60275; ({ const Value t131333[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131332, NM(183), SITE(89702), t131333, uint32_t(3)); }); });
return undefined;
}
// function 51733
Value w9563(const Call& c) { (void)c;   const Value p_60317 = c.fn->held_()[0]; const Value l_60320 = c.fn->held_()[1];  Value q2_60321 = c[0]; Value n3_60322 = c[1]; 
return ({ const Value t131482 = p_60317; ({ const Value t131483[] = {q2_60321, Value(0.21), Value(({ double t131484 = (less(lengthOf(l_60320, SITE(89783)), Value(1.0), 1) ? 0.135 : 0.09); (t131484 - (num(n3_60322) * 0.085)); })), Value(((less(lengthOf(l_60320, SITE(89784)), Value(1.0), 1) || less(lengthOf(q2_60321, SITE(89785)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4000)}; invoke(t131482, NM(122), SITE(89786), t131483, uint32_t(5)); }); });
}
// function 52224
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60545 = c[0]; 
(void)({ const Value t132011 = p3_60545; ({ const Value t132012[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t132011, NM(183), SITE(90089), t132012, uint32_t(3)); }); });
(void)({ const Value t132013 = p3_60545; ({ const Value t132014[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4166), G.INK4_1561, Value(0.01)}; invoke(t132013, NM(126), SITE(90090), t132014, uint32_t(7)); }); });
(void)({ const Value t132015 = p3_60545; ({ const Value t132016[] = {TX(7222), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t132015, NM(122), SITE(90091), t132016, uint32_t(5)); }); });
(void)({ const Value t132017 = p3_60545; ({ const Value t132018[] = {TX(7223), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t132017, NM(122), SITE(90092), t132018, uint32_t(5)); }); });
return undefined;
}
// roll 52752
Value w9662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60583 = c[0]; Value kind3_60584 = c[1]; Value X_60585 = c[2]; Value z_60586 = c[3]; Value v_60587 = c[4]; Value ds_60588 = c[5]; Value much2_60589 = c[6]; Value col_60590 = c[7]; Value dir_60591 = c[8]; 
Value rnd5_60592 = get(self, NM(1269), SITE(90124)); Value H6_60593 = element(G.HOW4_1605, kind3_60584); double a2_60594 = std::fabs(num(v_60587)); double q2_60595 = (num(({ const Value t132093[] = {Value(((a2_60594 - 3.0) / 16.0))}; call(G.clamp10_1601, undefined, t132093, uint32_t(1)); })) * num(much2_60589)); Value e_60596 = ({ const Value t132096 = ({ const Value t132094 = get(self, NM(2746), SITE(90125)); ({ const Value t132095[] = {who4_60583}; invoke(t132094, NM(176), SITE(90126), t132095, uint32_t(1)); }); }); truthy(t132096) ? t132096 : listed({call(rnd5_60592, undefined, nullptr, uint32_t(0)), call(rnd5_60592, undefined, nullptr, uint32_t(0))}); });
if ((q2_60595 <= 0.0)) {
return undefined;
}
(void)({ const Value t132097 = e_60596; const Value t132098 = Value(0.0); const Value t132099 = element(t132097, t132098); const Value t132100 = add(t132099, Value(((num(get(H6_60593, NM(665), SITE(90127))) * num(ds_60588)) * q2_60595))); put(t132097, t132098, t132100); t132100; });
(void)({ const Value t132101 = e_60596; const Value t132102 = Value(1.0); const Value t132103 = element(t132101, t132102); const Value t132104 = add(t132103, Value(((num(get(H6_60593, NM(2951), SITE(90128))) * num(ds_60588)) * q2_60595))); put(t132101, t132102, t132104); t132104; });
(void)({ const Value t132105 = get(self, NM(2746), SITE(90129)); ({ const Value t132106[] = {who4_60583, e_60596}; invoke(t132105, NM(179), SITE(90130), t132106, uint32_t(2)); }); });
if (less(get(get(self, NM(2746), SITE(90131)), NM(177), SITE(90132)), Value(80.0), 1)) {
(void)({ const Value t132107 = get(self, NM(2746), SITE(90133)); invoke(t132107, NM(178), SITE(90134), nullptr, uint32_t(0)); });
}
Value put6_60597 = Value(function(w9663, "put6", 2, {rnd5_60592, ds_60588, kind3_60584, Value(a2_60594), H6_60593, X_60585, dir_60591, z_60586, v_60587, col_60590, self}, 2));
for (Walk t132108(listed({Value(0.0), Value(1.0)})); t132108.next();) { Value i_60605 = t132108.now();
{
double n3_60606 = 0.0;
while (less(element(e_60596, i_60605), Value(0.0), 1)) {
{
(void)({ const Value t132109 = e_60596; const Value t132110 = i_60605; const Value t132111 = element(t132109, t132110); const double t132112 = (num(t132111) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60592, undefined, nullptr, uint32_t(0))))))))); put(t132109, t132110, Value(t132112)); t132112; });
(n3_60606 = (n3_60606 + 1.0));
}
}
if (truthy(n3_60606)) {
(void)({ const Value t132113[] = {Value(equal(i_60605, Value(1.0))), Value(Jmin(n3_60606, 9.0))}; call(put6_60597, undefined, t132113, uint32_t(2)); });
}
}
}
return undefined;
}
// mixc2 53496
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60812 = c[0]; Value b_60813 = c[1]; Value t_60814 = c[2]; 
return listed({({ const Value t132484[] = {element(a2_60812, 0.0), element(b_60813, 0.0), t_60814}; call(G.mix3_223, undefined, t132484, uint32_t(3)); }), ({ const Value t132485[] = {element(a2_60812, 1.0), element(b_60813, 1.0), t_60814}; call(G.mix3_223, undefined, t132485, uint32_t(3)); }), ({ const Value t132486[] = {element(a2_60812, 2.0), element(b_60813, 2.0), t_60814}; call(G.mix3_223, undefined, t132486, uint32_t(3)); })});
}
// function 53612
Value w9707(const Call& c) { (void)c;     Value r_60891 = c[0]; 
return element(r_60891, 0.0);
}
// step 53955
Value w9719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60924 = c[0]; Value s2_60925 = c[1]; Value time_60926 = c[2]; 
double dt_60927 = (num(time_60926) - num(get(self, NM(122), SITE(90472))));
if ((((dt_60927 < 0.0) || (dt_60927 > 2.0)) || (std::fabs((num(s2_60925) - num(get(self, NM(77), SITE(90473))))) > 200.0))) {
(void)({ const Value t132664 = bore2_60924; set(self, NM(95), t132664, SITE(90474)); t132664; });
}
(void)({ const Value t132665 = time_60926; set(self, NM(122), t132665, SITE(90475)); t132665; });
(void)({ const Value t132666 = s2_60925; set(self, NM(77), t132666, SITE(90476)); t132666; });
(void)({ const Value t132667 = self; const Value t132669 = get(t132667, NM(95), SITE(90477)); const Value t132670 = add(t132669, Value(({ double t132671 = (num(bore2_60924) - num(get(self, NM(95), SITE(90478)))); (t132671 * (1.0 - std::exp(((-dt_60927) / (less(bore2_60924, get(self, NM(95), SITE(90479)), 0) ? 0.26 : 0.3))))); }))); set(t132667, NM(95), t132670, SITE(90480)); t132670; });
return Value((num(get(self, NM(95), SITE(90481))) - num(bore2_60924)));
}
// get 54062
Value w9722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60936 = c[0]; 
double i_60937 = 0.0; bool same_60938 = !!truthy(get(self, NM(171), SITE(90498)));
for (Keys t132707(G.STEP6_1676); t132707.next();) { Value k_60940 = t132707.now();
{
Value v_60941 = element(q2_60936, k_60940);
if (equal(v_60941, ({ 0.0; undefined; }))) {
{
(i_60937 = (i_60937 + 1.0));
continue;
}
}
if (!(({ double t132709 = std::fabs((num(v_60941) - num(({ Value t132708 = get(self, NM(193), SITE(90499)); element(t132708, i_60937); })))); (t132709 * num(element(G.STEP6_1676, k_60940))); }) < 1.0)) {
{
(void)(same_60938 = false);
}
}
(i_60937 = (i_60937 + 1.0));
}
}
double s2_60939 = (std::log(Jmax(30.0, num(({ const Value t132710 = get(q2_60936, NM(184), SITE(90500)); !t132710.none() ? t132710 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60939 - num(({ Value t132711 = get(self, NM(193), SITE(90501)); element(t132711, i_60937); })))) < 1.0)) {
(void)(same_60938 = false);
}
if ((({ Value t132713 = ({ Value t132712 = get(self, NM(193), SITE(90502)); element(t132712, (i_60937 + 1.0)); }); !equal(t132713, get(q2_60936, NM(106), SITE(90503))); }) || ({ Value t132715 = ({ Value t132714 = get(self, NM(193), SITE(90504)); element(t132714, (i_60937 + 2.0)); }); !equal(t132715, get(q2_60936, NM(438), SITE(90505))); }))) {
(void)(same_60938 = false);
}
if (same_60938) {
return get(self, NM(171), SITE(90506));
}
(void)(i_60937 = 0.0);
for (Keys t132716(G.STEP6_1676); t132716.next();) { Value k_60942 = t132716.now();
(void)({ Value t132719 = get(self, NM(193), SITE(90507)); double t132720 = ({ const double t132717 = i_60937; i_60937 = (t132717 + 1.0); t132717; }); ({ const Value t132718 = element(q2_60936, k_60942); put(t132719, Value(t132720), t132718); t132718; }); });
}
(void)({ Value t132722 = get(self, NM(193), SITE(90508)); ({ const double t132721 = s2_60939; put(t132722, Value(i_60937), Value(t132721)); t132721; }); });
(void)({ Value t132724 = get(self, NM(193), SITE(90510)); double t132725 = (i_60937 + 1.0); ({ const Value t132723 = get(q2_60936, NM(106), SITE(90509)); put(t132724, Value(t132725), t132723); t132723; }); });
(void)({ Value t132727 = get(self, NM(193), SITE(90512)); double t132728 = (i_60937 + 2.0); ({ const Value t132726 = get(q2_60936, NM(438), SITE(90511)); put(t132727, Value(t132728), t132726); t132726; }); });
(void)({ const Value t132730 = f1933(({ Obj* t132729 = object(2); copyInto(t132729, q2_60936); t132729->put(NM(1321), get(self, NM(1321), SITE(90513))); Value{t132729}; })); set(self, NM(171), t132730, SITE(90514)); t132730; });
(void)({ Value t132736 = get(self, NM(171), SITE(90517)); ({ const double t132735 = ({ const Value t132731 = self; const Value t132733 = get(t132731, NM(115), SITE(90515)); const double t132734 = (num(t132733) + 1.0); set(t132731, NM(115), Value(t132734), SITE(90516)); t132734; }); set(t132736, NM(115), Value(t132735), SITE(90518)); t132735; }); });
return get(self, NM(171), SITE(90519));
}
// turning 54821
Value w9782(const Call& c) { (void)c;     Value l_61293 = c[0]; 
return ({ const Value t133417 = l_61293; ({ const Value t133418[] = {Value(function(w9783, "", 3, {l_61293}, 2)), Value(0.0)}; invoke(t133417, NM(498), SITE(91023), t133418, uint32_t(2)); }); });
}
// threepeaks 59646
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_61653 = c[0]; Value i_61654 = c[1]; Value T4_61655 = c[2]; 
Value g_61656 = ({ const Value t134349 = K_61653; ({ const Value t134350[] = {Value(0.3), get(T4_61655, NM(235), SITE(91544)), Value(2.6)}; invoke(t134349, NM(30), SITE(91545), t134350, uint32_t(3)); }); }); Value P14_61657 = f126(K_61653, T4_61655, made(SHAPE(1274), {g_61656, Value((less(({ const Value t134351 = T4_61655; ({ const Value t134352[] = {Value(1.0)}; invoke(t134351, NM(126), SITE(91546), t134352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134353[] = {K_61653, P14_61657, Value(330.0), Value(64.0), get(i_61654, NM(106), SITE(91547))}; call(G.scree_1778, undefined, t134353, uint32_t(5)); });
(void)({ const Value t134354[] = {K_61653, P14_61657, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61654, NM(106), SITE(91548)), Value(1.0))}; call(G.tower2_1777, undefined, t134354, uint32_t(6)); });
(void)({ const Value t134355[] = {K_61653, P14_61657, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61654, NM(106), SITE(91549)), Value(2.0))}; call(G.tower2_1777, undefined, t134355, uint32_t(6)); });
(void)({ const Value t134356[] = {K_61653, P14_61657, Value(150.0), Value(150.0), Value(214.0), add(get(i_61654, NM(106), SITE(91550)), Value(3.0))}; call(G.tower2_1777, undefined, t134356, uint32_t(6)); });
(void)({ const Value t134357[] = {K_61653, P14_61657, Value(40.0), Value(110.0), Value(252.0), add(get(i_61654, NM(106), SITE(91551)), Value(4.0))}; call(G.tower2_1777, undefined, t134357, uint32_t(6)); });
(void)({ const Value t134358[] = {K_61653, P14_61657, Value(300.0), Value(34.0), add(get(i_61654, NM(106), SITE(91552)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134358, uint32_t(6)); });
return undefined;
}
// engadinvillage 59817
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61775 = c[0]; Value i_61776 = c[1]; Value T4_61777 = c[2]; 
Value g_61778 = ({ const Value t134690 = K_61775; ({ const Value t134691[] = {Value(0.7), get(T4_61777, NM(235), SITE(91741))}; invoke(t134690, NM(30), SITE(91742), t134691, uint32_t(2)); }); }); Value P14_61779 = f126(K_61775, T4_61777, made(SHAPE(807), {g_61778})); double n3_61780 = (8.0 + double(i32((num(({ const Value t134692 = T4_61777; ({ const Value t134693[] = {Value(1.0)}; invoke(t134692, NM(126), SITE(91743), t134693, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61781 = 1.0;
for (; (q2_61781 >= 0.0); (q2_61781 = (q2_61781 - 1.0))) {
{
if (!truthy(q2_61781)) {
{
double a2_61782 = (10.0 * (num(({ const Value t134695 = T4_61777; ({ const Value t134696[] = {Value(6.0)}; invoke(t134695, NM(126), SITE(91744), t134696, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134697 = P14_61779; ({ const Value t134698[] = {Value((a2_61782 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134697, NM(151), SITE(91745), t134698, uint32_t(8)); }); });
(void)({ const Value t134699 = P14_61779; ({ const Value t134700[] = {Value((a2_61782 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61776, NM(106), SITE(91746)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134699, NM(254), SITE(91747), t134700, uint32_t(10)); }); });
(void)({ const Value t134701[] = {P14_61779, Value(a2_61782), Value(2.0), Value(24.0), Value(5.0), get(i_61776, NM(106), SITE(91748)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1776, undefined, t134701, uint32_t(8)); });
}
}
{ double e_61783 = 0.0;
for (; ({ double t134703 = e_61783; (t134703 < (n3_61780 - q2_61781)); }); (e_61783 = (e_61783 + 1.0))) {
{
double a2_61784 = ({ double t134708 = ({ double t134707 = ((e_61783 - (n3_61780 / 2.0)) * 17.0); (t134707 + (6.0 * num(({ const Value t134704 = T4_61777; ({ const Value t134705[] = {Value(2.0), Value(({ double t134706 = e_61783; (t134706 + (q2_61781 * 20.0)); }))}; invoke(t134704, NM(126), SITE(91749), t134705, uint32_t(2)); }); })))); }); (t134708 + (q2_61781 * 8.0)); }); double w_61785 = (13.0 + (4.0 * num(({ const Value t134709 = T4_61777; ({ const Value t134710[] = {Value(3.0), Value(({ double t134711 = e_61783; (t134711 + (q2_61781 * 9.0)); }))}; invoke(t134709, NM(126), SITE(91750), t134710, uint32_t(2)); }); })))); double h4_61786 = (8.0 + (2.6 * num(({ const Value t134712 = T4_61777; ({ const Value t134713[] = {Value(4.0), Value(({ double t134714 = e_61783; (t134714 + (q2_61781 * 7.0)); }))}; invoke(t134712, NM(126), SITE(91751), t134713, uint32_t(2)); }); })))); Value wall4_61787 = ({ Value t134718 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134718, double(i32((num(({ const Value t134715 = T4_61777; ({ const Value t134716[] = {Value(5.0), Value(({ double t134717 = e_61783; (t134717 + (q2_61781 * 5.0)); }))}; invoke(t134715, NM(126), SITE(91752), t134716, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134719 = P14_61779; ({ const Value t134720[] = {listed({listed({Value(a2_61784), Value(((q2_61781 * 4.0) - 1.0))}), listed({Value(a2_61784), Value(((q2_61781 * 4.0) + h4_61786))}), listed({Value((a2_61784 + (w_61785 / 2.0))), Value((((q2_61781 * 4.0) + h4_61786) + (w_61785 * 0.2)))}), listed({Value((a2_61784 + w_61785)), Value(((q2_61781 * 4.0) + h4_61786))}), listed({Value((a2_61784 + w_61785)), Value(((q2_61781 * 4.0) - 1.0))})}), wall4_61787}; invoke(t134719, NM(245), SITE(91753), t134720, uint32_t(2)); }); });
(void)({ const Value t134721 = P14_61779; ({ const Value t134722[] = {listed({listed({Value((a2_61784 - 0.8)), Value((((q2_61781 * 4.0) + h4_61786) - 0.4))}), listed({Value((a2_61784 + (w_61785 / 2.0))), Value(((((q2_61781 * 4.0) + h4_61786) + (w_61785 * 0.2)) + 0.4))}), listed({Value(((a2_61784 + w_61785) + 0.8)), Value((((q2_61781 * 4.0) + h4_61786) - 0.4))}), listed({Value((a2_61784 + (w_61785 / 2.0))), Value(((((q2_61781 * 4.0) + h4_61786) + (w_61785 * 0.2)) - 0.5))})}), ({ const Value t134723 = P14_61779; ({ const Value t134724[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134723, NM(249), SITE(91754), t134724, uint32_t(1)); }); })}; invoke(t134721, NM(245), SITE(91755), t134722, uint32_t(2)); }); });
(void)({ const Value t134725 = P14_61779; ({ const Value t134726[] = {Value((a2_61784 + 2.0)), Value(((q2_61781 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61785 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134728 = ({ Value t134727 = get(i_61776, NM(106), SITE(91756)); add(t134727, Value(e_61783)); }); add(t134728, Value((q2_61781 * 30.0))); })}; invoke(t134725, NM(254), SITE(91757), t134726, uint32_t(9)); }); });
if (!truthy(q2_61781)) {
(void)({ const Value t134729 = P14_61779; ({ const Value t134730[] = {listed({listed({Value(((a2_61784 + (w_61785 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61784 + (w_61785 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61784 + (w_61785 * 0.33))), Value(2.4)}), listed({Value(((a2_61784 + (w_61785 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61784 + (w_61785 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134729, NM(245), SITE(91758), t134730, uint32_t(3)); }); });
}
if (less(get(P14_61779, NM(235), SITE(91759)), Value(1.4), 1)) {
(void)({ const Value t134731 = P14_61779; ({ const Value t134732[] = {listed({listed({listed({Value((a2_61784 + 0.5)), Value((q2_61781 * 4.0))}), listed({Value((a2_61784 + 0.5)), Value((((q2_61781 * 4.0) + h4_61786) - 0.4))})}), listed({listed({Value(((a2_61784 + w_61785) - 0.5)), Value((q2_61781 * 4.0))}), listed({Value(((a2_61784 + w_61785) - 0.5)), Value((((q2_61781 * 4.0) + h4_61786) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134731, NM(246), SITE(91760), t134732, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// twincastles 59857
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61799 = c[0]; Value i_61800 = c[1]; Value T4_61801 = c[2]; 
Value g_61802 = ({ const Value t134768 = K_61799; ({ const Value t134769[] = {Value(0.5), get(T4_61801, NM(235), SITE(91781))}; invoke(t134768, NM(30), SITE(91782), t134769, uint32_t(2)); }); }); Value P14_61803 = f126(K_61799, T4_61801, made(SHAPE(1274), {g_61802, Value((less(({ const Value t134770 = T4_61801; ({ const Value t134771[] = {Value(1.0)}; invoke(t134770, NM(126), SITE(91783), t134771, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61804 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61805 = ({ const Value t134772[] = {K_61799, get(i_61800, NM(108), SITE(91784)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__553, undefined, t134772, uint32_t(4)); }); Value green4_61806 = ({ const Value t134773[] = {K_61799, get(i_61800, NM(108), SITE(91785)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__553, undefined, t134773, uint32_t(3)); });
for (Walk t134774(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134774.next();) { const Value t134775 = listOf(t134774.now()); Value a2_61807 = element(t134775, 0.0); Value w_61808 = element(t134775, 1.0); Value h4_61809 = element(t134775, 2.0);
{
double flat10_61810 = (num(w_61808) * 0.4); Value l_61812 = listed({listed({Value((num(a2_61807) - num(w_61808))), Value((-16.0))})});
{ double e_61818 = 0.0;
for (; (e_61818 <= 40.0); (e_61818 = (e_61818 + 1.0))) {
{
double x_61819 = ({ double t134778 = (num(a2_61807) - num(w_61808)); (t134778 + (({ double t134777 = (2.0 * num(w_61808)); (t134777 * e_61818); }) / 40.0)); });
(void)({ const Value t134779 = l_61812; ({ const Value t134780[] = {listed({Value(x_61819), Value(f9853(Value(x_61819), a2_61807, flat10_61810, w_61808, h4_61809, i_61800))})}; invoke(t134779, NM(2), SITE(91786), t134780, uint32_t(1)); }); });
}
} }
(void)({ const Value t134781 = l_61812; ({ const Value t134782[] = {listed({add(a2_61807, w_61808), Value((-16.0))})}; invoke(t134781, NM(2), SITE(91787), t134782, uint32_t(1)); }); });
(void)({ const Value t134783 = P14_61803; ({ const Value t134784[] = {l_61812, rock3_61805}; invoke(t134783, NM(245), SITE(91788), t134784, uint32_t(2)); }); });
(void)({ const Value t134785 = P14_61803; ({ const Value t134786[] = {({ Arr* t134787 = array(5); t134787->push(listed({add(a2_61807, Value((flat10_61810 * 0.4))), Value((num(h4_61809) - 8.0))})); spread(t134787, ({ const Value t134788 = l_61812; ({ const Value t134789[] = {Value(function(w9854, "", 1, {a2_61807, Value(flat10_61810)}, 2))}; invoke(t134788, NM(52), SITE(91789), t134789, uint32_t(1)); }); })); t134787->push(listed({add(a2_61807, w_61808), Value((-14.0))})); t134787->push(listed({add(a2_61807, Value((num(w_61808) * 0.3))), Value((-14.0))})); t134787->push(listed({add(a2_61807, Value((flat10_61810 * 0.7))), Value((num(h4_61809) * 0.4))})); Value{t134787}; }), Value(0.13)}; invoke(t134785, NM(250), SITE(91790), t134786, uint32_t(2)); }); });
Value g__61813 = listed({listed({Value((num(a2_61807) - num(w_61808))), Value((-16.0))})});
{ double e_61821 = 0.0;
for (; (e_61821 <= 24.0); (e_61821 = (e_61821 + 1.0))) {
{
double x_61822 = ({ double t134792 = (num(a2_61807) - num(w_61808)); (t134792 + (({ double t134791 = (2.0 * num(w_61808)); (t134791 * e_61821); }) / 24.0)); });
(void)({ const Value t134793 = g__61813; ({ const Value t134794[] = {listed({Value(x_61822), Value(({ double t134796 = f9853(Value(x_61822), a2_61807, flat10_61810, w_61808, h4_61809, i_61800); Jmin(t134796, ((num(h4_61809) * (0.2 + (0.26 * num(({ const Value t134795[] = {get(i_61800, NM(106), SITE(91791)), Value(e_61821), add(a2_61807, Value(7.0))}; call(G.hash_226, undefined, t134795, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134793, NM(2), SITE(91792), t134794, uint32_t(1)); }); });
}
} }
(void)({ const Value t134797 = g__61813; ({ const Value t134798[] = {listed({add(a2_61807, w_61808), Value((-16.0))})}; invoke(t134797, NM(2), SITE(91793), t134798, uint32_t(1)); }); });
(void)({ const Value t134799 = P14_61803; ({ const Value t134800[] = {g__61813, green4_61806, Value(false)}; invoke(t134799, NM(245), SITE(91794), t134800, uint32_t(3)); }); });
Value v_61814 = Value(array());
{ double e_61823 = 0.0;
for (; (e_61823 < 12.0); (e_61823 = (e_61823 + 1.0))) {
{
Value x_61824 = add(a2_61807, Value(({ double t134803 = (num(w_61808) * 1.3); (t134803 * (num(({ const Value t134802[] = {get(i_61800, NM(106), SITE(91795)), Value(e_61823), add(a2_61807, Value(9.0))}; call(G.hash_226, undefined, t134802, uint32_t(3)); })) - 0.5)); }))); double b_61825 = ({ double t134805 = f9853(x_61824, a2_61807, flat10_61810, w_61808, h4_61809, i_61800); (t134805 * (0.6 + (0.3 * num(({ const Value t134804[] = {get(i_61800, NM(106), SITE(91796)), Value(e_61823), add(a2_61807, Value(11.0))}; call(G.hash_226, undefined, t134804, uint32_t(3)); }))))); });
if ((b_61825 > (num(h4_61809) * 0.4))) {
(void)({ const Value t134806 = v_61814; ({ const Value t134807[] = {listed({listed({x_61824, Value(b_61825)}), listed({add(x_61824, Value(1.5)), Value((b_61825 - 6.0))}), listed({Value((num(x_61824) - 1.0)), Value((b_61825 - 13.0))})})}; invoke(t134806, NM(2), SITE(91797), t134807, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134808 = P14_61803; ({ const Value t134809[] = {v_61814, ({ const Value t134810 = K_61799; ({ const Value t134811[] = {G.BLACK2_395, Value(0.22)}; invoke(t134810, NM(233), SITE(91798), t134811, uint32_t(2)); }); }), Value(0.8)}; invoke(t134808, NM(246), SITE(91799), t134809, uint32_t(3)); }); });
{ double e_61826 = 0.0;
for (; (e_61826 < 14.0); (e_61826 = (e_61826 + 1.0))) {
{
Value x_61827 = add(a2_61807, Value(({ double t134814 = (num(w_61808) * 1.8); (t134814 * (num(({ const Value t134813[] = {get(i_61800, NM(106), SITE(91800)), Value(e_61826), add(a2_61807, Value(13.0))}; call(G.hash_226, undefined, t134813, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134815 = P14_61803; ({ const Value t134816[] = {x_61827, Value(({ double t134819 = (f9853(x_61827, a2_61807, flat10_61810, w_61808, h4_61809, i_61800) - 3.0); Jmin(t134819, (({ double t134818 = (num(h4_61809) * 0.3); (t134818 * num(({ const Value t134817[] = {get(i_61800, NM(106), SITE(91801)), Value(e_61826), add(a2_61807, Value(15.0))}; call(G.hash_226, undefined, t134817, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134820[] = {get(i_61800, NM(106), SITE(91802)), Value(e_61826), add(a2_61807, Value(17.0))}; call(G.hash_226, undefined, t134820, uint32_t(3)); }))))), (truthy(Jmod(e_61826, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61826, 5.0))}; invoke(t134815, NM(261), SITE(91803), t134816, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134821 = P14_61803; ({ const Value t134822[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61804}; invoke(t134821, NM(82), SITE(91804), t134822, uint32_t(5)); }); });
(void)({ const Value t134823 = P14_61803; ({ const Value t134824[] = {listed({({ const Value t134825 = global(NM(154), SITE(91805)); ({ const Value t134826[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9855, "", 2, {}, 2))}; invoke(t134825, NM(100), SITE(91806), t134826, uint32_t(2)); }); })}), s2_61804, Value(1.2)}; invoke(t134823, NM(246), SITE(91807), t134824, uint32_t(3)); }); });
(void)({ const Value t134827 = P14_61803; ({ const Value t134828[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61804, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134827, NM(151), SITE(91808), t134828, uint32_t(8)); }); });
(void)({ const Value t134829 = P14_61803; ({ const Value t134830[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61804}; invoke(t134829, NM(82), SITE(91809), t134830, uint32_t(5)); }); });
(void)({ const Value t134831 = P14_61803; ({ const Value t134832[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61800, NM(106), SITE(91810))}; invoke(t134831, NM(254), SITE(91811), t134832, uint32_t(9)); }); });
(void)({ const Value t134833 = P14_61803; ({ const Value t134834[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134835 = P14_61803; ({ const Value t134836[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134835, NM(249), SITE(91812), t134836, uint32_t(1)); }); })}; invoke(t134833, NM(245), SITE(91813), t134834, uint32_t(2)); }); });
(void)({ const Value t134837 = P14_61803; ({ const Value t134838[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61804}; invoke(t134837, NM(245), SITE(91814), t134838, uint32_t(2)); }); });
(void)({ const Value t134839 = P14_61803; ({ const Value t134840[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61800, NM(106), SITE(91815)), Value(1.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134839, NM(254), SITE(91816), t134840, uint32_t(10)); }); });
(void)({ const Value t134841 = P14_61803; ({ const Value t134842[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134841, NM(252), SITE(91817), t134842, uint32_t(3)); }); });
(void)({ const Value t134843 = P14_61803; ({ const Value t134844[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134843, NM(252), SITE(91818), t134844, uint32_t(3)); }); });
return undefined;
}
// chest 60881
Value w9982(const Call& c) { (void)c;     Value e_62433 = c[0]; 
return Value((less(get(e_62433, NM(333), SITE(92759)), Value(270.0), 1) && less(get(e_62433, NM(333), SITE(92760)), Value(358.0), 0)));
}
// one3 61149
Value w10007(const Call& c) { (void)c;     Value K_62476 = c[0]; Value q2_62477 = c[1]; Value d_62478 = c[2]; Value o_62479 = c[3]; Value t136310 = c[4]; if (t136310.undef()) t136310 = Value(0.0); Value i_62480 = t136310; 
return ({ const Value t136311 = K_62476; ({ const Value t136312[] = {add(get(q2_62477, NM(77), SITE(92812)), d_62478), get(q2_62477, NM(108), SITE(92813)), ({ Obj* t136313 = object(2); copyInto(t136313, ({ const Value t136314 = K_62476; ({ const Value t136315[] = {add(Value((num(get(q2_62477, NM(110), SITE(92814))) * 3.0)), i_62480)}; invoke(t136314, NM(353), SITE(92815), t136315, uint32_t(1)); }); })); copyInto(t136313, o_62479); Value{t136313}; })}; invoke(t136311, NM(125), SITE(92816), t136312, uint32_t(3)); }); });
}
// table4 61154
Value w10009(const Call& c) { (void)c;     Value P14_62486 = c[0]; Value a2_62487 = c[1]; Value t136320 = c[2]; if (t136320.undef()) t136320 = Value(1.8); Value w_62488 = t136320; 
(void)({ const Value t136321 = P14_62486; ({ const Value t136322[] = {a2_62487, Value(0.7), w_62488, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136321, NM(82), SITE(92820), t136322, uint32_t(5)); }); });
(void)({ const Value t136323 = P14_62486; ({ const Value t136324[] = {listed({listed({listed({add(a2_62487, Value(0.2)), Value(0.0)}), listed({add(a2_62487, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62487, w_62488)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62487, w_62488)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62487) - 0.3)), Value(0.42)}), listed({add(a2_62487, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62487, w_62488)) - 0.2)), Value(0.42)}), listed({add(add(a2_62487, w_62488), Value(0.3)), Value(0.42)})})}), get(P14_62486, NM(239), SITE(92821)), Value(Jmax(1.0, (0.06 * num(get(P14_62486, NM(235), SITE(92822))))))}; invoke(t136323, NM(246), SITE(92823), t136324, uint32_t(3)); }); });
return undefined;
}
// function 63131
Value w10172(const Call& c) { (void)c;   const Value c2_63334 = c.fn->held_()[0]; const Value P14_63337 = c.fn->held_()[1];  Value p_63343 = c[0]; Value e_63344 = c[1]; 
return ({ const Value t138574 = c2_63334; const Value t138575 = element(t138574, (truthy(e_63344) ? TX(102) : TX(103))); ({ const Value t138576[] = {({ const Value t138577 = P14_63337; ({ const Value t138578[] = {element(p_63343, 0.0)}; invoke(t138577, NM(83), SITE(94115), t138578, uint32_t(1)); }); }), ({ const Value t138579 = P14_63337; ({ const Value t138580[] = {element(p_63343, 1.0)}; invoke(t138579, NM(241), SITE(94116), t138580, uint32_t(1)); }); })}; call(t138575, t138574, t138576, uint32_t(2)); }); });
}
// pronghorn 63333
Value w10200(const Call& c) { (void)c;     Value K_63492 = c[0]; Value q2_63493 = c[1]; Value T4_63494 = c[2]; 
(void)({ const Value t139051 = K_63492; ({ const Value t139052[] = {q2_63493, TX(7465), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139053 = T4_63494; ({ const Value t139054[] = {Value(1.0)}; invoke(t139053, NM(126), SITE(94470), t139054, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7466), TX(7467)}), listed({TX(7468), TX(7469)})})})}; invoke(t139051, NM(1447), SITE(94471), t139052, uint32_t(3)); }); });
return undefined;
}
// dogs 63400
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63556 = c[0]; Value q2_63557 = c[1]; Value T4_63558 = c[2]; 
Value P14_63559 = ({ const Value t139194[] = {K_63556, q2_63557, T4_63558}; call(G.straight_1929, undefined, t139194, uint32_t(3)); });
Value lies3_63560 = (less(({ const Value t139198 = T4_63558; ({ const Value t139199[] = {Value(1.0)}; invoke(t139198, NM(126), SITE(94583), t139199, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139195[] = {K_63556, ({ const Value t139196 = T4_63558; ({ const Value t139197[] = {Value(5.0)}; invoke(t139196, NM(126), SITE(94582), t139197, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t139195, uint32_t(4)); }));
(void)({ const Value t139200[] = {K_63556, lies3_63560, Value(function(w10214, "", 0, {K_63556, P14_63559, q2_63557, T4_63558}, 2))}; call(G.shown_1925, undefined, t139200, uint32_t(3)); });
if (less(lies3_63560, Value(0.985), 0)) {
{
double u_63561 = Jmod(num(({ double t139203 = (num(get(K_63556, NM(123), SITE(94584))) / 30.0); add(Value(t139203), ({ const Value t139201 = T4_63558; ({ const Value t139202[] = {Value(3.0)}; invoke(t139201, NM(126), SITE(94585), t139202, uint32_t(1)); }); })); })), 2.0); double go4_63562 = (((u_63561 < 1.0) ? u_63561 : (2.0 - u_63561)) * 34.0); double dir_63563 = ((u_63561 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139204[] = {K_63556, Value((1.0 - num(lies3_63560))), Value(function(w10215, "", 0, {K_63556, q2_63557, Value(go4_63562), Value(dir_63563)}, 2))}; call(G.shown_1925, undefined, t139204, uint32_t(3)); });
}
}
return undefined;
}
// rim 65260
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value X_64120 = c[0]; Value z_64121 = c[1]; Value base10_64122 = c[2]; Value k_64123 = c[3]; Value sd_64124 = c[4]; 
if (less(z_64121, Value(55.0), 0)) {
return base10_64122;
}
Value e_64125 = ({ const Value t140298[] = {sd_64124, X_64120}; call(G.edge3_2020, undefined, t140298, uint32_t(2)); }); Value top2_64126 = (less(z_64121, Value(300.0), 0) ? base10_64122 : Value((num(base10_64122) - 3.0))); double low9_64127 = (G.RIM2_2013 - num(top2_64126));
if (less(z_64121, e_64125, 0)) {
return Value(({ Value t140303 = add(base10_64122, Value(({ double t140300 = (0.4 + (0.012 * (num(z_64121) - 53.0))); (t140300 * num(({ const Value t140299[] = {sd_64124, k_64123, Value((num(X_64120) / 60.0))}; call(G.noise_227, undefined, t140299, uint32_t(3)); }))); }))); (num(t140303) - ({ double t140302 = (num(z_64121) * 0.055); (t140302 * num(({ const Value t140301[] = {Value((num(z_64121) - num(e_64125))), Value((-34.0)), Value(0.0)}; call(G.ease_225, undefined, t140301, uint32_t(3)); }))); })); }));
}
if (less(z_64121, Value(5000.0), 0)) {
{
double at14_64128 = (less(z_64121, Value(100.0), 0) ? 0.0 : (less(z_64121, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64129 = ((num(z_64121) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64128))) + 220.0); double q2_64130 = ({ double t140308 = ({ double t140306 = (Jpow(num(({ const Value t140304[] = {sd_64124, add(Value(1964.0), k_64123), Value((num(X_64120) / w_64129))}; call(G.ridge3_2018, undefined, t140304, uint32_t(3)); })), 1.5) * 0.8); (t140306 + (0.24 * num(({ const Value t140305[] = {sd_64124, add(Value(1970.0), k_64123), Value((num(X_64120) / (w_64129 * 0.3)))}; call(G.ridge3_2018, undefined, t140305, uint32_t(3)); })))); }); (t140308 + (0.05 * num(({ const Value t140307[] = {sd_64124, add(Value(1975.0), k_64123), Value((num(X_64120) / (w_64129 * 0.08)))}; call(G.noise_227, undefined, t140307, uint32_t(3)); })))); }); double u_64131 = (less(z_64121, Value(100.0), 0) ? (-0.4) : (less(z_64121, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64130)) : (less(z_64121, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64130)) : (0.28 + (0.72 * q2_64130)))));
return Value(((num(({ const Value t140309[] = {Value(u_64131)}; call(G.strat_2017, undefined, t140309, uint32_t(1)); })) - low9_64127) - ((u_64131 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64121, Value(9000.0), 0)) {
{
double q2_64132 = ({ double t140314 = ({ double t140312 = (Jpow(num(({ const Value t140310[] = {sd_64124, Value(1980.0), Value((num(X_64120) / 3300.0))}; call(G.ridge3_2018, undefined, t140310, uint32_t(3)); })), 1.4) * 0.62); (t140312 + (0.34 * num(({ const Value t140311[] = {sd_64124, Value(1981.0), Value((num(X_64120) / 1250.0))}; call(G.ridge3_2018, undefined, t140311, uint32_t(3)); })))); }); (t140314 + (0.1 * num(({ const Value t140313[] = {sd_64124, Value(1982.0), Value((num(X_64120) / 420.0))}; call(G.ridge3_2018, undefined, t140313, uint32_t(3)); })))); });
return ({ const Value t140315[] = {Value((0.12 + (0.82 * q2_64132)))}; call(G.strat_2017, undefined, t140315, uint32_t(1)); });
}
}
if (less(z_64121, Value(20000.0), 0)) {
{
double q2_64133 = (0.5 + (0.5 * num(({ const Value t140316[] = {sd_64124, Value(1983.0), Value((num(X_64120) / 5200.0))}; call(G.noise_227, undefined, t140316, uint32_t(3)); })))); double g_64134 = ({ double t140319 = (num(({ const Value t140317[] = {sd_64124, Value(1984.0), Value((num(X_64120) / 1700.0))}; call(G.ridge3_2018, undefined, t140317, uint32_t(3)); })) * 0.5); (t140319 + (0.5 * num(({ const Value t140318[] = {sd_64124, Value(1985.0), Value((num(X_64120) / 620.0))}; call(G.ridge3_2018, undefined, t140318, uint32_t(3)); })))); });
return ({ Value t140322 = ({ const Value t140320[] = {Value(((0.74 + (0.42 * q2_64133)) - (0.3 * (1.0 - g_64134))))}; call(G.strat_2017, undefined, t140320, uint32_t(1)); }); add(t140322, ({ const Value t140321[] = {z_64121}; call(G.dip_2019, undefined, t140321, uint32_t(1)); })); });
}
}
return Value(({ double t140326 = ({ double t140324 = (G.RIM2_2013 + 262.0); (t140324 + (40.0 * num(({ const Value t140323[] = {sd_64124, Value(1986.0), Value((num(X_64120) / 16000.0))}; call(G.noise_227, undefined, t140323, uint32_t(3)); })))); }); (t140326 + (12.0 * num(({ const Value t140325[] = {sd_64124, Value(1987.0), Value((num(X_64120) / 3000.0))}; call(G.noise_227, undefined, t140325, uint32_t(3)); })))); }));
}
// BANK4 65296
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64147 = c[0]; Value X_64148 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140349[] = {sd_64147, Value(1988.0), Value((num(X_64148) / 700.0))}; call(G.noise_227, undefined, t140349, uint32_t(3)); })))));
}
// shade3 65766
Value w10390(const Call& c) { (void)c;     Value K_64281 = c[0]; Value P14_64282 = c[1]; Value l_64283 = c[2]; Value d_64284 = c[3]; Value al_64285 = c[4]; 
Value c2_64286 = get(K_64281, NM(128), SITE(95373));
(void)({ const Value t140533 = c2_64286; invoke(t140533, NM(31), SITE(95374), nullptr, uint32_t(0)); });
(void)({ const Value t140534 = P14_64282; ({ const Value t140535[] = {l_64283}; invoke(t140534, NM(244), SITE(95375), t140535, uint32_t(1)); }); });
(void)({ const Value t140536 = c2_64286; invoke(t140536, NM(290), SITE(95376), nullptr, uint32_t(0)); });
(void)({ const Value t140537 = P14_64282; ({ const Value t140538[] = {d_64284, al_64285}; invoke(t140537, NM(250), SITE(95377), t140538, uint32_t(2)); }); });
(void)({ const Value t140539 = c2_64286; invoke(t140539, NM(38), SITE(95378), nullptr, uint32_t(0)); });
return undefined;
}
// shed 65800
Value w10398(const Call& c) { (void)c;     Value P14_64313 = c[0]; Value a2_64314 = c[1]; Value b_64315 = c[2]; Value w_64316 = c[3]; Value h4_64317 = c[4]; Value q2_64318 = c[5]; Value roof4_64319 = c[6]; Value t140593 = c[7]; if (t140593.undef()) t140593 = Value(false); Value open11_64320 = t140593; 
(void)({ const Value t140594 = P14_64313; ({ const Value t140595[] = {a2_64314, b_64315, w_64316, h4_64317, q2_64318}; invoke(t140594, NM(82), SITE(95402), t140595, uint32_t(5)); }); });
(void)({ const Value t140596 = P14_64313; ({ const Value t140597[] = {listed({listed({Value((num(a2_64314) - 0.8)), Value((num(add(b_64315, h4_64317)) - 0.1))}), listed({add(a2_64314, Value((num(w_64316) / 2.0))), ({ Value t140598 = add(b_64315, h4_64317); add(t140598, Value((num(w_64316) * 0.16))); })}), listed({add(add(a2_64314, w_64316), Value(0.8)), Value((num(add(b_64315, h4_64317)) - 0.1))})}), ({ const Value t140599 = P14_64313; ({ const Value t140600[] = {roof4_64319}; invoke(t140599, NM(249), SITE(95403), t140600, uint32_t(1)); }); })}; invoke(t140596, NM(245), SITE(95404), t140597, uint32_t(2)); }); });
if (truthy(open11_64320)) {
(void)({ const Value t140601 = P14_64313; ({ const Value t140602[] = {add(a2_64314, Value((num(w_64316) * 0.12))), b_64315, Value((num(w_64316) * 0.76)), Value((num(h4_64317) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140601, NM(82), SITE(95405), t140602, uint32_t(5)); }); });
}
return undefined;
}
// function 66497
Value w10459(const Call& c) { (void)c;   const Value a2_64730 = c.fn->held_()[0]; const Value b_64731 = c.fn->held_()[1]; const Value w_64732 = c.fn->held_()[2];  Value __64733 = c[0]; Value e_64734 = c[1]; 
return listed({listed({a2_64730, ({ Value t141855 = add(b_64731, Value(0.5)); add(t141855, Value((num(e_64734) * 0.55))); })}), listed({add(a2_64730, w_64732), ({ Value t141856 = add(b_64731, Value(0.5)); add(t141856, Value((num(e_64734) * 0.55))); })})});
}
// y 66842
double f10490(double u_64939) { 
return ((-40.0) + (250.0 * u_64939));
}
// flock 67250
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_65229 = c[0]; Value q2_65230 = c[1]; Value k_65231 = c[2]; Value n3_65232 = c[3]; Value wide4_65233 = c[4]; Value t143182 = c[5]; if (t143182.undef()) t143182 = Value(object()); Value o_65234 = t143182; 
{ Box* e_65235 = box(Value(0.0));
for (bool t143183 = false;; t143183 = true) { if (t143183) { e_65235 = box(e_65235->v); (e_65235->v = Value((num(e_65235->v) + 1.0)));
 } if (!less(e_65235->v, n3_65232, 0)) break;
{
double t_65237 = ({ double t143185 = ({ Value t143184 = get(K_65229, NM(123), SITE(96979)); (num(t143184) * (0.1 + (0.06 * num(f10544(1.0, q2_65230, e_65235))))); }); (t143185 + (num(f10544(2.0, q2_65230, e_65235)) * 9.0)); });
(void)({ const Value t143186 = K_65229; ({ const Value t143187[] = {(truthy(({ const Value t143188 = get(o_65234, NM(457), SITE(96981)); !truthy(t143188) ? t143188 : e_65235->v; })) ? get(o_65234, NM(457), SITE(96980)) : k_65231), ({ Value t143190 = get(q2_65230, NM(77), SITE(96982)); add(t143190, Value(((((num(({ Value t143189 = add(e_65235->v, Value(0.5)); add(t143189, Value((0.6 * (num(f10544(3.0, q2_65230, e_65235)) - 0.5)))); })) / num(n3_65232)) - 0.5) * 2.0) * num(wide4_65233)))); }), get(q2_65230, NM(108), SITE(96983)), made(SHAPE(1654), {Value((less(f10544(4.0, q2_65230, e_65235), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65234, NM(523), SITE(96984))) ? Value(0.0) : ({ const Value t143191[] = {Value(std::sin(t_65237)), Value((-0.3)), Value(0.1)}; call(G.ease_225, undefined, t143191, uint32_t(3)); })), ({ double t143193 = ({ Value t143192 = get(K_65229, NM(123), SITE(96985)); (num(t143192) * num(add(Value(1.0), f10544(5.0, q2_65230, e_65235)))); }); add(Value(t143193), e_65235->v); }), ({ Value t143197 = ({ const Value t143194 = get(o_65234, NM(813), SITE(96986)); truthy(t143194) ? t143194 : listed({TX(382)}); }); element(t143197, double(i32(({ Value t143196 = f10544(6.0, q2_65230, e_65235); (num(t143196) * num(lengthOf(({ const Value t143195 = get(o_65234, NM(813), SITE(96987)); truthy(t143195) ? t143195 : listed({Value(1.0)}); }), SITE(96988)))); })) | i32(0.0))); }), get(o_65234, NM(757), SITE(96989)), Value(({ Value t143199 = ({ const Value t143198 = get(o_65234, NM(135), SITE(96990)); truthy(t143198) ? t143198 : Value(1.0); }); (num(t143199) * (0.88 + (0.2 * num(f10544(7.0, q2_65230, e_65235))))); })), TX(7789), get(o_65234, NM(840), SITE(96991))})}; invoke(t143186, NM(946), SITE(96992), t143187, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 68458
Value w10684(const Call& c) { (void)c;   const Value n3_65997 = c.fn->held_()[0]; const Value a2_65993 = c.fn->held_()[1]; const Value d_65995 = c.fn->held_()[2]; const Value b_65994 = c.fn->held_()[3]; const Value e_65996 = c.fn->held_()[4]; const Value v_66000 = c.fn->held_()[5]; const Value r_65999 = c.fn->held_()[6]; const Value q2_65998 = c.fn->held_()[7];  Value K2_66001 = c[0]; Value P15_66002 = c[1]; 
return ({ const Value t145063 = P15_66002; ({ const Value t145064[] = {n3_65997, Value(function(w10685, "", 1, {n3_65997, a2_65993, d_65995, b_65994, e_65996, K2_66001, v_66000}, 2)), Value(Jmax(1.0, num(r_65999))), q2_65998}; invoke(t145063, NM(258), SITE(98173), t145064, uint32_t(4)); }); });
}
// dep 68756
double f10708(double e_66188) { 
return (1.0 - (1.0 / (1.0 + (e_66188 * 0.62))));
}
// function 68756
Value w10710(const Call& c) { (void)c;   const double W8_66175 = num(c.fn->held_()[0]); const double u_66189 = num(c.fn->held_()[1]); const double vx_66177 = num(c.fn->held_()[2]); const double vy_66178 = num(c.fn->held_()[3]);  Value v_66190 = c[0]; 
double a2_66191 = (M_PI * (1.0 - num(v_66190)));
return f10707((std::cos(a2_66191) * W8_66175), (15.0 + (std::sin(a2_66191) * 12.0)), Value(u_66189), vx_66177, vy_66178);
}
// function 70383
Value w10876(const Call& c) { (void)c;   const Value T4_66934 = c.fn->held_()[0];  Value o_66936 = c[0]; 
return ({ const Value t146928 = T4_66934; ({ const Value t146929[] = {o_66936}; invoke(t146928, NM(161), SITE(99156), t146929, uint32_t(1)); }); });
}
// camp 70733
Value w10929(const Call& c) { (void)c;     Value K_67203 = c[0]; Value q2_67204 = c[1]; Value T4_67205 = c[2]; 
(void)({ Value t147799 = get(q2_67204, NM(77), SITE(99703)); Value t147800 = get(q2_67204, NM(108), SITE(99704)); f2620(K_67203, t147799, t147800, get(q2_67204, NM(110), SITE(99705)), T4_67205); });
return undefined;
}
// function 72300
Value w11075(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67954 = c.fn->held_()[0];   
{ double e_67957 = 0.0;
for (; (e_67957 < 6.0); (e_67957 = (e_67957 + 1.0))) {
(void)({ double t150033 = ((-1.4) + (e_67957 * 0.56)); Value t150034 = ((Jmod(e_67957, 3.0) == 2.0) ? G.ONION_2212 : ((e_67957 == 4.0) ? G.GREEN_2214 : G.TOMATO_2211)); f2674(S37_67954, t150033, 0.68, 0.46, 0.32, t150034, 3.0, (e_67957 * 9.0)); });
} }
{ double e_67958 = 0.0;
for (; (e_67958 < 4.0); (e_67958 = (e_67958 + 1.0))) {
{
(void)({ double t150038 = ((-1.35) + (e_67958 * 0.72)); f2676(S37_67954, t150038, 0.0, 0.52, 0.36, ({ Value t150037 = G.PLASTIC_2203; element(t150037, Jmod(double(i32(num(({ double t150036 = e_67958; add(Value(t150036), get(S37_67954, NM(110), SITE(101217))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t150039 = ((-1.35) + (e_67958 * 0.72)); Value t150040 = (truthy(double(i32(e_67958) & i32(1.0))) ? G.TOMATO_2211 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2674(S37_67954, t150039, 0.35, 0.46, 0.18, t150040, 3.0, ((e_67958 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// frond 72951
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value x_68291 = c[0]; Value y_68292 = c[1]; Value a2_68293 = c[2]; Value len2_68294 = c[3]; Value drop3_68295 = c[4]; Value w_68296 = c[5]; Value t150922 = c[6]; if (t150922.undef()) t150922 = Value(4.0); Value cut3_68297 = t150922; 
Value up6_68298 = Value(array()); Value lo_68299 = Value(array()); double n3_68300 = (truthy(G.FINE2_2253) ? 7.0 : 3.0);
{ double i_68301 = 0.0;
for (; (i_68301 <= n3_68300); (i_68301 = (i_68301 + 1.0))) {
{
double u_68302 = (i_68301 / n3_68300); Value px3_68303 = add(x_68291, Value(((std::cos(num(a2_68293)) * num(len2_68294)) * u_68302))); double py2_68304 = ({ Value t150924 = add(y_68292, Value(((std::sin(num(a2_68293)) * num(len2_68294)) * u_68302))); (num(t150924) - ((num(drop3_68295) * u_68302) * u_68302)); }); double k_68305 = (num(w_68296) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68302 * 0.95))))));
(void)({ const Value t150925 = up6_68298; ({ const Value t150926[] = {listed({px3_68303, Value((py2_68304 + (k_68305 * 0.35)))})}; invoke(t150925, NM(2), SITE(101747), t150926, uint32_t(1)); }); });
(void)({ const Value t150927 = lo_68299; ({ const Value t150928[] = {listed({px3_68303, Value((py2_68304 - (k_68305 * (truthy(({ const Value t150929 = cut3_68297; !truthy(t150929) ? t150929 : Value(Jmod(i_68301, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150927, NM(2), SITE(101748), t150928, uint32_t(1)); }); });
}
} }
return ({ Arr* t150930 = array(2); spread(t150930, up6_68298); spread(t150930, ({ const Value t150931 = lo_68299; invoke(t150931, NM(201), SITE(101749), nullptr, uint32_t(0)); })); Value{t150930}; });
}
// function 73080
Value w11178(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68389 = c.fn->held_()[0];  Value s2_68390 = c[0]; 
Value g_68391 = ({ const Value t151088[] = {s2_68390}; call(f3_68389, undefined, t151088, uint32_t(1)); });
(void)(G.FINE2_2253 = 0.0);
(void)({ const Value t151090 = ({ const Value t151089[] = {s2_68390}; call(f3_68389, undefined, t151089, uint32_t(1)); }); set(g_68391, NM(553), t151090, SITE(101787)); t151090; });
(void)(G.FINE2_2253 = 1.0);
return g_68391;
}
// market 74073
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68667 = c[0]; Value i_68668 = c[1]; Value T4_68669 = c[2]; 
const Value t151864 = T4_68669; needObject(t151864); Value r_68670 = get(t151864, NM(126), SITE(102301)); Value y_68671 = ({ const Value t151865 = K_68667; ({ const Value t151866[] = {({ const Value t151867[] = {K_68667}; call(G.level_2291, undefined, t151867, uint32_t(1)); }), get(i_68668, NM(108), SITE(102302))}; invoke(t151865, NM(297), SITE(102303), t151866, uint32_t(2)); }); }); const Value t151868 = K_68667; needObject(t151868); Value c2_68672 = get(t151868, NM(128), SITE(102304)); double n3_68673 = 9.0;
{ double j_68674 = 0.0;
for (; (j_68674 < n3_68673); (j_68674 = (j_68674 + 1.0))) {
{
double run9_68675 = ((j_68674 > 6.0) ? (Jmod((Jmod(({ double t151872 = ({ double t151870 = (num(get(K_68667, NM(123), SITE(102305))) * 1.4); (t151870 * (truthy(double(i32(j_68674) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151872 + (70.0 * num(({ const Value t151871[] = {Value(j_68674)}; call(r_68670, undefined, t151871, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68676 = ((j_68674 > 6.0) ? run9_68675 : ({ double t151874 = ((j_68674 - 3.0) * 8.4); (t151874 + (3.0 * num(({ const Value t151873[] = {Value(j_68674)}; call(r_68670, undefined, t151873, uint32_t(1)); })))); })); double z_68677 = ({ Value t151876 = ({ Value t151875 = get(i_68668, NM(108), SITE(102306)); add(t151875, Value((truthy(double(i32(j_68674) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151876) - ((j_68674 > 6.0) ? 14.0 : 0.0)); }); double m3_68678 = ({ Value t151877 = get(K_68667, NM(181), SITE(102307)); (num(t151877) / num(add(Value(z_68677), get(K_68667, NM(285), SITE(102308))))); }); Value P14_68679 = ({ const Value t151878[] = {K_68667, ({ const Value t151879 = K_68667; ({ const Value t151880[] = {add(get(i_68668, NM(77), SITE(102309)), Value(a2_68676)), Value(z_68677)}; invoke(t151879, NM(296), SITE(102310), t151880, uint32_t(2)); }); }), ({ Value t151885 = ({ const Value t151881 = K_68667; ({ const Value t151882[] = {({ const Value t151883[] = {K_68667}; call(G.level_2291, undefined, t151883, uint32_t(1)); }), Value(z_68677)}; invoke(t151881, NM(297), SITE(102311), t151882, uint32_t(2)); }); }); add(t151885, Value(((0.7 * std::sin(({ double t151884 = (num(get(K_68667, NM(123), SITE(102312))) * 0.9); (t151884 + j_68674); }))) * 0.5))); }), Value(m3_68678), get(T4_68669, NM(48), SITE(102313)), Value((less(({ const Value t151886[] = {Value((20.0 + j_68674))}; call(r_68670, undefined, t151886, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t151878, uint32_t(6)); }); bool big3_68680 = (less(({ const Value t151887[] = {Value((30.0 + j_68674))}; call(r_68670, undefined, t151887, uint32_t(1)); }), Value(0.42), 0) && (j_68674 < 7.0));
(void)({ const double t151888 = 0.9; set(c2_68672, NM(162), Value(t151888), SITE(102314)); t151888; });
(void)({ const Value t151889[] = {K_68667, ({ const Value t151890 = P14_68679; ({ const Value t151891[] = {Value(0.0)}; invoke(t151890, NM(83), SITE(102315), t151891, uint32_t(1)); }); }), ({ const Value t151892 = P14_68679; ({ const Value t151893[] = {Value(0.0)}; invoke(t151892, NM(241), SITE(102316), t151893, uint32_t(1)); }); }), Value(((big3_68680 ? 11.0 : 6.0) * m3_68678)), Value((0.5 * m3_68678))}; call(G.mirrorOf_2289, undefined, t151889, uint32_t(5)); });
if (big3_68680) {
{
(void)({ const Value t151894 = P14_68679; ({ const Value t151895[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151896 = T4_68669; ({ const Value t151897[] = {({ Value t151899 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151899, double(i32((num(({ const Value t151898[] = {Value((40.0 + j_68674))}; call(r_68670, undefined, t151898, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151896, NM(240), SITE(102317), t151897, uint32_t(1)); }); })}; invoke(t151894, NM(481), SITE(102318), t151895, uint32_t(2)); }); });
(void)({ const Value t151900 = P14_68679; ({ const Value t151901[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151902 = T4_68669; ({ const Value t151903[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151902, NM(240), SITE(102319), t151903, uint32_t(1)); }); })}; invoke(t151900, NM(82), SITE(102320), t151901, uint32_t(5)); }); });
(void)({ const Value t151904 = P14_68679; ({ const Value t151905[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151906 = T4_68669; ({ const Value t151907[] = {({ Value t151909 = G.TIN2_2279; element(t151909, double(i32((num(({ const Value t151908[] = {Value((50.0 + j_68674))}; call(r_68670, undefined, t151908, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151906, NM(240), SITE(102321), t151907, uint32_t(1)); }); })}; invoke(t151904, NM(245), SITE(102322), t151905, uint32_t(2)); }); });
(void)({ const Value t151910 = P14_68679; ({ const Value t151911[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151912[] = {K_68667, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151912, uint32_t(3)); })}; invoke(t151910, NM(82), SITE(102323), t151911, uint32_t(5)); }); });
(void)({ const Value t151913 = P14_68679; ({ const Value t151914[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151915 = T4_68669; ({ const Value t151916[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151915, NM(240), SITE(102324), t151916, uint32_t(1)); }); }), Value(1.0)}; invoke(t151913, NM(246), SITE(102325), t151914, uint32_t(3)); }); });
{ double e_68681 = 0.0;
for (; (e_68681 < 3.0); (e_68681 = (e_68681 + 1.0))) {
(void)({ const Value t151918 = P14_68679; ({ const Value t151919[] = {Value((3.6 + ((e_68681 - 1.0) * 0.5))), Value((6.4 - (e_68681 * 0.7))), Value(0.42), ({ const Value t151920 = T4_68669; ({ const Value t151921[] = {({ Value t151923 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151923, Jmod(({ double t151922 = j_68674; (t151922 + e_68681); }), 3.0)); })}; invoke(t151920, NM(240), SITE(102326), t151921, uint32_t(1)); }); })}; invoke(t151918, NM(231), SITE(102327), t151919, uint32_t(4)); }); });
} }
if (less(get(T4_68669, NM(235), SITE(102328)), Value(1.4), 1)) {
{
(void)({ const Value t151924 = P14_68679; ({ const Value t151925[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151926 = K_68667; ({ const Value t151927[] = {G.WHITE12_2231, Value(0.7)}; invoke(t151926, NM(233), SITE(102329), t151927, uint32_t(2)); }); })}; invoke(t151924, NM(481), SITE(102330), t151925, uint32_t(3)); }); });
(void)({ const Value t151930 = ({ const Value t151928 = T4_68669; ({ const Value t151929[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151928, NM(240), SITE(102331), t151929, uint32_t(1)); }); }); set(c2_68672, NM(25), t151930, SITE(102332)); t151930; });
(void)({ const Value t151931 = P14_68679; ({ const Value t151932[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68672, NM(25), SITE(102333))}; invoke(t151931, NM(231), SITE(102334), t151932, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151933[] = {K_68667, P14_68679, Value(0.0), Value(6.4), ({ const Value t151934 = T4_68669; ({ const Value t151935[] = {({ Value t151937 = G.TEAK_2280; element(t151937, double(i32((num(({ const Value t151936[] = {Value((40.0 + j_68674))}; call(r_68670, undefined, t151936, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151934, NM(240), SITE(102335), t151935, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t151933, uint32_t(5)); });
}
if ((m3_68678 > 1.8)) {
{
{ double e_68684 = 0.0;
for (; (e_68684 < 6.0); (e_68684 = (e_68684 + 1.0))) {
(void)({ const Value t151939 = P14_68679; ({ const Value t151940[] = {Value(((big3_68680 ? 1.3 : (-1.6)) + (e_68684 * 0.42))), Value(((big3_68680 ? 1.35 : 0.62) + (double(i32(e_68684) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151941 = T4_68669; ({ const Value t151942[] = {({ Value t151944 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151944, Jmod(({ double t151943 = j_68674; (t151943 + double(i32(e_68684) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151941, NM(240), SITE(102336), t151942, uint32_t(1)); }); }), Value(false)}; invoke(t151939, NM(231), SITE(102337), t151940, uint32_t(5)); }); });
} }
Value px3_68682 = ({ const Value t151945 = P14_68679; ({ const Value t151946[] = {Value((big3_68680 ? 2.2 : 1.7))}; invoke(t151945, NM(83), SITE(102338), t151946, uint32_t(1)); }); }); Value Q2_68683 = ({ const Value t151947[] = {K_68667, px3_68682, ({ const Value t151948 = P14_68679; ({ const Value t151949[] = {Value((big3_68680 ? 1.2 : 0.5))}; invoke(t151948, NM(241), SITE(102339), t151949, uint32_t(1)); }); }), Value(m3_68678), get(T4_68669, NM(48), SITE(102340)), get(P14_68679, NM(114), SITE(102341))}; call(G.pen5_2241, undefined, t151947, uint32_t(6)); });
(void)({ const Value t151950 = Q2_68683; ({ const Value t151951[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151952 = T4_68669; ({ const Value t151953[] = {({ Value t151954 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151954, Jmod(j_68674, 3.0)); })}; invoke(t151952, NM(240), SITE(102342), t151953, uint32_t(1)); }); })}; invoke(t151950, NM(245), SITE(102343), t151951, uint32_t(2)); }); });
(void)({ const Value t151955 = Q2_68683; ({ const Value t151956[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151957 = T4_68669; ({ const Value t151958[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151957, NM(240), SITE(102344), t151958, uint32_t(1)); }); })}; invoke(t151955, NM(231), SITE(102345), t151956, uint32_t(4)); }); });
(void)({ const Value t151959[] = {K_68667, px3_68682, ({ const Value t151960 = P14_68679; ({ const Value t151961[] = {Value((big3_68680 ? 1.2 : 0.5))}; invoke(t151960, NM(241), SITE(102346), t151961, uint32_t(1)); }); }), Value(m3_68678), Value(1.1), Value(0.3), Value(z_68677)}; call(G.cone4_2282, undefined, t151959, uint32_t(7)); });
if (!big3_68680) {
(void)({ const Value t151962 = P14_68679; ({ const Value t151963[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151964 = (num(get(K_68667, NM(123), SITE(102347))) * 2.0); (t151964 + j_68674); })))))})})}), get(T4_68669, NM(48), SITE(102348)), Value(1.0)}; invoke(t151962, NM(246), SITE(102349), t151963, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68667, NM(171), SITE(102350)), NM(203), SITE(102351)), Value(0.01), 1)) {
(void)({ const Value t151965[] = {K_68667, P14_68679, listed({listed({Value((big3_68680 ? 1.2 : (-2.4))), Value((big3_68680 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68674, 3.0)) ? G.KEROSENE_2278 : get(G.NEON3_2236, NM(71), SITE(102352))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151965, uint32_t(6)); });
}
}
} }
(void)({ y_68671; undefined; });
return undefined;
}
// junk 74240
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68792 = c[0]; Value i_68793 = c[1]; Value T4_68794 = c[2]; 
const Value t152302 = T4_68794; needObject(t152302); Value r_68795 = get(t152302, NM(126), SITE(102589)); const Value t152303 = K_68792; needObject(t152303); Value c2_68796 = get(t152303, NM(128), SITE(102590)); Value css12_68797 = get(t152303, NM(233), SITE(102591)); Value L3_68798 = get(t152303, NM(171), SITE(102592)); const Value t152307 = listOf(({ const Value t152304[] = {({ Value t152306 = get(K_68792, NM(123), SITE(102593)); add(t152306, Value((400.0 * num(({ const Value t152305[] = {Value(1.0)}; call(r_68795, undefined, t152305, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2036, undefined, t152304, uint32_t(4)); })); Value u_68799 = element(t152307, 0.0); Value off3_68800 = element(t152307, 1.0); Value turned3_68801 = element(t152307, 2.0); Value y_68802 = ({ const Value t152308 = K_68792; ({ const Value t152309[] = {Value(0.0), add(get(i_68793, NM(108), SITE(102594)), off3_68800)}; invoke(t152308, NM(297), SITE(102595), t152309, uint32_t(2)); }); }); Value x_68803 = ({ const Value t152310 = K_68792; ({ const Value t152311[] = {add(get(i_68793, NM(77), SITE(102596)), u_68799), add(get(i_68793, NM(108), SITE(102597)), off3_68800)}; invoke(t152310, NM(296), SITE(102598), t152311, uint32_t(2)); }); }); double m3_68804 = Jmax((({ Value t152313 = get(K_68792, NM(181), SITE(102599)); (num(t152313) / num(({ Value t152312 = add(get(i_68793, NM(108), SITE(102600)), off3_68800); add(t152312, get(K_68792, NM(285), SITE(102601))); }))); }) * 1.25), 0.5); Value P14_68805 = ({ const Value t152314[] = {K_68792, x_68803, y_68802, Value(m3_68804), get(T4_68794, NM(48), SITE(102602)), ({ const Value t152315[] = {turned3_68801, Value(0.3)}; call(G.broad_2038, undefined, t152315, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152314, uint32_t(6)); });
(void)({ const double t152316 = 0.9; set(c2_68796, NM(162), Value(t152316), SITE(102603)); t152316; });
(void)({ const Value t152317[] = {K_68792, x_68803, y_68802, Value((27.0 * m3_68804)), Value((3.0 * m3_68804)), Value(0.3)}; call(G.mirrorOf_2289, undefined, t152317, uint32_t(6)); });
(void)({ const Value t152318 = P14_68805; ({ const Value t152319[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152320 = T4_68794; ({ const Value t152321[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152320, NM(240), SITE(102604), t152321, uint32_t(1)); }); })}; invoke(t152318, NM(481), SITE(102605), t152319, uint32_t(2)); }); });
(void)({ const Value t152322 = P14_68805; ({ const Value t152323[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152324 = T4_68794; ({ const Value t152325[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152324, NM(240), SITE(102606), t152325, uint32_t(1)); }); })}; invoke(t152322, NM(82), SITE(102607), t152323, uint32_t(5)); }); });
if ((m3_68804 > 0.8)) {
{ double e_68811 = 0.0;
for (; (e_68811 < 7.0); (e_68811 = (e_68811 + 1.0))) {
(void)({ const Value t152327 = P14_68805; ({ const Value t152328[] = {Value(((-8.4) + (e_68811 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152329[] = {K_68792, ({ const Value t152330[] = {Value((10.0 + e_68811))}; call(r_68795, undefined, t152330, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152329, uint32_t(2)); }), Value(false)}; invoke(t152327, NM(82), SITE(102608), t152328, uint32_t(6)); }); });
} }
}
(void)f11230((-7.0), 14.0, 6.5, P14_68805, T4_68794, m3_68804, css12_68797);
(void)f11230(0.6, 19.0, 8.6, P14_68805, T4_68794, m3_68804, css12_68797);
(void)f11230(8.8, 13.0, 6.0, P14_68805, T4_68794, m3_68804, css12_68797);
if (less(get(L3_68798, NM(203), SITE(102609)), Value(0.01), 1)) {
{
(void)({ const Value t152331[] = {K_68792, P14_68805, ({ const Value t152332 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152333[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152332, NM(16), SITE(102610), t152333, uint32_t(1)); }); }), G.WARM12_2232, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t152331, uint32_t(6)); });
(void)({ const Value t152335 = ({ const Value t152334[] = {G.WARM12_2232, Value((0.2 * num(get(L3_68798, NM(203), SITE(102611)))))}; call(css12_68797, undefined, t152334, uint32_t(2)); }); set(c2_68796, NM(25), t152335, SITE(102612)); t152335; });
for (Walk t152336(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152336.next();) { Value a2_68813 = t152336.now();
(void)({ const Value t152337 = c2_68796; ({ const Value t152338[] = {({ const Value t152339 = P14_68805; ({ const Value t152340[] = {a2_68813}; invoke(t152339, NM(83), SITE(102613), t152340, uint32_t(1)); }); }), add(y_68802, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152337, NM(44), SITE(102614), t152338, uint32_t(4)); }); });
}
}
}
return undefined;
}
// S8 77136
Value w11421(const Call& c) { (void)c;     Value w_70358 = c[0]; Value d_70359 = c[1]; Value h4_70360 = c[2]; Value at14_70361 = c[3]; Value m3_70362 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_70358, d_70359, h4_70360}), at14_70361, m3_70362});
}
// tentsouk 78015
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_70730 = c[0]; Value i_70731 = c[1]; Value T4_70732 = c[2]; 
const Value t157829 = T4_70732; needObject(t157829); Value r_70733 = get(t157829, NM(126), SITE(106019)); Value P14_70734 = ({ const Value t157830[] = {K_70730, T4_70732}; call(G.P02_2350, undefined, t157830, uint32_t(2)); });
{ double y_70735 = 1.0;
for (; (y_70735 >= 0.0); (y_70735 = (y_70735 - 1.0))) {
{ double e_70736 = 0.0;
for (; (e_70736 < 8.0); (e_70736 = (e_70736 + 1.0))) {
{
double a2_70737 = ({ double t157833 = ((-30.0) + (e_70736 * 7.6)); (t157833 + (y_70735 * 3.0)); }); double b_70738 = (y_70735 * 1.4); Value q2_70739 = ({ Value t157836 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157836, Jmod(num(({ double t157835 = ({ double t157834 = (e_70736 * 3.0); (t157834 + y_70735); }); add(Value(t157835), get(i_70731, NM(106), SITE(106020))); })), 4.0)); });
(void)({ const Value t157837 = P14_70734; ({ const Value t157838[] = {listed({listed({Value(a2_70737), Value((b_70738 + 1.6))}), listed({Value((a2_70737 + 1.4)), Value((b_70738 + 2.0)), Value((a2_70737 + 2.8)), Value((b_70738 + 3.2))}), listed({Value((a2_70737 + 4.2)), Value((b_70738 + 2.0)), Value((a2_70737 + 5.6)), Value((b_70738 + 1.6))})}), ({ const Value t157839 = T4_70732; ({ const Value t157840[] = {q2_70739}; invoke(t157839, NM(240), SITE(106021), t157840, uint32_t(1)); }); })}; invoke(t157837, NM(481), SITE(106022), t157838, uint32_t(2)); }); });
(void)({ const Value t157841 = P14_70734; ({ const Value t157842[] = {listed({listed({listed({Value(a2_70737), Value((b_70738 + 1.6))}), listed({Value((a2_70737 - 0.5)), Value(b_70738)})}), listed({listed({Value((a2_70737 + 5.6)), Value((b_70738 + 1.6))}), listed({Value((a2_70737 + 6.1)), Value(b_70738)})}), listed({listed({Value((a2_70737 + 2.8)), Value(b_70738)}), listed({Value((a2_70737 + 2.8)), Value((b_70738 + 3.0))})})}), ({ const Value t157843 = T4_70732; ({ const Value t157844[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157843, NM(240), SITE(106023), t157844, uint32_t(1)); }); }), Value(0.9)}; invoke(t157841, NM(246), SITE(106024), t157842, uint32_t(3)); }); });
if (!truthy(y_70735)) {
{ double k_70740 = 0.0;
for (; (k_70740 < 6.0); (k_70740 = (k_70740 + 1.0))) {
(void)({ const Value t157846 = P14_70734; ({ const Value t157847[] = {Value(((a2_70737 + 0.6) + (k_70740 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157848 = T4_70732; ({ const Value t157849[] = {({ Value t157851 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157851, Jmod(({ double t157850 = e_70736; (t157850 + double(i32(k_70740) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157848, NM(240), SITE(106025), t157849, uint32_t(1)); }); }), Value(less(get(T4_70732, NM(235), SITE(106026)), Value(3.0), 1))}; invoke(t157846, NM(231), SITE(106027), t157847, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157852[] = {K_70730, ({ const Value t157853[] = {K_70730, get(i_70731, NM(106), SITE(106028))}; call(G.day10_2144, undefined, t157853, uint32_t(2)); }), Value(function(w11481, "", 0, {K_70730, i_70731}, 2))}; call(G.show_2146, undefined, t157852, uint32_t(3)); });
(void)({ r_70733; undefined; });
return undefined;
}
// citygate 78031
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value K_70742 = c[0]; Value i_70743 = c[1]; Value T4_70744 = c[2]; 
Value P14_70745 = ({ const Value t157869[] = {K_70742, i_70743, T4_70744}; call(G.PT2_2351, undefined, t157869, uint32_t(3)); }); Value q2_70746 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70747 = ({ const Value t157870 = T4_70744; ({ const Value t157871[] = {q2_70746}; invoke(t157870, NM(240), SITE(106043), t157871, uint32_t(1)); }); }); Value pale2_70748 = ({ const Value t157872 = T4_70744; ({ const Value t157873[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157872, NM(240), SITE(106044), t157873, uint32_t(1)); }); });
(void)({ const Value t157874 = P14_70745; ({ const Value t157875[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70747}; invoke(t157874, NM(82), SITE(106045), t157875, uint32_t(5)); }); });
(void)({ const Value t157876 = P14_70745; ({ const Value t157877[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70747}; invoke(t157876, NM(82), SITE(106046), t157877, uint32_t(5)); }); });

(void)f11483((-16.0), (-7.0), 7.0, P14_70745, col_70747);
(void)f11483(7.0, 16.0, 7.0, P14_70745, col_70747);
(void)f11483((-7.0), 7.0, 10.4, P14_70745, col_70747);
{ double e_70754 = 0.0;
for (; (e_70754 < 3.0); (e_70754 = (e_70754 + 1.0))) {
(void)({ const Value t157879 = P14_70745; ({ const Value t157880[] = {listed({listed({Value(((-3.4) - (e_70754 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70754 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70754 * 0.7))), Value((7.0 + (e_70754 * 0.6))), Value(0.0), Value((7.6 + (e_70754 * 0.6)))}), listed({Value((4.7 + (e_70754 * 0.7))), Value((7.0 + (e_70754 * 0.6))), Value((3.4 + (e_70754 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70754 * 0.7))), Value(0.0)})}), (truthy(e_70754) ? null : ({ const Value t157881 = K_70742; ({ const Value t157882[] = {({ const Value t157883 = K_70742; ({ const Value t157884[] = {({ const Value t157885 = get(K_70742, NM(171), SITE(106047)); ({ const Value t157886[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157885, NM(267), SITE(106048), t157886, uint32_t(1)); }); }), G.OIL_2349, Value((0.4 * num(get(get(K_70742, NM(171), SITE(106049)), NM(203), SITE(106050)))))}; invoke(t157883, NM(234), SITE(106051), t157884, uint32_t(3)); }); })}; invoke(t157881, NM(233), SITE(106052), t157882, uint32_t(1)); }); })), pale2_70748}; invoke(t157879, NM(481), SITE(106053), t157880, uint32_t(3)); }); });
} }
(void)({ const Value t157887 = P14_70745; ({ const Value t157888[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70748, Value(1.0)}; invoke(t157887, NM(246), SITE(106054), t157888, uint32_t(3)); }); });
for (Walk t157889(listed({Value((-12.0)), Value(12.0)})); t157889.next();) { Value a2_70755 = t157889.now();
(void)({ Value t157892 = add(get(i_70743, NM(77), SITE(106055)), a2_70755); double t157893 = (num(get(i_70743, NM(108), SITE(106056))) - 0.4); double t157894 = double(i32(num(a2_70755)) & i32(7.0)); Value t157895 = get(T4_70744, NM(240), SITE(106057)); Value t157896 = ({ 0.0; undefined; }); f2608(K_70742, TX(8103), t157892, Value(t157893), Value(8.0), Value(t157894), t157895, t157896, ({ const Value t157890 = P14_70745; ({ const Value t157891[] = {Value(0.0)}; invoke(t157890, NM(241), SITE(106058), t157891, uint32_t(1)); }); })); });
}
if (less(get(get(K_70742, NM(171), SITE(106059)), NM(203), SITE(106060)), Value(0.01), 1)) {
(void)({ const Value t157897[] = {K_70742, P14_70745, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t157897, uint32_t(6)); });
}
return undefined;
}
// pounding 78525
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71094 = c[0]; Value q2_71095 = c[1]; Value T4_71096 = c[2]; 
Value P14_71097 = ({ const Value t158992[] = {K_71094, get(T4_71096, NM(7), SITE(106748)), get(T4_71096, NM(8), SITE(106749)), get(T4_71096, NM(235), SITE(106750)), get(T4_71096, NM(239), SITE(106751))}; call(G.pen5_2241, undefined, t158992, uint32_t(5)); }); Value f3_71098 = get(T4_71096, NM(161), SITE(106752)); double w_71099 = (num(get(K_71094, NM(123), SITE(106753))) * 4.4);
(void)({ const Value t158993 = P14_71097; ({ const Value t158994[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158995[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71098, undefined, t158995, uint32_t(1)); })}; invoke(t158993, NM(245), SITE(106754), t158994, uint32_t(2)); }); });
for (Walk t158996(listed({Value((-1.0)), Value(1.0)})); t158996.next();) { Value d_71100 = t158996.now();
{
double u_71101 = ((std::sin((w_71099 + (less(d_71100, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t158997 = K_71094; ({ const Value t158998[] = {({ Value t158999 = get(q2_71095, NM(77), SITE(106755)); add(t158999, Value((num(d_71100) * 0.8))); }), get(q2_71095, NM(108), SITE(106756)), ({ Obj* t159000 = object(3); copyInto(t159000, ({ const Value t159001 = K_71094; ({ const Value t159002[] = {add(get(q2_71095, NM(110), SITE(106757)), d_71100)}; invoke(t159001, NM(353), SITE(106758), t159002, uint32_t(1)); }); })); t159000->put(NM(113), TX(625)); t159000->put(NM(114), Value((-num(d_71100)))); Value{t159000}; })}; invoke(t158997, NM(125), SITE(106759), t158998, uint32_t(3)); }); });
(void)({ const Value t159003 = P14_71097; ({ const Value t159004[] = {listed({listed({listed({Value((num(d_71100) * 0.1)), Value((0.5 + (0.5 * u_71101)))}), listed({Value((num(d_71100) * 0.26)), Value((1.9 + (0.5 * u_71101)))})})}), ({ const Value t159005[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71098, undefined, t159005, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71096, NM(235), SITE(106760))))))}; invoke(t159003, NM(246), SITE(106761), t159004, uint32_t(3)); }); });
Value c0_71102 = ({ const Value t159006[] = {({ Value t159007 = G.STRONG_2152; element(t159007, Jmod(double(i32(num(add(add(get(q2_71095, NM(110), SITE(106762)), d_71100), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71098, undefined, t159006, uint32_t(1)); });
(void)({ const Value t159008 = P14_71097; ({ const Value t159009[] = {listed({listed({Value(((num(d_71100) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71100) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71100) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71100) * 0.8) + 0.2)), Value(1.0)})}), c0_71102}; invoke(t159008, NM(245), SITE(106763), t159009, uint32_t(2)); }); });
}
}
(void)({ const Value t159010 = P14_71097; ({ const Value t159011[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t159012[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71098, undefined, t159012, uint32_t(1)); })}; invoke(t159010, NM(245), SITE(106764), t159011, uint32_t(2)); }); });
{ double e_71103 = 0.0;
for (; (e_71103 < 3.0); (e_71103 = (e_71103 + 1.0))) {
(void)({ const Value t159014 = K_71094; ({ const Value t159015[] = {TX(1028), ({ Value t159016 = add(get(q2_71095, NM(77), SITE(106765)), Value(2.0)); add(t159016, Value((e_71103 * 0.7))); }), Value((num(get(q2_71095, NM(108), SITE(106766))) - 0.2)), made(SHAPE(1799), {Value((truthy(double(i32(e_71103) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t159017 = get(K_71094, NM(123), SITE(106767)); add(t159017, Value(e_71103)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t159018 = listed({TX(8119), TX(8120), TX(7971)}); element(t159018, e_71103); })})}; invoke(t159014, NM(946), SITE(106768), t159015, uint32_t(4)); }); });
} }
return undefined;
}
// snowline 79537
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value d_71342 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159389[] = {Value(std::fabs((Jmod(num(add(d_71342, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159389, uint32_t(3)); })))));
}
// function 82815
Value w11850(const Call& c) { (void)c;     Value __72568 = c[0]; Value e_72569 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72569) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72569) * 0.18)))})});
}
// function 84543
Value w11975(const Call& c) { (void)c;     Value __73349 = c[0]; Value e_73350 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73350), 4.0) * 5.5))), Value(((num(e_73350) * 3.4) + 2.0))});
}
// function 84561
Value w11978(const Call& c) { (void)c;     Value __73365 = c[0]; Value e_73366 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73366) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73366) * 1.46))), Value(5.7)})});
}
// function 85186
Value w12036(const Call& c) { (void)c;     Value __73802 = c[0]; Value e_73803 = c[1]; 
return listed({Value(((-66.0) + (num(e_73803) * 15.0))), Value((8.0 + (double(i32(num(e_73803)) & i32(1.0)) * 6.0)))});
}
// morningriders 85762
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74217 = c[0]; Value q2_74218 = c[1]; Value T4_74219 = c[2]; 
double dir_74220 = (less(({ const Value t167749 = T4_74219; ({ const Value t167750[] = {Value(1.0)}; invoke(t167749, NM(126), SITE(111762), t167750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74221 = (2.0 + double(i32((num(({ const Value t167751 = T4_74219; ({ const Value t167752[] = {Value(2.0)}; invoke(t167751, NM(126), SITE(111763), t167752, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167754 = listOf(({ const Value t167753[] = {K_74217, T4_74219, Value(2.6), Value(36.0)}; call(G.pace3_2586, undefined, t167753, uint32_t(4)); })); Value u_74222 = element(t167754, 0.0); Value a2_74223 = element(t167754, 1.0);
(void)({ const Value t167755[] = {K_74217, a2_74223, Value(function(w12099, "", 0, {Value(n3_74221), K_74217, q2_74218, Value(dir_74220), u_74222, T4_74219}, 2))}; call(G.faded2_2587, undefined, t167755, uint32_t(3)); });
return undefined;
}
// N32 86220
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74413 = c[0]; Value k_74414 = c[1]; Value X_74415 = c[2]; Value a2_74416 = c[3]; Value b_74417 = c[4]; Value c2_74418 = c[5]; 
return Value(({ double t168247 = ({ double t168245 = (num(({ const Value t168243[] = {sd_74413, k_74414, Value((num(X_74415) / num(a2_74416)))}; call(G.noise_227, undefined, t168243, uint32_t(3)); })) * 0.6); (t168245 + (num(({ const Value t168244[] = {sd_74413, add(k_74414, Value(40.0)), Value((num(X_74415) / num(b_74417)))}; call(G.noise_227, undefined, t168244, uint32_t(3)); })) * 0.27)); }); (t168247 + (num(({ const Value t168246[] = {sd_74413, add(k_74414, Value(80.0)), Value((num(X_74415) / num(c2_74418)))}; call(G.noise_227, undefined, t168246, uint32_t(3)); })) * 0.13)); }));
}
// species 86830
Value w12188(const Call& c) { (void)c;     Value r_74489 = c[0]; 
return (less(r_74489, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74489, Value(0.86), 0) ? listed({TX(8401), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// at14 87083
double f12202(Value z_74511, Value K_74504, Value q2_74505, Value eye4_74508) { 
return ({ double t168325 = (num(({ const Value t168323 = get(K_74504, NM(78), SITE(112125)); ({ const Value t168324[] = {get(q2_74505, NM(77), SITE(112126)), z_74511}; invoke(t168323, NM(53), SITE(112127), t168324, uint32_t(2)); }); })) - num(eye4_74508)); (t168325 / num(add(z_74511, get(K_74504, NM(285), SITE(112128))))); });
}
// locksNear 87180
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value w_74547 = c[0]; Value a2_74548 = c[1]; Value b_74549 = c[2]; 
Value out10_74550 = Value(array());
Value was_74551 = null;
for (Walk t168371(listed({a2_74548, Value((num(add(a2_74548, b_74549)) / 2.0)), b_74549})); t168371.next();) { Value s2_74552 = t168371.now();
{
Value l_74553 = ({ const Value t168372[] = {w_74547, s2_74552}; call(G.spot2_2647, undefined, t168372, uint32_t(2)); });
if (truthy(({ const Value t168373 = l_74553; !truthy(t168373) ? t168373 : Value(!equal(l_74553, was_74551)); }))) {
{
for (Walk t168374(l_74553); t168374.next();) { Value q2_74554 = t168374.now();
if (((less(get(q2_74554, NM(96), SITE(112168)), a2_74548, 1) && less(get(q2_74554, NM(95), SITE(112169)), b_74549, 0)) && !truthy(({ const Value t168375 = out10_74550; ({ const Value t168376[] = {q2_74554}; invoke(t168375, NM(277), SITE(112170), t168376, uint32_t(1)); }); })))) {
(void)({ const Value t168377 = out10_74550; ({ const Value t168378[] = {q2_74554}; invoke(t168377, NM(2), SITE(112171), t168378, uint32_t(1)); }); });
}
}
}
}
(void)(was_74551 = l_74553);
}
}
return out10_74550;
}
// tank 87924
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74903 = c[0]; Value w_74904 = c[1]; Value h4_74905 = c[2]; Value sd_74906 = c[3]; 
double n3_74907 = (2.0 + Jmod(num(sd_74906), 2.0)); double W8_74908 = (num(w_74904) / n3_74907);
{ double i_74909 = 0.0;
for (; (i_74909 < n3_74907); (i_74909 = (i_74909 + 1.0))) {
{
double x_74910 = ({ double t168983 = ((-num(w_74904)) / 2.0); (t168983 + (W8_74908 * (i_74909 + 0.5))); }); double H6_74911 = (num(h4_74905) * (0.7 + (0.3 * num(({ const Value t168984[] = {sd_74906, Value(i_74909)}; call(G.hash_226, undefined, t168984, uint32_t(2)); }))))); Value q2_74912 = ({ Value t168985 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168985, Jmod(num(add(sd_74906, Value(i_74909))), 3.0)); }); double R3_74913 = (W8_74908 * 0.44);
(void)({ const Value t168986 = B12_74903; ({ const Value t168987[] = {listed({listed({Value((x_74910 - R3_74913)), Value(0.0)}), listed({Value((x_74910 - R3_74913)), Value((H6_74911 - (R3_74913 * 0.5)))}), listed({Value((x_74910 - R3_74913)), Value(H6_74911), Value(x_74910), Value(H6_74911)}), listed({Value((x_74910 + R3_74913)), Value(H6_74911), Value((x_74910 + R3_74913)), Value((H6_74911 - (R3_74913 * 0.5)))}), listed({Value((x_74910 + R3_74913)), Value(0.0)})}), q2_74912}; invoke(t168986, NM(245), SITE(112542), t168987, uint32_t(2)); }); });
(void)({ const Value t168988 = B12_74903; ({ const Value t168989[] = {Value((x_74910 - R3_74913)), Value(0.0), Value((2.0 * R3_74913)), Value((H6_74911 - (R3_74913 * 0.3))), Value(0.4)}; invoke(t168988, NM(15), SITE(112543), t168989, uint32_t(5)); }); });
{ double y_74914 = (H6_74911 * 0.2);
for (; (y_74914 < (H6_74911 * 0.9)); (void)(y_74914 = (y_74914 + (H6_74911 * 0.22)))) {
(void)({ const Value t168991 = B12_74903; ({ const Value t168992[] = {listed({listed({Value((x_74910 - R3_74913)), Value(y_74914)}), listed({Value((x_74910 + R3_74913)), Value(y_74914)})}), null, Value(0.0), Value(0.5)}; invoke(t168991, NM(48), SITE(112544), t168992, uint32_t(4)); }); });
} }
(void)({ const Value t168993 = B12_74903; ({ const Value t168994[] = {listed({listed({Value(((x_74910 + R3_74913) + 0.6)), Value(0.0)}), listed({Value(((x_74910 + R3_74913) + 0.6)), Value((H6_74911 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168993, NM(48), SITE(112545), t168994, uint32_t(3)); }); });
(void)({ const Value t168995 = B12_74903; ({ const Value t168996[] = {Value((x_74910 - (R3_74913 * 0.7))), Value((H6_74911 * 0.52)), Value((R3_74913 * 1.4)), Value((H6_74911 * 0.07)), (truthy(Jmod(num(sd_74906), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168995, NM(82), SITE(112546), t168996, uint32_t(6)); }); });
}
} }
(void)({ const Value t168997 = B12_74903; ({ const Value t168998[] = {listed({listed({Value(((-num(w_74904)) / 2.0)), Value((num(h4_74905) * 0.3))}), listed({Value((num(w_74904) / 2.0)), Value((num(h4_74905) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t168997, NM(48), SITE(112547), t168998, uint32_t(3)); }); });
return undefined;
}
// campus 88279
Value w12329(const Call& c) { (void)c;     Value r_75164 = c[0]; 
return Value((9.0 + (4.0 * num(r_75164))));
}
// function 88771
Value w12397(const Call& c) { (void)c;     Value a2_75418 = c[0]; Value e_75419 = c[1]; 
return add(a2_75418, element(e_75419, 1.0));
}
// function 88911
Value w12408(const Call& c) { (void)c;   const Value h4_75464 = c.fn->held_()[0]; const Value w_75463 = c.fn->held_()[1];   

return made(SHAPE(1866), {h4_75464, add(TX(522), get(h4_75464, NM(106), SITE(113212))), get(h4_75464, NM(106), SITE(113213)), get(h4_75464, NM(56), SITE(113214)), Value(true), f12409(0.0, h4_75464), f12409(1.0, h4_75464), Value(function(w12411, "ground", 1, {w_75463, h4_75464}, 2)), Value(function(w12412, "roof", 2, {h4_75464, w_75463}, 2)), Value(function(w12413, "top", 1, {h4_75464}, 2)), Value(function(w12414, "may", 2, {h4_75464, w_75463}, 2))});
}
// function 90254
Value w12457(const Call& c) { (void)c;   const Value K_75585 = c.fn->held_()[0];  Value h4_75587 = c[0]; 
return Value((({ Value t170478 = get(K_75585, NM(117), SITE(113379)); less(t170478, add(get(h4_75587, NM(95), SITE(113380)), Value(14.0)), 1); }) && ({ Value t170479 = get(K_75585, NM(118), SITE(113381)); less(t170479, Value((num(get(h4_75587, NM(96), SITE(113382))) - 14.0)), 0); })));
}
// dot 90827
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75629 = c[0]; Value x_75630 = c[1]; Value y_75631 = c[2]; Value r_75632 = c[3]; Value col_75633 = c[4]; Value a2_75634 = c[5]; 
(void)({ const Value t170537 = ({ const Value t170536[] = {col_75633, a2_75634}; call(G.css2_1628, undefined, t170536, uint32_t(2)); }); set(c2_75629, NM(25), t170537, SITE(113433)); t170537; });
(void)({ const Value t170538 = c2_75629; invoke(t170538, NM(159), SITE(113434), nullptr, uint32_t(0)); });
(void)({ const Value t170539 = c2_75629; ({ const Value t170540[] = {x_75630, y_75631, r_75632, Value(0.0), Value(G.TAU48_2785)}; invoke(t170539, NM(175), SITE(113435), t170540, uint32_t(5)); }); });
(void)({ const Value t170541 = c2_75629; invoke(t170541, NM(161), SITE(113436), nullptr, uint32_t(0)); });
return undefined;
}
// port 91114
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75689 = c[0]; Value w_75690 = c[1]; Value h4_75691 = c[2]; Value sd_75692 = c[3]; 
Value col_75693 = G.HULL2_2823;
(void)({ const Value t170670 = B12_75689; ({ const Value t170671[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2824, Value(0.3)}; invoke(t170670, NM(82), SITE(113499), t170671, uint32_t(6)); }); });
for (Walk t170672(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2808 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))})})); t170672.next();) { const Value t170673 = listOf(t170672.now()); Value x_75694 = element(t170673, 0.0); Value y_75695 = element(t170673, 1.0); Value W8_75696 = element(t170673, 2.0); Value h__75697 = element(t170673, 3.0);
(void)({ const Value t170674 = B12_75689; ({ const Value t170675[] = {x_75694, y_75695, W8_75696, h__75697, col_75693, Value(0.0)}; invoke(t170674, NM(82), SITE(113500), t170675, uint32_t(6)); }); });
}
for (Walk t170676(listed({Value((-5.1)), Value(0.5)})); t170676.next();) { Value x_75698 = t170676.now();
{
for (Walk t170677(listed({listed({x_75698, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75698, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75698, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75698, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170677.next();) { const Value t170678 = listOf(t170677.now()); Value px3_75699 = element(t170678, 0.0); Value py2_75700 = element(t170678, 1.0); Value sx_75701 = element(t170678, 2.0); Value sy_75702 = element(t170678, 3.0);
(void)({ const Value t170679 = B12_75689; ({ const Value t170680[] = {listed({listed({px3_75699, py2_75700}), listed({add(px3_75699, Value((num(sx_75701) * 0.7))), py2_75700}), listed({px3_75699, py2_75700, px3_75699, add(py2_75700, Value((num(sy_75702) * 0.7)))})}), col_75693, Value(0.0)}; invoke(t170679, NM(245), SITE(113501), t170680, uint32_t(3)); }); });
}
(void)({ const Value t170681 = B12_75689; ({ const Value t170682[] = {listed({listed({add(x_75698, Value(0.7)), Value(1.75)}), listed({add(x_75698, Value(3.9)), Value(1.75)}), listed({add(x_75698, Value(4.6)), Value(1.75), add(x_75698, Value(4.6)), Value(2.45)}), listed({add(x_75698, Value(4.6)), Value(4.05)}), listed({add(x_75698, Value(4.6)), Value(4.75), add(x_75698, Value(3.9)), Value(4.75)}), listed({add(x_75698, Value(0.7)), Value(4.75)}), listed({x_75698, Value(4.75), x_75698, Value(4.05)}), listed({x_75698, Value(2.45)}), listed({x_75698, Value(1.75), add(x_75698, Value(0.7)), Value(1.75)})}), TX(8514), Value(0.75)}; invoke(t170681, NM(245), SITE(113502), t170682, uint32_t(3)); }); });
(void)({ const Value t170683 = B12_75689; ({ const Value t170684[] = {listed({listed({add(x_75698, Value(0.5)), Value(2.2)}), listed({add(x_75698, Value(2.1)), Value(4.5)})}), G.WHITE19_2810, Value(0.1), Value(0.16)}; invoke(t170683, NM(48), SITE(113503), t170684, uint32_t(4)); }); });
(void)({ const Value t170685 = B12_75689; ({ const Value t170686[] = {listed({listed({add(x_75698, Value(1.0)), Value(2.1)}), listed({add(x_75698, Value(2.7)), Value(4.6)})}), G.WHITE19_2810, Value(0.22), Value(0.1)}; invoke(t170685, NM(48), SITE(113504), t170686, uint32_t(4)); }); });
{ double e_75703 = 0.0;
for (; (e_75703 < 9.0); (e_75703 = (e_75703 + 1.0))) {
{
(void)({ const Value t170688 = B12_75689; ({ const Value t170689[] = {({ Value t170690 = add(x_75698, Value(0.25)); add(t170690, Value((e_75703 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170688, NM(231), SITE(113505), t170689, uint32_t(4)); }); });
(void)({ const Value t170691 = B12_75689; ({ const Value t170692[] = {({ Value t170693 = add(x_75698, Value(0.25)); add(t170693, Value((e_75703 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170691, NM(231), SITE(113506), t170692, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170694[] = {B12_75689, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2825, undefined, t170694, uint32_t(4)); });
(void)({ const Value t170695[] = {B12_75689, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170695, uint32_t(2)); });
(void)({ sd_75692; undefined; });
return undefined;
}
// FAKE 91673
Value w12514(const Call& c) { (void)c;     Value c2_75794 = c[0]; Value w_75795 = c[1]; Value t170950 = c[2]; if (t170950.undef()) t170950 = Value(3.0); Value time_75796 = t170950; Value t170951 = c[3]; if (t170951.undef()) t170951 = Value(20.0); Value S37_75797 = t170951; Value t170952 = c[4]; if (t170952.undef()) t170952 = Value(0.0); Value X_75798 = t170952; Value t170953 = c[5]; if (t170953.undef()) t170953 = Value(1.0); Value z_75799 = t170953; 
return made(SHAPE(1876), {c2_75794, Value((num(S37_75797) * num(z_75799))), Value(0.0), Value(0.0), time_75796, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12515, "PX", 1, {X_75798, S37_75797}, 2)), Value(function(w12516, "PY", 1, {S37_75797}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12517, "F", 1, {}, 2)), Value(function(w12518, "css", 1, {}, 2)), Value(function(w12519, "mixc", 3, {}, 2)), ({ const Value t170954 = w_75795; truthy(t170954) ? t170954 : made(SHAPE(1870), {Value(function(w12520, "height", 0, {}, 2))}); }), made(SHAPE(1871), {Value(function(w12521, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// lockFolk 91699
Value w12524(const Call& c) { (void)c;     Value q2_75815 = c[0]; 
Value l_75816 = Value(array());
{ Box* i_75817 = box(Value(0.0));
for (bool t170968 = false;; t170968 = true) { if (t170968) { i_75817 = box(i_75817->v); (i_75817->v = Value((num(i_75817->v) + 1.0)));
 } if (!({ Value t170969 = i_75817->v; less(t170969, get(q2_75815, NM(1586), SITE(113626)), 0); })) break;
(void)({ const Value t170970 = f3292(q2_75815, num(i_75817->v)); ({ const Value t170971[] = {Value(function(w12525, "", 2, {l_75816, Value(reinterpret_cast<uint64_t>(i_75817), 0)}, 2))}; invoke(t170970, NM(21), SITE(113627), t170971, uint32_t(1)); }); });
} }
return l_75816;
}
// shop 92488
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_76217 = c[0]; Value i_76218 = c[1]; Value B12_76219 = c[2]; Value T4_76220 = c[3]; 
(void)({ const double t172287 = 1.0; set(get(K_76217, NM(128), SITE(114392)), NM(162), Value(t172287), SITE(114393)); t172287; });
Value P14_76221 = ({ const Value t172288[] = {K_76217, ({ const Value t172289 = B12_76219; ({ const Value t172290[] = {Value(0.0)}; invoke(t172289, NM(83), SITE(114394), t172290, uint32_t(1)); }); }), ({ const Value t172291 = B12_76219; ({ const Value t172292[] = {Value(0.0)}; invoke(t172291, NM(241), SITE(114395), t172292, uint32_t(1)); }); }), get(B12_76219, NM(235), SITE(114396)), get(T4_76220, NM(239), SITE(114397))}; call(G.pen5_2241, undefined, t172288, uint32_t(5)); }); Value mat5_76222 = Value(function(w12580, "mat5", 1, {K_76217, T4_76220}, 2));
(void)({ const Value t172293 = Value(function(w12581, "", 1, {T4_76220}, 2)); set(mat5_76222, NM(1631), t172293, SITE(114398)); t172293; });
(void)({ const Value t172294 = G.SHOP_2872; const Value t172295 = element(t172294, ({ const Value t172296[] = {i_76218}; call(G.kindOf5_2865, undefined, t172296, uint32_t(1)); })); ({ const Value t172297[] = {K_76217, i_76218, B12_76219, T4_76220, P14_76221, mat5_76222}; call(t172295, t172294, t172297, uint32_t(6)); }); });
return undefined;
}
// f3 93015
Value f12611(Value q2_76328, Value T4_76326) { 
return ({ const Value t172450 = T4_76326; ({ const Value t172451[] = {q2_76328}; invoke(t172450, NM(240), SITE(114513), t172451, uint32_t(1)); }); });
}
Value w12611(const Call& c) { (void)c; const Value T4_76326 = c.fn->held_()[0]; return Value(f12611(c[0], T4_76326)); }
// rocketgarden 93305
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_76525 = c[0]; Value i_76526 = c[1]; Value T4_76527 = c[2]; 
Value P14_76528 = ({ const Value t173006[] = {K_76525, i_76526, T4_76527}; call(G.begin2_2900, undefined, t173006, uint32_t(3)); }); Value mat5_76529 = ({ const Value t173007[] = {K_76525, T4_76527}; call(G.matOf_2917, undefined, t173007, uint32_t(2)); });
(void)({ const Value t173008 = P14_76528; ({ const Value t173009[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t173010[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_76529, undefined, t173010, uint32_t(1)); })}; invoke(t173008, NM(82), SITE(114824), t173009, uint32_t(5)); }); });
for (Walk t173011(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t173011.next();) { const Value t173012 = listOf(t173011.now()); Value x_76530 = element(t173012, 0.0); Value h4_76531 = element(t173012, 1.0); Value b_76532 = element(t173012, 2.0); Value f3_76533 = element(t173012, 3.0);
{
(void)f3357(K_76525, P14_76528, x_76530, h4_76531, mat5_76529, made(SHAPE(1891), {b_76532, f3_76533}));
(void)({ const Value t173013[] = {K_76525, P14_76528, x_76530, add(h4_76531, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_76530}; call(G.blinker_2918, undefined, t173013, uint32_t(7)); });
}
}
(void)({ const Value t173014 = P14_76528; ({ const Value t173015[] = {f3355(P14_76528, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t173014, NM(246), SITE(114825), t173015, uint32_t(3)); }); });
(void)({ const Value t173016 = P14_76528; ({ const Value t173017[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t173016, NM(246), SITE(114826), t173017, uint32_t(3)); }); });
if (less(get(get(K_76525, NM(171), SITE(114827)), NM(203), SITE(114828)), Value(0.02), 1)) {
for (Walk t173018(listed({Value((-30.0)), Value(30.0)})); t173018.next();) { Value x_76534 = t173018.now();
(void)({ const Value t173019[] = {K_76525, ({ const Value t173020 = P14_76528; ({ const Value t173021[] = {x_76534}; invoke(t173020, NM(83), SITE(114829), t173021, uint32_t(1)); }); }), ({ const Value t173022 = P14_76528; ({ const Value t173023[] = {Value(6.0)}; invoke(t173022, NM(241), SITE(114830), t173023, uint32_t(1)); }); }), Value((34.0 * num(get(P14_76528, NM(235), SITE(114831))))), G.WARM21_2889, Value((0.4 * num(get(get(K_76525, NM(171), SITE(114832)), NM(203), SITE(114833)))))}; call(G.glow2_2242, undefined, t173019, uint32_t(6)); });
}
}
return undefined;
}
// laid 93700
Value w12675(const Call& c) { (void)c;     Value f3_76742 = c[0]; 
return Value(function(w12676, "", 6, {f3_76742}, 2));
}
// nanohana 93958
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value d_76788 = c[0]; 
return ({ const Value t173590[] = {d_76788, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2957, undefined, t173590, uint32_t(5)); });
}
// go4 94235
Value f12743(double x_77067, double y_77068, double a2_77069, Value len2_77070, double w_77071, double n3_77072, Value m3_77064, Value rise_77062, Value wide4_77060, Value s2_77063) { Globals& G = *now_; 
double x12_77073 = (x_77067 + (std::sin(a2_77069) * num(len2_77070))); double y12_77074 = Jmin(1.0, (y_77068 + (std::cos(a2_77069) * num(len2_77070))));
(void)({ const Value t174078 = m3_77064; ({ const Value t174079[] = {({ const Value t174080[] = {Value(x_77067), Value(y_77068), Value(x12_77073), Value(y12_77074), Value(w_77071), Value((w_77071 * 0.6))}; call(G.stick3_2252, undefined, t174080, uint32_t(6)); })}; invoke(t174078, NM(2), SITE(115420), t174079, uint32_t(1)); }); });
if (truthy(n3_77072)) {
{ double i_77075 = 0.0;
for (; (i_77075 < ((n3_77072 > 2.0) ? 3.0 : 2.0)); (i_77075 = (i_77075 + 1.0))) {
(void)({ double t174086 = ({ double t174084 = (a2_77069 * num(rise_77062)); (t174084 + ({ double t174083 = ((i_77075 - ((n3_77072 > 2.0) ? 1.0 : 0.5)) * num(wide4_77060)); (t174083 * (0.8 + (0.5 * num(({ const Value t174082[] = {s2_77063, Value(((n3_77072 * 7.0) + i_77075)), lengthOf(m3_77064, SITE(115421))}; call(G.hash_226, undefined, t174082, uint32_t(3)); }))))); })); }); f12743(x12_77073, y12_77074, t174086, Value((num(len2_77070) * (0.64 + (0.14 * num(({ const Value t174085[] = {s2_77063, Value(i_77075), lengthOf(m3_77064, SITE(115422))}; call(G.hash_226, undefined, t174085, uint32_t(3)); })))))), (w_77071 * 0.56), (n3_77072 - 1.0), m3_77064, rise_77062, wide4_77060, s2_77063); });
} }
}
return undefined;
}
// solid2 97956
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K_78320 = c[0]; Value X_78321 = c[1]; 
Value w_78322 = get(K_78320, NM(119), SITE(116905)); Value R3_78323 = get(({ const Value t177075 = w_78322; ({ const Value t177076[] = {X_78321}; invoke(t177075, NM(53), SITE(116906), t177076, uint32_t(1)); }); }), NM(376), SITE(116907)); Value r_78324 = element(get(get(w_78322, NM(78), SITE(116908)), NM(392), SITE(116909)), R3_78323);
if (truthy(({ const Value t177078 = ({ const bool t177077 = !truthy(r_78324); t177077 ? Value(t177077) : get(r_78324, NM(414), SITE(116910)); }); truthy(t177078) ? t177078 : Value(less(get(r_78324, NM(401), SITE(116911)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78325 = (truthy(get(r_78324, NM(3077), SITE(116915))) ? Value(1.0) : ({ const Value t177079 = get(r_78324, NM(3076), SITE(116912)); !t177079.none() ? t177079 : Value((truthy(get(r_78324, NM(99), SITE(116914))) ? 0.22 : (truthy(get(r_78324, NM(898), SITE(116913))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177080[] = {get(w_78322, NM(106), SITE(116916)), Value(4801.0), Value(std::floor(((num(X_78321) / G.G9_3101) / 7.0)))}; call(G.hash_226, undefined, t177080, uint32_t(3)); }), p_78325, 0));
}
// diamond 98197
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K_78425 = c[0]; Value P14_78426 = c[1]; Value a2_78427 = c[2]; Value b_78428 = c[3]; Value r_78429 = c[4]; Value draw4_78430 = c[5]; 
(void)({ const Value t177264 = P14_78426; ({ const Value t177265[] = {listed({listed({Value((num(a2_78427) - num(r_78429))), b_78428}), listed({a2_78427, add(b_78428, r_78429)}), listed({add(a2_78427, r_78429), b_78428}), listed({a2_78427, Value((num(b_78428) - num(r_78429)))})}), ({ const Value t177267 = ({ const Value t177266[] = {K_78425}; call(G.near6_2238, undefined, t177266, uint32_t(1)); }); ({ const Value t177268[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177267, undefined, t177268, uint32_t(1)); }); })}; invoke(t177264, NM(245), SITE(117019), t177265, uint32_t(2)); }); });
(void)({ Value t177270; t177270 = ({ const Value t177271 = draw4_78430; if (t177271.none()) goto L177269; call(t177271, undefined, nullptr, uint32_t(0)); }); L177269: t177270; });
return undefined;
}
// deerpark 99034
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value K_79031 = c[0]; Value q2_79032 = c[1]; Value T4_79033 = c[2]; 
double n3_79034 = (3.0 + double(i32((num(({ const Value t179128 = T4_79033; ({ const Value t179129[] = {Value(1.0)}; invoke(t179128, NM(126), SITE(118096), t179129, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79037 = 0.0;
for (; (j_79037 < n3_79034); (j_79037 = (j_79037 + 1.0))) {
(void)({ const Value t179131 = K_79031; ({ const Value t179132[] = {TX(8689), ({ Value t179133 = get(q2_79032, NM(77), SITE(118097)); add(t179133, Value(((j_79037 - (n3_79034 / 2.0)) * 1.9))); }), Value(({ Value t179134 = get(q2_79032, NM(108), SITE(118098)); (num(t179134) - (0.4 * double(i32(j_79037) & i32(1.0)))); })), made(SHAPE(1923), {Value((truthy(double(i32(j_79037) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179135 = T4_79033; ({ const Value t179136[] = {Value((5.0 + j_79037))}; invoke(t179135, NM(126), SITE(118099), t179136, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8692), TX(8691), Value(((Jmod(j_79037, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179137 = (num(get(K_79031, NM(123), SITE(118100))) * 3.0); (t179137 + j_79037); }))})}; invoke(t179131, NM(946), SITE(118101), t179132, uint32_t(4)); }); });
} }
(void)({ const Value t179138 = K_79031; ({ const Value t179139[] = {add(add(get(q2_79032, NM(77), SITE(118102)), Value((n3_79034 * 0.95))), Value(0.6)), get(q2_79032, NM(108), SITE(118103)), ({ Obj* t179140 = object(3); copyInto(t179140, ({ const Value t179141 = K_79031; ({ const Value t179142[] = {get(q2_79032, NM(110), SITE(118104))}; invoke(t179141, NM(353), SITE(118105), t179142, uint32_t(1)); }); })); t179140->put(NM(113), TX(657)); t179140->put(NM(114), Value((-1.0))); Value{t179140}; })}; invoke(t179138, NM(125), SITE(118106), t179139, uint32_t(3)); }); });
Value P14_79035 = ({ const Value t179143[] = {K_79031, T4_79033}; call(G.at7_3111, undefined, t179143, uint32_t(2)); }); Value f3_79036 = ({ const Value t179144[] = {K_79031}; call(G.near6_2238, undefined, t179144, uint32_t(1)); });
(void)({ const Value t179145 = P14_79035; ({ const Value t179146[] = {Value((n3_79034 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179147[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79036, undefined, t179147, uint32_t(1)); })}; invoke(t179145, NM(82), SITE(118107), t179146, uint32_t(5)); }); });
(void)({ const Value t179148 = P14_79035; ({ const Value t179149[] = {TX(8693), Value((n3_79034 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179150[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79036, undefined, t179150, uint32_t(1)); })}; invoke(t179148, NM(37), SITE(118108), t179149, uint32_t(5)); }); });
(void)({ const Value t179151 = P14_79035; ({ const Value t179152[] = {listed({listed({listed({Value((n3_79034 + 1.5)), Value(0.0)}), listed({Value((n3_79034 + 1.5)), Value(0.8)})})}), ({ const Value t179153[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79036, undefined, t179153, uint32_t(1)); }), Value(1.0)}; invoke(t179151, NM(246), SITE(118109), t179152, uint32_t(3)); }); });
return undefined;
}
// B8 99433
Value w13091(const Call& c) { (void)c;     Value w_79266 = c[0]; Value d_79267 = c[1]; Value h4_79268 = c[2]; Value m3_79269 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_79266, d_79267, h4_79268}), m3_79269});
}
// z 99600
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value X_79275 = c[0]; 
return Value((equal(get(get(X_79275, NM(90), SITE(118432)), NM(91), SITE(118433)), TX(2207)) ? 60.0 : G.FZ_3018));
}
// function 100227
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value e_79414 = c[0]; 
return ({ const Value t179870 = ({ const Value t179868[] = {e_79414}; call(G.fair4_3154, undefined, t179868, uint32_t(1)); }); !truthy(t179870) ? t179870 : Value(!truthy(({ const Value t179869[] = {e_79414}; call(G.white_3156, undefined, t179869, uint32_t(1)); }))); });
}
// free 100677
Value w13187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79559 = c.fn->held_()[0];   
return ({ const Value t180271 = get(self, NM(312), SITE(118782)); ({ const Value t180272[] = {t_79559}; invoke(t180271, NM(928), SITE(118783), t180272, uint32_t(1)); }); });
}
// function 100887
Value w13202(const Call& c) { (void)c; Value self = c.self;    Value a2_79697 = c[0]; Value b_79698 = c[1]; 
Value out10_79699 = Value(array());
(void)({ const Value t180405 = self; ({ const Value t180406[] = {Value((num(add(a2_79697, b_79698)) / 2.0)), Value(function(w13203, "", 1, {a2_79697, b_79698, out10_79699}, 2)), Value(1100.0), Value(4.0)}; invoke(t180405, NM(1776), SITE(118910), t180406, uint32_t(4)); }); });
return out10_79699;
}
// function 100895
Value w13204(const Call& c) { (void)c; Value self = c.self;    Value a2_79702 = c[0]; Value b_79703 = c[1]; Value side7_79704 = c[2]; 
Box* out10_79705 = box(Value(array()));
(void)({ const Value t180410 = self; ({ const Value t180411[] = {Value((num(add(a2_79702, b_79703)) / 2.0)), Value(function(w13205, "", 1, {a2_79702, b_79703, side7_79704, Value(reinterpret_cast<uint64_t>(out10_79705), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180410, NM(1776), SITE(118915), t180411, uint32_t(4)); }); });
return out10_79705->v;
}
// build 104015
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81039 = c[0]; Value X_81040 = c[1]; Value near13_81041 = c[2]; Value s2_81042 = c[3]; 
Value n3_81043 = get(K_81039, NM(115), SITE(120224));
(void)({ const Value t182898 = K_81039; ({ const Value t182899[] = {add(X_81040, Value(12.0)), Value(1.0)}; invoke(t182898, NM(53), SITE(120225), t182899, uint32_t(2)); }); });
(void)({ const double t182900 = (0.3 + (0.7 * num(near13_81041))); set(K_81039, NM(524), Value(t182900), SITE(120226)); t182900; });
(void)({ const Value t182901 = K_81039; ({ const Value t182902[] = {X_81040, add(X_81040, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182901, NM(1689), SITE(120227), t182902, uint32_t(4)); }); });
(void)({ const double t182903 = 1.0; set(K_81039, NM(524), Value(t182903), SITE(120228)); t182903; });
if (((less(s2_81042, Value(0.0), 0) && (equal(n3_81043, Value(0.0)) || equal(n3_81043, Value(1.0)))) || (less(s2_81042, Value(0.0), 1) && equal(n3_81043, Value(1.0))))) {
{
(void)({ const Value t182904 = K_81039; ({ const Value t182905[] = {add(X_81040, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182904, NM(626), SITE(120229), t182905, uint32_t(5)); }); });
if (equal(n3_81043, Value(0.0))) {
(void)({ const Value t182906 = K_81039; ({ const Value t182907[] = {add(X_81040, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182906, NM(3113), SITE(120230), t182907, uint32_t(3)); }); });
}
}
} else {
{
Value x_81044 = X_81040;
if (equal(n3_81043, Value((less(s2_81042, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182908 = K_81039; ({ const Value t182909[] = {add(x_81044, Value(6.0)), Value(7.0)}; invoke(t182908, NM(53), SITE(120231), t182909, uint32_t(2)); }); });
for (Walk t182910(listed({Value(0.4), Value(5.0), Value(9.6)})); t182910.next();) { Value a2_81045 = t182910.now();
(void)({ const Value t182911 = K_81039; ({ const Value t182912[] = {add(x_81044, a2_81045), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3308, NM(209), SITE(120232))}; invoke(t182911, NM(460), SITE(120233), t182912, uint32_t(6)); }); });
}
(void)({ const Value t182913 = K_81039; ({ const Value t182914[] = {Value((num(x_81044) - 0.8)), add(x_81044, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182913, NM(418), SITE(120234), t182914, uint32_t(7)); }); });
(void)({ const Value t182915 = K_81039; ({ const Value t182916[] = {Value((num(x_81044) - 0.8)), add(x_81044, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182917[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3307, undefined, t182917, uint32_t(2)); })}; invoke(t182915, NM(418), SITE(120235), t182916, uint32_t(7)); }); });
(void)({ const Value t182918 = K_81039; ({ const Value t182919[] = {add(x_81044, Value(0.6)), add(x_81044, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182918, NM(82), SITE(120236), t182919, uint32_t(7)); }); });
(void)({ const Value t182920 = K_81039; ({ const Value t182921[] = {add(x_81044, Value(0.6)), add(x_81044, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182920, NM(341), SITE(120237), t182921, uint32_t(6)); }); });
{ double i_81046 = 0.0;
for (; (i_81046 < 6.0); (i_81046 = (i_81046 + 1.0))) {
{
(void)({ const Value t182923 = K_81039; ({ const Value t182924[] = {({ Value t182925 = add(x_81044, Value(1.2)); add(t182925, Value((i_81046 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3308, NM(1699), SITE(120238))}; invoke(t182923, NM(460), SITE(120239), t182924, uint32_t(6)); }); });
(void)({ const Value t182926 = K_81039; ({ const Value t182927[] = {({ Value t182928 = add(x_81044, Value(1.2)); add(t182928, Value((i_81046 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182926, NM(1659), SITE(120240), t182927, uint32_t(4)); }); });
}
} }
{ double i_81047 = 0.0;
for (; (i_81047 < 12.0); (i_81047 = (i_81047 + 1.0))) {
(void)({ const Value t182930 = K_81039; ({ const Value t182931[] = {({ Value t182932 = add(x_81044, Value(1.0)); add(t182932, Value((i_81047 * 0.7))); }), ({ Value t182933 = add(x_81044, Value(1.16)); add(t182933, Value((i_81047 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182934 = K_81039; ({ const Value t182935[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182934, NM(919), SITE(120241), t182935, uint32_t(1)); }); })}; invoke(t182930, NM(341), SITE(120242), t182931, uint32_t(6)); }); });
} }
(void)({ const Value t182936 = K_81039; ({ const Value t182937[] = {add(x_81044, Value(0.6)), add(x_81044, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3308, NM(621), SITE(120243))}; invoke(t182936, NM(341), SITE(120244), t182937, uint32_t(6)); }); });
(void)({ const Value t182938 = K_81039; ({ const Value t182939[] = {add(x_81044, Value(0.2)), add(x_81044, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3308, NM(257), SITE(120245)), Value(2.0)}; invoke(t182938, NM(341), SITE(120246), t182939, uint32_t(7)); }); });
(void)({ const Value t182940 = get(K_81039, NM(258), SITE(120247)); ({ const Value t182941[] = {made(SHAPE(1942), {add(x_81044, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182940, NM(2), SITE(120248), t182941, uint32_t(1)); }); });
(void)(x_81044 = add(x_81044, Value(13.0)));
}
}
if (equal(n3_81043, Value((less(s2_81042, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182942 = K_81039; ({ const Value t182943[] = {add(x_81044, Value(3.0)), Value(10.0)}; invoke(t182942, NM(53), SITE(120249), t182943, uint32_t(2)); }); });
for (Walk t182944(listed({Value(0.0), Value(2.6)})); t182944.next();) { Value a2_81048 = t182944.now();
for (Walk t182945(listed({Value(10.0), Value(12.4)})); t182945.next();) { Value d_81049 = t182945.now();
{
(void)({ const Value t182946 = K_81039; ({ const Value t182947[] = {Value((num(add(add(x_81044, Value(1.6)), a2_81048)) - 0.08)), Value(0.0), d_81049, ({ Value t182948 = add(x_81044, Value(1.8)); add(t182948, Value((num(a2_81048) * 0.8))); }), Value(2.6), d_81049, Value(0.1), get(G.C2_3308, NM(332), SITE(120250))}; invoke(t182946, NM(576), SITE(120251), t182947, uint32_t(8)); }); });
(void)({ const Value t182949 = K_81039; ({ const Value t182950[] = {add(add(x_81044, Value(1.7)), a2_81048), d_81049, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3308, NM(332), SITE(120252))}; invoke(t182949, NM(460), SITE(120253), t182950, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182951 = K_81039; ({ const Value t182952[] = {add(x_81044, Value(1.2)), add(x_81044, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3308, NM(332), SITE(120254))}; invoke(t182951, NM(82), SITE(120255), t182952, uint32_t(7)); }); });
(void)({ const Value t182953 = K_81039; ({ const Value t182954[] = {add(x_81044, Value(1.7)), add(x_81044, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182953, NM(82), SITE(120256), t182954, uint32_t(7)); }); });
(void)({ const Value t182955 = K_81039; ({ const Value t182956[] = {add(x_81044, Value(2.1)), add(x_81044, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3308, NM(266), SITE(120257))}; invoke(t182955, NM(341), SITE(120258), t182956, uint32_t(6)); }); });
(void)({ const Value t182957 = K_81039; ({ const Value t182958[] = {add(x_81044, Value(1.2)), add(x_81044, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182957, NM(418), SITE(120259), t182958, uint32_t(7)); }); });
(void)({ const Value t182959 = K_81039; ({ const Value t182960[] = {add(x_81044, Value(4.9)), Value(2.6), Value(9.6), add(x_81044, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3308, NM(332), SITE(120260))}; invoke(t182959, NM(576), SITE(120261), t182960, uint32_t(8)); }); });
(void)(x_81044 = add(x_81044, Value(9.0)));
}
}
while (({ Value t182961 = x_81044; less(t182961, add(X_81040, Value(24.0)), 0); })) {
{
Value q2_81050 = ({ const Value t182962 = K_81039; invoke(t182962, NM(126), SITE(120262), nullptr, uint32_t(0)); });
if (({ Value t182964 = ({ const Value t182963 = K_81039; invoke(t182963, NM(126), SITE(120263), nullptr, uint32_t(0)); }); less(t182964, Value((0.35 + (0.65 * num(near13_81041)))), 1); })) {
{
(void)(x_81044 = add(x_81044, Value(6.0)));
continue;
}
}
if (less(q2_81050, Value(0.3), 0)) {
{
(void)({ const Value t182965 = K_81039; ({ const Value t182966[] = {add(x_81044, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182967 = K_81039; invoke(t182967, NM(126), SITE(120264), nullptr, uint32_t(0)); }))))), ({ const Value t182968 = K_81039; ({ const Value t182969[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182968, NM(919), SITE(120265), t182969, uint32_t(1)); }); })}; invoke(t182965, NM(1693), SITE(120266), t182966, uint32_t(3)); }); });
(void)({ const Value t182970 = K_81039; ({ const Value t182971[] = {add(x_81044, Value(0.7)), Value(6.0)}; invoke(t182970, NM(3110), SITE(120267), t182971, uint32_t(2)); }); });
(void)({ const Value t182972 = K_81039; ({ const Value t182973[] = {add(x_81044, Value(2.0)), Value(6.0)}; invoke(t182972, NM(3110), SITE(120268), t182973, uint32_t(2)); }); });
(void)(x_81044 = add(x_81044, Value(3.6)));
}
} else {
if (less(q2_81050, Value(0.5), 0)) {
{
(void)({ const Value t182974 = K_81039; ({ const Value t182975[] = {x_81044, Value(8.0), ({ const Value t182976 = K_81039; ({ const Value t182977[] = {G.CARS2_3311}; invoke(t182976, NM(919), SITE(120269), t182977, uint32_t(1)); }); }), Value(3.0)}; invoke(t182974, NM(1698), SITE(120270), t182975, uint32_t(4)); }); });
(void)(x_81044 = add(x_81044, Value(6.0)));
}
} else {
if (less(q2_81050, Value(0.68), 0)) {
{
(void)({ const Value t182978 = K_81039; ({ const Value t182979[] = {x_81044, Value(5.4), ({ const Value t182980 = K_81039; ({ const Value t182981[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182980, NM(919), SITE(120271), t182981, uint32_t(1)); }); })}; invoke(t182978, NM(1690), SITE(120272), t182979, uint32_t(3)); }); });
(void)(x_81044 = add(x_81044, Value(7.0)));
}
} else {
if (less(q2_81050, Value(0.84), 0)) {
{
(void)({ const Value t182982 = K_81039; ({ const Value t182983[] = {x_81044, Value(9.0), ({ const Value t182984 = K_81039; ({ const Value t182985[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182984, NM(919), SITE(120273), t182985, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182982, NM(1694), SITE(120274), t182983, uint32_t(5)); }); });
(void)({ const Value t182986 = K_81039; ({ const Value t182987[] = {x_81044, Value(9.0)}; invoke(t182986, NM(53), SITE(120275), t182987, uint32_t(2)); }); });
(void)({ const Value t182988 = K_81039; ({ const Value t182989[] = {add(x_81044, Value(0.4)), add(x_81044, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182988, NM(82), SITE(120276), t182989, uint32_t(7)); }); });
(void)(x_81044 = add(x_81044, Value(6.0)));
}
} else {
{
(void)({ const Value t182990 = K_81039; ({ const Value t182991[] = {x_81044, Value(6.0), Value(3.4), ({ const Value t182992 = K_81039; ({ const Value t182993[] = {G.TENTS_3309}; invoke(t182992, NM(919), SITE(120277), t182993, uint32_t(1)); }); })}; invoke(t182990, NM(1695), SITE(120278), t182991, uint32_t(4)); }); });
(void)({ const Value t182994 = K_81039; ({ const Value t182995[] = {add(x_81044, Value(0.8)), Value(7.0)}; invoke(t182994, NM(3110), SITE(120279), t182995, uint32_t(2)); }); });
(void)({ const Value t182996 = K_81039; ({ const Value t182997[] = {add(x_81044, Value(1.9)), Value(7.0)}; invoke(t182996, NM(3110), SITE(120280), t182997, uint32_t(2)); }); });
(void)(x_81044 = add(x_81044, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81051 = 0.0;
for (; (i_81051 < 2.0); (i_81051 = (i_81051 + 1.0))) {
if (less(({ const Value t182999 = K_81039; invoke(t182999, NM(126), SITE(120281), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t183000 = K_81039; ({ const Value t183001[] = {({ Value t183003 = add(X_81040, Value(4.0)); add(t183003, Value((22.0 * num(({ const Value t183002 = K_81039; invoke(t183002, NM(126), SITE(120282), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t183004 = K_81039; invoke(t183004, NM(126), SITE(120283), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t183005 = K_81039; invoke(t183005, NM(126), SITE(120284), nullptr, uint32_t(0)); })))))}; invoke(t183000, NM(3114), SITE(120285), t183001, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81043), 2.0) == 0.0)) {
(void)({ const Value t183006 = K_81039; ({ const Value t183007[] = {Value((num(X_81040) - 2.5)), Value(1.4), Value(9.0)}; invoke(t183006, NM(894), SITE(120286), t183007, uint32_t(3)); }); });
}
return undefined;
}
// one8 104674
Value f13452(double a2_81220, double l_81221, double w_81222) { 
double s2_81223 = std::sin(a2_81220); double c2_81224 = std::cos(a2_81220);
return ({ const Value t183705 = listed({listed({Value((-0.16)), Value((-w_81222))}), listed({Value((-0.16)), Value(w_81222)}), listed({Value(l_81221), Value((w_81222 * 0.6))}), listed({Value(l_81221), Value(((-w_81222) * 0.6))})}); ({ const Value t183706[] = {Value(function(w13453, "", 1, {Value(s2_81223), Value(c2_81224)}, 2))}; invoke(t183705, NM(16), SITE(120643), t183706, uint32_t(1)); }); });
}
// add10 105685
Value f13512(Value d_81481, double i_81482, Value q2_81483, Value h4_81484, Value col_81485, double sway2_81486, Value w_81437, Value s2_81458, Value side7_81456, Value all6_81447, Value bay4_81472, Value cut3_81471, Value sc_81431, Value out10_81432, Box* p_81470) { Globals& G = *now_; if (missing(sway2_81486)) sway2_81486 = 1.0; 
if (!truthy(q2_81483)) {
return undefined;
}
Value e_81487 = f13511(d_81481, (num(({ const Value t184260[] = {get(w_81437, NM(106), SITE(121042)), Value((6100.0 + i_81482)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184260, uint32_t(4)); })) - 0.5), bay4_81472, cut3_81471, side7_81456, sc_81431, s2_81458, out10_81432, p_81470);
if (truthy(e_81487)) {
(void)({ const Value t184261 = all6_81447; ({ const Value t184262[] = {listed({s2_81458, d_81481, e_81487, q2_81483, h4_81484, col_81485, Value(sway2_81486), Value(less(({ const Value t184263[] = {get(w_81437, NM(106), SITE(121043)), Value((6120.0 + i_81482)), s2_81458}; call(G.hash_226, undefined, t184263, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184261, NM(2), SITE(121044), t184262, uint32_t(1)); }); });
}
return undefined;
}
// function 106182
Value w13613(const Call& c) { (void)c;     Value f3_82034 = c[0]; 
return Value((-num(get(f3_82034, NM(1665), SITE(121538)))));
}
// function 106230
Value w13625(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_82020 = c.fn->held_()[0]; const Value S110_82021 = c.fn->held_()[1]; const Value F6_82013 = c.fn->held_()[2]; const Value r0_82028 = c.fn->held_()[3]; const Value L3_82012 = c.fn->held_()[4]; const Value pt_82014 = c.fn->held_()[5]; const double l0_82027 = num(c.fn->held_()[6]); const double H6_82024 = num(c.fn->held_()[7]); const Value fine_82018 = c.fn->held_()[8]; const Value sc_82011 = c.fn->held_()[9]; const Value at14_82029 = c.fn->held_()[10]; const bool glass3_82026 = truthy(c.fn->held_()[11]); const Value q2_82010 = c.fn->held_()[12];  Value g_82077 = c[0]; Value n3_82078 = c[1]; 
if ((less(g_82077, S03_82020, 0) || less(g_82077, S110_82021, 3))) {
return undefined;
}
Value f3_82079 = ({ const Value t185115[] = {Value((num(g_82077) - 0.6))}; call(F6_82013, undefined, t185115, uint32_t(1)); }); Value e_82080 = ({ const Value t185116[] = {add(g_82077, Value(0.6))}; call(F6_82013, undefined, t185116, uint32_t(1)); }); double jl_82081 = (-7.7); Value jr_82082 = add(get(f3_82079, NM(1678), SITE(121547)), Value(0.7)); double G16_82083 = 5.6; Value c2_82084 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82085 = f13611(f3_82079);
for (Walk t185117(listed({listed({f3_82079, Value(1.0)}), listed({e_82080, Value(0.94)})})); t185117.next();) { const Value t185118 = listOf(t185117.now()); Value p_82087 = element(t185118, 0.0); Value s2_82088 = element(t185118, 1.0);
{

(void)f13626(Value(l0_82027), Value(jl_82081), 0.0, H6_82024, c2_82084, L3_82012, pt_82014, p_82087, s2_82088);
(void)f13626(jr_82082, rr2_82085, 0.0, H6_82024, c2_82084, L3_82012, pt_82014, p_82087, s2_82088);
(void)f13626(Value(jl_82081), jr_82082, G16_82083, H6_82024, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_82012, pt_82014, p_82087, s2_82088);
}
}
for (Walk t185119(listed({listed({Value(jl_82081), Value(0.0), Value(jl_82081), Value(G16_82083), Value(0.7)}), listed({jr_82082, Value(0.0), jr_82082, Value(G16_82083), Value(0.62)}), listed({Value(jl_82081), Value(G16_82083), jr_82082, Value(G16_82083), Value(0.42)})})); t185119.next();) { const Value t185120 = listOf(t185119.now()); Value x02_82095 = element(t185120, 0.0); Value y02_82096 = element(t185120, 1.0); Value x12_82097 = element(t185120, 2.0); Value y12_82098 = element(t185120, 3.0); Value s2_82099 = element(t185120, 4.0);
(void)({ const Value t185121 = L3_82012; ({ const Value t185122[] = {({ const Value t185123[] = {f3_82079, x02_82095, y02_82096}; call(pt_82014, undefined, t185123, uint32_t(3)); }), ({ const Value t185124[] = {e_82080, x02_82095, y02_82096}; call(pt_82014, undefined, t185124, uint32_t(3)); }), ({ const Value t185125[] = {e_82080, x12_82097, y12_82098}; call(pt_82014, undefined, t185125, uint32_t(3)); }), ({ const Value t185126[] = {f3_82079, x12_82097, y12_82098}; call(pt_82014, undefined, t185126, uint32_t(3)); }), ({ const Value t185127[] = {c2_82084, s2_82099}; call(G.dim7_3384, undefined, t185127, uint32_t(2)); }), Value(18.0)}; invoke(t185121, NM(1626), SITE(121548), t185122, uint32_t(6)); }); });
}

(void)f13627((-0.9), 0.9, jl_82081, jr_82082, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_82013, g_82077, L3_82012, pt_82014);
(void)f13627((-0.33), 0.33, jl_82081, jr_82082, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_82013, g_82077, L3_82012, pt_82014);
if (truthy(fine_82018)) {
{
{ double x_82108 = jl_82081;
for (; ({ double t185129 = x_82108; (t185129 < (num(jr_82082) - 0.3)); }); (void)(x_82108 = (x_82108 + 1.2))) {
{
(void)({ double t185130 = x_82108; double t185131 = Jmin(num(jr_82082), (x_82108 + 0.6)); f13627((-0.9), (-0.5), t185130, Value(t185131), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82013, g_82077, L3_82012, pt_82014); });
(void)({ double t185132 = Jmin(num(jr_82082), (x_82108 + 0.6)); double t185133 = Jmin(num(jr_82082), (x_82108 + 1.2)); f13627(0.5, 0.9, t185132, Value(t185133), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82013, g_82077, L3_82012, pt_82014); });
}
} }
}
}
(void)({ const Value t185134 = sc_82011; ({ const Value t185135[] = {L3_82012, ({ const Value t185136[] = {Value((num(g_82077) - 0.98))}; call(F6_82013, undefined, t185136, uint32_t(1)); }), at14_82029, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185134, NM(882), SITE(121549), t185135, uint32_t(10)); }); });
(void)({ const Value t185137 = sc_82011; ({ const Value t185138[] = {L3_82012, ({ const Value t185139[] = {Value((num(g_82077) - 0.9))}; call(F6_82013, undefined, t185139, uint32_t(1)); }), at14_82029, Value((num(jr_82082) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185137, NM(882), SITE(121550), t185138, uint32_t(10)); }); });
if (glass3_82026) {
{
double h1_82109 = 9.9; double lo_82110 = (-8.85); Value ro_82111 = add(get(f3_82079, NM(1678), SITE(121551)), Value(1.85)); Value p_82112 = ({ const Value t185140[] = {Value((num(g_82077) - 1.5))}; call(F6_82013, undefined, t185140, uint32_t(1)); }); Value r_82113 = ({ const Value t185141[] = {add(g_82077, Value(1.5))}; call(F6_82013, undefined, t185141, uint32_t(1)); }); Value W8_82114 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185142(listed({p_82112, r_82113})); t185142.next();) { Value m3_82119 = t185142.now();
{
(void)({ Value t185143 = listed({m3_82119, Value(lo_82110), Value(7.6)}); f13628(t185143, listed({m3_82119, ro_82111}), W8_82114, L3_82012, pt_82014, h1_82109); });
(void)({ const Value t185144 = L3_82012; ({ const Value t185145[] = {({ const Value t185146[] = {m3_82119, Value(lo_82110), Value((-1.6))}; call(pt_82014, undefined, t185146, uint32_t(3)); }), ({ const Value t185147[] = {m3_82119, Value((lo_82110 + 0.32)), Value((-1.6))}; call(pt_82014, undefined, t185147, uint32_t(3)); }), ({ const Value t185148[] = {m3_82119, Value((lo_82110 + 0.32)), Value(7.7)}; call(pt_82014, undefined, t185148, uint32_t(3)); }), ({ const Value t185149[] = {m3_82119, Value(lo_82110), Value(7.7)}; call(pt_82014, undefined, t185149, uint32_t(3)); }), W8_82114, Value(3.0)}; invoke(t185144, NM(1626), SITE(121552), t185145, uint32_t(6)); }); });
(void)({ const Value t185150 = L3_82012; ({ const Value t185151[] = {({ const Value t185152[] = {m3_82119, Value((num(ro_82111) - 0.32)), Value((-1.6))}; call(pt_82014, undefined, t185152, uint32_t(3)); }), ({ const Value t185153[] = {m3_82119, ro_82111, Value((-1.6))}; call(pt_82014, undefined, t185153, uint32_t(3)); }), ({ const Value t185154[] = {m3_82119, ro_82111, Value(7.7)}; call(pt_82014, undefined, t185154, uint32_t(3)); }), ({ const Value t185155[] = {m3_82119, Value((num(ro_82111) - 0.32)), Value(7.7)}; call(pt_82014, undefined, t185155, uint32_t(3)); }), W8_82114, Value(3.0)}; invoke(t185150, NM(1626), SITE(121553), t185151, uint32_t(6)); }); });
}
}
(void)({ Value t185157 = listed({p_82112, Value(lo_82110), Value((-1.6))}); Value t185158 = listed({r_82113, Value(lo_82110)}); f13628(t185157, t185158, ({ const Value t185156[] = {W8_82114, Value(0.84)}; call(G.dim7_3384, undefined, t185156, uint32_t(2)); }), L3_82012, pt_82014, h1_82109); });
(void)({ Value t185160 = listed({p_82112, ro_82111, Value((-1.6))}); Value t185161 = listed({r_82113, ro_82111}); f13628(t185160, t185161, ({ const Value t185159[] = {W8_82114, Value(0.74)}; call(G.dim7_3384, undefined, t185159, uint32_t(2)); }), L3_82012, pt_82014, h1_82109); });
(void)({ const Value t185162 = L3_82012; ({ const Value t185163[] = {({ const Value t185164[] = {p_82112, Value(lo_82110), Value(h1_82109)}; call(pt_82014, undefined, t185164, uint32_t(3)); }), ({ const Value t185165[] = {p_82112, ro_82111, Value(h1_82109)}; call(pt_82014, undefined, t185165, uint32_t(3)); }), ({ const Value t185166[] = {r_82113, ro_82111, Value(h1_82109)}; call(pt_82014, undefined, t185166, uint32_t(3)); }), ({ const Value t185167[] = {r_82113, Value(lo_82110), Value(h1_82109)}; call(pt_82014, undefined, t185167, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185162, NM(1626), SITE(121554), t185163, uint32_t(6)); }); });
for (Walk t185168(listed({p_82112, r_82113})); t185168.next();) { Value m3_82120 = t185168.now();
{
Value m22_82121 = ({ const Value t185169[] = {({ Value t185170 = get(m3_82120, NM(77), SITE(121555)); add(t185170, Value((equal(m3_82120, p_82112) ? (-0.03) : 0.03))); })}; call(F6_82013, undefined, t185169, uint32_t(1)); });
(void)({ const Value t185171 = L3_82012; ({ const Value t185172[] = {({ const Value t185173[] = {m22_82121, Value(lo_82110), Value(7.95)}; call(pt_82014, undefined, t185173, uint32_t(3)); }), ({ const Value t185174[] = {m22_82121, ro_82111, Value(7.95)}; call(pt_82014, undefined, t185174, uint32_t(3)); }), ({ const Value t185175[] = {m22_82121, ro_82111, Value(8.25)}; call(pt_82014, undefined, t185175, uint32_t(3)); }), ({ const Value t185176[] = {m22_82121, Value(lo_82110), Value(8.25)}; call(pt_82014, undefined, t185176, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185171, NM(1626), SITE(121556), t185172, uint32_t(6)); }); });
}
}
if ((({ Value t185177 = get(q2_82010, NM(84), SITE(121557)); equal(t185177, Value((truthy(n3_82078) ? (-1.0) : 1.0))); }) && (equal(n3_82078, Value(0.0)) || equal(n3_82078, Value((num(lengthOf(get(q2_82010, NM(1585), SITE(121558)), SITE(121559))) - 1.0)))))) {
{
Value s2_82122 = (truthy(n3_82078) ? r_82113 : p_82112);
(void)({ const Value t185178 = sc_82011; ({ const Value t185179[] = {L3_82012, s2_82122, at14_82029, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82109), Value(3.0)}; invoke(t185178, NM(882), SITE(121560), t185179, uint32_t(10)); }); });
(void)({ const Value t185180 = sc_82011; ({ const Value t185181[] = {L3_82012, s2_82122, at14_82029, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82109), Value(3.0)}; invoke(t185180, NM(882), SITE(121561), t185181, uint32_t(10)); }); });
(void)({ const Value t185182 = L3_82012; ({ const Value t185183[] = {({ const Value t185184[] = {s2_82122, Value((-5.8)), Value(10.2)}; call(pt_82014, undefined, t185184, uint32_t(3)); }), ({ const Value t185185[] = {s2_82122, Value(0.6), Value(10.2)}; call(pt_82014, undefined, t185185, uint32_t(3)); }), ({ const Value t185186[] = {s2_82122, Value(0.6), Value(11.25)}; call(pt_82014, undefined, t185186, uint32_t(3)); }), ({ const Value t185187[] = {s2_82122, Value((-5.8)), Value(11.25)}; call(pt_82014, undefined, t185187, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185182, NM(1626), SITE(121562), t185183, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// mine5 106299
bool f13643(Value X_82191, Value S03_82133, Value S110_82134) { 
return (less(X_82191, S03_82133, 3) && less(X_82191, S110_82134, 0));
}
// at14 106299
Value f13644(double i_82192, double j_82193, double nu_82140, Value pts3_82151, double nv_82141, Value d_82124, Value F6_82127, Value pt_82128, Value G16_82139, Value out10_82132) { 
double n3_82194 = ((Jmod(i_82192, nu_82140) * 10.0) + j_82193);
Value p_82195 = ({ const Value t185317 = pts3_82151; ({ const Value t185318[] = {Value(n3_82194)}; invoke(t185317, NM(176), SITE(121640), t185318, uint32_t(1)); }); });
if (!truthy(p_82195)) {
(void)({ const Value t185319 = pts3_82151; ({ const Value t185320[] = {Value(n3_82194), (p_82195 = f13637(Jmod(i_82192, nu_82140), j_82193, nu_82140, nv_82141, d_82124, F6_82127, pt_82128, G16_82139, out10_82132))}; invoke(t185319, NM(179), SITE(121641), t185320, uint32_t(2)); }); });
}
return p_82195;
}
// ground 106400
Value w13664(const Call& c) { (void)c;   const Value g_82325 = c.fn->held_()[0];   
return Value((num(g_82325) - 0.6));
}
// pools 106513
Value w13723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82521 = c[0]; Value h4_82522 = c[1]; Value Q2_82523 = c[2]; Value l_82524 = c[3]; const Value t185684 = c[4]; needObject(t185684); Value z_82525 = get(t185684, NM(108), SITE(121902)); Value a2_82526 = c[5]; Value b_82527 = c[6]; 
double G16_82528 = 90.0; const Value t185685 = k_82521; needObject(t185685); Value L3_82529 = get(t185685, NM(171), SITE(121903)); Value F6_82530 = get(t185685, NM(283), SITE(121904)); Value pt_82531 = get(t185685, NM(3137), SITE(121905)); Value x02_82532 = (less(get(Q2_82523, NM(84), SITE(121908)), Value(0.0), 0) ? a2_82526 : Value((num(({ Value t185686 = get(h4_82522, NM(95), SITE(121906)); add(t185686, get(h4_82522, NM(96), SITE(121907))); })) - num(b_82527)))); Value x12_82533 = (less(get(Q2_82523, NM(84), SITE(121911)), Value(0.0), 0) ? b_82527 : Value((num(({ Value t185687 = get(h4_82522, NM(95), SITE(121909)); add(t185687, get(h4_82522, NM(96), SITE(121910))); })) - num(a2_82526))));
{ double i_82534 = std::floor((num(x02_82532) / G16_82528));
for (; ({ double t185689 = i_82534; (t185689 <= std::ceil((num(x12_82533) / G16_82528))); }); (i_82534 = (i_82534 + 1.0))) {
{
if (less(({ const Value t185690[] = {get(Q2_82523, NM(106), SITE(121912)), Value(7660.0), Value(i_82534)}; call(G.hash_226, undefined, t185690, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82535 = ((i_82534 + 0.5) * G16_82528); double wd_82536 = (16.0 + (12.0 * num(({ const Value t185691[] = {get(Q2_82523, NM(106), SITE(121913)), Value(7661.0), Value(i_82534)}; call(G.hash_226, undefined, t185691, uint32_t(3)); }))));
if ((((less(Value(X_82535), x02_82532, 0) || less(Value(X_82535), x12_82533, 3)) || less(Value((X_82535 - wd_82536)), ({ const Value t185692 = Q2_82523; ({ const Value t185693[] = {z_82525}; invoke(t185692, NM(95), SITE(121914), t185693, uint32_t(1)); }); }), 0)) || less(Value((X_82535 + wd_82536)), ({ const Value t185694 = Q2_82523; ({ const Value t185695[] = {z_82525}; invoke(t185694, NM(96), SITE(121915), t185695, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82537 = ({ Value t185696 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185696, Jmod(std::fabs(i_82534), 3.0)); }); Value s2_82538 = ({ const Value t185697 = Q2_82523; ({ const Value t185698[] = {Value(X_82535)}; invoke(t185697, NM(77), SITE(121916), t185698, uint32_t(1)); }); }); Value f3_82539 = ({ const Value t185699[] = {s2_82538}; call(F6_82530, undefined, t185699, uint32_t(1)); }); Value o_82540 = ({ const Value t185700 = self; ({ const Value t185701[] = {get(Q2_82523, NM(84), SITE(121917)), f3_82539, z_82525}; invoke(t185700, NM(394), SITE(121918), t185701, uint32_t(3)); }); }); Value c2_82542 = f13724(Value(0.0), 0.0, (-0.22), pt_82531, f3_82539, o_82540);
{ double e_82548 = 0.0;
for (; (e_82548 < 18.0); (e_82548 = (e_82548 + 1.0))) {
{
double p_82549 = ((e_82548 / 18.0) * 6.2832); double q2_82550 = (((e_82548 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185703 = L3_82529; ({ const Value t185704[] = {c2_82542, f13724(Value(p_82549), wd_82536, (-0.22), pt_82531, f3_82539, o_82540), f13724(Value(q2_82550), wd_82536, (-0.22), pt_82531, f3_82539, o_82540), c2_82542, ({ const Value t185705[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82537, Value(0.42)}; call(G.mixc9_3383, undefined, t185705, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185706[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82537, Value(0.3)}; call(G.mixc9_3383, undefined, t185706, uint32_t(3)); })}; invoke(t185703, NM(1626), SITE(121919), t185704, uint32_t(11)); }); });
(void)({ const Value t185707 = L3_82529; ({ const Value t185708[] = {f13724(Value(p_82549), wd_82536, (-0.2), pt_82531, f3_82539, o_82540), f13724(Value(q2_82550), wd_82536, (-0.2), pt_82531, f3_82539, o_82540), f13724(Value(q2_82550), (wd_82536 + 0.8), (-0.1), pt_82531, f3_82539, o_82540), f13724(Value(p_82549), (wd_82536 + 0.8), (-0.1), pt_82531, f3_82539, o_82540), ({ const Value t185709[] = {col_82537, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3383, undefined, t185709, uint32_t(3)); }), Value(2.0)}; invoke(t185707, NM(1626), SITE(121920), t185708, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(857), SITE(121921)))) {
for (Walk t185710(listed({Value(0.0), Value(1.57)})); t185710.next();) { Value e_82551 = t185710.now();
(void)({ const Value t185711 = self; ({ const Value t185712[] = {f13724(e_82551, wd_82536, 0.0, pt_82531, f3_82539, o_82540), f13724(add(e_82551, Value(3.1416)), wd_82536, 0.0, pt_82531, f3_82539, o_82540), f13724(add(e_82551, Value(3.1416)), (wd_82536 * 0.8), 9.0, pt_82531, f3_82539, o_82540), f13724(e_82551, (wd_82536 * 0.8), 9.0, pt_82531, f3_82539, o_82540), col_82537, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185711, NM(836), SITE(121922), t185712, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// darkAt 106625
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82667 = c[0]; 
Box* d_82668 = box(Value(0.0));
(void)({ const Value t185861 = get(self, NM(121), SITE(122040)); ({ const Value t185862[] = {s2_82667, Value(function(w13744, "", 1, {Value(reinterpret_cast<uint64_t>(d_82668), 0)}, 2))}; invoke(t185861, NM(1776), SITE(122041), t185862, uint32_t(2)); }); });
return d_82668->v;
}
// far 106669
Value w13748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82681 = c[0]; 
Value a2_82682 = ({ const Value t185900 = get(get(self, NM(554), SITE(122083)), NM(95), SITE(122084)); !t185900.none() ? t185900 : get(get(self, NM(554), SITE(122085)), NM(77), SITE(122086)); }); Value b_82683 = ({ const Value t185901 = get(get(self, NM(554), SITE(122087)), NM(96), SITE(122088)); !t185901.none() ? t185901 : get(get(self, NM(554), SITE(122089)), NM(75), SITE(122090)); });
return Value((less(s2_82681, a2_82682, 0) ? (num(a2_82682) - num(s2_82681)) : (less(s2_82681, b_82683, 1) ? (num(s2_82681) - num(b_82683)) : 0.0)));
}
// function 106682
Value w13751(const Call& c) { (void)c;     Value d_82686 = c[0]; 
return Value(!equal(get(d_82686, NM(262), SITE(122121)), Value(false)));
}
// here3 106941
bool f13788(Value s2_82899, double a2_82869, double b_82870) { 
return (less(s2_82899, Value(a2_82869), 3) && less(s2_82899, Value(b_82870), 0));
}
// aside2 108662
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83150 = c[0]; 
double a2_83152 = ((f13881(1.0, n3_83150) * 2.0) - 1.0);
return listed({Value((a2_83152 * 0.75)), Value(((a2_83152 * 1.2) + (((f13881(2.0, n3_83150) * 2.0) - 1.0) * 1.6))), Value(({ double t186662 = f13881(3.0, n3_83150); (t186662 * G.TAU56_3462); }))});
}
// tend 112311
Value w14242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85145 = c[0]; Value tex2_85146 = c[1]; Value all6_85147 = c[2]; 
Value q2_85148 = get(self, NM(1631), SITE(126890));
if (!truthy(q2_85148)) {
return undefined;
}
(void)({ const Value t190928 = tex2_85146; set(self, NM(1321), t190928, SITE(126891)); t190928; });
Value A3_85149 = ({ const Value t190929 = tex2_85146; ({ const Value t190930[] = {get(q2_85148, NM(49), SITE(126892))}; invoke(t190929, NM(176), SITE(126893), t190930, uint32_t(1)); }); }); Value g_85150 = get(gl_85145, NM(236), SITE(126894));
if (!truthy(A3_85149)) {
return undefined;
}
if (!truthy(get(self, NM(1380), SITE(126895)))) {
{
(void)({ const Value t190932 = self; Value t190931 = get(t190932, NM(1677), SITE(126896)); if (!truthy(t190931)) { t190931 = Value(array()); set(t190932, NM(1677), t190931, SITE(126897)); } t190931; });
Value i_85152 = ({ const Value t190933 = get(self, NM(1677), SITE(126898)); ({ const Value t190934[] = {Value(function(w14243, "", 1, {self}, 2))}; invoke(t190933, NM(500), SITE(126899), t190934, uint32_t(1)); }); });
Value t_85153 = (less(i_85152, Value(0.0), 0) ? null : element(get(self, NM(1677), SITE(126900)), i_85152));
if (((!truthy(t_85153) || ({ Value t190935 = get(t_85153, NM(4), SITE(126901)); !equal(t190935, get(A3_85149, NM(4), SITE(126902))); })) || ({ Value t190936 = get(t_85153, NM(182), SITE(126903)); !equal(t190936, get(A3_85149, NM(182), SITE(126904))); }))) {
{
if (truthy(t_85153)) {
{
(void)({ const Value t190937 = gl_85145; ({ const Value t190938[] = {t_85153}; invoke(t190937, NM(928), SITE(126905), t190938, uint32_t(1)); }); });
(void)({ const Value t190939 = get(self, NM(1677), SITE(126906)); ({ const Value t190940[] = {i_85152, Value(1.0)}; invoke(t190939, NM(318), SITE(126907), t190940, uint32_t(2)); }); });
}
}
(void)({ const Value t190941 = get(self, NM(1677), SITE(126908)); ({ const Value t190942[] = {(t_85153 = ({ const Value t190943 = gl_85145; ({ const Value t190944[] = {get(A3_85149, NM(4), SITE(126909)), get(A3_85149, NM(182), SITE(126910))}; invoke(t190943, NM(1498), SITE(126911), t190944, uint32_t(2)); }); }))}; invoke(t190941, NM(2), SITE(126912), t190942, uint32_t(1)); }); });
}
}
(void)({ const Value t190945 = t_85153; set(q2_85148, NM(122), t190945, SITE(126913)); t190945; });
}
}
Value n3_85151 = (truthy(({ const Value t190946 = all6_85147; truthy(t190946) ? t190946 : Value(!truthy(element(get(self, NM(135), SITE(126915)), 0.0))); })) ? get(A3_85149, NM(182), SITE(126914)) : Value(128.0));
(void)({ const Value t190947 = g_85150; ({ const Value t190948[] = {get(g_85150, NM(3217), SITE(126916)), get(get(q2_85148, NM(122), SITE(126917)), NM(181), SITE(126918))}; invoke(t190947, NM(3218), SITE(126919), t190948, uint32_t(2)); }); });
(void)({ const Value t190949 = g_85150; ({ const Value t190950[] = {Value(0.0), Value(0.0), get(A3_85149, NM(4), SITE(126920)), get(A3_85149, NM(182), SITE(126921))}; invoke(t190949, NM(3219), SITE(126922), t190950, uint32_t(4)); }); });
(void)({ const Value t190951 = g_85150; ({ const Value t190952[] = {get(g_85150, NM(3220), SITE(126923))}; invoke(t190951, NM(1674), SITE(126924), t190952, uint32_t(1)); }); });
(void)({ const Value t190953 = g_85150; ({ const Value t190954[] = {Value(0.0), get(self, NM(1380), SITE(126925)), get(A3_85149, NM(4), SITE(126926)), n3_85151}; invoke(t190953, NM(3221), SITE(126927), t190954, uint32_t(4)); }); });
(void)({ const Value t190955 = g_85150; ({ const Value t190956[] = {get(g_85150, NM(1673), SITE(126928))}; invoke(t190955, NM(3222), SITE(126929), t190956, uint32_t(1)); }); });
(void)({ const Value t190957 = g_85150; ({ const Value t190958[] = {get(g_85150, NM(3223), SITE(126930))}; invoke(t190957, NM(3222), SITE(126931), t190958, uint32_t(1)); }); });
(void)({ const Value t190959 = gl_85145; ({ const Value t190960[] = {A3_85149, Value(0.0)}; invoke(t190959, NM(919), SITE(126932), t190960, uint32_t(2)); }); });
(void)({ const Value t190961 = gl_85145; ({ const Value t190962[] = {TX(2382), made(SHAPE(2044), {Value(0.0)})}; invoke(t190961, NM(599), SITE(126933), t190962, uint32_t(2)); }); });
(void)({ const Value t190963 = g_85150; ({ const Value t190964[] = {get(get(gl_85145, NM(1626), SITE(126934)), NM(167), SITE(126935))}; invoke(t190963, NM(3224), SITE(126936), t190964, uint32_t(1)); }); });
(void)({ const Value t190965 = g_85150; ({ const Value t190966[] = {get(g_85150, NM(3225), SITE(126937)), Value(0.0), Value(4.0)}; invoke(t190965, NM(3226), SITE(126938), t190966, uint32_t(3)); }); });
(void)({ const Value t190967 = g_85150; ({ const Value t190968[] = {get(g_85150, NM(3220), SITE(126939))}; invoke(t190967, NM(3222), SITE(126940), t190968, uint32_t(1)); }); });
(void)({ const Value t190969 = g_85150; ({ const Value t190970[] = {get(g_85150, NM(3217), SITE(126941)), null}; invoke(t190969, NM(3218), SITE(126942), t190970, uint32_t(2)); }); });
(void)({ const Value t190971 = g_85150; ({ const Value t190972[] = {null}; invoke(t190971, NM(3224), SITE(126943), t190972, uint32_t(1)); }); });
(void)({ const Value t190973 = self; const Value t190975 = get(t190973, NM(1380), SITE(126944)); const Value t190976 = add(t190975, n3_85151); set(t190973, NM(1380), t190976, SITE(126945)); t190976; });
if (({ Value t190977 = get(self, NM(1380), SITE(126946)); less(t190977, get(A3_85149, NM(182), SITE(126947)), 3); })) {
{
(void)({ const Value t190978 = null; set(self, NM(1631), t190978, SITE(126948)); t190978; });
(void)({ const Value t190979 = self; ({ const Value t190980[] = {q2_85148}; invoke(t190979, NM(1034), SITE(126949), t190980, uint32_t(1)); }); });
}
}
return undefined;
}
// I 113892
Value w14312(const Call& c) { (void)c;     Value a2_85439 = c[0]; Value b_85440 = c[1]; Value t_85441 = c[2]; 
return add(a2_85439, Value(((num(b_85440) - num(a2_85439)) * num(t_85441))));
}
// back 114304
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85569 = c[0]; 
(void)({ const Value t191941[] = {P14_85569, TX(8843)}; call(G.line5_3651, undefined, t191941, uint32_t(2)); });
(void)({ const Value t191942 = P14_85569; ({ const Value t191943[] = {({ const Value t191944[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3630, undefined, t191944, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191942, NM(181), SITE(127578), t191943, uint32_t(3)); }); });
(void)({ const Value t191945 = P14_85569; ({ const Value t191946[] = {({ const Value t191947[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t191947, uint32_t(5)); }), TX(2510)}; invoke(t191945, NM(181), SITE(127579), t191946, uint32_t(2)); }); });
(void)({ const Value t191948[] = {P14_85569, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8844), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t191948, uint32_t(5)); });
(void)({ const Value t191949 = P14_85569; ({ const Value t191950[] = {({ const Value t191951[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t191951, uint32_t(5)); }), TX(2531), Value(0.75)}; invoke(t191949, NM(181), SITE(127580), t191950, uint32_t(3)); }); });
(void)({ const Value t191952 = P14_85569; ({ const Value t191953[] = {({ const Value t191954[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3628, undefined, t191954, uint32_t(5)); }), TX(8814)}; invoke(t191952, NM(96), SITE(127581), t191953, uint32_t(2)); }); });
(void)({ const Value t191955 = P14_85569; ({ const Value t191956[] = {TX(1421), ({ const Value t191957[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3628, undefined, t191957, uint32_t(5)); })}; invoke(t191955, NM(257), SITE(127582), t191956, uint32_t(2)); }); });
return undefined;
}
// face 114634
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85620 = c[0]; 
if (equal(({ const Value t192258 = get(get(P14_85620, NM(112), SITE(127671)), NM(564), SITE(127672)); truthy(t192258) ? t192258 : TX(285); }), TX(285))) {
(void)({ const Value t192259[] = {P14_85620, G.PATOKA_3668, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3661, undefined, t192259, uint32_t(3)); });
}
return undefined;
}
// back 115228
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85741 = c[0]; 
(void)({ const Value t192951 = P14_85741; ({ const Value t192952[] = {({ const Value t192953[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3628, undefined, t192953, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.4)}; invoke(t192951, NM(183), SITE(127864), t192952, uint32_t(4)); }); });
(void)({ const Value t192954[] = {P14_85741, Value((-30.0)), Value(176.0), Value(40.0), TX(2532)}; call(G.spare_3674, undefined, t192954, uint32_t(5)); });
(void)({ const Value t192955[] = {P14_85741, ({ const Value t192956[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3628, undefined, t192956, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3671, undefined, t192955, uint32_t(5)); });
(void)({ const Value t192957 = P14_85741; ({ const Value t192958[] = {({ const Value t192959[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3628, undefined, t192959, uint32_t(4)); }), TX(2562), Value(0.55)}; invoke(t192957, NM(181), SITE(127865), t192958, uint32_t(3)); }); });
(void)({ const Value t192960[] = {P14_85741, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3672, undefined, t192960, uint32_t(6)); });
(void)({ const Value t192961 = P14_85741; ({ const Value t192962[] = {({ const Value t192963[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192963, uint32_t(5)); }), TX(2510)}; invoke(t192961, NM(181), SITE(127866), t192962, uint32_t(2)); }); });
(void)({ const Value t192964 = P14_85741; ({ const Value t192965[] = {({ const Value t192966[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3628, undefined, t192966, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192964, NM(236), SITE(127867), t192965, uint32_t(4)); }); });
(void)({ const Value t192967[] = {P14_85741, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8915), Value(false), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t192967, uint32_t(6)); });
(void)({ const Value t192968 = P14_85741; ({ const Value t192969[] = {({ const Value t192970[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192970, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192968, NM(96), SITE(127868), t192969, uint32_t(2)); }); });
(void)({ const Value t192971[] = {P14_85741, Value(73.0), TX(1830)}; call(G.plate4_6677, undefined, t192971, uint32_t(3)); });
(void)({ const Value t192972 = P14_85741; ({ const Value t192973[] = {({ const Value t192974[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3628, undefined, t192974, uint32_t(5)); }), TX(45)}; invoke(t192972, NM(96), SITE(127869), t192973, uint32_t(2)); }); });
(void)({ const Value t192975[] = {P14_85741, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t192975, uint32_t(4)); });
return undefined;
}
// nose 115559
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85793 = c[0]; 
Value s2_85794 = ({ const Value t193310[] = {P14_85793, made(SHAPE(663), {TX(9)})}; call(G.drv_3640, undefined, t193310, uint32_t(2)); });
(void)({ const Value t193311 = P14_85793; ({ const Value t193312[] = {({ const Value t193313[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193313, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193311, NM(236), SITE(127962), t193312, uint32_t(4)); }); });
(void)({ const Value t193314 = P14_85793; ({ const Value t193315[] = {({ const Value t193316[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193316, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t193314, NM(183), SITE(127963), t193315, uint32_t(4)); }); });
(void)({ const Value t193317[] = {P14_85793, ({ const Value t193318[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3628, undefined, t193318, uint32_t(4)); }), Value(function(w14441, "", 0, {P14_85793, s2_85794}, 2))}; call(G.inside9_3635, undefined, t193317, uint32_t(3)); });
(void)({ const Value t193319 = P14_85793; ({ const Value t193320[] = {({ const Value t193321[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193321, uint32_t(5)); }), Value(2.4), TX(2510), Value(1.0)}; invoke(t193319, NM(183), SITE(127964), t193320, uint32_t(4)); }); });
(void)({ const Value t193322 = P14_85793; ({ const Value t193323[] = {({ const Value t193324[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193324, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193322, NM(181), SITE(127965), t193323, uint32_t(3)); }); });
Value g_85795 = ({ const Value t193325[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3628, undefined, t193325, uint32_t(5)); });
(void)({ const Value t193326[] = {P14_85793, g_85795, Value(78.0), Value(112.0)}; call(G.hole2_3653, undefined, t193326, uint32_t(4)); });
(void)({ const Value t193327[] = {P14_85793, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t193327, uint32_t(9)); });
(void)f4564(P14_85793, TX(180), Value(54.0), 96.0, 9.4, TX(2510), undefined);
(void)({ const Value t193328[] = {P14_85793, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3690, undefined, t193328, uint32_t(4)); });
(void)({ const Value t193329 = P14_85793; ({ const Value t193330[] = {({ const Value t193331[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193331, uint32_t(5)); }), TX(2510)}; invoke(t193329, NM(181), SITE(127966), t193330, uint32_t(2)); }); });
(void)({ const Value t193332 = P14_85793; ({ const Value t193333[] = {({ const Value t193334[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193334, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193332, NM(236), SITE(127967), t193333, uint32_t(4)); }); });
(void)({ const Value t193335 = P14_85793; ({ const Value t193336[] = {TX(8942), Value(3.4), TX(2510), Value(1.0)}; invoke(t193335, NM(183), SITE(127968), t193336, uint32_t(4)); }); });
(void)({ const Value t193337 = P14_85793; ({ const Value t193338[] = {({ const Value t193339[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3629, undefined, t193339, uint32_t(3)); }), TX(2510)}; invoke(t193337, NM(96), SITE(127969), t193338, uint32_t(2)); }); });
(void)({ const Value t193340 = P14_85793; ({ const Value t193341[] = {({ const Value t193342[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3629, undefined, t193342, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193340, NM(96), SITE(127970), t193341, uint32_t(3)); }); });
(void)({ const Value t193343[] = {P14_85793, Value(58.0), TX(1830)}; call(G.plate4_6677, undefined, t193343, uint32_t(3)); });
(void)({ const Value t193344[] = {P14_85793, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510)}; call(G.ears2_3644, undefined, t193344, uint32_t(6)); });
return undefined;
}
// nose 115625
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85807 = c[0]; 
(void)({ const Value t193417 = P14_85807; ({ const Value t193418[] = {({ const Value t193419[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193419, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193417, NM(181), SITE(127990), t193418, uint32_t(2)); }); });
(void)({ const Value t193420 = P14_85807; ({ const Value t193421[] = {({ const Value t193422[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193422, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193420, NM(236), SITE(127991), t193421, uint32_t(4)); }); });
for (Walk t193423(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193423.next();) { const Value t193424 = listOf(t193423.now()); Value k_85810 = element(t193424, 0.0); Value x_85811 = element(t193424, 1.0);
{
(void)({ const Value t193425 = P14_85807; ({ const Value t193426[] = {({ const Value t193427[] = {x_85811, Value(280.0), Value(11.6)}; call(G.ov_3629, undefined, t193427, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193425, NM(96), SITE(127992), t193426, uint32_t(2)); }); });
(void)({ const Value t193428 = P14_85807; ({ const Value t193429[] = {({ const Value t193430[] = {x_85811, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193430, uint32_t(3)); }), (equal(k_85810, TX(160)) ? TX(45) : TX(1426))}; invoke(t193428, NM(96), SITE(127993), t193429, uint32_t(2)); }); });
(void)({ const Value t193431 = P14_85807; ({ const Value t193432[] = {({ const Value t193433[] = {x_85811, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193433, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193431, NM(1806), SITE(127994), t193432, uint32_t(4)); }); });
}
}
(void)({ const Value t193434 = P14_85807; ({ const Value t193435[] = {({ const Value t193436[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193436, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193434, NM(181), SITE(127995), t193435, uint32_t(3)); }); });
(void)({ Value t193437 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4585(P14_85807, t193437, TX(12), made(SHAPE(2053), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193438 = P14_85807; ({ const Value t193439[] = {TX(8943), Value(3.0), TX(1424), Value(1.0)}; invoke(t193438, NM(183), SITE(127996), t193439, uint32_t(4)); }); });
Value m3_85808 = ({ const Value t193440[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3627, undefined, t193440, uint32_t(10)); });
(void)({ const Value t193441 = P14_85807; ({ const Value t193442[] = {m3_85808}; invoke(t193441, NM(181), SITE(127997), t193442, uint32_t(1)); }); });
(void)({ const Value t193443 = P14_85807; ({ const Value t193444[] = {m3_85808, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.35), G.SH_3636, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193443, NM(236), SITE(127998), t193444, uint32_t(4)); }); });
(void)({ const Value t193445 = P14_85807; ({ const Value t193446[] = {m3_85808, Value(0.7), TX(2505), Value(0.7)}; invoke(t193445, NM(183), SITE(127999), t193446, uint32_t(4)); }); });
(void)({ const Value t193447 = P14_85807; ({ const Value t193448[] = {TX(8944), Value(0.5), TX(2505), Value(0.6)}; invoke(t193447, NM(1805), SITE(128000), t193448, uint32_t(4)); }); });
Value g_85809 = ({ const Value t193449[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3628, undefined, t193449, uint32_t(5)); });
(void)({ const Value t193450[] = {P14_85807, g_85809, Value(88.0), Value(146.0)}; call(G.hole2_3653, undefined, t193450, uint32_t(4)); });
(void)({ const Value t193451[] = {P14_85807, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2532), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193451, uint32_t(9)); });
(void)({ const Value t193452 = P14_85807; ({ const Value t193453[] = {g_85809, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193452, NM(183), SITE(128001), t193453, uint32_t(4)); }); });
(void)f4564(P14_85807, TX(180), Value(68.0), 114.0, 10.0, TX(2510), undefined);
(void)({ const Value t193454 = P14_85807; ({ const Value t193455[] = {TX(1857), ({ const Value t193456[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3628, undefined, t193456, uint32_t(5)); })}; invoke(t193454, NM(257), SITE(128002), t193455, uint32_t(2)); }); });
(void)({ const Value t193457 = P14_85807; ({ const Value t193458[] = {({ const Value t193459[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193459, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193457, NM(181), SITE(128003), t193458, uint32_t(2)); }); });
(void)({ const Value t193460 = P14_85807; ({ const Value t193461[] = {({ const Value t193462[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193462, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193460, NM(236), SITE(128004), t193461, uint32_t(4)); }); });
(void)({ const Value t193463 = P14_85807; ({ const Value t193464[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193463, NM(573), SITE(128005), t193464, uint32_t(4)); }); });
(void)({ const Value t193465 = P14_85807; ({ const Value t193466[] = {TX(8945), Value(2.0), TX(2510), Value(1.0)}; invoke(t193465, NM(1805), SITE(128006), t193466, uint32_t(4)); }); });
(void)({ const Value t193467 = P14_85807; ({ const Value t193468[] = {({ const Value t193469[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3629, undefined, t193469, uint32_t(4)); }), TX(2510)}; invoke(t193467, NM(96), SITE(128007), t193468, uint32_t(2)); }); });
return undefined;
}
// nose 116357
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85929 = c[0]; 
(void)f4599(P14_85929, 0.0);
(void)({ const Value t194169 = P14_85929; ({ const Value t194170[] = {({ const Value t194171[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3628, undefined, t194171, uint32_t(4)); }), TX(2510)}; invoke(t194169, NM(96), SITE(128198), t194170, uint32_t(2)); }); });
return undefined;
}
// nose 116813
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86002 = c[0]; 
Value f3_86003 = ({ const Value t194561[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3627, undefined, t194561, uint32_t(4)); });
(void)({ const Value t194562 = P14_86002; ({ const Value t194563[] = {f3_86003, TX(2532)}; invoke(t194562, NM(181), SITE(128324), t194563, uint32_t(2)); }); });
(void)({ const Value t194564 = P14_86002; ({ const Value t194565[] = {f3_86003, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194564, NM(236), SITE(128325), t194565, uint32_t(4)); }); });
(void)({ const Value t194566 = P14_86002; ({ const Value t194567[] = {TX(9008), Value(5.0), TX(2562), Value(0.8)}; invoke(t194566, NM(183), SITE(128326), t194567, uint32_t(4)); }); });
(void)f4601(P14_86002, made(SHAPE(2068), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2562), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194568[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194568, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194569[] = {P14_86002, Value(58.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194569, uint32_t(5)); });
(void)({ const Value t194570[] = {P14_86002, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3707, undefined, t194570, uint32_t(4)); });
return undefined;
}
// rear 117624
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86197 = c[0]; 
(void)({ const Value t195483 = P14_86197; ({ const Value t195484[] = {({ const Value t195485[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3628, undefined, t195485, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195483, NM(181), SITE(128622), t195484, uint32_t(2)); }); });
(void)({ const Value t195486[] = {P14_86197, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3738, undefined, t195486, uint32_t(4)); });
(void)({ const Value t195487[] = {P14_86197, Value(34.3), Value(117.0)}; call(G.mirrorglass_3739, undefined, t195487, uint32_t(3)); });
(void)({ const Value t195488[] = {P14_86197, Value(32.0), Value(17.0)}; call(G.tyre_3729, undefined, t195488, uint32_t(3)); });
(void)({ const Value t195489 = P14_86197; ({ const Value t195490[] = {TX(9058), Value(4.0), TX(2510), Value(1.0)}; invoke(t195489, NM(1805), SITE(128623), t195490, uint32_t(4)); }); });
(void)({ const Value t195491 = P14_86197; ({ const Value t195492[] = {({ const Value t195493[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3629, undefined, t195493, uint32_t(3)); }), TX(2531)}; invoke(t195491, NM(96), SITE(128624), t195492, uint32_t(2)); }); });
(void)({ const Value t195494[] = {P14_86197, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195494, uint32_t(5)); });
(void)({ const Value t195495[] = {P14_86197, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195495, uint32_t(5)); });
(void)({ const Value t195496 = P14_86197; ({ const Value t195497[] = {({ const Value t195498[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3629, undefined, t195498, uint32_t(4)); }), TX(2531)}; invoke(t195496, NM(181), SITE(128625), t195497, uint32_t(2)); }); });
(void)({ const Value t195499 = P14_86197; ({ const Value t195500[] = {({ const Value t195501[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3629, undefined, t195501, uint32_t(4)); }), TX(1424)}; invoke(t195499, NM(181), SITE(128626), t195500, uint32_t(2)); }); });
(void)({ const Value t195502[] = {P14_86197, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195502, uint32_t(6)); });
(void)({ const Value t195503 = P14_86197; ({ const Value t195504[] = {TX(9059), Value(0.6), TX(1424), Value(0.7)}; invoke(t195503, NM(183), SITE(128627), t195504, uint32_t(4)); }); });
(void)({ const Value t195505 = P14_86197; ({ const Value t195506[] = {({ const Value t195507[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3628, undefined, t195507, uint32_t(5)); }), TX(2562), Value(0.4)}; invoke(t195505, NM(181), SITE(128628), t195506, uint32_t(3)); }); });
Value t_86198 = ({ const Value t195508[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3627, undefined, t195508, uint32_t(4)); });
(void)({ const Value t195509 = P14_86197; ({ const Value t195510[] = {t_86198, TX(1446)}; invoke(t195509, NM(181), SITE(128629), t195510, uint32_t(2)); }); });
(void)({ const Value t195511 = P14_86197; ({ const Value t195512[] = {t_86198, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195511, NM(236), SITE(128630), t195512, uint32_t(4)); }); });
(void)({ const Value t195513 = P14_86197; ({ const Value t195514[] = {t_86198, Value(0.5), TX(2505), Value(0.7)}; invoke(t195513, NM(183), SITE(128631), t195514, uint32_t(4)); }); });
(void)({ const Value t195515 = P14_86197; ({ const Value t195516[] = {TX(46), ({ const Value t195517[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3628, undefined, t195517, uint32_t(5)); })}; invoke(t195515, NM(257), SITE(128632), t195516, uint32_t(2)); }); });
(void)({ const Value t195518 = P14_86197; ({ const Value t195519[] = {TX(1857), ({ const Value t195520[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3629, undefined, t195520, uint32_t(4)); })}; invoke(t195518, NM(257), SITE(128633), t195519, uint32_t(2)); }); });
(void)({ const Value t195521 = P14_86197; ({ const Value t195522[] = {TX(9060), Value(1.4), TX(2510), Value(1.0)}; invoke(t195521, NM(1805), SITE(128634), t195522, uint32_t(4)); }); });
(void)({ const Value t195523 = P14_86197; ({ const Value t195524[] = {({ const Value t195525[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195525, uint32_t(4)); }), TX(2510)}; invoke(t195523, NM(181), SITE(128635), t195524, uint32_t(2)); }); });
(void)({ const Value t195526 = P14_86197; ({ const Value t195527[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195526, NM(573), SITE(128636), t195527, uint32_t(4)); }); });
(void)({ const Value t195528[] = {P14_86197, Value(150.0), TX(1446), Value(0.0), TX(2562)}; call(G.lid2_3735, undefined, t195528, uint32_t(5)); });
return undefined;
}
// strip2 118050
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86262 = c[0]; Value kind3_86263 = c[1]; Value d_86264 = c[2]; 
(void)({ const Value t196155 = P14_86262; ({ const Value t196156[] = {d_86264, TX(1424)}; invoke(t196155, NM(96), SITE(128855), t196156, uint32_t(2)); }); });
(void)({ const Value t196157 = P14_86262; ({ const Value t196158[] = {d_86264, Value(1.8), TX(1424), Value(1.0)}; invoke(t196157, NM(1805), SITE(128856), t196158, uint32_t(4)); }); });
(void)({ const Value t196159 = P14_86262; ({ const Value t196160[] = {kind3_86263, d_86264}; invoke(t196159, NM(257), SITE(128857), t196160, uint32_t(2)); }); });
if (truthy(({ const Value t196161[] = {P14_86262}; call(G.dim9_3637, undefined, t196161, uint32_t(1)); }))) {
{
Value n3_86265 = ({ const Value t196166 = ({ const Value t196164 = ({ const Value t196162 = d_86264; ({ const Value t196163[] = {regex(TX(6701), "g")}; invoke(t196162, NM(1045), SITE(128858), t196163, uint32_t(1)); }); }); ({ const Value t196165[] = {global(NM(1043), SITE(128859))}; invoke(t196164, NM(16), SITE(128860), t196165, uint32_t(1)); }); }); ({ const Value t196167[] = {Value(function(w14623, "", 2, {}, 2))}; invoke(t196166, NM(52), SITE(128861), t196167, uint32_t(1)); }); }); double a2_86266 = num(({ const Value t196168 = global(NM(14), SITE(128862)); ({ Arr* t196169 = array(1); spread(t196169, n3_86265); const Value t196169r = invoke(t196168, NM(287), SITE(128863), t196169->a, uint32_t(t196169->n)); keep(t196169); t196169r; }); })); double b_86267 = num(({ const Value t196170 = global(NM(14), SITE(128864)); ({ Arr* t196171 = array(1); spread(t196171, n3_86265); const Value t196171r = invoke(t196170, NM(288), SITE(128865), t196171->a, uint32_t(t196171->n)); keep(t196171); t196171r; }); }));
(void)({ const Value t196172 = P14_86262; ({ const Value t196173[] = {d_86264, Value(a2_86266), Value(b_86267), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196172, NM(1806), SITE(128866), t196173, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 118270
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86294 = c[0]; 
(void)({ Value t196372 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86294, t196372, TX(12), made(SHAPE(665), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86295 = ({ const Value t196373[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3627, undefined, t196373, uint32_t(6)); });
(void)({ const Value t196374 = P14_86294; ({ const Value t196375[] = {n3_86295, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196374, NM(236), SITE(128927), t196375, uint32_t(4)); }); });
(void)({ const Value t196376 = P14_86294; ({ const Value t196377[] = {n3_86295, Value(0.6), TX(2505), Value(0.6)}; invoke(t196376, NM(183), SITE(128928), t196377, uint32_t(4)); }); });
(void)({ const Value t196378 = P14_86294; ({ const Value t196379[] = {({ const Value t196380[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3630, undefined, t196380, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196378, NM(181), SITE(128929), t196379, uint32_t(2)); }); });
(void)({ const Value t196381[] = {P14_86294, TX(180), ({ const Value t196382[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3628, undefined, t196382, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196381, uint32_t(3)); });
(void)({ const Value t196383[] = {P14_86294, TX(1857), ({ const Value t196384[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3628, undefined, t196384, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196383, uint32_t(3)); });
(void)({ const Value t196385 = P14_86294; ({ const Value t196386[] = {({ const Value t196387[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3628, undefined, t196387, uint32_t(5)); }), TX(2562)}; invoke(t196385, NM(181), SITE(128930), t196386, uint32_t(2)); }); });
(void)({ const Value t196388[] = {P14_86294, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6676, undefined, t196388, uint32_t(6)); });
return undefined;
}
// lid 118740
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86388 = c[0]; 
(void)({ const Value t196852 = P14_86388; ({ const Value t196853[] = {({ const Value t196854[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196854, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196852, NM(181), SITE(129062), t196853, uint32_t(3)); }); });
return undefined;
}
// front 121599
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87217 = c[0]; 
(void)({ const Value t202454 = P14_87217; ({ const Value t202455[] = {({ const Value t202456[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202456, uint32_t(4)); }), TX(1424)}; invoke(t202454, NM(181), SITE(130989), t202455, uint32_t(2)); }); });
(void)({ const Value t202457 = P14_87217; ({ const Value t202458[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202457, NM(539), SITE(130990), t202458, uint32_t(3)); }); });
(void)({ const Value t202459[] = {P14_87217, ({ const Value t202460[] = {G.E53f_3814}; call(G.half2_3782, undefined, t202460, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202459, uint32_t(6)); });
(void)({ const Value t202461[] = {P14_87217, ({ const Value t202462[] = {TX(10211)}; call(G.half2_3782, undefined, t202462, uint32_t(1)); }), ({ const Value t202463[] = {TX(10212)}; call(G.half2_3782, undefined, t202463, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3791, undefined, t202461, uint32_t(5)); });
(void)({ const Value t202464 = P14_87217; ({ const Value t202465[] = {({ const Value t202466[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t202466, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202464, NM(181), SITE(130991), t202465, uint32_t(3)); }); });
(void)({ const Value t202467 = P14_87217; ({ const Value t202468[] = {({ const Value t202469[] = {TX(10213)}; call(G.run4_3785, undefined, t202469, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202467, NM(183), SITE(130992), t202468, uint32_t(4)); }); });
(void)({ const Value t202470 = P14_87217; ({ const Value t202471[] = {({ const Value t202472[] = {TX(10214)}; call(G.run4_3785, undefined, t202472, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202470, NM(183), SITE(130993), t202471, uint32_t(4)); }); });
(void)({ const Value t202473 = P14_87217; ({ const Value t202474[] = {({ const Value t202475[] = {TX(10215)}; call(G.half2_3782, undefined, t202475, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202473, NM(236), SITE(130994), t202474, uint32_t(4)); }); });
(void)({ const Value t202476 = P14_87217; ({ const Value t202477[] = {({ const Value t202478[] = {TX(10216)}; call(G.run4_3785, undefined, t202478, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202476, NM(1805), SITE(130995), t202477, uint32_t(4)); }); });
(void)({ const Value t202479 = P14_87217; ({ const Value t202480[] = {({ const Value t202481[] = {TX(10217)}; call(G.half2_3782, undefined, t202481, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202479, NM(236), SITE(130996), t202480, uint32_t(4)); }); });
(void)({ const Value t202482 = P14_87217; ({ const Value t202483[] = {({ const Value t202484[] = {TX(10218)}; call(G.run4_3785, undefined, t202484, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202482, NM(1805), SITE(130997), t202483, uint32_t(4)); }); });
(void)({ const Value t202485 = P14_87217; ({ const Value t202486[] = {({ const Value t202487[] = {TX(10219)}; call(G.run4_3785, undefined, t202487, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202485, NM(1805), SITE(130998), t202486, uint32_t(4)); }); });
for (Walk t202488(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202488.next();) { const Value t202489 = listOf(t202488.now()); Value y_87222 = element(t202489, 0.0); Value w_87223 = element(t202489, 1.0);
{
(void)({ const Value t202490 = P14_87217; ({ const Value t202491[] = {glue({TX(1643), Value((-num(w_87223))), TX(1), y_87222, TX(9242), w_87223}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202490, NM(183), SITE(130999), t202491, uint32_t(4)); }); });
(void)({ const Value t202492 = P14_87217; ({ const Value t202493[] = {glue({TX(1643), Value((-num(w_87223))), TX(1), Value((num(y_87222) - 0.45)), TX(9242), w_87223}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202492, NM(183), SITE(131000), t202493, uint32_t(4)); }); });
}
}
for (Walk t202494(listed({Value(79.6), Value(80.8), Value(81.9)})); t202494.next();) { Value y_87224 = t202494.now();
(void)({ const Value t202495 = P14_87217; ({ const Value t202496[] = {glue({TX(10220), y_87224, TX(10221)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202495, NM(1805), SITE(131001), t202496, uint32_t(4)); }); });
}
Value F6_87218 = ({ const Value t202497[] = {TX(10222)}; call(G.half2_3782, undefined, t202497, uint32_t(1)); });
(void)({ const Value t202498 = P14_87217; ({ const Value t202499[] = {F6_87218, TX(1424)}; invoke(t202498, NM(181), SITE(131002), t202499, uint32_t(2)); }); });
(void)({ const Value t202500 = P14_87217; ({ const Value t202501[] = {F6_87218, Value(0.4), TX(2505), Value(0.8)}; invoke(t202500, NM(183), SITE(131003), t202501, uint32_t(4)); }); });
(void)({ const Value t202502 = P14_87217; ({ const Value t202503[] = {({ const Value t202504[] = {TX(10223)}; call(G.half2_3782, undefined, t202504, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202502, NM(236), SITE(131004), t202503, uint32_t(4)); }); });
for (Walk t202505(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8816)})})); t202505.next();) { const Value t202506 = listOf(t202505.now()); Value x_87225 = element(t202506, 0.0); Value k_87226 = element(t202506, 1.0);
{
(void)({ const Value t202507 = P14_87217; ({ const Value t202508[] = {({ const Value t202509[] = {x_87225, Value(64.6), Value(7.0)}; call(G.ov2_3786, undefined, t202509, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202507, NM(96), SITE(131005), t202508, uint32_t(2)); }); });
(void)({ const Value t202510 = P14_87217; ({ const Value t202511[] = {({ const Value t202512[] = {x_87225, Value(64.6), Value(6.4)}; call(G.ov2_3786, undefined, t202512, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202510, NM(96), SITE(131006), t202511, uint32_t(2)); }); });
if (equal(k_87226, TX(180))) { (void)({ const Value t202513 = P14_87217; ({ const Value t202514[] = {TX(180), ({ const Value t202515[] = {x_87225, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202515, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202513, NM(257), SITE(131007), t202514, uint32_t(3)); }); });
 } else { (void)({ const Value t202516 = P14_87217; ({ const Value t202517[] = {({ const Value t202518[] = {x_87225, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202518, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202516, NM(96), SITE(131008), t202517, uint32_t(2)); }); });
 }
(void)({ const Value t202519 = P14_87217; ({ const Value t202520[] = {({ const Value t202521[] = {x_87225, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202521, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202519, NM(1806), SITE(131009), t202520, uint32_t(4)); }); });
if (equal(k_87226, TX(180))) {
{
(void)({ const Value t202522 = P14_87217; ({ const Value t202523[] = {({ const Value t202524[] = {x_87225, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202524, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202522, NM(96), SITE(131010), t202523, uint32_t(3)); }); });
(void)({ const Value t202525 = P14_87217; ({ const Value t202526[] = {({ const Value t202527[] = {x_87225, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202527, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202525, NM(1805), SITE(131011), t202526, uint32_t(4)); }); });
(void)({ const Value t202528 = P14_87217; ({ const Value t202529[] = {({ const Value t202530[] = {Value((num(x_87225) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3786, undefined, t202530, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202528, NM(96), SITE(131012), t202529, uint32_t(3)); }); });
}
} else {
for (Walk t202531(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202531.next();) { Value q2_87227 = t202531.now();
(void)({ const Value t202532 = P14_87217; ({ const Value t202533[] = {glue({TX(1643), ({ const Value t202534[] = {add(x_87225, q2_87227)}; call(G.R_3778, undefined, t202534, uint32_t(1)); }), TX(1), ({ const Value t202535[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87227) * num(q2_87227))))))}; call(G.R_3778, undefined, t202535, uint32_t(1)); }), TX(9582), ({ const Value t202536[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87227) * num(q2_87227))))))}; call(G.R_3778, undefined, t202536, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.35)}; invoke(t202532, NM(1805), SITE(131013), t202533, uint32_t(4)); }); });
}
}
(void)({ const Value t202537 = P14_87217; ({ const Value t202538[] = {({ const Value t202539[] = {x_87225, Value(64.6), Value(6.2)}; call(G.ov2_3786, undefined, t202539, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t202537, NM(1805), SITE(131014), t202538, uint32_t(4)); }); });
}
}
Value G16_87219 = ({ const Value t202540[] = {TX(10224)}; call(G.half2_3782, undefined, t202540, uint32_t(1)); });
(void)({ const Value t202541 = P14_87217; ({ const Value t202542[] = {G16_87219, TX(1423)}; invoke(t202541, NM(181), SITE(131015), t202542, uint32_t(2)); }); });
(void)({ const Value t202543 = P14_87217; ({ const Value t202544[] = {G16_87219, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202543, NM(236), SITE(131016), t202544, uint32_t(4)); }); });
(void)({ const Value t202545 = P14_87217; ({ const Value t202546[] = {G16_87219, Value(0.4), TX(1424), Value(0.8)}; invoke(t202545, NM(183), SITE(131017), t202546, uint32_t(4)); }); });
Value I2_87220 = ({ const Value t202547[] = {TX(10225)}; call(G.shut_3784, undefined, t202547, uint32_t(1)); });
(void)({ const Value t202548 = P14_87217; ({ const Value t202549[] = {I2_87220, TX(1424)}; invoke(t202548, NM(96), SITE(131018), t202549, uint32_t(2)); }); });
{ double x_87228 = 4.4;
for (; (x_87228 < 41.0); (void)(x_87228 = (x_87228 + 1.9))) {
(void)({ const Value t202551 = P14_87217; ({ const Value t202552[] = {glue({TX(1643), ({ const Value t202553[] = {Value(x_87228)}; call(G.R_3778, undefined, t202553, uint32_t(1)); }), TX(10226), Value(((x_87228 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202551, NM(1805), SITE(131019), t202552, uint32_t(4)); }); });
} }
(void)({ const Value t202554 = P14_87217; ({ const Value t202555[] = {I2_87220, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202554, NM(1805), SITE(131020), t202555, uint32_t(4)); }); });
(void)({ const Value t202556 = P14_87217; ({ const Value t202557[] = {({ const Value t202558[] = {TX(10227)}; call(G.half2_3782, undefined, t202558, uint32_t(1)); }), TX(2549)}; invoke(t202556, NM(181), SITE(131021), t202557, uint32_t(2)); }); });
(void)({ const Value t202559 = P14_87217; ({ const Value t202560[] = {({ const Value t202561[] = {TX(10228)}; call(G.half2_3782, undefined, t202561, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202559, NM(181), SITE(131022), t202560, uint32_t(2)); }); });
Value B12_87221 = ({ const Value t202562[] = {TX(10229)}; call(G.half2_3782, undefined, t202562, uint32_t(1)); });
(void)({ const Value t202563 = P14_87217; ({ const Value t202564[] = {B12_87221}; invoke(t202563, NM(181), SITE(131023), t202564, uint32_t(1)); }); });
(void)({ const Value t202565 = P14_87217; ({ const Value t202566[] = {B12_87221, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202565, NM(236), SITE(131024), t202566, uint32_t(4)); }); });
(void)({ const Value t202567 = P14_87217; ({ const Value t202568[] = {({ const Value t202569[] = {TX(10230)}; call(G.arch2_3783, undefined, t202569, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t202567, NM(183), SITE(131025), t202568, uint32_t(4)); }); });
(void)({ const Value t202570 = P14_87217; ({ const Value t202571[] = {({ const Value t202572[] = {TX(10231)}; call(G.run4_3785, undefined, t202572, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202570, NM(1805), SITE(131026), t202571, uint32_t(4)); }); });
(void)({ const Value t202573 = P14_87217; ({ const Value t202574[] = {({ const Value t202575[] = {TX(10232)}; call(G.run4_3785, undefined, t202575, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202573, NM(1805), SITE(131027), t202574, uint32_t(4)); }); });
(void)({ const Value t202576 = P14_87217; ({ const Value t202577[] = {({ const Value t202578[] = {TX(10233)}; call(G.half2_3782, undefined, t202578, uint32_t(1)); }), TX(1424)}; invoke(t202576, NM(181), SITE(131028), t202577, uint32_t(2)); }); });
(void)({ const Value t202579 = P14_87217; ({ const Value t202580[] = {({ const Value t202581[] = {TX(10234)}; call(G.shut_3784, undefined, t202581, uint32_t(1)); }), TX(1424)}; invoke(t202579, NM(96), SITE(131029), t202580, uint32_t(2)); }); });
{ double x_87229 = 45.0;
for (; (x_87229 < 63.0); (void)(x_87229 = (x_87229 + 1.6))) {
(void)({ const Value t202583 = P14_87217; ({ const Value t202584[] = {glue({TX(1643), ({ const Value t202585[] = {Value(x_87229)}; call(G.R_3778, undefined, t202585, uint32_t(1)); }), TX(10235)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202583, NM(1805), SITE(131030), t202584, uint32_t(4)); }); });
} }
for (Walk t202586(listed({Value(44.4), Value(46.0), Value(47.6)})); t202586.next();) { Value y_87230 = t202586.now();
(void)({ const Value t202587 = P14_87217; ({ const Value t202588[] = {glue({TX(10236), y_87230, TX(10237)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202587, NM(1805), SITE(131031), t202588, uint32_t(4)); }); });
}
(void)({ const Value t202589 = P14_87217; ({ const Value t202590[] = {({ const Value t202591[] = {TX(10233)}; call(G.half2_3782, undefined, t202591, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202589, NM(183), SITE(131032), t202590, uint32_t(4)); }); });
(void)({ const Value t202592 = P14_87217; ({ const Value t202593[] = {TX(1857), ({ const Value t202594[] = {TX(10238)}; call(G.shut_3784, undefined, t202594, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202592, NM(257), SITE(131033), t202593, uint32_t(3)); }); });
for (Walk t202595(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202595.next();) { Value x_87231 = t202595.now();
(void)({ const Value t202596 = P14_87217; ({ const Value t202597[] = {glue({TX(1643), x_87231, TX(10239)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202596, NM(1805), SITE(131034), t202597, uint32_t(4)); }); });
}
(void)({ const Value t202598 = P14_87217; ({ const Value t202599[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202598, NM(573), SITE(131035), t202599, uint32_t(4)); }); });
(void)({ const Value t202600 = P14_87217; ({ const Value t202601[] = {({ const Value t202602[] = {TX(10240)}; call(G.half2_3782, undefined, t202602, uint32_t(1)); }), TX(1424)}; invoke(t202600, NM(181), SITE(131036), t202601, uint32_t(2)); }); });
for (Walk t202603(listed({Value(29.4), Value(32.6)})); t202603.next();) { Value y_87232 = t202603.now();
{
(void)({ const Value t202604 = P14_87217; ({ const Value t202605[] = {glue({TX(10241), y_87232, TX(10242)}), Value(1.1), TX(1416)}; invoke(t202604, NM(183), SITE(131037), t202605, uint32_t(3)); }); });
(void)({ const Value t202606 = P14_87217; ({ const Value t202607[] = {glue({TX(10241), add(y_87232, Value(0.3)), TX(10242)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202606, NM(183), SITE(131038), t202607, uint32_t(4)); }); });
}
}
for (Walk t202608(listed({Value(9.6), Value(28.8)})); t202608.next();) { Value x_87233 = t202608.now();
(void)({ const Value t202609 = P14_87217; ({ const Value t202610[] = {glue({TX(1643), x_87233, TX(10243)}), Value(1.1), TX(1416)}; invoke(t202609, NM(1805), SITE(131039), t202610, uint32_t(3)); }); });
}
(void)({ const Value t202611 = P14_87217; ({ const Value t202612[] = {({ const Value t202613[] = {TX(10244)}; call(G.shut_3784, undefined, t202613, uint32_t(1)); }), TX(1424)}; invoke(t202611, NM(96), SITE(131040), t202612, uint32_t(2)); }); });
(void)({ const Value t202614 = P14_87217; ({ const Value t202615[] = {({ const Value t202616[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202616, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202614, NM(96), SITE(131041), t202615, uint32_t(2)); }); });
(void)({ const Value t202617 = P14_87217; ({ const Value t202618[] = {({ const Value t202619[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202619, uint32_t(5)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t202617, NM(1805), SITE(131042), t202618, uint32_t(4)); }); });
(void)({ const Value t202620 = P14_87217; ({ const Value t202621[] = {TX(10245), Value(0.25), TX(2510), Value(0.6)}; invoke(t202620, NM(1805), SITE(131043), t202621, uint32_t(4)); }); });
(void)({ const Value t202622 = P14_87217; ({ const Value t202623[] = {({ const Value t202624[] = {TX(10246)}; call(G.run4_3785, undefined, t202624, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202622, NM(1805), SITE(131044), t202623, uint32_t(4)); }); });
(void)({ const Value t202625 = P14_87217; ({ const Value t202626[] = {({ const Value t202627[] = {TX(10247)}; call(G.run4_3785, undefined, t202627, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202625, NM(1805), SITE(131045), t202626, uint32_t(4)); }); });
(void)({ const Value t202628 = P14_87217; ({ const Value t202629[] = {({ const Value t202630[] = {TX(10248)}; call(G.shut_3784, undefined, t202630, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202628, NM(1806), SITE(131046), t202629, uint32_t(4)); }); });
return undefined;
}
// rear 122648
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87374 = c[0]; 
Value st4_87375 = ({ const Value t204723[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3787, undefined, t204723, uint32_t(4)); });
(void)({ const Value t204724 = P14_87374; ({ const Value t204725[] = {st4_87375, TX(1423)}; invoke(t204724, NM(96), SITE(131730), t204725, uint32_t(2)); }); });
(void)({ const Value t204726 = P14_87374; ({ const Value t204727[] = {({ const Value t204728[] = {TX(10675)}; call(G.shut_3784, undefined, t204728, uint32_t(1)); }), TX(1423)}; invoke(t204726, NM(96), SITE(131731), t204727, uint32_t(2)); }); });
(void)({ const Value t204729[] = {P14_87374, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3806, undefined, t204729, uint32_t(5)); });
(void)({ const Value t204730 = P14_87374; ({ const Value t204731[] = {({ const Value t204732[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3786, undefined, t204732, uint32_t(4)); }), TX(1424)}; invoke(t204730, NM(96), SITE(131732), t204731, uint32_t(2)); }); });
(void)({ const Value t204733 = P14_87374; ({ const Value t204734[] = {({ const Value t204735[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3786, undefined, t204735, uint32_t(4)); }), Value(0.8), TX(2531), Value(0.9)}; invoke(t204733, NM(1805), SITE(131733), t204734, uint32_t(4)); }); });
(void)({ const Value t204736 = P14_87374; ({ const Value t204737[] = {TX(10676), Value(1.8), TX(1423), Value(1.0)}; invoke(t204736, NM(1805), SITE(131734), t204737, uint32_t(4)); }); });
(void)({ const Value t204738 = P14_87374; ({ const Value t204739[] = {TX(10677), Value(1.8), TX(1423), Value(1.0)}; invoke(t204738, NM(1805), SITE(131735), t204739, uint32_t(4)); }); });
(void)({ const Value t204740 = P14_87374; ({ const Value t204741[] = {({ const Value t204742[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204742, uint32_t(5)); }), TX(1423)}; invoke(t204740, NM(96), SITE(131736), t204741, uint32_t(2)); }); });
(void)({ const Value t204743 = P14_87374; ({ const Value t204744[] = {({ const Value t204745[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3787, undefined, t204745, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204743, NM(1806), SITE(131737), t204744, uint32_t(4)); }); });
(void)({ const Value t204746 = P14_87374; ({ const Value t204747[] = {({ const Value t204748[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204748, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204746, NM(1805), SITE(131738), t204747, uint32_t(4)); }); });
(void)({ const Value t204749 = P14_87374; ({ const Value t204750[] = {({ const Value t204751[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3787, undefined, t204751, uint32_t(4)); }), TX(1424)}; invoke(t204749, NM(181), SITE(131739), t204750, uint32_t(2)); }); });
(void)({ const Value t204752 = P14_87374; ({ const Value t204753[] = {({ const Value t204754[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3787, undefined, t204754, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204752, NM(181), SITE(131740), t204753, uint32_t(2)); }); });
(void)({ const Value t204755 = P14_87374; ({ const Value t204756[] = {({ const Value t204757[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204757, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204755, NM(236), SITE(131741), t204756, uint32_t(4)); }); });
(void)({ const Value t204758 = P14_87374; ({ const Value t204759[] = {({ const Value t204760[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204760, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204758, NM(183), SITE(131742), t204759, uint32_t(4)); }); });
(void)({ const Value t204761 = P14_87374; ({ const Value t204762[] = {({ const Value t204763[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3786, undefined, t204763, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204761, NM(183), SITE(131743), t204762, uint32_t(4)); }); });
(void)({ const Value t204764 = P14_87374; ({ const Value t204765[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204764, NM(539), SITE(131744), t204765, uint32_t(3)); }); });
(void)({ const Value t204766 = P14_87374; ({ const Value t204767[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204766, NM(539), SITE(131745), t204767, uint32_t(3)); }); });
Value b_87376 = ({ const Value t204768[] = {G.E15_3829}; call(G.half2_3782, undefined, t204768, uint32_t(1)); });
(void)({ const Value t204769 = P14_87374; ({ const Value t204770[] = {b_87376}; invoke(t204769, NM(181), SITE(131746), t204770, uint32_t(1)); }); });
(void)({ const Value t204771 = P14_87374; ({ const Value t204772[] = {b_87376, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204771, NM(236), SITE(131747), t204772, uint32_t(4)); }); });
(void)({ const Value t204773 = P14_87374; ({ const Value t204774[] = {b_87376, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204773, NM(1804), SITE(131748), t204774, uint32_t(4)); }); });
(void)({ const Value t204775 = P14_87374; ({ const Value t204776[] = {b_87376, Value(0.9), TX(2505), Value(0.75)}; invoke(t204775, NM(183), SITE(131749), t204776, uint32_t(4)); }); });
(void)({ const Value t204777 = P14_87374; ({ const Value t204778[] = {({ const Value t204779[] = {TX(10678)}; call(G.arch2_3783, undefined, t204779, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t204777, NM(183), SITE(131750), t204778, uint32_t(4)); }); });
(void)({ const Value t204780 = P14_87374; ({ const Value t204781[] = {({ const Value t204782[] = {TX(10679)}; call(G.run4_3785, undefined, t204782, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.45)}; invoke(t204780, NM(1805), SITE(131751), t204781, uint32_t(4)); }); });
{ double x_87379 = 6.0;
for (; (x_87379 < 102.0); (void)(x_87379 = (x_87379 + 9.6))) {
(void)({ const Value t204784 = P14_87374; ({ const Value t204785[] = {glue({TX(1643), ({ const Value t204786[] = {Value(x_87379)}; call(G.R_3778, undefined, t204786, uint32_t(1)); }), TX(10680)}), Value(1.0), TX(2505), Value(0.4)}; invoke(t204784, NM(1805), SITE(131752), t204785, uint32_t(4)); }); });
} }
Value d_87377 = ({ const Value t204787[] = {TX(10681)}; call(G.half2_3782, undefined, t204787, uint32_t(1)); });
(void)({ const Value t204788 = P14_87374; ({ const Value t204789[] = {d_87377, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204788, NM(181), SITE(131753), t204789, uint32_t(2)); }); });
(void)({ const Value t204790 = P14_87374; ({ const Value t204791[] = {d_87377, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204790, NM(236), SITE(131754), t204791, uint32_t(4)); }); });
(void)({ const Value t204792 = P14_87374; ({ const Value t204793[] = {({ const Value t204794[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204794, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204792, NM(181), SITE(131755), t204793, uint32_t(2)); }); });
(void)({ const Value t204795 = P14_87374; ({ const Value t204796[] = {({ const Value t204797[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204797, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204795, NM(236), SITE(131756), t204796, uint32_t(4)); }); });
(void)({ const Value t204798 = P14_87374; ({ const Value t204799[] = {({ const Value t204800[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204800, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204798, NM(183), SITE(131757), t204799, uint32_t(4)); }); });
(void)({ const Value t204801 = P14_87374; ({ const Value t204802[] = {TX(10682), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204801, NM(1805), SITE(131758), t204802, uint32_t(4)); }); });
Value f3_87378 = ({ const Value t204803[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3787, undefined, t204803, uint32_t(5)); });
(void)({ const Value t204804 = P14_87374; ({ const Value t204805[] = {f3_87378, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204804, NM(96), SITE(131759), t204805, uint32_t(2)); }); });
(void)({ const Value t204806 = P14_87374; ({ const Value t204807[] = {f3_87378, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204806, NM(1806), SITE(131760), t204807, uint32_t(4)); }); });
(void)({ const Value t204808 = P14_87374; ({ const Value t204809[] = {f3_87378, Value(0.6), TX(1424), Value(0.8)}; invoke(t204808, NM(1805), SITE(131761), t204809, uint32_t(4)); }); });
(void)({ const Value t204810 = P14_87374; ({ const Value t204811[] = {({ const Value t204812[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204812, uint32_t(5)); }), TX(2531)}; invoke(t204810, NM(96), SITE(131762), t204811, uint32_t(2)); }); });
(void)({ const Value t204813 = P14_87374; ({ const Value t204814[] = {({ const Value t204815[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204815, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204813, NM(1806), SITE(131763), t204814, uint32_t(4)); }); });
(void)({ const Value t204816 = P14_87374; ({ const Value t204817[] = {({ const Value t204818[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3787, undefined, t204818, uint32_t(5)); }), TX(1424)}; invoke(t204816, NM(96), SITE(131764), t204817, uint32_t(2)); }); });
(void)({ const Value t204819 = P14_87374; ({ const Value t204820[] = {TX(2524), ({ const Value t204821[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204821, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204819, NM(257), SITE(131765), t204820, uint32_t(3)); }); });
(void)({ const Value t204822 = P14_87374; ({ const Value t204823[] = {TX(1857), ({ const Value t204824[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204824, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204822, NM(257), SITE(131766), t204823, uint32_t(3)); }); });
(void)({ const Value t204825[] = {P14_87374, ({ const Value t204826[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204826, uint32_t(3)); })}; call(G.redTurn_3804, undefined, t204825, uint32_t(2)); });
(void)({ const Value t204827 = P14_87374; ({ const Value t204828[] = {TX(46), ({ const Value t204829[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204829, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204827, NM(257), SITE(131767), t204828, uint32_t(3)); }); });
(void)({ const Value t204830 = P14_87374; ({ const Value t204831[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204830, NM(573), SITE(131768), t204831, uint32_t(4)); }); });
return undefined;
}
// horn 126909
Value w15051(const Call& c) { (void)c;     Value P14_88439 = c[0]; Value x_88440 = c[1]; Value y02_88441 = c[2]; Value y12_88442 = c[3]; Value t212065 = c[4]; if (t212065.undef()) t212065 = Value(2.6); Value w_88443 = t212065; 
double m3_88444 = (num(add(y02_88441, y12_88442)) / 2.0); Value d_88445 = glue({TX(1643), x_88440, TX(1), y12_88442, TX(2526), add(x_88440, Value((num(w_88443) * 0.7))), TX(1), y12_88442, TX(197), add(x_88440, w_88443), TX(1), Value((m3_88444 + 4.0)), TX(197), add(x_88440, w_88443), TX(1), Value(m3_88444), TX(2526), add(x_88440, w_88443), TX(1), Value((m3_88444 - 5.0)), TX(197), add(x_88440, Value((num(w_88443) * 0.7))), TX(1), y02_88441, TX(197), x_88440, TX(1), y02_88441, TX(2526), Value((num(x_88440) - (num(w_88443) * 0.7))), TX(1), y02_88441, TX(197), Value((num(x_88440) - num(w_88443))), TX(1), Value((m3_88444 - 5.0)), TX(197), Value((num(x_88440) - num(w_88443))), TX(1), Value(m3_88444), TX(2526), Value((num(x_88440) - num(w_88443))), TX(1), Value((m3_88444 + 4.0)), TX(197), Value((num(x_88440) - (num(w_88443) * 0.7))), TX(1), y12_88442, TX(197), x_88440, TX(1), y12_88442, TX(2503)});
(void)({ const Value t212066 = P14_88439; ({ const Value t212067[] = {d_88445, TX(1423)}; invoke(t212066, NM(96), SITE(134529), t212067, uint32_t(2)); }); });
(void)({ const Value t212068 = P14_88439; ({ const Value t212069[] = {d_88445, Value(0.4), TX(2505), Value(0.75)}; invoke(t212068, NM(1805), SITE(134530), t212069, uint32_t(4)); }); });
(void)({ const Value t212070 = P14_88439; ({ const Value t212071[] = {glue({TX(1643), Value((num(x_88440) - (num(w_88443) * 0.3))), TX(1), add(y02_88441, Value(2.0)), TX(2502), Value((num(x_88440) - (num(w_88443) * 0.3))), TX(1), Value((num(y12_88442) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212070, NM(1805), SITE(134531), t212071, uint32_t(4)); }); });
(void)({ const Value t212072 = P14_88439; ({ const Value t212073[] = {glue({TX(1643), add(x_88440, Value((num(w_88443) * 0.5))), TX(1), add(y02_88441, Value(3.0)), TX(2502), add(x_88440, Value((num(w_88443) * 0.5))), TX(1), Value((num(y12_88442) - 3.0))}), Value(0.6), TX(2532), Value(0.7)}; invoke(t212072, NM(1805), SITE(134532), t212073, uint32_t(4)); }); });
return undefined;
}
// q2 128465
Value f15101(Value a2_88881, Value s2_88878) { 
return ({ const Value t214837 = ({ const Value t214835 = a2_88881; ({ const Value t214836[] = {Value(function(w15102, "", 1, {s2_88878}, 2))}; invoke(t214835, NM(16), SITE(135619), t214836, uint32_t(1)); }); }); ({ const Value t214838[] = {TX(197)}; invoke(t214837, NM(17), SITE(135620), t214838, uint32_t(1)); }); });
}
// bulb 129781
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89148 = c[0]; Value x_89149 = c[1]; Value y_89150 = c[2]; Value r_89151 = c[3]; Value c2_89152 = c[4]; 
(void)({ const Value t217435 = P14_89148; ({ const Value t217436[] = {({ const Value t217437[] = {x_89149, y_89150, add(r_89151, Value(0.7))}; call(G.ov2_3786, undefined, t217437, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217435, NM(181), SITE(136492), t217436, uint32_t(2)); }); });
(void)({ const Value t217438 = P14_89148; ({ const Value t217439[] = {({ const Value t217440[] = {x_89149, y_89150, add(r_89151, Value(0.5))}; call(G.ov2_3786, undefined, t217440, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217438, NM(183), SITE(136493), t217439, uint32_t(4)); }); });
(void)({ const Value t217441 = P14_89148; ({ const Value t217442[] = {({ const Value t217443[] = {x_89149, y_89150, r_89151}; call(G.ov2_3786, undefined, t217443, uint32_t(3)); }), Value((num(y_89150) - num(r_89151))), add(y_89150, r_89151), listed({listed({Value(0.0), ({ const Value t217444 = c2_89152; ({ const Value t217445[] = {Value(function(w15149, "", 1, {}, 2))}; invoke(t217444, NM(16), SITE(136494), t217445, uint32_t(1)); }); })}), listed({Value(0.7), c2_89152}), listed({Value(1.0), ({ const Value t217446 = c2_89152; ({ const Value t217447[] = {Value(function(w15150, "", 1, {}, 2))}; invoke(t217446, NM(16), SITE(136495), t217447, uint32_t(1)); }); })})})}; invoke(t217441, NM(236), SITE(136496), t217442, uint32_t(4)); }); });
(void)({ const Value t217448 = P14_89148; ({ const Value t217449[] = {({ const Value t217450[] = {Value((num(x_89149) - (num(r_89151) * 0.3))), add(y_89150, Value((num(r_89151) * 0.4))), Value((num(r_89151) * 0.28))}; call(G.ov2_3786, undefined, t217450, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217448, NM(181), SITE(136497), t217449, uint32_t(3)); }); });
return undefined;
}
// pale 130434
Value w15178(const Call& c) { (void)c;     Value P14_89356 = c[0]; 
return Value(less(({ Value t218619 = ({ Value t218618 = element(get(get(P14_89356, NM(135), SITE(136928)), NM(6), SITE(136929)), 0.0); add(t218618, element(get(get(P14_89356, NM(135), SITE(136930)), NM(6), SITE(136931)), 1.0)); }); add(t218619, element(get(get(P14_89356, NM(135), SITE(136932)), NM(6), SITE(136933)), 2.0)); }), Value(540.0), 1));
}
// draw 130859
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89684 = c[0]; Value L3_89685 = c[1]; Value X_89686 = c[2]; 
Value q2_89687 = ({ const Value t219343[] = {Value((num(L3_89685) * 0.5))}; call(X_89686, undefined, t219343, uint32_t(1)); }); Value y_89688 = ({ const Value t219344 = get(get(P14_89684, NM(112), SITE(137050)), NM(568), SITE(137051)); truthy(t219344) ? t219344 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219345 = P14_89684; ({ const Value t219346[] = {({ const Value t219347[] = {Value(((-num(q2_89687)) * 0.13)), Value((num(L3_89685) * 0.02)), Value((num(q2_89687) * 0.13)), Value((num(L3_89685) * 0.97)), Value(0.0)}; call(G.box8_3962, undefined, t219347, uint32_t(5)); }), y_89688}; invoke(t219345, NM(181), SITE(137052), t219346, uint32_t(2)); }); });
(void)({ const Value t219348 = P14_89684; ({ const Value t219349[] = {({ const Value t219350[] = {Value(((-num(q2_89687)) * 0.48)), Value((num(L3_89685) * 0.6)), Value((num(q2_89687) * 0.48)), Value((num(L3_89685) * 0.84)), Value((num(q2_89687) * 0.44))}; call(G.box8_3962, undefined, t219350, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219348, NM(181), SITE(137053), t219349, uint32_t(2)); }); });
(void)({ const Value t219351 = P14_89684; ({ const Value t219352[] = {({ const Value t219353[] = {Value(((-num(q2_89687)) * 0.07)), Value((num(L3_89685) * 0.2)), Value((num(q2_89687) * 0.07)), Value((num(L3_89685) * 0.235)), Value(1.0)}; call(G.box8_3962, undefined, t219353, uint32_t(5)); }), TX(1424)}; invoke(t219351, NM(181), SITE(137054), t219352, uint32_t(2)); }); });
(void)({ const Value t219354 = P14_89684; ({ const Value t219355[] = {glue({TX(1643), ({ const Value t219356[] = {Value(((-num(q2_89687)) * 0.9))}; call(G.N5_3952, undefined, t219356, uint32_t(1)); }), TX(1), ({ const Value t219357[] = {Value((num(L3_89685) * 0.34))}; call(G.N5_3952, undefined, t219357, uint32_t(1)); }), TX(2502), ({ const Value t219358[] = {Value((num(q2_89687) * 0.9))}; call(G.N5_3952, undefined, t219358, uint32_t(1)); }), TX(1), ({ const Value t219359[] = {Value((num(L3_89685) * 0.34))}; call(G.N5_3952, undefined, t219359, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219354, NM(183), SITE(137055), t219355, uint32_t(4)); }); });
return undefined;
}
// q2 131199
Value f15311(double x_89997, Value e_89998, double k_89999, Value N8_89966) { 
return listed({Value(x_89997), ({ Value t219845 = element(e_89998, 1.0); add(t219845, Value(((num(element(N8_89966, 1.0)) * k_89999) * (-1.0)))); }), Value(({ Value t219846 = element(e_89998, 0.0); (num(t219846) - (num(element(N8_89966, 2.0)) * k_89999)); }))});
}
// mips 131337
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90033 = c[0]; 
(void)({ const Value t219901 = self; ({ const Value t219902[] = {TX(13382), get(t_90033, NM(49), SITE(137296))}; invoke(t219901, NM(967), SITE(137297), t219902, uint32_t(2)); }); });
return undefined;
}
// function 132229
Value w15429(const Call& c) { (void)c;     Value v_90457 = c[0]; 
return Value((num(v_90457) / 255.0));
}
// function 133276
Value w15501(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91017 = c.fn->held_()[0]; const Value H6_90991 = c.fn->held_()[1];   
return ({ const Value t222644[] = {({ Obj* t222645 = object(2); copyInto(t222645, o_91017); t222645->put(NM(114), Value(1.0)); Value{t222645}; }), H6_90991}; call(G.stands2_4070, undefined, t222644, uint32_t(2)); });
}
// h4 133519
double f15529(double q3_91241, Box* i_91231, Value seed2_91225) { 
double s2_91242 = (std::sin(({ double t223028 = ((num(add(i_91231->v, Value(1.0))) * 12.99) + (q3_91241 * 78.23)); (t223028 + (num(seed2_91225) * 3.7)); })) * 43758.5);
return (s2_91242 - std::floor(s2_91242));
}
// of3 134006
Value f15565(Value R3_91382, Value K_91366) { 
Value g2_91383 = ({ Value t223389; t223389 = ({ const Value t223390 = R3_91382; if (t223390.none()) goto L223388; get(t223390, NM(364), SITE(140440)); }); L223388: t223389; });
return ({ const Value t223392 = (equal(Value(kindOf(g2_91383)), TX(111)) ? ({ const Value t223391[] = {get(K_91366, NM(333), SITE(140441))}; call(g2_91383, undefined, t223391, uint32_t(1)); }) : g2_91383); truthy(t223392) ? t223392 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// body 134715
Value w15635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91806 = c[0]; Value p_91807 = c[1]; Value a2_91808 = c[2]; Value pitch_91809 = c[3]; Value roll4_91810 = c[4]; Value lamps3_91811 = c[5]; Value K_91812 = c[6]; Value L3_91813 = c[7]; Value cheap_91814 = c[8]; Value bent2_91815 = c[9]; Value who4_91816 = c[10]; 
Value gl_91817 = get(self, NM(312), SITE(141680)); Value g_91818 = get(gl_91817, NM(236), SITE(141681)); Value e_91819 = get(self, NM(805), SITE(141682)); Value at14_91820 = listed({Value(({ Value t224768 = element(p_91807, 0.0); (num(t224768) - num(element(e_91819, 0.0))); })), Value(({ Value t224769 = element(p_91807, 1.0); (num(t224769) - num(element(e_91819, 1.0))); })), Value(({ Value t224770 = element(p_91807, 2.0); (num(t224770) - num(element(e_91819, 2.0))); }))}); Value turn5_91821 = ({ const Value t224771[] = {a2_91808, pitch_91809, roll4_91810}; call(G.turnOf2_3624, undefined, t224771, uint32_t(3)); }); Value sun_91822 = get(get(K_91812, NM(321), SITE(141683)), NM(262), SITE(141684));
if (truthy(get(self, NM(12), SITE(141685)))) {
{ double i_91825 = 0.0;
for (; (i_91825 < 3.0); (i_91825 = (i_91825 + 1.0))) {
(void)({ const Value t224773 = turn5_91821; const Value t224774 = Value(i_91825); const Value t224775 = element(t224773, t224774); const double t224776 = (num(t224775) * (-1.0)); put(t224773, t224774, Value(t224776)); t224776; });
} }
}
if (!equal(cheap_91814, Value(2.0))) {
{
(void)({ const Value t224777 = self; ({ const Value t224778[] = {at14_91820, turn5_91821, sh3_91806, Value((0.34 + (0.3 * num(get(L3_91813, NM(262), SITE(141686))))))}; invoke(t224777, NM(315), SITE(141687), t224778, uint32_t(4)); }); });
}
}
if (equal(cheap_91814, Value(3.0))) {
return undefined;
}
Value po_91823 = ({ const Value t224780 = self; Value t224779 = get(t224780, NM(3123), SITE(141688)); if (!truthy(t224779)) { t224779 = ({ const Value t224781[] = {Value(16.0)}; construct(global(NM(510), SITE(141690)), t224781, uint32_t(1)); }); set(t224780, NM(3123), t224779, SITE(141689)); } t224779; });
Value pc_91824 = ({ const Value t224783 = self; Value t224782 = get(t224783, NM(3358), SITE(141691)); if (!truthy(t224782)) { t224782 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224783, NM(3358), t224782, SITE(141692)); } t224782; });
(void)({ const Value t224784 = po_91823; ({ const Value t224785[] = {Value(0.0)}; invoke(t224784, NM(161), SITE(141693), t224785, uint32_t(1)); }); });
(void)({ const Value t224786 = self; ({ const Value t224787[] = {at14_91820, po_91823, pc_91824, L3_91813, cheap_91814, Value(equal(sh3_91806, ({ Value t224789; t224789 = ({ const Value t224790 = get(get(self, NM(979), SITE(141694)), NM(846), SITE(141695)); if (t224790.none()) goto L224788; get(t224790, NM(221), SITE(141696)); }); L224788: t224789; })))}; invoke(t224786, NM(3359), SITE(141697), t224787, uint32_t(6)); }); });
(void)({ const Value t224791 = gl_91817; ({ const Value t224792[] = {get(sh3_91806, NM(1321), SITE(141698))}; invoke(t224791, NM(919), SITE(141699), t224792, uint32_t(1)); }); });
(void)({ const Value t224793 = gl_91817; ({ const Value t224794[] = {TX(2525), made(SHAPE(2173), {Value(0.0), turn5_91821, ({ const Value t224798 = ({ Value t224796; t224796 = ({ const Value t224797 = bent2_91815; if (t224797.none()) goto L224795; get(t224797, NM(95), SITE(141700)); }); L224795: t224796; }); truthy(t224798) ? t224798 : G.NONE6_4120; }), ({ const Value t224802 = ({ Value t224800; t224800 = ({ const Value t224801 = bent2_91815; if (t224801.none()) goto L224799; get(t224801, NM(96), SITE(141701)); }); L224799: t224800; }); truthy(t224802) ? t224802 : G.NONE6_4120; }), po_91823, pc_91824, Value(1.0), Value(1.0), get(sh3_91806, NM(6), SITE(141702)), get(sh3_91806, NM(1056), SITE(141703)), lamps3_91811, get(sh3_91806, NM(1652), SITE(141704)), listed({Value(({ double t224803 = std::sin(num(get(sun_91822, NM(327), SITE(141705)))); (t224803 * std::cos(num(get(sun_91822, NM(324), SITE(141706))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91822, NM(324), SITE(141707)))))), Value(({ double t224804 = (-std::cos(num(get(sun_91822, NM(327), SITE(141708))))); (t224804 * std::cos(num(get(sun_91822, NM(324), SITE(141709))))); }))}), get(L3_91813, NM(262), SITE(141710)), Value((equal(cheap_91814, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91806, NM(182), SITE(141711)), Value(5.0), G.NONE6_4120, get(self, NM(2201), SITE(141712)), (truthy(get(sh3_91806, NM(637), SITE(141714))) ? ({ const Value t224805 = self; ({ const Value t224806[] = {at14_91820, turn5_91821, who4_91816}; invoke(t224805, NM(3363), SITE(141713), t224806, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t224793, NM(599), SITE(141715), t224794, uint32_t(2)); }); });
if (truthy(({ const Value t224811 = ({ const Value t224807 = get(sh3_91806, NM(670), SITE(141716)); !truthy(t224807) ? t224807 : element(get(self, NM(3332), SITE(141717)), 0.0); }); !truthy(t224811) ? t224811 : Value(equal(sh3_91806, ({ Value t224809; t224809 = ({ const Value t224810 = get(get(self, NM(979), SITE(141718)), NM(846), SITE(141719)); if (t224810.none()) goto L224808; get(t224810, NM(221), SITE(141720)); }); L224808: t224809; }))); }))) {
{
(void)({ const Value t224812 = gl_91817; ({ const Value t224813[] = {TX(13452), get(self, NM(3332), SITE(141721))}; invoke(t224812, NM(179), SITE(141722), t224813, uint32_t(2)); }); });
(void)({ const Value t224814 = gl_91817; ({ const Value t224815[] = {TX(4594), get(sh3_91806, NM(670), SITE(141723))}; invoke(t224814, NM(179), SITE(141724), t224815, uint32_t(2)); }); });
(void)({ const Value t224816 = gl_91817; ({ const Value t224817[] = {TX(13453), get(get(gl_91817, NM(3331), SITE(141725)), NM(322), SITE(141726))}; invoke(t224816, NM(179), SITE(141727), t224817, uint32_t(2)); }); });
}
}
(void)({ const Value t224818 = gl_91817; ({ const Value t224819[] = {TX(2491), at14_91820}; invoke(t224818, NM(179), SITE(141728), t224819, uint32_t(2)); }); });
if ((!truthy(get(sh3_91806, NM(637), SITE(141729))) && !truthy(cheap_91814))) {
{
(void)({ const Value t224820 = g_91818; ({ const Value t224821[] = {get(g_91818, NM(3276), SITE(141730))}; invoke(t224820, NM(1674), SITE(141731), t224821, uint32_t(1)); }); });
(void)({ const Value t224822 = g_91818; ({ const Value t224823[] = {(truthy(get(self, NM(12), SITE(141734))) ? get(g_91818, NM(3364), SITE(141732)) : get(g_91818, NM(3365), SITE(141733)))}; invoke(t224822, NM(3366), SITE(141735), t224823, uint32_t(1)); }); });
(void)({ const Value t224824 = gl_91817; ({ const Value t224825[] = {get(sh3_91806, NM(1733), SITE(141736))}; invoke(t224824, NM(307), SITE(141737), t224825, uint32_t(1)); }); });
(void)({ const Value t224826 = g_91818; ({ const Value t224827[] = {get(g_91818, NM(3276), SITE(141738))}; invoke(t224826, NM(3222), SITE(141739), t224827, uint32_t(1)); }); });
}
}
(void)({ const Value t224828 = gl_91817; ({ const Value t224829[] = {TX(512), Value(0.0)}; invoke(t224828, NM(179), SITE(141740), t224829, uint32_t(2)); }); });
(void)({ const Value t224830 = gl_91817; ({ const Value t224831[] = {get(sh3_91806, NM(1733), SITE(141741))}; invoke(t224830, NM(307), SITE(141742), t224831, uint32_t(1)); }); });
return undefined;
}
// gap 135000
Value w15683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225296 = c[0]; if (t225296.undef()) t225296 = Value(0.5); Value deep4_92080 = t225296; Value t225297 = c[1]; if (t225297.undef()) t225297 = Value(0.9); Value w_92081 = t225297; 
Value e_92082 = ({ const Value t225298[] = {get(self, NM(764), SITE(142044))}; call(G.list3_4126, undefined, t225298, uint32_t(1)); }); Value n3_92083 = lengthOf(e_92082, SITE(142045)); Value q2_92084 = ({ Arr* t225299 = array(2); spread(t225299, e_92082); spread(t225299, ({ const Value t225302 = ({ const Value t225301 = ({ Arr* t225300 = array(1); spread(t225300, e_92082); Value{t225300}; }); invoke(t225301, NM(201), SITE(142046), nullptr, uint32_t(0)); }); ({ const Value t225303[] = {Value(function(w15684, "", 1, {}, 2))}; invoke(t225302, NM(16), SITE(142047), t225303, uint32_t(1)); }); })); Value{t225299}; });
(void)({ const Value t225304 = get(self, NM(633), SITE(142048)); ({ const Value t225305[] = {({ const Value t225306 = self; ({ const Value t225307[] = {q2_92084}; invoke(t225306, NM(221), SITE(142049), t225307, uint32_t(1)); }); }), Value(({ Value t225308 = get(self, NM(77), SITE(142050)); (num(t225308) * (num(element(element(e_92082, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225309 = get(self, NM(77), SITE(142051)); (num(t225309) * num(add(element(element(e_92082, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92080})})}; invoke(t225304, NM(1804), SITE(142052), t225305, uint32_t(4)); }); });
(void)({ const Value t225310 = get(self, NM(633), SITE(142053)); ({ const Value t225311[] = {({ const Value t225312 = self; ({ const Value t225313[] = {e_92082, Value(false)}; invoke(t225312, NM(221), SITE(142054), t225313, uint32_t(2)); }); }), w_92081, TX(1424), Value(0.95)}; invoke(t225310, NM(183), SITE(142055), t225311, uint32_t(4)); }); });
(void)({ const Value t225314 = get(self, NM(633), SITE(142056)); ({ const Value t225315[] = {({ const Value t225316 = self; ({ const Value t225317[] = {({ const Value t225318 = e_92082; ({ const Value t225319[] = {Value(function(w15685, "", 1, {w_92081}, 2))}; invoke(t225318, NM(16), SITE(142057), t225319, uint32_t(1)); }); }), Value(false)}; invoke(t225316, NM(221), SITE(142058), t225317, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225314, NM(183), SITE(142059), t225315, uint32_t(4)); }); });
(void)({ n3_92083; undefined; });
return undefined;
}
// crank4 136127
Value w15768(const Call& c) { (void)c;     Value D9_92399 = c[0]; Value b_92400 = c[1]; Value h4_92401 = c[2]; Value x_92402 = c[3]; Value y_92403 = c[4]; Value t226805 = c[5]; if (t226805.undef()) t226805 = TX(2549); Value col_92404 = t226805; Value t226806 = c[6]; if (t226806.undef()) t226806 = TX(1424); Value tip2_92405 = t226806; 
(void)({ const Value t226807 = D9_92399; ({ const Value t226808[] = {({ const Value t226809 = D9_92399; ({ const Value t226810[] = {b_92400, h4_92401, Value(2.4)}; invoke(t226809, NM(15), SITE(142800), t226810, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226807, NM(181), SITE(142801), t226808, uint32_t(4)); }); });
(void)({ const Value t226811 = D9_92399; ({ const Value t226812[] = {({ const Value t226813 = D9_92399; ({ const Value t226814[] = {b_92400, h4_92401, Value(2.4)}; invoke(t226813, NM(15), SITE(142802), t226814, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226811, NM(47), SITE(142803), t226812, uint32_t(5)); }); });
(void)({ const Value t226815 = D9_92399; ({ const Value t226816[] = {listed({listed({b_92400, h4_92401}), listed({add(b_92400, x_92402), add(h4_92401, y_92403)})}), Value(1.7), col_92404, Value(1.0), Value(3.0)}; invoke(t226815, NM(183), SITE(142804), t226816, uint32_t(5)); }); });
(void)({ const Value t226817 = D9_92399; ({ const Value t226818[] = {listed({listed({Value((num(b_92400) - 0.3)), h4_92401}), listed({Value((num(add(b_92400, x_92402)) - 0.3)), add(h4_92401, y_92403)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226817, NM(183), SITE(142805), t226818, uint32_t(5)); }); });
(void)({ const Value t226819 = D9_92399; ({ const Value t226820[] = {({ const Value t226821 = D9_92399; ({ const Value t226822[] = {add(b_92400, x_92402), add(h4_92401, y_92403), Value(2.0)}; invoke(t226821, NM(15), SITE(142806), t226822, uint32_t(3)); }); }), tip2_92405, Value(1.0), Value(6.0)}; invoke(t226819, NM(181), SITE(142807), t226820, uint32_t(4)); }); });
(void)({ const Value t226823 = D9_92399; ({ const Value t226824[] = {({ const Value t226825 = D9_92399; ({ const Value t226826[] = {add(b_92400, x_92402), add(h4_92401, y_92403), Value(2.0)}; invoke(t226825, NM(15), SITE(142808), t226826, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226823, NM(47), SITE(142809), t226824, uint32_t(5)); }); });
return undefined;
}
// doused 139087
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3433), SITE(145444));
}
// sh3 140655
Value f16099(Value v_94341, Value k_94342) { 
return ({ const Value t232644 = v_94341; ({ const Value t232645[] = {Value(function(w16100, "", 1, {k_94342}, 2))}; invoke(t232644, NM(16), SITE(147530), t232645, uint32_t(1)); }); });
}
// function 141273
Value w16167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233421 = listOf(c[0]); Value r_94650 = element(t233421, 0.0); Value m3_94651 = element(t233421, 1.0); Value c2_94652 = element(t233421, 2.0); 
(void)({ const Value t233422 = null; set(self, NM(2696), t233422, SITE(148320)); t233422; });
if (!truthy(({ const Value t233423 = r_94650; invoke(t233423, NM(3521), SITE(148321), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233425 = get(self, NM(3519), SITE(148322)); ({ const Value t233424 = G.CANNOT_213; set(t233425, NM(3520), t233424, SITE(148323)); t233424; }); });
return undefined;
}
}
(void)({ const Value t233426 = get(m3_94651, NM(92), SITE(148324)); set(self, NM(92), t233426, SITE(148325)); t233426; });
(void)({ const Value t233427 = get(c2_94652, NM(3522), SITE(148326)); set(self, NM(3522), t233427, SITE(148327)); t233427; });
(void)({ const Value t233428 = made(SHAPE(2236), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233428, SITE(148328)); t233428; });
(void)({ const Value t233430 = ({ const Value t233429[] = {get(self, NM(90), SITE(148329))}; construct(get(r_94650, NM(3523), SITE(148330)), t233429, uint32_t(1)); }); set(self, NM(1475), t233430, SITE(148331)); t233430; });
return undefined;
}
// said 141648
Value w16184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94818 = c[0]; Value rival_94819 = c[1]; 
if (!truthy(rival_94819)) {
return Value(0.0);
}
(void)({ const Value t234160 = ({ const Value t234159[] = {Value(14.0)}; call(G.F_31, undefined, t234159, uint32_t(1)); }); set(x_94818, NM(24), t234160, SITE(149052)); t234160; });
return get(({ const Value t234161 = x_94818; ({ const Value t234162[] = {glue({TX(13798), get(rival_94819, NM(64), SITE(149053))})}; invoke(t234161, NM(26), SITE(149054), t234162, uint32_t(1)); }); }), NM(27), SITE(149055));
}
// count 142929
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(939), SITE(150248)), NM(3608), SITE(150249)))) {
{
(void)({ const bool t235383 = true; set(get(self, NM(939), SITE(150250)), NM(3608), Value(t235383), SITE(150251)); t235383; });
({ const Value t235384 = self; const Value t235386 = get(t235384, NM(336), SITE(150252)); const double t235387 = (num(t235386) + 1.0); set(t235384, NM(336), Value(t235387), SITE(150253)); t235387; });
}
}
return undefined;
}
// function 143132
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value v_95237 = c[0]; 
return ({ const Value t235666 = get(v_95237, NM(208), SITE(150517)); !truthy(t235666) ? t235666 : Value(!truthy(({ const Value t235664 = G.SAD_4377; ({ const Value t235665[] = {get(v_95237, NM(2093), SITE(150518))}; invoke(t235664, NM(57), SITE(150519), t235665, uint32_t(1)); }); }))); });
}
// function 143400
Value w16381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95369 = c.fn->held_()[0];  Value o_95373 = c[0]; 
return Value((!equal(o_95373, v_95369) && ({ Value t236206 = get(o_95373, NM(504), SITE(151036)); less(t236206, get(self, NM(122), SITE(151037)), 1); })));
}
// function 143747
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value e_95526 = c[0]; 
return Value((({ double t236866 = ({ Value t236863 = ({ Value t236859 = ({ const Value t236856 = e_95526; ({ const Value t236857[] = {TX(155)}; invoke(t236856, NM(53), SITE(151594), t236857, uint32_t(1)); }); }); add(t236859, Value((0.35 * num(({ const Value t236858[] = {e_95526, TX(6407), TX(2022)}; call(G.at12_4391, undefined, t236858, uint32_t(3)); }))))); }); (num(t236863) * num(({ Value t236862 = ({ const Value t236860 = e_95526; ({ const Value t236861[] = {Value((-6.0)), Value(0.0)}; invoke(t236860, NM(377), SITE(151595), t236861, uint32_t(2)); }); }); add(t236862, Value((0.2 * num(get(e_95526, NM(326), SITE(151596)))))); }))); }); (t236866 * num(({ const Value t236864 = e_95526; ({ const Value t236865[] = {Value(60.0), Value(165.0)}; invoke(t236864, NM(395), SITE(151597), t236865, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143829
Value w16521(const Call& c) { (void)c;     Value e_95602 = c[0]; 
return Value((({ Value t237384 = ({ const Value t237381 = e_95602; ({ const Value t237382[] = {TX(8154), TX(182), TX(3334), TX(1854)}; invoke(t237381, NM(53), SITE(151847), t237382, uint32_t(4)); }); }); (num(t237384) * num(({ Value t237383 = get(e_95602, NM(326), SITE(151848)); add(t237383, Value((0.3 * num(get(e_95602, NM(3664), SITE(151849)))))); }))); }) * 0.8));
}
// function 145059
Value w16898(const Call& c) { (void)c;   const Value name_96303 = c.fn->held_()[0];  Value k_96305 = c[0]; 
return ({ const bool t240788 = equal(k_96305, name_96303); t240788 ? Value(t240788) : ({ const Value t240787 = ({ const Value t240781 = k_96305; ({ const Value t240782[] = {name_96303}; invoke(t240781, NM(354), SITE(154268), t240782, uint32_t(1)); }); }); !truthy(t240787) ? t240787 : ({ const Value t240783 = regex(TX(14104), ""); ({ const Value t240784[] = {({ const Value t240785 = k_96305; ({ const Value t240786[] = {lengthOf(name_96303, SITE(154269))}; invoke(t240785, NM(211), SITE(154270), t240786, uint32_t(1)); }); })}; invoke(t240783, NM(210), SITE(154271), t240784, uint32_t(1)); }); }); }); });
}
// shape 145503
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96463 = ({ Value t241391 = G.HORN_4431; element(t241391, ({ const Value t241390 = get(self, NM(78), SITE(154898)); truthy(t241390) ? t241390 : TX(35); })); }); double n3_96464 = 1025.0; Value w_96465 = ({ const Value t241392[] = {Value(n3_96464)}; construct(global(NM(510), SITE(154899)), t241392, uint32_t(1)); });
(void)({ const Value t241393 = get(self, NM(78), SITE(154900)); set(self, NM(3727), t241393, SITE(154901)); t241393; });
{ double i_96466 = 0.0;
for (; (i_96466 < n3_96464); (i_96466 = (i_96466 + 1.0))) {
{
double x_96467 = (((i_96466 / (n3_96464 - 1.0)) * 2.0) - 1.0);
(void)({ double t241397 = i_96466; ({ const double t241396 = ({ double t241395 = std::tanh((num(get(h4_96463, NM(1848), SITE(154902))) * (x_96467 + ((0.12 * x_96467) * x_96467)))); (t241395 / std::tanh(num(get(h4_96463, NM(1848), SITE(154903))))); }); put(w_96465, Value(t241397), Value(t241396)); t241396; }); });
}
} }
(void)({ const Value t241398 = w_96465; set(get(self, NM(1307), SITE(154904)), NM(481), t241398, SITE(154905)); t241398; });
(void)({ Value t241400 = get(get(self, NM(3732), SITE(154907)), NM(3645), SITE(154908)); ({ const Value t241399 = get(h4_96463, NM(1054), SITE(154906)); set(t241400, NM(495), t241399, SITE(154909)); t241399; }); });
(void)({ Value t241402 = get(get(self, NM(3733), SITE(154911)), NM(3645), SITE(154912)); ({ const double t241401 = (num(get(h4_96463, NM(1054), SITE(154910))) * 0.8); set(t241402, NM(495), Value(t241401), SITE(154913)); t241401; }); });
(void)({ Value t241404 = get(get(self, NM(3728), SITE(154915)), NM(3645), SITE(154916)); ({ const double t241403 = (num(get(h4_96463, NM(1054), SITE(154914))) * 1.3); set(t241404, NM(495), Value(t241403), SITE(154917)); t241403; }); });
(void)({ Value t241406 = get(get(self, NM(3735), SITE(154919)), NM(3645), SITE(154920)); ({ const Value t241405 = element(get(h4_96463, NM(553), SITE(154918)), 0.0); set(t241406, NM(495), t241405, SITE(154921)); t241405; }); });
(void)({ Value t241408 = get(get(self, NM(3735), SITE(154923)), NM(627), SITE(154924)); ({ const Value t241407 = element(get(h4_96463, NM(553), SITE(154922)), 1.0); set(t241408, NM(495), t241407, SITE(154925)); t241407; }); });
(void)({ Value t241410 = get(get(self, NM(3736), SITE(154927)), NM(3645), SITE(154928)); ({ const Value t241409 = get(h4_96463, NM(624), SITE(154926)); set(t241410, NM(495), t241409, SITE(154929)); t241409; }); });
(void)({ Value t241412 = get(get(self, NM(3737), SITE(154931)), NM(3645), SITE(154932)); ({ const double t241411 = (num(get(h4_96463, NM(624), SITE(154930))) * 1.15); set(t241412, NM(495), Value(t241411), SITE(154933)); t241411; }); });
(void)({ Value t241414 = get(get(self, NM(3678), SITE(154935)), NM(627), SITE(154936)); ({ const double t241413 = (num(get(h4_96463, NM(3678), SITE(154934))) * 2.0); set(t241414, NM(495), Value(t241413), SITE(154937)); t241413; }); });
return undefined;
}
// ring 145617
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96508 = c[0]; Value E2_96509 = c[1]; 
Value R3_96510 = get(c2_96508, NM(3745), SITE(155126)); double n3_96511 = std::ceil((num(R3_96510) * Jmin(3.4, num(({ Value t241611 = get(E2_96509, NM(534), SITE(155127)); add(t241611, Value((num(({ const Value t241610 = ({ Value t241606; t241606 = ({ const Value t241609 = ({ const Value t241607 = get(E2_96509, NM(533), SITE(155128)); ({ const Value t241608[] = {Value((-1.0))}; invoke(t241607, NM(53), SITE(155129), t241608, uint32_t(1)); }); }); if (t241609.none()) goto L241605; element(t241609, 0.0); }); L241605: t241606; }); truthy(t241610) ? t241610 : Value(0.0); })) * 0.55))); }))))); Value G16_96512 = ({ const Value t241612[] = {Value(n3_96511)}; construct(global(NM(510), SITE(155130)), t241612, uint32_t(1)); }); Value A3_96513 = ({ const Value t241613[] = {Value((double(i32(n3_96511) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155131)), t241613, uint32_t(1)); }); Value b_96514 = ({ const Value t241614 = c2_96508; ({ const Value t241615[] = {Value(2.0), Value(n3_96511), R3_96510}; invoke(t241614, NM(3746), SITE(155132), t241615, uint32_t(3)); }); });
double sum5_96515 = 0.0;

(void)({ double t241617 = ({ double t241616 = (truthy(lengthOf(get(E2_96509, NM(533), SITE(155133)), SITE(155134))) ? 0.28 : 1.0); (t241616 * std::exp((((-6.9) * 0.012) / num(get(E2_96509, NM(534), SITE(155135)))))); }); f16957(Value(0.012), n3_96511, Value(t241617), (num(get(E2_96509, NM(534), SITE(155136))) / 6.9), 0.0, R3_96510, n3_96511, G16_96512); });
for (Walk t241618(get(E2_96509, NM(533), SITE(155137))); t241618.next();) { const Value t241619 = listOf(t241618.now()); Value at14_96528 = element(t241619, 0.0); Value k2_96529 = element(t241619, 1.0);
(void)({ double t241620 = (0.6 * num(R3_96510)); f16957(at14_96528, t241620, k2_96529, 0.05, (0.012 * num(R3_96510)), R3_96510, n3_96511, G16_96512); });
}
{ double i_96530 = 0.0;
for (; ({ double t241622 = i_96530; less(Value(t241622), lengthOf(A3_96513, SITE(155138)), 0); }); (i_96530 = (i_96530 + 1.0))) {
(void)({ double t241625 = i_96530; ({ const double t241624 = (1.0 - std::exp((({ double t241623 = ((-6.283) * num(get(E2_96509, NM(1504), SITE(155139)))); (t241623 * (1.0 - (((0.55 * i_96530) * 64.0) / n3_96511))); }) / num(R3_96510)))); put(A3_96513, Value(t241625), Value(t241624)); t241624; }); });
} }
{ double ch2_96531 = 0.0;
for (; (ch2_96531 < 2.0); (ch2_96531 = (ch2_96531 + 1.0))) {
{
Value x_96532 = ({ const Value t241627 = b_96514; ({ const Value t241628[] = {Value(ch2_96531)}; invoke(t241627, NM(3747), SITE(155140), t241628, uint32_t(1)); }); });
double y_96533 = 0.0; double z_96534 = 0.0; double r_96535 = double(i32((7919.0 * (ch2_96531 + 1.0))) | i32(0.0));
{ double i_96536 = 0.0;
for (; (i_96536 < n3_96511); (i_96536 = (i_96536 + 1.0))) {
{
(void)(r_96535 = double(i32((Jimul(r_96535, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96537 = element(A3_96513, double(i32(i_96536) >> (u32(6.0) & 31)));
(void)(y_96533 = ({ double t241631 = y_96533; (t241631 + (num(a2_96537) * ({ double t241630 = (r_96535 / 2147483648.0); (t241630 - y_96533); }))); }));
(void)(z_96534 = ({ double t241633 = z_96534; (t241633 + (num(a2_96537) * ({ double t241632 = y_96533; (t241632 - z_96534); }))); }));
double v_96538 = ({ double t241634 = z_96534; (t241634 * num(element(G16_96512, i_96536))); });
(void)({ const double t241635 = v_96538; put(x_96532, Value(i_96536), Value(t241635)); t241635; });
(void)(sum5_96515 = (sum5_96515 + (v_96538 * v_96538)));
}
} }
}
} }
double k_96517 = (1.0 / std::sqrt((sum5_96515 / 2.0)));
{ double ch2_96539 = 0.0;
for (; (ch2_96539 < 2.0); (ch2_96539 = (ch2_96539 + 1.0))) {
{
Value x_96540 = ({ const Value t241637 = b_96514; ({ const Value t241638[] = {Value(ch2_96539)}; invoke(t241637, NM(3747), SITE(155141), t241638, uint32_t(1)); }); });
{ double i_96541 = 0.0;
for (; (i_96541 < n3_96511); (i_96541 = (i_96541 + 1.0))) {
(void)({ const Value t241640 = x_96540; const Value t241641 = Value(i_96541); const Value t241642 = element(t241640, t241641); const double t241643 = (num(t241642) * k_96517); put(t241640, t241641, Value(t241643)); t241643; });
} }
}
} }
return b_96514;
}
// add10 145620
Value f16957(Value from3_96518, double len2_96519, Value k2_96520, double tau_96521, double rise_96522, Value R3_96510, double n3_96511, Value G16_96512) { 
double q2_96523 = std::exp(((-1.0) / (num(R3_96510) * tau_96521)));
Value v_96524 = k2_96520;
{ double i_96525 = std::ceil((num(from3_96518) * num(R3_96510))); double j_96526 = 0.0; double m3_96527 = Jmin(n3_96511, (i_96525 + len2_96519));
for (; (i_96525 < m3_96527); (i_96525 = (i_96525 + 1.0)), (j_96526 = (j_96526 + 1.0))) {
{
(void)({ const Value t241645 = G16_96512; const Value t241646 = Value(i_96525); const Value t241647 = element(t241645, t241646); const Value t241648 = add(t241647, ((j_96526 < rise_96522) ? Value((({ Value t241649 = v_96524; (num(t241649) * j_96526); }) / rise_96522)) : v_96524)); put(t241645, t241646, t241648); t241648; });
(void)(v_96524 = Value((num(v_96524) * q2_96523)));
}
} }
return undefined;
}
// constructor 146166
Value w17008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96768 = c[0]; Value t242321 = c[1]; if (t242321.undef()) t242321 = get(global(NM(14), SITE(155781)), NM(1270), SITE(155782)); Value rnd5_96769 = t242321; 
(void)({ const Value t242322 = host4_96768; set(self, NM(182), t242322, SITE(155783)); t242322; });
(void)({ const Value t242323 = rnd5_96769; set(self, NM(1269), t242323, SITE(155784)); t242323; });
(void)({ const Value t242324 = made(SHAPE(2352), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242324, SITE(155785)); t242324; });
(void)({ const Value t242325 = Value(array()); set(self, NM(979), t242325, SITE(155786)); t242325; });
(void)({ const Value t242326 = Value(object()); set(self, NM(167), t242326, SITE(155787)); t242326; });
(void)({ const Value t242327 = self; invoke(t242327, NM(3758), SITE(155788), nullptr, uint32_t(0)); });
(void)({ const double t242328 = 0.0; set(self, NM(935), Value(t242328), SITE(155789)); t242328; });
(void)({ const Value t242330 = ({ const Value t242329 = global(NM(1028), SITE(155790)); invoke(t242329, NM(939), SITE(155791), nullptr, uint32_t(0)); }); set(self, NM(2103), t242330, SITE(155792)); t242330; });
(void)({ const Value t242331 = Value(array()); set(self, NM(1913), t242331, SITE(155793)); t242331; });
return self;
}
// function 146205
Value w17015(const Call& c) { (void)c;     Value r_96789 = c[0]; 
return (truthy(get(r_96789, NM(1215), SITE(155853))) ? ({ const Value t242403 = r_96789; invoke(t242403, NM(1216), SITE(155852), nullptr, uint32_t(0)); }) : Value(object()));
}
// figures 146548
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_97044 = c[0]; Value kmh_97045 = c[1]; Value t243153 = c[2]; if (t243153.undef()) t243153 = Value(false); Value loud_97046 = t243153; Value t243154 = c[3]; if (t243154.undef()) t243154 = Value(false); Value calm2_97047 = t243154; 
double c2_97048 = Jround((num(sec7_97044) * 100.0)); double a2_97049 = std::floor((c2_97048 / 100.0)); double z_97050 = Jmod(c2_97048, 100.0); double v_97051 = Jround((num(kmh_97045) * num(get(G.U_21, NM(135), SITE(156406))))); Value unit3_97052 = (less(get(G.U_21, NM(135), SITE(156407)), Value(1.0), 0) ? TX(659) : TX(5104)); double h4_97053 = std::floor((v_97051 / 100.0)); Value ways2_97054 = Value(array());
Value sp_97055 = ((!(v_97051 >= 10.0) || (v_97051 >= 500.0)) ? null : (truthy(h4_97053) ? (truthy(Jmod(v_97051, 100.0)) ? listed({add(TX(522), Value(h4_97053)), add(TX(1391), Value(Jmod(v_97051, 100.0))), unit3_97052}) : listed({add(TX(522), Value(h4_97053)), TX(14137), unit3_97052})) : listed({TX(2491), add(TX(1391), Value(v_97051)), unit3_97052}))); bool t_97056 = ((a2_97049 >= 1.0) && (a2_97049 <= 60.0));
if (truthy(({ const bool t243155 = t_97056; !t243155 ? Value(t243155) : sp_97055; }))) {
(void)({ const Value t243156 = ways2_97054; ({ const Value t243157[] = {({ Arr* t243158 = array(4); t243158->push(add(TX(1433), Value(a2_97049))); t243158->push(add(TX(1393), Value(z_97050))); t243158->push(Value(0.12)); spread(t243158, sp_97055); Value{t243158}; }), ({ Arr* t243159 = array(4); t243159->push(add(TX(1433), Value(a2_97049))); t243159->push(add(TX(1391), Value(z_97050))); t243159->push(Value(0.3)); spread(t243159, sp_97055); Value{t243159}; })}; invoke(t243156, NM(2), SITE(156408), t243157, uint32_t(2)); }); });
}
if (t_97056) {
(void)({ const Value t243160 = ways2_97054; ({ const Value t243161[] = {listed({add(TX(1433), Value(a2_97049)), add(TX(1391), Value(z_97050))})}; invoke(t243160, NM(2), SITE(156409), t243161, uint32_t(1)); }); });
}
return made(SHAPE(2360), {calm2_97047, (truthy(loud_97046) ? ways2_97054 : ({ Arr* t243162 = array(2); spread(t243162, ({ const Value t243163 = ways2_97054; ({ const Value t243164[] = {Value(function(w17116, "", 1, {}, 2))}; invoke(t243163, NM(16), SITE(156410), t243164, uint32_t(1)); }); })); spread(t243162, ways2_97054); Value{t243162}; }))});
}
// plan 146893
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97178 = c[0]; Value h4_97179 = c[1]; 
Value A3_97180 = ({ Value t243528 = G.ART_1315; element(t243528, get(self, NM(110), SITE(156853))); }); Value v_97181 = get(self, NM(167), SITE(156854)); Value len2_97182 = lengthOf(A3_97180, SITE(156855)); double k_97183 = ({ double t243531 = (num(w_97178) / num(({ Value t243529 = add(len2_97182, Value(G.LEFT2_4470)); add(t243529, Value(G.RIGHT2_4471)); }))); double t243532 = ({ double t243530 = (num(h4_97179) * 0.43); (t243530 / num(get(A3_97180, NM(40), SITE(156856)))); }); Jmin(Jmin(t243531, t243532), (num(h4_97179) * 0.3)); }); double g_97184 = Jround((num(h4_97179) - num(({ const Value t243533[] = {Value((0.96 * k_97183)), Value((num(h4_97179) * 0.15)), Value((num(h4_97179) * 0.27))}; call(G.clamp22_4466, undefined, t243533, uint32_t(3)); })))); double rest5_97185 = (num(w_97178) - (k_97183 * num(({ Value t243534 = add(len2_97182, Value(G.LEFT2_4470)); add(t243534, Value(G.RIGHT2_4471)); }))));
(void)({ const double t243535 = k_97183; set(v_97181, NM(135), Value(t243535), SITE(156857)); t243535; });
(void)({ const double t243536 = g_97184; set(v_97181, NM(8), Value(t243536), SITE(156858)); t243536; });
(void)({ const Value t243537 = w_97178; set(v_97181, NM(4), t243537, SITE(156859)); t243537; });
(void)({ const Value t243538 = h4_97179; set(v_97181, NM(182), t243538, SITE(156860)); t243538; });
(void)({ const double t243540 = ({ double t243539 = ((G.LEFT2_4470 * k_97183) + (rest5_97185 * 0.47)); (t243539 - (num(get(A3_97180, NM(534), SITE(156861))) * k_97183)); }); set(self, NM(1058), Value(t243540), SITE(156862)); t243540; });
(void)({ const double t243541 = (rest5_97185 / k_97183); set(self, NM(3768), Value(t243541), SITE(156863)); t243541; });
(void)({ const double t243542 = (g_97184 - (0.3 * k_97183)); set(self, NM(533), Value(t243542), SITE(156864)); t243542; });
(void)({ const double t243543 = (g_97184 - (0.2 * k_97183)); set(self, NM(88), Value(t243543), SITE(156865)); t243543; });
Value sw_97186 = ({ const Value t243544[] = {Value((num(w_97178) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4466, undefined, t243544, uint32_t(3)); });
double y02_97187 = Jmax(15.0, (num(h4_97179) * 0.1)); Value sh3_97188 = ({ const Value t243545[] = {Value((((g_97184 - (num(get(A3_97180, NM(40), SITE(156866))) * k_97183)) - 7.0) - y02_97187)), Value(38.0), Value((num(sw_97186) * 0.46))}; call(G.clamp22_4466, undefined, t243545, uint32_t(3)); });
Value E2_97189 = ({ Value t243547; t243547 = ({ const Value t243548 = get(A3_97180, NM(1049), SITE(156867)); if (t243548.none()) goto L243546; element(t243548, 0.0); }); L243546: t243547; }); double hose2_97190 = (truthy(({ const Value t243557 = ({ const Value t243555 = ({ const Value t243554 = ({ const Value t243553 = E2_97189; !truthy(t243553) ? t243553 : Value(!truthy(({ const Value t243552[] = {get(self, NM(110), SITE(156872))}; call(G.stubs_1590, undefined, t243552, uint32_t(1)); }))); }); !truthy(t243554) ? t243554 : Value(!equal(get(get(self, NM(1989), SITE(156873)), NM(56), SITE(156874)), TX(8796))); }); !truthy(t243555) ? t243555 : Value(less(get(E2_97189, NM(8), SITE(156875)), Value(1.6), 2)); }); !truthy(t243557) ? t243557 : Value(({ Value t243556 = get(E2_97189, NM(7), SITE(156876)); less(t243556, add(get(A3_97180, NM(534), SITE(156877)), Value(0.5)), 2); })); })) ? (num(({ const Value t243549 = get(self, NM(167), SITE(156868)); ({ const Value t243550[] = {Value(({ Value t243551 = get(E2_97189, NM(7), SITE(156869)); Jmin(num(t243551), num(get(A3_97180, NM(534), SITE(156870)))); }))}; invoke(t243549, NM(83), SITE(156871), t243550, uint32_t(1)); }); })) - (0.7 * k_97183)) : 0.0);
if (truthy(hose2_97190)) {
(void)(sw_97186 = ({ const Value t243558[] = {Value((num(add(({ const Value t243559 = get(self, NM(167), SITE(156878)); ({ const Value t243560[] = {get(A3_97180, NM(532), SITE(156879))}; invoke(t243559, NM(83), SITE(156880), t243560, uint32_t(1)); }); }), Value((1.95 * k_97183)))) - hose2_97190)), Value(Jmin(130.0, num(sw_97186))), sw_97186}; call(G.clamp22_4466, undefined, t243558, uint32_t(3)); }));
}
(void)({ const Value t243566 = listed({({ const Value t243561[] = {Value(Jmax(({ Value t243565 = ({ const Value t243562 = get(self, NM(167), SITE(156881)); ({ const Value t243563[] = {Value((num(({ Value t243564 = get(A3_97180, NM(534), SITE(156882)); add(t243564, get(A3_97180, NM(532), SITE(156883))); })) / 2.0))}; invoke(t243562, NM(83), SITE(156884), t243563, uint32_t(1)); }); }); (num(t243565) - (num(sw_97186) / 2.0)); }), hose2_97190)), Value(8.0), Value(((num(w_97178) - num(sw_97186)) - 8.0))}; call(G.clamp22_4466, undefined, t243561, uint32_t(3)); }), Value(y02_97187), sw_97186, sh3_97188}); set(self, NM(341), t243566, SITE(156885)); t243566; });
if (truthy(({ const Value t243568 = get(self, NM(77), SITE(156886)); !truthy(t243568) ? t243568 : ({ const Value t243567[] = {get(self, NM(110), SITE(156887))}; call(G.stubs_1590, undefined, t243567, uint32_t(1)); }); }))) {
{
double a2_97191 = (num(({ const Value t243569 = get(self, NM(167), SITE(156888)); ({ const Value t243570[] = {get(element(({ const Value t243571[] = {get(self, NM(110), SITE(156889))}; call(G.pipesOf2_1589, undefined, t243571, uint32_t(1)); }), 0.0), NM(7), SITE(156890))}; invoke(t243569, NM(83), SITE(156891), t243570, uint32_t(1)); }); })) - 8.0);
if (((a2_97191 - num(sw_97186)) < 8.0)) {
(void)(sw_97186 = Value(Jmax(100.0, (a2_97191 - 8.0))));
}
(void)({ const Value t243573 = listed({Value(Jmax(8.0, ({ Value t243572 = element(get(self, NM(341), SITE(156892)), 0.0); Jmin(num(t243572), (a2_97191 - num(sw_97186))); }))), Value(y02_97187), sw_97186, sh3_97188}); set(self, NM(341), t243573, SITE(156893)); t243573; });
}
}
return undefined;
}
// function 147776
Value w17193(const Call& c) { (void)c;   const Value h4_97546 = c.fn->held_()[0];  Value i_97547 = c[0]; 
return ({ const Value t244714[] = {({ const Value t244715 = h4_97546; ({ const Value t244716[] = {i_97547, add(i_97547, Value(2.0))}; invoke(t244715, NM(211), SITE(157729), t244716, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157728)), undefined, t244714, uint32_t(2)); });
}
// function 148477
Value w17295(const Call& c) { (void)c;   const Value c2_98057 = c.fn->held_()[0]; const Value box10_98058 = c.fn->held_()[1]; const Value K_98056 = c.fn->held_()[2]; const Value s2_98060 = c.fn->held_()[3]; const Value k_98061 = c.fn->held_()[4]; const Value at14_98064 = c.fn->held_()[5]; const Value y02_98054 = c.fn->held_()[6]; const Value y12_98055 = c.fn->held_()[7];  Value p_98094 = c[0]; Value i_98095 = c[1]; 
return (truthy(i_98095) ? ({ const Value t246037 = c2_98057; ({ const Value t246038[] = {f17289(element(p_98094, 0.0), box10_98058, K_98056, s2_98060, k_98061), f17290(element(p_98094, 1.0), at14_98064, y02_98054, y12_98055)}; invoke(t246037, NM(165), SITE(158868), t246038, uint32_t(2)); }); }) : ({ const Value t246039 = c2_98057; ({ const Value t246040[] = {f17289(element(p_98094, 0.0), box10_98058, K_98056, s2_98060, k_98061), f17290(element(p_98094, 1.0), at14_98064, y02_98054, y12_98055)}; invoke(t246039, NM(166), SITE(158869), t246040, uint32_t(2)); }); }));
}
// function 148509
Value w17297(const Call& c) { (void)c;   const Value n3_98108 = c.fn->held_()[0];  Value q2_98112 = c[0]; 
double X_98113 = num(({ const Value t246055 = global(NM(14), SITE(158885)); ({ Arr* t246056 = array(1); spread(t246056, ({ const Value t246058 = ({ const Value t246057 = get(q2_98112, NM(221), SITE(158886)); truthy(t246057) ? t246057 : get(q2_98112, NM(183), SITE(158887)); }); ({ const Value t246059[] = {Value(function(w17298, "", 1, {}, 2))}; invoke(t246058, NM(16), SITE(158888), t246059, uint32_t(1)); }); })); const Value t246056r = invoke(t246055, NM(287), SITE(158889), t246056->a, uint32_t(t246056->n)); keep(t246056); t246056r; }); }));
return Value(((X_98113 >= (num(n3_98108) * 50.0)) && (X_98113 < ((num(n3_98108) * 50.0) + 50.0))));
}
// function 149550
Value w17390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98518 = c[0]; 
return ({ const Value t247334 = ({ const Value t247331 = m3_98518; invoke(t247331, NM(3521), SITE(160233), nullptr, uint32_t(0)); }); !truthy(t247334) ? t247334 : ({ const Value t247332 = m3_98518; ({ const Value t247333[] = {Value(!!truthy(get(get(self, NM(179), SITE(160234)), NM(1701), SITE(160235))))}; invoke(t247332, NM(508), SITE(160236), t247333, uint32_t(1)); }); }); });
}
// function 150020
Value w17442(const Call& c) { (void)c;   const Value C5_98783 = c.fn->held_()[0];  Value g2_98787 = c[0]; 
return Value(({ Value t248457 = element(g2_98787, 0.0); equal(t248457, get(C5_98783, NM(89), SITE(161708))); }));
}
// wide_ 150095
Value f17447(Value q2_98816, Value x_98703) { 
return ({ double t248484 = (truthy(element(q2_98816, 3.0)) ? 16.0 : 0.0); add(Value(t248484), get(({ const Value t248482 = x_98703; ({ const Value t248483[] = {element(q2_98816, 1.0)}; invoke(t248482, NM(26), SITE(161723), t248483, uint32_t(1)); }); }), NM(27), SITE(161724))); });
}
// none 151952
Value w17682(const Call& c) { (void)c;      
return TX(14853);
}
// then 152059
Value w17718(const Call& c) { (void)c;     Value x_99264 = c[0]; Value k_99265 = c[1]; 
return (equal(k_99265, TX(2964)) ? listed({listed({TX(2885), TX(14988), TX(2382)})}) : (equal(k_99265, TX(2963)) ? listed({listed({TX(2451), TX(14989), TX(2057)}), listed({TX(14551), TX(14990), TX(14991)})}) : (equal(k_99265, TX(2397)) ? listed({listed({TX(2451), TX(14992), TX(180)}), listed({TX(14551), TX(14993), TX(14994)})}) : listed({listed({TX(2451), TX(14995), TX(14399)}), listed({TX(2), TX(14996)})}))));
}
// tease 152205
Value w17748(const Call& c) { (void)c;      
return TX(15115);
}
// function 153031
Value w17919(const Call& c) { (void)c;     Value l_99553 = c[0]; 
return get(l_99553, NM(2052), SITE(162960));
}
// function 153063
Value w17936(const Call& c) { Globals& G = *now_; (void)c;     Value k_99592 = c[0]; 
return glue({({ const Value t249884 = get(element(G.GEAR_4720, k_99592), NM(64), SITE(163010)); invoke(t249884, NM(1980), SITE(163011), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249885[] = {get(element(G.GEAR_4720, k_99592), NM(477), SITE(163012))}; call(G.money_4604, undefined, t249885, uint32_t(1)); })});
}
// function 153182
Value w17969(const Call& c) { (void)c;   const Value s2_99643 = c.fn->held_()[0]; const Value car3_99644 = c.fn->held_()[1]; const Value x_99645 = c.fn->held_()[2];  Value h4_99649 = c[0]; 
return f5066(s2_99643, car3_99644, get(x_99645, NM(181), SITE(163084)), h4_99649);
}
// function 153830
Value w18126(const Call& c) { (void)c;   const Value v_99837 = c.fn->held_()[0];  Value p2_99841 = c[0]; 
return Value(equal(get(p2_99841, NM(128), SITE(163433)), v_99837));
}
// function 153856
Value w18129(const Call& c) { (void)c;   const Value id_99848 = c.fn->held_()[0];  Value x_99852 = c[0]; 
return Value(({ Value t250480 = get(x_99852, NM(49), SITE(163467)); equal(t250480, Value(num(id_99848))); }));
}
// tyrePrice 154532
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value i_100067 = c[0]; Value k_100068 = c[1]; Value wide4_100069 = c[2]; 
return ({ const Value t251434[] = {Value(({ double t251438 = ({ double t251437 = ({ Value t251435 = get(element(G.CARS4_4615, i_100067), NM(750), SITE(164185)); (num(t251435) * num(get(element(G.TYRES2_4634, k_100068), NM(477), SITE(164186)))); }); (t251437 / num(get(({ Value t251436 = G.TYRES2_4634; element(t251436, get(element(G.CARS4_4615, i_100067), NM(94), SITE(164187))); }), NM(477), SITE(164188)))); }); (t251438 * (truthy(wide4_100069) ? 1.2 : 1.0)); }))}; call(G.round52_4605, undefined, t251434, uint32_t(1)); });
}
// carOf 154596
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100109 = c[0]; 
Value e_100110 = get(s2_100109, NM(2035), SITE(164255));
return (equal(get(e_100110, NM(2098), SITE(164259)), TX(3290)) ? get(s2_100109, NM(2027), SITE(164256)) : ({ const Value t251518 = get(e_100110, NM(910), SITE(164257)); truthy(t251518) ? t251518 : ({ const Value t251517[] = {s2_100109, get(e_100110, NM(2098), SITE(164258))}; call(G.own7_4719, undefined, t251517, uint32_t(2)); }); }));
}
// partsText 154696
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value l_100128 = c[0]; 
return (less(lengthOf(l_100128, SITE(164291)), Value(1.0), 1) ? ({ const Value t251557[] = {({ const Value t251560 = ({ const Value t251558 = l_100128; ({ const Value t251559[] = {Value(function(w18233, "", 1, {}, 2))}; invoke(t251558, NM(16), SITE(164289), t251559, uint32_t(1)); }); }); ({ const Value t251561[] = {TX(2680)}; invoke(t251560, NM(17), SITE(164290), t251561, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t251557, uint32_t(1)); }) : TX(2));
}
// guard 155663
Value w18275(const Call& c) { (void)c;     Value s2_100223 = c[0]; Value c2_100224 = c[1]; 
if ((((!truthy(get(c2_100224, NM(854), SITE(164470))) && less(get(c2_100224, NM(477), SITE(164471)), Value(0.0), 1)) && !truthy(get(c2_100224, NM(2097), SITE(164472)))) && ({ Value t251733 = get(s2_100223, NM(885), SITE(164473)); less(t251733, get(c2_100224, NM(477), SITE(164474)), 0); }))) {
(void)({ const Value t251734 = TX(3201); set(c2_100224, NM(854), t251734, SITE(164475)); t251734; });
}
if (((!truthy(get(c2_100224, NM(854), SITE(164476))) && less(get(c2_100224, NM(1958), SITE(164477)), Value(0.0), 1)) && ({ Value t251737 = get(s2_100223, NM(1958), SITE(164478)); less(t251737, Value(({ Value t251736 = get(c2_100224, NM(1958), SITE(164479)); Jmin(num(t251736), num(({ const Value t251735 = get(c2_100224, NM(457), SITE(164480)); truthy(t251735) ? t251735 : get(c2_100224, NM(1958), SITE(164481)); }))); })), 0); }))) {
(void)({ const Value t251738 = TX(2925); set(c2_100224, NM(854), t251738, SITE(164482)); t251738; });
}
return c2_100224;
}
// function 155696
Value w18297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100261 = c[0]; 
return ({ const Value t251909[] = {glue({TX(15745), ({ const Value t251910[] = {get(c2_100261, NM(110), SITE(164679))}; call(G.the_4625, undefined, t251910, uint32_t(1)); })}), listed({TX(15746), get(c2_100261, NM(49), SITE(164680))}), made(SHAPE(2495), {Value(G.RUNIN_4667), glue({Value(Jround((800.0 - num(get(c2_100261, NM(1501), SITE(164681)))))), TX(15747)}), Value(1.0)})}; call(G.ch_4861, undefined, t251909, uint32_t(3)); });
}
// function 155722
Value w18303(const Call& c) { (void)c;   const Value c2_100285 = c.fn->held_()[0];  Value x_100286 = c[0]; 
return Value(({ Value t252031 = get(x_100286, NM(49), SITE(164842)); equal(t252031, get(c2_100285, NM(49), SITE(164843))); }));
}
// pits 155727
Value w18304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100287 = c[0]; 
Value e_100288 = get(s2_100287, NM(2035), SITE(164844)); Value c2_100289 = ({ const Value t252032[] = {s2_100287}; call(G.carOf_4815, undefined, t252032, uint32_t(1)); }); Value g_100290 = Value(array()); Value l_100291 = ({ const Value t252033[] = {({ const Value t252034 = c2_100289; truthy(t252034) ? t252034 : made(SHAPE(828), {Value(array())}); }), get(e_100288, NM(1337), SITE(164845)), ({ const Value t252035[] = {e_100288}; call(G.groundOf_4705, undefined, t252035, uint32_t(1)); })}; call(G.lastRuns_4711, undefined, t252033, uint32_t(3)); }); Value facts_100292 = listed({listed({(truthy(get(e_100288, NM(962), SITE(164846))) ? TX(15798) : TX(15799)), (truthy(get(e_100288, NM(962), SITE(164852))) ? glue({Value(Jmax(1.0, num(get(e_100288, NM(15), SITE(164847))))), TX(2744), get(e_100288, NM(962), SITE(164848))}) : (equal(get(e_100288, NM(56), SITE(164851)), TX(3226)) ? glue({get(e_100288, NM(1450), SITE(164849)), TX(15800)}) : glue({get(e_100288, NM(2091), SITE(164850)), TX(15800)})))}), listed({TX(3653), ({ const Value t252036[] = {get(s2_100287, NM(885), SITE(164853))}; call(G.money_4604, undefined, t252036, uint32_t(1)); })})});
if (truthy(c2_100289)) {
(void)({ const Value t252037 = facts_100292; ({ const Value t252038[] = {listed({TX(2659), ({ const Value t252039[] = {get(c2_100289, NM(1840), SITE(164854))}; call(G.cond_4860, undefined, t252039, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100289, NM(1696), SITE(164855)), NM(12), SITE(164856))))), TX(4815))})}; invoke(t252037, NM(2), SITE(164857), t252038, uint32_t(2)); }); });
}
if (equal(get(e_100288, NM(1756), SITE(164858)), TX(3333))) {
return made(SHAPE(2506), {TX(3316), TX(15801), ({ const Value t252043 = glue({get(e_100288, NM(2133), SITE(164859)), TX(197), ({ const Value t252041 = ({ const Value t252040 = get(e_100288, NM(1727), SITE(164860)); truthy(t252040) ? t252040 : Value(array()); }); ({ const Value t252042[] = {TX(197)}; invoke(t252041, NM(17), SITE(164861), t252042, uint32_t(1)); }); })}); invoke(t252043, NM(1056), SITE(164862), nullptr, uint32_t(0)); }), ({ Arr* t252044 = array(2); spread(t252044, ({ const Value t252045[] = {e_100288}; call(G.ran_4858, undefined, t252045, uint32_t(1)); })); spread(t252044, facts_100292); Value{t252044}; }), listed({made(SHAPE(705), {TX(2), listed({({ const Value t252046[] = {TX(15802), listed({TX(4895)}), made(SHAPE(2507), {Value(true), ({ const Value t252047[] = {s2_100287, e_100288}; call(G.roundPay_4839, undefined, t252047, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252046, uint32_t(3)); }), ({ const Value t252048[] = {TX(15803), listed({TX(3335)}), ({ Obj* t252049 = object(2); copyInto(t252049, ({ const Value t252050[] = {s2_100287}; call(G.homeSum_4838, undefined, t252050, uint32_t(1)); })); t252049->put(NM(476), TX(15804)); Value{t252049}; })}; call(G.ch_4861, undefined, t252048, uint32_t(3)); })})})})});
}
if ((equal(get(e_100288, NM(1756), SITE(164863)), TX(3342)) || equal(get(e_100288, NM(1756), SITE(164864)), TX(3344)))) {
return made(SHAPE(2506), {TX(3316), (truthy(get(e_100288, NM(2123), SITE(164870))) ? (equal(get(e_100288, NM(56), SITE(164865)), TX(3226)) ? TX(15805) : TX(15806)) : (equal(get(e_100288, NM(56), SITE(164869)), TX(3226)) ? TX(15807) : (equal(get(e_100288, NM(1756), SITE(164868)), TX(3344)) ? TX(15808) : (truthy(({ const Value t252051 = listed({TX(3229), TX(3172)}); ({ const Value t252052[] = {get(e_100288, NM(56), SITE(164866))}; invoke(t252051, NM(277), SITE(164867), t252052, uint32_t(1)); }); })) ? TX(15809) : TX(15810))))), ({ const Value t252057 = glue({({ const Value t252053 = get(e_100288, NM(2133), SITE(164871)); truthy(t252053) ? t252053 : TX(2); }), TX(197), ({ const Value t252055 = ({ const Value t252054 = get(e_100288, NM(1727), SITE(164872)); truthy(t252054) ? t252054 : Value(array()); }); ({ const Value t252056[] = {TX(197)}; invoke(t252055, NM(17), SITE(164873), t252056, uint32_t(1)); }); })}); invoke(t252057, NM(1056), SITE(164874), nullptr, uint32_t(0)); }), ({ Arr* t252058 = array(2); spread(t252058, ({ const Value t252059[] = {e_100288}; call(G.ran_4858, undefined, t252059, uint32_t(1)); })); spread(t252058, facts_100292); Value{t252058}; }), listed({made(SHAPE(705), {TX(2), ({ Arr* t252060 = array(2); spread(t252060, (truthy(get(e_100288, NM(2134), SITE(164878))) ? listed({({ const Value t252061[] = {TX(15811), listed({TX(15812)}), made(SHAPE(2508), {get(e_100288, NM(2092), SITE(164875)), Value(({ Value t252062 = get(s2_100287, NM(885), SITE(164876)); less(t252062, get(e_100288, NM(2092), SITE(164877)), 3); })), TX(15813)})}; call(G.ch_4861, undefined, t252061, uint32_t(3)); })}) : Value(array()))); t252060->push(({ const Value t252063[] = {TX(15814), listed({TX(3335)}), ({ Obj* t252064 = object(2); copyInto(t252064, ({ const Value t252065[] = {s2_100287}; call(G.homeSum_4838, undefined, t252065, uint32_t(1)); })); t252064->put(NM(1962), Value((!truthy(get(e_100288, NM(2134), SITE(164879))) || ({ Value t252066 = get(s2_100287, NM(885), SITE(164880)); less(t252066, get(e_100288, NM(2092), SITE(164881)), 0); })))); Value{t252064}; })}; call(G.ch_4861, undefined, t252063, uint32_t(3)); })); Value{t252060}; })})})});
}
if (truthy(({ const Value t252067 = get(e_100288, NM(2100), SITE(164882)); !truthy(t252067) ? t252067 : get(e_100288, NM(1983), SITE(164883)); }))) {
{
Value p_100295 = (truthy(get(e_100288, NM(2108), SITE(164885))) ? null : ({ const Value t252068[] = {s2_100287, get(e_100288, NM(2100), SITE(164884))}; call(G.person5_4723, undefined, t252068, uint32_t(2)); })); Value r_100296 = ({ Value t252069 = G.RIVALS_4668; element(t252069, get(e_100288, NM(2100), SITE(164886))); }); Value m3_100297 = ({ Value t252070 = get(s2_100287, NM(1951), SITE(164887)); element(t252070, get(e_100288, NM(2100), SITE(164888))); });
(void)({ const Value t252071 = g_100290; ({ const Value t252072[] = {made(SHAPE(2509), {get(get(e_100288, NM(1983), SITE(164889)), NM(110), SITE(164890)), (truthy(get(e_100288, NM(2108), SITE(164893))) ? ({ const Value t252073[] = {get(e_100288, NM(2108), SITE(164891))}; call(G.carName_4621, undefined, t252073, uint32_t(1)); }) : ({ const Value t252074[] = {s2_100287, get(e_100288, NM(2100), SITE(164892))}; call(G.nameOf_4724, undefined, t252074, uint32_t(2)); })), (truthy(get(e_100288, NM(2108), SITE(164898))) ? ({ const Value t252075[] = {get(e_100288, NM(2108), SITE(164894))}; call(G.carName_4621, undefined, t252075, uint32_t(1)); }) : glue({({ const Value t252076[] = {s2_100287, get(e_100288, NM(2100), SITE(164895))}; call(G.nameOf_4724, undefined, t252076, uint32_t(2)); }), TX(2680), ({ const Value t252077[] = {get(get(e_100288, NM(1983), SITE(164896)), NM(110), SITE(164897))}; call(G.carName_4621, undefined, t252077, uint32_t(1)); })})), ({ const Value t252090 = glue({(truthy(r_100296) ? add(get(r_100296, NM(48), SITE(164899)), TX(197)) : TX(2)), (truthy(get(e_100288, NM(2053), SITE(164903))) ? glue({(truthy(get(e_100288, NM(857), SITE(164900))) ? TX(15815) : TX(15816)), TX(197), ({ const Value t252078[] = {get(get(e_100288, NM(1983), SITE(164901)), NM(2054), SITE(164902))}; call(G.sec5_4606, undefined, t252078, uint32_t(1)); }), TX(2762)}) : glue({TX(15817), ({ const Value t252079[] = {f5109(s2_100287, e_100288)}; call(G.sec5_4606, undefined, t252079, uint32_t(1)); }), TX(2762)})), (truthy(({ const Value t252081 = m3_100297; !truthy(t252081) ? t252081 : ({ Value t252080 = get(m3_100297, NM(4), SITE(164907)); add(t252080, get(m3_100297, NM(183), SITE(164908))); }); })) ? glue({TX(15754), get(m3_100297, NM(183), SITE(164904)), TX(2680), (equal(get(r_100296, NM(3875), SITE(164905)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100297, NM(4), SITE(164906)), TX(2762)}) : TX(2)), (truthy(({ const Value t252088 = ({ Value t252086; t252086 = ({ const Value t252087 = m3_100297; if (t252087.none()) goto L252085; get(t252087, NM(2045), SITE(164910)); }); L252085: t252086; }); !truthy(t252088) ? t252088 : get(e_100288, NM(2053), SITE(164911)); })) ? glue({({ const Value t252082[] = {({ const Value t252083[] = {r_100296}; call(G.he_4676, undefined, t252083, uint32_t(1)); })}; call(G.cap3_4678, undefined, t252082, uint32_t(1)); }), TX(15818), ({ const Value t252084[] = {r_100296}; call(G.he_4676, undefined, t252084, uint32_t(1)); }), TX(15819), (less(get(r_100296, NM(857), SITE(164909)), Value(0.04), 1) ? TX(2379) : TX(15820)), TX(2801)}) : TX(2)), ({ const Value t252089 = get(e_100288, NM(2112), SITE(164912)); truthy(t252089) ? t252089 : TX(2); })}); invoke(t252090, NM(1056), SITE(164913), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t252071, NM(2), SITE(164914), t252072, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252094 = ({ const Value t252092 = ({ const Value t252091 = c2_100289; !truthy(t252091) ? t252091 : Value(!truthy(get(c2_100289, NM(1952), SITE(164915)))); }); !truthy(t252092) ? t252092 : Value(!truthy(get(e_100288, NM(1034), SITE(164916)))); }); !truthy(t252094) ? t252094 : ({ const Value t252093 = get(get(c2_100289, NM(531), SITE(164917)), NM(2051), SITE(164918)); truthy(t252093) ? t252093 : get(get(c2_100289, NM(531), SITE(164919)), NM(1914), SITE(164920)); }); }))) {
(void)({ const Value t252095 = g_100290; ({ const Value t252096[] = {made(SHAPE(2510), {TX(15821), TX(2), ({ const Value t252097[] = {c2_100289}; call(G.tuneLimits_4830, undefined, t252097, uint32_t(1)); }), ({ const Value t252098[] = {s2_100287, c2_100289}; call(G.dials_4844, undefined, t252098, uint32_t(2)); })})}; invoke(t252095, NM(2), SITE(164921), t252096, uint32_t(1)); }); });
}
if (less(get(e_100288, NM(2091), SITE(164922)), Value(0.0), 1)) {
(void)({ const Value t252099 = g_100290; ({ const Value t252100[] = {made(SHAPE(708), {(equal(get(e_100288, NM(56), SITE(164923)), TX(3228)) ? TX(15822) : TX(15823)), ({ const Value t252113 = ({ const bool t252106 = equal(({ Value t252102; t252102 = ({ const Value t252105 = ({ const Value t252103 = get(e_100288, NM(1913), SITE(164924)); ({ const Value t252104[] = {Value((-1.0))}; invoke(t252103, NM(53), SITE(164925), t252104, uint32_t(1)); }); }); if (t252105.none()) goto L252101; get(t252105, NM(1019), SITE(164926)); }); L252101: t252102; }), TX(3338)); !t252106 ? Value(t252106) : get(e_100288, NM(2133), SITE(164927)); }); truthy(t252113) ? t252113 : (truthy(lengthOf(l_100291, SITE(164931))) ? glue({TX(15824), ({ const Value t252109 = ({ const Value t252107 = l_100291; ({ const Value t252108[] = {Value(function(w18305, "", 1, {}, 2))}; invoke(t252107, NM(16), SITE(164928), t252108, uint32_t(1)); }); }); ({ const Value t252110[] = {TX(2680)}; invoke(t252109, NM(17), SITE(164929), t252110, uint32_t(1)); }); }), TX(2801)}) : ({ const Value t252111[] = {c2_100289, get(e_100288, NM(1337), SITE(164930)), ({ const Value t252112[] = {e_100288}; call(G.groundOf_4705, undefined, t252112, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252111, uint32_t(3)); })); }), listed({({ const Value t252114[] = {(equal(get(e_100288, NM(56), SITE(164932)), TX(3228)) ? TX(15825) : TX(15826)), listed({TX(3338)}), made(SHAPE(2497), {glue({get(e_100288, NM(2091), SITE(164933)), TX(15827)}), Value((equal(get(e_100288, NM(56), SITE(164934)), TX(3228)) || !truthy(lengthOf(l_100291, SITE(164935)))))})}; call(G.ch_4861, undefined, t252114, uint32_t(3)); })})})}; invoke(t252099, NM(2), SITE(164936), t252100, uint32_t(1)); }); });
}
Value byEar_100293 = ({ const Value t252119 = get(e_100288, NM(1324), SITE(164937)); !truthy(t252119) ? t252119 : Value(less(({ const Value t252118 = ({ Value t252116; t252116 = ({ const Value t252117 = c2_100289; if (t252117.none()) goto L252115; get(t252117, NM(1973), SITE(164938)); }); L252115: t252116; }); truthy(t252118) ? t252118 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100294 = ({ const Value t252120[] = {TX(15828), listed({TX(15829), TX(2385)}), made(SHAPE(710), {glue({(less(({ const Value t252124 = ({ Value t252122; t252122 = ({ const Value t252123 = c2_100289; if (t252123.none()) goto L252121; get(t252123, NM(1973), SITE(164939)); }); L252121: t252122; }); truthy(t252124) ? t252124 : Value(0.0); }), Value(70.0), 3) ? TX(15830) : TX(15831)), TX(15832)})})}; call(G.ch_4861, undefined, t252120, uint32_t(3)); });
if (truthy(({ const Value t252125 = byEar_100293; !truthy(t252125) ? t252125 : Value(!truthy(get(e_100288, NM(2048), SITE(164940)))); }))) {
(void)({ const Value t252126 = g_100290; ({ const Value t252127[] = {made(SHAPE(708), {TX(15833), TX(15834), listed({look7_100294})})}; invoke(t252126, NM(2), SITE(164941), t252127, uint32_t(1)); }); });
}
if (truthy(({ const Value t252128 = get(e_100288, NM(1324), SITE(164942)); !truthy(t252128) ? t252128 : Value(!truthy(get(e_100288, NM(1903), SITE(164943)))); }))) {
(void)({ const Value t252129 = g_100290; ({ const Value t252130[] = {made(SHAPE(708), {TX(15835), TX(15836), ({ Arr* t252131 = array(4); t252131->push(({ const Value t252132[] = {TX(15837), listed({TX(15829), TX(15630)}), made(SHAPE(710), {TX(15838)})}; call(G.ch_4861, undefined, t252132, uint32_t(3)); })); spread(t252131, (truthy(byEar_100293) ? Value(array()) : listed({look7_100294}))); t252131->push(({ const Value t252133[] = {TX(15839), listed({TX(15829), TX(5045)}), made(SHAPE(710), {TX(15840)})}; call(G.ch_4861, undefined, t252133, uint32_t(3)); })); t252131->push(({ const Value t252134[] = {glue({TX(15841), ({ const Value t252135[] = {({ const Value t252136[] = {s2_100287, get(e_100288, NM(2100), SITE(164944))}; call(G.nameOf_4724, undefined, t252136, uint32_t(2)); })}; call(G.short_4764, undefined, t252135, uint32_t(1)); })}), listed({TX(15829), TX(13731)}), made(SHAPE(710), {TX(15842)})}; call(G.ch_4861, undefined, t252134, uint32_t(3)); })); Value{t252131}; })})}; invoke(t252129, NM(2), SITE(164945), t252130, uint32_t(1)); }); });
}
if (equal(get(e_100288, NM(56), SITE(164946)), TX(3226))) {
(void)({ const Value t252137 = g_100290; ({ const Value t252138[] = {made(SHAPE(708), {TX(15843), (truthy(({ const Value t252141 = regex(TX(15845), ""); ({ const Value t252142[] = {get(e_100288, NM(2133), SITE(164950))}; invoke(t252141, NM(210), SITE(164951), t252142, uint32_t(1)); }); })) ? get(e_100288, NM(2133), SITE(164947)) : glue({({ const Value t252139[] = {get(e_100288, NM(757), SITE(164948)), Value(3.0)}; call(G.sec5_4606, undefined, t252139, uint32_t(2)); }), TX(2762), ({ const Value t252140 = get(e_100288, NM(2133), SITE(164949)); truthy(t252140) ? t252140 : TX(15844); })})), listed({({ const Value t252143[] = {TX(15846), listed({TX(2168)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252143, uint32_t(3)); })})})}; invoke(t252137, NM(2), SITE(164952), t252138, uint32_t(1)); }); });
} else {
if (!equal(get(e_100288, NM(56), SITE(164953)), TX(3228))) {
{
if (truthy(get(e_100288, NM(857), SITE(164954)))) {
(void)({ const Value t252144 = g_100290; ({ const Value t252145[] = {made(SHAPE(708), {TX(15847), (truthy(({ const Value t252153 = lengthOf(l_100291, SITE(164969)); truthy(t252153) ? t252153 : Value(!truthy(get(e_100288, NM(2091), SITE(164970)))); })) ? glue({(truthy(lengthOf(l_100291, SITE(164957))) ? glue({TX(15848), ({ const Value t252146[] = {get(e_100288, NM(2054), SITE(164955))}; call(G.sec5_4606, undefined, t252146, uint32_t(1)); }), TX(15849)}) : glue({TX(15850), ({ const Value t252147[] = {get(e_100288, NM(2054), SITE(164956))}; call(G.sec5_4606, undefined, t252147, uint32_t(1)); }), TX(15849)})), TX(197), ({ const Value t252148[] = {get(get(e_100288, NM(1983), SITE(164958)), NM(2054), SITE(164959))}; call(G.sec5_4606, undefined, t252148, uint32_t(1)); }), TX(2762), (({ Value t252152 = get(e_100288, NM(2054), SITE(164966)); equal(t252152, get(get(e_100288, NM(1983), SITE(164967)), NM(2054), SITE(164968))); }) ? TX(15851) : glue({(({ Value t252149 = get(e_100288, NM(2054), SITE(164960)); less(t252149, get(get(e_100288, NM(1983), SITE(164961)), NM(2054), SITE(164962)), 1); }) ? TX(15852) : TX(15853)), TX(197), ({ const Value t252150[] = {Value(std::fabs(({ Value t252151 = get(e_100288, NM(2054), SITE(164963)); (num(t252151) - num(get(get(e_100288, NM(1983), SITE(164964)), NM(2054), SITE(164965)))); })))}; call(G.sec5_4606, undefined, t252150, uint32_t(1)); }), TX(15854)}))}) : TX(15855)), listed({({ const Value t252154[] = {TX(15856), listed({TX(2168)}), made(SHAPE(2511), {Value((!!truthy(lengthOf(l_100291, SITE(164971))) || !truthy(get(e_100288, NM(2091), SITE(164972)))))})}; call(G.ch_4861, undefined, t252154, uint32_t(3)); })})})}; invoke(t252144, NM(2), SITE(164973), t252145, uint32_t(1)); }); });
} else {
if (truthy(get(e_100288, NM(2053), SITE(164974)))) {
{
Value x_100299 = ({ const Value t252155[] = {c2_100289, get(e_100288, NM(1337), SITE(164975)), ({ const Value t252156[] = {e_100288}; call(G.groundOf_4705, undefined, t252156, uint32_t(1)); })}; call(G.expected_4712, undefined, t252155, uint32_t(3)); }); double sp_100300 = (less(lengthOf(l_100291, SITE(164978)), Value(2.0), 1) ? std::sqrt(({ Value t252160 = ({ const Value t252157[] = {({ const Value t252158 = l_100291; ({ const Value t252159[] = {Value(function(w18306, "", 1, {l_100291}, 2))}; invoke(t252158, NM(16), SITE(164976), t252159, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252157, uint32_t(1)); }); (num(t252160) / num(lengthOf(l_100291, SITE(164977)))); })) : 0.06);
(void)({ const Value t252161 = g_100290; ({ const Value t252162[] = {made(SHAPE(2512), {glue({TX(15857), ({ const Value t252163[] = {({ Value t252165; t252165 = ({ const Value t252166 = c2_100289; if (t252166.none()) goto L252164; get(t252166, NM(110), SITE(164979)); }); L252164: t252165; })}; call(G.marked_4631, undefined, t252163, uint32_t(1)); })}), ({ const Value t252167[] = {({ Value t252169; t252169 = ({ const Value t252170 = c2_100289; if (t252170.none()) goto L252168; get(t252170, NM(110), SITE(164980)); }); L252168: t252169; })}; call(G.marked_4631, undefined, t252167, uint32_t(1)); }), ({ const Value t252183 = glue({(truthy(lengthOf(l_100291, SITE(164990))) ? glue({TX(15858), (less(lengthOf(l_100291, SITE(164981)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2765), ({ const Value t252173 = ({ const Value t252171 = l_100291; ({ const Value t252172[] = {Value(function(w18308, "", 1, {}, 2))}; invoke(t252171, NM(16), SITE(164982), t252172, uint32_t(1)); }); }); ({ const Value t252174[] = {TX(2680)}; invoke(t252173, NM(17), SITE(164983), t252174, uint32_t(1)); }); }), TX(2801)}) : ((less(get(e_100288, NM(2091), SITE(164985)), Value(0.0), 1) && !truthy(({ const bool t252182 = equal(({ Value t252178; t252178 = ({ const Value t252181 = ({ const Value t252179 = get(e_100288, NM(1913), SITE(164986)); ({ const Value t252180[] = {Value((-1.0))}; invoke(t252179, NM(53), SITE(164987), t252180, uint32_t(1)); }); }); if (t252181.none()) goto L252177; get(t252181, NM(1019), SITE(164988)); }); L252177: t252178; }), TX(3338)); !t252182 ? Value(t252182) : get(e_100288, NM(2133), SITE(164989)); }))) ? TX(2) : ({ const Value t252175[] = {c2_100289, get(e_100288, NM(1337), SITE(164984)), ({ const Value t252176[] = {e_100288}; call(G.groundOf_4705, undefined, t252176, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252175, uint32_t(3)); }))), TX(15859)}); invoke(t252183, NM(1056), SITE(164991), nullptr, uint32_t(0)); }), made(SHAPE(2513), {get(e_100288, NM(2054), SITE(164992)), Value(0.01)}), listed({f18307(Value((num(x_100299) - (sp_100300 * 0.8))), TX(15860), TX(15861), e_100288), ({ Obj* t252184 = object(2); copyInto(t252184, f18307(x_100299, TX(15862), ({ Value t252187 = made(SHAPE(2499), {TX(15863), TX(15864), TX(15865), TX(15866)}); element(t252187, ({ const Value t252185[] = {c2_100289, get(e_100288, NM(1337), SITE(164993)), ({ const Value t252186[] = {e_100288}; call(G.groundOf_4705, undefined, t252186, uint32_t(1)); })}; call(G.basis_4714, undefined, t252185, uint32_t(3)); })); }), e_100288)); t252184->put(NM(1962), Value(true)); Value{t252184}; }), f18307(add(x_100299, Value((sp_100300 * 1.2))), TX(15867), TX(15868), e_100288)})})}; invoke(t252161, NM(2), SITE(164994), t252162, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252188 = g_100290; ({ const Value t252189[] = {made(SHAPE(708), {TX(15869), (truthy(get(e_100288, NM(926), SITE(164998))) ? glue({(less(get(e_100288, NM(926), SITE(164996)), Value(0.0), 1) ? TX(15852) : glue({({ const Value t252190[] = {s2_100287, get(e_100288, NM(2100), SITE(164995))}; call(G.nameOf_4724, undefined, t252190, uint32_t(2)); }), TX(15870)})), TX(197), ({ const Value t252191[] = {Value(std::fabs(num(get(e_100288, NM(926), SITE(164997)))))}; call(G.sec5_4606, undefined, t252191, uint32_t(1)); }), TX(15854)}) : TX(15871)), ({ Arr* t252192 = array(2); t252192->push(({ const Value t252193[] = {(equal(({ Value t252195; t252195 = ({ const Value t252196 = get(e_100288, NM(321), SITE(164999)); if (t252196.none()) goto L252194; get(t252196, NM(103), SITE(165000)); }); L252194: t252195; }), TX(3230)) ? TX(15872) : TX(15856)), listed({TX(2168)}), ({ Obj* t252197 = object(2); t252197->put(NM(1962), Value(true)); copyInto(t252197, (equal(({ Value t252199; t252199 = ({ const Value t252200 = get(e_100288, NM(321), SITE(165001)); if (t252200.none()) goto L252198; get(t252200, NM(103), SITE(165002)); }); L252198: t252199; }), TX(3230)) ? made(SHAPE(710), {TX(15873)}) : Value(object()))); Value{t252197}; })}; call(G.ch_4861, undefined, t252193, uint32_t(3)); })); spread(t252192, (truthy(({ const bool t252206 = equal(({ Value t252203; t252203 = ({ const Value t252204 = get(e_100288, NM(321), SITE(165003)); if (t252204.none()) goto L252202; get(t252204, NM(103), SITE(165004)); }); L252202: t252203; }), TX(3230)); !t252206 ? Value(t252206) : ({ const Value t252205[] = {s2_100287, e_100288}; call(G.roadRubber_4814, undefined, t252205, uint32_t(2)); }); })) ? listed({({ const Value t252201[] = {TX(15874), listed({TX(14199)}), made(SHAPE(710), {TX(15875)})}; call(G.ch_4861, undefined, t252201, uint32_t(3)); })}) : Value(array()))); Value{t252192}; })})}; invoke(t252188, NM(2), SITE(165005), t252189, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t252207 = g_100290; ({ const Value t252208[] = {made(SHAPE(705), {TX(2), listed({({ const Value t252209[] = {(equal(get(e_100288, NM(56), SITE(165006)), TX(3228)) ? TX(15814) : TX(15876)), listed({TX(3335)}), ({ Obj* t252210 = object(2); copyInto(t252210, ({ const Value t252211[] = {s2_100287}; call(G.homeSum_4838, undefined, t252211, uint32_t(1)); })); t252210->put(NM(476), ((equal(get(e_100288, NM(56), SITE(165010)), TX(3228)) || !truthy(get(e_100288, NM(962), SITE(165011)))) ? TX(2) : (less(get(e_100288, NM(15), SITE(165009)), Value(1.0), 1) ? (less(get(({ const Value t252212[] = {s2_100287}; call(G.homeSum_4838, undefined, t252212, uint32_t(1)); }), NM(1981), SITE(165007)), Value(0.0), 1) ? TX(15877) : TX(15878)) : (equal(get(e_100288, NM(56), SITE(165008)), TX(3229)) ? TX(15879) : TX(15880))))); Value{t252210}; })}; call(G.ch_4861, undefined, t252209, uint32_t(3)); })})})}; invoke(t252207, NM(2), SITE(165012), t252208, uint32_t(1)); }); });
return made(SHAPE(2506), {TX(3316), get(e_100288, NM(64), SITE(165013)), ({ const Value t252218 = ({ Value t252214; t252214 = ({ const Value t252215 = get(e_100288, NM(1727), SITE(165014)); if (t252215.none()) goto L252213; ({ const Value t252216[] = {TX(197)}; invoke(t252215, NM(17), SITE(165015), t252216, uint32_t(1)); }); }); L252213: t252214; }); truthy(t252218) ? t252218 : ({ const Value t252217[] = {e_100288}; call(G.skyText_4813, undefined, t252217, uint32_t(1)); }); }), facts_100292, g_100290});
}
// function 155774
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     const Value t252394 = listOf(c[0]); Value k_100344 = element(t252394, 0.0); Value v_100345 = element(t252394, 1.0); 
return listed({({ const Value t252395[] = {k_100344}; call(G.cap3_4678, undefined, t252395, uint32_t(1)); }), ({ const Value t252396[] = {v_100345}; call(G.plus_4683, undefined, t252396, uint32_t(1)); })});
}
// function 155784
Value w18345(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100364 = c.fn->held_()[0];  Value k2_100379 = c[0]; 
return Value((equal(get(element(G.GEAR_4720, k2_100379), NM(909), SITE(165443)), TX(2880)) && !truthy(element(get(s2_100364, NM(35), SITE(165444)), k2_100379))));
}
// one8 155844
Value f18382(Value v_100437, Value n3_100438, Value c2_100434, Value now4_100435, Value s2_100432) { Globals& G = *now_; 
return ({ const Value t252852[] = {n3_100438, listed({TX(766), get(c2_100434, NM(49), SITE(165608)), v_100437}), made(SHAPE(2541), {({ const Value t252853[] = {get(c2_100434, NM(110), SITE(165609)), v_100437}; call(G.sprayPrice_4695, undefined, t252853, uint32_t(2)); }), v_100437, (equal(v_100437, now4_100435) ? TX(15450) : (truthy(({ const Value t252856 = get(c2_100434, NM(1915), SITE(165610)); truthy(t252856) ? t252856 : Value(({ Value t252855 = get(c2_100434, NM(924), SITE(165611)); less(t252855, ({ const Value t252854[] = {s2_100432}; call(G.stamp2_4718, undefined, t252854, uint32_t(1)); }), 1); })); })) ? TX(2811) : TX(2)))})}; call(G.ch_4861, undefined, t252852, uint32_t(3)); });
}
// out 155905
Value w18419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100499 = c[0]; Value id_100500 = c[1]; Value w_100501 = c[2]; 
Value m3_100502 = element(get(s2_100499, NM(1951), SITE(165876)), id_100500);
if (truthy(m3_100502)) {
(void)({ const double t253098 = ({ Value t253097 = get(m3_100502, NM(924), SITE(165877)); Jmax(num(t253097), num((truthy(w_100501) ? add(add(({ const Value t253095[] = {s2_100499}; call(G.stamp2_4718, undefined, t253095, uint32_t(1)); }), Value(1.0)), w_100501) : Value((({ Value t253096 = get(s2_100499, NM(395), SITE(165878)); (num(t253096) * G.WEEKS_4598); }) + 1.0))))); }); set(m3_100502, NM(924), Value(t253098), SITE(165879)); t253098; });
}
return undefined;
}
// honk 156160
Value w18469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100623 = c[0]; 
const Value t253495 = get(self, NM(3526), SITE(166366)); needObject(t253495); Value host4_100624 = get(t253495, NM(2192), SITE(166367)); Value S37_100625 = get(t253495, NM(601), SITE(166368));
if ((!truthy(n3_100623) && !truthy(get(self, NM(3909), SITE(166369))))) {
return undefined;
}
(void)({ const Value t253496[] = {get(self, NM(3910), SITE(166371))}; call(global(NM(1214), SITE(166370)), undefined, t253496, uint32_t(1)); });
if (truthy(n3_100623)) {
{
(void)({ const Value t253498 = ({ const Value t253497 = global(NM(1028), SITE(166372)); invoke(t253497, NM(939), SITE(166373), nullptr, uint32_t(0)); }); set(self, NM(3909), t253498, SITE(166374)); t253498; });
(void)f18470(76.0, n3_100623, host4_100624);
(void)f18470(75.0, Value(1.0), host4_100624);
}
} else {
if (truthy(get(self, NM(3909), SITE(166375)))) {
{
double t_100629 = ({ Value t253500 = add(get(self, NM(3909), SITE(166376)), Value(450.0)); (num(t253500) - num(({ const Value t253499 = global(NM(1028), SITE(166377)); invoke(t253499, NM(939), SITE(166378), nullptr, uint32_t(0)); }))); });
if ((t_100629 > 0.0)) {
{
(void)({ const Value t253502 = ({ const Value t253501[] = {Value(function(w18471, "", 0, {self}, 2)), Value(t_100629)}; call(global(NM(1030), SITE(166379)), undefined, t253501, uint32_t(2)); }); set(self, NM(3910), t253502, SITE(166380)); t253502; });
return undefined;
}
}
(void)({ const double t253503 = 0.0; set(self, NM(3909), Value(t253503), SITE(166381)); t253503; });
(void)f18470(75.0, Value(0.0), host4_100624);
(void)({ const Value t253505 = ({ const Value t253504[] = {Value(function(w18472, "", 0, {S37_100625, host4_100624}, 2)), Value(900.0)}; call(global(NM(1030), SITE(166382)), undefined, t253504, uint32_t(2)); }); set(self, NM(3910), t253505, SITE(166383)); t253505; });
}
}
}
return undefined;
}
// function 156857
Value w18529(const Call& c) { (void)c;     Value c2_100749 = c[0]; 
return ({ const Value t253796 = c2_100749; ({ const Value t253797[] = {TX(3782), Value(function(w18530, "", 1, {c2_100749}, 2))}; invoke(t253796, NM(2212), SITE(166744), t253797, uint32_t(2)); }); });
}
// cover 157024
Value w18560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100828 = c[0]; Value V3_100829 = c[1]; const Value t254030 = c[2]; needObject(t254030); Value t254031 = get(t254030, NM(115), SITE(167019)); if (t254031.undef()) t254031 = Value(1.0); Value n3_100830 = t254031; Value paper2_100831 = get(t254030, NM(700), SITE(167020)); 
Value A3_100832 = ({ Value t254032 = G.ART_1315; element(t254032, get(self, NM(110), SITE(167021))); }); Value G16_100833 = get(self, NM(236), SITE(167022)); Value P14_100834 = ({ const Value t254033[] = {get(self, NM(110), SITE(167023))}; call(G.panes2_1317, undefined, t254033, uint32_t(1)); }); Value k_100835 = get(V3_100829, NM(135), SITE(167024)); Value tape2_100836 = (truthy(paper2_100831) ? TX(16217) : TX(16218)); Value p_100837 = ({ const Value t254034[] = {x_100828, k_100835}; construct(G.Pen2_1496, t254034, uint32_t(2)); });
(void)({ const Value t254035 = x_100828; invoke(t254035, NM(31), SITE(167025), nullptr, uint32_t(0)); });
(void)({ const Value t254036 = x_100828; ({ const Value t254037[] = {({ const Value t254038 = V3_100829; ({ const Value t254039[] = {get(get(self, NM(1146), SITE(167026)), NM(222), SITE(167027))}; invoke(t254038, NM(83), SITE(167028), t254039, uint32_t(1)); }); }), get(V3_100829, NM(8), SITE(167029))}; invoke(t254036, NM(180), SITE(167030), t254037, uint32_t(2)); }); });

(void)({ const Value t254040 = x_100828; ({ const Value t254041[] = {Value(1.0), Value((-1.0))}; invoke(t254040, NM(155), SITE(167031), t254041, uint32_t(2)); }); });
(void)({ const Value t254042 = x_100828; ({ const Value t254043[] = {k_100835, k_100835}; invoke(t254042, NM(155), SITE(167032), t254043, uint32_t(2)); }); });
if (truthy(P14_100834)) {
{
Value B12_100849 = get(P14_100834, NM(82), SITE(167033)); Value big3_100850 = ({ const Value t254044 = B12_100849; ({ const Value t254045[] = {Value(function(w18562, "", 3, {B12_100849}, 2)), Value(0.0)}; invoke(t254044, NM(498), SITE(167034), t254045, uint32_t(2)); }); });
(void)({ const Value t254046 = x_100828; invoke(t254046, NM(31), SITE(167035), nullptr, uint32_t(0)); });
(void)({ const Value t254047 = x_100828; ({ const Value t254048[] = {Value(0.01), Value(0.01)}; invoke(t254047, NM(155), SITE(167036), t254048, uint32_t(2)); }); });
(void)({ const Value t254049 = x_100828; ({ const Value t254050[] = {get(P14_100834, NM(244), SITE(167037))}; invoke(t254049, NM(290), SITE(167038), t254050, uint32_t(1)); }); });
(void)({ const Value t254051 = x_100828; ({ const Value t254052[] = {Value(100.0), Value(100.0)}; invoke(t254051, NM(155), SITE(167039), t254052, uint32_t(2)); }); });
(void)({ const Value t254053 = B12_100849; ({ const Value t254054[] = {Value(function(w18563, "", 2, {n3_100830, B12_100849, big3_100850, paper2_100831, p_100837}, 2))}; invoke(t254053, NM(21), SITE(167040), t254054, uint32_t(1)); }); });
(void)({ const Value t254055 = x_100828; invoke(t254055, NM(38), SITE(167041), nullptr, uint32_t(0)); });
if (less(n3_100830, Value(0.3), 1)) {
{
(void)({ const Value t254056 = x_100828; invoke(t254056, NM(31), SITE(167042), nullptr, uint32_t(0)); });
(void)({ const Value t254057 = x_100828; const Value t254059 = get(t254057, NM(45), SITE(167043)); const double t254060 = (num(t254059) * Jmin(1.0, ((num(n3_100830) * 1.4) - 0.4))); set(t254057, NM(45), Value(t254060), SITE(167044)); t254060; });
(void)({ const Value t254061 = x_100828; ({ const Value t254062[] = {Value(0.01), Value(0.01)}; invoke(t254061, NM(155), SITE(167045), t254062, uint32_t(2)); }); });
(void)({ const Value t254063 = tape2_100836; set(x_100828, NM(158), t254063, SITE(167046)); t254063; });
(void)({ const double t254064 = Jmax(3.0, (120.0 / num(k_100835))); set(x_100828, NM(162), Value(t254064), SITE(167047)); t254064; });
(void)({ const Value t254065 = x_100828; ({ const Value t254066[] = {get(P14_100834, NM(244), SITE(167048))}; invoke(t254065, NM(163), SITE(167049), t254066, uint32_t(1)); }); });
(void)({ const Value t254067 = x_100828; invoke(t254067, NM(38), SITE(167050), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t254068 = !truthy(P14_100834); t254068 ? Value(t254068) : get(G16_100833, NM(1133), SITE(167051)); }))) {
{
double w_100861 = Jmin(0.3, (num(get(G16_100833, NM(58), SITE(167052))) * 0.16)); double a2_100862 = (num(get(G16_100833, NM(1916), SITE(167053))) - w_100861); double b_100863 = Jmax(0.24, num(get(G16_100833, NM(528), SITE(167054)))); double h4_100864 = Jmax(0.24, (num(get(G16_100833, NM(428), SITE(167055))) * 0.34));
if (less(n3_100830, Value(0.4), 1)) {
{
(void)({ const Value t254069 = p_100837; ({ const Value t254070[] = {listed({listed({Value(a2_100862), Value(b_100863)}), listed({Value((a2_100862 + (2.0 * w_100861))), Value((b_100863 + 0.02))}), listed({Value(((a2_100862 + (2.0 * w_100861)) - 0.03)), Value((b_100863 + h4_100864))}), listed({Value((a2_100862 + 0.02)), Value(((b_100863 + h4_100864) + 0.02))})}), (truthy(paper2_100831) ? TX(16219) : TX(16220)), TX(16221), Value(0.008)}; invoke(t254069, NM(221), SITE(167056), t254070, uint32_t(4)); }); });
(void)({ const Value t254071 = x_100828; invoke(t254071, NM(31), SITE(167057), nullptr, uint32_t(0)); });
(void)({ const Value t254072 = x_100828; invoke(t254072, NM(159), SITE(167058), nullptr, uint32_t(0)); });
(void)({ const Value t254073 = x_100828; ({ const Value t254074[] = {Value(a2_100862), Value(b_100863), Value((2.0 * w_100861)), Value(h4_100864)}; invoke(t254073, NM(214), SITE(167059), t254074, uint32_t(4)); }); });
(void)({ const Value t254075 = x_100828; invoke(t254075, NM(290), SITE(167060), nullptr, uint32_t(0)); });
if (truthy(paper2_100831)) {
{
(void)f18561(Value(a2_100862), Value(b_100863), Value((a2_100862 + (2.0 * w_100861))), Value((b_100863 + h4_100864)), null, Value(0.0), paper2_100831, p_100837);
(void)({ const Value t254076 = p_100837; ({ const Value t254077[] = {Value((a2_100862 + 0.02)), Value((b_100863 + (h4_100864 * 0.42))), Value(((2.0 * w_100861) - 0.04)), Value((h4_100864 * 0.44)), TX(16219), Value(0.0)}; invoke(t254076, NM(126), SITE(167061), t254077, uint32_t(6)); }); });
(void)({ const Value t254078 = p_100837; ({ const Value t254079[] = {TX(16222), Value((a2_100862 + w_100861)), Value((b_100863 + (h4_100864 * 0.66))), Value((w_100861 * 0.3)), TX(7090)}; invoke(t254078, NM(122), SITE(167062), t254079, uint32_t(5)); }); });
(void)({ const Value t254080 = p_100837; ({ const Value t254081[] = {TX(16223), Value((a2_100862 + w_100861)), Value((b_100863 + (h4_100864 * 0.46))), Value((w_100861 * 0.27)), TX(7090)}; invoke(t254080, NM(122), SITE(167063), t254081, uint32_t(5)); }); });
}
}
(void)({ const Value t254082 = x_100828; invoke(t254082, NM(38), SITE(167064), nullptr, uint32_t(0)); });
for (Walk t254083(listed({listed({Value(a2_100862), Value((b_100863 + h4_100864))}), listed({Value(((a2_100862 + (2.0 * w_100861)) - 0.03)), Value(((b_100863 + h4_100864) - 0.02))})})); t254083.next();) { Value q2_100865 = t254083.now();
(void)({ const Value t254084 = p_100837; ({ const Value t254085[] = {element(q2_100865, 0.0), element(q2_100865, 1.0), Value(function(w18565, "", 1, {tape2_100836}, 2)), Value(0.7)}; invoke(t254084, NM(431), SITE(167065), t254085, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t254086 = get(A3_100832, NM(583), SITE(167066)); ({ const Value t254087[] = {Value(function(w18566, "", 2, {n3_100830, p_100837, paper2_100831}, 2))}; invoke(t254086, NM(21), SITE(167067), t254087, uint32_t(1)); }); });
(void)({ const Value t254088 = x_100828; invoke(t254088, NM(38), SITE(167068), nullptr, uint32_t(0)); });
return undefined;
}
// function 158610
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101393 = c[0]; 
const Value t255384 = c2_101393; needObject(t255384); Value P14_101394 = get(t255384, NM(633), SITE(168044)); double x_101395 = (num(get(get(get(P14_101394, NM(53), SITE(168045)), NM(3939), SITE(168046)), NM(7), SITE(168047))) - 0.16); Value w_101396 = ({ const Value t255385[] = {TX(2885), get(P14_101394, NM(447), SITE(168048)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255385, uint32_t(3)); });
(void)({ const Value t255388 = ({ const Value t255386 = w_101396; ({ const Value t255387[] = {Value(x_101395), Value(1.0)}; invoke(t255386, NM(918), SITE(168049), t255387, uint32_t(2)); }); }); ({ const Value t255389[] = {Value(1.0)}; invoke(t255388, NM(644), SITE(168050), t255389, uint32_t(1)); }); });
Value t0_101397 = get(w_101396, NM(122), SITE(168051));
(void)({ const Value t255396 = ({ const Value t255394 = ({ const Value t255392 = ({ const Value t255390 = w_101396; ({ const Value t255391[] = {TX(4082), Value(3.2), made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255390, NM(922), SITE(168052), t255391, uint32_t(3)); }); }); ({ const Value t255393[] = {TX(762), Value(1.6)}; invoke(t255392, NM(922), SITE(168053), t255393, uint32_t(2)); }); }); ({ const Value t255395[] = {get(P14_101394, NM(447), SITE(168054)), Value(1.0)}; invoke(t255394, NM(918), SITE(168055), t255395, uint32_t(2)); }); }); invoke(t255396, NM(75), SITE(168056), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101396, NM(122), SITE(168057)), listed({listed({add(t0_101397, Value(2.4)), TX(2885), TX(16375)})}), Value(array()), Value(function(w18787, "at", 1, {t0_101397, w_101396, P14_101394}, 2))});
}
// function 159177
Value w18885(const Call& c) { (void)c;   const double S03_101515 = num(c.fn->held_()[0]); const Value u_101517 = c.fn->held_()[1]; const Value c2_101510 = c.fn->held_()[2];  Value p_101518 = c[0]; 
{ double r_101519 = 0.0;
for (; (r_101519 < 6.0); (r_101519 = (r_101519 + 1.0))) {
{ double n3_101520 = 0.0;
for (; (n3_101520 < 15.0); (n3_101520 = (n3_101520 + 1.0))) {
{
double a2_101521 = ({ double t255753 = ((S03_101515 + 0.45) + (r_101519 * 0.42)); (t255753 + (n3_101520 * 0.17)); }); double q2_101522 = (Jmod(({ double t255754 = (n3_101520 * 37.0); (t255754 + (r_101519 * 61.0)); }), 100.0) / 100.0);
if (((a2_101521 > (S03_101515 + 3.0)) || less(Value(q2_101522), u_101517, 1))) {
continue;
}
double y_101523 = ((0.95 + (r_101519 * 0.2)) + 0.2); double j_101524 = (0.05 * std::fabs(std::sin(((num(get(c2_101510, NM(122), SITE(168342))) * (6.0 + (q2_101522 * 4.0))) + (q2_101522 * 9.0)))));
(void)({ const Value t255755 = p_101518; ({ const Value t255756[] = {listed({listed({Value((a2_101521 - 0.03)), Value(((y_101523 - 0.06) + j_101524))}), listed({Value((a2_101521 - 0.05)), Value(((y_101523 + 0.05) + j_101524))})}), ({ Value t255757 = listed({TX(4142), TX(4143), TX(3834)}); element(t255757, Jmod(n3_101520, 3.0)); }), Value(0.02)}; invoke(t255755, NM(183), SITE(168343), t255756, uint32_t(3)); }); });
(void)({ const Value t255758 = p_101518; ({ const Value t255759[] = {listed({listed({Value((a2_101521 + 0.03)), Value(((y_101523 - 0.06) + j_101524))}), listed({Value((a2_101521 + 0.055)), Value(((y_101523 + 0.05) + j_101524))})}), ({ Value t255760 = listed({TX(4142), TX(4143), TX(3834)}); element(t255760, Jmod(n3_101520, 3.0)); }), Value(0.02)}; invoke(t255758, NM(183), SITE(168344), t255759, uint32_t(3)); }); });
(void)({ const Value t255761 = p_101518; ({ const Value t255762[] = {Value(a2_101521), Value(((y_101523 - 0.01) + j_101524)), Value(0.034), ({ Value t255763 = listed({TX(4142), TX(4143), TX(3834)}); element(t255763, Jmod(n3_101520, 3.0)); }), Value(0.0)}; invoke(t255761, NM(112), SITE(168345), t255762, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// cup 159435
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value p_101639 = c[0]; Value n3_101640 = c[1]; 
(void)({ const Value t256099 = p_101639; ({ const Value t256100[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4262)}; invoke(t256099, NM(126), SITE(168596), t256100, uint32_t(5)); }); });
(void)({ const Value t256101 = p_101639; ({ const Value t256102[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3852), Value(0.0)}; invoke(t256101, NM(126), SITE(168597), t256102, uint32_t(6)); }); });
(void)({ const Value t256103 = p_101639; ({ const Value t256104[] = {TX(16466), ({ const Value t256105 = p_101639; ({ const Value t256106[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16467)}), listed({Value(0.4), TX(16468)}), listed({Value(1.0), TX(16469)})}; invoke(t256105, NM(236), SITE(168598), t256106, uint32_t(7)); }); })}; invoke(t256103, NM(217), SITE(168599), t256104, uint32_t(2)); }); });
for (Walk t256107(listed({Value((-1.0)), Value(1.0)})); t256107.next();) { Value d_101641 = t256107.now();
(void)({ const Value t256108 = p_101639; ({ const Value t256109[] = {Value((num(d_101641) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5034, TX(3852), Value(0.009)}; invoke(t256108, NM(175), SITE(168600), t256109, uint32_t(7)); }); });
}
(void)({ const Value t256110 = p_101639; ({ const Value t256111[] = {Value(toStr(add(n3_101640, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16470)}; invoke(t256110, NM(122), SITE(168601), t256111, uint32_t(5)); }); });
return undefined;
}
// at 160160
Value w19007(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101839 = c.fn->held_()[0]; const Value P14_101838 = c.fn->held_()[1];  Value t_101840 = c[0]; 
return made(SHAPE(2589), {({ const Value t256702 = w_101839; ({ const Value t256703[] = {t_101840}; invoke(t256702, NM(53), SITE(169037), t256703, uint32_t(1)); }); }), (truthy(({ const Value t256704[] = {t_101840, Value(5.0), Value(7.6)}; call(G.on5_5041, undefined, t256704, uint32_t(3)); })) ? listed({Value(function(w19008, "", 1, {P14_101838}, 2))}) : Value(array()))});
}
// function 160427
Value w19060(const Call& c) { (void)c;   Box* n3_101963 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101964 = c[0]; 
(void)({ const Value t257084 = p3_101964; ({ const Value t257085[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4340)}; invoke(t257084, NM(126), SITE(169261), t257085, uint32_t(5)); }); });
(void)({ const Value t257086 = p3_101964; ({ const Value t257087[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16572), Value(0.0)}; invoke(t257086, NM(126), SITE(169262), t257087, uint32_t(6)); }); });
(void)({ const Value t257088 = p3_101964; ({ const Value t257089[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t257088, NM(112), SITE(169263), t257089, uint32_t(5)); }); });
(void)({ const Value t257090 = p3_101964; ({ const Value t257091[] = {glue({TX(16573)}), Value(0.0), ({ Value t257092 = listed({TX(1676), TX(1734), TX(1735)}); element(t257092, Jmod(num(n3_101963->v), 3.0)); }), Value(0.008)}; invoke(t257090, NM(217), SITE(169264), t257091, uint32_t(4)); }); });
return undefined;
}
// function 160663
Value w19098(const Call& c) { (void)c;   const double L3_102069 = num(c.fn->held_()[0]); const Value R3_102067 = c.fn->held_()[1];  Value p2_102073 = c[0]; 
{ double a2_102074 = (-0.3);
for (; (a2_102074 < L3_102069); (void)(a2_102074 = (a2_102074 + 0.7))) {
(void)({ const Value t257414 = p2_102073; ({ const Value t257415[] = {Value(a2_102074), Value((0.25 + (num(call(R3_102067, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16626), Value(0.0)}; invoke(t257414, NM(112), SITE(169476), t257415, uint32_t(5)); }); });
} }
(void)({ const Value t257416 = p2_102073; ({ const Value t257417[] = {Value(0.0), Value(0.0), Value(L3_102069), Value(0.45), TX(16627), Value(0.0)}; invoke(t257416, NM(126), SITE(169477), t257417, uint32_t(6)); }); });
{ double a2_102075 = 0.2;
for (; (a2_102075 < L3_102069); (void)(a2_102075 = (a2_102075 + 1.3))) {
(void)({ const Value t257419 = p2_102073; ({ const Value t257420[] = {Value(a2_102075), Value(0.3), Value(0.07), Value(0.62), TX(16628), Value(0.0)}; invoke(t257419, NM(126), SITE(169478), t257420, uint32_t(6)); }); });
} }
for (Walk t257421(listed({Value(0.5), Value(0.74)})); t257421.next();) { Value y_102076 = t257421.now();
(void)({ const Value t257422 = p2_102073; ({ const Value t257423[] = {listed({listed({Value(0.0), y_102076}), listed({Value(L3_102069), y_102076})}), TX(16580), Value(0.008)}; invoke(t257422, NM(183), SITE(169479), t257423, uint32_t(3)); }); });
}
(void)({ const Value t257424 = p2_102073; ({ const Value t257425[] = {Value((L3_102069 - 0.95)), Value(0.42), Value(function(w19099, "", 1, {}, 2))}; invoke(t257424, NM(431), SITE(169480), t257425, uint32_t(3)); }); });
return undefined;
}
// tyre2 160698
Value f19103(double x_102089, Value y_102090, double l_102091, Value p_102085) { Globals& G = *now_; if (missing(l_102091)) l_102091 = 1.0; 
(void)({ const Value t257495 = p_102085; ({ const Value t257496[] = {Value((x_102089 - (l_102091 / 2.0))), y_102090, Value(l_102091), Value(0.3), TX(1710), G.INK13_5087, Value(0.05)}; invoke(t257495, NM(126), SITE(169520), t257496, uint32_t(7)); }); });
{ double a2_102092 = (((-l_102091) / 2.0) + 0.06);
for (; (a2_102092 < ((l_102091 / 2.0) - 0.04)); (void)(a2_102092 = (a2_102092 + 0.09))) {
(void)({ const Value t257498 = p_102085; ({ const Value t257499[] = {listed({listed({Value((x_102089 + a2_102092)), add(y_102090, Value(0.03))}), listed({Value((x_102089 + a2_102092)), add(y_102090, Value(0.27))})}), TX(16639), Value(0.02)}; invoke(t257498, NM(183), SITE(169521), t257499, uint32_t(3)); }); });
} }
return undefined;
}
// truth 160795
Value w19138(const Call& c) { Globals& G = *now_; (void)c;     Value d_102182 = c[0]; 
return made(SHAPE(2611), {TX(16650), listed({({ Obj* t257678 = object(6); copyInto(t257678, d_102182); t257678->put(NM(419), TX(2201)); t257678->put(NM(929), TX(3335)); t257678->put(NM(102), Value(18.2)); t257678->put(NM(488), Value(0.0)); t257678->put(NM(890), Value(function(w19139, "play", 1, {d_102182}, 2))); Value{t257678}; }), ({ Value t257683 = made(SHAPE(892), {({ Obj* t257679 = object(6); copyInto(t257679, d_102182); t257679->put(NM(419), TX(16607)); t257679->put(NM(110), Value(5.0)); t257679->put(NM(1021), Value(1.0)); t257679->put(NM(102), Value(15.0)); t257679->put(NM(890), G.corner3_6892); Value{t257679}; }), ({ Obj* t257680 = object(5); copyInto(t257680, d_102182); t257680->put(NM(419), TX(16621)); t257680->put(NM(110), Value(19.0)); t257680->put(NM(102), Value(2.0)); t257680->put(NM(890), G.ditched_6895); Value{t257680}; }), ({ Obj* t257681 = object(5); copyInto(t257681, d_102182); t257681->put(NM(419), TX(3334)); t257681->put(NM(110), Value(19.0)); t257681->put(NM(102), Value(15.0)); t257681->put(NM(890), G.landed_6893); Value{t257681}; }), ({ Obj* t257682 = object(6); copyInto(t257682, d_102182); t257682->put(NM(419), TX(7210)); t257682->put(NM(110), Value(1.0)); t257682->put(NM(1021), Value(0.0)); t257682->put(NM(102), Value(20.0)); t257682->put(NM(890), G.caught_6894); Value{t257682}; })}); element(t257683, get(d_102182, NM(135), SITE(169614))); }), ({ Obj* t257684 = object(6); copyInto(t257684, d_102182); t257684->put(NM(419), TX(2201)); t257684->put(NM(929), TX(3335)); t257684->put(NM(102), Value(18.3)); t257684->put(NM(488), Value(0.0)); t257684->put(NM(890), Value(function(w19140, "play", 1, {d_102182}, 2))); Value{t257684}; })})});
}
// amends 160796
Value w19141(const Call& c) { (void)c;     Value d_102185 = c[0]; 
return made(SHAPE(2611), {TX(16651), listed({({ Obj* t257685 = object(8); copyInto(t257685, d_102185); t257685->put(NM(419), TX(2201)); t257685->put(NM(929), TX(3335)); t257685->put(NM(110), Value(19.0)); t257685->put(NM(1021), TX(2758)); t257685->put(NM(102), Value(9.2)); t257685->put(NM(488), Value(0.0)); t257685->put(NM(890), Value(function(w19142, "play", 1, {d_102185}, 2))); Value{t257685}; })})});
}
// function 161947
Value w19199(const Call& c) { Globals& G = *now_; (void)c;     const Value t257948 = listOf(c[0]); Value t_102358 = element(t257948, 0.0); Value k_102359 = element(t257948, 1.0); Value dB_102360 = element(t257948, 2.0); Value at14_102361 = element(t257948, 3.0); Value to_102362 = element(t257948, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102358) - G.HALF8_5161))), k_102359, dB_102360, at14_102361, ({ const Value t257949 = to_102362; !truthy(t257949) ? t257949 : Value((num(to_102362) - G.HALF8_5161)); })});
}
// function 162400
Value w19250(const Call& c) { (void)c;     Value p2_102480 = c[0]; 
return ({ const Value t258188 = p2_102480; ({ const Value t258189[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258188, NM(315), SITE(169976), t258189, uint32_t(3)); }); });
}
// function 162634
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value k_102690 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102690), 0.0), TX(2886)));
}
// stop 162943
Value w19367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259036 = null; set(self, NM(1645), t259036, SITE(170691)); t259036; });
for (Walk t259037(({ Arr* t259038 = array(1); spread(t259038, ({ const Value t259039 = get(self, NM(101), SITE(170692)); invoke(t259039, NM(442), SITE(170693), nullptr, uint32_t(0)); })); Value{t259038}; })); t259037.next();) { Value w_102791 = t259037.now();
(void)({ const Value t259040 = self; ({ const Value t259041[] = {w_102791}; invoke(t259040, NM(2377), SITE(170694), t259041, uint32_t(1)); }); });
}
return undefined;
}
// silence 163358
Value w19413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259479(({ Arr* t259480 = array(1); spread(t259480, get(self, NM(1358), SITE(171110))); Value{t259480}; })); t259479.next();) { Value v_102920 = t259479.now();
(void)({ const Value t259481 = self; ({ const Value t259482[] = {v_102920, Value(0.05)}; invoke(t259481, NM(913), SITE(171111), t259482, uint32_t(2)); }); });
}
(void)({ const Value t259483 = Value(object()); set(self, NM(1444), t259483, SITE(171112)); t259483; });
return undefined;
}
// go4 163458
Value w19426(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102951 = c.fn->held_()[0];   
(void)({ const Value t259660 = null; set(self, NM(336), t259660, SITE(171304)); t259660; });
(void)({ const Value t259661 = null; set(self, NM(504), t259661, SITE(171305)); t259661; });
(void)({ Value t259663; t259663 = ({ const Value t259664 = o_102951; const Value t259665 = get(t259664, NM(860), SITE(171306)); if (t259665.none()) goto L259662; call(t259665, t259664, nullptr, uint32_t(0)); }); L259662: t259663; });
return undefined;
}
// settle 163603
Value w19448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_103005 = ({ const Value t259915 = get(self, NM(504), SITE(171549)); truthy(t259915) ? t259915 : made(SHAPE(2656), {Value(1.0), Value(({ const double t259913 = (num(get(get(self, NM(1343), SITE(171550)), NM(4), SITE(171551))) / 2.0); truthy(t259913) ? t259913 : 0.0; })), Value(({ const double t259914 = (num(get(get(self, NM(1343), SITE(171552)), NM(182), SITE(171553))) / 2.0); truthy(t259914) ? t259914 : 0.0; }))}); });
if (truthy(get(get(self, NM(1343), SITE(171554)), NM(4), SITE(171555)))) {
(void)({ const Value t259916 = global(NM(50), SITE(171556)); ({ const Value t259917[] = {get(self, NM(1343), SITE(171557)), made(SHAPE(2662), {get(g_103005, NM(108), SITE(171558)), get(g_103005, NM(7), SITE(171559)), get(g_103005, NM(8), SITE(171560)), Value(true)})}; invoke(t259916, NM(427), SITE(171561), t259917, uint32_t(2)); }); });
}
return undefined;
}
// view 163609
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103006 = get(self, NM(336), SITE(171562));
return (equal(Value(kindOf(get(r_103006, NM(322), SITE(171566)))), TX(111)) ? ({ const Value t259918 = r_103006; ({ const Value t259919[] = {get(r_103006, NM(853), SITE(171563))}; invoke(t259918, NM(322), SITE(171564), t259919, uint32_t(1)); }); }) : get(r_103006, NM(322), SITE(171565)));
}
// function 164131
Value w19561(const Call& c) { (void)c;   const Value id_103327 = c.fn->held_()[0];  Value c3_103343 = c[0]; 
return Value(({ Value t261036 = get(c3_103343, NM(49), SITE(172657)); equal(t261036, Value(num(id_103327))); }));
}
// X 165263
Value w19728(const Call& c) { (void)c;   const double K_103858 = num(c.fn->held_()[0]);  Value m3_103859 = c[0]; 
return Value((num(m3_103859) * K_103858));
}
// base 165359
Value w19744(const Call& c) { Globals& G = *now_; (void)c;     Value p_103935 = c[0]; Value b_103936 = c[1]; Value d_103937 = c[2]; 
Value R3_103938 = ({ const Value t262326[] = {Value(77.0)}; call(G.rng7_5289, undefined, t262326, uint32_t(1)); }); Value l_103939 = ({ const Value t262327 = G.lot3_5325; ({ const Value t262328[] = {made(SHAPE(2347), {d_103937})}; invoke(t262327, NM(801), SITE(173527), t262328, uint32_t(1)); }); }); Value e_103940 = ({ const Value t262329 = G.lot3_5325; ({ const Value t262330[] = {l_103939}; invoke(t262329, NM(75), SITE(173528), t262330, uint32_t(1)); }); });
(void)({ const Value t262331[] = {p_103935, b_103936}; call(G.sky_5300, undefined, t262331, uint32_t(2)); });
{ Value a2_103943 = Value((num(element(b_103936, 0.0)) - 1.0));
for (; ({ Value t262334 = a2_103943; less(t262334, element(b_103936, 1.0), 0); }); (void)(a2_103943 = ({ Value t262332 = a2_103943; add(t262332, add(Value(3.1), call(R3_103938, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103944 = (2.6 + (1.7 * num(call(R3_103938, undefined, nullptr, uint32_t(0))))); Value w_103945 = add(Value(2.5), call(R3_103938, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262335 = p_103935; ({ const Value t262336[] = {a2_103943, Value(0.0), w_103945, Value(h4_103944), ({ Value t262337 = listed({TX(16940), TX(16941), TX(16942)}); element(t262337, double(i32((num(call(R3_103938, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262335, NM(126), SITE(173529), t262336, uint32_t(6)); }); });
{ double y_103946 = 0.9;
for (; (y_103946 < (h4_103944 - 0.5)); (void)(y_103946 = (y_103946 + 0.8))) {
{ double q2_103947 = 0.25;
for (; ({ double t262340 = q2_103947; (t262340 < (num(w_103945) - 0.4)); }); (void)(q2_103947 = (q2_103947 + 0.62))) {
(void)({ const Value t262341 = p_103935; ({ const Value t262342[] = {({ Value t262343 = a2_103943; add(t262343, Value(q2_103947)); }), Value(y_103946), Value(0.3), Value(0.44), TX(16943), Value(0.0)}; invoke(t262341, NM(126), SITE(173530), t262342, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262344 = p_103935; ({ const Value t262345[] = {element(b_103936, 0.0), Value(0.1), Value(({ Value t262346 = element(b_103936, 1.0); (num(t262346) - num(element(b_103936, 0.0))); })), Value(1.5), TX(16944), Value(0.0)}; invoke(t262344, NM(126), SITE(173531), t262345, uint32_t(6)); }); });
{ Value a2_103948 = element(b_103936, 0.0);
for (; ({ Value t262348 = a2_103948; less(t262348, element(b_103936, 1.0), 0); }); (void)(a2_103948 = add(a2_103948, Value(0.13)))) {
{
(void)({ const Value t262349 = p_103935; ({ const Value t262350[] = {listed({listed({a2_103948, Value(0.1)}), listed({add(a2_103948, Value(1.4)), Value(1.6)})}), TX(16945), Value(0.012)}; invoke(t262349, NM(183), SITE(173532), t262350, uint32_t(3)); }); });
(void)({ const Value t262351 = p_103935; ({ const Value t262352[] = {listed({listed({a2_103948, Value(0.1)}), listed({Value((num(a2_103948) - 1.4)), Value(1.6)})}), TX(16945), Value(0.012)}; invoke(t262351, NM(183), SITE(173533), t262352, uint32_t(3)); }); });
}
} }
{ double a2_103949 = std::ceil(num(element(b_103936, 0.0)));
for (; ({ double t262354 = a2_103949; less(Value(t262354), element(b_103936, 1.0), 0); }); (void)(a2_103949 = (a2_103949 + 2.4))) {
(void)({ const Value t262355 = p_103935; ({ const Value t262356[] = {Value(a2_103949), Value(0.0), Value(0.07), Value(1.72), TX(16946), Value(1.0)}; invoke(t262355, NM(126), SITE(173534), t262356, uint32_t(6)); }); });
} }
double H6_103941 = (num(get(element(l_103939, 3.0), NM(235), SITE(173535))) - 3.2);
(void)({ const Value t262357 = p_103935; ({ const Value t262358[] = {Value(H6_103941), Value(0.22), Value(3.4), Value(2.35), TX(16947)}; invoke(t262357, NM(126), SITE(173536), t262358, uint32_t(5)); }); });
{ double y_103950 = 0.45;
for (; (y_103950 < 2.5); (void)(y_103950 = (y_103950 + 0.2))) {
(void)({ const Value t262360 = p_103935; ({ const Value t262361[] = {listed({listed({Value(H6_103941), Value(y_103950)}), listed({Value((H6_103941 + 3.4)), Value(y_103950)})}), TX(16948), Value(0.012)}; invoke(t262360, NM(183), SITE(173537), t262361, uint32_t(3)); }); });
} }
(void)({ const Value t262362 = p_103935; ({ const Value t262363[] = {Value((H6_103941 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16949)}; invoke(t262362, NM(126), SITE(173538), t262363, uint32_t(5)); }); });
(void)({ const Value t262364 = p_103935; ({ const Value t262365[] = {Value((H6_103941 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4173)}; invoke(t262364, NM(126), SITE(173539), t262365, uint32_t(5)); }); });
(void)({ const Value t262366 = p_103935; ({ const Value t262367[] = {Value((H6_103941 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16938)}; invoke(t262366, NM(126), SITE(173540), t262367, uint32_t(5)); }); });
for (Walk t262368(listed({Value((H6_103941 + 0.2)), Value((H6_103941 + 2.9))})); t262368.next();) { Value a2_103951 = t262368.now();
(void)({ const Value t262369 = p_103935; ({ const Value t262370[] = {a2_103951, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262369, NM(126), SITE(173541), t262370, uint32_t(5)); }); });
}
(void)({ const Value t262371 = p_103935; ({ const Value t262372[] = {TX(3849), Value((H6_103941 + 2.75)), Value(2.26), Value(0.16), TX(5429)}; invoke(t262371, NM(122), SITE(173542), t262372, uint32_t(5)); }); });
(void)({ const Value t262373[] = {p_103935, b_103936, Value(0.16), TX(16950), TX(16951), R3_103938, Value(14.0)}; call(G.wet6_5301, undefined, t262373, uint32_t(7)); });
for (Walk t262374(l_103939); t262374.next();) { Value a2_103952 = t262374.now();
{
(void)({ const Value t262375 = p_103935; ({ const Value t262376[] = {listed({listed({Value((({ Value t262377 = get(a2_103952, NM(235), SITE(173543)); (num(t262377) - (num(lengthOf(get(a2_103952, NM(1385), SITE(173544)), SITE(173545))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262378 = get(a2_103952, NM(235), SITE(173546)); (num(t262378) - (num(lengthOf(get(a2_103952, NM(1385), SITE(173547)), SITE(173548))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16952), Value(0.05)}; invoke(t262375, NM(183), SITE(173549), t262376, uint32_t(3)); }); });
}
}
(void)({ const Value t262379 = p_103935; ({ const Value t262380[] = {element(b_103936, 0.0), Value((-1.05)), Value(({ Value t262381 = element(b_103936, 1.0); (num(t262381) - num(element(b_103936, 0.0))); })), Value(0.14), TX(16953), Value(1.0)}; invoke(t262379, NM(126), SITE(173550), t262380, uint32_t(6)); }); });
(void)({ const Value t262382 = p_103935; ({ const Value t262383[] = {element(b_103936, 0.0), Value(G.DEEP6_5292), Value(({ Value t262384 = element(b_103936, 1.0); (num(t262384) - num(element(b_103936, 0.0))); })), Value(((-1.05) - G.DEEP6_5292)), ({ const Value t262385 = p_103935; ({ const Value t262386[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), TX(16954)}), listed({Value(1.0), TX(5654)})}; invoke(t262385, NM(236), SITE(173551), t262386, uint32_t(6)); }); }), Value(0.0)}; invoke(t262382, NM(126), SITE(173552), t262383, uint32_t(6)); }); });
(void)({ const Value t262387[] = {p_103935, listed({listed({add(get(element(l_103939, 0.0), NM(235), SITE(173553)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103939, 2.0), NM(235), SITE(173554))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103939, 4.0), NM(235), SITE(173555)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103939, 1.0), NM(235), SITE(173556)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103939, 3.0), NM(235), SITE(173557)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5302, undefined, t262387, uint32_t(2)); });
(void)({ const Value t262388 = l_103939; ({ const Value t262389[] = {Value(function(w19745, "", 2, {p_103935}, 2))}; invoke(t262388, NM(21), SITE(173558), t262389, uint32_t(1)); }); });
(void)({ const Value t262392 = ({ const Value t262390 = G.lot3_5325; ({ const Value t262391[] = {l_103939}; invoke(t262390, NM(881), SITE(173559), t262391, uint32_t(1)); }); }); ({ const Value t262393[] = {Value(function(w19746, "", 1, {p_103935}, 2))}; invoke(t262392, NM(21), SITE(173560), t262393, uint32_t(1)); }); });
Value X_103942 = ({ const Value t262394 = G.lot3_5325; ({ const Value t262395[] = {l_103939}; invoke(t262394, NM(379), SITE(173561), t262395, uint32_t(1)); }); });
for (Walk t262396(listed({Value((-1.15)), Value(1.15)})); t262396.next();) { Value a2_103957 = t262396.now();
(void)({ const Value t262397 = p_103935; ({ const Value t262398[] = {listed({listed({add(X_103942, a2_103957), Value(0.1)}), listed({add(X_103942, a2_103957), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262397, NM(255), SITE(173562), t262398, uint32_t(3)); }); });
}
(void)({ const Value t262399 = p_103935; ({ const Value t262400[] = {Value((num(X_103942) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16955), G.INK16_5284, Value(0.06), Value(0.03)}; invoke(t262399, NM(126), SITE(173563), t262400, uint32_t(8)); }); });
(void)({ const Value t262401 = p_103935; ({ const Value t262402[] = {Value((num(X_103942) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16956), Value(0.0), Value(0.04)}; invoke(t262401, NM(126), SITE(173564), t262402, uint32_t(7)); }); });
return undefined;
}
// function 167314
Value w19996(const Call& c) { (void)c;     Value p3_104983 = c[0]; 
(void)({ const Value t265241 = p3_104983; ({ const Value t265242[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16887), Value(0.0)}; invoke(t265241, NM(216), SITE(175776), t265242, uint32_t(6)); }); });
(void)({ const Value t265243 = p3_104983; ({ const Value t265244[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265243, NM(314), SITE(175777), t265244, uint32_t(5)); }); });
(void)({ const Value t265245 = p3_104983; ({ const Value t265246[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265245, NM(314), SITE(175778), t265246, uint32_t(6)); }); });
return undefined;
}
// splash 167500
Value w20018(const Call& c) { (void)c;     Value p_105089 = c[0]; Value t_105090 = c[1]; Value w_105091 = c[2]; Value n3_105092 = c[3]; Value t265419 = c[4]; if (t265419.undef()) t265419 = Value(5.0); Value seed2_105093 = t265419; 
{ double i_105094 = 0.0;
for (; less(Value(i_105094), n3_105092, 0); (i_105094 = (i_105094 + 1.0))) {
{
const Value t265421 = listOf(f59(t_105090, Value(2.1), Value(i_105094), seed2_105093)); Value u_105095 = element(t265421, 0.0); Value r_105096 = element(t265421, 1.0);
(void)({ const Value t265422 = p_105089; ({ const Value t265423[] = {Value((num(({ const Value t265424[] = {Value(1.0)}; call(r_105096, undefined, t265424, uint32_t(1)); })) * num(w_105091))), Value(((-0.02) - (0.24 * num(({ const Value t265425[] = {Value(2.0)}; call(r_105096, undefined, t265425, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105095)))), Value((0.004 + (0.012 * num(u_105095)))), Value(0.0), glue({TX(17259), Value((0.42 * (1.0 - num(u_105095)))), TX(21)}), Value(0.006)}; invoke(t265422, NM(216), SITE(175901), t265423, uint32_t(7)); }); });
}
} }
return undefined;
}
// fore 167560
Value w20030(const Call& c) { Globals& G = *now_; (void)c;     Value p_105159 = c[0]; Value w_105160 = c[1]; Value h4_105161 = c[2]; Value t265520 = c[3]; if (t265520.undef()) t265520 = Value(object()); Value o_105162 = t265520; 
(void)({ const Value t265521[] = {p_105159, w_105160, h4_105161, TX(17275), TX(17276)}; call(G.night10_5432, undefined, t265521, uint32_t(5)); });
{ double i_105164 = 0.0;
for (; (i_105164 < 14.0); (i_105164 = (i_105164 + 1.0))) {
(void)({ const Value t265523 = p_105159; ({ const Value t265524[] = {Value(({ double t265526 = ((i_105164 * 0.9) - 0.2); (t265526 + (0.4 * num(({ const Value t265525[] = {Value(6.0), Value(i_105164)}; call(G.hash_226, undefined, t265525, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265527[] = {Value(7.0), Value(i_105164)}; call(G.hash_226, undefined, t265527, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265528[] = {Value(8.0), Value(i_105164)}; call(G.hash_226, undefined, t265528, uint32_t(2)); }))))), TX(17277), Value(0.0)}; invoke(t265523, NM(112), SITE(175930), t265524, uint32_t(5)); }); });
} }
Value a2_105163 = ({ const Value t265529 = get(o_105162, NM(360), SITE(175931)); !t265529.none() ? t265529 : Value(6.2); });
(void)({ const Value t265530 = p_105159; ({ const Value t265531[] = {a2_105163, Value(0.0), Value(((num(w_105160) - num(a2_105163)) + 0.2)), h4_105161, TX(16201), G.INK20_5413}; invoke(t265530, NM(126), SITE(175932), t265531, uint32_t(6)); }); });
(void)({ const Value t265532 = p_105159; ({ const Value t265533[] = {a2_105163, Value(0.0), Value(((num(w_105160) - num(a2_105163)) + 0.2)), Value(0.5), TX(17278), Value(0.0)}; invoke(t265532, NM(126), SITE(175933), t265533, uint32_t(6)); }); });
(void)({ const Value t265534 = p_105159; ({ const Value t265535[] = {add(a2_105163, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17279), G.INK20_5413}; invoke(t265534, NM(126), SITE(175934), t265535, uint32_t(6)); }); });
for (Walk t265536(listed({Value(0.6), Value(1.0), Value(1.4)})); t265536.next();) { Value y_105165 = t265536.now();
{
(void)({ const Value t265537 = p_105159; ({ const Value t265538[] = {add(a2_105163, Value(0.34)), y_105165, Value(2.82), Value(0.03), TX(4075), Value(0.0)}; invoke(t265537, NM(126), SITE(175935), t265538, uint32_t(6)); }); });
{ double i_105166 = 0.0;
for (; (i_105166 < 17.0); (i_105166 = (i_105166 + 1.0))) {
(void)({ const Value t265540 = p_105159; ({ const Value t265541[] = {({ Value t265542 = add(a2_105163, Value(0.38)); add(t265542, Value((i_105166 * 0.163))); }), add(y_105165, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265543[] = {Value(double(i32((num(y_105165) * 9.0)) | i32(0.0))), Value(i_105166)}; call(G.hash_226, undefined, t265543, uint32_t(2)); }))))), ({ Value t265545 = listed({TX(17280), TX(17281), TX(16544), TX(17282), TX(3856), TX(17283)}); element(t265545, double(i32((num(({ const Value t265544[] = {Value(i_105166), Value(double(i32((num(y_105165) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t265544, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265540, NM(126), SITE(175936), t265541, uint32_t(6)); }); });
} }
}
}
for (Walk t265546(listed({Value(1.0), Value(2.0)})); t265546.next();) { Value b_105167 = t265546.now();
(void)({ const Value t265547 = p_105159; ({ const Value t265548[] = {add(add(a2_105163, Value(0.3)), b_105167), Value(0.55), Value(0.05), Value(1.5), TX(17284), Value(0.0)}; invoke(t265547, NM(126), SITE(175937), t265548, uint32_t(6)); }); });
}
(void)({ const Value t265549 = p_105159; ({ const Value t265550[] = {add(a2_105163, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17285), G.INK20_5413}; invoke(t265549, NM(126), SITE(175938), t265550, uint32_t(6)); }); });
(void)({ const Value t265551 = p_105159; ({ const Value t265552[] = {add(a2_105163, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17286), Value(0.0)}; invoke(t265551, NM(126), SITE(175939), t265552, uint32_t(6)); }); });
(void)({ const Value t265553 = p_105159; ({ const Value t265554[] = {add(a2_105163, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17287), Value(0.0)}; invoke(t265553, NM(126), SITE(175940), t265554, uint32_t(6)); }); });
(void)({ const Value t265555 = p_105159; ({ const Value t265556[] = {TX(7754), add(a2_105163, Value(3.92)), Value(1.6), Value(0.16), TX(16857)}; invoke(t265555, NM(122), SITE(175941), t265556, uint32_t(5)); }); });
(void)({ const Value t265557[] = {p_105159, w_105160, TX(17288)}; call(G.tarmac2_5434, undefined, t265557, uint32_t(3)); });
for (Walk t265558(({ const Value t265559 = get(o_105162, NM(881), SITE(175942)); truthy(t265559) ? t265559 : listed({Value(2.05), Value(5.9)}); })); t265558.next();) { Value b_105168 = t265558.now();
{
(void)({ const Value t265560 = p_105159; ({ const Value t265561[] = {Value((num(b_105168) - 0.1)), Value((G.BACK6_5417 - 0.04)), Value(0.2), h4_105161, ({ const Value t265562 = p_105159; ({ const Value t265563[] = {Value((num(b_105168) - 0.1)), Value(0.0), add(b_105168, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17289)}), listed({Value(0.4), TX(17290)}), listed({Value(1.0), TX(17291)})}; invoke(t265562, NM(236), SITE(175943), t265563, uint32_t(7)); }); }), G.INK20_5413}; invoke(t265560, NM(126), SITE(175944), t265561, uint32_t(6)); }); });
(void)({ const Value t265564 = p_105159; ({ const Value t265565[] = {Value((num(b_105168) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16857), Value(0.0)}; invoke(t265564, NM(126), SITE(175945), t265565, uint32_t(6)); }); });
}
}
for (Walk t265566(({ const Value t265568 = get(o_105162, NM(878), SITE(175946)); truthy(t265568) ? t265568 : listed({listed({Value(3.0), Value(3.3)})}); })); t265566.next();) { const Value t265567 = listOf(t265566.now()); Value n3_105169 = element(t265567, 0.0); Value b_105170 = element(t265567, 1.0);
(void)({ const Value t265569[] = {p_105159, b_105170, n3_105169}; call(G.pumpAt_5436, undefined, t265569, uint32_t(3)); });
}
return undefined;
}
// function 168299
Value w20141(const Call& c) { (void)c;     Value p2_105493 = c[0]; 
(void)({ const Value t266429 = p2_105493; ({ const Value t266430[] = {TX(17404), TX(7018), Value(0.0)}; invoke(t266429, NM(217), SITE(176304), t266430, uint32_t(3)); }); });
{ double i_105494 = 0.0;
for (; (i_105494 < 7.0); (i_105494 = (i_105494 + 1.0))) {
(void)({ const Value t266432 = p2_105493; ({ const Value t266433[] = {listed({listed({Value(((-0.13) + (i_105494 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105494 * 0.043))), Value(0.028)})}), TX(17403), Value(0.009)}; invoke(t266432, NM(183), SITE(176305), t266433, uint32_t(3)); }); });
} }
return undefined;
}
// function 168642
Value w20200(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105626 = c.fn->held_()[0]; const bool T4_105627 = truthy(c.fn->held_()[1]); const Value y02_105629 = c.fn->held_()[2]; const Value draw4_105628 = c.fn->held_()[3]; const Value big3_105630 = c.fn->held_()[4]; const Value t_105644 = c.fn->held_()[5]; const double foot8_105633 = num(c.fn->held_()[6]); const Value bw_105631 = c.fn->held_()[7]; const Value bh_105632 = c.fn->held_()[8];  Value p2_105645 = c[0]; 
(void)({ const Value t266935 = p2_105645; ({ const Value t266936[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266935, NM(315), SITE(176471), t266936, uint32_t(3)); }); });
if (equal(get(q2_105626, NM(1929), SITE(176472)), TX(2585))) {
{
(void)({ const Value t266937 = p2_105645; ({ const Value t266938[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17461)}; invoke(t266937, NM(221), SITE(176473), t266938, uint32_t(2)); }); });
(void)({ const Value t266939 = p2_105645; ({ const Value t266940[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17461)}; invoke(t266939, NM(221), SITE(176474), t266940, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105626, NM(1929), SITE(176475)), TX(4394))) {
for (Walk t266941(listed({Value((-0.42)), Value(0.42)})); t266941.next();) { Value a2_105646 = t266941.now();
{
(void)({ const Value t266942 = p2_105645; ({ const Value t266943[] = {Value((num(a2_105646) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4509), G.INK20_5413, Value(0.06)}; invoke(t266942, NM(126), SITE(176476), t266943, uint32_t(7)); }); });
{ double i_105647 = 0.0;
for (; (i_105647 < 9.0); (i_105647 = (i_105647 + 1.0))) {
(void)({ const Value t266945 = p2_105645; ({ const Value t266946[] = {Value(({ double t266947 = (num(a2_105646) - 0.28); (t266947 + (i_105647 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17485), Value(0.0)}; invoke(t266945, NM(126), SITE(176477), t266946, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266948(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266948.next();) { Value a2_105648 = t266948.now();
(void)({ const Value t266949 = p2_105645; ({ const Value t266950[] = {a2_105648, Value(0.0), Value(0.14), Value(0.09), TX(17461)}; invoke(t266949, NM(126), SITE(176478), t266950, uint32_t(5)); }); });
}
(void)({ const Value t266951 = p2_105645; ({ const Value t266952[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16599)}; invoke(t266951, NM(126), SITE(176479), t266952, uint32_t(5)); }); });
}
}
}
if (T4_105627) {
(void)({ const Value t266953 = p2_105645; ({ const Value t266954[] = {Value(0.0), Value(0.13), Value(function(w20201, "", 1, {}, 2))}; invoke(t266953, NM(431), SITE(176480), t266954, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266955 = p2_105645; ({ const Value t266956[] = {Value(0.0), y02_105629, Value(function(w20202, "", 1, {draw4_105628}, 2)), Value(0.0), big3_105630}; invoke(t266955, NM(431), SITE(176481), t266956, uint32_t(5)); }); });
Value u_105650 = ({ const Value t266957[] = {Value(((num(t_105644) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266957, uint32_t(1)); });
if (less(u_105650, Value(1.0), 0)) {
(void)({ const Value t266958 = p2_105645; ({ const Value t266959[] = {Value(0.0), Value(foot8_105633), Value(function(w20203, "", 1, {bw_105631, bh_105632, u_105650, big3_105630, t_105644}, 2)), Value(0.0), big3_105630}; invoke(t266958, NM(431), SITE(176482), t266959, uint32_t(5)); }); });
} else {
(void)({ const Value t266960 = p2_105645; ({ const Value t266961[] = {Value(1.35), Value(0.0), Value(function(w20204, "", 1, {}, 2))}; invoke(t266960, NM(431), SITE(176483), t266961, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 169131
Value w20249(const Call& c) { (void)c;   const double f3_105787 = num(c.fn->held_()[0]);  Value p2_105788 = c[0]; 
(void)({ const Value t267258 = p2_105788; ({ const Value t267259[] = {Value(((-0.012) * f3_105787)), Value(0.004), Value((0.014 * f3_105787)), Value(0.011), TX(17543), Value(0.0)}; invoke(t267258, NM(216), SITE(176707), t267259, uint32_t(6)); }); });
(void)({ const Value t267260 = p2_105788; ({ const Value t267261[] = {Value((0.012 * f3_105787)), Value(0.004), Value((0.014 * f3_105787)), Value(0.011), TX(17544), Value(0.0)}; invoke(t267260, NM(216), SITE(176708), t267261, uint32_t(6)); }); });
(void)({ const Value t267262 = p2_105788; ({ const Value t267263[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16311), Value(0.005)}; invoke(t267262, NM(183), SITE(176709), t267263, uint32_t(3)); }); });
return undefined;
}
// chainlink 169207
Value w20260(const Call& c) { (void)c;     Value p_105853 = c[0]; Value a2_105854 = c[1]; Value b_105855 = c[2]; Value y_105856 = c[3]; Value t267367 = c[4]; if (t267367.undef()) t267367 = Value(1.7); Value h4_105857 = t267367; 
{ Value x_105858 = a2_105854;
for (; ({ Value t267369 = x_105858; less(t267369, add(b_105855, Value(0.01)), 2); }); (void)(x_105858 = add(x_105858, Value(1.6)))) {
(void)({ const Value t267370 = p_105853; ({ const Value t267371[] = {listed({listed({x_105858, y_105856}), listed({x_105858, add(y_105856, h4_105857)})}), TX(4163), Value(0.05)}; invoke(t267370, NM(255), SITE(176744), t267371, uint32_t(3)); }); });
} }
(void)({ const Value t267372 = p_105853; ({ const Value t267373[] = {a2_105854, y_105856, Value((num(b_105855) - num(a2_105854))), h4_105857, Value(function(w20261, "", 1, {a2_105854, h4_105857, b_105855, y_105856}, 2))}; invoke(t267372, NM(290), SITE(176745), t267373, uint32_t(5)); }); });
(void)({ const Value t267374 = p_105853; ({ const Value t267375[] = {listed({listed({a2_105854, add(y_105856, h4_105857)}), listed({b_105855, add(y_105856, h4_105857)})}), TX(4044), Value(0.035)}; invoke(t267374, NM(255), SITE(176746), t267375, uint32_t(3)); }); });
return undefined;
}
// thistle 169276
Value w20275(const Call& c) { (void)c;     Value p_105920 = c[0]; Value a2_105921 = c[1]; Value b_105922 = c[2]; Value t267478 = c[3]; if (t267478.undef()) t267478 = Value(1.0); Value s2_105923 = t267478; 
return ({ const Value t267479 = p_105920; ({ const Value t267480[] = {a2_105921, b_105922, Value(function(w20276, "", 1, {}, 2)), Value(0.0), s2_105923}; invoke(t267479, NM(431), SITE(176796), t267480, uint32_t(5)); }); });
}
// window_2 169291
Value w20279(const Call& c) { (void)c;     Value p_105939 = c[0]; Value a2_105940 = c[1]; Value b_105941 = c[2]; Value w_105942 = c[3]; Value h4_105943 = c[4]; Value top2_105944 = c[5]; Value bottom2_105945 = c[6]; 
(void)({ const Value t267509 = p_105939; ({ const Value t267510[] = {Value((num(a2_105940) - 0.07)), Value((num(b_105941) - 0.07)), add(w_105942, Value(0.14)), add(h4_105943, Value(0.14)), TX(1738)}; invoke(t267509, NM(126), SITE(176807), t267510, uint32_t(5)); }); });
(void)({ const Value t267511 = p_105939; ({ const Value t267512[] = {a2_105940, b_105941, w_105942, h4_105943, ({ const Value t267513 = p_105939; ({ const Value t267514[] = {Value(0.0), b_105941, Value(0.0), add(b_105941, h4_105943), listed({Value(0.0), bottom2_105945}), listed({Value(1.0), top2_105944})}; invoke(t267513, NM(236), SITE(176808), t267514, uint32_t(6)); }); })}; invoke(t267511, NM(126), SITE(176809), t267512, uint32_t(5)); }); });
(void)({ const Value t267515 = p_105939; ({ const Value t267516[] = {Value((num(add(a2_105940, Value((num(w_105942) / 2.0)))) - 0.025)), b_105941, Value(0.05), h4_105943, TX(1738), Value(0.0)}; invoke(t267515, NM(126), SITE(176810), t267516, uint32_t(6)); }); });
(void)({ const Value t267517 = p_105939; ({ const Value t267518[] = {a2_105940, add(b_105941, Value((num(h4_105943) * 0.55))), w_105942, Value(0.045), TX(1738), Value(0.0)}; invoke(t267517, NM(126), SITE(176811), t267518, uint32_t(6)); }); });
(void)({ const Value t267519 = p_105939; ({ const Value t267520[] = {Value((num(a2_105940) - 0.12)), Value((num(b_105941) - 0.12)), add(w_105942, Value(0.24)), Value(0.06), TX(17576)}; invoke(t267519, NM(126), SITE(176812), t267520, uint32_t(5)); }); });
return undefined;
}
// live 169672
Value w20346(const Call& c) { (void)c;     Value p_106120 = c[0]; Value t_106121 = c[1]; Value q2_106122 = c[2]; 
(void)({ const Value t268083 = p_106120; ({ const Value t268084[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17671), Value(0.022)}; invoke(t268083, NM(183), SITE(177095), t268084, uint32_t(3)); }); });
(void)({ const Value t268085 = p_106120; ({ const Value t268086[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17678), Value(0.008)}; invoke(t268085, NM(183), SITE(177096), t268086, uint32_t(3)); }); });
for (Walk t268087(listed({Value(1.2), Value(3.0)})); t268087.next();) { Value a2_106123 = t268087.now();
(void)({ const Value t268088 = p_106120; ({ const Value t268089[] = {listed({listed({a2_106123, Value((-0.3))}), listed({add(a2_106123, Value(0.02)), Value((-0.06))})}), TX(4023), Value(0.02)}; invoke(t268088, NM(183), SITE(177097), t268089, uint32_t(3)); }); });
}
(void)({ const Value t268090 = q2_106122; ({ const Value t268091[] = {p_106120, t_106121, TX(2453), Value(1.05), made(SHAPE(2782), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t268090, NM(1977), SITE(177098), t268091, uint32_t(5)); }); });
(void)({ const Value t268092 = q2_106122; ({ const Value t268093[] = {p_106120, t_106121, TX(14645), Value(3.6), made(SHAPE(1288), {Value((-1.0)), TX(919)})}; invoke(t268092, NM(1977), SITE(177099), t268093, uint32_t(5)); }); });
return undefined;
}
// over 169962
Value w20394(const Call& c) { (void)c;     Value p_106227 = c[0]; 
return ({ const Value t268486 = p_106227; ({ const Value t268487[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268486, NM(314), SITE(177261), t268487, uint32_t(5)); }); });
}
// function 170605
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106548 = c[0]; 
(void)({ const Value t269315 = p2_106548; ({ const Value t269316[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17897), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t269315, NM(126), SITE(177634), t269316, uint32_t(8)); }); });
(void)({ const Value t269317 = p2_106548; ({ const Value t269318[] = {TX(17898), Value(0.0), Value(0.092), Value(0.02), TX(3823)}; invoke(t269317, NM(122), SITE(177635), t269318, uint32_t(5)); }); });
(void)({ const Value t269319 = p2_106548; ({ const Value t269320[] = {TX(4154), Value(0.0), Value(0.068), Value(0.014), TX(17177)}; invoke(t269319, NM(122), SITE(177636), t269320, uint32_t(5)); }); });
(void)({ const Value t269321 = p2_106548; ({ const Value t269322[] = {TX(17703), Value(0.0), Value(0.015), Value(0.056), TX(5340)}; invoke(t269321, NM(122), SITE(177637), t269322, uint32_t(5)); }); });
(void)({ const Value t269323 = p2_106548; ({ const Value t269324[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269323, NM(183), SITE(177638), t269324, uint32_t(3)); }); });
(void)({ const Value t269325 = p2_106548; ({ const Value t269326[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269325, NM(183), SITE(177639), t269326, uint32_t(3)); }); });
(void)({ const Value t269327 = p2_106548; ({ const Value t269328[] = {TX(17899), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269327, NM(122), SITE(177640), t269328, uint32_t(7)); }); });
(void)({ const Value t269329 = p2_106548; ({ const Value t269330[] = {TX(17899), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269329, NM(122), SITE(177641), t269330, uint32_t(7)); }); });
(void)({ const Value t269331[] = {p2_106548, TX(17900), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17639), Value(0.05)}; call(G.hand5_5512, undefined, t269331, uint32_t(7)); });
(void)({ const Value t269332[] = {p2_106548, TX(17658), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17177)}; call(G.hand5_5512, undefined, t269332, uint32_t(6)); });
return undefined;
}
// function 170677
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value p_106592 = c[0]; Value w_106593 = c[1]; Value h4_106594 = c[2]; Value q3_106595 = c[3]; 
(void)({ const Value t269457[] = {p_106592, Value((-0.1)), add(w_106593, Value(0.2)), add(h4_106594, Value(0.2)), TX(17921), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269457, uint32_t(8)); });
if (equal(get(q3_106595, NM(919), SITE(177696)), TX(14534))) {
{
(void)({ const Value t269458 = p_106592; ({ const Value t269459[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106594) * 0.24))}), listed({Value(1.12), Value((num(h4_106594) * 0.4))}), listed({Value(1.3), Value((num(h4_106594) * 0.62))}), listed({Value(1.46), Value((num(h4_106594) * 0.66))}), listed({Value(2.0), Value((num(h4_106594) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269460 = p_106592; ({ const Value t269461[] = {Value(1.0), Value((num(h4_106594) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17922)}), listed({Value(1.0), TX(17923)})}; invoke(t269460, NM(236), SITE(177697), t269461, uint32_t(6)); }); }), G.INK21_5468, Value(0.012)}; invoke(t269458, NM(221), SITE(177698), t269459, uint32_t(4)); }); });
for (Walk t269462(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269462.next();) { const Value t269463 = listOf(t269462.now()); Value x_106596 = element(t269463, 0.0); Value y_106597 = element(t269463, 1.0); Value u_106598 = element(t269463, 2.0); Value v_106599 = element(t269463, 3.0);
{
(void)({ const Value t269464 = p_106592; ({ const Value t269465[] = {listed({listed({x_106596, Value((num(h4_106594) * num(y_106597)))}), listed({add(x_106596, Value(0.035)), Value((num(h4_106594) * num(y_106597)))}), listed({add(u_106598, Value(0.1)), Value((num(h4_106594) * num(v_106599)))}), listed({u_106598, Value((num(h4_106594) * num(v_106599)))})}), TX(17924), Value(0.0)}; invoke(t269464, NM(221), SITE(177699), t269465, uint32_t(3)); }); });
(void)({ const Value t269466 = p_106592; ({ const Value t269467[] = {listed({x_106596, Value((num(h4_106594) * num(y_106597))), u_106598, Value((num(h4_106594) * num(v_106599)))}), TX(17925), Value(0.006)}; invoke(t269466, NM(183), SITE(177700), t269467, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269468 = p_106592; ({ const Value t269469[] = {listed({listed({Value(1.08), Value((num(h4_106594) * 0.1))}), listed({Value(2.0), Value((num(h4_106594) * 0.1))}), listed({Value(2.0), Value((num(h4_106594) * 0.62))}), listed({Value(1.3), Value((num(h4_106594) * 0.62))})}), ({ const Value t269470 = p_106592; ({ const Value t269471[] = {Value(1.0), Value(0.0), Value(2.0), h4_106594, listed({Value(0.0), TX(17926)}), listed({Value(1.0), TX(17916)})}; invoke(t269470, NM(236), SITE(177701), t269471, uint32_t(6)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269468, NM(221), SITE(177702), t269469, uint32_t(4)); }); });
(void)({ const Value t269472 = p_106592; ({ const Value t269473[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106594) * 0.2)), TX(17911), G.INK21_5468, Value(0.02)}; invoke(t269472, NM(126), SITE(177703), t269473, uint32_t(7)); }); });
(void)({ const Value t269474 = p_106592; ({ const Value t269475[] = {TX(17619), Value(1.58), Value((num(h4_106594) * 0.3)), Value(0.17), TX(17927), TX(11), Value(500.0)}; invoke(t269474, NM(122), SITE(177704), t269475, uint32_t(7)); }); });
}
}
return undefined;
}
// over 170702
Value w20526(const Call& c) { (void)c;     Value p_106608 = c[0]; 
return ({ const Value t269500 = p_106608; ({ const Value t269501[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269500, NM(314), SITE(177716), t269501, uint32_t(5)); }); });
}
// function 171054
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106846 = c[0]; 
(void)({ const Value t270078 = p2_106846; ({ const Value t270079[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1661), Value(0.014)}; invoke(t270078, NM(255), SITE(177993), t270079, uint32_t(3)); }); });
(void)({ const Value t270080 = p2_106846; ({ const Value t270081[] = {Value(0.0), Value(0.0), Value(0.022), TX(4720), G.INK21_5468, Value(0.002)}; invoke(t270080, NM(112), SITE(177994), t270081, uint32_t(6)); }); });
(void)f5993(p2_106846, TX(4680), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t270082 = object(2); copyInto(t270082, get(G.CUFF_5520, NM(2005), SITE(177995))); t270082->put(NM(114), Value((-1.0))); Value{t270082}; }));
return undefined;
}
// what 171169
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106923 = c[0]; 
(void)({ const Value t270245 = get(p2_106923, NM(7), SITE(178062)); invoke(t270245, NM(31), SITE(178063), nullptr, uint32_t(0)); });
(void)({ const Value t270246 = get(p2_106923, NM(7), SITE(178064)); ({ const Value t270247[] = {Value(0.56), Value((-0.3))}; invoke(t270246, NM(180), SITE(178065), t270247, uint32_t(2)); }); });
(void)({ const Value t270248 = get(p2_106923, NM(7), SITE(178066)); ({ const Value t270249[] = {Value((-0.35))}; invoke(t270248, NM(556), SITE(178067), t270249, uint32_t(1)); }); });
(void)({ const Value t270250 = p2_106923; ({ const Value t270251[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5468, Value(0.034)}; invoke(t270250, NM(216), SITE(178068), t270251, uint32_t(7)); }); });
(void)({ const Value t270252 = p2_106923; ({ const Value t270253[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18048), Value(0.024)}; invoke(t270252, NM(216), SITE(178069), t270253, uint32_t(7)); }); });
(void)({ const Value t270254 = get(p2_106923, NM(7), SITE(178070)); invoke(t270254, NM(38), SITE(178071), nullptr, uint32_t(0)); });
return undefined;
}
// function 171630
Value w20699(const Call& c) { (void)c;   const Value k_107126 = c.fn->held_()[0];  Value c3_107128 = c[0]; 
return Value(equal(get(c3_107128, NM(135), SITE(178692)), k_107126));
}
// pic 171674
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value g_107134 = c[0]; 
return glue({TX(18095), get(g_107134, NM(110), SITE(178743)), TX(13924), (truthy(get(g_107134, NM(1506), SITE(178746))) ? glue({TX(18096), ({ const Value t270969[] = {get(g_107134, NM(1506), SITE(178744))}; call(G.idOf_1269, undefined, t270969, uint32_t(1)); }), TX(18097)}) : glue({TX(18098), ({ const Value t270970 = get(g_107134, NM(1021), SITE(178745)); !t270970.none() ? t270970 : Value(0.0); }), TX(18097)})), TX(18099)});
}
// function 171756
Value w20725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107160 = c[0]; 
(void)({ const Value t271072 = ({ const Value t271070 = self; ({ const Value t271071[] = {id_107160}; invoke(t271070, NM(3617), SITE(178829), t271071, uint32_t(1)); }); }); set(self, NM(77), t271072, SITE(178830)); t271072; });
(void)({ const Value t271073 = self; invoke(t271073, NM(31), SITE(178831), nullptr, uint32_t(0)); });
(void)({ const Value t271074 = self; ({ const Value t271075[] = {TX(2892)}; invoke(t271074, NM(4027), SITE(178832), t271075, uint32_t(1)); }); });
return undefined;
}
// function 173148
Value w20982(const Call& c) { (void)c;      
return f6038(true);
}
// by3 173347
bool f20998(double over21_107689, Value room8_107690, double m3_107686) { 
return (over21_107689 > Jmin(m3_107686, (num(room8_107690) / 2.0)));
}
// function 173350
Value w20999(const Call& c) { (void)c;   Box* id_107679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107677 = c.fn->held_()[1]; const Value n3_107691 = c.fn->held_()[2]; Box* gone2_107681 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107678 = c.fn->held_()[4]; const Value el2_107674 = c.fn->held_()[5]; const Value up6_107676 = c.fn->held_()[6];  Value e_107692 = c[0]; 
if (({ Value t273248 = get(e_107692, NM(2358), SITE(181046)); equal(t273248, id_107679->v); })) {
{
if (truthy(({ const Value t273251 = ({ const Value t273250 = ({ const Value t273249 = out10_107677; !truthy(t273249) ? t273249 : Value(equal(n3_107691, TX(4813))); }); !truthy(t273250) ? t273250 : Value(!truthy(gone2_107681->v)); }); !truthy(t273251) ? t273251 : call(can5_107678, undefined, nullptr, uint32_t(0)); }))) {
(void)f20995(true, gone2_107681, el2_107674, out10_107677);
}
(void)(id_107679->v = null);
(void)({ const Value t273252 = get(el2_107674, NM(18), SITE(181047)); ({ const Value t273253[] = {TX(2958)}; invoke(t273252, NM(2375), SITE(181048), t273253, uint32_t(1)); }); });
if (!truthy(gone2_107681->v)) {
(void)({ Value t273255; t273255 = ({ const Value t273256 = up6_107676; if (t273256.none()) goto L273254; call(t273256, undefined, nullptr, uint32_t(0)); }); L273254: t273255; });
}
}
}
return undefined;
}
// phase 173864
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273645 = get(get(G.host3_5565, NM(939), SITE(181452)), NM(1756), SITE(181453)); truthy(t273645) ? t273645 : Value(0.0); });
}
// padPart 174263
Value w21174(const Call& c) { (void)c;     const Value t274132 = listOf(c[0]); Value n3_107862 = element(t274132, 0.0); Value x_107863 = element(t274132, 1.0); Value y_107864 = element(t274132, 2.0); Value i_107865 = c[1]; Value side7_107866 = c[2]; 
Value c2_107867 = add(TX(572), n3_107862); bool r_107868 = equal(side7_107866, TX(9)); double ly2_107869 = ((-229.0) + ((19.0 + (42.0 * num(i_107865))) * 1.875)); double ex_107870 = (r_107868 ? 330.0 : 0.0); double bend3_107871 = (r_107868 ? (312.0 - (num((less(i_107865, Value(3.0), 1) ? Value((7.0 - num(i_107865))) : i_107865)) * 5.0)) : (18.0 + (num((less(i_107865, Value(3.0), 1) ? Value((7.0 - num(i_107865))) : i_107865)) * 5.0)));
return glue({TX(18741), Value(ex_107870), TX(1), Value(ly2_107869), TX(197), Value(bend3_107871), TX(1), Value(ly2_107869), TX(197), x_107863, TX(1), y_107864, TX(18742), x_107863, TX(18743), y_107864, TX(18744)});
}
// runs 174840
Value w21289(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274735; t274735 = ({ const Value t274736 = get(G.S36_5584, NM(1784), SITE(182490)); if (t274736.none()) goto L274734; get(t274736, NM(1965), SITE(182491)); }); L274734: t274735; })) && less(get(get(G.host3_5565, NM(939), SITE(182492)), NM(2322), SITE(182493)), Value(0.0), 1)));
}
// lower 175208
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value t_108038 = c[0]; Value am_108039 = c[1]; 
Value r_108040 = (truthy(get(G.S36_5584, NM(1748), SITE(182675))) ? TX(18946) : TX(18947));
return (truthy(am_108039) ? (less(get(t_108038, NM(35), SITE(182676)), Value(0.0), 1) ? TX(18948) : r_108040) : (truthy(({ const Value t274982 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t274982) ? t274982 : Value(less(get(t_108038, NM(35), SITE(182679)), Value(0.0), 0)); })) ? TX(4847) : (truthy(({ const Value t274981 = G.downFoot_5738; !truthy(t274981) ? t274981 : Value(G.byDown_5664); })) ? TX(18949) : (truthy(({ const bool t274980 = equal(get(t_108038, NM(35), SITE(182678)), Value(1.0)); t274980 ? Value(t274980) : ({ const Value t274979[] = {t_108038}; call(G.noBack_5735, undefined, t274979, uint32_t(1)); }); })) ? TX(18948) : (less(get(t_108038, NM(35), SITE(182677)), Value(1.0), 0) ? r_108040 : TX(18840))))));
}
// function 175735
Value w21375(const Call& c) { (void)c;     Value q2_108057 = c[0]; 
return (truthy(({ Value t275034; t275034 = ({ const Value t275035 = get(q2_108057, NM(1475), SITE(182769)); if (t275035.none()) goto L275033; get(t275035, NM(2404), SITE(182770)); }); L275033: t275034; })) ? get(get(get(q2_108057, NM(1475), SITE(182763)), NM(480), SITE(182764)), NM(3), SITE(182765)) : get(get(get(q2_108057, NM(77), SITE(182766)), NM(480), SITE(182767)), NM(3), SITE(182768)));
}
// function 175746
Value w21379(const Call& c) { (void)c;     Value w_108060 = c[0]; 
return ({ const Value t275060 = get(global(NM(5), SITE(182803)), NM(3992), SITE(182804)); ({ const Value t275061[] = {add(w_108060, TX(18969))}; invoke(t275060, NM(570), SITE(182805), t275061, uint32_t(1)); }); });
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w120, "mould.js:28 fillText"},
{(const void*)f245, "alpsview.js:108 line8"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)w355, "road.js:155 function"},
{(const void*)w358, "road.js:158 function"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)w1759, "weather.js:227 function"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)f1875, "roadpaint.js:60 holes2"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f2045, "roadview.js:422 inner2"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)f2327, "roadview.js:753 flood2"},
{(const void*)f2371, "alpsland.js:45 h4"},
{(const void*)f2375, "alpsland.js:45 Yb"}, {(const void*)w2375, "alpsland.js:45 Yb"},
{(const void*)w2523, "nevadaland.js:162 function"},
{(const void*)w2535, "nevadaland.js:174 function"},
{(const void*)f2651, "africaview.js:126 part"},
{(const void*)f2655, "africaview.js:134 P14"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)f2807, "asiaplaces.js:86 tiled"},
{(const void*)w2939, "floridaview.js:342 function"},
{(const void*)f2958, "floridaplaces.js:71 flush2"},
{(const void*)f2965, "floridaplaces.js:91 bayblock"}, {(const void*)w2965, "floridaplaces.js:91 bayblock"},
{(const void*)f3158, "mooncity.js:164 basalt"},
{(const void*)f3212, "mooncity.js:229 pond"},
{(const void*)w3484, "japantokyo.js:161 function"},
{(const void*)f3578, "japansights.js:42 plaza"}, {(const void*)w3578, "japansights.js:42 plaza"},
{(const void*)f3617, "japanplaces.js:11 koinobori"},
{(const void*)w3619, "japanplaces.js:11 function"},
{(const void*)f3642, "japancars.js:22 f3"},
{(const void*)f3907, "stop.js:35 P14"},
{(const void*)w4012, "form3.js:122 function"},
{(const void*)w4067, "houses.js:13 function"},
{(const void*)f4123, "lineup.js:42 bone2"},
{(const void*)f4154, "cast.js:52 box10"},
{(const void*)f4189, "meet.js:17 dim12"},
{(const void*)f4250, "tokyo.js:15 state4"},
{(const void*)w4306, "wetland.js:17 function"},
{(const void*)w4570, "traffic.js:50 rear"},
{(const void*)w4743, "carbook.js:20 function"},
{(const void*)w4763, "ground.js:26 slowed"},
{(const void*)w5043, "career.js:422 function"},
{(const void*)f5175, "career.js:904 car3"}, {(const void*)w5175, "career.js:904 car3"},
{(const void*)w5208, "career.js:936 function"},
{(const void*)f5230, "shopyard.js:6 yard2"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)w5295, "shoprudy.js:53 function"},
{(const void*)f5368, "shopollie.js:62 bury"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)f5436, "shopdrive.js:17 plan6"}, {(const void*)w5436, "shopdrive.js:17 plan6"},
{(const void*)f5496, "shophome.js:53 sh3"}, {(const void*)w5496, "shophome.js:53 sh3"},
{(const void*)w5583, "shopshed.js:134 shedStar"},
{(const void*)w5590, "shopshed.js:138 function"},
{(const void*)w5650, "shopshed.js:224 at"},
{(const void*)f5861, "shopacts.js:181 actFor"},
{(const void*)f5955, "shopbig.js:50 party"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w5997, "storynear.js:90 function"},
{(const void*)w6006, "storyart.js:153 back"},
{(const void*)w6110, "clocks.js:1 LEAST"},
{(const void*)w6216, "draw.js:199 function"},
{(const void*)w6225, "draw.js:219 function"},
{(const void*)w6241, "draw.js:253 function"},
{(const void*)w6270, "dials2.js:20 function"},
{(const void*)f6336, "dials2.js:205 a2"},
{(const void*)w6384, "dials2.js:328 function"},
{(const void*)w6529, "dials.js:147 bowl"},
{(const void*)w6548, "dials.js:175 back"},
{(const void*)w6580, "dials.js:273 back"},
{(const void*)w6631, "dials.js:381 X"},
{(const void*)w6770, "clocks.js:23 v"},
{(const void*)w6800, "clocks.js:135 on"},
{(const void*)w6892, "report.js:10 clear"},
{(const void*)w7008, "motion.js:111 whirlUp"},
{(const void*)w7130, "water.js:60 list"},
{(const void*)w7177, "germanyview.js:86 function"},
{(const void*)w7429, "germanysights.js:73 marshchurch"},
{(const void*)w7553, "germanyland.js:140 heartsOf"},
{(const void*)w7582, "germanyregions.js:28 species"},
{(const void*)w7765, "roadhorn.js:68 function"},
{(const void*)w7835, "roadclose.js:44 roomy"},
{(const void*)w7971, "roadround.js:16 may"},
{(const void*)w8070, "figure.js:39 sit"},
{(const void*)w8095, "figure.js:65 harp"},
{(const void*)w8116, "figure.js:86 low"},
{(const void*)w8281, "roadyard.js:12 lat"},
{(const void*)w8286, "roadyard.js:21 width"},
{(const void*)f8336, "stationroom.js:47 inside12"},
{(const void*)f8393, "roadstop.js:157 try_"},
{(const void*)w8409, "roadstop.js:184 function"},
{(const void*)g8422, "stationlocal.js:5 function"}, {(const void*)w8422, "stationlocal.js:5 function"},
{(const void*)w8425, "stationlocal.js:8 function"},
{(const void*)w8594, "stationlife.js:45 function"},
{(const void*)w8670, "stationlife.js:145 end"},
{(const void*)w8885, "carlines.js:69 at"},
{(const void*)w8929, "paint.js:97 idOf"},
{(const void*)w9052, "shopthings.js:1 creeper"},
{(const void*)w9088, "shopthings.js:1 turbo"},
{(const void*)w9126, "roadage.js:76 function"},
{(const void*)w9131, "roadage.js:81 function"},
{(const void*)w9137, "roadage.js:86 make"},
{(const void*)w9401, "wild.js:130 wiper"},
{(const void*)w9526, "shopthings.js:68 fires"},
{(const void*)w9552, "shopthings.js:108 television"},
{(const void*)w9563, "shopthings.js:118 function"},
{(const void*)w9642, "shopwrecks.js:110 function"},
{(const void*)w9662, "roaddust.js:18 roll"},
{(const void*)w9691, "light.js:10 mixc2"},
{(const void*)w9707, "light.js:51 function"},
{(const void*)w9719, "light.js:160 step"},
{(const void*)w9722, "light.js:187 get"},
{(const void*)w9782, "roadview.js:120 turning"},
{(const void*)w9836, "alpssights.js:51 threepeaks"},
{(const void*)w9850, "alpssights.js:74 engadinvillage"},
{(const void*)w9852, "alpssights.js:80 twincastles"},
{(const void*)w9982, "alpsregions.js:5 chest"},
{(const void*)w10007, "alpslittles.js:4 one3"},
{(const void*)w10009, "alpslittles.js:6 table4"},
{(const void*)w10172, "nevadaview.js:227 function"},
{(const void*)w10200, "nevadaview.js:266 pronghorn"},
{(const void*)w10213, "nevadaview.js:276 dogs"},
{(const void*)w10355, "nevadacanyon.js:14 rim"},
{(const void*)w10357, "nevadacanyon.js:28 BANK4"},
{(const void*)w10390, "nevadasights.js:19 shade3"},
{(const void*)w10398, "nevadasights.js:23 shed"},
{(const void*)w10459, "nevadasights.js:96 function"},
{(const void*)f10490, "nevadasights.js:133 y"},
{(const void*)w10543, "nevadalittles.js:23 flock"},
{(const void*)w10684, "nevadacity.js:11 function"},
{(const void*)f10708, "nevadacity.js:65 dep"},
{(const void*)w10710, "nevadacity.js:65 function"},
{(const void*)w10876, "africalittles.js:46 function"},
{(const void*)w10929, "africalittles.js:91 camp"},
{(const void*)w11075, "africamarket.js:10 function"},
{(const void*)w11166, "asiaview.js:40 frond"},
{(const void*)w11178, "asiaview.js:52 function"},
{(const void*)w11220, "asiaview.js:245 market"},
{(const void*)w11229, "asiaview.js:272 junk"},
{(const void*)w11421, "asiaplaces.js:260 S8"},
{(const void*)w11480, "africaplaces.js:156 tentsouk"},
{(const void*)w11482, "africaplaces.js:158 citygate"},
{(const void*)w11534, "africaplaces.js:221 pounding"},
{(const void*)w11600, "africa.js:134 snowline"},
{(const void*)w11850, "floridaview.js:229 function"},
{(const void*)w11975, "floridaplaces.js:158 function"},
{(const void*)w11978, "floridaplaces.js:161 function"},
{(const void*)w12036, "floridaplaces.js:218 function"},
{(const void*)w12098, "floridaplaces.js:284 morningriders"},
{(const void*)w12147, "florida.js:7 N32"},
{(const void*)w12188, "florida.js:88 species"},
{(const void*)f12202, "florida.js:152 at14"},
{(const void*)w12214, "moonlock.js:21 locksNear"},
{(const void*)w12292, "moonstamp.js:72 tank"},
{(const void*)w12329, "moontown.js:45 campus"},
{(const void*)w12397, "moontown.js:134 function"},
{(const void*)w12408, "mooncity.js:15 function"},
{(const void*)w12457, "mooncity.js:196 function"},
{(const void*)w12479, "moonsky.js:62 dot"},
{(const void*)w12495, "moonlockview.js:23 port"},
{(const void*)w12514, "moonlockview.js:118 FAKE"},
{(const void*)w12524, "moonlockview.js:123 lockFolk"},
{(const void*)w12579, "moonstation.js:71 shop"},
{(const void*)f12611, "dreamview.js:95 f3"}, {(const void*)w12611, "dreamview.js:95 f3"},
{(const void*)w12638, "dreamview.js:126 rocketgarden"},
{(const void*)w12675, "dream.js:17 laid"},
{(const void*)w12691, "japankit.js:15 nanohana"},
{(const void*)f12743, "japankit.js:96 go4"},
{(const void*)w12936, "japanroad.js:6 solid2"},
{(const void*)w12957, "japanlittles.js:31 diamond"},
{(const void*)w13049, "japanlittles.js:131 deerpark"},
{(const void*)w13091, "japanview.js:23 B8"},
{(const void*)w13093, "japanview.js:37 z"},
{(const void*)w13140, "japan.js:91 function"},
{(const void*)w13187, "stamps.js:34 free"},
{(const void*)w13202, "stamps.js:76 function"},
{(const void*)w13204, "stamps.js:77 function"},
{(const void*)w13418, "sites.js:200 build"},
{(const void*)f13452, "sites.js:306 one8"},
{(const void*)f13512, "close.js:28 add10"},
{(const void*)w13613, "moon.js:112 function"},
{(const void*)w13625, "moon.js:116 function"},
{(const void*)f13643, "moon.js:130 mine5"},
{(const void*)f13644, "moon.js:130 at14"},
{(const void*)w13664, "moon.js:150 ground"},
{(const void*)w13723, "moon.js:163 pools"},
{(const void*)w13743, "moon.js:180 darkAt"},
{(const void*)w13748, "moon.js:187 far"},
{(const void*)w13751, "moon.js:190 function"},
{(const void*)f13788, "moon.js:238 here3"},
{(const void*)w13880, "loose.js:23 aside2"},
{(const void*)w14242, "sky.js:37 tend"},
{(const void*)w14312, "traffic.js:6 I"},
{(const void*)w14347, "traffic.js:91 back"},
{(const void*)w14373, "traffic.js:141 face"},
{(const void*)w14413, "traffic.js:231 back"},
{(const void*)w14440, "traffic.js:269 nose"},
{(const void*)w14445, "traffic.js:275 nose"},
{(const void*)w14509, "traffic.js:374 nose"},
{(const void*)w14536, "traffic.js:431 nose"},
{(const void*)w14604, "traffic.js:548 rear"},
{(const void*)w14622, "traffic.js:588 strip2"},
{(const void*)w14639, "traffic.js:613 nose"},
{(const void*)w14682, "traffic.js:666 lid"},
{(const void*)w14825, "young.js:164 front"},
{(const void*)w14862, "young.js:543 rear"},
{(const void*)w15051, "cars3.js:28 horn"},
{(const void*)f15101, "cars3.js:459 q2"},
{(const void*)w15148, "groupc.js:5 bulb"},
{(const void*)w15178, "hoods.js:11 pale"},
{(const void*)w15240, "hoods.js:97 draw"},
{(const void*)f15311, "out.js:68 q2"},
{(const void*)w15322, "maker.js:9 mips"},
{(const void*)w15429, "moonview.js:56 function"},
{(const void*)w15501, "others.js:43 function"},
{(const void*)f15529, "fall.js:36 h4"},
{(const void*)f15565, "view.js:12 of3"},
{(const void*)w15635, "view.js:130 body"},
{(const void*)w15683, "room.js:45 gap"},
{(const void*)w15768, "cars3.js:2 crank4"},
{(const void*)w16003, "scene.js:478 doused"},
{(const void*)f16099, "crash.js:95 sh3"},
{(const void*)w16167, "strip.js:23 function"},
{(const void*)w16184, "strip.js:77 said"},
{(const void*)w16327, "crowd.js:98 count"},
{(const void*)w16344, "crowd.js:154 function"},
{(const void*)w16381, "crowd.js:249 function"},
{(const void*)w16445, "surroundlife.js:33 function"},
{(const void*)w16521, "surroundlife.js:113 function"},
{(const void*)w16898, "station.js:85 function"},
{(const void*)w16949, "station.js:169 shape"},
{(const void*)w16956, "station.js:191 ring"},
{(const void*)f16957, "station.js:193 add10"},
{(const void*)w17008, "announcer.js:21 constructor"},
{(const void*)w17015, "announcer.js:27 function"},
{(const void*)w17115, "announcer.js:122 figures"},
{(const void*)w17151, "stage.js:76 plan"},
{(const void*)w17193, "venue.js:7 function"},
{(const void*)w17295, "venue.js:158 function"},
{(const void*)w17297, "venue.js:161 function"},
{(const void*)w17390, "tour.js:63 function"},
{(const void*)w17442, "tour.js:184 function"},
{(const void*)f17447, "tour.js:198 wide_"},
{(const void*)w17682, "story.js:261 none"},
{(const void*)w17718, "story.js:319 then"},
{(const void*)w17748, "story.js:366 tease"},
{(const void*)w17919, "career.js:238 function"},
{(const void*)w17936, "career.js:254 function"},
{(const void*)w17969, "career.js:320 function"},
{(const void*)w18126, "career.js:559 function"},
{(const void*)w18129, "career.js:561 function"},
{(const void*)w18201, "career.js:639 tyrePrice"},
{(const void*)w18222, "career.js:670 carOf"},
{(const void*)w18232, "career.js:705 partsText"},
{(const void*)w18275, "career.js:951 guard"},
{(const void*)w18297, "career.js:967 function"},
{(const void*)w18303, "career.js:980 function"},
{(const void*)w18304, "career.js:983 pits"},
{(const void*)w18329, "career.js:1006 function"},
{(const void*)w18345, "career.js:1009 function"},
{(const void*)f18382, "career.js:1035 one8"},
{(const void*)w18419, "career.js:1064 out"},
{(const void*)w18469, "careerrun.js:85 honk"},
{(const void*)w18529, "shoprudy.js:69 function"},
{(const void*)w18560, "shopcar.js:26 cover"},
{(const void*)w18786, "shopollie.js:181 function"},
{(const void*)w18885, "shopdrive.js:62 function"},
{(const void*)w18929, "shophome.js:32 cup"},
{(const void*)w19007, "shophome.js:134 at"},
{(const void*)w19060, "shopshed.js:49 function"},
{(const void*)w19098, "shopshed.js:83 function"},
{(const void*)f19103, "shopshed.js:88 tyre2"},
{(const void*)w19138, "shopshed.js:115 truth"},
{(const void*)w19141, "shopshed.js:116 amends"},
{(const void*)w19199, "shopacts.js:169 function"},
{(const void*)w19250, "shoplife.js:28 function"},
{(const void*)w19321, "shoplife.js:52 function"},
{(const void*)w19367, "shopvoice.js:71 stop"},
{(const void*)w19413, "shopsound.js:67 silence"},
{(const void*)w19426, "shop.js:29 go4"},
{(const void*)w19448, "shop.js:52 settle"},
{(const void*)w19449, "shop.js:54 view"},
{(const void*)w19561, "shopview.js:44 function"},
{(const void*)w19728, "firstplaces.js:80 X"},
{(const void*)w19744, "firstplaces.js:107 base"},
{(const void*)w19996, "lastweek.js:69 function"},
{(const void*)w20018, "weekcard.js:29 splash"},
{(const void*)w20030, "weekcard.js:41 fore"},
{(const void*)w20141, "weekcard.js:143 function"},
{(const void*)w20200, "weekcard.js:182 function"},
{(const void*)w20249, "storynear.js:102 function"},
{(const void*)w20260, "storyart.js:30 chainlink"},
{(const void*)w20275, "storyart.js:40 thistle"},
{(const void*)w20279, "storyart.js:43 window_2"},
{(const void*)w20346, "storyart.js:95 live"},
{(const void*)w20394, "storyart.js:120 over"},
{(const void*)w20510, "storyart.js:183 function"},
{(const void*)w20521, "storyart.js:188 function"},
{(const void*)w20526, "storyart.js:188 over"},
{(const void*)w20600, "storyart.js:213 function"},
{(const void*)w20628, "storyart.js:223 what"},
{(const void*)w20699, "storyview.js:62 function"},
{(const void*)w20705, "careerview.js:8 pic"},
{(const void*)w20725, "careerview.js:71 function"},
{(const void*)w20982, "main.js:172 function"},
{(const void*)f20998, "main.js:223 by3"},
{(const void*)w20999, "main.js:224 function"},
{(const void*)w21079, "main.js:297 phase"},
{(const void*)w21174, "main.js:380 padPart"},
{(const void*)w21289, "main.js:479 runs"},
{(const void*)w21364, "main.js:540 lower"},
{(const void*)w21375, "main.js:654 function"},
{(const void*)w21379, "main.js:656 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
