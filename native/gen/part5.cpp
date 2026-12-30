#include "game.hpp"
// function 9495
Value w56(const Call& c) { (void)c;   const double x_7394 = num(c.fn->held_()[0]); const double y_7395 = num(c.fn->held_()[1]);  Value __7396 = c[0]; Value i_7397 = c[1]; 
double u_7398 = ((num(i_7397) / 12.0) * M_PI);
return listed({Value((x_7394 - (std::cos(u_7398) * 0.6))), Value((y_7395 + (std::sin(u_7398) * 0.28)))});
}
// function 10388
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7792 = c.fn->held_()[0]; const Value was_7913 = c.fn->held_()[1]; const Value own__7914 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7792; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7792)); })) ? was_7913 : own__7914); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// oval 10478
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7975 = c[0]; Value b_7976 = c[1]; Value rx_7977 = c[2]; Value ry_7978 = c[3]; Value q2_7979 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7980 = t1232; 
(void)({ const Value t1233 = c2_7921; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7921; ({ const Value t1235[] = {f127(a2_7975, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7976, y_7929, m3_7926)), Value(Jmax(0.5, (num(rx_7977) * m3_7926))), Value(Jmax(0.5, (num(ry_7978) * m3_7926))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7979)) {
{
(void)({ const Value t1236 = f129(q2_7979, mat5_7931); set(c2_7921, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7921; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7980; !truthy(t1238) ? t1238 : Value((edge5_7935 || !truthy(q2_7979))); }))) {
{
(void)({ const Value t1239 = ink_7930; set(c2_7921, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7934; set(c2_7921, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7921; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shine 10593
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value c2_7921 = c.fn->held_()[1]; const Value X_7932 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const double m3_7926 = num(c.fn->held_()[4]); const Value css12_7922 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8083 = c[0]; Value b_8084 = c[1]; Value R3_8085 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_394; Value q2_8086 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8087 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8088 = t1405; 
double v_8089 = (num(({ const Value t1406 = L3_7924; ({ const Value t1407[] = {p_8088, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8087));
if ((v_8089 < 0.01)) {
return undefined;
}
Value g_8090 = ({ const Value t1408 = c2_7921; ({ const Value t1409[] = {f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value(0.0), f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8090; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8086, Value(v_8089)}; call(css12_7922, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8090; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8086, Value(0.0)}; call(css12_7922, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8090; set(c2_7921, NM(25), t1416, SITE(901)); t1416; });
double lo_8091 = (less(b_8084, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8084, Value(0.4))) / num(R3_8085))) : 1.0);
if ((lo_8091 > 0.98)) {
{
(void)({ const Value t1417 = c2_7921; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1419) - (num(R3_8085) * m3_7926)); })), Value(({ double t1420 = f128(b_8084, y_7929, m3_7926); (t1420 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7921; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1423) - (num(R3_8085) * m3_7926)); })), Value(({ double t1424 = f128(b_8084, y_7929, m3_7926); (t1424 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7921; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7921; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8084, y_7929, m3_7926))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7921; ({ const Value t1429[] = {Value(1.0), Value(lo_8091)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7921; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8084, y_7929, m3_7926)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7921; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1434) - (num(R3_8085) * m3_7926)); })), Value(f128(b_8084, y_7929, m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7921; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
return undefined;
}
// function 12505
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8700 = c.fn->held_()[0]; const Value dom_8711 = c.fn->held_()[1]; const Value c2_8708 = c.fn->held_()[2];  Value a2_8724 = c[0]; Value b_8725 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_499; ({ const Value t2672[] = {a2_8724}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_499; ({ const Value t2674[] = {b_8725}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708))); }));
}
// r 13272
Value f232(double n3_8882, Value o_8851) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8851, NM(106), SITE(1960)), Value(n3_8882)}; call(G.hash_226, undefined, t3077, uint32_t(2)); });
}
// ink 15074
Value f258(Value q2_9119, double up6_9120, Value K_9095, Value L3_9104, double on13_9106) { if (missing(up6_9120)) up6_9120 = 0.7; 
return ({ const Value t3675 = K_9095; ({ const Value t3676[] = {({ const Value t3677 = K_9095; ({ const Value t3678[] = {({ const Value t3679 = L3_9104; ({ const Value t3680[] = {({ const Value t3681 = q2_9119; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9119; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9120)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9106)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// vary 19110
Value f311(Value x2_9575, Box* seed2_9426, Value id_9493) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9426->v, add(Value(51.0), id_9493), Value((num(x2_9575) / 6500.0))}; call(G.noise_227, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_225, undefined, t4773, uint32_t(3)); })}; call(G.mix3_223, undefined, t4772, uint32_t(3)); });
}
// mirror3 19888
Value f459(Value c2_10191, Value k_10192, Value T4_10193, Value body3_10194, double w_10195, bool cab3_10196) { Globals& G = *now_; 
Value q2_10197 = (cab3_10196 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_704, k_10192));
if (!truthy(q2_10197)) {
return undefined;
}
const Value t5550 = listOf(q2_10197); Value x_10198 = element(t5550, 0.0); Value y_10199 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10200 = t5551;
(void)({ const Value t5553 = (truthy(big3_10200) ? ({ const Value t5552[] = {TX(232)}; call(T4_10193, undefined, t5552, uint32_t(1)); }) : body3_10194); set(c2_10191, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10193, undefined, t5554, uint32_t(1)); }); set(c2_10191, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10195 * 0.8); set(c2_10191, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10191; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10200, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10191; ({ const Value t5559[] = {Value((num(x_10198) - 0.04)), y_10199, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10191; ({ const Value t5561[] = {x_10198, add(y_10199, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10191; ({ const Value t5563[] = {Value((num(x_10198) - 0.22)), add(y_10199, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10200)) {
(void)({ const Value t5564 = c2_10191; ({ const Value t5565[] = {Value((num(x_10198) - 0.1)), y_10199, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10191; ({ const Value t5567[] = {Value((num(x_10198) - 0.02)), add(y_10199, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10191; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10191; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
return undefined;
}
// kindOf2 20204
Value f470(Value k_10278, Value rear2_10279) { Globals& G = *now_; if (missing(rear2_10279)) rear2_10279 = TX(2); 
Value id_10280 = add(k_10278, rear2_10279);
Value q2_10281 = ({ const Value t5820 = G.kinds_730; ({ const Value t5821[] = {id_10280}; invoke(t5820, NM(176), SITE(3752), t5821, uint32_t(1)); }); });
if (!truthy(q2_10281)) {
{
Value p_10282 = (truthy(element(G.JOINT_728, k_10278)) ? ({ const Value t5822 = G.JOINT_728; const Value t5823 = element(t5822, k_10278); ({ const Value t5824[] = {({ const Value t5825 = rear2_10279; truthy(t5825) ? t5825 : TX(51); })}; call(t5823, t5822, t5824, uint32_t(1)); }); }) : listed({element(G.CARS_725, k_10278)})); Value nose_10283 = get(element(p_10282, 0.0), NM(532), SITE(3753)); Value back5_10284 = (truthy(element(p_10282, 1.0)) ? ({ Value t5826 = element(get(element(p_10282, 0.0), NM(436), SITE(3754)), 0.0); add(t5826, get(element(p_10282, 1.0), NM(533), SITE(3755))); }) : get(element(p_10282, 0.0), NM(533), SITE(3756)));
(void)({ const Value t5827 = G.kinds_730; ({ const Value t5828[] = {id_10280, (q2_10281 = made(SHAPE(76), {p_10282, Value((num(nose_10283) - num(back5_10284))), Value((num(add(nose_10283, back5_10284)) / 2.0)), ({ const Value t5829 = global(NM(14), SITE(3757)); ({ Arr* t5830 = array(1); spread(t5830, ({ const Value t5831 = p_10282; ({ const Value t5832[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5831, NM(16), SITE(3758), t5832, uint32_t(1)); }); })); const Value t5830r = invoke(t5829, NM(288), SITE(3759), t5830->a, uint32_t(t5830->n)); keep(t5830); t5830r; }); }), element(p_10282, 0.0)}))}; invoke(t5827, NM(179), SITE(3760), t5828, uint32_t(2)); }); });
}
}
return q2_10281;
}
// function 20370
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10327 = c.fn->held_()[0]; const Value o_10328 = c.fn->held_()[1]; const double m3_10331 = num(c.fn->held_()[2]); const double w_10342 = num(c.fn->held_()[3]); const Value night_2_10346 = c.fn->held_()[4];  Value e_10363 = c[0]; Value i_10364 = c[1]; 
return ({ const Value t6099[] = {c2_10327, o_10328, e_10363, i_10364, Value(m3_10331), Value(w_10342), night_2_10346}; call(G.carried_5995, undefined, t6099, uint32_t(7)); });
}
// dipped 24781
double f519(double a2_10755, double b_10756, double v_10757, Value gap3_10758) { Globals& G = *now_; if (missing(gap3_10758)) gap3_10758 = Value(0.55); 
if ((a2_10755 < 0.1)) {
return 0.0;
}
double c2_10759 = (b_10756 - (0.05 * a2_10755)); Value w_10760 = add(add(gap3_10758, Value(0.55)), Value((((c2_10759 > 0.0) ? 0.2 : 0.15) * a2_10755))); Value k_10761 = add(add(gap3_10758, Value(1.3)), Value((0.42 * a2_10755))); double e_10762 = ({ double t6985 = (0.76 * std::exp((((-c2_10759) * c2_10759) / (num(w_10760) * num(w_10760))))); (t6985 + (0.24 * std::exp((((-b_10756) * b_10756) / (num(k_10761) * num(k_10761)))))); }); double u_10763 = ((v_10757 + (0.01 * a2_10755)) - (0.1 * num(({ const Value t6986[] = {Value((b_10756 - (0.02 * a2_10755))), Value(0.0), Value((0.1 * a2_10755))}; call(G.clamp4_222, undefined, t6986, uint32_t(3)); }))));
return ({ double t6993 = ({ double t6991 = (e_10762 * ({ double t6989 = (0.64 * num(({ const Value t6987[] = {Value(a2_10755), Value(0.0), Value(2.2)}; call(G.ease_225, undefined, t6987, uint32_t(3)); }))); (t6989 + (0.36 * num(({ const Value t6988[] = {Value(a2_10755), Value(3.0), Value(15.0)}; call(G.ease_225, undefined, t6988, uint32_t(3)); })))); })); (t6991 * std::exp(((-Jmax(0.0, (a2_10755 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6990[] = {Value((b_10756 / a2_10755)), Value(0.0), Value(0.1)}; call(G.ease_225, undefined, t6990, uint32_t(3)); }))))))); }); (t6993 * (1.0 - num(({ const Value t6992[] = {Value(u_10763), Value((-0.03)), Value((0.12 + (0.012 * a2_10755)))}; call(G.ease_225, undefined, t6992, uint32_t(3)); })))); });
}
// sticks 25768
Value w598(const Call& c) { (void)c;   const Value L3_10979 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
const Value t7939 = listOf(L3_10979); Value a2_11030 = element(t7939, 0.0); Value b_11031 = element(t7939, 1.0);
(void)({ Value t7941 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7941, 0.024, ({ const Value t7940[] = {TX(379)}; call(tint4_10983, undefined, t7940, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7943 = listed({listed({Value((num(a2_11030) - 0.02)), add(b_11031, Value(0.06))}), listed({add(a2_11030, Value(0.08)), Value(0.02)})}); f556(t7943, 0.024, ({ const Value t7942[] = {TX(379)}; call(tint4_10983, undefined, t7942, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// cane 25780
Value w601(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7952 = listed({listed({Value((num(x_10991) - 0.04)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.07)), Value(0.02)})}); f556(t7952, 0.028, ({ const Value t7951[] = {TX(383)}; call(tint4_10983, undefined, t7951, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// grinder 25825
Value w613(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7996[] = {listed({listed({Value((num(x_10991) - 0.09)), add(y_10992, Value(0.005))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.012))})}), Value(0.062), ({ const Value t7997[] = {TX(396)}; call(tint4_10983, undefined, t7997, uint32_t(1)); })}; call(bone2_10985, undefined, t7996, uint32_t(3)); });
(void)({ Value t7999 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.1))})}); f556(t7999, 0.026, ({ const Value t7998[] = {TX(75)}; call(tint4_10983, undefined, t7998, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8000[] = {add(x_10991, Value(0.135)), Value((num(y_10992) - 0.022)), Value(0.034), ({ const Value t8001[] = {TX(397)}; call(tint4_10983, undefined, t8001, uint32_t(1)); })}; call(disc_10987, undefined, t8000, uint32_t(4)); });
(void)({ Value t8003 = listed({listed({add(x_10991, Value(0.085)), Value((num(y_10992) - 0.056))}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.062))})}); f556(t8003, 0.014, ({ const Value t8002[] = {TX(398)}; call(tint4_10983, undefined, t8002, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8005 = listed({listed({Value((num(x_10991) - 0.09)), y_10992}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.12))}), listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.4))})}); f556(t8005, 0.012, ({ const Value t8004[] = {TX(399)}; call(tint4_10983, undefined, t8004, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// wear2 29535
Value f760(Value id_12111, Value o_12112) { Globals& G = *now_; if (missing(o_12112)) o_12112 = Value(object()); 
bool kid3_12113 = less(({ const Value t12026 = get(o_12112, NM(135), SITE(7730)); truthy(t12026) ? t12026 : Value(1.0); }), Value(0.8), 0); double cut3_12114 = std::floor((num(({ const Value t12027[] = {id_12111, Value(8101.0)}; call(G.hash_226, undefined, t12027, uint32_t(2)); })) * 6.0)); Value top2_12115 = (equal(get(o_12112, NM(56), SITE(7732)), TX(633)) ? TX(632) : ({ const Value t12029 = get(o_12112, NM(13), SITE(7731)); truthy(t12029) ? t12029 : ({ const Value t12028[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8102.0)}; call(G.q_1035, undefined, t12028, uint32_t(3)); }); })); Value legs_12116 = ((kid3_12113 && less(({ const Value t12031[] = {id_12111, Value(8103.0)}; call(G.hash_226, undefined, t12031, uint32_t(2)); }), Value(0.5), 0)) ? top2_12115 : ((cut3_12114 == 0.0) ? top2_12115 : ({ const Value t12030[] = {G.LEGS4_1031, id_12111, Value(8104.0)}; call(G.q_1035, undefined, t12030, uint32_t(3)); })));
return made(SHAPE(93), {top2_12115, legs_12116, ({ const Value t12032[] = {G.BOOTS_1033, id_12111, Value(8105.0)}; call(G.q_1035, undefined, t12032, uint32_t(3)); }), ({ const Value t12033[] = {G.PACKS_1034, id_12111, Value(8106.0)}; call(G.q_1035, undefined, t12033, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12034 = get(o_12112, NM(655), SITE(7733)); truthy(t12034) ? t12034 : ((cut3_12114 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12035 = get(o_12112, NM(657), SITE(7734)); truthy(t12035) ? t12035 : Value(0.0); }), get(o_12112, NM(146), SITE(7735)), Value((truthy(({ const Value t12038 = get(o_12112, NM(136), SITE(7736)); !truthy(t12038) ? t12038 : Value(less(({ const Value t12037[] = {id_12111, Value(8107.0)}; call(G.hash_226, undefined, t12037, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12036[] = {id_12111, Value(8108.0)}; call(G.hash_226, undefined, t12036, uint32_t(2)); })))) : 0.0)), ({ const Value t12039[] = {(kid3_12113 ? G.KIDS_1032 : G.TOPS_1030), id_12111, Value(8109.0)}; call(G.q_1035, undefined, t12039, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12041 = ({ const Value t12040 = get(o_12112, NM(153), SITE(7737)); truthy(t12040) ? t12040 : get(o_12112, NM(534), SITE(7738)); }); truthy(t12041) ? t12041 : Value(0.0); }), ({ const Value t12042 = get(o_12112, NM(151), SITE(7739)); truthy(t12042) ? t12042 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12044[] = {id_12111, Value(8110.0)}; call(G.hash_226, undefined, t12044, uint32_t(2)); }), Value(0.5), 0) ? legs_12116 : ({ const Value t12043[] = {G.BOOTS_1033, id_12111, Value(8111.0)}; call(G.q_1035, undefined, t12043, uint32_t(3)); })), (((cut3_12114 == 2.0) || kid3_12113) ? ({ const Value t12045[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12111, Value(8112.0)}; call(G.q_1035, undefined, t12045, uint32_t(3)); }) : Value(0.0)), ((cut3_12114 == 3.0) ? ({ const Value t12046[] = {G.TOPS_1030, id_12111, Value(8113.0)}; call(G.q_1035, undefined, t12046, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12114 == 1.0) || (cut3_12114 == 4.0)) || (cut3_12114 == 5.0))), Value((cut3_12114 == 4.0))})});
}
// function 31732
Value w948(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12971 = c[0]; Value i_12972 = c[1]; 
return ({ const Value t14584 = element(element(L3_12966, i_12972), 0.0); set(a2_12971, NM(57), t14584, SITE(9268)); t14584; });
}
// function 32153
Value w1017(const Call& c) { (void)c;     Value a2_13110 = c[0]; 
return ({ const Value t15450 = a2_13110; ({ const Value t15451[] = {TX(791), Value(2.0)}; invoke(t15450, NM(922), SITE(9877), t15451, uint32_t(2)); }); });
}
// n 32391
Value w1057(const Call& c) { (void)c;     Value S37_13191 = c[0]; 
return ({ const Value t15958 = S37_13191; ({ const Value t15959[] = {Value(3.0), Value(4.0)}; invoke(t15958, NM(919), SITE(10244), t15959, uint32_t(2)); }); });
}
// function 32505
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13231 = c[0]; 
Value l_13232 = ({ const Value t16240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16241[] = {Value(function(w1075, "", 0, {S37_13231}, 2))}; invoke(t16240, NM(16), SITE(10420), t16241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16242 = S37_13231; ({ Arr* t16243 = array(1); spread(t16243, ({ const Value t16244 = l_13232; ({ const Value t16245[] = {Value(function(w1076, "", 2, {S37_13231}, 2))}; invoke(t16244, NM(16), SITE(10421), t16245, uint32_t(1)); }); })); const Value t16243r = invoke(t16242, NM(270), SITE(10422), t16243->a, uint32_t(t16243->n)); keep(t16243); t16243r; }); })});
for (Walk t16246(l_13232); t16246.next();) { Value a2_13235 = t16246.now();
(void)({ const double t16247 = 1.0; set(a2_13235, NM(114), Value(t16247), SITE(10423)); t16247; });
}
for (Walk t16248(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16248.next();) { const Value t16249 = listOf(t16248.now()); Value p_13236 = element(t16249, 0.0); Value d_13237 = element(t16249, 1.0);
(void)(co_await Each{({ const Value t16250 = S37_13231; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13232; ({ const Value t16253[] = {Value(function(w1077, "", 2, {S37_13231, p_13236, d_13237}, 2))}; invoke(t16252, NM(16), SITE(10424), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10425), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
}
(void)(co_await Each{({ const Value t16254 = S37_13231; ({ Arr* t16255 = array(1); spread(t16255, ({ const Value t16256 = l_13232; ({ const Value t16257[] = {Value(function(w1079, "", 1, {S37_13231}, 2))}; invoke(t16256, NM(16), SITE(10426), t16257, uint32_t(1)); }); })); const Value t16255r = invoke(t16254, NM(270), SITE(10427), t16255->a, uint32_t(t16255->n)); keep(t16255); t16255r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33359
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13474 = c[0]; 
Value a2_13475 = ({ const Value t18047 = S37_13474; ({ const Value t18048[] = {TX(689), TX(12)}; invoke(t18047, NM(920), SITE(11624), t18048, uint32_t(2)); }); }); Value b_13476 = ({ const Value t18049 = S37_13474; ({ const Value t18050[] = {({ const Value t18051 = S37_13474; ({ const Value t18052[] = {TX(672), TX(943)}; invoke(t18051, NM(919), SITE(11625), t18052, uint32_t(2)); }); }), TX(9)}; invoke(t18049, NM(920), SITE(11626), t18050, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18053 = S37_13474; ({ const Value t18054[] = {({ const Value t18055 = a2_13475; ({ const Value t18056[] = {Value((num(get(S37_13474, NM(7), SITE(11627))) - 0.6)), get(S37_13474, NM(108), SITE(11628))}; invoke(t18055, NM(918), SITE(11629), t18056, uint32_t(2)); }); }), ({ const Value t18057 = b_13476; ({ const Value t18058[] = {add(get(S37_13474, NM(7), SITE(11630)), Value(0.6)), get(S37_13474, NM(108), SITE(11631))}; invoke(t18057, NM(918), SITE(11632), t18058, uint32_t(2)); }); })}; invoke(t18053, NM(270), SITE(11633), t18054, uint32_t(2)); }); })});
(void)({ const Value t18059 = S37_13474; ({ const Value t18060[] = {TX(923), Value((-12.0)), a2_13475}; invoke(t18059, NM(902), SITE(11634), t18060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18061 = S37_13474; ({ const Value t18062[] = {({ const Value t18063 = a2_13475; ({ const Value t18064[] = {TX(923), Value(4.0)}; invoke(t18063, NM(922), SITE(11635), t18064, uint32_t(2)); }); }), ({ const Value t18065 = b_13476; ({ const Value t18066[] = {TX(923), Value(4.0)}; invoke(t18065, NM(922), SITE(11636), t18066, uint32_t(2)); }); })}; invoke(t18061, NM(270), SITE(11637), t18062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18067 = S37_13474; ({ const Value t18068[] = {({ const Value t18069 = a2_13475; ({ const Value t18070[] = {TX(1147), Value(1.0)}; invoke(t18069, NM(922), SITE(11638), t18070, uint32_t(2)); }); }), ({ const Value t18071 = b_13476; ({ const Value t18072[] = {TX(926), Value(1.0)}; invoke(t18071, NM(922), SITE(11639), t18072, uint32_t(2)); }); })}; invoke(t18067, NM(270), SITE(11640), t18068, uint32_t(2)); }); })});
{ double i_13478 = 0.0;
for (; (i_13478 < 3.0); (i_13478 = (i_13478 + 1.0))) {
{
(void)(co_await Each{({ const Value t18074 = S37_13474; ({ const Value t18075[] = {({ const Value t18076 = a2_13475; ({ const Value t18077[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18076, NM(922), SITE(11641), t18077, uint32_t(2)); }); }), ({ const Value t18078 = b_13476; ({ const Value t18079[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18078, NM(922), SITE(11642), t18079, uint32_t(2)); }); })}; invoke(t18074, NM(270), SITE(11643), t18075, uint32_t(2)); }); })});
(void)({ const Value t18080 = S37_13474; ({ const Value t18081[] = {TX(984), Value((-12.0)), a2_13475}; invoke(t18080, NM(902), SITE(11644), t18081, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18082 = S37_13474; ({ const Value t18083[] = {({ const Value t18084 = a2_13475; ({ const Value t18085[] = {TX(1005), Value(2.0)}; invoke(t18084, NM(922), SITE(11645), t18085, uint32_t(2)); }); }), ({ const Value t18086 = b_13476; ({ const Value t18087[] = {TX(1005), Value(2.0)}; invoke(t18086, NM(922), SITE(11646), t18087, uint32_t(2)); }); })}; invoke(t18082, NM(270), SITE(11647), t18083, uint32_t(2)); }); })});
Value w_13477 = ({ const Value t18088 = S37_13474; ({ const Value t18089[] = {TX(671), TX(9)}; invoke(t18088, NM(920), SITE(11648), t18089, uint32_t(2)); }); });
(void)({ const Value t18090 = TX(982); set(w_13477, NM(57), t18090, SITE(11649)); t18090; });
(void)(co_await Each{({ const Value t18091 = w_13477; ({ const Value t18092[] = {add(get(S37_13474, NM(7), SITE(11650)), Value(1.8)), get(S37_13474, NM(108), SITE(11651)), made(SHAPE(181), {Value(1.8)})}; invoke(t18091, NM(918), SITE(11652), t18092, uint32_t(3)); }); })});
(void)({ const double t18093 = (-1.0); set(w_13477, NM(114), Value(t18093), SITE(11653)); t18093; });
(void)({ const Value t18094 = S37_13474; ({ const Value t18095[] = {TX(57), add(get(S37_13474, NM(7), SITE(11654)), Value(1.3)), Value((num(get(S37_13474, NM(108), SITE(11655))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18094, NM(927), SITE(11656), t18095, uint32_t(4)); }); });
(void)({ const Value t18096 = S37_13474; ({ const Value t18097[] = {TX(983), Value((-8.0)), w_13477}; invoke(t18096, NM(902), SITE(11657), t18097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18098 = w_13477; ({ const Value t18099[] = {TX(935), Value(1.0)}; invoke(t18098, NM(922), SITE(11658), t18099, uint32_t(2)); }); })});
(void)({ const Value t18100 = S37_13474; ({ const Value t18101[] = {TX(995), get(S37_13474, NM(7), SITE(11659)), get(S37_13474, NM(108), SITE(11660)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18100, NM(933), SITE(11661), t18101, uint32_t(5)); }); });
(void)({ const Value t18103 = ({ const Value t18102 = TX(629); set(b_13476, NM(113), t18102, SITE(11662)); t18102; }); set(a2_13475, NM(113), t18103, SITE(11663)); t18103; });
(void)(co_await Each{({ const Value t18104 = w_13477; ({ const Value t18105[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18104, NM(922), SITE(11664), t18105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18106 = S37_13474; ({ const Value t18107[] = {({ const Value t18108 = a2_13475; ({ const Value t18109[] = {TX(708), Value(2.0)}; invoke(t18108, NM(922), SITE(11665), t18109, uint32_t(2)); }); }), ({ const Value t18110 = b_13476; ({ const Value t18111[] = {TX(708), Value(2.0)}; invoke(t18110, NM(922), SITE(11666), t18111, uint32_t(2)); }); })}; invoke(t18106, NM(270), SITE(11667), t18107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18112 = S37_13474; ({ const Value t18113[] = {({ const Value t18114 = a2_13475; ({ const Value t18115[] = {TX(1111), Value(2.0)}; invoke(t18114, NM(922), SITE(11668), t18115, uint32_t(2)); }); }), ({ const Value t18116 = b_13476; ({ const Value t18117[] = {TX(1111), Value(2.0)}; invoke(t18116, NM(922), SITE(11669), t18117, uint32_t(2)); }); })}; invoke(t18112, NM(270), SITE(11670), t18113, uint32_t(2)); }); })});
(void)({ const Value t18118 = S37_13474; ({ const Value t18119[] = {TX(732), Value((-16.0)), b_13476}; invoke(t18118, NM(902), SITE(11671), t18119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18120 = S37_13474; ({ const Value t18121[] = {({ const Value t18122 = a2_13475; ({ const Value t18123[] = {Value((-1.0))}; invoke(t18122, NM(924), SITE(11672), t18123, uint32_t(1)); }); }), ({ const Value t18124 = b_13476; ({ const Value t18125[] = {Value(1.0)}; invoke(t18124, NM(924), SITE(11673), t18125, uint32_t(1)); }); }), ({ const Value t18126 = w_13477; ({ const Value t18127[] = {Value(1.0)}; invoke(t18126, NM(924), SITE(11674), t18127, uint32_t(1)); }); })}; invoke(t18120, NM(270), SITE(11675), t18121, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33789
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13568 = c.fn->held_()[0]; const Value S37_13567 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18991 = b_13568; ({ const Value t18992[] = {add(element(get(S37_13567, NM(322), SITE(12308)), 1.0), Value(4.0)), get(S37_13567, NM(108), SITE(12309)), made(SHAPE(181), {Value(1.1)})}; invoke(t18991, NM(918), SITE(12310), t18992, uint32_t(3)); }); })});
(void)({ const bool t18993 = true; set(b_13568, NM(928), Value(t18993), SITE(12311)); t18993; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33797
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13572 = c[0]; 
Value a2_13573 = ({ const Value t18998 = S37_13572; ({ const Value t18999[] = {({ Obj* t19000 = object(6); copyInto(t19000, ({ const Value t19001 = S37_13572; ({ const Value t19002[] = {TX(672)}; invoke(t19001, NM(909), SITE(12314), t19002, uint32_t(1)); }); })); t19000->put(NM(130), TX(1161)); t19000->put(NM(131), TX(1161)); t19000->put(NM(140), Value(0.0)); t19000->put(NM(141), Value(0.0)); t19000->put(NM(143), Value(0.0)); Value{t19000}; }), TX(12)}; invoke(t18998, NM(920), SITE(12315), t18999, uint32_t(2)); }); }); Value c2_13574 = listed({({ const Value t19003 = S37_13572; ({ const Value t19004[] = {({ const Value t19005 = S37_13572; invoke(t19005, NM(953), SITE(12316), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19003, NM(920), SITE(12317), t19004, uint32_t(2)); }); }), ({ const Value t19006 = S37_13572; ({ const Value t19007[] = {({ const Value t19008 = S37_13572; invoke(t19008, NM(953), SITE(12318), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19006, NM(920), SITE(12319), t19007, uint32_t(2)); }); })});
(void)({ const Value t19009 = element(c2_13574, 0.0); const Value t19011 = get(t19009, NM(7), SITE(12320)); const double t19012 = (num(t19011) - 5.0); set(t19009, NM(7), Value(t19012), SITE(12321)); t19012; });
(void)({ const Value t19013 = element(c2_13574, 1.0); const Value t19015 = get(t19013, NM(7), SITE(12322)); const double t19016 = (num(t19015) - 7.0); set(t19013, NM(7), Value(t19016), SITE(12323)); t19016; });
(void)({ const Value t19017 = S37_13572; ({ const Value t19018[] = {TX(1053), Value((-8.0)), element(c2_13574, 0.0)}; invoke(t19017, NM(902), SITE(12324), t19018, uint32_t(3)); }); });
(void)({ const Value t19019 = S37_13572; ({ const Value t19020[] = {TX(1162), Value((-12.0)), a2_13573}; invoke(t19019, NM(902), SITE(12325), t19020, uint32_t(3)); }); });
Value hide_13575 = ({ const Value t19021 = S37_13572; ({ const Value t19022[] = {Value(0.5)}; invoke(t19021, NM(221), SITE(12326), t19022, uint32_t(1)); }); });
(void)({ const Value t19023 = S37_13572; ({ const Value t19024[] = {({ const Value t19025 = S37_13572; ({ Arr* t19026 = array(1); spread(t19026, ({ const Value t19027 = c2_13574; ({ const Value t19028[] = {Value(function(w1232, "", 2, {S37_13572}, 2))}; invoke(t19027, NM(16), SITE(12327), t19028, uint32_t(1)); }); })); const Value t19026r = invoke(t19025, NM(270), SITE(12328), t19026->a, uint32_t(t19026->n)); keep(t19026); t19026r; }); })}; invoke(t19023, NM(317), SITE(12329), t19024, uint32_t(1)); }); });
if (truthy(hide_13575)) {
{
(void)(co_await Each{({ const Value t19029 = a2_13573; ({ const Value t19030[] = {Value((num(get(S37_13572, NM(7), SITE(12330))) - 1.0)), get(S37_13572, NM(108), SITE(12331)), made(SHAPE(181), {Value(4.6)})}; invoke(t19029, NM(918), SITE(12332), t19030, uint32_t(3)); }); })});
Value b_13578 = ({ const Value t19031 = S37_13572; ({ const Value t19032[] = {TX(930), Value((num(get(S37_13572, NM(7), SITE(12333))) - 0.4)), Value((num(get(S37_13572, NM(108), SITE(12334))) - 0.1))}; invoke(t19031, NM(927), SITE(12335), t19032, uint32_t(3)); }); });
(void)({ const bool t19033 = true; set(a2_13573, NM(952), Value(t19033), SITE(12336)); t19033; });
(void)(co_await Each{({ const Value t19034 = S37_13572; ({ const Value t19035[] = {Value(4.5)}; invoke(t19034, NM(856), SITE(12337), t19035, uint32_t(1)); }); })});
(void)({ const Value t19036 = c2_13574; ({ const Value t19037[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19036, NM(21), SITE(12338), t19037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19038 = S37_13572; ({ Arr* t19039 = array(1); spread(t19039, ({ const Value t19040 = c2_13574; ({ const Value t19041[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19040, NM(16), SITE(12339), t19041, uint32_t(1)); }); })); const Value t19039r = invoke(t19038, NM(270), SITE(12340), t19039->a, uint32_t(t19039->n)); keep(t19039); t19039r; }); })});
(void)({ const Value t19042 = S37_13572; ({ const Value t19043[] = {TX(1016), Value((-10.0)), b_13578}; invoke(t19042, NM(902), SITE(12341), t19043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19044 = S37_13572; ({ const Value t19045[] = {Value(1.4)}; invoke(t19044, NM(856), SITE(12342), t19045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19046 = S37_13572; ({ Arr* t19047 = array(1); spread(t19047, ({ const Value t19048 = c2_13574; ({ const Value t19049[] = {Value(function(w1235, "", 2, {b_13578, S37_13572}, 2))}; invoke(t19048, NM(16), SITE(12343), t19049, uint32_t(1)); }); })); const Value t19047r = invoke(t19046, NM(270), SITE(12344), t19047->a, uint32_t(t19047->n)); keep(t19047); t19047r; }); })});
(void)({ const bool t19050 = false; set(a2_13573, NM(952), Value(t19050), SITE(12345)); t19050; });
(void)({ const bool t19051 = true; set(b_13578, NM(928), Value(t19051), SITE(12346)); t19051; });
(void)({ const Value t19053 = ({ const Value t19052 = TX(790); set(a2_13573, NM(113), t19052, SITE(12347)); t19052; }); set(a2_13573, NM(458), t19053, SITE(12348)); t19053; });
(void)(co_await Each{({ const Value t19054 = S37_13572; ({ const Value t19055[] = {Value(1.6)}; invoke(t19054, NM(856), SITE(12349), t19055, uint32_t(1)); }); })});
(void)({ const double t19056 = 0.0; set(a2_13573, NM(458), Value(t19056), SITE(12350)); t19056; });
(void)(co_await Each{({ const Value t19057[] = {S37_13572, element(c2_13574, 0.0), a2_13573}; call(G.cuff_6064, undefined, t19057, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19058 = S37_13572; ({ const Value t19059[] = {({ const Value t19060 = a2_13573; ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19060, NM(924), SITE(12351), t19061, uint32_t(2)); }); }), ({ const Value t19062 = element(c2_13574, 0.0); ({ const Value t19063[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19062, NM(924), SITE(12352), t19063, uint32_t(2)); }); }), ({ const Value t19064 = element(c2_13574, 1.0); ({ const Value t19065[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19064, NM(924), SITE(12353), t19065, uint32_t(2)); }); })}; invoke(t19058, NM(270), SITE(12354), t19059, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19066 = S37_13572; ({ const Value t19067[] = {({ const Value t19068 = a2_13573; ({ const Value t19069[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19068, NM(924), SITE(12355), t19069, uint32_t(2)); }); })}; invoke(t19066, NM(317), SITE(12356), t19067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19070 = S37_13572; ({ const Value t19071[] = {Value(4.0)}; invoke(t19070, NM(856), SITE(12357), t19071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19072 = element(c2_13574, 1.0); ({ const Value t19073[] = {TX(1040), Value(4.0)}; invoke(t19072, NM(922), SITE(12358), t19073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19074 = element(c2_13574, 0.0); ({ const Value t19075[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19074, NM(922), SITE(12359), t19075, uint32_t(3)); }); })});
(void)({ const Value t19076 = S37_13572; ({ const Value t19077[] = {TX(1067), Value((-14.0)), element(c2_13574, 0.0)}; invoke(t19076, NM(902), SITE(12360), t19077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19078 = S37_13572; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = c2_13574; ({ const Value t19081[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19080, NM(16), SITE(12361), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(270), SITE(12362), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34192
Value w1281(const Call& c) { (void)c;     Value a2_13705 = c[0]; 
return ({ const Value t19775 = a2_13705; ({ const Value t19776[] = {Value((-1.0))}; invoke(t19775, NM(924), SITE(12771), t19776, uint32_t(1)); }); });
}
// function 34523
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20511 = S37_13804; ({ const Value t20512[] = {Value(1.5)}; invoke(t20511, NM(856), SITE(13270), t20512, uint32_t(1)); }); })});
(void)({ const double t20513 = (-num(get(g_13808, NM(114), SITE(13271)))); set(g_13808, NM(114), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(g_13808, NM(91), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_13804; ({ const Value t20516[] = {Value(2.0)}; invoke(t20515, NM(856), SITE(13274), t20516, uint32_t(1)); }); })});
(void)({ const Value t20517 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20517, SITE(13275)); t20517; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34565
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13820 = c[0]; 
Value a2_13821 = ({ const Value t20573 = S37_13820; ({ const Value t20574[] = {TX(684), ({ const Value t20575 = S37_13820; ({ const Value t20576[] = {TX(12), TX(9)}; invoke(t20575, NM(919), SITE(13310), t20576, uint32_t(2)); }); })}; invoke(t20573, NM(920), SITE(13311), t20574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20577 = a2_13821; ({ const Value t20578[] = {get(S37_13820, NM(7), SITE(13312)), get(S37_13820, NM(108), SITE(13313))}; invoke(t20577, NM(918), SITE(13314), t20578, uint32_t(2)); }); })});
const Value t20580 = listOf(({ const Value t20579[] = {S37_13820}; call(G.snack_1133, undefined, t20579, uint32_t(1)); })); Value has9_13822 = element(t20580, 0.0); Value p_13823 = element(t20580, 1.0);
(void)(co_await Each{({ const Value t20581 = a2_13821; ({ const Value t20582[] = {p_13823, ({ const Value t20583 = S37_13820; ({ const Value t20584[] = {Value(8.0), Value(16.0)}; invoke(t20583, NM(115), SITE(13315), t20584, uint32_t(2)); }); }), made(SHAPE(107), {has9_13822, TX(1167)})}; invoke(t20581, NM(922), SITE(13316), t20582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20585[] = {S37_13820, a2_13821, ({ const Value t20586 = S37_13820; ({ const Value t20587[] = {Value(10.0), Value(25.0)}; invoke(t20586, NM(115), SITE(13317), t20587, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t20585, uint32_t(3)); })});
if (truthy(({ const Value t20588 = S37_13820; ({ const Value t20589[] = {Value(0.3)}; invoke(t20588, NM(221), SITE(13318), t20589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20590[] = {S37_13820, a2_13821, Value(14.0)}; call(G.smoker_6077, undefined, t20590, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20591 = a2_13821; invoke(t20591, NM(924), SITE(13319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35163
Value w1382(const Call& c) { (void)c;     Value q2_14032 = c[0]; 
return get(q2_14032, NM(860), SITE(14108));
}
// B12 36379
Value f1392(Value id_14097, double r_14098, Value o_14099, Value f3_14100, Value P14_14084, Value MO_14085) { 
return ({ const Value t22212[] = {id_14097, Value(r_14098), ({ Obj* t22213 = object(4); t22213->put(NM(900), MO_14085); t22213->put(NM(325), Value(1.0)); t22213->put(NM(488), Value(true)); copyInto(t22213, o_14099); Value{t22213}; }), f3_14100}; call(P14_14084, undefined, t22212, uint32_t(4)); });
}
// function 36412
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14109 = c[0]; 
const Value t22302 = listOf(({ const Value t22301[] = {S37_14109, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22301, uint32_t(3)); })); Value a2_14110 = element(t22302, 0.0); Value b_14111 = element(t22302, 1.0); Value t_14112 = ({ const Value t22303 = S37_14109; ({ const Value t22304[] = {TX(1323), Value((num(get(S37_14109, NM(7), SITE(14406))) - 1.8)), get(S37_14109, NM(108), SITE(14407))}; invoke(t22303, NM(927), SITE(14408), t22304, uint32_t(3)); }); });
(void)({ const bool t22305 = true; set(t_14112, NM(952), Value(t22305), SITE(14409)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14110; ({ const Value t22307[] = {Value((num(get(S37_14109, NM(7), SITE(14410))) - 2.2)), get(S37_14109, NM(108), SITE(14411)), G.slow3_1137}; invoke(t22306, NM(918), SITE(14412), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(t_14112, NM(952), Value(t22308), SITE(14413)); t22308; });
(void)({ const double t22309 = 1.0; set(a2_14110, NM(114), Value(t22309), SITE(14414)); t22309; });
(void)({ const Value t22310 = TX(934); set(b_14111, NM(57), t22310, SITE(14415)); t22310; });
(void)({ const Value t22311 = S37_14109; ({ const Value t22312[] = {({ const Value t22313 = b_14111; ({ const Value t22314[] = {add(get(S37_14109, NM(7), SITE(14416)), Value(2.4)), get(S37_14109, NM(108), SITE(14417)), G.slow3_1137}; invoke(t22313, NM(918), SITE(14418), t22314, uint32_t(3)); }); })}; invoke(t22311, NM(317), SITE(14419), t22312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22315 = a2_14110; ({ const Value t22316[] = {TX(180), Value(5.0)}; invoke(t22315, NM(922), SITE(14420), t22316, uint32_t(2)); }); })});
(void)({ const double t22317 = (-1.0); set(b_14111, NM(114), Value(t22317), SITE(14421)); t22317; });
{ double i_14113 = 0.0;
for (; ({ double t22321 = i_14113; less(Value(t22321), ({ const Value t22319 = S37_14109; ({ const Value t22320[] = {Value(2.0), Value(3.0)}; invoke(t22319, NM(919), SITE(14422), t22320, uint32_t(2)); }); }), 0); }); (i_14113 = (i_14113 + 1.0))) {
{
(void)(co_await Each{({ const Value t22322 = S37_14109; ({ const Value t22323[] = {({ const Value t22324 = a2_14110; ({ const Value t22325[] = {TX(960), ({ const Value t22326 = S37_14109; ({ const Value t22327[] = {Value(3.0), Value(5.0)}; invoke(t22326, NM(115), SITE(14423), t22327, uint32_t(2)); }); })}; invoke(t22324, NM(922), SITE(14424), t22325, uint32_t(2)); }); }), ({ const Value t22328 = b_14111; ({ const Value t22329[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22328, NM(922), SITE(14425), t22329, uint32_t(3)); }); })}; invoke(t22322, NM(270), SITE(14426), t22323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = a2_14110; ({ const Value t22331[] = {({ const Value t22332 = S37_14109; ({ const Value t22333[] = {TX(959), TX(470)}; invoke(t22332, NM(919), SITE(14427), t22333, uint32_t(2)); }); }), Value(1.4)}; invoke(t22330, NM(922), SITE(14428), t22331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = b_14111; ({ const Value t22335[] = {({ Value t22338 = get(b_14111, NM(7), SITE(14429)); add(t22338, ({ const Value t22336 = S37_14109; ({ const Value t22337[] = {Value((-0.5)), Value(0.6)}; invoke(t22336, NM(115), SITE(14430), t22337, uint32_t(2)); }); })); }), get(S37_14109, NM(108), SITE(14431)), G.slow3_1137}; invoke(t22334, NM(918), SITE(14432), t22335, uint32_t(3)); }); })});
(void)({ const double t22339 = (-1.0); set(b_14111, NM(114), Value(t22339), SITE(14433)); t22339; });
}
} }
(void)(co_await Each{({ const Value t22340 = a2_14110; ({ const Value t22341[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22340, NM(922), SITE(14434), t22341, uint32_t(3)); }); })});
(void)({ const bool t22342 = true; set(t_14112, NM(928), Value(t22342), SITE(14435)); t22342; });
(void)(co_await Each{({ const Value t22343 = S37_14109; ({ const Value t22344[] = {({ const Value t22345 = a2_14110; ({ const Value t22346[] = {Value(1.0), G.slow3_1137}; invoke(t22345, NM(924), SITE(14436), t22346, uint32_t(2)); }); }), ({ const Value t22347 = b_14111; ({ const Value t22348[] = {Value(1.0), G.slow3_1137}; invoke(t22347, NM(924), SITE(14437), t22348, uint32_t(2)); }); })}; invoke(t22343, NM(270), SITE(14438), t22344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36705
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14230 = c[0]; 
Value l_14231 = ({ const Value t23020[] = {S37_14230, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1138, undefined, t23020, uint32_t(5)); }); Value w_14232 = ({ const Value t23021 = S37_14230; ({ const Value t23022[] = {TX(679), TX(9)}; invoke(t23021, NM(920), SITE(14885), t23022, uint32_t(2)); }); }); Value s2_14233 = ({ const Value t23023 = S37_14230; ({ const Value t23024[] = {TX(1129), add(get(S37_14230, NM(7), SITE(14886)), Value(3.0)), get(S37_14230, NM(108), SITE(14887))}; invoke(t23023, NM(927), SITE(14888), t23024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23025 = S37_14230; ({ Arr* t23026 = array(2); t23026->push(({ const Value t23027 = w_14232; ({ const Value t23028[] = {add(get(S37_14230, NM(7), SITE(14889)), Value(2.6)), get(S37_14230, NM(108), SITE(14890))}; invoke(t23027, NM(918), SITE(14891), t23028, uint32_t(2)); }); })); spread(t23026, ({ const Value t23029 = l_14231; ({ const Value t23030[] = {Value(function(w1447, "", 2, {S37_14230}, 2))}; invoke(t23029, NM(16), SITE(14892), t23030, uint32_t(1)); }); })); const Value t23026r = invoke(t23025, NM(270), SITE(14893), t23026->a, uint32_t(t23026->n)); keep(t23026); t23026r; }); })});
(void)({ const double t23031 = (-1.0); set(w_14232, NM(114), Value(t23031), SITE(14894)); t23031; });
(void)({ const Value t23032 = S37_14230; ({ const Value t23033[] = {TX(1139), Value((-20.0)), s2_14233}; invoke(t23032, NM(902), SITE(14895), t23033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23034 = w_14232; ({ const Value t23035[] = {TX(790), Value(2.4)}; invoke(t23034, NM(922), SITE(14896), t23035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23036 = S37_14230; ({ Arr* t23037 = array(2); t23037->push(({ const Value t23038 = w_14232; ({ const Value t23039[] = {TX(470), Value(3.0)}; invoke(t23038, NM(922), SITE(14897), t23039, uint32_t(2)); }); })); spread(t23037, ({ const Value t23040 = l_14231; ({ const Value t23041[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23040, NM(16), SITE(14898), t23041, uint32_t(1)); }); })); const Value t23037r = invoke(t23036, NM(270), SITE(14899), t23037->a, uint32_t(t23037->n)); keep(t23037); t23037r; }); })});
(void)(co_await Each{({ const Value t23042 = S37_14230; ({ Arr* t23043 = array(2); t23043->push(({ const Value t23044 = w_14232; ({ const Value t23045[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23044, NM(922), SITE(14900), t23045, uint32_t(3)); }); })); spread(t23043, ({ const Value t23046 = l_14231; ({ const Value t23047[] = {Value(function(w1449, "", 1, {S37_14230}, 2))}; invoke(t23046, NM(16), SITE(14901), t23047, uint32_t(1)); }); })); const Value t23043r = invoke(t23042, NM(270), SITE(14902), t23043->a, uint32_t(t23043->n)); keep(t23043); t23043r; }); })});
(void)({ const bool t23048 = true; set(s2_14233, NM(928), Value(t23048), SITE(14903)); t23048; });
(void)(co_await Each{({ const Value t23049 = w_14232; ({ const Value t23050[] = {TX(816), Value(1.6)}; invoke(t23049, NM(922), SITE(14904), t23050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23051 = S37_14230; ({ Arr* t23052 = array(1); spread(t23052, ({ const Value t23053 = l_14231; ({ const Value t23054[] = {Value(function(w1450, "", 1, {S37_14230}, 2))}; invoke(t23053, NM(16), SITE(14905), t23054, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14906), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
(void)(co_await Each{({ const Value t23055 = S37_14230; ({ Arr* t23056 = array(2); t23056->push(({ const Value t23057 = w_14232; invoke(t23057, NM(447), SITE(14907), nullptr, uint32_t(0)); })); spread(t23056, ({ const Value t23058 = l_14231; ({ const Value t23059[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23058, NM(16), SITE(14908), t23059, uint32_t(1)); }); })); const Value t23056r = invoke(t23055, NM(270), SITE(14909), t23056->a, uint32_t(t23056->n)); keep(t23056); t23056r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41032
Value w1543(const Call& c) { (void)c;     Value a2_14895 = c[0]; Value b_14896 = c[1]; 
return (({ double t24699 = ({ Value t24697 = element(b_14896, 1.0); (num(t24697) - num(element(b_14896, 0.0))); }); (t24699 > ({ Value t24698 = element(a2_14895, 1.0); (num(t24698) - num(element(a2_14895, 0.0))); })); }) ? b_14896 : a2_14895);
}
// function 41735
Value w1561(const Call& c) { (void)c;     Value a2_15096 = c[0]; Value b_15097 = c[1]; 
return add(a2_15096, b_15097);
}
// closePath 44394
Value w1598(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0];   
return ({ const Value t25571 = o_15374; invoke(t25571, NM(164), SITE(16767), nullptr, uint32_t(0)); });
}
// retire 47434
Value f1714(Value can5_16321, Value g_16322) { Globals& G = *now_; 
if (truthy(({ const Value t27984 = can5_16321; !truthy(t27984) ? t27984 : get(can5_16321, NM(27), SITE(18321)); }))) {
{
Value q2_16323 = made(SHAPE(312), {can5_16321, g_16322, call(G.now2_1399, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27985 = G.old_1397; ({ const Value t27986[] = {q2_16323}; invoke(t27985, NM(2), SITE(18322), t27986, uint32_t(1)); }); });
(void)(G.held2_1398 = ({ Value t27988 = G.held2_1398; add(t27988, ({ const Value t27987[] = {q2_16323}; call(G.size_1400, undefined, t27987, uint32_t(1)); })); }));
}
}
return undefined;
}
// halo 48383
Value f1738(Value K_16769, double a2_16770) { Globals& G = *now_; 
const Value t28851 = K_16769; needObject(t28851); Value c2_16771 = get(t28851, NM(128), SITE(18838)); Value css12_16772 = get(t28851, NM(233), SITE(18839)); Value L3_16773 = get(t28851, NM(171), SITE(18840)); Value yh_16774 = get(t28851, NM(612), SITE(18841)); Value f3_16775 = get(t28851, NM(181), SITE(18842)); Value sunX_16776 = get(t28851, NM(620), SITE(18843)); Value sunEl_16777 = get(t28851, NM(323), SITE(18844)); Value sky2_16778 = get(t28851, NM(321), SITE(18845)); Value w_16779 = get(t28851, NM(4), SITE(18846)); Value box10_16780 = get(t28851, NM(82), SITE(18847)); double on13_16781 = ({ double t28856 = ({ double t28854 = (a2_16770 * num(({ const Value t28852[] = {sunEl_16777, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t28852, uint32_t(3)); }))); (t28854 * (1.0 - num(({ const Value t28853[] = {sunEl_16777, Value(50.0), Value(62.0)}; call(G.ease_225, undefined, t28853, uint32_t(3)); })))); }); (t28856 * (1.0 - (0.4 * num(({ const Value t28855[] = {get(get(K_16769, NM(120), SITE(18848)), NM(186), SITE(18849)), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28855, uint32_t(3)); }))))); });
if ((on13_16781 < 0.02)) {
return undefined;
}
double Y_16782 = (num(yh_16774) - (num(f3_16775) * std::tan(Jmin(1.2, num(get(get(sky2_16778, NM(262), SITE(18850)), NM(324), SITE(18851))))))); double R3_16783 = ({ double t28857 = (num(f3_16775) * std::tan((22.0 * G.RAD4_1415))); (t28857 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16778, NM(262), SITE(18852)), NM(324), SITE(18853))))))); });
if (((({ Value t28858 = add(sunX_16776, Value((R3_16783 * 1.2))); less(t28858, get(box10_16780, NM(7), SITE(18854)), 0); }) || ({ double t28859 = (num(sunX_16776) - (R3_16783 * 1.2)); less(Value(t28859), add(get(box10_16780, NM(7), SITE(18855)), w_16779), 1); })) || less(Value((Y_16782 + (R3_16783 * 1.2))), get(box10_16780, NM(8), SITE(18856)), 0))) {
return undefined;
}
Value g_16784 = ({ const Value t28860 = c2_16771; ({ const Value t28861[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3))}; invoke(t28860, NM(42), SITE(18857), t28861, uint32_t(6)); }); }); Value q2_16785 = ({ const Value t28862 = K_16769; ({ const Value t28863[] = {({ const Value t28864 = L3_16773; ({ const Value t28865[] = {Value(0.0), Value(25.0)}; invoke(t28864, NM(321), SITE(18858), t28865, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28862, NM(234), SITE(18859), t28863, uint32_t(3)); }); });
for (Walk t28866(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28868 = K_16769; ({ const Value t28869[] = {q2_16785, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28868, NM(234), SITE(18860), t28869, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16785, Value(0.24)}), listed({Value(0.68), q2_16785, Value(0.11)}), listed({Value(1.0), q2_16785, Value(0.0)})})); t28866.next();) { const Value t28867 = listOf(t28866.now()); Value u_16786 = element(t28867, 0.0); Value col_16787 = element(t28867, 1.0); Value v_16788 = element(t28867, 2.0);
(void)({ const Value t28870 = g_16784; ({ const Value t28871[] = {u_16786, ({ const Value t28872[] = {col_16787, Value((num(v_16788) * on13_16781))}; call(css12_16772, undefined, t28872, uint32_t(2)); })}; invoke(t28870, NM(43), SITE(18861), t28871, uint32_t(2)); }); });
}
(void)({ const Value t28873 = g_16784; set(c2_16771, NM(25), t28873, SITE(18862)); t28873; });
(void)({ const Value t28874 = c2_16771; invoke(t28874, NM(159), SITE(18863), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_16771; ({ const Value t28876[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 1.3)), Value(0.0), Value(G.TAU25_1414)}; invoke(t28875, NM(175), SITE(18864), t28876, uint32_t(5)); }); });
(void)({ const Value t28877 = c2_16771; ({ const Value t28878[] = {sunX_16776, Value(Y_16782), Value((R3_16783 * 0.62)), Value(G.TAU25_1414), Value(0.0), Value(true)}; invoke(t28877, NM(175), SITE(18865), t28878, uint32_t(6)); }); });
(void)({ const Value t28879 = c2_16771; invoke(t28879, NM(161), SITE(18866), nullptr, uint32_t(0)); });
return undefined;
}
// pace 49141
Value f1758(Value world_16965, Value kind3_16966, Value t_16967) { Globals& G = *now_; 
if (!equal(kind3_16966, Value(4.0))) {
return ({ const Value t29119 = element(G.RATES_1469, kind3_16966); !t29119.none() ? t29119 : Value(1.0); });
}
double day17_16968 = std::floor((num(t_16967) / 24.0)); double h4_16969 = (num(t_16967) - (day17_16968 * 24.0)); Value m3_16970 = ({ const Value t29120 = G.SUNS_1470; ({ const Value t29121[] = {world_16965}; invoke(t29120, NM(176), SITE(19062), t29121, uint32_t(1)); }); }); const Value t29127 = listOf((equal(({ Value t29125; t29125 = ({ const Value t29126 = m3_16970; if (t29126.none()) goto L29124; get(t29126, NM(263), SITE(19064)); }); L29124: t29125; }), Value(day17_16968)) ? get(m3_16970, NM(183), SITE(19063)) : ({ const Value t29122 = Value(function(w1759, "", 1, {world_16965, Value(day17_16968)}, 2)); ({ const Value t29123[] = {f1753(world_16965, day17_16968, 2.0)}; call(t29122, undefined, t29123, uint32_t(1)); }); }))); Value a2_16971 = element(t29127, 0.0); Value b_16972 = element(t29127, 1.0);
if ((equal(a2_16971, null) || equal(b_16972, null))) {
return Value(72.0);
}
Value night11_16973 = add(Value((24.0 - num(b_16972))), a2_16971);
return Value(((less(Value(h4_16969), b_16972, 1) || less(Value(h4_16969), a2_16971, 0)) ? (num(night11_16973) * 6.0) : 30.0));
}
// function 53623
Value w1934(const Call& c) { (void)c;     Value x_18155 = c[0]; 
return x_18155;
}
// mean 53833
Value f1940(double ve_18260) { Globals& G = *now_; 
double l_18261 = 0.0; double a2_18262 = 0.0; double b_18263 = 0.0;
{ double k_18264 = 0.0;
for (; (k_18264 < 9.0); (k_18264 = (k_18264 + 1.0))) {
{
Value p_18265 = f1939((({ double t31639 = Jround(({ double t31638 = ((k_18264 + 0.5) / 9.0); (t31638 * (G.TX_1659 - 1.0)); })); (t31639 * num(G.NV_1633)); }) * 3.0), Value(ve_18260), undefined);
(void)(l_18261 = ({ double t31640 = l_18261; (t31640 + (num(element(p_18265, 0.0)) / 9.0)); }));
(void)(a2_18262 = ({ double t31641 = a2_18262; (t31641 + (num(element(p_18265, 1.0)) / 9.0)); }));
(void)(b_18263 = ({ double t31642 = b_18263; (t31642 + (num(element(p_18265, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18261), Value(a2_18262), Value(b_18263)});
}
// function 53885
Value w1950(const Call& c) { (void)c;   const Value M1_18149 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18287 = c[0]; 
return f1948(o_18287, M1_18149, grey_18127, land_18151, dusty2_18129, share__18136);
}
// function 53898
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18110 = c.fn->held_()[0]; const Value own__18108 = c.fn->held_()[1]; const Value sun9_18071 = c.fn->held_()[2]; const Value sun2_18070 = c.fn->held_()[3]; const Value L3_18079 = c.fn->held_()[4]; const Value az_18047 = c.fn->held_()[5]; const Value angle_18041 = c.fn->held_()[6]; const Value el2_18043 = c.fn->held_()[7]; const double fog_18059 = num(c.fn->held_()[8]); const Value deck4_18081 = c.fn->held_()[9]; const Value rain2_18049 = c.fn->held_()[10]; const double low9_18060 = num(c.fn->held_()[11]); const double cw_18113 = num(c.fn->held_()[12]); const Value mood_18088 = c.fn->held_()[13]; const Value half5_18044 = c.fn->held_()[14]; const double D9_18040 = num(c.fn->held_()[15]);  Value x_18294 = c[0]; Value ve_18295 = c[1]; Value lay3_18296 = c[2]; 
(void)f1938(x_18294, one8_18110, 0.0, own__18108, az_18047, angle_18041, D9_18040);
Value s2_18297 = f1939(0.0, ({ const Value t31685[] = {ve_18295, Value(0.5), Value(45.0)}; call(G.clamp4_222, undefined, t31685, uint32_t(3)); }), one8_18110); Value src_18298 = (truthy(lay3_18296) ? sun9_18071 : sun2_18070); Value F6_18299 = element(get(L3_18079, NM(1206), SITE(20370)), lay3_18296);
double da_18300 = ({ double t31687 = std::fabs((num(az_18047) - num(({ const Value t31686[] = {x_18294}; call(angle_18041, undefined, t31686, uint32_t(1)); })))); Jmod(t31687, G.TAU31_1630); });
if ((da_18300 > M_PI)) {
(void)(da_18300 = ({ double t31688 = G.TAU31_1630; (t31688 - da_18300); }));
}
double c2_18301 = (0.5 + (0.5 * std::cos(da_18300))); double k_18302 = (num(F6_18299) * (0.24 + ((0.76 * c2_18301) * c2_18301))); Value day_2_18303 = ({ const Value t31689[] = {el2_18043, Value(1.0), Value(12.0)}; call(G.ease_225, undefined, t31689, uint32_t(3)); }); Value a1_18304 = ({ const Value t31690[] = {element(src_18298, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_222, undefined, t31690, uint32_t(3)); }); Value b1_18305 = ({ const Value t31691[] = {element(src_18298, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_222, undefined, t31691, uint32_t(3)); }); double fl_18306 = (1.0 - fog_18059);
double dusk4_18307 = (1.0 - num(day_2_18303)); Value under12_18308 = listed({Value(({ Value t31696 = ({ Value t31695 = element(s2_18297, 0.0); add(t31695, Value(((({ double t31694 = ({ double t31692 = (0.045 * num(day_2_18303)); (t31692 * (1.0 - (0.9 * num(deck4_18081)))); }); (t31694 - (((0.055 * dusk4_18307) * (1.0 - k_18302)) * num(({ const Value t31693[] = {el2_18043, Value((-7.0)), Value((-2.0))}; call(G.ease_225, undefined, t31693, uint32_t(3)); })))); }) + (0.075 * k_18302)) * fl_18306))); }); (num(t31696) - (0.05 * num(rain2_18049))); })), ({ const Value t31697[] = {Value((num(element(s2_18297, 1.0)) * 0.5)), Value((num(a1_18304) * 0.6)), Value(((0.72 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31697, uint32_t(3)); }), ({ const Value t31698[] = {Value(((num(element(s2_18297, 2.0)) * 0.5) - 0.004)), Value((num(b1_18305) * 0.56)), Value(((0.7 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31698, uint32_t(3)); })}); Value rim4_18309 = listed({({ Value t31701 = element(s2_18297, 0.0); add(t31701, Value((({ double t31700 = (({ double t31699 = (0.115 * num(day_2_18303)); (t31699 * (1.0 - (0.55 * num(deck4_18081)))); }) + (0.135 * k_18302)); (t31700 + (0.02 * num(get(L3_18079, NM(325), SITE(20371))))); }) * fl_18306))); }), ({ const Value t31702[] = {Value((num(element(s2_18297, 1.0)) * 0.4)), Value((num(a1_18304) * 0.7)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31702, uint32_t(3)); }), ({ const Value t31703[] = {Value((num(element(s2_18297, 2.0)) * 0.35)), Value((num(b1_18305) * 0.76)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31703, uint32_t(3)); })});
if ((cw_18113 < 0.01)) {
return listed({({ Arr* t31704 = array(1); spread(t31704, under12_18308); const Value t31704r = call(G.rgb5_1640, undefined, t31704->a, uint32_t(t31704->n)); keep(t31704); t31704r; }), ({ Arr* t31705 = array(1); spread(t31705, rim4_18309); const Value t31705r = call(G.rgb5_1640, undefined, t31705->a, uint32_t(t31705->n)); keep(t31705); t31705r; })});
}
double hu_18310 = (({ Value t31710 = ({ Value t31708 = ({ const Value t31706[] = {Value(4.0), Value((truthy(lay3_18296) ? 54.0 : 62.0)), ({ const Value t31707[] = {el2_18043, Value((truthy(lay3_18296) ? (-5.0) : (-3.0))), Value((truthy(lay3_18296) ? 3.0 : 4.0))}; call(G.ease_225, undefined, t31707, uint32_t(3)); })}; call(G.mix3_223, undefined, t31706, uint32_t(3)); }); add(t31708, Value((8.0 * num(mood_18088)))); }); (num(t31710) - (12.0 * num(({ const Value t31709[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31709, uint32_t(3)); })))); }) * D9_18040); double C5_18311 = ((0.05 + (0.088 * k_18302)) * (truthy(lay3_18296) ? 0.82 : 1.0)); double g_18312 = (cw_18113 * num(({ const Value t31711[] = {Value(k_18302), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31711, uint32_t(3)); }))); double l0_18313 = ((Jmax(num(element(s2_18297, 0.0)), 0.3) - 0.13) + (0.05 * k_18302)); Value l1_18314 = ({ const Value t31712[] = {element(s2_18297, 0.0), Value(Jmin(0.82, ({ Value t31714 = add(element(s2_18297, 0.0), Value(0.2)); Jmax(num(t31714), (0.6 + (0.1 * num(({ const Value t31713[] = {el2_18043, Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t31713, uint32_t(3)); }))))); }))), Value(k_18302)}; call(G.mix3_223, undefined, t31712, uint32_t(3)); });
return listed({({ const Value t31715[] = {({ const Value t31716[] = {element(under12_18308, 0.0), Value(l0_18313), Value(g_18312)}; call(G.mix3_223, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(under12_18308, 1.0), Value(((num(element(s2_18297, 1.0)) * 0.5) + 0.012)), Value(g_18312)}; call(G.mix3_223, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(under12_18308, 2.0), Value(((num(element(s2_18297, 2.0)) * 0.35) - 0.022)), Value(g_18312)}; call(G.mix3_223, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31715, uint32_t(3)); }), ({ const Value t31719[] = {({ const Value t31720[] = {element(rim4_18309, 0.0), l1_18314, Value(g_18312)}; call(G.mix3_223, undefined, t31720, uint32_t(3)); }), ({ const Value t31721[] = {element(rim4_18309, 1.0), Value((C5_18311 * std::cos(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31721, uint32_t(3)); }), ({ const Value t31722[] = {element(rim4_18309, 2.0), Value((C5_18311 * std::sin(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31722, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31719, uint32_t(3)); })});
}
// function 54910
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18560 = c.fn->held_()[0];  Value q2_18562 = c[0]; 
return ({ const Value t32074 = ({ const Value t32071 = G.DOGGY_1739; ({ const Value t32072[] = {get(q2_18562, NM(64), SITE(20631))}; invoke(t32071, NM(57), SITE(20632), t32072, uint32_t(1)); }); }); !truthy(t32074) ? t32074 : Value((std::fabs(({ Value t32073 = get(q2_18562, NM(77), SITE(20633)); (num(t32073) - num(get(get(l_18560, NM(586), SITE(20634)), NM(77), SITE(20635)))); })) < 130.0)); });
}
// base_ 56025
Value f2008(double X_19136, Value world_18575) { 
return ({ const Value t34122 = world_18575; ({ const Value t34123[] = {Value(X_19136)}; invoke(t34122, NM(40), SITE(22026), t34123, uint32_t(1)); }); });
}
// function 56075
Value w2014(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34235 = c2_18573->v; invoke(t34235, NM(161), SITE(22066), nullptr, uint32_t(0)); });
}
// function 58537
Value w2319(const Call& c) { (void)c;   Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21130 = c.fn->held_()[1]; const Value laneZ3_18818 = c.fn->held_()[2]; const Value world_18575 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18574 = c.fn->held_()[7]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21130, f2317(o_21130, world_18575), undefined, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578);
}
// function 60256
Value w2364(const Call& c) { (void)c;     Value p_21382 = c[0]; 
return element(p_21382, 0.0);
}
// function 63983
Value w2458(const Call& c) { (void)c;   const Value W8_21997 = c.fn->held_()[0]; const Value i0_21984 = c.fn->held_()[1]; const Value dx_21987 = c.fn->held_()[2]; const Value want_21990 = c.fn->held_()[3];  Value i_21999 = c[0]; 
return Value(less(({ const Value t40783 = W8_21997; ({ const Value t40784[] = {Value((num(add(i0_21984, i_21999)) * num(dx_21987))), want_21990}; invoke(t40783, NM(302), SITE(26085), t40784, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 64034
Value w2465(const Call& c) { (void)c;     Value R3_22042 = c[0]; 
return Value((truthy(get(R3_22042, NM(47), SITE(26158))) ? 1.0 : 0.0));
}
// function 64462
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22380 = c.fn->held_()[0]; const Value y_22381 = c.fn->held_()[1]; const double m3_22371 = num(c.fn->held_()[2]); const Value z_22364 = c.fn->held_()[3]; const Value r_22376 = c.fn->held_()[4];  Value K2_22389 = c[0]; 
return f126(K2_22389, made(SHAPE(33), {x_22380, y_22381, Value(m3_22371), ({ const Value t41460[] = {K2_22389, z_22364}; call(G.near23_1823, undefined, t41460, uint32_t(2)); }), ({ const Value t41461 = K2_22389; ({ const Value t41462[] = {({ const Value t41463 = K2_22389; ({ const Value t41464[] = {get(K2_22389, NM(48), SITE(26513)), get(get(K2_22389, NM(171), SITE(26514)), NM(274), SITE(26515)), ({ const Value t41465 = K2_22389; ({ const Value t41466[] = {z_22364}; invoke(t41465, NM(292), SITE(26516), t41466, uint32_t(1)); }); })}; invoke(t41463, NM(234), SITE(26517), t41464, uint32_t(3)); }); }), Value(0.6)}; invoke(t41461, NM(233), SITE(26518), t41462, uint32_t(2)); }); }), r_22376}), undefined);
}
// heap3 72212
Value f2674(Value S37_23542, double x_23543, double y_23544, double w_23545, double h4_23546, Value col_23547, double n3_23548, double s2_23549) { if (missing(n3_23548)) n3_23548 = 5.0; if (missing(s2_23549)) s2_23549 = 0.0; 
const Value t44052 = S37_23542; needObject(t44052); Value P14_23550 = get(t44052, NM(633), SITE(28106)); Value mat5_23551 = get(t44052, NM(240), SITE(28107)); Value r_23552 = get(t44052, NM(126), SITE(28108)); Value l_23553 = listed({listed({Value((x_23543 - (w_23545 / 2.0))), Value(y_23544)})});
{ double e_23554 = 0.0;
for (; (e_23554 <= (n3_23548 * 2.0)); (e_23554 = (e_23554 + 1.0))) {
{
double u_23555 = (e_23554 / (n3_23548 * 2.0)); double a2_23556 = Jpow(std::sin((u_23555 * M_PI)), 0.7);
(void)({ const Value t44054 = l_23553; ({ const Value t44055[] = {listed({Value(((x_23543 - (w_23545 / 2.0)) + (w_23545 * u_23555))), Value(({ double t44057 = (y_23544 + ((h4_23546 * a2_23556) * (0.92 + (0.16 * num(({ const Value t44056[] = {Value(((50.0 + e_23554) + s2_23549))}; call(r_23552, undefined, t44056, uint32_t(1)); })))))); (t44057 + (truthy(double(i32(e_23554) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44054, NM(2), SITE(28109), t44055, uint32_t(1)); }); });
}
} }
(void)({ const Value t44058 = l_23553; ({ const Value t44059[] = {listed({Value((x_23543 + (w_23545 / 2.0))), Value(y_23544)})}; invoke(t44058, NM(2), SITE(28110), t44059, uint32_t(1)); }); });
(void)({ const Value t44060 = P14_23550; ({ const Value t44061[] = {l_23553, ({ const Value t44062[] = {col_23547}; call(mat5_23551, undefined, t44062, uint32_t(1)); }), get(S37_23542, NM(30), SITE(28111))}; invoke(t44060, NM(245), SITE(28112), t44061, uint32_t(3)); }); });
if (truthy(get(S37_23542, NM(30), SITE(28113)))) {
{ double e_23557 = 0.0;
for (; (e_23557 < 3.0); (e_23557 = (e_23557 + 1.0))) {
(void)({ const Value t44064 = P14_23550; ({ const Value t44065[] = {Value((x_23543 + (w_23545 * ((0.5 * num(({ const Value t44066[] = {Value(((60.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44066, uint32_t(1)); }))) - 0.25)))), Value((y_23544 + (h4_23546 * (0.3 + (0.4 * num(({ const Value t44067[] = {Value(((64.0 + e_23557) + s2_23549))}; call(r_23552, undefined, t44067, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23546 * 0.2))), ({ const Value t44068[] = {({ const Value t44069 = col_23547; ({ const Value t44070[] = {Value(function(w2675, "", 1, {}, 2))}; invoke(t44069, NM(16), SITE(28114), t44070, uint32_t(1)); }); })}; call(mat5_23551, undefined, t44068, uint32_t(1)); }), Value(false)}; invoke(t44064, NM(231), SITE(28115), t44065, uint32_t(5)); }); });
} }
}
return undefined;
}
// shops 75897
Value f2819(double a2_24772, double w_24773, double h4_24774, double i_24745, Value P14_24742, Value K_24741, Value L3_24748, bool big3_24751, double X_24747) { Globals& G = *now_; if (missing(h4_24774)) h4_24774 = 3.4; 
double n3_24775 = Jmax(2.0, double(i32((w_24773 / 4.6)) | i32(0.0)));
{ double e_24776 = 0.0;
for (; (e_24776 < n3_24775); (e_24776 = (e_24776 + 1.0))) {
{
double x_24777 = (a2_24772 + ((w_24773 * e_24776) / n3_24775)); double ww_24778 = ((w_24773 / n3_24775) - 0.15); Value q2_24779 = ({ Value t46780 = G.NEON3_2236; element(t46780, ({ Value t46779 = G.COLS3_2237; element(t46779, Jmod(double(i32((i_24745 + e_24776)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46781 = P14_24742; ({ const Value t46782[] = {Value(x_24777), Value(0.0), Value(ww_24778), Value(h4_24774), ({ const Value t46783 = K_24741; ({ const Value t46784[] = {({ const Value t46785 = K_24741; ({ const Value t46786[] = {({ const Value t46787 = L3_24748; ({ const Value t46788[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46787, NM(267), SITE(29649), t46788, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46791 = (0.8 * num(get(L3_24748, NM(203), SITE(29650)))); (t46791 * num(({ const Value t46789 = L3_24748; ({ const Value t46790[] = {Value(0.3), Value(0.6)}; invoke(t46789, NM(269), SITE(29651), t46790, uint32_t(2)); }); }))); }))}; invoke(t46785, NM(234), SITE(29652), t46786, uint32_t(3)); }); })}; invoke(t46783, NM(233), SITE(29653), t46784, uint32_t(1)); }); })}; invoke(t46781, NM(82), SITE(29654), t46782, uint32_t(5)); }); });
(void)({ const Value t46792 = P14_24742; ({ const Value t46793[] = {Value(x_24777), Value((h4_24774 - 0.75)), Value(ww_24778), Value(0.75), ({ const Value t46794 = K_24741; ({ const Value t46795[] = {({ const Value t46796 = K_24741; ({ const Value t46797[] = {({ const Value t46798 = L3_24748; ({ const Value t46799[] = {({ const Value t46800 = K_24741; ({ const Value t46801[] = {q2_24779, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46800, NM(234), SITE(29655), t46801, uint32_t(3)); }); })}; invoke(t46798, NM(267), SITE(29656), t46799, uint32_t(1)); }); }), q2_24779, Value((0.55 * num(get(L3_24748, NM(203), SITE(29657)))))}; invoke(t46796, NM(234), SITE(29658), t46797, uint32_t(3)); }); })}; invoke(t46794, NM(233), SITE(29659), t46795, uint32_t(1)); }); })}; invoke(t46792, NM(82), SITE(29660), t46793, uint32_t(5)); }); });
if (big3_24751) {
{
(void)({ const Value t46802 = P14_24742; ({ const Value t46803[] = {({ Value t46804 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46804, Jmod(double(i32(((i_24745 * 3.0) + e_24776)) & i32(255.0)), 8.0)); }), Value((x_24777 + (ww_24778 / 2.0))), Value((h4_24774 - 0.58)), Value(0.44), ({ const Value t46805 = K_24741; ({ const Value t46806[] = {G.WHITE13_2308, Value(0.95)}; invoke(t46805, NM(233), SITE(29661), t46806, uint32_t(2)); }); })}; invoke(t46802, NM(37), SITE(29662), t46803, uint32_t(5)); }); });
if (less(({ const Value t46807[] = {Value(i_24745), Value(e_24776), Value(4.0)}; call(G.hash_226, undefined, t46807, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46808 = K_24741; ({ const Value t46809[] = {Value(((X_24747 + x_24777) + (ww_24778 * 0.5))), Value(60.0), ({ Obj* t46810 = object(3); copyInto(t46810, ({ const Value t46811 = K_24741; ({ const Value t46812[] = {Value(((i_24745 * 5.0) + e_24776))}; invoke(t46811, NM(353), SITE(29663), t46812, uint32_t(1)); }); })); t46810->put(NM(113), (less(({ const Value t46813[] = {Value(i_24745), Value(e_24776), Value(5.0)}; call(G.hash_226, undefined, t46813, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46810->put(NM(114), Value((truthy(double(i32(e_24776) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46810}; })}; invoke(t46808, NM(125), SITE(29664), t46809, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// R3 77304
Value f2842(Value q2_24987, Value world_24976, Value K_24963) { 
return (equal(Value(kindOf(get(q2_24987, NM(1576), SITE(29906)))), TX(111)) ? ({ const Value t47175 = q2_24987; ({ const Value t47176[] = {Value(Jmod(num(({ Value t47177 = get(world_24976, NM(351), SITE(29901)); add(t47177, Value((num(get(get(K_24963, NM(121), SITE(29902)), NM(122), SITE(29903))) / 24.0))); })), 365.0))}; invoke(t47175, NM(1576), SITE(29904), t47176, uint32_t(1)); }); }) : ({ const Value t47178 = get(q2_24987, NM(1576), SITE(29905)); truthy(t47178) ? t47178 : Value(100000.0); }));
}
// function 83374
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const double id_25750 = num(c.fn->held_()[0]);  Value c2_25761 = c[0]; Value dim12_25762 = c[1]; Value put6_25763 = c[2]; 
(void)({ const Value t48697[] = {G.HULL_2520, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25763, undefined, t48697, uint32_t(2)); });
(void)({ const Value t48698[] = {G.STRIPE_2521, element(G.SHADE_2475, Jmod(id_25750, 6.0)), Value(false)}; call(put6_25763, undefined, t48698, uint32_t(3)); });
return undefined;
}
// function 83472
Value w2936(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]); const double top2_25838 = num(c.fn->held_()[2]);  Value e_25872 = c[0]; 
return listed({listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 0.3))}), listed({Value(((a2_25839 + 1.0) + ((num(e_25872) * (w_25840 - 4.0)) / 4.0))), Value((top2_25838 + 1.1))})});
}
// columns 88980
Value f3053(Value K_26853, Value Q2_26854, double z_26855, Value o_26856) { Globals& G = *now_; 
const Value t51240 = listOf(({ const Value t51239[] = {K_26853, Value(z_26855), Value(50.0)}; call(G.span3_2740, undefined, t51239, uint32_t(3)); })); Value x02_26857 = element(t51240, 0.0); Value x12_26858 = element(t51240, 1.0); double h4_26859 = Jround(num(({ const Value t51241 = Q2_26854; ({ const Value t51242[] = {Value(z_26855)}; invoke(t51241, NM(13), SITE(32252), t51242, uint32_t(1)); }); })));
{ double i_26860 = std::floor((num(x02_26857) / num(get(o_26856, NM(1602), SITE(32253)))));
for (; ({ double t51244 = i_26860; (t51244 <= std::ceil((num(x12_26858) / num(get(o_26856, NM(1602), SITE(32254)))))); }); (i_26860 = (i_26860 + 1.0))) {
{
double X_26861 = ({ double t51247 = ({ double t51246 = (i_26860 + 0.5); (t51246 + (0.3 * (num(({ const Value t51245[] = {get(Q2_26854, NM(106), SITE(32255)), Value(7150.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51245, uint32_t(4)); })) - 0.5))); }); (t51247 * num(get(o_26856, NM(1602), SITE(32256)))); });
if ((({ Value t51250 = ({ const Value t51248[] = {get(Q2_26854, NM(106), SITE(32257)), Value(7151.0), Value(double(i32(z_26855) | i32(0.0))), Value(i_26860)}; call(G.hash_226, undefined, t51248, uint32_t(4)); }); less(t51250, ({ const Value t51249 = get(o_26856, NM(60), SITE(32258)); !t51249.none() ? t51249 : Value(0.6); }), 1); }) || less(({ const Value t51251 = Q2_26854; ({ const Value t51252[] = {Value(X_26861), Value(z_26855)}; invoke(t51251, NM(1598), SITE(32259), t51252, uint32_t(2)); }); }), Value((h4_26859 * 0.8)), 0))) {
continue;
}
Value D9_26862 = ({ double t51254 = double(i32((num(({ const Value t51253[] = {get(Q2_26854, NM(106), SITE(32260)), Value(7152.0), Value(i_26860)}; call(G.hash_226, undefined, t51253, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3041(Q2_26854, Value((z_26855 + 2.0)), t51254, made(SHAPE(466), {TX(2112), listed({Value(h4_26859), Value(h4_26859)})})); });
(void)f3043(K_26853, Q2_26854, D9_26862, Value(X_26861), Value(z_26855), ({ const Value t51255 = Q2_26854; ({ const Value t51256[] = {Value(X_26861)}; invoke(t51255, NM(364), SITE(32261), t51256, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// falls 89141
Value f3065(Value K_26980, Value Q2_26981, Value X_26982, double z_26983, double w_26984, double H6_26985, Value seed2_26986) { Globals& G = *now_; 
if (truthy(get(K_26980, NM(1595), SITE(32441)))) {
{
(void)({ const Value t51540 = K_26980; ({ const Value t51541[] = {TX(2115), made(SHAPE(469), {X_26982, Value(z_26983), Value(w_26984), Value(H6_26985), seed2_26986})}; invoke(t51540, NM(1595), SITE(32442), t51541, uint32_t(2)); }); });
return undefined;
}
}
const Value t51542 = K_26980; needObject(t51542); Value c2_26987 = get(t51542, NM(128), SITE(32443)); Value time_26988 = get(t51542, NM(123), SITE(32444)); Value f3_26989 = get(t51542, NM(181), SITE(32445)); Value dz_26990 = get(t51542, NM(285), SITE(32446)); double m3_26991 = (num(f3_26989) / num(add(Value(z_26983), dz_26990))); Value x_26992 = ({ const Value t51543 = K_26980; ({ const Value t51544[] = {X_26982, Value(z_26983)}; invoke(t51543, NM(296), SITE(32447), t51544, uint32_t(2)); }); }); Value y02_26993 = ({ const Value t51545 = K_26980; ({ const Value t51546[] = {add(({ const Value t51547 = Q2_26981; ({ const Value t51548[] = {X_26982}; invoke(t51547, NM(364), SITE(32448), t51548, uint32_t(1)); }); }), Value(H6_26985)), Value(z_26983)}; invoke(t51545, NM(297), SITE(32449), t51546, uint32_t(2)); }); }); Value y12_26994 = ({ const Value t51549 = K_26980; ({ const Value t51550[] = {({ const Value t51551 = Q2_26981; ({ const Value t51552[] = {X_26982}; invoke(t51551, NM(364), SITE(32450), t51552, uint32_t(1)); }); }), Value(z_26983)}; invoke(t51549, NM(297), SITE(32451), t51550, uint32_t(2)); }); }); double W8_26995 = (w_26984 * m3_26991);
if ((less(x_26992, Value((num(get(get(K_26980, NM(82), SITE(32452)), NM(7), SITE(32453))) - (W8_26995 * 3.0))), 0) || less(x_26992, add(get(K_26980, NM(300), SITE(32454)), Value((W8_26995 * 3.0))), 1))) {
return undefined;
}
Value col_26996 = ({ const Value t51553 = K_26980; ({ const Value t51554[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26980, NM(171), SITE(32455)), NM(263), SITE(32456))))))}; invoke(t51553, NM(234), SITE(32457), t51554, uint32_t(3)); }); }); Value g_26997 = ({ const Value t51555 = c2_26987; ({ const Value t51556[] = {Value(0.0), y02_26993, Value(0.0), y12_26994}; invoke(t51555, NM(265), SITE(32458), t51556, uint32_t(4)); }); });
(void)({ const Value t51557 = g_26997; ({ const Value t51558[] = {Value(0.0), ({ const Value t51559 = K_26980; ({ const Value t51560[] = {col_26996, Value(0.85)}; invoke(t51559, NM(233), SITE(32459), t51560, uint32_t(2)); }); })}; invoke(t51557, NM(43), SITE(32460), t51558, uint32_t(2)); }); });
(void)({ const Value t51561 = g_26997; ({ const Value t51562[] = {Value(0.7), ({ const Value t51563 = K_26980; ({ const Value t51564[] = {col_26996, Value(0.55)}; invoke(t51563, NM(233), SITE(32461), t51564, uint32_t(2)); }); })}; invoke(t51561, NM(43), SITE(32462), t51562, uint32_t(2)); }); });
(void)({ const Value t51565 = g_26997; ({ const Value t51566[] = {Value(1.0), ({ const Value t51567 = K_26980; ({ const Value t51568[] = {col_26996, Value(0.25)}; invoke(t51567, NM(233), SITE(32463), t51568, uint32_t(2)); }); })}; invoke(t51565, NM(43), SITE(32464), t51566, uint32_t(2)); }); });
(void)({ const Value t51569 = g_26997; set(c2_26987, NM(25), t51569, SITE(32465)); t51569; });
(void)({ const Value t51570 = c2_26987; invoke(t51570, NM(159), SITE(32466), nullptr, uint32_t(0)); });
(void)({ const Value t51571 = c2_26987; ({ const Value t51572[] = {Value((num(x_26992) - (W8_26995 * 0.4))), y02_26993}; invoke(t51571, NM(166), SITE(32467), t51572, uint32_t(2)); }); });
(void)({ const Value t51573 = c2_26987; ({ const Value t51574[] = {add(x_26992, Value((W8_26995 * 0.4))), y02_26993}; invoke(t51573, NM(165), SITE(32468), t51574, uint32_t(2)); }); });
(void)({ const Value t51575 = c2_26987; ({ const Value t51576[] = {add(x_26992, Value((W8_26995 * 0.62))), y12_26994}; invoke(t51575, NM(165), SITE(32469), t51576, uint32_t(2)); }); });
(void)({ const Value t51577 = c2_26987; ({ const Value t51578[] = {Value((num(x_26992) - (W8_26995 * 0.62))), y12_26994}; invoke(t51577, NM(165), SITE(32470), t51578, uint32_t(2)); }); });
(void)({ const Value t51579 = c2_26987; invoke(t51579, NM(161), SITE(32471), nullptr, uint32_t(0)); });
(void)({ const Value t51580 = c2_26987; invoke(t51580, NM(159), SITE(32472), nullptr, uint32_t(0)); });
{ double i_26998 = 0.0;
for (; (i_26998 < 12.0); (i_26998 = (i_26998 + 1.0))) {
{
const Value t51582 = listOf(f59(time_26988, Value(0.16), Value(i_26998), seed2_26986)); Value u_26999 = element(t51582, 0.0); Value r_27000 = element(t51582, 1.0); Value q2_27001 = add(x_26992, Value(({ double t51584 = ((num(({ const Value t51583[] = {Value(1.0)}; call(r_27000, undefined, t51583, uint32_t(1)); })) - 0.5) * W8_26995); (t51584 * (0.8 + (0.4 * num(u_26999)))); }))); Value Y_27002 = ({ const Value t51585[] = {y02_26993, y12_26994, Value(({ double t51586 = ((num(u_26999) * num(u_26999)) * 0.4); (t51586 + (num(u_26999) * 0.6)); }))}; call(G.mix3_223, undefined, t51585, uint32_t(3)); });
(void)({ const Value t51587 = c2_26987; ({ const Value t51588[] = {q2_27001, Y_27002}; invoke(t51587, NM(166), SITE(32473), t51588, uint32_t(2)); }); });
(void)({ const Value t51589 = c2_26987; ({ const Value t51590[] = {q2_27001, Value(Jmin(num(y12_26994), num(add(Y_27002, Value(((num(y12_26994) - num(y02_26993)) * 0.09))))))}; invoke(t51589, NM(165), SITE(32474), t51590, uint32_t(2)); }); });
}
} }
(void)({ const Value t51593 = ({ const Value t51591 = K_26980; ({ const Value t51592[] = {G.WHITE18_2737, Value(0.5)}; invoke(t51591, NM(233), SITE(32475), t51592, uint32_t(2)); }); }); set(c2_26987, NM(158), t51593, SITE(32476)); t51593; });
(void)({ const double t51594 = 0.9; set(c2_26987, NM(162), Value(t51594), SITE(32477)); t51594; });
(void)({ const Value t51595 = c2_26987; invoke(t51595, NM(163), SITE(32478), nullptr, uint32_t(0)); });
{ double i_27003 = 0.0;
for (; (i_27003 < 4.0); (i_27003 = (i_27003 + 1.0))) {
(void)({ const Value t51597[] = {K_26980, ({ Value t51599 = add(x_26992, Value((((i_27003 - 1.5) * W8_26995) * 0.5))); add(t51599, Value((std::sin(({ double t51598 = (num(time_26988) * 0.4); (t51598 + i_27003); })) * 3.0))); }), Value((num(y12_26994) - (((2.0 + (Jmod(i_27003, 2.0) * 3.0)) * m3_26991) * 2.0))), Value(((W8_26995 * 0.9) + 5.0)), col_26996, Value(0.2)}; call(G.glow2_2242, undefined, t51597, uint32_t(6)); });
} }
return undefined;
}
// function 89524
Value w3107(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 51.0, 1.15, 9.0, (0.5 * S37_27129), 1.0, st4_27115);
}
// function 89530
Value w3112(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value v_27221 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const Value G16_27222 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5]; const Value k_27223 = c.fn->held_()[6];   
return ({ double t52127 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32814))) ? 1.0 : 0.0))); f3117(K_27113, Q2_27114, t52127, v_27221, G16_27222, ((num(get(st4_27115, NM(1616), SITE(32815))) * num(busy3_27120)) * 0.8), k_27223); });
}
// stationfront 96570
Value f3582(Value K_30620, Value i_30621, Value T4_30622) { Globals& G = *now_; 
Value P14_30623 = ({ const Value t60128[] = {K_30620, T4_30622}; call(G.at6_3072, undefined, t60128, uint32_t(2)); }); Value f3_30624 = ({ const Value t60129[] = {K_30620}; call(G.near6_2238, undefined, t60129, uint32_t(1)); }); const Value t60130 = K_30620; needObject(t60130); Value L3_30625 = get(t60130, NM(171), SITE(37305)); Value s2_30626 = get(i_30621, NM(106), SITE(37306)); Value wall4_30627 = ({ const Value t60131[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_30624, undefined, t60131, uint32_t(1)); }); Value band5_30628 = ({ const Value t60132[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30624, undefined, t60132, uint32_t(1)); }); Value slate_30629 = ({ const Value t60133[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_30624, undefined, t60133, uint32_t(1)); });
(void)({ const Value t60134 = P14_30623; ({ const Value t60135[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_30627}; invoke(t60134, NM(82), SITE(37307), t60135, uint32_t(5)); }); });
for (Walk t60136(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t60136.next();) { Value y_30631 = t60136.now();
(void)({ const Value t60137 = P14_30623; ({ const Value t60138[] = {Value((-26.0)), y_30631, Value(52.0), Value(0.4), band5_30628, Value(false)}; invoke(t60137, NM(82), SITE(37308), t60138, uint32_t(6)); }); });
}
(void)({ const Value t60139[] = {K_30620, P14_30623, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_30626, made(SHAPE(534), {Value(0.4), Value(0.7)})}; call(G.panes4_2972, undefined, t60139, uint32_t(10)); });
(void)({ const Value t60140 = P14_30623; ({ const Value t60141[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_30629}; invoke(t60140, NM(245), SITE(37309), t60141, uint32_t(2)); }); });
for (Walk t60142(listed({Value((-19.0)), Value(19.0)})); t60142.next();) { Value x_30632 = t60142.now();
{
(void)({ const Value t60143 = P14_30623; ({ const Value t60144[] = {Value((num(x_30632) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_30627}; invoke(t60143, NM(82), SITE(37310), t60144, uint32_t(5)); }); });
for (Walk t60145(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t60145.next();) { Value y_30633 = t60145.now();
(void)({ const Value t60146 = P14_30623; ({ const Value t60147[] = {Value((num(x_30632) - 5.6)), y_30633, Value(11.2), Value(0.4), band5_30628, Value(false)}; invoke(t60146, NM(82), SITE(37311), t60147, uint32_t(6)); }); });
}
(void)({ const Value t60148[] = {K_30620, P14_30623, Value((num(x_30632) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_30626, x_30632), made(SHAPE(534), {Value(0.5), Value(0.66)})}; call(G.panes4_2972, undefined, t60148, uint32_t(10)); });
(void)({ const Value t60149 = P14_30623; ({ const Value t60150[] = {listed({listed({Value((num(x_30632) - 5.8)), Value(15.0)}), listed({Value((num(x_30632) - 5.4)), Value(19.0), Value((num(x_30632) - 1.6)), Value(20.6)}), listed({add(x_30632, Value(1.6)), Value(20.6)}), listed({add(x_30632, Value(5.4)), Value(19.0), add(x_30632, Value(5.8)), Value(15.0)})}), slate_30629}; invoke(t60149, NM(481), SITE(37312), t60150, uint32_t(2)); }); });
(void)({ const Value t60151 = P14_30623; ({ const Value t60152[] = {Value((num(x_30632) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_30628}; invoke(t60151, NM(82), SITE(37313), t60152, uint32_t(5)); }); });
(void)({ const Value t60153 = P14_30623; ({ const Value t60154[] = {listed({listed({Value((num(x_30632) - 1.6)), Value(22.0)}), listed({x_30632, Value(24.4)}), listed({add(x_30632, Value(1.6)), Value(22.0)})}), slate_30629}; invoke(t60153, NM(245), SITE(37314), t60154, uint32_t(2)); }); });
}
}
(void)({ const Value t60155 = P14_30623; ({ const Value t60156[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_30627}; invoke(t60155, NM(82), SITE(37315), t60156, uint32_t(5)); }); });
(void)({ const Value t60157 = P14_30623; ({ const Value t60158[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_30629}; invoke(t60157, NM(245), SITE(37316), t60158, uint32_t(2)); }); });
(void)({ const Value t60159 = P14_30623; ({ const Value t60160[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t60161 = K_30620; ({ const Value t60162[] = {({ const Value t60163 = K_30620; ({ const Value t60164[] = {({ const Value t60165 = L3_30625; ({ const Value t60166[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t60165, NM(267), SITE(37317), t60166, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t60167[] = {K_30620}; call(G.eve3_2965, undefined, t60167, uint32_t(1)); })}; invoke(t60163, NM(234), SITE(37318), t60164, uint32_t(3)); }); })}; invoke(t60161, NM(233), SITE(37319), t60162, uint32_t(1)); }); })}; invoke(t60159, NM(231), SITE(37320), t60160, uint32_t(4)); }); });
Value h4_30630 = ({ const Value t60168[] = {K_30620}; call(G.hourOf_2954, undefined, t60168, uint32_t(1)); });
(void)({ const Value t60169 = P14_30623; ({ const Value t60170[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60171 = (num(h4_30630) / 12.0); (t60171 * G.TAU53_2944); })) * 0.6)), Value((11.0 + (std::cos(({ double t60172 = (num(h4_30630) / 12.0); (t60172 * G.TAU53_2944); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t60173 = Jmod(num(h4_30630), 1.0); (t60173 * G.TAU53_2944); })) * 0.95)), Value((11.0 + (std::cos(({ double t60174 = Jmod(num(h4_30630), 1.0); (t60174 * G.TAU53_2944); })) * 0.95)))})})}), ({ const Value t60175[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_30624, undefined, t60175, uint32_t(1)); }), Value(1.4)}; invoke(t60169, NM(246), SITE(37321), t60170, uint32_t(3)); }); });
(void)({ const Value t60176 = P14_30623; ({ const Value t60177[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t60178[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_30624, undefined, t60178, uint32_t(1)); })}; invoke(t60176, NM(82), SITE(37322), t60177, uint32_t(5)); }); });
(void)({ const Value t60179 = P14_30623; ({ const Value t60180[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t60181 = K_30620; ({ const Value t60182[] = {({ const Value t60183 = K_30620; ({ const Value t60184[] = {({ const Value t60185 = L3_30625; ({ const Value t60186[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t60185, NM(267), SITE(37323), t60186, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t60187[] = {K_30620}; call(G.eve3_2965, undefined, t60187, uint32_t(1)); })))))}; invoke(t60183, NM(234), SITE(37324), t60184, uint32_t(3)); }); })}; invoke(t60181, NM(233), SITE(37325), t60182, uint32_t(1)); }); })}; invoke(t60179, NM(82), SITE(37326), t60180, uint32_t(5)); }); });
(void)({ const Value t60188[] = {K_30620, P14_30623, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t60190 = listed({TX(2306), TX(2307), TX(2308)}); element(t60190, ({ const Value t60189[] = {s2_30626, Value(3.0)}; call(G.mod2_3019, undefined, t60189, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(528), {Value(0.9)})}; call(G.plate3_2971, undefined, t60188, uint32_t(9)); });
if (less(({ const Value t60191[] = {K_30620}; call(G.eve3_2965, undefined, t60191, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t60192(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t60192.next();) { Value x_30634 = t60192.now();
(void)({ const Value t60193[] = {K_30620, P14_30623, Value((num(x_30634) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2970, undefined, t60193, uint32_t(8)); });
}
}
{ double e_30635 = 0.0;
for (; (e_30635 < 3.0); (e_30635 = (e_30635 + 1.0))) {
(void)({ const Value t60195[] = {K_30620, Value(({ double t60196 = (num(get(i_30621, NM(77), SITE(37327))) - 14.0); (t60196 - (e_30635 * 5.4)); })), Value((num(get(i_30621, NM(108), SITE(37328))) - 3.4)), TX(2309), Value(1.0), add(s2_30626, Value(e_30635))}; call(G.park3_3075, undefined, t60195, uint32_t(6)); });
} }
if ((less(h4_30630, Value(5.0), 1) || less(h4_30630, Value(1.0), 0))) {
{ double e_30636 = 0.0;
for (; (e_30636 < 5.0); (e_30636 = (e_30636 + 1.0))) {
(void)({ const Value t60198[] = {K_30620, add(get(i_30621, NM(77), SITE(37329)), Value(6.0)), Value((num(get(i_30621, NM(108), SITE(37330))) - 0.8)), Value(({ double t60199 = (num(s2_30626) * 7.0); (t60199 + e_30636); })), Value(40.0), Value((1.1 + (0.08 * e_30636))), made(SHAPE(104), {(truthy(double(i32(e_30636) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))})}; call(G.goes_3076, undefined, t60198, uint32_t(7)); });
} }
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// r 100991
Value f3669(Value n3_31384, Value e_31385, Value seed2_31370) { Globals& G = *now_; if (missing(e_31385)) e_31385 = Value(0.0); 
return ({ const Value t62020[] = {seed2_31370, n3_31384, e_31385}; call(G.hash_226, undefined, t62020, uint32_t(3)); });
}
// build4 101965
Value f3732(Value sc_31887, Value L3_31888, Value out10_31889, Value t_31890) { Globals& G = *now_; 
Value w_31891 = get(sc_31887, NM(4), SITE(38596)); double a2_31892 = ({ Value t62788 = get(t_31890, NM(77), SITE(38597)); Jmax(num(t62788), num(get(out10_31889, NM(77), SITE(38598)))); }); double b_31893 = ({ Value t62790 = get(t_31890, NM(75), SITE(38599)); Jmin(num(t62790), num(({ Value t62789 = get(out10_31889, NM(77), SITE(38600)); add(t62789, get(out10_31889, NM(58), SITE(38601))); }))); });
if (((b_31893 - a2_31892) < 0.05)) {
return undefined;
}
Value K_31894 = ({ const Value t62791[] = {w_31891, t_31890}; call(G.kitOf2_298, undefined, t62791, uint32_t(2)); }); Value C5_31895 = construct(global(NM(396), SITE(38602)), nullptr, uint32_t(0));
Value tint4_31899 = (({ Value t62792 = element(get(K_31894, NM(271), SITE(38603)), 0.0); less(t62792, add(element(get(K_31894, NM(271), SITE(38604)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31904 = f26(w_31891, t_31890, (a2_31892 - 4.0), (b_31893 + 4.0), K_31894); Value holes2_31905 = ({ const Value t62793 = list5_31904; ({ const Value t62794[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62793, NM(52), SITE(38605), t62794, uint32_t(1)); }); });
Value cut3_31906 = ({ const Value t62795[] = {listed({Value(a2_31892), Value(b_31893)})}; construct(global(NM(454), SITE(38606)), t62795, uint32_t(1)); });
{ Value s2_31941 = ({ Value t62800 = get(t_31890, NM(77), SITE(38607)); add(t62800, Value((({ double t62799 = std::ceil(({ double t62798 = (a2_31892 - num(get(t_31890, NM(77), SITE(38608)))); (t62798 / (G.LAMPS2_299 / 2.0)); })); (t62799 * G.LAMPS2_299); }) / 2.0))); });
for (; less(s2_31941, Value(b_31893), 0); (void)(s2_31941 = ({ Value t62796 = s2_31941; add(t62796, Value((G.LAMPS2_299 / 2.0))); }))) {
if (less(s2_31941, Value(a2_31892), 1)) {
(void)({ const Value t62801 = cut3_31906; ({ const Value t62802[] = {s2_31941}; invoke(t62801, NM(232), SITE(38609), t62802, uint32_t(1)); }); });
}
} }
for (Walk t62803(holes2_31905); t62803.next();) { Value q2_31942 = t62803.now();
for (Walk t62804(listed({Value((-1.0)), Value(1.0)})); t62804.next();) { Value e_31943 = t62804.now();
{
Value s2_31944 = ({ Value t62806 = get(q2_31942, NM(83), SITE(38610)); add(t62806, Value((num(e_31943) * num(get(({ const Value t62805[] = {q2_31942}; call(G.niche_300, undefined, t62805, uint32_t(1)); }), NM(345), SITE(38611)))))); });
if ((less(s2_31944, Value(a2_31892), 1) && less(s2_31944, Value(b_31893), 0))) {
(void)({ const Value t62807 = cut3_31906; ({ const Value t62808[] = {s2_31944}; invoke(t62807, NM(232), SITE(38612), t62808, uint32_t(1)); }); });
}
}
}
}
Value S37_31907 = ({ const Value t62810 = ({ Arr* t62809 = array(1); spread(t62809, cut3_31906); Value{t62809}; }); ({ const Value t62811[] = {Value(function(w3741, "", 2, {}, 2))}; invoke(t62810, NM(67), SITE(38613), t62811, uint32_t(1)); }); });

Value coat3_31910 = (truthy(get(K_31894, NM(1021), SITE(38615))) ? f3736(({ const Value t62812[] = {get(K_31894, NM(1021), SITE(38614)), Value(0.5)}; call(G.dim4_3265, undefined, t62812, uint32_t(2)); }), tint4_31899) : f3736(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31899)); Value foot8_31911 = (truthy(get(K_31894, NM(1021), SITE(38617))) ? f3736(({ const Value t62813[] = {({ const Value t62814[] = {get(K_31894, NM(1021), SITE(38616)), Value(0.5)}; call(G.dim4_3265, undefined, t62814, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3266, undefined, t62813, uint32_t(3)); }), tint4_31899) : f3736(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31899)); Value roof4_31912 = f3736(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31899);
{ double i_31969 = 0.0;
for (; ({ double t62816 = (i_31969 + 1.0); less(Value(t62816), lengthOf(S37_31907, SITE(38618)), 0); }); (i_31969 = (i_31969 + 1.0))) {
{
Value s0_31970 = element(S37_31907, i_31969); Value s1_31971 = element(S37_31907, (i_31969 + 1.0)); double m3_31972 = (num(add(s0_31970, s1_31971)) / 2.0); double l0_31973 = ({ double t62817 = f3737(s0_31970, t_31890); (t62817 * f3739(m3_31972, t_31890, K_31894)); }); double l1_31974 = ({ double t62818 = f3737(s1_31971, t_31890); (t62818 * f3739(m3_31972, t_31890, K_31894)); }); Value p_31975 = f3733(s0_31970, C5_31895, sc_31887, out10_31889); Value q2_31976 = f3733(s1_31971, C5_31895, sc_31887, out10_31889);
(void)({ p_31975; undefined; });
(void)({ q2_31976; undefined; });
for (Walk t62819(listed({Value((-1.0)), Value(1.0)})); t62819.next();) { Value e_31977 = t62819.now();
{
Value hole5_31978 = ({ const Value t62820 = holes2_31905; ({ const Value t62821[] = {Value(function(w3744, "", 1, {e_31977, Value(m3_31972)}, 2))}; invoke(t62820, NM(355), SITE(38619), t62821, uint32_t(1)); }); }); Value H6_31979 = (truthy(hole5_31978) ? get(({ const Value t62822[] = {hole5_31978}; call(G.niche_300, undefined, t62822, uint32_t(1)); }), NM(428), SITE(38620)) : Value(0.0));
if (!truthy(hole5_31978)) {
{
(void)({ double t62825 = G.FOOT_3271; Value t62826 = ({ const Value t62823[] = {foot8_31911, Value((l0_31973 * 0.72))}; call(G.dim4_3265, undefined, t62823, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(0.0), Value(t62825), 0.0, 0.0, t62826, ({ const Value t62824[] = {foot8_31911, Value((l1_31974 * 0.72))}; call(G.dim4_3265, undefined, t62824, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62829 = G.FOOT_3271; double t62830 = G.PANEL3_3270; Value t62831 = ({ const Value t62827[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62827, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62829), Value(t62830), 0.0, 0.0, t62831, ({ const Value t62828[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62828, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (less(H6_31979, Value(G.PANEL3_3270), 0)) {
(void)({ double t62834 = G.PANEL3_3270; Value t62835 = ({ const Value t62832[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62832, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, H6_31979, Value(t62834), 0.0, 0.0, t62835, ({ const Value t62833[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62833, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
(void)({ double t62838 = G.PANEL3_3270; Value t62839 = ({ const Value t62836[] = {roof4_31912, Value((0.7 * l0_31973))}; call(G.dim4_3265, undefined, t62836, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62838), Value(2.75), 0.0, 0.0, t62839, ({ const Value t62837[] = {roof4_31912, Value((0.7 * l1_31974))}; call(G.dim4_3265, undefined, t62837, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62842 = (G.PANEL3_3270 - 0.04); double t62843 = (G.PANEL3_3270 + 0.08); Value t62844 = f3736(({ const Value t62840[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62840, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62842), Value(t62843), 0.05, 0.05, t62844, f3736(({ const Value t62841[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62841, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (truthy(({ const Value t62845 = get(K_31894, NM(48), SITE(38621)); !truthy(t62845) ? t62845 : Value(!truthy(hole5_31978)); }))) {
(void)({ double t62848 = G.FOOT_3271; double t62849 = (G.FOOT_3271 + 0.16); Value t62850 = f3736(({ const Value t62846[] = {get(K_31894, NM(48), SITE(38622)), Value((0.55 * l0_31973))}; call(G.dim4_3265, undefined, t62846, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62848), Value(t62849), 0.03, 0.03, t62850, f3736(({ const Value t62847[] = {get(K_31894, NM(48), SITE(38623)), Value((0.55 * l1_31974))}; call(G.dim4_3265, undefined, t62847, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
(void)({ double t62853 = G.KERB3_3272; Value t62854 = f3736(({ const Value t62851[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62851, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(0.17), Value(0.17), 0.0, t62853, t62854, f3736(({ const Value t62852[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62852, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (!truthy(get(K_31894, NM(1464), SITE(38624)))) {
(void)({ double t62857 = G.KERB3_3272; double t62858 = G.KERB3_3272; Value t62859 = f3736(({ const Value t62855[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62855, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value((-0.12)), Value(0.17), t62857, t62858, t62859, f3736(({ const Value t62856[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62856, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
if (truthy(get(K_31894, NM(1464), SITE(38625)))) {
{ double n3_31981 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38626)))) / 2.5));
for (; less(({ Value t62861 = get(t_31890, NM(77), SITE(38627)); add(t62861, Value((n3_31981 * 2.5))); }), Value((b_31893 - 0.01)), 0); (n3_31981 = (n3_31981 + 1.0))) {
{
double s2_31982 = Jmax(a2_31892, num(({ Value t62862 = get(t_31890, NM(77), SITE(38628)); add(t62862, Value((n3_31981 * 2.5))); }))); double s1_31983 = Jmin(b_31893, num(add(({ Value t62863 = get(t_31890, NM(77), SITE(38629)); add(t62863, Value((n3_31981 * 2.5))); }), Value(2.5)))); double l_31984 = f3737(Value((s2_31982 + 1.2)), t_31890);
for (Walk t62864(listed({Value((-1.0)), Value(1.0)})); t62864.next();) { Value e_31985 = t62864.now();
(void)({ double t62869 = G.KERB3_3272; double t62870 = G.KERB3_3272; Value t62871 = f3736(({ const Value t62865[] = {({ Value t62866 = get(K_31894, NM(1464), SITE(38630)); element(t62866, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62865, uint32_t(2)); }), tint4_31899); f3743(e_31985, Value(s2_31982), Value(s1_31983), Value((-0.12)), Value(0.17), t62869, t62870, t62871, f3736(({ const Value t62867[] = {({ Value t62868 = get(K_31894, NM(1464), SITE(38631)); element(t62868, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62867, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
for (Walk t62872(listed({listed({get(t_31890, NM(77), SITE(38632)), Value(equal(Value(a2_31892), get(t_31890, NM(77), SITE(38633))))}), listed({get(t_31890, NM(75), SITE(38634)), Value(equal(Value(b_31893), get(t_31890, NM(75), SITE(38635))))})})); t62872.next();) { const Value t62873 = listOf(t62872.now()); Value s2_31986 = element(t62873, 0.0); Value on13_31987 = element(t62873, 1.0);
if (truthy(on13_31987)) {
{
Value p_31988 = f3733(s2_31986, C5_31895, sc_31887, out10_31889);
for (Walk t62874(listed({Value((-1.0)), Value(1.0)})); t62874.next();) { Value e_31989 = t62874.now();
{
Value o0_31990 = f3735(p_31988, e_31989); double o1_31991 = (num(o0_31990) - (num(e_31989) * G.KERB3_3272));
(void)({ const Value t62875 = L3_31888; ({ const Value t62876[] = {f3734(p_31988, o0_31990, Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value(0.17), out10_31889), f3734(p_31988, o0_31990, Value(0.17), out10_31889), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62875, NM(1626), SITE(38636), t62876, uint32_t(6)); }); });
}
}
}
}
}
double N8_31913 = 26.0; Value SN_31916 = Value(array()); Value CS_31917 = Value(array());
{ double j_31994 = 0.0;
for (; (j_31994 <= N8_31913); (j_31994 = (j_31994 + 1.0))) {
{
(void)({ double t62879 = j_31994; ({ const double t62878 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31994) / N8_31913))), 0.92); put(SN_31916, Value(t62879), Value(t62878)); t62878; }); });
(void)({ double t62881 = j_31994; ({ const double t62880 = (-std::cos(((M_PI * j_31994) / N8_31913))); put(CS_31917, Value(t62881), Value(t62880)); t62880; }); });
}
} }


Value rowsOf2_31921 = (truthy(get(K_31894, NM(30), SITE(38637))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32020 = listed({Value(a2_31892)});
{ Value s2_32022 = ({ Value t62886 = get(t_31890, NM(77), SITE(38638)); add(t62886, Value((({ double t62885 = (std::floor(({ double t62884 = (a2_31892 - num(get(t_31890, NM(77), SITE(38639)))); (t62884 / (G.LAMPS2_299 / 4.0)); })) + 1.0); (t62885 * G.LAMPS2_299); }) / 4.0))); });
for (; less(s2_32022, Value((b_31893 - 0.05)), 0); (void)(s2_32022 = ({ Value t62882 = s2_32022; add(t62882, Value((G.LAMPS2_299 / 4.0))); }))) {
if (less(s2_32022, Value((a2_31892 + 0.05)), 1)) {
(void)({ const Value t62887 = cuts2_32020; ({ const Value t62888[] = {s2_32022}; invoke(t62887, NM(2), SITE(38640), t62888, uint32_t(1)); }); });
}
} }
(void)({ const Value t62889 = cuts2_32020; ({ const Value t62890[] = {Value(b_31893)}; invoke(t62889, NM(2), SITE(38641), t62890, uint32_t(1)); }); });
Value was_32021 = null;
for (Walk t62891(cuts2_32020); t62891.next();) { Value s2_32023 = t62891.now();
{
Value p_32024 = f3733(s2_32023, C5_31895, sc_31887, out10_31889); double r_32025 = f3746(p_32024); double g2_32026 = f3748(p_32024); Value P14_32027 = Value(array()); Value c2_32028 = Value(array()); Value w2_32029 = Value(array()); double x_32030 = f3742(s2_32023, t_31890, K_31894);
{ double j_32031 = 0.0;
for (; (j_32031 <= N8_31913); (j_32031 = (j_32031 + 1.0))) {
{
double o_32032 = (num(element(CS_31917, j_32031)) * r_32025); double h4_32033 = (2.75 + (2.95 * num(element(SN_31916, j_32031)))); Value up6_32034 = ({ const Value t62893[] = {Value(((h4_32033 - 2.75) / 2.95))}; call(G.clamp4_222, undefined, t62893, uint32_t(1)); }); double soot_32035 = (1.0 - ({ double t62896 = (0.16 * num(({ const Value t62894[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38642)))) | i32(0.0))), Value((1245.0 + Jmod(j_32031, 5.0))), Value(std::floor(((num(s2_32023) - num(get(t_31890, NM(77), SITE(38643)))) / 9.0)))}; call(G.hash_226, undefined, t62894, uint32_t(3)); }))); (t62896 * num(({ const Value t62895[] = {up6_32034, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t62895, uint32_t(3)); }))); }));
(void)({ const Value t62897 = P14_32027; ({ const Value t62898[] = {f3734(p_32024, Value((f3745(p_32024) + o_32032)), Value(h4_32033), out10_31889)}; invoke(t62897, NM(2), SITE(38644), t62898, uint32_t(1)); }); });
(void)({ const Value t62899 = c2_32028; ({ const Value t62900[] = {({ const Value t62901[] = {roof4_31912, Value((({ double t62903 = ({ double t62902 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32034)), 1.5))); (t62902 + (0.16 * f3737(s2_32023, t_31890))); }); (t62903 + (1.15 * f3750(o_32032, h4_32033, s2_32023, t_31890, rowsOf2_31921))); }) * soot_32035))}; call(G.dim4_3265, undefined, t62901, uint32_t(2)); })}; invoke(t62899, NM(2), SITE(38645), t62900, uint32_t(1)); }); });
double f3_32036 = (j_32031 / N8_31913);
(void)({ const Value t62904 = w2_32029; ({ const Value t62905[] = {listed({Value(x_32030), ((f3_32036 < 0.5) ? ({ const Value t62906[] = {Value(2.75), Value(g2_32026), Value((f3_32036 * 2.0))}; call(G.mix3_223, undefined, t62906, uint32_t(3)); }) : add(({ const Value t62907[] = {Value(g2_32026), Value(2.75), Value(((f3_32036 * 2.0) - 1.0))}; call(G.mix3_223, undefined, t62907, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62904, NM(2), SITE(38646), t62905, uint32_t(1)); }); });
}
} }
if (truthy(was_32021)) {
{ double j_32037 = 0.0;
for (; (j_32037 < N8_31913); (j_32037 = (j_32037 + 1.0))) {
{
Value A3_32038 = was_32021;
(void)({ const Value t62909 = L3_31888; ({ Arr* t62910 = array(4); t62910->push(({ Value t62911 = get(A3_32038, NM(633), SITE(38647)); element(t62911, j_32037); })); t62910->push(({ Value t62912 = get(A3_32038, NM(128), SITE(38648)); element(t62912, j_32037); })); t62910->push(Value(18.0)); spread(t62910, ({ Value t62913 = get(A3_32038, NM(4), SITE(38649)); element(t62913, j_32037); })); const Value t62910r = invoke(t62909, NM(448), SITE(38650), t62910->a, uint32_t(t62910->n)); keep(t62910); t62910r; }); });
(void)({ const Value t62914 = L3_31888; ({ Arr* t62915 = array(4); t62915->push(element(P14_32027, j_32037)); t62915->push(element(c2_32028, j_32037)); t62915->push(Value(18.0)); spread(t62915, element(w2_32029, j_32037)); const Value t62915r = invoke(t62914, NM(448), SITE(38651), t62915->a, uint32_t(t62915->n)); keep(t62915); t62915r; }); });
(void)({ const Value t62916 = L3_31888; ({ Arr* t62917 = array(4); t62917->push(element(P14_32027, (j_32037 + 1.0))); t62917->push(element(c2_32028, (j_32037 + 1.0))); t62917->push(Value(18.0)); spread(t62917, element(w2_32029, (j_32037 + 1.0))); const Value t62917r = invoke(t62916, NM(448), SITE(38652), t62917->a, uint32_t(t62917->n)); keep(t62917); t62917r; }); });
(void)({ const Value t62918 = L3_31888; ({ Arr* t62919 = array(4); t62919->push(({ Value t62920 = get(A3_32038, NM(633), SITE(38653)); element(t62920, j_32037); })); t62919->push(({ Value t62921 = get(A3_32038, NM(128), SITE(38654)); element(t62921, j_32037); })); t62919->push(Value(18.0)); spread(t62919, ({ Value t62922 = get(A3_32038, NM(4), SITE(38655)); element(t62922, j_32037); })); const Value t62919r = invoke(t62918, NM(448), SITE(38656), t62919->a, uint32_t(t62919->n)); keep(t62919); t62919r; }); });
(void)({ const Value t62923 = L3_31888; ({ Arr* t62924 = array(4); t62924->push(element(P14_32027, (j_32037 + 1.0))); t62924->push(element(c2_32028, (j_32037 + 1.0))); t62924->push(Value(18.0)); spread(t62924, element(w2_32029, (j_32037 + 1.0))); const Value t62924r = invoke(t62923, NM(448), SITE(38657), t62924->a, uint32_t(t62924->n)); keep(t62924); t62924r; }); });
(void)({ const Value t62925 = L3_31888; ({ Arr* t62926 = array(4); t62926->push(({ Value t62927 = get(A3_32038, NM(633), SITE(38658)); element(t62927, (j_32037 + 1.0)); })); t62926->push(({ Value t62928 = get(A3_32038, NM(128), SITE(38659)); element(t62928, (j_32037 + 1.0)); })); t62926->push(Value(18.0)); spread(t62926, ({ Value t62929 = get(A3_32038, NM(4), SITE(38660)); element(t62929, (j_32037 + 1.0)); })); const Value t62926r = invoke(t62925, NM(448), SITE(38661), t62926->a, uint32_t(t62926->n)); keep(t62926); t62926r; }); });
}
} }
}
(void)(was_32021 = made(SHAPE(575), {P14_32027, c2_32028, w2_32029}));
}
}
}
if (truthy(get(K_31894, NM(65), SITE(38662)))) {
{ double n3_32039 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38663)))) / 4.0));
for (; less(({ Value t62931 = get(t_31890, NM(77), SITE(38664)); add(t62931, Value((n3_32039 * 4.0))); }), Value((b_31893 - 0.3)), 0); (n3_32039 = (n3_32039 + 1.0))) {
{
Value s2_32040 = ({ Value t62932 = get(t_31890, NM(77), SITE(38665)); add(t62932, Value((n3_32039 * 4.0))); }); double l_32041 = f3737(s2_32040, t_31890);
if (((n3_32039 < 1.0) || less(s2_32040, Value(a2_31892), 0))) {
continue;
}
(void)({ Value t62934 = add(s2_32040, Value(0.16)); f3749(s2_32040, t62934, 0.13, f3736(({ const Value t62933[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62933, uint32_t(2)); }), tint4_31899), Value(0.0), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
Value p_32042 = f3733(s2_32040, C5_31895, sc_31887, out10_31889);
{ double j_32043 = 0.0;
for (; (j_32043 < N8_31913); (j_32043 = (j_32043 + 1.0))) {
(void)({ const Value t62936 = L3_31888; ({ const Value t62937[] = {f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.13), out10_31889), f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.13), out10_31889), f3736(({ const Value t62938[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62938, uint32_t(2)); }), tint4_31899), Value(18.0)}; invoke(t62936, NM(1626), SITE(38666), t62937, uint32_t(6)); }); });
} }
for (Walk t62939(listed({Value((-1.0)), Value(1.0)})); t62939.next();) { Value e_32044 = t62939.now();
(void)({ Value t62942 = add(s2_32040, Value(0.16)); Value t62943 = f3736(({ const Value t62940[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62940, uint32_t(2)); }), tint4_31899); f3743(e_32044, s2_32040, t62942, Value(0.17), Value(2.75), 0.13, 0.13, t62943, f3736(({ const Value t62941[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62941, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
double U0_31923 = 0.165; double U1_31924 = (U0_31923 + (0.4 / ((M_PI * (f3746(f3733(Value(a2_31892), C5_31895, sc_31887, out10_31889)) + 2.95)) / 2.0)));
{ double n3_32045 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38667)))) / 6.0));
for (; less(({ Value t62945 = get(t_31890, NM(77), SITE(38668)); add(t62945, Value((n3_32045 * 6.0))); }), Value((b_31893 - 0.01)), 0); (n3_32045 = (n3_32045 + 1.0))) {
{
double s0_32046 = Jmax(a2_31892, num(({ Value t62946 = get(t_31890, NM(77), SITE(38669)); add(t62946, Value((n3_32045 * 6.0))); }))); double s1_32047 = Jmin(b_31893, num(add(({ Value t62947 = get(t_31890, NM(77), SITE(38670)); add(t62947, Value((n3_32045 * 6.0))); }), Value(6.0))));
if (((s1_32047 - s0_32046) < 0.05)) {
continue;
}
Value p_32048 = f3733(Value(s0_32046), C5_31895, sc_31887, out10_31889); Value q2_32049 = f3733(Value(s1_32047), C5_31895, sc_31887, out10_31889); double l0_32050 = f3737(Value(s0_32046), t_31890); double l1_32051 = f3737(Value(s1_32047), t_31890);
for (Walk t62948(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62948.next();) { Value f3_32054 = t62948.now();
{
for (Walk t62949(listed({listed({Value(U0_31923), Value(0.24), Value(U1_31924), Value(0.24), Value(0.5)}), listed({Value(U0_31923), Value(0.24), Value(U0_31923), Value(0.17), Value(0.74)}), listed({Value(U1_31924), Value(0.24), Value(U1_31924), Value(0.17), Value(0.4)})})); t62949.next();) { const Value t62950 = listOf(t62949.now()); Value u0_32055 = element(t62950, 0.0); Value d0_32056 = element(t62950, 1.0); Value u1_32057 = element(t62950, 2.0); Value d1_32058 = element(t62950, 3.0); Value k_32059 = element(t62950, 4.0);
{
Value c0_32060 = f3736(({ const Value t62951[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l0_32050))}; call(G.dim4_3265, undefined, t62951, uint32_t(2)); }), tint4_31899); Value c1_32061 = f3736(({ const Value t62952[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l1_32051))}; call(G.dim4_3265, undefined, t62952, uint32_t(2)); }), tint4_31899); Value A3_32062 = f3747(p_32048, ({ const Value t62953[] = {u0_32055}; call(f3_32054, undefined, t62953, uint32_t(1)); }), d0_32056, out10_31889); Value B12_32063 = f3747(q2_32049, ({ const Value t62954[] = {u0_32055}; call(f3_32054, undefined, t62954, uint32_t(1)); }), d0_32056, out10_31889); Value D9_32064 = f3747(q2_32049, ({ const Value t62955[] = {u1_32057}; call(f3_32054, undefined, t62955, uint32_t(1)); }), d1_32058, out10_31889); Value E2_32065 = f3747(p_32048, ({ const Value t62956[] = {u1_32057}; call(f3_32054, undefined, t62956, uint32_t(1)); }), d1_32058, out10_31889);
(void)({ const Value t62957 = L3_31888; ({ const Value t62958[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62957, NM(448), SITE(38671), t62958, uint32_t(3)); }); });
(void)({ const Value t62959 = L3_31888; ({ const Value t62960[] = {B12_32063, c1_32061, Value(18.0)}; invoke(t62959, NM(448), SITE(38672), t62960, uint32_t(3)); }); });
(void)({ const Value t62961 = L3_31888; ({ const Value t62962[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62961, NM(448), SITE(38673), t62962, uint32_t(3)); }); });
(void)({ const Value t62963 = L3_31888; ({ const Value t62964[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62963, NM(448), SITE(38674), t62964, uint32_t(3)); }); });
(void)({ const Value t62965 = L3_31888; ({ const Value t62966[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62965, NM(448), SITE(38675), t62966, uint32_t(3)); }); });
(void)({ const Value t62967 = L3_31888; ({ const Value t62968[] = {E2_32065, c0_32060, Value(18.0)}; invoke(t62967, NM(448), SITE(38676), t62968, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32066 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38677)))) / 3.0));
for (; less(({ Value t62970 = get(t_31890, NM(77), SITE(38678)); add(t62970, Value((n3_32066 * 3.0))); }), Value((b_31893 - 0.2)), 0); (n3_32066 = (n3_32066 + 1.0))) {
{
Value s2_32067 = ({ Value t62971 = get(t_31890, NM(77), SITE(38679)); add(t62971, Value((n3_32066 * 3.0))); });
if (((n3_32066 < 1.0) || less(s2_32067, Value(a2_31892), 0))) {
continue;
}
Value p_32068 = f3733(s2_32067, C5_31895, sc_31887, out10_31889); Value q2_32069 = f3733(add(s2_32067, Value(0.07)), C5_31895, sc_31887, out10_31889); Value c2_32070 = f3736(({ const Value t62972[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62972, uint32_t(2)); }), tint4_31899);
for (Walk t62973(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62973.next();) { Value f3_32073 = t62973.now();
{
for (Walk t62974(listed({Value((U0_31923 - 0.004)), Value((U1_31924 + 0.004))})); t62974.next();) { Value u_32074 = t62974.now();
(void)({ const Value t62975 = L3_31888; ({ const Value t62976[] = {f3747(p_32068, ({ const Value t62977[] = {u_32074}; call(f3_32073, undefined, t62977, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62978[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62978, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62979[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62979, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62980[] = {u_32074}; call(f3_32073, undefined, t62980, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62975, NM(1626), SITE(38680), t62976, uint32_t(6)); }); });
}
(void)({ const Value t62981 = L3_31888; ({ const Value t62982[] = {f3747(p_32068, ({ const Value t62983[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62983, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62984[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62984, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62985[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62985, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62986[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62986, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62981, NM(1626), SITE(38681), t62982, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32066, 4.0) == 0.0)) {
{
Value g_32075 = f3736(({ const Value t62987[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62987, uint32_t(2)); }), tint4_31899);
for (Walk t62988(rowsOf2_31921); t62988.next();) { Value r_32076 = t62988.now();
{
double e_32077 = (less(r_32076, Value(0.0), 0) ? 0.0 : 1.0); double u1_32078 = (std::acos(num(({ const Value t62989[] = {Value(({ double t62990 = (-num(r_32076)); (t62990 / f3746(p_32068)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t62989, uint32_t(3)); }))) / M_PI);
(void)({ Value t62991 = add(s2_32067, Value(0.8)); f3749(t62991, add(s2_32067, Value(0.87)), 0.06, g_32075, Value(0.0), (truthy(e_32077) ? u1_32078 : U1_31924), (truthy(e_32077) ? (1.0 - U1_31924) : u1_32078), 9.0, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
}
}
}
}
if ((Jmod(n3_32066, 16.0) == 7.0)) {
for (Walk t62992(listed({Value(function(w3755, "", 1, {}, 2)), Value(function(w3756, "", 1, {}, 2))})); t62992.next();) { Value f3_32081 = t62992.now();
{
Value z_32082 = f3733(add(s2_32067, Value(0.5)), C5_31895, sc_31887, out10_31889); Value c1_32083 = f3736(({ const Value t62993[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62993, uint32_t(2)); }), tint4_31899); double u0_32084 = 0.225; double u1_32085 = 0.25;
(void)({ const Value t62994 = L3_31888; ({ const Value t62995[] = {f3747(p_32068, ({ const Value t62996[] = {Value(u0_32084)}; call(f3_32081, undefined, t62996, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62997[] = {Value(u1_32085)}; call(f3_32081, undefined, t62997, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62998[] = {Value(u1_32085)}; call(f3_32081, undefined, t62998, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t62999[] = {Value(u0_32084)}; call(f3_32081, undefined, t62999, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63000[] = {c1_32083, Value(0.8)}; call(G.dim4_3265, undefined, t63000, uint32_t(2)); }), Value(18.0)}; invoke(t62994, NM(1626), SITE(38682), t62995, uint32_t(6)); }); });
(void)({ const Value t63001 = L3_31888; ({ const Value t63002[] = {f3747(p_32068, ({ const Value t63003[] = {Value(u0_32084)}; call(f3_32081, undefined, t63003, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t63004[] = {Value(u1_32085)}; call(f3_32081, undefined, t63004, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63005[] = {Value(u1_32085)}; call(f3_32081, undefined, t63005, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63006[] = {Value(u0_32084)}; call(f3_32081, undefined, t63006, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63007[] = {c1_32083, Value(0.45)}; call(G.dim4_3265, undefined, t63007, uint32_t(2)); }), Value(18.0)}; invoke(t63001, NM(1626), SITE(38683), t63002, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32086 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38684)))) / 7.0));
for (; less(({ Value t63009 = get(t_31890, NM(77), SITE(38685)); add(t63009, Value((n3_32086 * 7.0))); }), Value((b_31893 - 4.0)), 0); (n3_32086 = (n3_32086 + 1.0))) {
{
Value s2_32087 = ({ Value t63010 = get(t_31890, NM(77), SITE(38686)); add(t63010, Value((n3_32086 * 7.0))); }); Value h1_32088 = ({ const Value t63011[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38687)))) | i32(0.0))), Value(1247.0), Value(n3_32086)}; call(G.hash_226, undefined, t63011, uint32_t(3)); }); Value h22_32089 = ({ const Value t63012[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38688)))) | i32(0.0))), Value(1248.0), Value(n3_32086)}; call(G.hash_226, undefined, t63012, uint32_t(3)); }); Value h32_32090 = ({ const Value t63013[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38689)))) | i32(0.0))), Value(1249.0), Value(n3_32086)}; call(G.hash_226, undefined, t63013, uint32_t(3)); });
if ((((n3_32086 < 1.0) || less(s2_32087, Value(a2_31892), 0)) || less(h1_32088, Value(0.5), 1))) {
continue;
}
double u0_32091 = (0.06 + (0.8 * num(h22_32089))); bool lime_32092 = less(h32_32090, Value(0.35), 0); double l_32093 = (0.95 * f3737(s2_32087, t_31890)); Value c2_32094 = ({ const Value t63014[] = {roof4_31912, Value(((lime_32092 ? 1.26 : 0.78) * l_32093))}; call(G.dim4_3265, undefined, t63014, uint32_t(2)); });
if (less(h1_32088, Value(0.13), 0)) {
(void)({ Value t63017 = ({ Value t63015 = add(s2_32087, Value(1.2)); add(t63015, Value((2.0 * num(h32_32090)))); }); f3749(s2_32087, t63017, 0.015, ({ const Value t63016[] = {roof4_31912, Value((0.84 * l_32093))}; call(G.dim4_3265, undefined, t63016, uint32_t(2)); }), Value(0.0), u0_32091, Jmin(0.95, (u0_32091 + 0.12)), MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
} else {
{
double w0_32095 = (0.25 + (1.1 * num(h32_32090))); bool up6_32096 = (u0_32091 < 0.5);
{ double k_32097 = 0.0;
for (; (k_32097 < 5.0); (k_32097 = (k_32097 + 1.0))) {
{
double y02_32098 = (up6_32096 ? (u0_32091 - (0.034 * k_32097)) : (u0_32091 + (0.034 * k_32097))); double y12_32099 = (up6_32096 ? (y02_32098 - 0.034) : (y02_32098 + 0.034));
if (((y12_32099 < 0.003) || (y12_32099 > 0.997))) {
break;
}
Value q0_32101 = f3733(Value(({ Value t63019 = add(s2_32087, Value(0.8)); (num(t63019) - f3757(k_32097, 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value q1_32102 = f3733(({ Value t63020 = add(s2_32087, Value(0.8)); add(t63020, Value(f3757(k_32097, 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value z0_32103 = f3733(Value(({ Value t63021 = add(s2_32087, Value(0.8)); (num(t63021) - f3757((k_32097 + 1.0), 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value z1_32104 = f3733(({ Value t63022 = add(s2_32087, Value(0.8)); add(t63022, Value(f3757((k_32097 + 1.0), 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value ca_32105 = ({ const Value t63023[] = {c2_32094, ({ const Value t63024[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63024, uint32_t(2)); }), Value((k_32097 / 5.0))}; call(G.mixc7_3266, undefined, t63023, uint32_t(3)); }); Value cb_32106 = ({ const Value t63025[] = {c2_32094, ({ const Value t63026[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63026, uint32_t(2)); }), Value(((k_32097 + 1.0) / 5.0))}; call(G.mixc7_3266, undefined, t63025, uint32_t(3)); }); Value A3_32107 = f3747(q0_32101, Value(y02_32098), Value(0.015), out10_31889); Value B12_32108 = f3747(q1_32102, Value(y02_32098), Value(0.015), out10_31889); Value D9_32109 = f3747(z1_32104, Value(y12_32099), Value(0.015), out10_31889); Value E2_32110 = f3747(z0_32103, Value(y12_32099), Value(0.015), out10_31889);
(void)({ const Value t63027 = L3_31888; ({ const Value t63028[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63027, NM(448), SITE(38690), t63028, uint32_t(3)); }); });
(void)({ const Value t63029 = L3_31888; ({ const Value t63030[] = {B12_32108, ca_32105, Value(18.0)}; invoke(t63029, NM(448), SITE(38691), t63030, uint32_t(3)); }); });
(void)({ const Value t63031 = L3_31888; ({ const Value t63032[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63031, NM(448), SITE(38692), t63032, uint32_t(3)); }); });
(void)({ const Value t63033 = L3_31888; ({ const Value t63034[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63033, NM(448), SITE(38693), t63034, uint32_t(3)); }); });
(void)({ const Value t63035 = L3_31888; ({ const Value t63036[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63035, NM(448), SITE(38694), t63036, uint32_t(3)); }); });
(void)({ const Value t63037 = L3_31888; ({ const Value t63038[] = {E2_32110, cb_32106, Value(18.0)}; invoke(t63037, NM(448), SITE(38695), t63038, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32113 = std::ceil(({ double t63040 = (a2_31892 - num(get(t_31890, NM(77), SITE(38696)))); (t63040 / num(get(K_31894, NM(293), SITE(38697)))); }));
for (; less(({ Value t63042 = get(t_31890, NM(77), SITE(38698)); add(t63042, Value(({ double t63041 = n3_32113; (t63041 * num(get(K_31894, NM(293), SITE(38699)))); }))); }), Value((b_31893 - 0.2)), 0); (n3_32113 = (n3_32113 + 1.0))) {
{
Value s2_32114 = ({ Value t63044 = get(t_31890, NM(77), SITE(38700)); add(t63044, Value(({ double t63043 = n3_32113; (t63043 * num(get(K_31894, NM(293), SITE(38701)))); }))); });
if (((n3_32113 < 1.0) || less(s2_32114, Value(a2_31892), 0))) {
continue;
}
Value c2_32115 = f3736(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31899);
(void)f3749(s2_32114, add(s2_32114, Value(0.11)), 0.03, c2_32115, c2_32115, MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889);
(void)({ Value t63047 = add(s2_32114, Value(0.11)); Value t63048 = add(s2_32114, Value(0.17)); Value t63049 = ({ const Value t63045[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63045, uint32_t(2)); }); f3749(t63047, t63048, 0.03, t63049, ({ const Value t63046[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63046, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
for (Walk t63050(listed({Value((-1.0)), Value(1.0)})); t63050.next();) { Value e_32116 = t63050.now();
{
if (truthy(({ const Value t63051 = holes2_31905; ({ const Value t63052[] = {Value(function(w3758, "", 1, {e_32116, s2_32114}, 2))}; invoke(t63051, NM(55), SITE(38702), t63052, uint32_t(1)); }); }))) {
continue;
}
(void)f3743(e_32116, s2_32114, add(s2_32114, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32115, c2_32115, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
Value r_32117 = ({ const Value t63053[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38703)))) | i32(0.0))), add(Value(1243.0), e_32116), Value(n3_32113)}; call(G.hash_226, undefined, t63053, uint32_t(3)); });
if ((less(r_32117, Value(0.34), 0) && less(add(s2_32114, Value(1.3)), Value(b_31893), 0))) {
{
Value f3_32119 = ({ const Value t63054[] = {coat3_31910, Value(0.56)}; call(G.dim4_3265, undefined, t63054, uint32_t(2)); }); double wd_32120 = (0.3 + (1.7 * num(r_32117)));
(void)({ Value t63056 = add(s2_32114, Value(0.11)); Value t63057 = add(add(s2_32114, Value(0.11)), Value((wd_32120 * 0.5))); double t63058 = (1.1 + (2.0 * num(r_32117))); double t63059 = (G.PANEL3_3270 - 0.05); f3743(e_32116, t63056, t63057, Value(t63058), Value(t63059), 0.02, 0.02, f3_32119, ({ const Value t63055[] = {coat3_31910, Value(0.8)}; call(G.dim4_3265, undefined, t63055, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (((less(r_32117, Value(0.86), 1) && !truthy(get(K_31894, NM(65), SITE(38704)))) && less(add(s2_32114, Value(4.0)), Value(b_31893), 0))) {
{
Value c1_32121 = ({ const Value t63060[] = {coat3_31910, Value((1.07 * f3737(add(s2_32114, Value(2.0)), t_31890)))}; call(G.dim4_3265, undefined, t63060, uint32_t(2)); });
(void)({ Value t63061 = add(s2_32114, Value(1.0)); f3743(e_32116, t63061, add(s2_32114, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32121, c1_32121, 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
}
}
} }
if (truthy(get(K_31894, NM(1652), SITE(38705)))) {
{ double n3_32122 = std::ceil(({ double t63063 = (a2_31892 - num(get(t_31890, NM(77), SITE(38706)))); (t63063 / num(get(K_31894, NM(1652), SITE(38707)))); }));
for (; less(({ Value t63065 = get(t_31890, NM(77), SITE(38708)); add(t63065, Value(({ double t63064 = n3_32122; (t63064 * num(get(K_31894, NM(1652), SITE(38709)))); }))); }), Value((b_31893 - 0.1)), 0); (n3_32122 = (n3_32122 + 1.0))) {
{
Value s2_32123 = ({ Value t63067 = get(t_31890, NM(77), SITE(38710)); add(t63067, Value(({ double t63066 = n3_32122; (t63066 * num(get(K_31894, NM(1652), SITE(38711)))); }))); });
for (Walk t63068(listed({Value((-1.0)), Value(1.0)})); t63068.next();) { Value e_32124 = t63068.now();
if (!truthy(({ const Value t63069 = holes2_31905; ({ const Value t63070[] = {Value(function(w3759, "", 1, {e_32124, s2_32123}, 2))}; invoke(t63069, NM(55), SITE(38712), t63070, uint32_t(1)); }); }))) {
{
Value c2_32126 = ({ const Value t63071[] = {coat3_31910, Value((0.74 * f3737(s2_32123, t_31890)))}; call(G.dim4_3265, undefined, t63071, uint32_t(2)); });
(void)({ Value t63072 = add(s2_32123, Value(0.06)); double t63073 = (G.FOOT_3271 + 0.16); f3743(e_32124, s2_32123, t63072, Value(t63073), Value((G.PANEL3_3270 - 0.04)), 0.02, 0.02, c2_32126, c2_32126, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}
if (truthy(({ const Value t63076 = get(K_31894, NM(30), SITE(38713)); !truthy(t63076) ? t63076 : Value(less(get(({ const Value t63074 = w_31891; ({ const Value t63075[] = {Value(a2_31892)}; invoke(t63074, NM(116), SITE(38714), t63075, uint32_t(1)); }); }), NM(505), SITE(38715)), Value(0.5), 1)); }))) {
{ double n3_32127 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38716)))) / 6.0));
for (; ; (n3_32127 = (n3_32127 + 1.0))) {
{
Value s2_32128 = ({ Value t63078 = get(t_31890, NM(77), SITE(38717)); add(t63078, Value((n3_32127 * 6.0))); });
if (less(s2_32128, Value((b_31893 - 0.1)), 3)) {
break;
}
double s1_32129 = Jmin(b_31893, num(add(s2_32128, Value(5.94)))); Value p_32130 = f3733(s2_32128, C5_31895, sc_31887, out10_31889); Value q2_32131 = f3733(Value(s1_32129), C5_31895, sc_31887, out10_31889); double k0_32133 = f3737(s2_32128, t_31890); double k1_32134 = f3737(Value(s1_32129), t_31890);
for (Walk t63079(listed({Value((-1.0)), Value(1.0)})); t63079.next();) { Value e_32137 = t63079.now();
for (Walk t63080(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63080.next();) { const Value t63081 = listOf(t63080.now()); Value o0_32138 = element(t63081, 0.0); Value h0_32139 = element(t63081, 1.0); Value o1_32140 = element(t63081, 2.0); Value h1_32141 = element(t63081, 3.0); Value c2_32142 = element(t63081, 4.0);
{
Value A3_32143 = f3734(p_32130, Value(({ double t63082 = f3760(p_32130, w_31891); (t63082 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value B12_32144 = f3734(q2_32131, Value(({ double t63083 = f3760(q2_32131, w_31891); (t63083 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value D9_32145 = f3734(q2_32131, Value(({ double t63084 = f3760(q2_32131, w_31891); (t63084 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value E2_32146 = f3734(p_32130, Value(({ double t63085 = f3760(p_32130, w_31891); (t63085 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value c0_32147 = f3736(({ const Value t63086[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k0_32133) * 0.62))}; call(G.dim4_3265, undefined, t63086, uint32_t(2)); }), tint4_31899); Value c1_32148 = f3736(({ const Value t63087[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k1_32134) * 0.62))}; call(G.dim4_3265, undefined, t63087, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63088 = L3_31888; ({ const Value t63089[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63088, NM(448), SITE(38718), t63089, uint32_t(3)); }); });
(void)({ const Value t63090 = L3_31888; ({ const Value t63091[] = {B12_32144, c1_32148, Value(18.0)}; invoke(t63090, NM(448), SITE(38719), t63091, uint32_t(3)); }); });
(void)({ const Value t63092 = L3_31888; ({ const Value t63093[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63092, NM(448), SITE(38720), t63093, uint32_t(3)); }); });
(void)({ const Value t63094 = L3_31888; ({ const Value t63095[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63094, NM(448), SITE(38721), t63095, uint32_t(3)); }); });
(void)({ const Value t63096 = L3_31888; ({ const Value t63097[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63096, NM(448), SITE(38722), t63097, uint32_t(3)); }); });
(void)({ const Value t63098 = L3_31888; ({ const Value t63099[] = {E2_32146, c0_32147, Value(18.0)}; invoke(t63098, NM(448), SITE(38723), t63099, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63100 = L3_31888; ({ const Value t63101[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.1)), Value(0.84), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) - 0.1)), Value(0.84), out10_31889), f3736(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31899), Value(18.0)}; invoke(t63100, NM(1626), SITE(38724), t63101, uint32_t(6)); }); });
for (Walk t63102(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63102.next();) { const Value t63103 = listOf(t63102.now()); Value h0_32149 = element(t63103, 0.0); Value h1_32150 = element(t63103, 1.0); Value k_32151 = element(t63103, 2.0);
(void)({ const Value t63104 = L3_31888; ({ const Value t63105[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - num(k_32151))), h0_32149, out10_31889), f3734(p_32130, add(Value(f3760(p_32130, w_31891)), k_32151), h0_32149, out10_31889), f3734(p_32130, ({ double t63106 = f3760(p_32130, w_31891); add(Value(t63106), (truthy(h0_32149) ? k_32151 : Value(0.16))); }), h1_32150, out10_31889), f3734(p_32130, Value(({ double t63107 = f3760(p_32130, w_31891); (t63107 - num((truthy(h0_32149) ? k_32151 : Value(0.16)))); })), h1_32150, out10_31889), f3736(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31899), Value(18.0)}; invoke(t63104, NM(1626), SITE(38725), t63105, uint32_t(6)); }); });
}
if ((Jmod(n3_32127, 4.0) == 0.0)) {
(void)({ const Value t63108 = L3_31888; ({ const Value t63109[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.98), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.98), out10_31889), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63108, NM(1626), SITE(38726), t63109, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31926 = (truthy(get(K_31894, NM(30), SITE(38727))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32153 = std::ceil(({ double t63111 = (a2_31892 - num(get(t_31890, NM(77), SITE(38728)))); (t63111 / G.LAMPS2_299); }));
for (; less(({ Value t63113 = get(t_31890, NM(77), SITE(38729)); add(t63113, Value(({ double t63112 = n3_32153; (t63112 * G.LAMPS2_299); }))); }), Value((b_31893 - 1.7)), 0); (n3_32153 = (n3_32153 + 1.0))) {
{
Value s2_32154 = ({ Value t63115 = get(t_31890, NM(77), SITE(38730)); add(t63115, Value(({ double t63114 = n3_32153; (t63114 * G.LAMPS2_299); }))); });
if (less(s2_32154, add(get(t_31890, NM(77), SITE(38731)), Value(2.0)), 0)) {
continue;
}
Value p_32155 = f3733(s2_32154, C5_31895, sc_31887, out10_31889); Value q2_32156 = f3733(add(s2_32154, Value(1.7)), C5_31895, sc_31887, out10_31889); Value g_32157 = ({ const Value t63116[] = {get(K_31894, NM(271), SITE(38732)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3266, undefined, t63116, uint32_t(3)); });
for (Walk t63117(rows3_31926); t63117.next();) { Value r_32158 = t63117.now();
{
Value o_32159 = add(Value(f3761(p_32155)), r_32158); Value o1_32160 = add(Value(f3761(q2_32156)), r_32158);
(void)({ const Value t63118 = L3_31888; ({ const Value t63119[] = {({ double t63120 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63120), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63121 = add(o_32159, Value(0.24)); f3734(p_32155, t63121, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63122 = add(o1_32160, Value(0.24)); f3734(q2_32156, t63122, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ double t63123 = (num(o1_32160) - 0.24); f3734(q2_32156, Value(t63123), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), g_32157, Value(2.0)}; invoke(t63118, NM(1626), SITE(38733), t63119, uint32_t(6)); }); });
(void)({ const Value t63124 = L3_31888; ({ const Value t63125[] = {({ double t63126 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63126), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63127 = add(o_32159, Value(0.24)); f3734(p_32155, t63127, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63128 = add(o_32159, Value(0.24)); f3734(p_32155, t63128, Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ double t63129 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63129), Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ const Value t63130[] = {g_32157, Value(0.6)}; call(G.dim4_3265, undefined, t63130, uint32_t(2)); }), Value(2.0)}; invoke(t63124, NM(1626), SITE(38734), t63125, uint32_t(6)); }); });
(void)({ const Value t63131 = get(out10_31889, NM(258), SITE(38735)); ({ const Value t63132[] = {made(SHAPE(576), {f3734(p_32155, o_32159, Value((G.ROOF5_3269 - 0.1)), out10_31889), Value(2.6), ({ const Value t63133 = get(K_31894, NM(271), SITE(38736)); ({ const Value t63134[] = {Value(function(w3762, "", 1, {}, 2))}; invoke(t63133, NM(16), SITE(38737), t63134, uint32_t(1)); }); }), Value((truthy(get(K_31894, NM(30), SITE(38738))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63131, NM(2), SITE(38739), t63132, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31894, NM(1453), SITE(38740)))) {
{ double n3_32162 = std::ceil(({ double t63136 = (a2_31892 - num(get(t_31890, NM(77), SITE(38741)))); (t63136 / num(get(K_31894, NM(1453), SITE(38742)))); }));
for (; less(({ Value t63138 = get(t_31890, NM(77), SITE(38743)); add(t63138, Value(({ double t63137 = n3_32162; (t63137 * num(get(K_31894, NM(1453), SITE(38744)))); }))); }), Value((b_31893 - 0.3)), 0); (n3_32162 = (n3_32162 + 1.0))) {
{
Value s2_32163 = ({ Value t63140 = get(t_31890, NM(77), SITE(38745)); add(t63140, Value(({ double t63139 = n3_32162; (t63139 * num(get(K_31894, NM(1453), SITE(38746)))); }))); });
if ((n3_32162 < 1.0)) {
continue;
}
for (Walk t63141(listed({Value((-1.0)), Value(1.0)})); t63141.next();) { Value e_32164 = t63141.now();
{
Value p_32165 = f3733(s2_32163, C5_31895, sc_31887, out10_31889);
(void)({ Value t63142 = add(s2_32163, Value(0.22)); double t63143 = (G.KERB3_3272 - 0.02); double t63144 = (G.KERB3_3272 - 0.02); Value t63145 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3743(e_32164, s2_32163, t63142, Value(0.2), Value(0.32), t63143, t63144, t63145, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
double o_32166 = ({ Value t63146 = f3735(p_32165, e_32164); (num(t63146) - (num(e_32164) * (G.KERB3_3272 - 0.01))); });
(void)({ const Value t63147 = L3_31888; ({ const Value t63148[] = {f3734(p_32165, Value((o_32166 - 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.33), out10_31889), f3734(p_32165, Value((o_32166 - 0.07)), Value(0.33), out10_31889), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63147, NM(1626), SITE(38747), t63148, uint32_t(6)); }); });
(void)({ const Value t63149 = get(out10_31889, NM(258), SITE(38748)); ({ const Value t63150[] = {made(SHAPE(576), {f3734(p_32165, Value(o_32166), Value(0.27), out10_31889), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63149, NM(2), SITE(38749), t63150, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31894, NM(573), SITE(38750)))) {
{ double n3_32170 = std::ceil((({ double t63152 = (a2_31892 - num(get(t_31890, NM(77), SITE(38751)))); (t63152 / num(get(K_31894, NM(573), SITE(38752)))); }) - 0.5));
for (; less(({ Value t63154 = get(t_31890, NM(77), SITE(38753)); add(t63154, Value(({ double t63153 = (n3_32170 + 0.5); (t63153 * num(get(K_31894, NM(573), SITE(38754)))); }))); }), Value((b_31893 - 0.8)), 0); (n3_32170 = (n3_32170 + 1.0))) {
{
Value s2_32171 = ({ Value t63156 = get(t_31890, NM(77), SITE(38755)); add(t63156, Value(({ double t63155 = (n3_32170 + 0.5); (t63155 * num(get(K_31894, NM(573), SITE(38756)))); }))); });
if (less(s2_32171, Value(a2_31892), 0)) {
continue;
}
for (Walk t63157(listed({Value((-1.0)), Value(1.0)})); t63157.next();) { Value e_32172 = t63157.now();
if (f3763(e_32172, s2_32171, list5_31904)) {
{
(void)({ double t63160 = (num(s2_32171) - 0.34); Value t63161 = add(s2_32171, Value(0.34)); Value t63162 = ({ const Value t63158[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63158, uint32_t(2)); }); f3743(e_32172, Value(t63160), t63161, Value(1.02), Value(1.36), 0.04, 0.04, t63162, ({ const Value t63159[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63159, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63165 = (num(s2_32171) - 0.24); Value t63166 = add(s2_32171, Value(0.02)); Value t63167 = ({ const Value t63163[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63163, uint32_t(2)); }); f3743(e_32172, Value(t63165), t63166, Value(1.1), Value(1.28), 0.05, 0.05, t63167, ({ const Value t63164[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63164, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63170 = add(s2_32171, Value(0.1)); Value t63171 = add(s2_32171, Value(0.26)); Value t63172 = ({ const Value t63168[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63168, uint32_t(2)); }); f3743(e_32172, t63170, t63171, Value(1.16), Value(1.22), 0.05, 0.05, t63172, ({ const Value t63169[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63169, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}

for (Walk t63173(list5_31904); t63173.next();) { Value q2_32205 = t63173.now();
{
if ((((less(get(q2_32205, NM(83), SITE(38757)), Value(a2_31892), 0) || less(get(q2_32205, NM(83), SITE(38758)), Value(b_31893), 3)) || ({ double t63174 = (num(get(q2_32205, NM(83), SITE(38759))) - 2.0); less(Value(t63174), get(t_31890, NM(77), SITE(38760)), 0); })) || ({ Value t63175 = add(get(q2_32205, NM(83), SITE(38761)), Value(2.0)); less(t63175, get(t_31890, NM(75), SITE(38762)), 1); }))) {
continue;
}
Value e_32206 = get(q2_32205, NM(84), SITE(38763)); Value N9_32207 = ({ const Value t63176[] = {q2_32205}; call(G.niche_300, undefined, t63176, uint32_t(1)); }); Value p_32208 = f3733(get(q2_32205, NM(83), SITE(38764)), C5_31895, sc_31887, out10_31889);
if (truthy(N9_32207)) {
{
double x02_32209 = ({ Value t63177 = get(q2_32205, NM(83), SITE(38765)); (num(t63177) - num(get(N9_32207, NM(345), SITE(38766)))); }); Value x12_32210 = ({ Value t63178 = get(q2_32205, NM(83), SITE(38767)); add(t63178, get(N9_32207, NM(345), SITE(38768))); }); double D9_32211 = (-num(get(N9_32207, NM(127), SITE(38769)))); bool green4_32212 = equal(get(q2_32205, NM(85), SITE(38770)), TX(49)); Value back5_32213 = (green4_32212 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32214 = ({ const Value t63179[] = {back5_32213, Value(0.7)}; call(G.dim4_3265, undefined, t63179, uint32_t(2)); }); Value p0_32215 = f3733(Value(x02_32209), C5_31895, sc_31887, out10_31889); Value p1_32216 = f3733(x12_32210, C5_31895, sc_31887, out10_31889);
(void)f3743(e_32206, Value(x02_32209), x12_32210, Value(0.0), get(N9_32207, NM(428), SITE(38771)), D9_32211, D9_32211, back5_32213, back5_32213, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63182 = get(N9_32207, NM(428), SITE(38772)); Value t63183 = get(N9_32207, NM(428), SITE(38773)); Value t63184 = ({ const Value t63180[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63180, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, t63182, t63183, D9_32211, 0.0, t63184, ({ const Value t63181[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63181, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63187 = ({ const Value t63185[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63185, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, Value(0.17), Value(0.17), 0.0, D9_32211, t63187, ({ const Value t63186[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63186, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63188(listed({listed({p0_32215, Value(0.62)}), listed({p1_32216, Value(0.84)})})); t63188.next();) { const Value t63189 = listOf(t63188.now()); Value f3_32218 = element(t63189, 0.0); Value k_32219 = element(t63189, 1.0);
(void)({ const Value t63190 = L3_31888; ({ const Value t63191[] = {f3734(f3_32218, f3735(f3_32218, e_32206), Value(0.0), out10_31889), f3734(f3_32218, ({ Value t63192 = f3735(f3_32218, e_32206); add(t63192, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38774)))))); }), Value(0.0), out10_31889), ({ Value t63194 = ({ Value t63193 = f3735(f3_32218, e_32206); add(t63193, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38775)))))); }); f3734(f3_32218, t63194, get(N9_32207, NM(428), SITE(38776)), out10_31889); }), ({ Value t63195 = f3735(f3_32218, e_32206); f3734(f3_32218, t63195, get(N9_32207, NM(428), SITE(38777)), out10_31889); }), ({ const Value t63196[] = {side__32214, Value((num(k_32219) / 0.7))}; call(G.dim4_3265, undefined, t63196, uint32_t(2)); }), Value(2.0)}; invoke(t63190, NM(1626), SITE(38778), t63191, uint32_t(6)); }); });
}
Value rim4_32217 = (green4_32212 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3743(e_32206, Value((x02_32209 - 0.1)), Value(x02_32209), Value(0.17), add(get(N9_32207, NM(428), SITE(38779)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63197 = add(x12_32210, Value(0.1)); f3743(e_32206, x12_32210, t63197, Value(0.17), add(get(N9_32207, NM(428), SITE(38780)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63198 = add(x12_32210, Value(0.1)); Value t63199 = get(N9_32207, NM(428), SITE(38781)); f3743(e_32206, Value((x02_32209 - 0.1)), t63198, t63199, add(get(N9_32207, NM(428), SITE(38782)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (green4_32212) {
{
(void)({ double t63200 = (num(get(q2_32205, NM(83), SITE(38783))) - 0.62); Value t63201 = add(get(q2_32205, NM(83), SITE(38784)), Value(0.62)); Value t63202 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3743(e_32206, Value(t63200), t63201, Value(0.17), Value(2.2), (D9_32211 + 0.04), (D9_32211 + 0.04), t63202, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63203 = (num(get(q2_32205, NM(83), SITE(38785))) - 0.52); Value t63204 = add(get(q2_32205, NM(83), SITE(38786)), Value(0.52)); Value t63205 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3743(e_32206, Value(t63203), t63204, Value(0.2), Value(2.1), (D9_32211 + 0.06), (D9_32211 + 0.06), t63205, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63206 = (num(get(q2_32205, NM(83), SITE(38787))) - 0.4); Value t63207 = add(get(q2_32205, NM(83), SITE(38788)), Value(0.4)); Value t63208 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3743(e_32206, Value(t63206), t63207, Value(1.02), Value(1.1), (D9_32211 + 0.1), (D9_32211 + 0.1), t63208, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
{
(void)({ double t63209 = (num(get(q2_32205, NM(83), SITE(38789))) - 0.95); double t63210 = (num(get(q2_32205, NM(83), SITE(38790))) - 0.05); Value t63211 = get(K_31894, NM(1451), SITE(38791)); f3743(e_32206, Value(t63209), Value(t63210), Value(0.9), Value(1.95), (D9_32211 + 0.16), (D9_32211 + 0.16), t63211, get(K_31894, NM(1451), SITE(38792)), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63212 = (num(get(q2_32205, NM(83), SITE(38793))) - 0.72); double t63213 = (num(get(q2_32205, NM(83), SITE(38794))) - 0.28); Value t63214 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3743(e_32206, Value(t63212), Value(t63213), Value(1.25), Value(1.72), (D9_32211 + 0.18), (D9_32211 + 0.18), t63214, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63215(listed({Value(0.35), Value(0.75)})); t63215.next();) { Value o_32220 = t63215.now();
(void)({ double t63216 = (num(add(get(q2_32205, NM(83), SITE(38795)), o_32220)) - 0.1); Value t63217 = add(add(get(q2_32205, NM(83), SITE(38796)), o_32220), Value(0.1)); Value t63218 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3743(e_32206, Value(t63216), t63217, Value(0.55), Value(1.2), (D9_32211 + 0.16), (D9_32211 + 0.16), t63218, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
(void)({ Value t63219 = (green4_32212 ? get(K_31894, NM(379), SITE(38797)) : get(K_31894, NM(1452), SITE(38798))); Value t63220 = (green4_32212 ? G.GREEN4_3267 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3765(q2_32205, 2.66, (green4_32212 ? 0.62 : 0.5), t63219, t63220, G.WHITE25_3268, L3_31888, C5_31895, sc_31887, out10_31889); });
(void)({ const Value t63221 = get(out10_31889, NM(258), SITE(38799)); ({ const Value t63222[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63223 = f3735(p_32208, e_32206); (num(t63223) - (num(e_32206) * 0.35)); })), Value(2.5), out10_31889), Value((green4_32212 ? 2.4 : 1.9)), (green4_32212 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63221, NM(2), SITE(38800), t63222, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63224 = (num(get(q2_32205, NM(83), SITE(38801))) - 0.5); Value t63225 = add(get(q2_32205, NM(83), SITE(38802)), Value(0.5)); Value t63226 = f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899); f3743(e_32206, Value(t63224), t63225, Value(0.75), Value(1.75), 0.14, 0.14, t63226, f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63227 = (num(get(q2_32205, NM(83), SITE(38803))) - 0.4); Value t63228 = add(get(q2_32205, NM(83), SITE(38804)), Value(0.4)); Value t63229 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3743(e_32206, Value(t63227), t63228, Value(1.22), Value(1.32), 0.16, 0.16, t63229, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63230(listed({f3733(Value((num(get(q2_32205, NM(83), SITE(38805))) - 0.5)), C5_31895, sc_31887, out10_31889), f3733(add(get(q2_32205, NM(83), SITE(38806)), Value(0.5)), C5_31895, sc_31887, out10_31889)})); t63230.next();) { Value f3_32221 = t63230.now();
(void)({ const Value t63231 = L3_31888; ({ const Value t63232[] = {f3734(f3_32221, f3735(f3_32221, e_32206), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63233 = f3735(f3_32221, e_32206); (num(t63233) - (num(e_32206) * 0.14)); })), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63234 = f3735(f3_32221, e_32206); (num(t63234) - (num(e_32206) * 0.14)); })), Value(1.75), out10_31889), f3734(f3_32221, f3735(f3_32221, e_32206), Value(1.75), out10_31889), f3736(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31899), Value(18.0)}; invoke(t63231, NM(1626), SITE(38807), t63232, uint32_t(6)); }); });
}
if (truthy(get(K_31894, NM(257), SITE(38808)))) {
{
(void)({ double t63235 = (num(get(q2_32205, NM(83), SITE(38809))) - 0.09); Value t63236 = add(get(q2_32205, NM(83), SITE(38810)), Value(0.09)); Value t63237 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3743(e_32206, Value(t63235), t63236, Value(1.86), Value(2.04), 0.2, 0.2, t63237, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
Value f3_32222 = f3733(Value((num(get(q2_32205, NM(83), SITE(38811))) - 0.1)), C5_31895, sc_31887, out10_31889); double o_32223 = ({ Value t63238 = f3735(f3_32222, e_32206); (num(t63238) - (num(e_32206) * 0.12)); });
(void)({ const Value t63239 = L3_31888; ({ const Value t63240[] = {f3734(f3_32222, Value((o_32223 - 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(2.04), out10_31889), f3734(f3_32222, Value((o_32223 - 0.09)), Value(2.04), out10_31889), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63239, NM(1626), SITE(38812), t63240, uint32_t(6)); }); });
(void)({ const Value t63241 = get(out10_31889, NM(258), SITE(38813)); ({ const Value t63242[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63243 = f3735(p_32208, e_32206); (num(t63243) - (num(e_32206) * 0.22)); })), Value(1.95), out10_31889), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63241, NM(2), SITE(38814), t63242, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31894, NM(1454), SITE(38815)))) {
{ double n3_32224 = std::ceil((({ double t63245 = (a2_31892 - num(get(t_31890, NM(77), SITE(38816)))); (t63245 / num(get(K_31894, NM(1454), SITE(38817)))); }) - 0.5));
for (; less(add(({ Value t63247 = get(t_31890, NM(77), SITE(38818)); add(t63247, Value(({ double t63246 = (n3_32224 + 0.5); (t63246 * num(get(K_31894, NM(1454), SITE(38819)))); }))); }), Value(4.0)), Value(b_31893), 0); (n3_32224 = (n3_32224 + 1.0))) {
{
Value s2_32225 = ({ Value t63249 = get(t_31890, NM(77), SITE(38820)); add(t63249, Value(({ double t63248 = (n3_32224 + 0.5); (t63248 * num(get(K_31894, NM(1454), SITE(38821)))); }))); });
if ((less(s2_32225, Value(a2_31892), 0) || ({ Value t63250 = add(s2_32225, Value(40.0)); less(t63250, get(t_31890, NM(75), SITE(38822)), 1); }))) {
continue;
}
Value p_32226 = f3733(s2_32225, C5_31895, sc_31887, out10_31889); Value q2_32227 = f3733(add(s2_32225, Value(3.8)), C5_31895, sc_31887, out10_31889); double y_32228 = 4.88; double R3_32229 = 0.44; double E2_32230 = 14.0;
for (Walk t63251((truthy(get(K_31894, NM(30), SITE(38823))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63251.next();) { Value r_32236 = t63251.now();
{
Value o_32237 = add(Value(f3761(p_32226)), r_32236); Value o1_32238 = add(Value(f3761(q2_32227)), r_32236);
{ double i_32239 = 0.0;
for (; (i_32239 < E2_32230); (i_32239 = (i_32239 + 1.0))) {
{
double up6_32240 = (0.5 + (0.5 * (-std::sin(((((i_32239 + 0.5) / E2_32230) * 2.0) * M_PI))))); Value c2_32241 = f3736(({ const Value t63253[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32240)))}; call(G.dim4_3265, undefined, t63253, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63254 = L3_31888; ({ const Value t63255[] = {f3768(p_32226, o_32237, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(p_32226, o_32237, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), c2_32241, Value(18.0)}; invoke(t63254, NM(1626), SITE(38824), t63255, uint32_t(6)); }); });
for (Walk t63256(listed({listed({p_32226, o_32237}), listed({q2_32227, o1_32238})})); t63256.next();) { const Value t63257 = listOf(t63256.now()); Value f3_32242 = element(t63257, 0.0); Value x_32243 = element(t63257, 1.0);
{
(void)({ const Value t63258 = L3_31888; ({ const Value t63259[] = {f3768(f3_32242, x_32243, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3736(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31899), Value(18.0)}; invoke(t63258, NM(1626), SITE(38825), t63259, uint32_t(6)); }); });
(void)({ const Value t63260 = L3_31888; ({ const Value t63261[] = {f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63260, NM(1626), SITE(38826), t63261, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// wx 101982
double f3742(Value s2_31947, Value t_31890, Value K_31894) { 
return ({ double t63278 = Jmod((num(s2_31947) - num(get(t_31890, NM(77), SITE(38842)))), 3600.0); (t63278 + (truthy(get(K_31894, NM(65), SITE(38843))) ? 10000.0 : 1.0)); });
}
// away3 102438
bool f3799(double X_32449, Value gone2_32447, double G16_32428) { 
return (std::fabs((X_32449 - num(gone2_32447))) < (G16_32428 * 1.2));
}
// sheetOf 102734
Value f3818(Value tone3_32604, Value key7_32605, double w_32606, Value set7_32607) { Globals& G = *now_; if (missing(w_32606)) w_32606 = 32.0; if (missing(set7_32607)) set7_32607 = null; 
(void)(key7_32605 = ({ Value t63764 = key7_32605; add(t63764, ({ const Value t63763 = set7_32607; truthy(t63763) ? t63763 : TX(2); })); }));
Value s2_32608 = ({ const Value t63765 = G.kept7_3305; ({ const Value t63766[] = {key7_32605}; invoke(t63765, NM(176), SITE(39119), t63766, uint32_t(1)); }); });
if (!truthy(s2_32608)) {
{
if (less(get(G.kept7_3305, NM(177), SITE(39120)), Value(3.0), 1)) {
(void)({ const Value t63767 = G.kept7_3305; ({ const Value t63768[] = {get(({ const Value t63770 = ({ const Value t63769 = G.kept7_3305; invoke(t63769, NM(442), SITE(39121), nullptr, uint32_t(0)); }); invoke(t63770, NM(494), SITE(39122), nullptr, uint32_t(0)); }), NM(495), SITE(39123))}; invoke(t63767, NM(496), SITE(39124), t63768, uint32_t(1)); }); });
}
(void)(s2_32608 = ({ const Value t63771 = global(NM(5), SITE(39125)); ({ const Value t63772[] = {TX(18)}; invoke(t63771, NM(39), SITE(39126), t63772, uint32_t(1)); }); }));
(void)({ Value t63774 = s2_32608; ({ const double t63773 = (G.FANS_3286 * w_32606); set(t63774, NM(27), Value(t63773), SITE(39127)); t63773; }); });
(void)({ Value t63776 = s2_32608; ({ const double t63775 = ((G.FRAMES_3287 * 2.0) * w_32606); set(t63776, NM(40), Value(t63775), SITE(39128)); t63775; }); });
(void)f3816(({ const Value t63777 = s2_32608; ({ const Value t63778[] = {TX(19)}; invoke(t63777, NM(41), SITE(39129), t63778, uint32_t(1)); }); }), w_32606, tone3_32604, set7_32607);
(void)({ const Value t63779 = G.kept7_3305; ({ const Value t63780[] = {key7_32605, s2_32608}; invoke(t63779, NM(179), SITE(39130), t63780, uint32_t(2)); }); });
}
}
return s2_32608;
}
// function 104723
Value w3833(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32704 = c[0]; Value X_32705 = c[1]; Value h4_32706 = c[2]; 
if (less(({ const Value t64077[] = {Value(0.0)}; call(h4_32706, undefined, t64077, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64078 = out10_32660; ({ const Value t64079[] = {made(SHAPE(584), {listed({listed({X_32705, L3_32661}), listed({add(X_32705, Value(0.5)), add(Value((-3.0)), ({ const Value t64080[] = {Value(1.0)}; call(h4_32706, undefined, t64080, uint32_t(1)); }))}), listed({add(X_32705, Value(0.2)), R3_32662})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64078, NM(2), SITE(39251), t64079, uint32_t(1)); }); });
}
return undefined;
}
// function 107533
Value w3958(const Call& c) { (void)c;     Value q2_33582 = c[0]; 
return element(q2_33582, 0.0);
}
// function 107563
Value w3971(const Call& c) { (void)c;   const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2];  Value x_33655 = c[0]; Value y_33656 = c[1]; Value b2_33657 = c[2]; 
return listed({b2_33657, Value((((num(y_33656) - num(get(r4_33609, NM(224), SITE(40680)))) * g_33621) / num(rise_33616)))});
}
// up6 109973
Value f4244(Value p_35268, double h4_35269) { 
return listed({element(p_35268, 0.0), add(element(p_35268, 1.0), Value(h4_35269)), element(p_35268, 2.0)});
}
// l 112822
Value f4343(double least_35873, Value y02_35864, Value y12_35865, Value z_35869, double d_35870, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o2_35874 = Value(array());
{ Box* y_35875 = box(y02_35864);
for (bool t69486 = false;; t69486 = true) { if (t69486) { y_35875 = box(y_35875->v); (void)(y_35875->v = add(y_35875->v, Value(0.5)));
 } if (!less(y_35875->v, y12_35865, 0)) break;
(void)({ const Value t69487 = o2_35874; ({ const Value t69488[] = {({ Value t69491 = ({ const Value t69489 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69490[] = {Value(function(w4344, "", 1, {z_35869, Value(d_35870), Value(reinterpret_cast<uint64_t>(y_35875), 0), A3_35777, high4_35776, S37_35775}, 2))}; invoke(t69489, NM(16), SITE(43016), t69490, uint32_t(1)); }); }); f4336(t69491, f4333(y_35875->v, trim__35799, two7_35784, body__35798), Value(least_35873), D9_35793); })}; invoke(t69487, NM(2), SITE(43017), t69488, uint32_t(1)); }); });
} }
return o2_35874;
}
// sideOf 112962
Value f4359(Value o_36002) { Globals& G = *now_; 
if (({ Value t69511 = get(o_36002, NM(1393), SITE(43023)); !equal(t69511, ({ 0.0; undefined; })); })) {
{
Value A3_36010 = ({ Value t69512 = G.ART_1315; element(t69512, get(o_36002, NM(1393), SITE(43024))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69513 = get(A3_36010, NM(532), SITE(43025)); (num(t69513) - num(get(A3_36010, NM(534), SITE(43026)))); }) * 100.0)), ({ const Value t69514 = get(A3_36010, NM(583), SITE(43027)); ({ const Value t69515[] = {Value(function(w4360, "", 1, {A3_36010}, 2))}; invoke(t69514, NM(16), SITE(43028), t69515, uint32_t(1)); }); }), get(A3_36010, NM(371), SITE(43029)), (truthy(({ const Value t69521 = ({ const Value t69520 = get(A3_36010, NM(550), SITE(43046)); !truthy(t69520) ? t69520 : Value(!truthy(get(A3_36010, NM(1785), SITE(43047)))); }); !truthy(t69521) ? t69521 : Value(!truthy(get(o_36002, NM(540), SITE(43048)))); })) ? made(SHAPE(635), {Value((({ Value t69516 = element(get(A3_36010, NM(550), SITE(43030)), 0.0); (num(t69516) - num(get(A3_36010, NM(534), SITE(43031)))); }) * 100.0)), Value((num(element(get(A3_36010, NM(550), SITE(43032)), 1.0)) * 100.0)), get(A3_36010, NM(420), SITE(43033))}) : (truthy(({ const Value t69519 = get(A3_36010, NM(1092), SITE(43044)); !truthy(t69519) ? t69519 : Value(!truthy(get(o_36002, NM(540), SITE(43045)))); })) ? made(SHAPE(636), {Value(({ double t69517 = (num(element(get(A3_36010, NM(1659), SITE(43034)), 0.0)) * 100.0); (t69517 - (num(get(A3_36010, NM(534), SITE(43035))) * 100.0)); })), (truthy(get(o_36002, NM(1784), SITE(43041))) ? get(({ const Value t69518[] = {get(o_36002, NM(1393), SITE(43036)), get(get(o_36002, NM(267), SITE(43037)), NM(128), SITE(43038))}; call(G.racer_1336, undefined, t69518, uint32_t(2)); }), NM(161), SITE(43039)) : get(G.DRIVES_1337, NM(161), SITE(43040))), Value((num(element(get(A3_36010, NM(1659), SITE(43042)), 1.0)) * 100.0)), Value(!truthy(get(o_36002, NM(1784), SITE(43043)))), Value(true)}) : null)), Value(function(w4361, "wing", 1, {A3_36010}, 2)), Value(function(w4362, "draw", 3, {o_36002, A3_36010}, 2))});
}
}
if (({ Value t69522 = get(o_36002, NM(1786), SITE(43049)); !equal(t69522, ({ 0.0; undefined; })); })) {
{
Value K2_36017 = ({ Value t69523 = get(o_36002, NM(56), SITE(43050)); f470(t69523, get(o_36002, NM(555), SITE(43051))); }); Value p2_36018 = ({ Value t69524 = get(K2_36017, NM(531), SITE(43052)); element(t69524, get(o_36002, NM(1786), SITE(43053))); }); double tail3_36019 = (truthy(get(o_36002, NM(1786), SITE(43057))) ? 0.0 : ({ Value t69526 = get(p2_36018, NM(533), SITE(43054)); (num(t69526) - ({ Value t69525 = get(K2_36017, NM(553), SITE(43055)); (num(t69525) - (num(get(K2_36017, NM(58), SITE(43056))) / 2.0)); })); })); Value all6_36020 = f4359(({ Obj* t69527 = object(3); copyInto(t69527, o_36002); t69527->put(NM(1786), ({ 0.0; undefined; })); t69527->put(NM(112), ({ Obj* t69528 = object(2); copyInto(t69528, get(o_36002, NM(112), SITE(43058))); t69528->put(NM(295), get(o_36002, NM(1786), SITE(43059))); Value{t69528}; })); Value{t69527}; }));
return made(SHAPE(637), {Value((({ Value t69529 = get(p2_36018, NM(532), SITE(43060)); (num(t69529) - num(get(p2_36018, NM(533), SITE(43061)))); }) * 100.0)), Value((num(get(p2_36018, NM(428), SITE(43062))) * 100.0)), Value(true), ({ const Value t69530 = get(p2_36018, NM(4), SITE(43063)); ({ const Value t69531[] = {Value(function(w4364, "", 1, {p2_36018}, 2))}; invoke(t69530, NM(16), SITE(43064), t69531, uint32_t(1)); }); }), Value(function(w4365, "draw", 2, {Value(tail3_36019), all6_36020}, 2))});
}
}
Value K_36003 = ({ Value t69532 = get(o_36002, NM(56), SITE(43065)); f470(t69532, get(o_36002, NM(555), SITE(43066))); }); double len2_36004 = (num(get(K_36003, NM(58), SITE(43067))) * 100.0); double back5_36005 = ((num(get(K_36003, NM(553), SITE(43068))) * 100.0) - (len2_36004 / 2.0)); Value axles_36006 = ({ const Value t69533 = get(K_36003, NM(531), SITE(43069)); ({ const Value t69534[] = {Value(function(w4366, "", 2, {K_36003, Value(back5_36005)}, 2))}; invoke(t69533, NM(472), SITE(43070), t69534, uint32_t(1)); }); });
Value p_36008 = ({ const Value t69535 = get(o_36002, NM(1086), SITE(43071)); truthy(t69535) ? t69535 : TX(1848); });
Value wear4_36009 = ({ Value t69537 = made(SHAPE(638), {made(SHAPE(639), {p_36008, TX(2493), TX(2494)}), made(SHAPE(640), {TX(2495), TX(2495), p_36008}), made(SHAPE(640), {TX(2495), TX(2495), TX(2496)}), made(SHAPE(641), {({ const Value t69536 = get(o_36002, NM(1790), SITE(43072)); truthy(t69536) ? t69536 : p_36008; }), TX(2497), TX(2498), TX(2499)})}); element(t69537, get(o_36002, NM(56), SITE(43073))); });
return made(SHAPE(642), {Value(len2_36004), axles_36006, Value((num(get(K_36003, NM(428), SITE(43074))) * 100.0)), get(element(get(K_36003, NM(531), SITE(43075)), 0.0), NM(344), SITE(43076)), Value(function(w4370, "draw", 2, {o_36002, wear4_36009, p_36008, K_36003}, 2))});
}
// f3 113390
Value w4446(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36460 = c[0]; 
return ({ Value t70813 = element(p_36460, 2.0); f4420(t70813, element(p_36460, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 114711
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37199 = c.fn->held_()[0]; const Value P14_37196 = c.fn->held_()[1]; const Value v_37197 = c.fn->held_()[2]; const Value k_37201 = c.fn->held_()[3]; const Value side7_37198 = c.fn->held_()[4];   
if (!equal(get(o_37199, NM(538), SITE(44143)), Value(0.0))) {
(void)({ const Value t71604[] = {P14_37196, ({ const Value t71605 = get(o_37199, NM(7), SITE(44144)); !t71605.none() ? t71605 : Value((num(element(v_37197, 1.0)) * 0.5)); }), add(element(v_37197, 0.0), Value(9.0)), k_37201, Value(0.3)}; call(G.seat_3639, undefined, t71604, uint32_t(5)); });
}
(void)({ double t71611 = ({ double t71608 = (-num(({ const Value t71606[] = {P14_37196, made(SHAPE(663), {side7_37198})}; call(G.drv_3640, undefined, t71606, uint32_t(2)); }))); (t71608 * num(({ const Value t71607 = get(o_37199, NM(7), SITE(44145)); !t71607.none() ? t71607 : Value((num(element(v_37197, 1.0)) * 0.5)); }))); }); f4554(P14_37196, Value(t71611), ({ const Value t71610 = get(o_37199, NM(8), SITE(44146)); !t71610.none() ? t71610 : ({ const Value t71609[] = {element(v_37197, 0.0), element(v_37197, 2.0), Value(0.5)}; call(G.I_3626, undefined, t71609, uint32_t(3)); }); }), k_37201, 0.6); });
return undefined;
}
// stripes22 117505
Value f4607(Value P14_37334) { Globals& G = *now_; 
Value b_37335 = ({ const Value t72071[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3628, undefined, t72071, uint32_t(5)); });
(void)({ const Value t72072 = P14_37334; ({ const Value t72073[] = {b_37335, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72072, NM(181), SITE(44329), t72073, uint32_t(2)); }); });
(void)({ const Value t72074[] = {P14_37334, b_37335, Value(function(w4608, "", 0, {P14_37334}, 2))}; call(G.inside9_3635, undefined, t72074, uint32_t(3)); });
(void)({ const Value t72075 = P14_37334; ({ const Value t72076[] = {b_37335, Value(0.5), TX(1424), Value(0.6)}; invoke(t72075, NM(183), SITE(44330), t72076, uint32_t(4)); }); });
return undefined;
}
// at14 118919
Value f4622(double i_37408, Value shut3_37402, Value p_37401, Value n3_37403) { 
return (truthy(shut3_37402) ? element(p_37401, Jmod(num(add(Value(i_37408), n3_37403)), num(n3_37403))) : element(p_37401, i_37408));
}
// studio 142049
Value f4757(Value x_38289, Value i_38290, double X_38291, double Y_38292, double k_38293, Value w_38294, double d_38295, Value opt_38296, Value floor9_38297) { Globals& G = *now_; 
Value a2_38298 = element(G.ART_1315, i_38290); double m3_38299 = (X_38291 + ((num(({ Value t74056 = get(a2_38298, NM(532), SITE(45590)); add(t74056, get(a2_38298, NM(534), SITE(45591))); })) / 2.0) * k_38293)); double L3_38300 = (num(lengthOf(a2_38298, SITE(45592))) * k_38293); double H6_38301 = (num(get(a2_38298, NM(40), SITE(45593))) * k_38293);
(void)({ const Value t74057 = x_38289; invoke(t74057, NM(31), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74058 = x_38289; invoke(t74058, NM(159), SITE(45595), nullptr, uint32_t(0)); });
(void)({ const Value t74059 = x_38289; ({ const Value t74060[] = {Value(0.0), Value(0.0), w_38294, Value((Y_38292 - 5.0))}; invoke(t74059, NM(214), SITE(45596), t74060, uint32_t(4)); }); });
(void)({ const Value t74061 = x_38289; invoke(t74061, NM(290), SITE(45597), nullptr, uint32_t(0)); });
(void)f4758(m3_38299, (Y_38292 - (H6_38301 * 0.62)), (L3_38300 * 0.74), (H6_38301 * 1.25), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.45), TX(2713)}), listed({Value(1.0), TX(2714)})}), x_38289);
(void)({ const Value t74062 = x_38289; invoke(t74062, NM(38), SITE(45598), nullptr, uint32_t(0)); });
(void)({ const Value t74063 = x_38289; invoke(t74063, NM(31), SITE(45599), nullptr, uint32_t(0)); });
(void)({ const Value t74064 = x_38289; invoke(t74064, NM(159), SITE(45600), nullptr, uint32_t(0)); });
(void)({ const Value t74065 = x_38289; ({ const Value t74066[] = {Value(0.0), Value((Y_38292 - 5.0)), w_38294, add(floor9_38297, Value(5.0))}; invoke(t74065, NM(214), SITE(45601), t74066, uint32_t(4)); }); });
(void)({ const Value t74067 = x_38289; invoke(t74067, NM(290), SITE(45602), nullptr, uint32_t(0)); });
(void)({ double t74068 = (num(floor9_38297) * 1.05); f4758(m3_38299, (Y_38292 - 5.0), (L3_38300 * 0.72), t74068, listed({listed({Value(0.0), TX(2715)}), listed({Value(0.5), TX(2716)}), listed({Value(1.0), TX(2714)})}), x_38289); });
(void)({ const Value t74069 = x_38289; invoke(t74069, NM(38), SITE(45603), nullptr, uint32_t(0)); });
Value c2_38303 = ({ const Value t74070 = global(NM(5), SITE(45604)); ({ const Value t74071[] = {TX(18)}; invoke(t74070, NM(39), SITE(45605), t74071, uint32_t(1)); }); });
(void)({ const double t74072 = Jround((num(w_38294) * d_38295)); set(c2_38303, NM(27), Value(t74072), SITE(45606)); t74072; });
(void)({ const double t74073 = Jround((num(floor9_38297) * d_38295)); set(c2_38303, NM(40), Value(t74073), SITE(45607)); t74073; });
Value r_38304 = ({ const Value t74074 = c2_38303; ({ const Value t74075[] = {TX(19)}; invoke(t74074, NM(41), SITE(45608), t74075, uint32_t(1)); }); });
(void)({ const Value t74076 = r_38304; ({ const Value t74077[] = {Value(d_38295), Value(d_38295)}; invoke(t74076, NM(155), SITE(45609), t74077, uint32_t(2)); }); });
(void)({ const Value t74078 = r_38304; invoke(t74078, NM(31), SITE(45610), nullptr, uint32_t(0)); });
(void)({ const Value t74079 = r_38304; ({ const Value t74080[] = {Value(1.0), Value((-1.0))}; invoke(t74079, NM(155), SITE(45611), t74080, uint32_t(2)); }); });
(void)f1633(r_38304, i_38290, Value(X_38291), Value(0.0), Value(k_38293), opt_38296);
(void)({ const Value t74081 = r_38304; invoke(t74081, NM(38), SITE(45612), nullptr, uint32_t(0)); });
(void)({ const Value t74082 = TX(1869); set(r_38304, NM(220), t74082, SITE(45613)); t74082; });
Value g_38305 = ({ const Value t74083 = r_38304; ({ const Value t74084[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38297}; invoke(t74083, NM(265), SITE(45614), t74084, uint32_t(4)); }); });
(void)({ const Value t74085 = g_38305; ({ const Value t74086[] = {Value(0.0), TX(2717)}; invoke(t74085, NM(43), SITE(45615), t74086, uint32_t(2)); }); });
(void)({ const Value t74087 = g_38305; ({ const Value t74088[] = {Value(0.45), TX(2718)}; invoke(t74087, NM(43), SITE(45616), t74088, uint32_t(2)); }); });
(void)({ const Value t74089 = g_38305; ({ const Value t74090[] = {Value(0.85), TX(1443)}; invoke(t74089, NM(43), SITE(45617), t74090, uint32_t(2)); }); });
(void)({ const Value t74091 = g_38305; set(r_38304, NM(25), t74091, SITE(45618)); t74091; });
(void)({ const Value t74092 = r_38304; ({ const Value t74093[] = {Value(0.0), Value(0.0), w_38294, floor9_38297}; invoke(t74092, NM(44), SITE(45619), t74093, uint32_t(4)); }); });
(void)({ const Value t74094 = x_38289; ({ const Value t74095[] = {c2_38303, Value(0.0), Value(Y_38292), w_38294, floor9_38297}; invoke(t74094, NM(46), SITE(45620), t74095, uint32_t(5)); }); });
(void)f4758(m3_38299, (Y_38292 + 0.5), (L3_38300 * 0.52), Jmax(3.0, (k_38293 * 0.1)), listed({listed({Value(0.0), TX(2719)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38289);
for (Walk t74096(get(a2_38298, NM(583), SITE(45621))); t74096.next();) { Value q2_38314 = t74096.now();
(void)({ double t74097 = (X_38291 + (num(get(q2_38314, NM(7), SITE(45622))) * k_38293)); double t74098 = ((num(get(q2_38314, NM(126), SITE(45623))) * k_38293) * 0.7); f4758(t74097, (Y_38292 + 0.5), t74098, 2.6, listed({listed({Value(0.0), TX(2720)}), listed({Value(1.0), TX(1443)})}), x_38289); });
}
return undefined;
}
// function 151378
Value w4825(const Call& c) { (void)c;   const Value c2_38707 = c.fn->held_()[0];  Value g_38708 = c[0]; 
return Value(({ Value t74774 = get(g_38708, NM(930), SITE(46189)); !equal(t74774, get(c2_38707, NM(49), SITE(46190))); }));
}
// known4 152615
Value f4948(Value s2_39068, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39069 = f4951(s2_39068, n3_38984, D9_38983); Value l_39070 = Value(array()); Value f3_39072 = get(x_39069, NM(181), SITE(47103)); Value d_39073 = get(x_39069, NM(217), SITE(47104));
if (!truthy(get(s2_39068, NM(1984), SITE(47105)))) {
return l_39070;
}
(void)f4949(get(d_39073, NM(490), SITE(47106)), TX(2985), l_39070);
(void)({ Value t75713 = get(d_39073, NM(1999), SITE(47107)); f4949(t75713, (truthy(get(f3_39072, NM(1194), SITE(47108))) ? TX(2986) : TX(2987)), l_39070); });
(void)f4949(get(d_39073, NM(1468), SITE(47109)), TX(2988), l_39070);
(void)f4949(({ const Value t75715 = get(d_39073, NM(273), SITE(47110)); truthy(t75715) ? t75715 : Value(({ Value t75714 = get(f3_39072, NM(63), SITE(47111)); !equal(t75714, ({ 0.0; undefined; })); })); }), TX(2989), l_39070);
(void)({ Value t75719 = ({ const Value t75716 = get(x_39069, NM(447), SITE(47112)); !truthy(t75716) ? t75716 : get(x_39069, NM(337), SITE(47113)); }); f4949(t75719, glue({TX(2990), ({ const Value t75717[] = {get(x_39069, NM(447), SITE(47114))}; call(G.sec4_4577, undefined, t75717, uint32_t(1)); }), TX(2991), ({ const Value t75718[] = {get(x_39069, NM(337), SITE(47115))}; call(G.sec4_4577, undefined, t75718, uint32_t(1)); }), TX(2992)}), l_39070); });
(void)f4949(get(d_39073, NM(505), SITE(47116)), TX(2993), l_39070);
(void)f4949(get(f3_39072, NM(2000), SITE(47117)), TX(2994), l_39070);
(void)f4949(({ const Value t75720 = get(f3_39072, NM(1584), SITE(47118)); !truthy(t75720) ? t75720 : Value(!truthy(get(f3_39072, NM(2000), SITE(47119)))); }), TX(2995), l_39070);
(void)({ Value t75721 = get(d_39073, NM(1993), SITE(47120)); f4949(t75721, (truthy(get(f3_39072, NM(539), SITE(47121))) ? TX(2996) : TX(2997)), l_39070); });
(void)f4949(get(d_39073, NM(422), SITE(47122)), TX(2998), l_39070);
(void)f4949(({ const Value t75722 = get(f3_39072, NM(1905), SITE(47123)); !truthy(t75722) ? t75722 : Value(!truthy(get(f3_39072, NM(2001), SITE(47124)))); }), TX(2999), l_39070);
(void)f4949(({ const Value t75723 = get(d_39073, NM(85), SITE(47125)); !truthy(t75723) ? t75723 : Value(!truthy(get(f3_39072, NM(2001), SITE(47126)))); }), TX(3000), l_39070);
(void)({ Value t75724 = get(f3_39072, NM(2001), SITE(47127)); f4949(t75724, glue({TX(3001), (truthy(get(get(get(x_39069, NM(77), SITE(47128)), NM(1984), SITE(47129)), NM(48), SITE(47130))) ? TX(3002) : TX(3003)), TX(197), G.FOOT2_4576, TX(3004)}), l_39070); });
(void)f4949(get(f3_39072, NM(1986), SITE(47131)), TX(3005), l_39070);
(void)f4949(({ const Value t75725 = get(f3_39072, NM(2002), SITE(47132)); !truthy(t75725) ? t75725 : get(f3_39072, NM(2001), SITE(47133)); }), TX(3006), l_39070);
(void)f4949(get(f3_39072, NM(2003), SITE(47134)), TX(3007), l_39070);
(void)f4949(get(f3_39072, NM(2004), SITE(47135)), TX(3008), l_39070);
(void)f4949(({ const Value t75726 = get(f3_39072, NM(2005), SITE(47136)); !truthy(t75726) ? t75726 : get(d_39073, NM(2006), SITE(47137)); }), TX(3009), l_39070);
(void)f4949(get(get(s2_39068, NM(1984), SITE(47138)), NM(48), SITE(47139)), TX(3010), l_39070);
return l_39070;
}
Value w4948(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4948(c[0], ctx_38985, n3_38984, D9_38983)); }
// age 153186
Value f5002(Value s2_39266, Value car3_39267, double k_39268) { Globals& G = *now_; 
if (truthy(({ const Value t76230 = get(car3_39267, NM(1952), SITE(47545)); truthy(t76230) ? t76230 : Value(!truthy(({ Value t76229 = G.CARS4_4615; element(t76229, get(car3_39267, NM(110), SITE(47546))); }))); }))) {
return undefined;
}
for (Walk t76231(get(car3_39267, NM(1912), SITE(47547))); t76231.next();) { Value x_39269 = t76231.now();
if (!looseEqual(get(x_39269, NM(236), SITE(47548)), null)) {
(void)({ const double t76233 = Jmin(1.0, num(({ const Value t76232[] = {add(get(x_39269, NM(236), SITE(47549)), Value((0.035 * k_39268)))}; call(G.r3_4602, undefined, t76232, uint32_t(1)); }))); set(x_39269, NM(236), Value(t76233), SITE(47550)); t76233; });
}
}
if (truthy(({ const bool t76235 = less(lengthOf(get(car3_39267, NM(1912), SITE(47551)), SITE(47552)), Value(3.0), 0); !t76235 ? Value(t76235) : ({ const Value t76234[] = {s2_39266, Value((0.035 * k_39268))}; call(G.hit_4611, undefined, t76234, uint32_t(2)); }); }))) {
{
Value f3_39270 = ({ const Value t76236[] = {s2_39266, ({ const Value t76238 = ({ const Value t76237[] = {get(car3_39267, NM(110), SITE(47553))}; call(G.canHave_4642, undefined, t76237, uint32_t(1)); }); ({ const Value t76239[] = {Value(function(w5003, "", 1, {car3_39267}, 2))}; invoke(t76238, NM(52), SITE(47554), t76239, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76236, uint32_t(2)); });
if (truthy(f3_39270)) {
(void)({ const Value t76240 = get(car3_39267, NM(1912), SITE(47555)); ({ const Value t76241[] = {made(SHAPE(761), {f3_39270, Value(false), Value(0.1)})}; invoke(t76240, NM(2), SITE(47556), t76241, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 153355
Value w5029(const Call& c) { (void)c;   const Value j_39305 = c.fn->held_()[0];  Value x_39349 = c[0]; 
return Value(!equal(x_39349, j_39305));
}
// function 154762
Value w5098(const Call& c) { (void)c;     Value x_39588 = c[0]; 
return get(x_39588, NM(115), SITE(48664));
}
// story 155362
Value f5148(Value s2_39797, Value e_39798, Value car3_39799, Value got_39800) { Globals& G = *now_; 
Value beat3_39801 = ({ const Value t78406 = ({ const Value t78404 = get(e_39798, NM(820), SITE(49720)); ({ const Value t78405[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78404, NM(52), SITE(49721), t78405, uint32_t(1)); }); }); ({ const Value t78407[] = {Value(function(w5150, "", 1, {s2_39797}, 2))}; invoke(t78406, NM(16), SITE(49722), t78407, uint32_t(1)); }); }); Value who4_39802 = (truthy(lengthOf(beat3_39801, SITE(49728))) ? glue({TX(3504), (less(lengthOf(beat3_39801, SITE(49727)), Value(2.0), 1) ? ({ Value t78414 = add(({ const Value t78410 = ({ const Value t78408 = beat3_39801; ({ const Value t78409[] = {Value(0.0), Value((-1.0))}; invoke(t78408, NM(211), SITE(49723), t78409, uint32_t(2)); }); }); ({ const Value t78411[] = {TX(2680)}; invoke(t78410, NM(17), SITE(49724), t78411, uint32_t(1)); }); }), TX(3505)); add(t78414, ({ const Value t78412 = beat3_39801; ({ const Value t78413[] = {Value((-1.0))}; invoke(t78412, NM(53), SITE(49725), t78413, uint32_t(1)); }); })); }) : ({ const Value t78415 = beat3_39801; ({ const Value t78416[] = {TX(3505)}; invoke(t78415, NM(17), SITE(49726), t78416, uint32_t(1)); }); }))}) : TX(2)); Value o_39803 = get(e_39798, NM(1201), SITE(49729)); Value opp_39804 = ({ const Value t78418 = get(e_39798, NM(2100), SITE(49730)); !truthy(t78418) ? t78418 : ({ const Value t78417[] = {s2_39797, get(e_39798, NM(2100), SITE(49731))}; call(G.nameOf_4724, undefined, t78417, uint32_t(2)); }); }); Value t_39805 = ({ const Value t78421 = ({ const Value t78419 = get(e_39798, NM(1913), SITE(49732)); ({ const Value t78420[] = {Value((-1.0))}; invoke(t78419, NM(53), SITE(49733), t78420, uint32_t(1)); }); }); truthy(t78421) ? t78421 : Value(object()); }); Value whose2_39806 = (truthy(get(e_39798, NM(60), SITE(49743))) ? glue({TX(3474), get(({ Value t78422 = G.RIVALS_4668; element(t78422, get(e_39798, NM(957), SITE(49734))); }), NM(115), SITE(49735)), TX(3081), ({ const Value t78423[] = {get(car3_39799, NM(110), SITE(49736))}; call(G.carName_4621, undefined, t78423, uint32_t(1)); })}) : (truthy(get(car3_39799, NM(1952), SITE(49742))) ? glue({TX(3506), ({ const Value t78424[] = {get(car3_39799, NM(110), SITE(49737))}; call(G.carName_4621, undefined, t78424, uint32_t(1)); })}) : (({ Value t78427 = get(get(s2_39797, NM(1926), SITE(49739)), NM(2151), SITE(49740)); !equal(t78427, get(car3_39799, NM(49), SITE(49741))); }) ? glue({TX(3474), ({ const Value t78425[] = {get(car3_39799, NM(110), SITE(49738)), ({ const Value t78426[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78426, uint32_t(2)); })}; call(G.the_4625, undefined, t78425, uint32_t(2)); })}) : TX(2)))); Value title_39807 = add((equal(get(e_39798, NM(56), SITE(49754)), TX(528)) ? glue({get(({ Value t78428 = G.CLASSES_4651; element(t78428, get(e_39798, NM(2058), SITE(49744))); }), NM(64), SITE(49745)), TX(3507), Value((num(get(s2_39797, NM(1901), SITE(49746))) / 2.0))}) : (equal(get(e_39798, NM(56), SITE(49753)), TX(3256)) ? get(e_39798, NM(64), SITE(49747)) : (equal(get(e_39798, NM(56), SITE(49752)), TX(3026)) ? get(e_39798, NM(64), SITE(49748)) : glue({TX(3243), ({ const Value t78430 = get(({ Value t78429 = G.GROUPS2_4653; element(t78429, get(e_39798, NM(2093), SITE(49749))); }), NM(64), SITE(49750)); invoke(t78430, NM(1980), SITE(49751), nullptr, uint32_t(0)); })})))), whose2_39806);
if (!truthy(get(car3_39799, NM(1952), SITE(49755)))) {
(void)({ Value t78432 = get(s2_39797, NM(1926), SITE(49757)); ({ const Value t78431 = get(car3_39799, NM(49), SITE(49756)); set(t78432, NM(2151), t78431, SITE(49758)); t78431; }); });
}
Value first3_39808 = (truthy(get(e_39798, NM(2120), SITE(49760))) ? glue({TX(3508), get(e_39798, NM(2120), SITE(49759)), TX(3509), ({ const Value t78433[] = {who4_39802}; call(G.low6_4679, undefined, t78433, uint32_t(1)); })}) : who4_39802);
Value m3_39809 = (truthy(({ const Value t78435[] = {get(e_39798, NM(2100), SITE(49763))}; call(G.isRival_4722, undefined, t78435, uint32_t(1)); })) ? ({ Value t78434 = get(s2_39797, NM(1951), SITE(49761)); element(t78434, get(e_39798, NM(2100), SITE(49762))); }) : null); Value bent2_39810 = (truthy(({ Value t78441; t78441 = ({ const Value t78442 = get(e_39798, NM(1982), SITE(49767)); if (t78442.none()) goto L78440; get(t78442, NM(1307), SITE(49768)); }); L78440: t78441; })) ? (truthy(get(e_39798, NM(928), SITE(49766))) ? glue({TX(3510), ({ const Value t78436[] = {get(car3_39799, NM(110), SITE(49764)), ({ const Value t78437[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78437, uint32_t(2)); })}; call(G.The_4626, undefined, t78436, uint32_t(2)); }), TX(3511)}) : glue({TX(3512), ({ const Value t78438[] = {get(car3_39799, NM(110), SITE(49765)), ({ const Value t78439[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78439, uint32_t(2)); })}; call(G.The_4626, undefined, t78438, uint32_t(2)); }), TX(3513)})) : TX(2)); Value again3_39811 = (truthy(({ const Value t78448 = ({ const Value t78447 = m3_39809; !truthy(t78447) ? t78447 : Value(!truthy(get(e_39798, NM(2123), SITE(49771)))); }); !truthy(t78448) ? t78448 : Value(less(get(m3_39809, NM(336), SITE(49772)), Value((-3.0)), 2)); })) ? glue({TX(3514), ({ const Value t78444 = ({ Value t78443 = G.WORD2_4833; element(t78443, (-num(get(m3_39809, NM(336), SITE(49769))))); }); truthy(t78444) ? t78444 : TX(3515); }), TX(3516), ({ const Value t78445[] = {({ Value t78446 = G.RIVALS_4668; element(t78446, get(e_39798, NM(2100), SITE(49770))); })}; call(G.him_4675, undefined, t78445, uint32_t(1)); }), TX(2801)}) : TX(2));
if (truthy(get(e_39798, NM(2123), SITE(49773)))) {
{
Value end2_39818 = ({ const Value t78449[] = {s2_39797, TX(1403), listed({TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4613, undefined, t78449, uint32_t(3)); }); Value last4_39819 = ({ const Value t78450[] = {s2_39797, TX(3521), listed({({ const Value t78451[] = {get(car3_39799, NM(110), SITE(49774)), TX(3522), TX(3523)}; call(G.by2_4632, undefined, t78451, uint32_t(3)); }), TX(3524), TX(3525), TX(3526), TX(3527)})}; call(G.say2_4613, undefined, t78450, uint32_t(3)); });
return glue({title_39807, TX(2762), first3_39808, TX(2762), (truthy(bent2_39810) ? TX(3517) : end2_39818), TX(197), ({ const Value t78452[] = {got_39800}; call(G.money_4604, undefined, t78452, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49775))) ? TX(3528) : TX(2)), TX(2762), ({ const Value t78453 = bent2_39810; truthy(t78453) ? t78453 : last4_39819; })});
}
}
Value end_39812 = (!truthy(o_39803) ? (truthy(get(e_39798, NM(2147), SITE(49782))) ? TX(3529) : (truthy(get(e_39798, NM(1931), SITE(49781))) ? (truthy(get(e_39798, NM(1440), SITE(49780))) ? glue({TX(3530), ({ const Value t78454[] = {get(car3_39799, NM(110), SITE(49776))}; call(G.ride4_4630, undefined, t78454, uint32_t(1)); }), TX(3531)}) : (truthy(({ const Value t78457 = get(e_39798, NM(2039), SITE(49778)); ({ const Value t78458[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78457, NM(55), SITE(49779), t78458, uint32_t(1)); }); })) ? TX(3532) : glue({({ const Value t78455[] = {get(car3_39799, NM(110), SITE(49777)), ({ const Value t78456[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78456, uint32_t(2)); })}; call(G.The_4626, undefined, t78455, uint32_t(2)); }), TX(3533)}))) : TX(2))) : (truthy(get(o_39803, NM(269), SITE(49798))) ? (truthy(get(e_39798, NM(1982), SITE(49785))) ? TX(3534) : (truthy(({ const Value t78459 = get(e_39798, NM(1931), SITE(49783)); truthy(t78459) ? t78459 : Value(equal(get(e_39798, NM(1756), SITE(49784)), TX(3344))); })) ? TX(3535) : TX(3536))) : ({ Value t78471 = made(SHAPE(814), {glue({TX(3537), opp_39804, TX(3538), ({ const Value t78460[] = {get(o_39803, NM(2056), SITE(49786)), Value(3.0)}; call(G.sec5_4606, undefined, t78460, uint32_t(2)); })}), glue({opp_39804, TX(3539)}), glue({({ const Value t78461[] = {get(car3_39799, NM(110), SITE(49787)), ({ const Value t78462[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78462, uint32_t(2)); })}; call(G.the_4625, undefined, t78461, uint32_t(2)); }), TX(3540), opp_39804}), glue({TX(3541), ({ const Value t78463[] = {({ const Value t78464 = get(t_39805, NM(2052), SITE(49788)); !t78464.none() ? t78464 : Value(0.0); })}; call(G.sec5_4606, undefined, t78463, uint32_t(1)); }), TX(3412), ({ const Value t78465[] = {get(t_39805, NM(2054), SITE(49789))}; call(G.an_4607, undefined, t78465, uint32_t(1)); }), TX(3542), opp_39804, TX(3543), ({ const Value t78466[] = {get(o_39803, NM(2056), SITE(49790)), Value(3.0)}; call(G.sec5_4606, undefined, t78466, uint32_t(2)); })}), glue({TX(3544), opp_39804}), (less(get(o_39803, NM(2056), SITE(49796)), Value(0.02), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78467[] = {get(o_39803, NM(2056), SITE(49791)), Value(3.0)}; call(G.sec5_4606, undefined, t78467, uint32_t(2)); }), TX(2680), ({ const Value t78468[] = {get(o_39803, NM(2056), SITE(49792)), t_39805, e_39798}; call(G.gapText_4834, undefined, t78468, uint32_t(3)); })}) : (less(get(o_39803, NM(2056), SITE(49795)), Value(0.1), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78469[] = {get(o_39803, NM(2056), SITE(49793))}; call(G.sec5_4606, undefined, t78469, uint32_t(1)); })}) : glue({opp_39804, TX(3547), ({ const Value t78470[] = {get(o_39803, NM(2056), SITE(49794))}; call(G.sec5_4606, undefined, t78470, uint32_t(1)); }), TX(3548)})))}); element(t78471, get(o_39803, NM(2055), SITE(49797))); })));
Value wall4_39813 = (truthy(({ const Value t78473 = ({ const Value t78472 = get(e_39798, NM(1982), SITE(49800)); !truthy(t78472) ? t78472 : o_39803; }); !truthy(t78473) ? t78473 : Value(!truthy(get(o_39803, NM(269), SITE(49801)))); })) ? glue({TX(3549), (truthy(get(e_39798, NM(928), SITE(49799))) ? TX(3550) : TX(2))}) : TX(2)); Value tail3_39814 = (truthy(got_39800) ? glue({TX(197), ({ const Value t78474[] = {got_39800}; call(G.money_4604, undefined, t78474, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49802))) ? TX(3528) : TX(2)), TX(2801)}) : TX(2));
if (truthy(({ const bool t78475 = !truthy(o_39803); t78475 ? Value(t78475) : get(o_39803, NM(269), SITE(49803)); }))) {
return glue({title_39807, TX(2762), (truthy(first3_39808) ? add(first3_39808, TX(2762)) : TX(2)), end_39812, tail3_39814});
}
Value after_39815 = ((!truthy(who4_39802) && !truthy(get(e_39798, NM(2120), SITE(49810)))) ? ({ const Value t78476[] = {s2_39797, TX(2743), (equal(get(e_39798, NM(1746), SITE(49809)), TX(192)) ? listed({TX(2), TX(3551), TX(3552)}) : listed({TX(2), (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(e_39798, NM(321), SITE(49804)); if (t78479.none()) goto L78477; get(t78479, NM(103), SITE(49805)); }); L78477: t78478; })) ? TX(2) : TX(3553)), TX(3554), (equal(get(e_39798, NM(962), SITE(49808)), Value(4.0)) ? (less(({ const Value t78483 = ({ Value t78481; t78481 = ({ const Value t78482 = get(e_39798, NM(321), SITE(49806)); if (t78482.none()) goto L78480; get(t78482, NM(182), SITE(49807)); }); L78480: t78481; }); !t78483.none() ? t78483 : Value(9.0); }), Value(13.0), 0) ? TX(3555) : TX(3556)) : TX(3557)), TX(2)}))}; call(G.say2_4613, undefined, t78476, uint32_t(3)); }) : TX(2));
return glue({title_39807, TX(2762), (truthy(get(e_39798, NM(2120), SITE(49814))) ? ({ Value t78486 = ({ const Value t78484[] = {s2_39797, TX(3558), listed({glue({TX(3559), get(e_39798, NM(2120), SITE(49811)), TX(3560)}), glue({get(e_39798, NM(2120), SITE(49812)), TX(3561)}), glue({TX(3508), get(e_39798, NM(2120), SITE(49813)), TX(3562)})})}; call(G.say2_4613, undefined, t78484, uint32_t(3)); }); add(t78486, (truthy(who4_39802) ? glue({TX(2680), ({ const Value t78485[] = {who4_39802}; call(G.low6_4679, undefined, t78485, uint32_t(1)); }), TX(3563), end_39812}) : glue({TX(3564), end_39812}))); }) : (truthy(who4_39802) ? glue({who4_39802, TX(3563), end_39812}) : ({ const Value t78487[] = {end_39812}; call(G.cap3_4678, undefined, t78487, uint32_t(1)); }))), TX(2801), tail3_39814, again3_39811, ({ const Value t78488 = wall4_39813; truthy(t78488) ? t78488 : after_39815; })});
}
// function 155640
Value w5209(const Call& c) { Globals& G = *now_; (void)c;     Value k_39946 = c[0]; 
return get(element(G.GEAR_4720, k_39946), NM(477), SITE(50305));
}
// function 155649
Value w5212(const Call& c) { (void)c;   const Value q2_39952 = c.fn->held_()[0];  Value c3_39955 = c[0]; 
return ({ Value t79063; t79063 = ({ const Value t79065 = ({ const Value t79064 = q2_39952; if (t79064.none()) goto L79062; get(t79064, NM(1391), SITE(50348)); }); if (t79065.none()) goto L79062; ({ const Value t79066[] = {get(c3_39955, NM(110), SITE(50349))}; invoke(t79065, NM(277), SITE(50350), t79066, uint32_t(1)); }); }); L79062: t79063; });
}
// function 156742
Value w5289(const Call& c) { (void)c;     Value p2_40238 = c[0]; 
(void)({ const Value t79737 = p2_40238; ({ const Value t79738[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3870), Value(0.035)}; invoke(t79737, NM(183), SITE(50756), t79738, uint32_t(3)); }); });
for (Walk t79739(listed({Value((-0.12)), Value(0.12)})); t79739.next();) { Value q2_40239 = t79739.now();
for (Walk t79740(listed({Value((-0.022)), Value(0.022)})); t79740.next();) { Value e_40240 = t79740.now();
(void)({ const Value t79741 = p2_40238; ({ const Value t79742[] = {q2_40239, e_40240, Value(0.024), TX(3870), Value(0.0)}; invoke(t79741, NM(112), SITE(50757), t79742, uint32_t(5)); }); });
}
}
return undefined;
}
// at14 157979
Value f5373(Value id_40587, Value P14_40531) { 
return element(get(P14_40531, NM(53), SITE(51205)), id_40587);
}
// function 158050
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40617 = c[0]; 
(void)({ const Value t80552 = p2_40617; ({ const Value t80553[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4030)}; invoke(t80552, NM(126), SITE(51262), t80553, uint32_t(5)); }); });
(void)({ const Value t80554 = p2_40617; ({ const Value t80555[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4031), Value(0.008)}; invoke(t80554, NM(183), SITE(51263), t80555, uint32_t(3)); }); });
Box* a2_40618 = box(Value(0.07));
(void)({ const Value t80558 = ({ const Value t80556 = G.SIZES2_4981; ({ const Value t80557[] = {listed({Value(0.112)})}; invoke(t80556, NM(386), SITE(51264), t80557, uint32_t(1)); }); }); ({ const Value t80559[] = {Value(function(w5385, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40618), 0), p2_40617}, 2))}; invoke(t80558, NM(21), SITE(51265), t80559, uint32_t(1)); }); });
return undefined;
}
// function 158212
Value w5405(const Call& c) { (void)c;   const Value t_40643 = c.fn->held_()[0]; const Value d_40644 = c.fn->held_()[1];  Value p3_40664 = c[0]; 
double pk_40665 = ((Jmod(num(t_40643), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40643) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80709 = p3_40664; ({ const Value t80710[] = {TX(4067), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80709, NM(217), SITE(51324), t80710, uint32_t(3)); }); });
(void)({ const Value t80711 = p3_40664; ({ const Value t80712[] = {Value(0.065), Value((0.11 - pk_40665)), Value(0.024), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80711, NM(112), SITE(51325), t80712, uint32_t(5)); }); });
(void)({ const Value t80713 = p3_40664; ({ const Value t80714[] = {Value(0.07), Value((0.135 - pk_40665)), Value(0.01), f5397(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40644), Value(0.0)}; invoke(t80713, NM(112), SITE(51326), t80714, uint32_t(5)); }); });
for (Walk t80715(listed({Value((-0.01)), Value(0.02)})); t80715.next();) { Value a2_40666 = t80715.now();
(void)({ const Value t80716 = p3_40664; ({ const Value t80717[] = {listed({listed({a2_40666, Value(0.03)}), listed({a2_40666, Value((-0.01))})}), f5397(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40644), Value(0.006)}; invoke(t80716, NM(183), SITE(51327), t80717, uint32_t(3)); }); });
}
return undefined;
}
// function 158234
Value w5408(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40671 = c[0]; 
return ({ const Value t80736[] = {p4_40671, Value(0.1), TX(4072)}; call(G.spanner_1530, undefined, t80736, uint32_t(3)); });
}
// act3 158544
Value f5434(Value id_40776, Value c2_40777, Value ACTS3_40778) { Globals& G = *now_; 
Value G16_40779 = get(c2_40777, NM(425), SITE(51441));
if (truthy(get(G16_40779, NM(1133), SITE(51442)))) {
return null;
}
if (!truthy(({ const Value t80894[] = {G16_40779}; call(G.fits_4967, undefined, t80894, uint32_t(1)); }))) {
return f5324(id_40776, c2_40777, ACTS3_40778);
}
Value up6_40780 = ({ const Value t80895[] = {G16_40779}; call(G.raised2_5000, undefined, t80895, uint32_t(1)); }); Value on__40781 = ({ Obj* t80896 = object(2); copyInto(t80896, c2_40777); t80896->put(NM(425), up6_40780); Value{t80896}; });
if ((equal(id_40776, TX(2727)) || equal(id_40776, TX(2728)))) {
return f5423(c2_40777, id_40776);
}
if ((equal(id_40776, TX(1110)) || equal(id_40776, TX(2742)))) {
return (truthy(get(G16_40779, NM(2169), SITE(51443))) ? ({ const Value t80897[] = {({ const Value t80898 = ACTS3_40778; const Value t80899 = element(t80898, id_40776); ({ const Value t80900[] = {({ Obj* t80901 = object(2); copyInto(t80901, c2_40777); t80901->put(NM(909), TX(2886)); Value{t80901}; })}; call(t80899, t80898, t80900, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80897, uint32_t(1)); }) : ({ const Value t80902 = (equal(id_40776, TX(1110)) ? G.engine2_6863 : G.swap_6864); ({ const Value t80903[] = {c2_40777}; call(t80902, undefined, t80903, uint32_t(1)); }); }));
}
if (equal(id_40776, TX(3930))) {
{
Value a2_40782 = ({ const Value t80904[] = {({ const Value t80905 = ACTS3_40778; ({ const Value t80906[] = {({ Obj* t80907 = object(3); copyInto(t80907, c2_40777); t80907->put(NM(909), TX(2886)); t80907->put(NM(425), ({ Obj* t80908 = object(2); copyInto(t80908, G16_40779); t80908->put(NM(2181), ({ Value t80909 = get(G16_40779, NM(2181), SITE(51444)); add(t80909, Value(G.DECK3_4958)); })); Value{t80908}; })); Value{t80907}; })}; invoke(t80905, NM(2195), SITE(51445), t80906, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80904, uint32_t(1)); });
return a2_40782;
}
}
if (equal(id_40776, TX(3931))) {
return ({ const Value t80910[] = {({ const Value t80911 = ACTS3_40778; ({ const Value t80912[] = {({ Obj* t80913 = object(2); copyInto(t80913, c2_40777); t80913->put(NM(909), TX(2886)); Value{t80913}; })}; invoke(t80911, NM(1049), SITE(51446), t80912, uint32_t(1)); }); })}; call(G.mine4_5001, undefined, t80910, uint32_t(1)); });
}
if ((equal(id_40776, TX(3094)) || equal(id_40776, TX(4085)))) {
return ({ const Value t80914[] = {({ const Value t80915 = ACTS3_40778; const Value t80916 = element(t80915, id_40776); ({ const Value t80917[] = {({ Obj* t80918 = object(3); copyInto(t80918, c2_40777); t80918->put(NM(909), TX(2886)); t80918->put(NM(635), Value(0.6)); Value{t80918}; })}; call(t80916, t80915, t80917, uint32_t(1)); }); }), made(SHAPE(876), {Value(0.5)})}; call(G.mine4_5001, undefined, t80914, uint32_t(2)); });
}
if (equal(id_40776, TX(458))) {
{
double h4_40783 = 0.45; Value a2_40784 = ({ const Value t80919 = ACTS3_40778; ({ const Value t80920[] = {({ Obj* t80921 = object(2); copyInto(t80921, c2_40777); t80921->put(NM(425), ({ Obj* t80922 = object(2); copyInto(t80922, G16_40779); t80922->put(NM(528), add(get(G16_40779, NM(528), SITE(51447)), Value(h4_40783))); Value{t80922}; })); Value{t80921}; })}; invoke(t80919, NM(661), SITE(51448), t80920, uint32_t(1)); }); });
return ({ Obj* t80923 = object(2); copyInto(t80923, a2_40784); t80923->put(NM(53), Value(function(w5435, "at", 1, {a2_40784, Value(h4_40783)}, 2))); Value{t80923}; });
}
}
return (truthy(element(ACTS3_40778, id_40776)) ? ({ const Value t80924 = ACTS3_40778; const Value t80925 = element(t80924, id_40776); ({ const Value t80926[] = {on__40781}; call(t80925, t80924, t80926, uint32_t(1)); }); }) : null);
}
Value w5434(const Call& c) { (void)c;  return Value(f5434(c[0], c[1], c[2])); }
// function 159721
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41046 = c[0]; 
if (truthy(({ const Value t81910[] = {H6_40978, TX(1814)}; call(G.has8_5052, undefined, t81910, uint32_t(2)); }))) {
{
(void)({ const Value t81911[] = {p2_41046}; call(G.bench_1528, undefined, t81911, uint32_t(1)); });
if (!truthy(({ const Value t81912[] = {H6_40978, TX(4191)}; call(G.has8_5052, undefined, t81912, uint32_t(2)); }))) {
(void)({ const Value t81913[] = {p2_41046}; call(G.under9_5057, undefined, t81913, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81914[] = {p2_41046}; call(G.trestle_5056, undefined, t81914, uint32_t(1)); });
}
return undefined;
}
// function 159813
Value w5538(const Call& c) { (void)c;     Value p3_41086 = c[0]; 
(void)({ const Value t82057 = p3_41086; ({ const Value t82058[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4072), Value(0.07)}; invoke(t82057, NM(255), SITE(52038), t82058, uint32_t(3)); }); });
(void)({ const Value t82059 = p3_41086; ({ const Value t82060[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4072), Value(0.055)}; invoke(t82059, NM(255), SITE(52039), t82060, uint32_t(3)); }); });
(void)({ const Value t82061 = p3_41086; ({ const Value t82062[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4309)}; invoke(t82061, NM(126), SITE(52040), t82062, uint32_t(5)); }); });
(void)({ const Value t82063 = p3_41086; ({ const Value t82064[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82063, NM(112), SITE(52041), t82064, uint32_t(4)); }); });
(void)({ const Value t82065 = p3_41086; ({ const Value t82066[] = {TX(4310), Value(0.045), Value(0.7), Value(0.05), TX(4311)}; invoke(t82065, NM(122), SITE(52042), t82066, uint32_t(5)); }); });
return undefined;
}
// function 160834
Value w5579(const Call& c) { (void)c;     Value p2_41222 = c[0]; 
return f5560(p2_41222, undefined);
}
// function 161210
Value w5691(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41551 = c[0]; 
return ({ const Value t83029[] = {p2_41551, Value(0.5)}; call(G.sack_1579, undefined, t83029, uint32_t(2)); });
}
// function 161308
Value w5721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41636 = c[0]; 
(void)({ const Value t83182 = p2_41636; ({ const Value t83183[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5086, TX(3852), Value(0.007)}; invoke(t83182, NM(175), SITE(52745), t83183, uint32_t(7)); }); });
(void)({ const Value t83184 = p2_41636; ({ const Value t83185[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83184, NM(183), SITE(52746), t83185, uint32_t(3)); }); });
return undefined;
}
// garage 161431
Value f5740(Value c2_41709, Value from3_41710) { Globals& G = *now_; 
const Value t83354 = c2_41709; needObject(t83354); Value G16_41711 = get(t83354, NM(425), SITE(52872)); Value col_41712 = get(({ const Value t83355[] = {get(G16_41711, NM(110), SITE(52873)), get(c2_41709, NM(1021), SITE(52874))}; call(G.paintOf2_1263, undefined, t83355, uint32_t(2)); }), NM(128), SITE(52875)); double A3_41713 = 1.0; double B12_41714 = 2.28; double C5_41715 = B12_41714; double D9_41716 = 3.56; Value way3_41717 = f5736(G16_41711, (A3_41713 + 0.08), B12_41714, (C5_41715 + 0.04), (D9_41716 - 0.06)); Value mid5_41718 = (truthy(get(G16_41711, NM(861), SITE(52878))) ? add(element(get(G16_41711, NM(861), SITE(52876)), 0.0), Value(0.1)) : Value((num(get(G16_41711, NM(128), SITE(52877))) - 0.1))); Value px3_41719 = (truthy(get(G16_41711, NM(1133), SITE(52880))) ? add(get(G16_41711, NM(1916), SITE(52879)), Value(0.62)) : add(mid5_41718, Value(0.95))); Value drip2_41720 = (truthy(get(G16_41711, NM(1133), SITE(52883))) ? Value((num(get(G16_41711, NM(1916), SITE(52881))) - 0.05)) : add(get(G16_41711, NM(128), SITE(52882)), Value(0.12))); double dy_41721 = (truthy(get(G16_41711, NM(1133), SITE(52886))) ? (num(get(G16_41711, NM(428), SITE(52884))) * 0.74) : Jmin((num(get(G16_41711, NM(428), SITE(52885))) * 0.66), 1.5));
return made(SHAPE(942), {TX(4183), Value(5.0), listed({Value(A3_41713), Value(D9_41716)}), listed({Value(A3_41713), Value(B12_41714), Value(D9_41716)}), Value(function(w5741, "view", 1, {Value(A3_41713), px3_41719, G16_41711, Value(D9_41716), drip2_41720, Value(dy_41721)}, 2)), listed({listed({Value((A3_41713 + 0.3)), TX(2884), TX(4183)}), listed({Value((D9_41716 + 0.35)), TX(2884), TX(4463)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2970)}), listed({Value((A3_41713 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41714 - 0.02))}), listed({Value((C5_41715 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41716 - 0.04))})}), Value(function(w5742, "at", 1, {G16_41711, Value(D9_41716), Value(A3_41713), px3_41719, from3_41710, way3_41717, Value(B12_41714), Value(C5_41715), col_41712, drip2_41720, Value(dy_41721)}, 0))});
}
// view 161658
Value w5782(const Call& c) { (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value ex_41914 = c.fn->held_()[1]; const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value mx_41913 = c.fn->held_()[3]; const Value d_41912 = c.fn->held_()[4];  Value t_41923 = c[0]; 
return (less(t_41923, Value(cut3_41918), 0) ? listed({ex_41914, Value((lift6_41915 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_41913) - (num(d_41912) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 164546
Value w5928(const Call& c) { (void)c;      
return Value(0.3);
}
// function 175141
Value w6082(const Call& c) { (void)c;   const Value used_43075 = c.fn->held_()[0];  Value n3_43083 = c[0]; 
return Value(!truthy(({ const Value t86565 = used_43075; ({ const Value t86566[] = {n3_43083}; invoke(t86565, NM(277), SITE(55504), t86566, uint32_t(1)); }); })));
}
// draw 706
Value w6204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43429 = c[0]; 
Value x_43430 = ({ const Value t88067 = get(self, NM(77), SITE(57179)); invoke(t88067, NM(1188), SITE(57180), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88071 = (!truthy(x_43430) || !truthy(get(self, NM(128), SITE(57181)))); t88071 ? Value(t88071) : ({ const Value t88070 = ({ const Value t88068 = get(G.HUD_63, NM(218), SITE(57182)); !truthy(t88068) ? t88068 : Value(!truthy(get(self, NM(568), SITE(57183)))); }); !truthy(t88070) ? t88070 : Value(!truthy(({ const Value t88069 = get(G.EYE_75, NM(1784), SITE(57184)); !truthy(t88069) ? t88069 : get(G.low_60, NM(2365), SITE(57185)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88072 = get(self, NM(568), SITE(57186)); truthy(t88072) ? t88072 : get(G.low_60, NM(2365), SITE(57187)); }))) {
return ({ const Value t88073 = self; ({ const Value t88074[] = {x_43430, t_43429}; invoke(t88073, NM(246), SITE(57188), t88074, uint32_t(2)); }); });
}
const Value t88075 = get(self, NM(77), SITE(57189)); needObject(t88075); Value w_43431 = get(t88075, NM(4), SITE(57190)); Value h4_43432 = get(t88075, NM(182), SITE(57191)); double L3_43433 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57192)), SITE(57193))) / 2.0)); Value row7_43434 = ({ const Value t88076 = get(self, NM(1380), SITE(57194)); !truthy(t88076) ? t88076 : lengthOf(get(self, NM(128), SITE(57195)), SITE(57196)); }); Value cw_43435 = (truthy(row7_43434) ? Value(((num(w_43431) - (14.0 * (num(row7_43434) - 1.0))) / num(row7_43434))) : ({ const Value t88077[] = {w_43431}; call(G.flank_71, undefined, t88077, uint32_t(1)); })); double ch2_43436 = (truthy(row7_43434) ? 62.0 : Jmin(66.0, (num(h4_43432) / 4.0))); double y02_43437 = ((num(h4_43432) - (ch2_43436 * 4.0)) / 2.0); double fs_43439 = Jmin(Jmin(25.0, (ch2_43436 * 0.42)), Jmax(13.0, ((ch2_43436 - 31.0) / 0.82)));
if (truthy(({ const Value t88078 = get(get(self, NM(77), SITE(57197)), NM(2361), SITE(57198)); truthy(t88078) ? t88078 : Value(!truthy(get(self, NM(2472), SITE(57199)))); }))) {
{
(void)({ const Value t88080 = ({ const Value t88079[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88079, uint32_t(2)); }); set(x_43430, NM(24), t88080, SITE(57200)); t88080; });
double n3_43441 = (num(get(({ const Value t88081 = x_43430; ({ const Value t88082[] = {TX(10)}; invoke(t88081, NM(26), SITE(57201), t88082, uint32_t(1)); }); }), NM(27), SITE(57202))) / 100.0); double dot3_43442 = (num(get(({ const Value t88083 = x_43430; ({ const Value t88084[] = {TX(2801)}; invoke(t88083, NM(26), SITE(57203), t88084, uint32_t(1)); }); }), NM(27), SITE(57204))) / 100.0); double minus_43443 = (num(get(({ const Value t88085 = x_43430; ({ const Value t88086[] = {TX(4796)}; invoke(t88085, NM(26), SITE(57205), t88086, uint32_t(1)); }); }), NM(27), SITE(57206))) / 100.0);
(void)({ const Value t88088 = ({ const Value t88087[] = {Value(12.0)}; call(G.F_31, undefined, t88087, uint32_t(1)); }); set(x_43430, NM(24), t88088, SITE(57207)); t88088; });
(void)({ const Value t88091 = ({ const Value t88089 = get(self, NM(128), SITE(57208)); ({ const Value t88090[] = {Value(function(w6206, "", 1, {Value(dot3_43442), Value(minus_43443), Value(n3_43441), Value(fs_43439), cw_43435, x_43430}, 2))}; invoke(t88089, NM(16), SITE(57209), t88090, uint32_t(1)); }); }); set(self, NM(2472), t88091, SITE(57210)); t88091; });
}
}
(void)({ const Value t88092 = get(self, NM(77), SITE(57211)); ({ const Value t88093[] = {Value(function(w6209, "", 1, {Value(ch2_43436), Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88092, NM(2469), SITE(57212), t88093, uint32_t(1)); }); });
if (truthy(get(G.EYE_75, NM(101), SITE(57213)))) {
{
(void)({ const Value t88094 = TX(1869); set(x_43430, NM(220), t88094, SITE(57214)); t88094; });
(void)({ const Value t88095 = glue({TX(5101), Value((1.0 - (0.72 * num(get(G.EYE_75, NM(101), SITE(57215)))))), TX(21)}); set(x_43430, NM(25), t88095, SITE(57216)); t88095; });
(void)({ const Value t88096 = x_43430; ({ const Value t88097[] = {Value(0.0), Value(0.0), w_43431, h4_43432}; invoke(t88096, NM(44), SITE(57217), t88097, uint32_t(4)); }); });
(void)({ const Value t88098 = TX(97); set(x_43430, NM(220), t88098, SITE(57218)); t88098; });
}
}
(void)({ const Value t88099 = get(self, NM(128), SITE(57219)); ({ const Value t88100[] = {Value(function(w6211, "", 2, {Value(ch2_43436), t_43429, cw_43435, x_43430, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88099, NM(21), SITE(57220), t88100, uint32_t(1)); }); });
(void)({ const double t88101 = 1.0; set(x_43430, NM(45), Value(t88101), SITE(57221)); t88101; });
return undefined;
}
// constructor 959
Value w6234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43611 = c[0]; 
(void)({ const Value t88466 = ({ const Value t88465[] = {el2_43611}; construct(G.Surface_48, t88465, uint32_t(1)); }); set(self, NM(77), t88466, SITE(57518)); t88466; });
return self;
}
// back 1986
Value w6331(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44205 = c[0]; Value S37_44206 = c[1]; Value D9_44207 = c[2]; 
Value W8_44208 = TX(5478); Value st4_44209 = made(SHAPE(1085), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89910 = p_44205; ({ const Value t89911[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89912 = p_44205; ({ const Value t89913[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5479), TX(5343), TX(5422)}; invoke(t89912, NM(1062), SITE(58426), t89913, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t89910, NM(278), SITE(58427), t89911, uint32_t(5)); }); });
(void)({ const Value t89914 = p_44205; ({ const Value t89915[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5398), TX(5160), Value(1.2)}; invoke(t89914, NM(278), SITE(58428), t89915, uint32_t(5)); }); });
(void)({ const Value t89916[] = {p_44205, Value((-26.0)), Value(0.0), Value(60.0), f6258(D9_44207, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-128.0)), Value(128.0), Value(8.4), st4_44209, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89916, uint32_t(6)); });
(void)({ const Value t89917 = p_44205; ({ const Value t89918[] = {get(U2_43709, NM(115), SITE(58429)), Value((-26.0)), Value(20.0), Value(6.8), W8_44208}; invoke(t89917, NM(596), SITE(58430), t89918, uint32_t(5)); }); });
(void)({ const Value t89919 = p_44205; ({ const Value t89920[] = {S37_44206, Value(56.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44208, W8_44208, W8_44208}), TX(5480)})}; invoke(t89919, NM(2509), SITE(58431), t89920, uint32_t(3)); }); });
(void)({ const Value t89921 = p_44205; ({ const Value t89922[] = {S37_44206, get(S37_44206, NM(1097), SITE(58432)), get(S37_44206, NM(288), SITE(58433)), Value(57.0), Value(3.0), TX(5481)}; invoke(t89921, NM(901), SITE(58434), t89922, uint32_t(6)); }); });
(void)({ const Value t89923 = p_44205; ({ const Value t89924[] = {S37_44206, Value(39.0), Value(12.0), W8_44208, made(SHAPE(1112), {st4_44209, TX(5482)})}; invoke(t89923, NM(2510), SITE(58435), t89924, uint32_t(5)); }); });
(void)({ const Value t89925 = p_44205; ({ const Value t89926[] = {add(add(TX(5177), get(S37_44206, NM(2511), SITE(58436))), TX(2674)), Value(104.0), Value(26.0), Value(6.6), W8_44208, made(SHAPE(1115), {Value(46.0)})}; invoke(t89925, NM(596), SITE(58437), t89926, uint32_t(6)); }); });
for (Walk t89927(get(self, NM(1154), SITE(58438))); t89927.next();) { const Value t89928 = listOf(t89927.now()); Value X_44210 = element(t89928, 0.0); Value y_44211 = element(t89928, 1.0); Value a2_44212 = element(t89928, 2.0); Value b_44213 = element(t89928, 3.0); Value n3_44214 = element(t89928, 4.0);
{
{ double k_44215 = 0.0;
for (; (k_44215 <= 4.0); (k_44215 = (k_44215 + 1.0))) {
{
Value w_44216 = ({ const Value t89930[] = {Value((20.0 + (k_44215 * 22.5)))}; call(clk2_43698, undefined, t89930, uint32_t(1)); }); double c2_44217 = std::cos(num(w_44216)); double s2_44218 = std::sin(num(w_44216)); bool hot3_44219 = (equal(n3_44214, TX(5133)) ? (k_44215 == 4.0) : (k_44215 == 0.0));
(void)({ const Value t89931 = p_44205; ({ const Value t89932[] = {(hot3_44219 ? TX(5480) : W8_44208), Value((truthy(Jmod(k_44215, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44210) - 12.0) + (c2_44217 * 38.0))), add(y_44211, Value((s2_44218 * 38.0))), Value(((num(X_44210) - 12.0) + (c2_44217 * 31.0))), add(y_44211, Value((s2_44218 * 31.0)))}; invoke(t89931, NM(48), SITE(58439), t89932, uint32_t(6)); }); });
}
} }
(void)({ const Value t89933 = p_44205; ({ const Value t89934[] = {(equal(n3_44214, TX(5133)) ? b_44213 : b_44213), add(X_44210, Value(8.0)), Value((num(y_44211) - 42.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89933, NM(2508), SITE(58440), t89934, uint32_t(6)); }); });
(void)({ const Value t89935 = p_44205; ({ const Value t89936[] = {a2_44212, add(X_44210, Value(26.0)), add(y_44211, Value(24.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89935, NM(2508), SITE(58441), t89936, uint32_t(6)); }); });
(void)({ const Value t89937 = p_44205; ({ const Value t89938[] = {n3_44214, Value((num(X_44210) - 6.0)), add(y_44211, Value(34.0)), Value(6.0), TX(5483), made(SHAPE(1115), {Value(34.0)})}; invoke(t89937, NM(596), SITE(58442), t89938, uint32_t(6)); }); });
}
}
(void)({ const Value t89939 = p_44205; ({ const Value t89940[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5484), TX(5187), Value(0.8)}; invoke(t89939, NM(82), SITE(58443), t89940, uint32_t(8)); }); });
return undefined;
}
// max 2246
Value w6352(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2320
Value w6358(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44401 = c.fn->held_()[1]; const Value W8_44404 = c.fn->held_()[2];  const Value t90434 = listOf(c[0]); Value x_44410 = element(t90434, 0.0); Value y_44411 = element(t90434, 1.0); Value i_44412 = c[1]; 
double r_44413 = (less(i_44412, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44414 = 0.0;
for (; (k_44414 <= 4.0); (k_44414 = (k_44414 + 1.0))) {
{
Value a2_44415 = ({ const Value t90436[] = {Value(((-60.0) + (k_44414 * 30.0)))}; call(clk2_43698, undefined, t90436, uint32_t(1)); }); double c2_44416 = std::cos(num(a2_44415)); double s2_44417 = std::sin(num(a2_44415));
(void)({ const Value t90437 = p_44401; ({ const Value t90438[] = {((equal(i_44412, Value(3.0)) ? (k_44414 == 0.0) : (!equal(i_44412, Value(1.0)) && (k_44414 == 4.0))) ? TX(5571) : W8_44404), Value((truthy(Jmod(k_44414, 2.0)) ? 0.9 : 1.6)), add(x_44410, Value((c2_44416 * r_44413))), add(add(y_44411, Value(6.0)), Value((s2_44417 * r_44413))), add(x_44410, Value((c2_44416 * (r_44413 - 4.4)))), add(add(y_44411, Value(6.0)), Value((s2_44417 * (r_44413 - 4.4))))}; invoke(t90437, NM(48), SITE(58738), t90438, uint32_t(6)); }); });
}
} }
(void)({ const Value t90439 = p_44401; ({ const Value t90440[] = {element(listed({TX(5129), TX(5131), TX(5136), TX(5133)}), i_44412), x_44410, add(y_44411, Value((less(i_44412, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1123), {Value(4.6), Value(26.0)})}; invoke(t90439, NM(596), SITE(58739), t90440, uint32_t(6)); }); });
return undefined;
}
// function 2877
Value w6407(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44772 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44777 = c.fn->held_()[3]; const Value hub2_44778 = c.fn->held_()[4];  Value f3_44779 = c[0]; Value i_44780 = c[1]; 
const Value t91320 = listOf(element(get(self, NM(1154), SITE(59236)), i_44780)); Value X_44781 = element(t91320, 0.0); Value y_44782 = element(t91320, 1.0); Value d_44783 = element(t91320, 2.0);
(void)({ const Value t91321 = p_44772; ({ const Value t91322[] = {X_44781, y_44782, ({ const Value t91323[] = {Value((num(d_44783) * ((-52.0) + (80.0 * num(({ const Value t91324[] = {f3_44779, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91324, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91323, uint32_t(1)); }), TX(5209), Value(17.0), Value(2.0), N8_44777, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91321, NM(552), SITE(59237), t91322, uint32_t(9)); }); });
(void)({ const Value t91325 = p_44772; ({ const Value t91326[] = {X_44781, y_44782, Value(4.4), hub2_44778}; invoke(t91325, NM(231), SITE(59238), t91326, uint32_t(4)); }); });
(void)({ const Value t91327 = p_44772; ({ const Value t91328[] = {X_44781, y_44782, Value(4.4), Value(0.7), TX(5704)}; invoke(t91327, NM(47), SITE(59239), t91328, uint32_t(5)); }); });
return undefined;
}
// seg 3999
Value w6467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45149 = box(c[0]); Value px3_45150 = c[1]; Value py2_45151 = c[2]; Value h4_45152 = c[3]; Value on13_45153 = c[4]; Value ghost2_45154 = c[5]; Value t92044 = c[6]; if (t92044.undef()) t92044 = Value(object()); Value o_45155 = t92044; 
if (truthy(({ const Value t92045 = get(self, NM(2103), SITE(59670)); !truthy(t92045) ? t92045 : Value(equal(s2_45149->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59671)))) {
(void)({ const Value t92046 = self; ({ const Value t92047[] = {s2_45149->v, px3_45150, py2_45151}; invoke(t92046, NM(1969), SITE(59672), t92047, uint32_t(3)); }); });
}
if (truthy(({ const Value t92049 = get(self, NM(94), SITE(59673)); !truthy(t92049) ? t92049 : ({ const Value t92048[] = {on13_45153}; call(G.bright_112, undefined, t92048, uint32_t(1)); }); }))) {
(void)({ const Value t92050 = get(self, NM(94), SITE(59674)); ({ const Value t92051[] = {Value(function(w6468, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45149), 0), px3_45150, py2_45151, h4_45152, on13_45153, o_45155, self}, 2))}; invoke(t92050, NM(2), SITE(59675), t92051, uint32_t(1)); }); });
}
Value x_45156 = get(self, NM(7), SITE(59676)); Value n3_45157 = ({ const Value t92052 = get(o_45155, NM(1611), SITE(59677)); truthy(t92052) ? t92052 : Value(0.0); }); Value sl_45158 = ({ const Value t92053 = get(o_45155, NM(2485), SITE(59678)); !t92053.none() ? t92053 : Value(0.1); });
(void)(s2_45149->v = Value(toStr(s2_45149->v)));
if (truthy(n3_45157)) {
(void)(s2_45149->v = ({ const Value t92054 = s2_45149->v; ({ const Value t92055[] = {n3_45157, TX(197)}; invoke(t92054, NM(987), SITE(59679), t92055, uint32_t(2)); }); }));
}
double w_45159 = (num(h4_45152) * num(({ const Value t92056 = get(o_45155, NM(4), SITE(59680)); truthy(t92056) ? t92056 : Value(0.54); }))); double g_45160 = (num(h4_45152) * 0.2); double th2_45161 = (num(h4_45152) * num(({ const Value t92057 = get(o_45155, NM(122), SITE(59681)); truthy(t92057) ? t92057 : Value(0.13); }))); double W8_45162 = ((num(lengthOf(s2_45149->v, SITE(59682))) * (w_45159 + g_45160)) - g_45160); double sx_45163 = (truthy(get(o_45155, NM(2461), SITE(59684))) ? Jmin(1.0, ({ Value t92058 = get(o_45155, NM(2461), SITE(59683)); (num(t92058) / (W8_45162 + (num(h4_45152) * num(sl_45158)))); })) : 1.0); Value al_45164 = ({ const Value t92059 = get(o_45155, NM(272), SITE(59685)); truthy(t92059) ? t92059 : Value(0.0); });
(void)({ const Value t92060 = x_45156; invoke(t92060, NM(31), SITE(59686), nullptr, uint32_t(0)); });
(void)({ const Value t92061 = x_45156; ({ const Value t92062[] = {px3_45150, py2_45151}; invoke(t92061, NM(180), SITE(59687), t92062, uint32_t(2)); }); });
(void)({ const Value t92063 = x_45156; ({ const Value t92064[] = {Value(sx_45163), Value(1.0)}; invoke(t92063, NM(155), SITE(59688), t92064, uint32_t(2)); }); });
(void)({ const Value t92065 = x_45156; ({ const Value t92066[] = {Value(1.0), Value(0.0), Value((-num(sl_45158))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92065, NM(1499), SITE(59689), t92066, uint32_t(6)); }); });
double p0_45165 = (truthy(al_45164) ? (less(al_45164, Value(0.0), 1) ? (-W8_45162) : 0.0) : ((-W8_45162) / 2.0));
(void)({ const Value t92067 = TX(666); set(x_45156, NM(157), t92067, SITE(59690)); t92067; });
(void)({ const double t92068 = th2_45161; set(x_45156, NM(162), Value(t92068), SITE(59691)); t92068; });
for (Walk t92069(listed({Value(0.0), Value(1.0)})); t92069.next();) { Value lit6_45166 = t92069.now();
{
Value col_45167 = (truthy(lit6_45166) ? on13_45153 : ghost2_45154);
if (!truthy(col_45167)) {
continue;
}
(void)({ const Value t92070 = col_45167; set(x_45156, NM(158), t92070, SITE(59692)); t92070; });
(void)({ const Value t92071 = x_45156; invoke(t92071, NM(159), SITE(59693), nullptr, uint32_t(0)); });
double p_45168 = p0_45165;
for (Walk t92072(s2_45149->v); t92072.next();) { Value ch2_45169 = t92072.now();
{
Value m3_45170 = ({ const Value t92073 = element(G.SEG_104, ch2_45169); !t92073.none() ? t92073 : Value(0.0); }); double t_45171 = (((-num(h4_45152)) / 2.0) + (th2_45161 / 2.0)); double b_45172 = ((num(h4_45152) / 2.0) - (th2_45161 / 2.0)); double l_45173 = (p_45168 + (th2_45161 / 2.0)); double r_45174 = ((p_45168 + w_45159) - (th2_45161 / 2.0)); double e_45175 = (th2_45161 * 0.58); Value z_45176 = listed({listed({Value(l_45173), Value(t_45171), Value(r_45174), Value(t_45171)}), listed({Value(r_45174), Value(t_45171), Value(r_45174), Value(0.0)}), listed({Value(r_45174), Value(0.0), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(b_45172), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(0.0), Value(l_45173), Value(b_45172)}), listed({Value(l_45173), Value(t_45171), Value(l_45173), Value(0.0)}), listed({Value(l_45173), Value(0.0), Value(r_45174), Value(0.0)})});
{ double i_45177 = 0.0;
for (; (i_45177 < 7.0); (i_45177 = (i_45177 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45170)) >> (u32(i_45177) & 31))) & i32(1.0))), lit6_45166)) {
{
const Value t92075 = listOf(element(z_45176, i_45177)); Value ax2_45178 = element(t92075, 0.0); Value ay2_45179 = element(t92075, 1.0); Value bx2_45180 = element(t92075, 2.0); Value by3_45181 = element(t92075, 3.0); double dx_45182 = (equal(ax2_45178, bx2_45180) ? 0.0 : e_45175); double dy_45183 = (equal(ay2_45179, by3_45181) ? 0.0 : e_45175);
(void)({ const Value t92076 = x_45156; ({ const Value t92077[] = {add(ax2_45178, Value(dx_45182)), add(ay2_45179, Value(dy_45183))}; invoke(t92076, NM(166), SITE(59694), t92077, uint32_t(2)); }); });
(void)({ const Value t92078 = x_45156; ({ const Value t92079[] = {Value((num(bx2_45180) - dx_45182)), Value((num(by3_45181) - dy_45183))}; invoke(t92078, NM(165), SITE(59695), t92079, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92080 = lit6_45166; !truthy(t92080) ? t92080 : Value(equal(ch2_45169, TX(16))); }))) {
{
(void)({ const Value t92081 = x_45156; ({ const Value t92082[] = {Value(((l_45173 + r_45174) / 2.0)), Value((e_45175 * 0.6))}; invoke(t92081, NM(166), SITE(59696), t92082, uint32_t(2)); }); });
(void)({ const Value t92083 = x_45156; ({ const Value t92084[] = {Value((r_45174 - (th2_45161 * 0.1))), Value((b_45172 + (th2_45161 / 2.0)))}; invoke(t92083, NM(165), SITE(59697), t92084, uint32_t(2)); }); });
}
}
(void)(p_45168 = (p_45168 + (w_45159 + g_45160)));
}
}
(void)({ const Value t92085 = x_45156; invoke(t92085, NM(163), SITE(59698), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45155, NM(2532), SITE(59699)))) {
(void)({ Value t92087; t92087 = ({ const Value t92088 = _Pen_45071->v; const Value t92089 = get(t92088, NM(476), SITE(59700)); if (t92089.none()) goto L92086; ({ const Value t92090[] = {x_45156, ({ const Value t92091 = s2_45149->v; invoke(t92091, NM(1056), SITE(59701), nullptr, uint32_t(0)); }), Value((p0_45165 + (({ Value t92093 = lengthOf(s2_45149->v, SITE(59702)); (num(t92093) - num(lengthOf(({ const Value t92092 = s2_45149->v; invoke(t92092, NM(2533), SITE(59703), nullptr, uint32_t(0)); }), SITE(59704)))); }) * (w_45159 + g_45160)))), Value(((-num(h4_45152)) / 2.0)), Value(((num(lengthOf(({ const Value t92094 = s2_45149->v; invoke(t92094, NM(1056), SITE(59705), nullptr, uint32_t(0)); }), SITE(59706))) * (w_45159 + g_45160)) - g_45160)), h4_45152}; call(t92089, t92088, t92090, uint32_t(6)); }); }); L92086: t92087; });
}
(void)({ const Value t92095 = x_45156; invoke(t92095, NM(38), SITE(59707), nullptr, uint32_t(0)); });
return undefined;
}
// icon 6973
Value w6778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46712 = c[0]; Value x_46713 = c[1]; Value y_46714 = c[2]; Value h4_46715 = c[3]; Value c2_46716 = c[4]; 
if (((num(h4_46715) * num(get(self, NM(2551), SITE(62699)))) < 6.5)) {
return undefined;
}
(void)({ Value t96267 = get(self, NM(7), SITE(62702)); ({ const Value t96266 = ({ const Value t96265 = TX(82); set(get(self, NM(7), SITE(62700)), NM(156), t96265, SITE(62701)); t96265; }); set(t96267, NM(157), t96266, SITE(62703)); t96266; }); });
(void)({ const Value t96268 = c2_46716; set(get(self, NM(7), SITE(62704)), NM(158), t96268, SITE(62705)); t96268; });
(void)({ Value t96271 = get(self, NM(7), SITE(62707)); ({ const double t96270 = ({ double t96269 = (num(h4_46715) * 0.1); Jmax(t96269, (0.7 / num(get(self, NM(2551), SITE(62706))))); }); set(t96271, NM(162), Value(t96270), SITE(62708)); t96270; }); });
(void)({ const Value t96272 = G.icons_107; const Value t96273 = element(t96272, k_46712); ({ const Value t96274[] = {self, x_46713, y_46714, h4_46715, c2_46716, Value(({ double t96275 = (num(h4_46715) * 0.1); Jmax(t96275, (0.7 / num(get(self, NM(2551), SITE(62709))))); }))}; call(t96273, t96272, t96274, uint32_t(6)); }); });
(void)({ const Value t96276 = TX(666); set(get(self, NM(7), SITE(62710)), NM(157), t96276, SITE(62711)); t96276; });
(void)({ const Value t96277 = TX(1342); set(get(self, NM(7), SITE(62712)), NM(156), t96277, SITE(62713)); t96277; });
return undefined;
}
// on 7037
Value w6785(const Call& c) { Globals& G = *now_; (void)c;     Value p_46744 = c[0]; Value v_46745 = c[1]; Value t_46746 = c[2]; Value c2_46747 = c[3]; Value D9_46748 = c[4]; 
if (truthy(get(D9_46748, NM(94), SITE(62741)))) {
{
(void)({ const Value t96306 = p_46744; ({ const Value t96307[] = {get(v_46745, NM(899), SITE(62742)), Value(20.0), Value((-2.6)), Value(4.0), TX(5839), G.LEAN_165}; invoke(t96306, NM(2438), SITE(62743), t96307, uint32_t(6)); }); });
(void)({ const Value t96308 = p_46744; ({ const Value t96309[] = {get(G.U_21, NM(115), SITE(62744)), Value(20.0), Value(1.6), Value(1.15), TX(6352)}; invoke(t96308, NM(2553), SITE(62745), t96309, uint32_t(5)); }); });
(void)({ const Value t96310[] = {p_46744, v_46745, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6353), TX(6351), Value(3.1)}; call(G.TEMPS_178, undefined, t96310, uint32_t(8)); });
(void)({ const Value t96311 = D9_46748; ({ const Value t96312[] = {p_46744, TX(6354), Value(20.0), Value(5.4), Value(1.25), TX(6352)}; invoke(t96311, NM(1034), SITE(62746), t96312, uint32_t(6)); }); });
return undefined;
}
}
double r_46749 = 9.2; double y_46750 = (-0.4); double q2_46752 = ({ Value t96313 = get(v_46745, NM(0), SITE(62747)); (num(t96313) / num(get(v_46745, NM(288), SITE(62748)))); });
(void)({ const Value t96314[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(0.0), f6786(({ Value t96315 = get(v_46745, NM(1097), SITE(62749)); (num(t96315) / num(get(v_46745, NM(288), SITE(62750)))); })), TX(1549)}; call(G.wedge_179, undefined, t96314, uint32_t(8)); });
(void)({ const Value t96316[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(({ Value t96317 = get(v_46745, NM(1097), SITE(62751)); (num(t96317) / num(get(v_46745, NM(288), SITE(62752)))); })), f6786(1.0), TX(6355)}; call(G.wedge_179, undefined, t96316, uint32_t(8)); });
if ((q2_46752 > 0.004)) {
(void)({ const Value t96318[] = {p_46744, Value(0.0), Value(y_46750), Value(7.9), Value(9.1), f6786(0.0), f6786(q2_46752), (({ Value t96319 = get(v_46745, NM(0), SITE(62753)); less(t96319, get(v_46745, NM(1097), SITE(62754)), 1); }) ? TX(5848) : TX(5851))}; call(G.wedge_179, undefined, t96318, uint32_t(8)); });
}
{ double i_46754 = 0.0;
for (; ({ double t96321 = i_46754; (t96321 <= (num(get(v_46745, NM(288), SITE(62755))) / 1000.0)); }); (i_46754 = (i_46754 + 1.0))) {
{
Value g_46755 = f6786(({ double t96322 = (i_46754 * 1000.0); (t96322 / num(get(v_46745, NM(288), SITE(62756)))); })); double C5_46756 = std::cos(num(g_46755)); double s2_46757 = std::sin(num(g_46755));
(void)({ const Value t96323 = p_46744; ({ const Value t96324[] = {TX(1513), Value(0.28), Value((C5_46756 * 7.8)), Value((y_46750 + (s2_46757 * 7.8))), Value((C5_46756 * 9.2)), Value((y_46750 + (s2_46757 * 9.2)))}; invoke(t96323, NM(48), SITE(62757), t96324, uint32_t(6)); }); });
(void)({ const Value t96325 = p_46744; ({ const Value t96326[] = {Value(i_46754), Value((C5_46756 * 6.7)), Value((y_46750 + (s2_46757 * 6.7))), Value(1.05), (({ double t96327 = (i_46754 * 1000.0); less(Value(t96327), get(v_46745, NM(1097), SITE(62758)), 3); }) ? TX(5269) : TX(3758)), G.LEAN_165}; invoke(t96325, NM(2438), SITE(62759), t96326, uint32_t(6)); }); });
}
} }
(void)({ const Value t96328 = p_46744; ({ const Value t96329[] = {get(v_46745, NM(35), SITE(62760)), Value(0.0), Value((y_46750 - 0.2)), Value(5.4), TX(5806), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t96328, NM(2438), SITE(62761), t96329, uint32_t(6)); }); });
(void)({ const Value t96330 = p_46744; ({ const Value t96331[] = {get(v_46745, NM(899), SITE(62762)), Value(19.0), Value((-2.6)), Value(4.0), TX(5839), G.LEAN_165}; invoke(t96330, NM(2438), SITE(62763), t96331, uint32_t(6)); }); });
(void)({ const Value t96332 = p_46744; ({ const Value t96333[] = {get(G.U_21, NM(115), SITE(62764)), Value(19.0), Value(1.6), Value(1.15), TX(6352)}; invoke(t96332, NM(2553), SITE(62765), t96333, uint32_t(5)); }); });
(void)({ const Value t96334[] = {p_46744, v_46745, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6353), TX(6351), Value(3.1)}; call(G.TEMPS_178, undefined, t96334, uint32_t(8)); });
(void)({ const Value t96335 = D9_46748; ({ const Value t96336[] = {p_46744, TX(6354), Value(19.0), Value(5.4), Value(1.25), TX(6352)}; invoke(t96335, NM(1034), SITE(62766), t96336, uint32_t(6)); }); });
return undefined;
}
// mix3 8444
Value w6958(const Call& c) { (void)c;     Value a2_47455 = c[0]; Value b_47456 = c[1]; Value t_47457 = c[2]; 
return add(a2_47455, Value(((num(b_47456) - num(a2_47455)) * num(t_47457))));
}
// function 8458
Value w6963(const Call& c) { (void)c;      
Value g_47471 = ({ const Value t98168[] = {Value(8192.0)}; construct(global(NM(510), SITE(64476)), t98168, uint32_t(1)); });
double q2_47472 = 1234567.0;
{ double i_47473 = 0.0;
for (; (i_47473 < 8192.0); (i_47473 = (i_47473 + 1.0))) {
{
(void)(q2_47472 = double(i32((Jimul(({ double t98170 = q2_47472; double(i32(t98170) ^ i32(double(u32(q2_47472) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98173 = i_47473; ({ const double t98172 = (double(u32(({ double t98171 = q2_47472; double(i32(t98171) ^ i32(double(u32(q2_47472) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47471, Value(t98173), Value(t98172)); t98172; }); });
}
} }
return g_47471;
}
// oursAt 8497
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47492 = c[0]; Value out10_47493 = c[1]; 
return Value((less(out10_47493, Value(0.0), 0) ? (2.4 * num(out10_47493)) : ({ double t98185 = (G.LANE_229 * num(out10_47493)); (t98185 + ({ Value t98184 = get(q2_47492, NM(1308), SITE(64483)); (num(t98184) * Jmax(0.0, Jmin(1.0, ((num(out10_47493) - num(get(q2_47492, NM(115), SITE(64484)))) + 1.0)))); })); })));
}
// pick 11227
Value w7119(const Call& c) { (void)c;     Value r_48262 = c[0]; const Value t99474 = listOf(c[1]); Value a2_48263 = element(t99474, 0.0); Value b_48264 = element(t99474, 1.0); 
return add(a2_48263, Value(((num(b_48264) - num(a2_48263)) * num(r_48262))));
}
// apse 12276
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48809 = c[0]; Value a2_48810 = c[1]; Value w_48811 = c[2]; Value h4_48812 = c[3]; Value q2_48813 = c[4]; Value roof4_48814 = c[5]; Value s2_48815 = c[6]; 
(void)({ const Value t100716 = P14_48809; ({ const Value t100717[] = {a2_48810, Value((-2.0)), w_48811, add(h4_48812, Value(2.0)), q2_48813}; invoke(t100716, NM(255), SITE(66411), t100717, uint32_t(5)); }); });
(void)({ const Value t100718 = P14_48809; ({ const Value t100719[] = {listed({listed({Value((num(a2_48810) - 0.4)), Value((num(h4_48812) - 0.2))}), listed({add(a2_48810, Value((num(w_48811) * 0.2))), add(h4_48812, Value((num(w_48811) * 0.26)))}), listed({add(a2_48810, Value((num(w_48811) / 2.0))), add(h4_48812, Value((num(w_48811) * 0.36)))}), listed({add(a2_48810, Value((num(w_48811) * 0.8))), add(h4_48812, Value((num(w_48811) * 0.26)))}), listed({add(add(a2_48810, w_48811), Value(0.4)), Value((num(h4_48812) - 0.2))})}), ({ const Value t100720 = P14_48809; ({ const Value t100721[] = {roof4_48814}; invoke(t100720, NM(249), SITE(66412), t100721, uint32_t(1)); }); })}; invoke(t100718, NM(245), SITE(66413), t100719, uint32_t(2)); }); });
(void)({ const Value t100722[] = {P14_48809, add(a2_48810, Value((num(w_48811) * 0.2))), Value((num(h4_48812) * 0.42)), Value(2.0), Value((num(w_48811) * 0.36)), Value((num(w_48811) * 0.18)), Value((num(h4_48812) * 0.36)), s2_48815}; call(G.win_491, undefined, t100722, uint32_t(8)); });
return undefined;
}
// veil4 13875
Value f7343(double a2_49609, double b0_49610, double b1_49611, double w0_49612, double w1_49613, Value c2_49561, Value X_49565, Value r_49567, Value m3_49564, Value y_49566) { Globals& G = *now_; 
(void)({ const Value t102844 = c2_49561; invoke(t102844, NM(159), SITE(67766), nullptr, uint32_t(0)); });
{ double e_49614 = 0.0;
for (; (e_49614 <= 6.0); (e_49614 = (e_49614 + 1.0))) {
{
double u_49615 = (e_49614 / 6.0);
(void)({ const Value t102846 = c2_49561; ({ const Value t102847[] = {add(X_49565, Value(((((a2_49609 - (w0_49612 / 2.0)) - (((w1_49613 - w0_49612) / 2.0) * u_49615)) - (0.5 * num(({ const Value t102848[] = {Value(50.0), Value(e_49614)}; call(r_49567, undefined, t102848, uint32_t(2)); })))) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102849[] = {Value(b0_49610), Value(b1_49611), Value(u_49615)}; call(G.mix3_223, undefined, t102849, uint32_t(3)); })) * num(m3_49564))))}; invoke(t102846, NM(165), SITE(67767), t102847, uint32_t(2)); }); });
}
} }
{ double e_49616 = 6.0;
for (; (e_49616 >= 0.0); (e_49616 = (e_49616 - 1.0))) {
{
double u_49617 = (e_49616 / 6.0);
(void)({ const Value t102851 = c2_49561; ({ const Value t102852[] = {add(X_49565, Value(((((a2_49609 + (w0_49612 / 2.0)) + (((w1_49613 - w0_49612) / 2.0) * u_49617)) + (0.5 * num(({ const Value t102853[] = {Value(51.0), Value(e_49616)}; call(r_49567, undefined, t102853, uint32_t(2)); })))) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102854[] = {Value(b0_49610), Value(b1_49611), Value(u_49617)}; call(G.mix3_223, undefined, t102854, uint32_t(3)); })) * num(m3_49564))))}; invoke(t102851, NM(165), SITE(67768), t102852, uint32_t(2)); }); });
}
} }
(void)({ const Value t102855 = c2_49561; invoke(t102855, NM(164), SITE(67769), nullptr, uint32_t(0)); });
(void)({ const Value t102856 = c2_49561; invoke(t102856, NM(161), SITE(67770), nullptr, uint32_t(0)); });
return undefined;
}
// woodpile 14212
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49717 = c[0]; Value q2_49718 = c[1]; Value T4_49719 = c[2]; 
const Value t103123 = K_49717; needObject(t103123); Value c2_49720 = get(t103123, NM(128), SITE(67977)); const Value t103124 = T4_49719; needObject(t103124); Value x_49721 = get(t103124, NM(7), SITE(67978)); Value y_49722 = get(t103124, NM(8), SITE(67979)); Value m3_49723 = get(t103124, NM(235), SITE(67980)); Value fill_49724 = get(t103124, NM(161), SITE(67981)); Value ink_49725 = get(t103124, NM(239), SITE(67982)); double w_49726 = (3.0 + (2.4 * num(({ const Value t103125 = T4_49719; ({ const Value t103126[] = {Value(1.0)}; invoke(t103125, NM(126), SITE(67983), t103126, uint32_t(1)); }); }))));
(void)({ const Value t103127 = T4_49719; ({ const Value t103128[] = {x_49721, y_49722, Value((w_49726 * 0.55))}; invoke(t103127, NM(315), SITE(67984), t103128, uint32_t(3)); }); });
(void)({ const Value t103130 = ({ const Value t103129[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49724, undefined, t103129, uint32_t(1)); }); set(c2_49720, NM(25), t103130, SITE(67985)); t103130; });
(void)({ const Value t103131 = c2_49720; invoke(t103131, NM(159), SITE(67986), nullptr, uint32_t(0)); });
(void)({ const Value t103132 = c2_49720; ({ const Value t103133[] = {Value((num(x_49721) - ((w_49726 / 2.0) * num(m3_49723)))), y_49722}; invoke(t103132, NM(166), SITE(67987), t103133, uint32_t(2)); }); });
(void)({ const Value t103134 = c2_49720; ({ const Value t103135[] = {Value((num(x_49721) - ((w_49726 / 2.0) * num(m3_49723)))), Value((num(y_49722) - (1.52 * num(m3_49723))))}; invoke(t103134, NM(165), SITE(67988), t103135, uint32_t(2)); }); });
(void)({ const Value t103136 = c2_49720; ({ const Value t103137[] = {add(x_49721, Value(((w_49726 / 2.0) * num(m3_49723)))), Value((num(y_49722) - (1.7 * num(m3_49723))))}; invoke(t103136, NM(165), SITE(67989), t103137, uint32_t(2)); }); });
(void)({ const Value t103138 = c2_49720; ({ const Value t103139[] = {add(x_49721, Value(((w_49726 / 2.0) * num(m3_49723)))), y_49722}; invoke(t103138, NM(165), SITE(67990), t103139, uint32_t(2)); }); });
(void)({ const Value t103140 = c2_49720; invoke(t103140, NM(161), SITE(67991), nullptr, uint32_t(0)); });
(void)({ const Value t103142 = ({ const Value t103141[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49724, undefined, t103141, uint32_t(1)); }); set(c2_49720, NM(25), t103142, SITE(67992)); t103142; });
(void)({ const Value t103143 = ink_49725; set(c2_49720, NM(158), t103143, SITE(67993)); t103143; });
(void)({ const double t103144 = 0.5; set(c2_49720, NM(162), Value(t103144), SITE(67994)); t103144; });
{ double b_49727 = 0.0;
for (; (b_49727 < 5.0); (b_49727 = (b_49727 + 1.0))) {
{ double e_49728 = 0.0;
for (; (e_49728 < ((w_49726 / 0.3) - 1.35)); (e_49728 = (e_49728 + 1.0))) {
{
(void)({ const Value t103147 = c2_49720; invoke(t103147, NM(159), SITE(67995), nullptr, uint32_t(0)); });
(void)({ const Value t103148 = c2_49720; ({ const Value t103149[] = {add(x_49721, Value((({ double t103150 = ((((-w_49726) / 2.0) + 0.17) + (e_49728 * 0.3)); (t103150 + (double(i32(b_49727) & i32(1.0)) * 0.12)); }) * num(m3_49723)))), Value((num(y_49722) - ((0.16 + (b_49727 * 0.28)) * num(m3_49723)))), Value((0.13 * num(m3_49723))), Value(0.0), Value(G.TAU11_539)}; invoke(t103148, NM(175), SITE(67996), t103149, uint32_t(5)); }); });
(void)({ const Value t103151 = c2_49720; invoke(t103151, NM(161), SITE(67997), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103153 = ({ const Value t103152[] = {(less(get(K_49717, NM(332), SITE(67998)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49724, undefined, t103152, uint32_t(1)); }); set(c2_49720, NM(25), t103153, SITE(67999)); t103153; });
(void)({ const Value t103154 = c2_49720; invoke(t103154, NM(159), SITE(68000), nullptr, uint32_t(0)); });
(void)({ const Value t103155 = c2_49720; ({ const Value t103156[] = {Value((num(x_49721) - (((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.5 * num(m3_49723))))}; invoke(t103155, NM(166), SITE(68001), t103156, uint32_t(2)); }); });
(void)({ const Value t103157 = c2_49720; ({ const Value t103158[] = {add(x_49721, Value((((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.7 * num(m3_49723))))}; invoke(t103157, NM(165), SITE(68002), t103158, uint32_t(2)); }); });
(void)({ const Value t103159 = c2_49720; ({ const Value t103160[] = {add(x_49721, Value((((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.86 * num(m3_49723))))}; invoke(t103159, NM(165), SITE(68003), t103160, uint32_t(2)); }); });
(void)({ const Value t103161 = c2_49720; ({ const Value t103162[] = {Value((num(x_49721) - (((w_49726 / 2.0) + 0.3) * num(m3_49723)))), Value((num(y_49722) - (1.68 * num(m3_49723))))}; invoke(t103161, NM(165), SITE(68004), t103162, uint32_t(2)); }); });
(void)({ const Value t103163 = c2_49720; invoke(t103163, NM(164), SITE(68005), nullptr, uint32_t(0)); });
(void)({ const Value t103164 = c2_49720; invoke(t103164, NM(161), SITE(68006), nullptr, uint32_t(0)); });
(void)({ const double t103165 = 0.8; set(c2_49720, NM(162), Value(t103165), SITE(68007)); t103165; });
(void)({ const Value t103166 = c2_49720; invoke(t103166, NM(163), SITE(68008), nullptr, uint32_t(0)); });
return undefined;
}
// rhine 16499
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value X_50874 = c[0]; Value z_50875 = c[1]; Value base10_50876 = c[2]; Value k_50877 = c[3]; Value sd_50878 = c[4]; Value w_50879 = c[5]; 
Value V3_50880 = get(G.LEVEL2_586, NM(2667), SITE(70421)); Value B12_50881 = ({ const Value t106877[] = {w_50879, X_50874}; call(G.far2_477, undefined, t106877, uint32_t(2)); }); Value R3_50882 = ({ const Value t106878[] = {sd_50878, add(Value(1430.0), k_50877), Value((num(X_50874) / ((num(z_50875) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106878, uint32_t(3)); }); Value q2_50883 = ({ const Value t106879[] = {sd_50878, add(Value(1440.0), k_50877), Value((num(X_50874) / ((num(z_50875) * 0.2) + 80.0)))}; call(G.noise_227, undefined, t106879, uint32_t(3)); });
if (less(z_50875, Value(62.0), 0)) {
return Value(({ double t106881 = ({ Value t106880 = add(V3_50880, Value(2.0)); Jmax(num(t106880), (num(base10_50876) - 6.5)); }); (t106881 + (0.5 * num(q2_50883))); }));
}
if (less(z_50875, Value(80.0), 0)) {
return ({ Value t106882 = add(V3_50880, Value(2.0)); add(t106882, Value((0.5 * num(q2_50883)))); });
}
if ((less(z_50875, Value(262.0), 0) && less(z_50875, B12_50881, 0))) {
return Value((num(V3_50880) - 4.0));
}
if (less(z_50875, Value(400.0), 0)) {
return ({ Value t106883 = add(V3_50880, Value(4.0)); add(t106883, Value((1.5 * num(q2_50883)))); });
}
if (less(z_50875, Value(700.0), 0)) {
return ({ Value t106884 = add(V3_50880, Value(9.0)); add(t106884, Value((2.0 * num(q2_50883)))); });
}
Value hill2_50884 = ({ const Value t106885[] = {sd_50878, Value(1462.0), Value((num(X_50874) / 1500.0))}; call(G.noise_227, undefined, t106885, uint32_t(3)); });
if (less(z_50875, Value(1200.0), 0)) {
return ({ Value t106887 = ({ Value t106886 = add(V3_50880, Value(118.0)); add(t106886, Value((46.0 * num(add(R3_50882, Value((num(hill2_50884) * 0.6))))))); }); add(t106887, Value((14.0 * num(q2_50883)))); });
}
if (less(z_50875, Value(2400.0), 0)) {
return ({ Value t106889 = ({ Value t106888 = add(V3_50880, Value(206.0)); add(t106888, Value((34.0 * num(R3_50882)))); }); add(t106889, Value((9.0 * num(q2_50883)))); });
}
return ({ Value t106891 = ({ Value t106890 = add(V3_50880, Value(300.0)); add(t106890, Value((40.0 * num(R3_50882)))); }); add(t106891, Value((9.0 * num(q2_50883)))); });
}
// foothills 16519
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value X_50895 = c[0]; Value z_50896 = c[1]; Value base10_50897 = c[2]; Value k_50898 = c[3]; Value sd_50899 = c[4]; 
Value q2_50900 = ({ const Value t106901[] = {sd_50899, add(k_50898, Value(40.0)), Value((num(X_50895) / ((num(z_50896) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t106901, uint32_t(3)); }); Value R3_50901 = ({ const Value t106902[] = {sd_50899, k_50898, Value((num(X_50895) / ((num(z_50896) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t106902, uint32_t(3)); }); double off3_50902 = Jmax(0.0, (num(z_50896) - 36.0));
if (less(z_50896, Value(5000.0), 0)) {
return Value(({ Value t106904 = add(base10_50897, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50902)) / 92.0)))) * (({ double t106903 = (num(R3_50901) * 1.05); (t106903 + (num(q2_50900) * 0.3)); }) + 0.2)))); (num(t106904) - (num(z_50896) * 0.0015)); }));
}
double r_50903 = (1.0 - std::fabs(num(({ const Value t106905[] = {sd_50899, k_50898, Value((num(X_50895) / ((num(z_50896) * 0.3) + 1300.0)))}; call(G.noise_227, undefined, t106905, uint32_t(3)); })))); double r22_50904 = (1.0 - std::fabs(num(({ const Value t106906[] = {sd_50899, add(k_50898, Value(40.0)), Value((num(X_50895) / ((num(z_50896) * 0.09) + 420.0)))}; call(G.noise_227, undefined, t106906, uint32_t(3)); })))); double r32_50905 = (1.0 - std::fabs(num(({ const Value t106907[] = {sd_50899, add(k_50898, Value(60.0)), Value((num(X_50895) / ((num(z_50896) * 0.03) + 120.0)))}; call(G.noise_227, undefined, t106907, uint32_t(3)); }))));
return add(base10_50897, Value((less(z_50896, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50903) * r_50903)) + (120.0 * r22_50904)) : (less(z_50896, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50903) * r_50903)) + ((460.0 * r22_50904) * r22_50904)) + (110.0 * r32_50905)) : (((1250.0 + ((1650.0 * r_50903) * r_50903)) + ((620.0 * r22_50904) * r22_50904)) + (170.0 * r32_50905))))));
}
// slew 16746
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51052 = c[0]; Value r_51053 = c[1]; Value s2_51054 = c[2]; 
for (Walk t107269(listed({Value((-30.0)), Value(6.0)})); t107269.next();) { Value a2_51055 = t107269.now();
{
double d_51056 = (less(({ const Value t107270[] = {s2_51054, a2_51055}; call(G.hash_226, undefined, t107270, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51057 = ({ Value t107272 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107272, double(i32((num(({ const Value t107271[] = {Value(2.0)}; call(r_51053, undefined, t107271, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51058 = (0.9 + (0.25 * num(({ const Value t107273[] = {s2_51054, a2_51055, Value(1.0)}; call(G.hash_226, undefined, t107273, uint32_t(3)); }))));
(void)({ const Value t107274 = P14_51052; ({ const Value t107275[] = {listed({listed({listed({Value((num(a2_51055) - 4.0)), Value(0.0)}), listed({Value((num(a2_51055) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51055, Value(4.0)), Value(0.0)}), listed({add(a2_51055, Value(2.0)), Value(14.0)})})}), q2_51057, Value(Jmax(1.2, (1.2 * num(get(P14_51052, NM(235), SITE(70669))))))}; invoke(t107274, NM(246), SITE(70670), t107275, uint32_t(3)); }); });
(void)({ const Value t107276 = P14_51052; ({ const Value t107277[] = {Value((num(a2_51055) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51057}; invoke(t107276, NM(82), SITE(70671), t107277, uint32_t(5)); }); });
(void)({ const Value t107278 = P14_51052; ({ const Value t107279[] = {listed({listed({add(a2_51055, Value((d_51056 * 3.0))), Value(19.0)}), listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value((19.0 + (34.0 * std::sin(u_51058))))})}), listed({listed({add(a2_51055, Value((d_51056 * 5.0))), Value(17.0)}), listed({add(a2_51055, Value((d_51056 * (3.6 + (30.0 * std::cos(u_51058)))))), Value((18.0 + (34.0 * std::sin(u_51058))))})}), Value(7.0), q2_51057, Value(0.8)}; invoke(t107278, NM(256), SITE(70672), t107279, uint32_t(5)); }); });
(void)({ const Value t107280 = P14_51052; ({ const Value t107281[] = {listed({listed({listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value((19.0 + (34.0 * std::sin(u_51058))))}), listed({add(a2_51055, Value((d_51056 * (3.0 + (30.0 * std::cos(u_51058)))))), Value(11.0)})})}), get(P14_51052, NM(239), SITE(70673)), Value(0.8)}; invoke(t107280, NM(246), SITE(70674), t107281, uint32_t(3)); }); });
}
}
(void)({ const Value t107282 = P14_51052; ({ const Value t107283[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107282, NM(151), SITE(70675), t107283, uint32_t(8)); }); });
(void)({ const Value t107284 = P14_51052; ({ const Value t107285[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51054, made(SHAPE(432), {Value(0.5)})}; invoke(t107284, NM(254), SITE(70676), t107285, uint32_t(10)); }); });
return undefined;
}
// whitegate 18020
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_51461 = c[0]; Value q2_51462 = c[1]; Value T4_51463 = c[2]; 
Value P14_51464 = f126(K_51461, T4_51463, undefined); Value w_51465 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51466 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108097(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108097.next();) { Value a2_51467 = t108097.now();
(void)({ const Value t108098 = P14_51464; ({ const Value t108099[] = {Value((num(a2_51467) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51467, Value(2.4)) || equal(a2_51467, Value((-2.6)))) ? 4.0 : 3.4)), w_51465}; invoke(t108098, NM(82), SITE(71229), t108099, uint32_t(5)); }); });
}
(void)({ const Value t108100 = P14_51464; ({ const Value t108101[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51465}; invoke(t108100, NM(245), SITE(71230), t108101, uint32_t(2)); }); });
(void)({ const Value t108102 = P14_51464; ({ const Value t108103[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51466}; invoke(t108102, NM(82), SITE(71231), t108103, uint32_t(5)); }); });
(void)({ const Value t108104 = P14_51464; ({ const Value t108105[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51466}; invoke(t108104, NM(82), SITE(71232), t108105, uint32_t(5)); }); });
(void)({ const Value t108106 = P14_51464; ({ const Value t108107[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51465, Value(1.2)}; invoke(t108106, NM(246), SITE(71233), t108107, uint32_t(3)); }); });
(void)({ const Value t108108 = P14_51464; ({ const Value t108109[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108108, NM(231), SITE(71234), t108109, uint32_t(4)); }); });
if (less(get(K_51461, NM(276), SITE(71235)), Value(0.4), 0)) {
(void)({ const Value t108110[] = {P14_51464, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_649, undefined, t108110, uint32_t(7)); });
(void)({ const Value t108111[] = {P14_51464, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_649, undefined, t108111, uint32_t(7)); });
}
return undefined;
}
// farmshop 18174
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51557 = c[0]; Value q2_51558 = c[1]; Value T4_51559 = c[2]; 
Value P14_51560 = f126(K_51557, T4_51559, undefined);
(void)({ const Value t108331 = P14_51560; ({ const Value t108332[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.5)}; invoke(t108331, NM(253), SITE(71360), t108332, uint32_t(8)); }); });
(void)({ const Value t108333 = P14_51560; ({ const Value t108334[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108333, NM(82), SITE(71361), t108334, uint32_t(5)); }); });
(void)({ const Value t108335 = P14_51560; ({ const Value t108336[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51558, NM(110), SITE(71362))}; invoke(t108335, NM(254), SITE(71363), t108336, uint32_t(9)); }); });
(void)({ const Value t108337 = P14_51560; ({ const Value t108338[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51558, NM(110), SITE(71364)), Value(1.0))}; invoke(t108337, NM(254), SITE(71365), t108338, uint32_t(9)); }); });
(void)({ const Value t108339 = P14_51560; ({ const Value t108340[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108339, NM(82), SITE(71366), t108340, uint32_t(5)); }); });
(void)({ const Value t108341 = P14_51560; ({ const Value t108342[] = {TX(6616), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108341, NM(37), SITE(71367), t108342, uint32_t(4)); }); });
bool fall3_51561 = (less(({ const Value t108343[] = {K_51557}; call(G.doyOf_402, undefined, t108343, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108344[] = {K_51557}; call(G.doyOf_402, undefined, t108344, uint32_t(1)); }), Value(325.0), 0));
{ double e_51562 = 0.0;
for (; (e_51562 < 5.0); (e_51562 = (e_51562 + 1.0))) {
if (fall3_51561) {
(void)({ const Value t108346 = P14_51560; ({ const Value t108347[] = {Value((3.7 + (e_51562 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108348 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108348, double(i32(e_51562) & i32(1.0))); })}; invoke(t108346, NM(248), SITE(71368), t108347, uint32_t(5)); }); });
} else {
if ((e_51562 < 3.0)) {
{
(void)({ const Value t108349 = P14_51560; ({ const Value t108350[] = {Value((3.4 + (e_51562 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108349, NM(82), SITE(71369), t108350, uint32_t(5)); }); });
(void)({ const Value t108351[] = {({ Obj* t108352 = object(2); copyInto(t108352, P14_51560); t108352->put(NM(231), Value(function(w7633, "disc", 5, {P14_51560}, 2))); Value{t108352}; }), Value((3.52 + (e_51562 * 1.15))), Value(0.78), Value(6.0), ({ Value t108353 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108353, e_51562); }), Value(0.11)}; call(G.heap_651, undefined, t108351, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108354 = P14_51560; ({ const Value t108355[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108354, NM(245), SITE(71370), t108355, uint32_t(2)); }); });
(void)({ const Value t108356 = P14_51560; ({ const Value t108357[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51560, NM(239), SITE(71371)), Value(0.9)}; invoke(t108356, NM(246), SITE(71372), t108357, uint32_t(3)); }); });
if (truthy(({ const Value t108358[] = {K_51557}; call(G.out_642, undefined, t108358, uint32_t(1)); }))) {
{
(void)({ const Value t108359[] = {K_51557, q2_51558, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_644, undefined, t108359, uint32_t(4)); });
if (less(({ const Value t108360 = T4_51559; ({ const Value t108361[] = {Value(3.0)}; invoke(t108360, NM(126), SITE(71373), t108361, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108362[] = {K_51557, q2_51558, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108362, uint32_t(5)); });
}
}
}
return undefined;
}
// past 22368
Value w7888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52670 = c[0]; Value d_52671 = c[1]; Value dz_52672 = c[2]; 
(void)(d_52671 = Value(({ double t111242 = Jmax(0.0, std::fabs(num(d_52671))); (t111242 / G.LANE_229); })));
double D9_52673 = ({ Value t111243 = d_52671; Jmax(num(t111243), (std::fabs(num(dz_52672)) / G.LANE_229)); }); double a2_52674 = ({ double t111247 = ({ Value t111245 = ({ const Value t111244[] = {o_52670, Value(2.0)}; call(G.sway_805, undefined, t111244, uint32_t(2)); }); (num(t111245) * num(get(self, NM(642), SITE(73969)))); }); (t111247 * num(({ const Value t111246 = self; invoke(t111246, NM(2756), SITE(73970), nullptr, uint32_t(0)); }))); }); double k_52675 = 0.98; double V3_52676 = Jmin(num(({ const Value t111248 = self; ({ const Value t111249[] = {o_52670}; invoke(t111248, NM(1590), SITE(73971), t111249, uint32_t(1)); }); })), std::sqrt(((D9_52673 * a2_52674) / k_52675))); double A3_52677 = (((V3_52676 * V3_52676) / 2.0) / a2_52674); double B12_52678 = ((((k_52675 * V3_52676) * V3_52676) / a2_52674) - A3_52677); double back5_52679 = (D9_52673 - num(d_52671));
return add(({ Value t111252 = ({ const Value t111250 = self; ({ const Value t111251[] = {o_52670, dz_52672, Value(a2_52674)}; invoke(t111250, NM(958), SITE(73972), t111251, uint32_t(3)); }); }); add(t111252, Value((less(d_52671, Value(A3_52677), 0) ? std::sqrt(((2.0 * num(d_52671)) / a2_52674)) : ((back5_52679 >= B12_52678) ? ((V3_52676 / a2_52674) + ((num(d_52671) - A3_52677) / V3_52676)) : (((V3_52676 / a2_52674) + (((D9_52673 - A3_52677) - B12_52678) / V3_52676)) + ((((V3_52676 - std::sqrt((((V3_52676 * V3_52676) * Jmax(0.0, back5_52679)) / Jmax(0.000001, B12_52678)))) * 2.0) * B12_52678) / (V3_52676 * V3_52676))))))); }), Value(0.04));
}
// word 22720
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52880 = c[0]; Value t111692 = c[1]; if (t111692.undef()) t111692 = TX(9); Value right_52881 = t111692; 
if (((({ Value t111693 = get(self, NM(1186), SITE(74379)); !equal(t111693, ({ 0.0; undefined; })); }) && (({ Value t111694 = get(get(self, NM(830), SITE(74380)), NM(123), SITE(74381)); (num(t111694) - num(get(self, NM(1186), SITE(74382)))); }) < 2.0)) && ({ Value t111695 = get(get(self, NM(830), SITE(74383)), NM(123), SITE(74384)); less(t111695, get(self, NM(1186), SITE(74385)), 3); }))) {
return listed({TX(6672), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74386)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74387)))) {
return listed({glue({TX(6673)}), TX(2754)});
}
if ((!equal(get(self, NM(576), SITE(74388)), null) && less(get(self, NM(576), SITE(74389)), Value(0.0), 1))) {
return listed({glue({TX(6674), ({ const Value t111696[] = {get(self, NM(576), SITE(74390))}; call(far7_52880, undefined, t111696, uint32_t(1)); }), TX(6675), (truthy(right_52881) ? glue({TX(3320), right_52881}) : TX(6676))}), (equal(get(self, NM(135), SITE(74391)), null) ? TX(4967) : TX(2754))});
}
return null;
}
// backs 23053
Value w7957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53084 = c[0]; Value t_53085 = c[1]; Value me_53086 = c[2]; Value g_53087 = c[3]; Value rel_53088 = c[4]; 
Value T4_53089 = get(self, NM(830), SITE(74947));
if (({ Value t112226 = get(o_53084, NM(2773), SITE(74948)); less(t112226, get(T4_53089, NM(123), SITE(74949)), 1); })) {
return undefined;
}
Value r_53090 = ({ const Value t112227 = self; ({ const Value t112228[] = {o_53084, t_53085, me_53086, Value(Jmin(9.0, num(add(add(t_53085, Value((num(add(({ Value t112229 = get(o_53084, NM(58), SITE(74950)); add(t112229, get(T4_53089, NM(58), SITE(74951))); }), Value(6.0))) / Jmax(2.0, num(rel_53088))))), Value(1.0)))))}; invoke(t112227, NM(80), SITE(74952), t112228, uint32_t(4)); }); });
if (((!truthy(r_53090) || less(get(r_53090, NM(856), SITE(74953)), Value(0.0), 1)) || (({ Value t112232 = get(r_53090, NM(2759), SITE(74954)); less(t112232, add(({ const Value t112230 = self; ({ const Value t112231[] = {o_53084}; invoke(t112230, NM(2771), SITE(74955), t112231, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53087, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112233 = add(get(T4_53089, NM(123), SITE(74956)), Value(1.6)); set(o_53084, NM(2773), t112233, SITE(74957)); t112233; });
Value why_53091 = (truthy(get(r_53090, NM(854), SITE(74963))) ? TX(6680) : (truthy(get(r_53090, NM(2760), SITE(74962))) ? TX(2775) : (truthy(({ const Value t112234[] = {get(r_53090, NM(108), SITE(74958)), ({ const Value t112235 = get(T4_53089, NM(4), SITE(74959)); ({ const Value t112236[] = {get(o_53084, NM(77), SITE(74960))}; invoke(t112235, NM(116), SITE(74961), t112236, uint32_t(1)); }); })}; call(G.S__815, undefined, t112234, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112237 = self; ({ const Value t112238[] = {o_53084, r_53090, t_53085, why_53091, Value(G.LONG_751)}; invoke(t112237, NM(2774), SITE(74964), t112238, uint32_t(5)); }); });
return undefined;
}
// rnd 23465
Value w7980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112826[] = {get(get(self, NM(4), SITE(75585)), NM(106), SITE(75586)), Value(910.0), Value(({ const Value t112827 = self; const Value t112829 = get(t112827, NM(115), SITE(75587)); const double t112830 = (num(t112829) + 1.0); set(t112827, NM(115), Value(t112830), SITE(75588)); t112830; }))}; call(G.hash_226, undefined, t112826, uint32_t(3)); });
}
// twin 23550
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53311 = c[0]; 
Value same_53312 = Value(function(w7996, "same", 1, {o_53311}, 2));
return ({ const Value t113033 = ({ const Value t113029 = get(self, NM(183), SITE(75783)); ({ const Value t113030[] = {same_53312}; invoke(t113029, NM(55), SITE(75784), t113030, uint32_t(1)); }); }); truthy(t113033) ? t113033 : ({ const Value t113031 = get(self, NM(928), SITE(75785)); ({ const Value t113032[] = {same_53312}; invoke(t113031, NM(55), SITE(75786), t113032, uint32_t(1)); }); }); });
}
// ground 24927
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53787 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114637[] = {Value((num(t_53787) * 0.6))}; call(G.sin2_846, undefined, t114637, uint32_t(1)); }))))});
}
// fan 24936
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114645[] = {Value((num(t_53794) * 13.0))}; call(G.sin2_846, undefined, t114645, uint32_t(1)); })))))}), G.E_860, Value((-0.04)), Value((-0.12))});
}
// warrior 25018
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value t_53852 = c[0]; 
return made(SHAPE(1396), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114748[] = {t_53852}; call(G.sin2_846, undefined, t114748, uint32_t(1)); }))))});
}
// on 29189
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54254 = c[0]; Value side7_54255 = c[1]; 
double m3_54256 = ({ double t115416 = G.CELL5_974; (t115416 / G.STEP3_975); }); double n3_54257 = std::floor((num(i_54254) / m3_54256));
return ({ Value t115419 = ({ const Value t115417 = self; ({ const Value t115418[] = {Value(n3_54257), side7_54255}; invoke(t115417, NM(1602), SITE(78041), t115418, uint32_t(2)); }); }); element(t115419, (num(i_54254) - (n3_54257 * m3_54256))); });
}
// function 29285
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54353 = c[0]; Value q2_54354 = c[1]; 
return add(a2_54353, ({ const Value t115656[] = {q2_54354}; call(G.much_991, undefined, t115656, uint32_t(1)); }));
}
// r 29293
Value w8271(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54339 = c.fn->held_()[0]; const double id_54357 = num(c.fn->held_()[1]);  Value n4_54360 = c[0]; 
return ({ const Value t115657[] = {get(w_54339, NM(106), SITE(78202)), add(Value(964.0), n4_54360), Value(id_54357)}; call(G.hash_226, undefined, t115657, uint32_t(3)); });
}
// opens 29474
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value x_54422 = c[0]; Value len2_54423 = c[1]; Value mid5_54424 = c[2]; Value things20_54425 = c[3]; 
return Value(!truthy(get(({ Value t115781 = made(SHAPE(1414), {x_54422, get(G.YARD_1002, NM(1385), SITE(78273)), Value(0.0), len2_54423, Value(0.0), Value(1.8)}); Value t115782 = get(G.YARD_1002, NM(862), SITE(78274)); f757(t115781, t115782, mid5_54424, ({ Arr* t115778 = array(2); spread(t115778, things20_54425); t115778->push(made(SHAPE(1413), {({ const Value t115779[] = {add(({ Value t115780 = add(x_54422, Value((num(len2_54423) / 2.0))); add(t115780, Value(G.KEEP3_1004)); }), Value(2.25)), get(G.YARD_1002, NM(1385), SITE(78275)), Value(4.5), Value(1.8)}; call(G.box3_1014, undefined, t115779, uint32_t(4)); })})); Value{t115778}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78276))));
}
// scare 29739
Value w8332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54537 = c[0]; 
(void)({ const Value t116104 = secs_54537; set(self, NM(2818), t116104, SITE(78594)); t116104; });
return undefined;
}
// N0 29749
bool f8335(Value S37_54538) { 
return less(get(get(S37_54538, NM(939), SITE(78630)), NM(203), SITE(78631)), Value(0.6), 1);
}
// tint 30277
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value K_54574 = c[0]; Value i_54575 = c[1]; Value look7_54576 = c[2]; Value ink_54577 = c[3]; 
const Value t116339 = K_54574; needObject(t116339); Value css12_54578 = get(t116339, NM(233), SITE(78769)); Value mixc16_54579 = get(t116339, NM(234), SITE(78770)); Value L3_54580 = get(t116339, NM(171), SITE(78771)); Value P14_54581 = Value(function(w8348, "P14", 1, {mixc16_54579, L3_54580}, 2));
return made(SHAPE(99), {P14_54581, ink_54577, Value(function(w8349, "glow", 0, {css12_54578, L3_54580}, 2)), get(L3_54580, NM(203), SITE(78772)), Value(function(w8350, "r", 1, {i_54575}, 2)), ({ Value t116344 = ({ const Value t116340 = get(look7_54576, NM(877), SITE(78773)); truthy(t116340) ? t116340 : G.ACCENT_1060; }); element(t116344, ({ Value t116343 = ({ const Value t116341 = get(i_54575, NM(106), SITE(78774)); truthy(t116341) ? t116341 : Value(0.0); }); Jmod(num(t116343), num(lengthOf(({ const Value t116342 = get(look7_54576, NM(877), SITE(78775)); truthy(t116342) ? t116342 : G.ACCENT_1060; }), SITE(78776)))); })); })});
}
// function 31346
Value w8440(const Call& c) { (void)c;     Value q2_54946 = c[0]; 
return Value(!truthy(get(q2_54946, NM(860), SITE(80034))));
}
// hx4 37021
Value w8586(const Call& c) { (void)c;     Value s2_55360 = c[0]; 
return ({ const Value t120232 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120233[] = {Value(function(w8587, "", 1, {s2_55360}, 2))}; invoke(t120232, NM(16), SITE(81793), t120233, uint32_t(1)); }); });
}
// enter 37392
Value w8619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55491 = c[0]; Value t120728 = c[1]; if (t120728.undef()) t120728 = ({ const Value t120729 = self; ({ const Value t120730[] = {TX(12), TX(9), TX(687)}; invoke(t120729, NM(919), SITE(82210), t120730, uint32_t(3)); }); }); Value from3_55492 = t120728; Value t120731 = c[2]; if (t120731.undef()) t120731 = get(self, NM(108), SITE(82211)); Value z_55493 = t120731; 
const Value t120732 = listOf(get(self, NM(322), SITE(82212))); Value a2_55494 = element(t120732, 0.0); Value b_55495 = element(t120732, 1.0); Value P14_55496 = get(self, NM(929), SITE(82213));
if ((equal(from3_55492, TX(687)) && ({ Value t120733 = get(P14_55496, NM(861), SITE(82214)); equal(t120733, ({ 0.0; undefined; })); }))) {
(void)(from3_55492 = ({ const Value t120734 = self; ({ const Value t120735[] = {TX(12), TX(9)}; invoke(t120734, NM(919), SITE(82215), t120735, uint32_t(2)); }); }));
}
if (equal(from3_55492, TX(687))) {
{
(void)({ const Value t120736 = self; ({ const Value t120737[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55496, NM(861), SITE(82216)), get(G.Z2_1170, NM(341), SITE(82217))}), Value(0.6)}; invoke(t120736, NM(902), SITE(82218), t120737, uint32_t(4)); }); });
Value R3_55499 = get(get(self, NM(873), SITE(82219)), NM(419), SITE(82220));
if (truthy(R3_55499)) {
{
Value m4_55500 = ({ const Value t120738 = self; ({ const Value t120739[] = {o_55491, ({ Value t120742 = get(P14_55496, NM(861), SITE(82221)); add(t120742, ({ const Value t120740 = self; ({ const Value t120741[] = {Value((-0.5)), Value(0.5)}; invoke(t120740, NM(115), SITE(82222), t120741, uint32_t(2)); }); })); }), get(G.IN_1051, NM(359), SITE(82223))}; invoke(t120738, NM(448), SITE(82224), t120739, uint32_t(3)); }); });
(void)({ const bool t120743 = true; set(m4_55500, NM(431), Value(t120743), SITE(82225)); t120743; });
return m4_55500;
}
}
return ({ const Value t120744 = self; ({ const Value t120745[] = {o_55491, get(P14_55496, NM(861), SITE(82226)), get(G.Z2_1170, NM(341), SITE(82227))}; invoke(t120744, NM(448), SITE(82228), t120745, uint32_t(3)); }); });
}
}
Box* X_55497 = box((equal(from3_55492, TX(12)) ? ({ const Value t120746[] = {Value((-75.0)), Value((num(a2_55494) - 2.0))}; call(G.max8_1163, undefined, t120746, uint32_t(2)); }) : ({ const Value t120747[] = {Value(75.0), add(b_55495, Value(2.0))}; call(G.min8_1162, undefined, t120747, uint32_t(2)); })));
{ double n3_55501 = 0.0;
for (; truthy(({ const bool t120751 = (n3_55501 < 9.0); !t120751 ? Value(t120751) : ({ const Value t120749 = get(get(get(self, NM(873), SITE(82229)), NM(1399), SITE(82230)), NM(183), SITE(82231)); ({ const Value t120750[] = {Value(function(w8620, "", 1, {Value(reinterpret_cast<uint64_t>(X_55497), 0), P14_55496, z_55493}, 2))}; invoke(t120749, NM(55), SITE(82232), t120750, uint32_t(1)); }); }); })); (n3_55501 = (n3_55501 + 1.0))) {
(void)(X_55497->v = ({ Value t120752 = X_55497->v; add(t120752, Value((equal(from3_55492, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55498 = ({ const Value t120753 = self; ({ const Value t120754[] = {o_55491, X_55497->v, z_55493}; invoke(t120753, NM(448), SITE(82233), t120754, uint32_t(3)); }); });
(void)({ const double t120755 = (equal(from3_55492, TX(12)) ? 1.0 : (-1.0)); set(m3_55498, NM(114), Value(t120755), SITE(82234)); t120755; });
(void)({ const Value t120756 = from3_55492; set(m3_55498, NM(100), t120756, SITE(82235)); t120756; });
return m3_55498;
}
// play 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55631 = c[0]; Value spot6_55632 = c[1]; 
Value S37_55633 = ({ const Value t121240[] = {self, p_55631, spot6_55632}; construct(G.Scene_1178, t121240, uint32_t(3)); });
(void)({ const Value t121241 = self; ({ const Value t121242[] = {S37_55633, ({ const Value t121243 = p_55631; ({ const Value t121244[] = {S37_55633}; invoke(t121243, NM(890), SITE(82696), t121244, uint32_t(1)); }); })}; invoke(t121241, NM(336), SITE(82697), t121242, uint32_t(2)); }); });
return S37_55633;
}
// function 41425
Value w8916(const Call& c) { (void)c;   const Value g_56939 = c.fn->held_()[0];  const Value t123951 = listOf(c[0]); Value c2_56940 = element(t123951, 0.0); Value p_56941 = element(t123951, 1.0); 
return ({ const Value t123952 = g_56939; ({ const Value t123953[] = {p_56941, c2_56940}; invoke(t123952, NM(43), SITE(84712), t123953, uint32_t(2)); }); });
}
// paintOf2 41505
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56979 = c[0]; Value t124039 = c[1]; if (t124039.undef()) t124039 = Value(0.0); Value v_56980 = t124039; 
return (equal(Value(kindOf(v_56980)), TX(100)) ? (truthy(({ const Value t124047 = v_56980; ({ const Value t124048[] = {TX(4462)}; invoke(t124047, NM(354), SITE(84762), t124048, uint32_t(1)); }); })) ? ({ const Value t124043 = ({ Value t124042 = G.WILD3_1260; element(t124042, ({ const Value t124040 = v_56980; ({ const Value t124041[] = {Value(2.0)}; invoke(t124040, NM(211), SITE(84760), t124041, uint32_t(1)); }); })); }); truthy(t124043) ? t124043 : element(element(G.PAINTS_1257, i_56979), 0.0); }) : ({ const Value t124046 = ({ const Value t124044 = G.PLAIN3_1262; ({ const Value t124045[] = {Value(function(w8925, "", 1, {v_56980}, 2))}; invoke(t124044, NM(355), SITE(84761), t124045, uint32_t(1)); }); }); truthy(t124046) ? t124046 : made(SHAPE(1491), {TX(6912), v_56980, G.SILVER_1248, TX(6849)}); })) : ({ const Value t124055 = ({ Value t124050; t124050 = ({ const Value t124051 = element(G.PAINTS_1257, i_56979); if (t124051.none()) goto L124049; element(t124051, v_56980); }); L124049: t124050; }); truthy(t124055) ? t124055 : ({ Value t124053; t124053 = ({ const Value t124054 = element(G.PAINTS_1257, i_56979); if (t124054.none()) goto L124052; element(t124054, 0.0); }); L124052: t124053; }); }));
}
// function 44565
Value w8958(const Call& c) { (void)c;   const Value U2_57089 = c.fn->held_()[0];  Value v_57119 = c[0]; 
return Value(({ double t124315 = ({ Value t124313 = element(v_57119, 0.0); (num(t124313) * num(element(U2_57089, 0.0))); }); (t124315 + ({ Value t124314 = element(v_57119, 1.0); (num(t124314) * num(element(U2_57089, 1.0))); })); }));
}
// function 46298
Value w9109(const Call& c) { (void)c;     Value i_57299 = c[0]; 
return Value(equal(get(i_57299, NM(56), SITE(85128)), TX(48)));
}
// function 46653
Value w9188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57700 = c.fn->held_()[0]; const Value k_57701 = c.fn->held_()[1];   
Value out10_57702 = Value(array()); double S03_57703 = (num(j_57700) * G.CELL7_1340);
Value from3_57704 = null;
{ double s2_57705 = S03_57703;
for (; ({ double t125492 = s2_57705; (t125492 <= ((S03_57703 + G.CELL7_1340) + 0.01)); }); (void)(s2_57705 = (s2_57705 + 0.5))) {
{
bool gone2_57706 = (({ double t125493 = s2_57705; (t125493 < (S03_57703 + G.CELL7_1340)); }) && ({ Value t125498 = ({ const Value t125494[] = {Value(s2_57705), k_57701}; call(G.worn2_1358, undefined, t125494, uint32_t(2)); }); less(t125498, Value((1.0 - num(({ const Value t125495[] = {get(({ const Value t125496 = self; ({ const Value t125497[] = {Value(s2_57705)}; invoke(t125496, NM(91), SITE(85434), t125497, uint32_t(1)); }); }), NM(267), SITE(85435))}; call(G.lost_1359, undefined, t125495, uint32_t(1)); })))), 1); }));
if ((gone2_57706 && equal(from3_57704, null))) {
(void)(from3_57704 = Value(s2_57705));
}
if ((!gone2_57706 && !equal(from3_57704, null))) {
{
(void)({ const Value t125499 = out10_57702; ({ const Value t125500[] = {listed({from3_57704, Value(s2_57705)})}; invoke(t125499, NM(2), SITE(85436), t125500, uint32_t(1)); }); });
(void)(from3_57704 = null);
}
}
}
} }
return out10_57702;
}
// DOM8 47880
Value w9272(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85525)), NM(39), SITE(85526)))), TX(111))));
}
// function 47921
Value w9277(const Call& c) { (void)c;   const Value k_58381 = c.fn->held_()[0];  Value q2_58382 = c[0]; 
return Value((truthy(element(q2_58382, k_58381)) ? 1.0 : 0.0));
}
// make6 47951
Value w9280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_58400 = c.fn->held_()[0]; const Value cw_58401 = c.fn->held_()[1]; const Value ch2_58402 = c.fn->held_()[2]; const Value seed2_58403 = c.fn->held_()[3]; const Value p_58404 = c.fn->held_()[4];  Value key8_58411 = c[0]; Value ph_58412 = c[1]; 
Value q3_58413 = made(SHAPE(1539), {key8_58411, kind3_58400, cw_58401, ch2_58402, seed2_58403, p_58404, null, null, ph_58412, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t126505 = G.LOOK5_1429; element(t126505, element(G.KIN2_1430, kind3_58400)); })});
(void)({ const Value t126506 = get(self, NM(440), SITE(85701)); ({ const Value t126507[] = {key8_58411, q3_58413}; invoke(t126506, NM(179), SITE(85702), t126507, uint32_t(2)); }); });
return q3_58413;
}
// air 48832
Value w9320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58597 = c[0]; Value s2_58598 = c[1]; Value t_58599 = c[2]; 
(void)({ const Value t127229 = (truthy(get(o_58597, NM(453), SITE(86430))) ? ({ const Value t127228 = get(o_58597, NM(491), SITE(86428)); !t127228.none() ? t127228 : Value(0.0); }) : get(o_58597, NM(103), SITE(86429))); set(o_58597, NM(88), t127229, SITE(86431)); t127229; });
{
Value q2_58610 = ({ const Value t127230 = get(self, NM(119), SITE(86432)); ({ const Value t127231[] = {s2_58598, t_58599}; invoke(t127230, NM(409), SITE(86433), t127231, uint32_t(2)); }); });
(void)({ const Value t127232 = element(q2_58610, 1.0); set(o_58597, NM(114), t127232, SITE(86434)); t127232; });
(void)({ const Value t127233 = element(q2_58610, 2.0); set(o_58597, NM(760), t127233, SITE(86435)); t127233; });
}
Value F6_58600 = ({ const Value t127234 = self; ({ const Value t127235[] = {get(self, NM(939), SITE(86436)), s2_58598, t_58599, o_58597, get(self, NM(1385), SITE(86437))}; invoke(t127234, NM(1435), SITE(86438), t127235, uint32_t(5)); }); });
Value mixS_58601 = null;
if (less(get(self, NM(853), SITE(86439)), Value(1.0), 0)) {
{
Value G16_58611 = ({ const Value t127236 = self; ({ const Value t127237[] = {get(self, NM(1200), SITE(86440)), s2_58598, t_58599, o_58597, get(self, NM(799), SITE(86441))}; invoke(t127236, NM(1435), SITE(86442), t127237, uint32_t(5)); }); }); Value u_58612 = get(self, NM(853), SITE(86443));
for (Walk t127238(G.KEYS_1451); t127238.next();) { Value k_58615 = t127238.now();
{
bool more7_58616 = ({ Value t127239 = element(F6_58600, k_58615); less(t127239, element(G16_58611, k_58615), 1); }); bool late3_58617 = ((equal(k_58615, TX(6957)) || equal(k_58615, TX(6958))) || equal(k_58615, TX(1760)));
(void)({ const Value t127246 = ({ const Value t127240[] = {element(G16_58611, k_58615), element(F6_58600, k_58615), (late3_58617 ? (more7_58616 ? ({ const Value t127241[] = {u_58612, Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127241, uint32_t(3)); }) : ({ const Value t127242[] = {u_58612, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t127242, uint32_t(3)); })) : (((equal(k_58615, TX(6959)) || equal(k_58615, TX(6960))) || equal(k_58615, TX(6961))) ? (more7_58616 ? ({ const Value t127243[] = {u_58612, Value(0.0), Value(0.75)}; call(G.ease_225, undefined, t127243, uint32_t(3)); }) : ({ const Value t127244[] = {u_58612, Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t127244, uint32_t(3)); })) : ({ const Value t127245[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127245, uint32_t(3)); })))}; call(G.mix3_223, undefined, t127240, uint32_t(3)); }); put(F6_58600, k_58615, t127246); t127246; });
}
}
(void)({ const Value t127248 = ({ const Value t127247[] = {get(G16_58611, NM(365), SITE(86444)), get(F6_58600, NM(365), SITE(86445)), u_58612}; call(G.mix3_223, undefined, t127247, uint32_t(3)); }); set(F6_58600, NM(365), t127248, SITE(86446)); t127248; });
Value own8_58613 = get(F6_58600, NM(104), SITE(86447));
(void)({ const Value t127251 = ({ const Value t127249[] = {get(G16_58611, NM(104), SITE(86448)), get(F6_58600, NM(104), SITE(86449)), ({ const Value t127250[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127250, uint32_t(3)); })}; call(G.mix3_223, undefined, t127249, uint32_t(3)); }); set(F6_58600, NM(104), t127251, SITE(86450)); t127251; });
(void)(mixS_58601 = ({ const Value t127252[] = {Value((1.0 - num(({ const Value t127253[] = {get(G16_58611, NM(104), SITE(86451)), Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127253, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127254[] = {own8_58613, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127254, uint32_t(3)); })))), ({ const Value t127255[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127255, uint32_t(3)); })}; call(G.mix3_223, undefined, t127252, uint32_t(3)); }));
double d_58614 = ({ Value t127256 = get(F6_58600, NM(114), SITE(86452)); (num(t127256) - num(get(G16_58611, NM(114), SITE(86453)))); });
(void)(d_58614 = ({ double t127257 = d_58614; (t127257 - ((2.0 * M_PI) * Jround(((d_58614 / 2.0) / M_PI)))); }));
(void)({ const Value t127259 = ({ Value t127258 = get(G16_58611, NM(114), SITE(86454)); add(t127258, Value((d_58614 * num(u_58612)))); }); set(F6_58600, NM(114), t127259, SITE(86455)); t127259; });
}
}
if ((less(element(get(self, NM(2885), SITE(86456)), 1.0), Value(0.001), 1) && !equal(get(self, NM(939), SITE(86457)), TX(6933)))) {
{
double u_58618 = ({ double t127263 = ({ Value t127261 = element(get(self, NM(2885), SITE(86458)), 1.0); (num(t127261) * (1.0 - num(({ const Value t127260[] = {get(F6_58600, NM(103), SITE(86459)), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t127260, uint32_t(3)); })))); }); (t127263 * (1.0 - num(({ const Value t127262[] = {get(F6_58600, NM(189), SITE(86460)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127262, uint32_t(3)); })))); }); Value c2_58619 = element(get(self, NM(2885), SITE(86461)), 0.0);
(void)({ const Value t127265 = ({ const Value t127264[] = {get(F6_58600, NM(186), SITE(86462)), c2_58619, Value(u_58618)}; call(G.mix3_223, undefined, t127264, uint32_t(3)); }); set(F6_58600, NM(186), t127265, SITE(86463)); t127265; });
(void)({ const Value t127268 = ({ const Value t127266[] = {get(F6_58600, NM(1253), SITE(86464)), ({ const Value t127267[] = {Value(((num(c2_58619) * 1.25) - 0.3))}; call(G.clamp4_222, undefined, t127267, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127266, uint32_t(3)); }); set(F6_58600, NM(1253), t127268, SITE(86465)); t127268; });
(void)({ const Value t127271 = ({ const Value t127269[] = {get(F6_58600, NM(1254), SITE(86466)), ({ const Value t127270[] = {Value((num(c2_58619) * 0.8))}; call(G.clamp4_222, undefined, t127270, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127269, uint32_t(3)); }); set(F6_58600, NM(1254), t127271, SITE(86467)); t127271; });
(void)({ const Value t127274 = ({ const Value t127272[] = {get(F6_58600, NM(465), SITE(86468)), ({ const Value t127273[] = {Value((1.12 - (0.95 * num(c2_58619))))}; call(G.clamp4_222, undefined, t127273, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127272, uint32_t(3)); }); set(F6_58600, NM(465), t127274, SITE(86469)); t127274; });
(void)({ const Value t127277 = ({ const Value t127275[] = {get(F6_58600, NM(303), SITE(86470)), ({ const Value t127276[] = {Value((1.05 - (0.8 * num(c2_58619))))}; call(G.clamp4_222, undefined, t127276, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127275, uint32_t(3)); }); set(F6_58600, NM(303), t127277, SITE(86471)); t127277; });
}
}
Value g_58602 = get(self, NM(364), SITE(86472)); bool in__58603 = !!truthy(get(o_58597, NM(453), SITE(86473))); Value T4_58604 = (less(get(F6_58600, NM(104), SITE(86478)), Value(3.0), 1) ? Value(({ Value t127280 = get(F6_58600, NM(104), SITE(86474)); (num(t127280) - ({ double t127279 = (0.7 * (num(get(F6_58600, NM(104), SITE(86475))) - 3.0)); (t127279 * num(({ const Value t127278[] = {get(g_58602, NM(2895), SITE(86476)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127278, uint32_t(3)); }))); })); })) : get(F6_58600, NM(104), SITE(86477))); Value snowy7_58605 = ({ const Value t127282 = mixS_58601; !t127282.none() ? t127282 : Value((1.0 - num(({ const Value t127281[] = {T4_58604, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127281, uint32_t(3)); })))); }); double w10_58606 = ({ Value t127284 = get(F6_58600, NM(273), SITE(86479)); (num(t127284) * (1.0 + ({ Value t127283 = get(self, NM(236), SITE(86480)); (num(t127283) * (0.22 + (0.4 * num(get(F6_58600, NM(1256), SITE(86481)))))); }))); }); double along3_58607 = std::cos(({ Value t127285 = get(F6_58600, NM(114), SITE(86482)); (num(t127285) - num(get(o_58597, NM(411), SITE(86483)))); }));
(void)({ const Value t127286 = get(o_58597, NM(104), SITE(86484)); set(o_58597, NM(1631), t127286, SITE(86485)); t127286; });
(void)({ const Value t127287 = T4_58604; set(o_58597, NM(104), t127287, SITE(86486)); t127287; });
(void)({ const double t127289 = ({ Value t127288 = get(o_58597, NM(486), SITE(86487)); (num(t127288) / (287.05 * num(add(T4_58604, Value(273.15))))); }); set(o_58597, NM(487), Value(t127289), SITE(86488)); t127289; });
(void)({ const Value t127290 = get(F6_58600, NM(186), SITE(86489)); set(o_58597, NM(186), t127290, SITE(86490)); t127290; });
(void)({ const Value t127291 = get(F6_58600, NM(365), SITE(86491)); set(o_58597, NM(365), t127291, SITE(86492)); t127291; });
for (Walk t127292(G.LAY_1450); t127292.next();) { Value k_58620 = t127292.now();
(void)({ const Value t127293 = element(F6_58600, k_58620); put(o_58597, k_58620, t127293); t127293; });
}
(void)({ const Value t127294 = get(F6_58600, NM(1147), SITE(86493)); set(o_58597, NM(1180), t127294, SITE(86494)); t127294; });
(void)({ const Value t127297 = ({ const Value t127295 = self; ({ const Value t127296[] = {s2_58598}; invoke(t127295, NM(423), SITE(86495), t127296, uint32_t(1)); }); }); set(o_58597, NM(423), t127297, SITE(86496)); t127297; });
(void)({ const double t127301 = ({ double t127300 = (60.0 + (60.0 * num(get(F6_58600, NM(1147), SITE(86497))))); (t127300 + (45.0 * num(({ const Value t127298[] = {get(self, NM(106), SITE(86498)), Value(114.0), Value(({ double t127299 = (num(s2_58598) / 5200.0); (t127299 + (num(t_58599) * 0.5)); }))}; call(G.noise_227, undefined, t127298, uint32_t(3)); })))); }); set(o_58597, NM(2905), Value(t127301), SITE(86499)); t127301; });
Value above2_58608 = ({ const Value t127302[] = {Value(({ Value t127303 = get(o_58597, NM(40), SITE(86500)); (num(t127303) - num(get(o_58597, NM(423), SITE(86501)))); })), Value((num(get(o_58597, NM(2905), SITE(86502))) * 0.75)), Value((num(get(o_58597, NM(2905), SITE(86503))) * 1.15))}; call(G.ease_225, undefined, t127302, uint32_t(3)); });
(void)({ const double t127305 = (in__58603 ? 0.0 : ({ Value t127304 = get(F6_58600, NM(1147), SITE(86504)); (num(t127304) * (1.0 - (0.97 * num(above2_58608)))); })); set(o_58597, NM(1147), Value(t127305), SITE(86505)); t127305; });
(void)({ const Value t127306 = (in__58603 ? Value(0.0) : get(F6_58600, NM(189), SITE(86506))); set(o_58597, NM(189), t127306, SITE(86507)); t127306; });
(void)({ const Value t127307 = (in__58603 ? Value(0.0) : get(F6_58600, NM(1255), SITE(86508))); set(o_58597, NM(1255), t127307, SITE(86509)); t127307; });
(void)({ const Value t127308 = get(F6_58600, NM(1164), SITE(86510)); set(o_58597, NM(1164), t127308, SITE(86511)); t127308; });
(void)({ const Value t127309 = get(F6_58600, NM(1345), SITE(86512)); set(o_58597, NM(1345), t127309, SITE(86513)); t127309; });
(void)({ const Value t127311 = ({ const Value t127310[] = {Value(((num(get(F6_58600, NM(273), SITE(86514))) - 8.0) / 24.0))}; call(G.clamp4_222, undefined, t127310, uint32_t(1)); }); set(o_58597, NM(1181), t127311, SITE(86515)); t127311; });
(void)({ const Value t127312 = get(F6_58600, NM(1256), SITE(86516)); set(o_58597, NM(1256), t127312, SITE(86517)); t127312; });
(void)({ const Value t127313 = get(F6_58600, NM(450), SITE(86518)); set(o_58597, NM(450), t127313, SITE(86519)); t127313; });
(void)({ const Value t127314 = snowy7_58605; set(o_58597, NM(889), t127314, SITE(86520)); t127314; });
(void)({ const Value t127315 = (in__58603 ? Value(0.0) : get(F6_58600, NM(103), SITE(86521))); set(o_58597, NM(103), t127315, SITE(86522)); t127315; });
(void)({ const bool t127316 = (less(get(F6_58600, NM(103), SITE(86523)), Value(0.0), 1) && less(T4_58604, Value(1.5), 0)); set(o_58597, NM(243), Value(t127316), SITE(86524)); t127316; });
(void)({ const double t127317 = Jmax(0.2, w10_58606); set(o_58597, NM(319), Value(t127317), SITE(86525)); t127317; });
(void)({ const double t127318 = (in__58603 ? 0.0 : ((w10_58606 * 0.72) * along3_58607)); set(o_58597, NM(273), Value(t127318), SITE(86526)); t127318; });
(void)({ const double t127320 = (in__58603 ? 0.0 : ((w10_58606 * 0.72) * std::sin(({ Value t127319 = get(F6_58600, NM(114), SITE(86527)); (num(t127319) - num(get(o_58597, NM(411), SITE(86528)))); })))); set(o_58597, NM(84), Value(t127320), SITE(86529)); t127320; });
(void)({ const Value t127324 = ({ const Value t127321[] = {Value((42000.0 * std::exp(({ double t127323 = ((-2.6) * num(get(F6_58600, NM(365), SITE(86530)))); (t127323 * num(({ const Value t127322 = get(get(self, NM(78), SITE(86531)), NM(489), SITE(86532)); !t127322.none() ? t127322 : Value(1.0); }))); })))), get(o_58597, NM(103), SITE(86533)), snowy7_58605, get(o_58597, NM(1147), SITE(86534)), get(o_58597, NM(189), SITE(86535))}; call(G.seeing_1461, undefined, t127321, uint32_t(5)); }); set(o_58597, NM(184), t127324, SITE(86536)); t127324; });
double wet7_58609 = (in__58603 ? 0.0 : (1.0 - std::exp(((-num(get(g_58602, NM(509), SITE(86537)))) / 0.16))));
(void)({ const double t127325 = wet7_58609; set(o_58597, NM(488), Value(t127325), SITE(86538)); t127325; });
(void)({ const double t127326 = Jmin(0.45, wet7_58609); set(o_58597, NM(509), Value(t127326), SITE(86539)); t127326; });
(void)({ const Value t127328 = (in__58603 ? Value(0.0) : ({ Value t127327 = get(g_58602, NM(509), SITE(86540)); add(t127327, Value((0.025 * num(get(g_58602, NM(1677), SITE(86541)))))); })); set(o_58597, NM(1857), t127328, SITE(86542)); t127328; });
(void)({ const Value t127329 = get(g_58602, NM(1677), SITE(86543)); set(o_58597, NM(1677), t127329, SITE(86544)); t127329; });
(void)({ const Value t127330 = get(g_58602, NM(252), SITE(86545)); set(o_58597, NM(252), t127330, SITE(86546)); t127330; });
(void)({ const Value t127331 = get(g_58602, NM(2895), SITE(86547)); set(o_58597, NM(2895), t127331, SITE(86548)); t127331; });
(void)({ const double t127335 = ({ Value t127333 = ({ const Value t127332[] = {get(g_58602, NM(2895), SITE(86549)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127332, uint32_t(3)); }); double t127334 = (1.0 - Jpow((1.0 - num(get(g_58602, NM(243), SITE(86550)))), 2.0)); Jmax(Jmax(num(t127333), t127334), (0.62 * num(get(g_58602, NM(2882), SITE(86551))))); }); set(o_58597, NM(847), Value(t127335), SITE(86552)); t127335; });
(void)({ const Value t127336 = get(g_58602, NM(2882), SITE(86553)); set(o_58597, NM(2882), t127336, SITE(86554)); t127336; });
(void)({ const Value t127337 = (in__58603 ? Value(0.0) : get(g_58602, NM(243), SITE(86555))); set(o_58597, NM(2906), t127337, SITE(86556)); t127337; });
(void)({ const Value t127338 = (in__58603 ? Value(0.0) : get(g_58602, NM(2879), SITE(86557))); set(o_58597, NM(2879), t127338, SITE(86558)); t127338; });
(void)({ const Value t127339 = get(g_58602, NM(189), SITE(86559)); set(o_58597, NM(665), t127339, SITE(86560)); t127339; });
(void)({ const Value t127340 = get(g_58602, NM(1169), SITE(86561)); set(o_58597, NM(1169), t127340, SITE(86562)); t127340; });
return o_58597;
}
// pieces 49873
Value w9396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58981 = c[0]; Value A3_58982 = c[1]; 
Value out10_58983 = Value(array()); const Value t128769 = K_58981; needObject(t128769); Value here3_58984 = get(t128769, NM(120), SITE(87685)); Value world_58985 = get(t128769, NM(119), SITE(87686)); Value time_58986 = get(t128769, NM(123), SITE(87687));
if (truthy(get(here3_58984, NM(453), SITE(87688)))) {
return out10_58983;
}
for (Walk t128770(get(self, NM(183), SITE(87689))); t128770.next();) { Value e_58987 = t128770.now();
if (less(get(e_58987, NM(108), SITE(87690)), Value(45.0), 0)) {
(void)({ const Value t128771 = out10_58983; ({ const Value t128772[] = {listed({get(e_58987, NM(108), SITE(87691)), Value(function(w9397, "", 0, {K_58981, e_58987, self}, 2))})}; invoke(t128771, NM(2), SITE(87692), t128772, uint32_t(1)); }); });
}
}
for (Walk t128773(get(A3_58982, NM(979), SITE(87693))); t128773.next();) { Value o_58988 = t128773.now();
if (!truthy(get(o_58988, NM(854), SITE(87694)))) {
{
Value z_58989 = ({ const Value t128774 = A3_58982; ({ const Value t128775[] = {o_58988}; invoke(t128774, NM(1400), SITE(87695), t128775, uint32_t(1)); }); });
(void)({ const Value t128776 = out10_58983; ({ const Value t128777[] = {listed({Value((num(z_58989) - 0.015)), Value(function(w9398, "", 0, {K_58981, o_58988, z_58989, self}, 2))})}; invoke(t128776, NM(2), SITE(87696), t128777, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128778 = self; ({ const Value t128779[] = {K_58981, out10_58983}; invoke(t128778, NM(2926), SITE(87697), t128779, uint32_t(2)); }); });
(void)({ const Value t128780 = self; ({ const Value t128781[] = {K_58981, out10_58983}; invoke(t128780, NM(2927), SITE(87698), t128781, uint32_t(2)); }); });
return out10_58983;
}
// constructor 51074
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60027 = c[0]; Value k_60028 = c[1]; 
(void)({ const Value t130670 = x_60027; set(self, NM(7), t130670, SITE(89320)); t130670; });
(void)({ const Value t130671 = k_60028; set(self, NM(135), t130671, SITE(89321)); t130671; });
(void)({ const bool t130672 = less(k_60028, Value(74.0), 1); set(self, NM(832), Value(t130672), SITE(89322)); t130672; });
return self;
}
// chain 51493
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60220 = c[0]; Value a2_60221 = c[1]; Value b_60222 = c[2]; Value load_60223 = c[3]; 
double n3_60224 = Jmax(2.0, Jround((({ double t131084 = ({ Value t131082 = element(b_60222, 0.0); (num(t131082) - num(element(a2_60221, 0.0))); }); Jhypot(t131084, ({ Value t131083 = element(b_60222, 1.0); (num(t131083) - num(element(a2_60221, 1.0))); })); }) / 0.045)));
{ double i_60225 = 0.0;
for (; (i_60225 < n3_60224); (i_60225 = (i_60225 + 1.0))) {
{
double u_60226 = ((i_60225 + 0.5) / n3_60224); Value X_60227 = ({ const Value t131086[] = {element(a2_60221, 0.0), element(b_60222, 0.0), Value(u_60226)}; call(G.mix6_1490, undefined, t131086, uint32_t(3)); }); Value Y_60228 = ({ const Value t131087[] = {element(a2_60221, 1.0), element(b_60222, 1.0), Value(u_60226)}; call(G.mix6_1490, undefined, t131087, uint32_t(3)); });
(void)({ const Value t131088 = p_60220; ({ const Value t131089[] = {X_60227, Y_60228, Value(0.016), Value(0.0), (truthy(double(i32(i_60225) & i32(1.0))) ? TX(1636) : TX(4307)), Value(0.007)}; invoke(t131088, NM(112), SITE(89581), t131089, uint32_t(6)); }); });
}
} }
return undefined;
}
// still 52107
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value x_60479 = c[0]; Value V3_60480 = c[1]; Value P14_60481 = c[2]; Value s2_60482 = c[3]; 
const Value t131850 = V3_60480; needObject(t131850); Value k_60483 = get(t131850, NM(135), SITE(90008)); Value X_60484 = get(t131850, NM(83), SITE(90009)); Value g_60485 = get(t131850, NM(8), SITE(90010)); Value w_60486 = get(t131850, NM(4), SITE(90011)); Value h4_60487 = get(t131850, NM(182), SITE(90012)); Value B12_60488 = get(V3_60480, NM(88), SITE(90013)); Value R3_60489 = ({ const Value t131851[] = {Value(53.0)}; call(G.rng_1562, undefined, t131851, uint32_t(1)); }); Value p_60490 = ({ const Value t131852[] = {x_60479, k_60483}; construct(G.Pen2_1496, t131852, uint32_t(2)); }); double L3_60491 = (num(w_60486) / num(k_60483)); bool late3_60492 = less(get(s2_60482, NM(102), SITE(90014)), Value(18.0), 1);
Value G16_60493 = ({ const Value t131853 = x_60479; ({ const Value t131854[] = {Value(0.0), Value(0.0), Value(0.0), B12_60488}; invoke(t131853, NM(265), SITE(90015), t131854, uint32_t(4)); }); });
(void)({ const Value t131855 = G16_60493; ({ const Value t131856[] = {Value(0.0), (late3_60492 ? TX(7177) : TX(7178))}; invoke(t131855, NM(43), SITE(90016), t131856, uint32_t(2)); }); });
(void)({ const Value t131857 = G16_60493; ({ const Value t131858[] = {Value(1.0), (late3_60492 ? TX(7179) : TX(7180))}; invoke(t131857, NM(43), SITE(90017), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = G16_60493; set(x_60479, NM(25), t131859, SITE(90018)); t131859; });
(void)({ const Value t131860 = x_60479; ({ const Value t131861[] = {Value(0.0), Value(0.0), w_60486, B12_60488}; invoke(t131860, NM(44), SITE(90019), t131861, uint32_t(4)); }); });

(void)({ const Value t131862 = p_60490; ({ const Value t131863[] = {Value(0.0), B12_60488, Value(function(w9628, "", 1, {Value(L3_60491), R3_60489, Value(late3_60492)}, 2))}; invoke(t131862, NM(53), SITE(90020), t131863, uint32_t(3)); }); });
(void)(G16_60493 = ({ const Value t131864 = x_60479; ({ const Value t131865[] = {Value(0.0), B12_60488, Value(0.0), h4_60487}; invoke(t131864, NM(265), SITE(90021), t131865, uint32_t(4)); }); }));
(void)({ const Value t131866 = G16_60493; ({ const Value t131867[] = {Value(0.0), f9627(TX(7181), TX(7182), late3_60492)}; invoke(t131866, NM(43), SITE(90022), t131867, uint32_t(2)); }); });
(void)({ const Value t131868 = G16_60493; ({ const Value t131869[] = {Value(1.0), f9627(TX(7183), TX(7184), late3_60492)}; invoke(t131868, NM(43), SITE(90023), t131869, uint32_t(2)); }); });
(void)({ const Value t131870 = G16_60493; set(x_60479, NM(25), t131870, SITE(90024)); t131870; });
(void)({ const Value t131871 = x_60479; ({ const Value t131872[] = {Value(0.0), B12_60488, w_60486, Value((num(h4_60487) - num(B12_60488)))}; invoke(t131871, NM(44), SITE(90025), t131872, uint32_t(4)); }); });
{ double n3_60507 = 0.0;
for (; (n3_60507 < 7.0); (n3_60507 = (n3_60507 + 1.0))) {
{
Value y_60508 = add(B12_60488, Value(({ double t131874 = (num(h4_60487) - num(B12_60488)); (t131874 * Jpow((n3_60507 / 7.0), 1.5)); })));
(void)({ const Value t131875 = TX(7185); set(x_60479, NM(25), t131875, SITE(90026)); t131875; });
(void)({ const Value t131876 = x_60479; ({ const Value t131877[] = {Value(0.0), y_60508, w_60486, Value((2.0 + (n3_60507 * 1.2)))}; invoke(t131876, NM(44), SITE(90027), t131877, uint32_t(4)); }); });
{ double a2_60509 = (num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60509), w_60486, 0); (void)(a2_60509 = ({ double t131878 = a2_60509; (t131878 + ((0.16 + (0.06 * n3_60507)) * num(k_60483))); }))) {
{
double q2_60510 = ((0.05 + (0.022 * n3_60507)) * num(k_60483));
(void)({ const Value t131881 = f9627(({ Value t131880 = listed({TX(7141), TX(4355), TX(7186)}); element(t131880, std::floor((num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7187), late3_60492); set(x_60479, NM(25), t131881, SITE(90028)); t131881; });
(void)({ const Value t131882 = x_60479; invoke(t131882, NM(159), SITE(90029), nullptr, uint32_t(0)); });
(void)({ const Value t131883 = x_60479; ({ const Value t131884[] = {Value(a2_60509), y_60508, Value(q2_60510), Value(M_PI), G.TAU29_1560}; invoke(t131883, NM(175), SITE(90030), t131884, uint32_t(5)); }); });
(void)({ const Value t131885 = x_60479; ({ const Value t131886[] = {Value((a2_60509 + q2_60510)), Value((num(y_60508) - (q2_60510 * 0.25))), Value((q2_60510 * 0.7)), Value(M_PI), G.TAU29_1560}; invoke(t131885, NM(175), SITE(90031), t131886, uint32_t(5)); }); });
(void)({ const Value t131887 = x_60479; invoke(t131887, NM(161), SITE(90032), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// stubs 52290
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60569 = c[0]; 
return Value(!!truthy(({ const Value t132070 = element(G.OUT2_1583, place9_60569); !truthy(t132070) ? t132070 : ({ Value t132069 = G.STUBS_1588; element(t132069, element(element(G.OUT2_1583, place9_60569), 0.0)); }); })));
}
// function 52860
Value w9669(const Call& c) { (void)c;     Value v_60684 = c[0]; Value i_60685 = c[1]; 
return Value(Jmin(255.0, (num(v_60684) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_60685)))));
}
// squeeze 54089
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value d_60944 = c[0]; 
(void)(d_60944 = Value(({ Value t132740 = d_60944; (num(t132740) - ({ double t132739 = G.TAU31_1630; (t132739 * Jround(({ Value t132738 = d_60944; (num(t132738) / G.TAU31_1630); }))); })); })));
double a2_60945 = ({ double t132741 = std::fabs(num(d_60944)); (t132741 / G.RAD6_1631); });
return Value(({ double t132744 = (({ double t132742 = Jsign(num(d_60944)); (t132742 * G.RAD6_1631); }) * a2_60945); (t132744 * (0.27 + (0.73 * num(({ const Value t132743[] = {Value(a2_60945), Value(88.0), Value(180.0)}; call(G.ease_225, undefined, t132743, uint32_t(3)); }))))); }));
}
// alive 54099
Value w9728(const Call& c) { (void)c;     Value K_60951 = c[0]; Value P14_60952 = c[1]; Value f3_60953 = c[2]; 
if (truthy(get(K_60951, NM(499), SITE(90546)))) {
(void)({ const Value t132759 = get(K_60951, NM(499), SITE(90547)); ({ const Value t132760[] = {f3_60953}; invoke(t132759, NM(2), SITE(90548), t132760, uint32_t(1)); }); });
} else {
(void)({ const Value t132761[] = {K_60951, P14_60952}; call(f3_60953, undefined, t132761, uint32_t(2)); });
}
return undefined;
}
// function 60076
Value w9867(const Call& c) { (void)c;   const double a2_61937 = num(c.fn->held_()[0]); const double W8_61938 = num(c.fn->held_()[1]); Box* e_61936 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61939 = c[0]; 
return listed({listed({Value((a2_61937 + ((W8_61938 * num(add(q2_61939, Value(0.5)))) / 4.0))), Value(((num(e_61936->v) * 13.0) - 3.0))}), listed({Value((a2_61937 + ((W8_61938 * num(add(q2_61939, Value(0.5)))) / 4.0))), Value(((num(e_61936->v) * 13.0) + 9.0))})});
}
// lookOf4 60733
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value w_62363 = c[0]; Value X_62364 = c[1]; 
Value c2_62365 = ({ const Value t136139 = w_62363; ({ const Value t136140[] = {X_62364}; invoke(t136139, NM(87), SITE(92657), t136140, uint32_t(1)); }); });
if (truthy(({ Value t136141 = G.LOOK6_1829; element(t136141, get(c2_62365, NM(89), SITE(92658))); }))) {
return ({ Value t136142 = G.LOOK6_1829; element(t136142, get(c2_62365, NM(89), SITE(92659))); });
}
Value a2_62366 = get(({ const Value t136145 = ({ const Value t136143 = w_62363; ({ const Value t136144[] = {Value((num(get(c2_62365, NM(98), SITE(92660))) - 1.0))}; invoke(t136143, NM(87), SITE(92661), t136144, uint32_t(1)); }); }); truthy(t136145) ? t136145 : Value(object()); }), NM(89), SITE(92662)); Value b_62367 = get(({ const Value t136148 = ({ const Value t136146 = w_62363; ({ const Value t136147[] = {add(get(c2_62365, NM(75), SITE(92663)), Value(1.0))}; invoke(t136146, NM(87), SITE(92664), t136147, uint32_t(1)); }); }); truthy(t136148) ? t136148 : Value(object()); }), NM(89), SITE(92665));
return ({ const Value t136150 = ({ const Value t136149 = element(G.BESIDE2_1830, a2_62366); truthy(t136149) ? t136149 : element(G.BESIDE2_1830, b_62367); }); truthy(t136150) ? t136150 : TX(1879); });
}
// function 61250
Value w10020(const Call& c) { (void)c;     Value __62554 = c[0]; Value e_62555 = c[1]; 
return listed({add(Value((-4.0)), e_62555), Value((2.1 - (0.3 * std::sin(((num(e_62555) / 8.0) * M_PI)))))});
}
// watertrough 61336
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K_62598 = c[0]; Value q2_62599 = c[1]; Value T4_62600 = c[2]; 
Value P14_62601 = f126(K_62598, T4_62600, undefined); double t_62602 = (num(get(K_62598, NM(123), SITE(92952))) * 1.6);
Value l_62603 = Value(array());
{ double e_62604 = 0.0;
for (; (e_62604 < 8.0); (e_62604 = (e_62604 + 1.0))) {
(void)({ const Value t136568 = l_62603; ({ const Value t136569[] = {listed({listed({Value(((-10.0) + (e_62604 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_62604 * 2.8))), Value((1.5 - (e_62604 * 0.09)))})})}; invoke(t136568, NM(2), SITE(92953), t136569, uint32_t(1)); }); });
} }
(void)({ const Value t136570 = P14_62601; ({ const Value t136571[] = {l_62603, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t136570, NM(246), SITE(92954), t136571, uint32_t(3)); }); });
(void)({ const Value t136572 = P14_62601; ({ const Value t136573[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t136572, NM(245), SITE(92955), t136573, uint32_t(2)); }); });
if (less(get(get(K_62598, NM(120), SITE(92956)), NM(104), SITE(92957)), Value(1.0), 1)) {
{
(void)({ const Value t136574 = P14_62601; ({ const Value t136575[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t136576 = K_62598; ({ const Value t136577[] = {({ const Value t136578 = K_62598; ({ const Value t136579[] = {get(get(K_62598, NM(171), SITE(92958)), NM(274), SITE(92959)), G.WHITE2_393, Value(0.5)}; invoke(t136578, NM(234), SITE(92960), t136579, uint32_t(3)); }); }), Value(0.85)}; invoke(t136576, NM(233), SITE(92961), t136577, uint32_t(2)); }); }), Value(1.3)}; invoke(t136574, NM(246), SITE(92962), t136575, uint32_t(3)); }); });
(void)({ const Value t136580 = P14_62601; ({ const Value t136581[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t136582 = K_62598; ({ const Value t136583[] = {({ const Value t136584 = K_62598; ({ const Value t136585[] = {get(get(K_62598, NM(171), SITE(92963)), NM(274), SITE(92964)), G.WHITE2_393, Value(0.5)}; invoke(t136584, NM(234), SITE(92965), t136585, uint32_t(3)); }); }), Value(0.85)}; invoke(t136582, NM(233), SITE(92966), t136583, uint32_t(2)); }); }), Value(1.4)}; invoke(t136580, NM(246), SITE(92967), t136581, uint32_t(3)); }); });
}
}
(void)({ const Value t136586 = P14_62601; ({ const Value t136587[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t136586, NM(231), SITE(92968), t136587, uint32_t(4)); }); });
(void)({ const Value t136588 = P14_62601; ({ const Value t136589[] = {({ const Value t136590 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t136591[] = {Value(function(w10027, "", 1, {Value(t_62602)}, 2))}; invoke(t136590, NM(16), SITE(92969), t136591, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t136588, NM(246), SITE(92970), t136589, uint32_t(3)); }); });
if (truthy(({ const Value t136592[] = {K_62598}; call(G.out4_1856, undefined, t136592, uint32_t(1)); }))) {
(void)({ const Value t136593 = K_62598; ({ const Value t136594[] = {({ Obj* t136595 = object(2); copyInto(t136595, q2_62599); t136595->put(NM(77), Value((num(get(q2_62599, NM(77), SITE(92971))) - 4.0))); Value{t136595}; }), Value(14.0), Value(1.1), ({ Obj* t136596 = object(2); copyInto(t136596, ({ const Value t136597 = K_62598; ({ const Value t136598[] = {get(q2_62599, NM(110), SITE(92972))}; invoke(t136597, NM(353), SITE(92973), t136598, uint32_t(1)); }); })); t136596->put(NM(57), TX(72)); Value{t136596}; })}; invoke(t136593, NM(1478), SITE(92974), t136594, uint32_t(4)); }); });
}
return undefined;
}
// larch 61912
Value w10078(const Call& c) { (void)c;     Value set7_62819 = c[0]; Value h4_62820 = c[1]; Value S37_62821 = c[2]; 
return get(S37_62821, NM(367), SITE(93229));
}
// rise 65682
double f10375(Value d_64199, double L3_64191, double R3_64192) { 
double a2_64200 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64199)) - 105.0) / ((L3_64191 + R3_64192) - 105.0))));
return (5.0 + (((30.0 * a2_64200) * a2_64200) * (3.0 - (2.0 * a2_64200))));
}
// function 66280
Value w10440(const Call& c) { (void)c;   const Value K_64614 = c.fn->held_()[0]; const Value i_64615 = c.fn->held_()[1];  Value X_64621 = c[0]; 
return ({ const Value t141478 = get(K_64614, NM(78), SITE(95927)); ({ const Value t141479[] = {X_64621, Value((num(get(i_64615, NM(108), SITE(95928))) - 1.0))}; invoke(t141478, NM(53), SITE(95929), t141479, uint32_t(2)); }); });
}
// movieset 67525
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65412 = c[0]; Value q2_65413 = c[1]; Value T4_65414 = c[2]; 
Value P14_65415 = f126(K_65412, T4_65414, undefined);
(void)({ const Value t143600 = P14_65415; ({ const Value t143601[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t143600, NM(246), SITE(97264), t143601, uint32_t(3)); }); });
double u_65416 = ((-3.6) + (1.8 * std::sin((num(get(K_65412, NM(123), SITE(97265))) * 0.25))));
(void)({ const Value t143602 = P14_65415; ({ const Value t143603[] = {Value((u_65416 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t143602, NM(82), SITE(97266), t143603, uint32_t(5)); }); });
(void)({ const Value t143604 = P14_65415; ({ const Value t143605[] = {listed({listed({listed({Value(u_65416), Value(0.4)}), listed({Value(u_65416), Value(1.3)})})}), get(P14_65415, NM(239), SITE(97267)), Value(1.4)}; invoke(t143604, NM(246), SITE(97268), t143605, uint32_t(3)); }); });
(void)({ const Value t143606 = P14_65415; ({ const Value t143607[] = {Value((u_65416 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t143606, NM(82), SITE(97269), t143607, uint32_t(5)); }); });
(void)({ const Value t143608 = P14_65415; ({ const Value t143609[] = {Value((u_65416 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t143608, NM(231), SITE(97270), t143609, uint32_t(4)); }); });
(void)({ const Value t143610 = P14_65415; ({ const Value t143611[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_65415, NM(239), SITE(97271)), Value(1.0)}; invoke(t143610, NM(246), SITE(97272), t143611, uint32_t(3)); }); });
(void)({ const Value t143612 = P14_65415; ({ const Value t143613[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143612, NM(245), SITE(97273), t143613, uint32_t(2)); }); });
(void)({ const Value t143614 = P14_65415; ({ const Value t143615[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t143614, NM(82), SITE(97274), t143615, uint32_t(5)); }); });
(void)({ const Value t143616[] = {K_65412, q2_65413, Value((u_65416 - 0.8)), made(SHAPE(1641), {TX(625), Value(1.0), Value(1.0)})}; call(G.one4_2068, undefined, t143616, uint32_t(4)); });
(void)({ const Value t143617[] = {K_65412, q2_65413, Value((-7.4)), made(SHAPE(1641), {TX(866), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143617, uint32_t(5)); });
(void)({ const Value t143618[] = {K_65412, q2_65413, Value(4.4), made(SHAPE(1665), {TX(61), Value((-1.0)), Value(2.0), TX(7810), TX(981)}), Value(2.0)}; call(G.one4_2068, undefined, t143618, uint32_t(5)); });
(void)({ const Value t143619[] = {K_65412, q2_65413, Value(1.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(3.0)}; call(G.one4_2068, undefined, t143619, uint32_t(5)); });
(void)({ const Value t143620 = K_65412; ({ const Value t143621[] = {TX(1942), add(get(q2_65413, NM(77), SITE(97275)), Value(8.6)), get(q2_65413, NM(108), SITE(97276)), made(SHAPE(1666), {Value((-1.0)), TX(1157), TX(1945), Value((num(get(K_65412, NM(123), SITE(97277))) * 2.0))})}; invoke(t143620, NM(946), SITE(97278), t143621, uint32_t(4)); }); });
return undefined;
}
// boattrailer 67819
Value w10604(const Call& c) { Globals& G = *now_; (void)c;     Value K_65576 = c[0]; Value q2_65577 = c[1]; Value T4_65578 = c[2]; 
Value P14_65579 = f126(K_65576, T4_65578, undefined);
(void)({ const Value t144031[] = {K_65576, q2_65577, Value(3.6), TX(2056), Value(4.9), ({ Value t144032 = G.PAINT2_2072; element(t144032, Jmod((std::fabs(num(get(q2_65577, NM(110), SITE(97526)))) + 2.0), 7.0)); })}; call(G.lying2_2073, undefined, t144031, uint32_t(6)); });
(void)({ const Value t144033 = P14_65579; ({ const Value t144034[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_65579, NM(239), SITE(97527)), Value(1.6)}; invoke(t144033, NM(246), SITE(97528), t144034, uint32_t(3)); }); });
(void)({ const Value t144035 = P14_65579; ({ const Value t144036[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144035, NM(231), SITE(97529), t144036, uint32_t(4)); }); });
(void)({ const Value t144037 = P14_65579; ({ const Value t144038[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t144037, NM(245), SITE(97530), t144038, uint32_t(2)); }); });
(void)({ const Value t144039 = P14_65579; ({ const Value t144040[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_65578, NM(235), SITE(97531))))))}; invoke(t144039, NM(246), SITE(97532), t144040, uint32_t(3)); }); });
(void)({ const Value t144041 = P14_65579; ({ const Value t144042[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t144041, NM(245), SITE(97533), t144042, uint32_t(2)); }); });
if (truthy(({ const Value t144043[] = {K_65576}; call(G.out5_2065, undefined, t144043, uint32_t(1)); }))) {
(void)({ const Value t144044[] = {K_65576, q2_65577, Value(6.8), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t144044, uint32_t(4)); });
}
return undefined;
}
// basesign 68002
Value w10627(const Call& c) { (void)c;     Value K_65689 = c[0]; Value q2_65690 = c[1]; Value T4_65691 = c[2]; 
Value P14_65692 = f126(K_65689, T4_65691, undefined); double w_65693 = Jmod(std::fabs(num(get(q2_65690, NM(110), SITE(97685)))), 3.0);
if ((w_65693 == 2.0)) {
{
(void)({ const Value t144303 = P14_65692; ({ const Value t144304[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65692, NM(239), SITE(97686)), Value(1.4)}; invoke(t144303, NM(246), SITE(97687), t144304, uint32_t(3)); }); });
(void)({ const Value t144305 = P14_65692; ({ const Value t144306[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144305, NM(82), SITE(97688), t144306, uint32_t(5)); }); });
(void)({ const Value t144307 = P14_65692; ({ const Value t144308[] = {TX(7849), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144307, NM(37), SITE(97689), t144308, uint32_t(4)); }); });
(void)({ const Value t144309 = P14_65692; ({ const Value t144310[] = {TX(7850), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144309, NM(37), SITE(97690), t144310, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144311 = P14_65692; ({ const Value t144312[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65692, NM(239), SITE(97691)), Value(1.3)}; invoke(t144311, NM(246), SITE(97692), t144312, uint32_t(3)); }); });
(void)({ const Value t144313 = P14_65692; ({ const Value t144314[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144313, NM(82), SITE(97693), t144314, uint32_t(5)); }); });
(void)({ const Value t144315 = P14_65692; ({ const Value t144316[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65693) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144315, NM(82), SITE(97694), t144316, uint32_t(5)); }); });
(void)({ const Value t144317 = P14_65692; ({ const Value t144318[] = {(truthy(w_65693) ? TX(7851) : TX(7852)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144317, NM(37), SITE(97695), t144318, uint32_t(4)); }); });
(void)({ const Value t144319 = P14_65692; ({ const Value t144320[] = {(truthy(w_65693) ? TX(7853) : TX(7854)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144319, NM(37), SITE(97696), t144320, uint32_t(5)); }); });
(void)({ const Value t144321 = P14_65692; ({ const Value t144322[] = {(truthy(w_65693) ? TX(7855) : TX(7856)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144321, NM(37), SITE(97697), t144322, uint32_t(5)); }); });
return undefined;
}
// function 68227
Value w10654(const Call& c) { (void)c;   const double w_65842 = num(c.fn->held_()[0]);  Value e_65843 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65842 + (num(e_65843) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65842 + (num(e_65843) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65842 + (num(e_65843) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65842 + (num(e_65843) * 1.05))))))})});
}
// tractorold 68299
Value w10663(const Call& c) { (void)c;     Value K_65892 = c[0]; Value q2_65893 = c[1]; Value T4_65894 = c[2]; 
Value P14_65895 = f126(K_65892, T4_65894, made(SHAPE(183), {Value((less(({ const Value t144788 = T4_65894; ({ const Value t144789[] = {Value(1.0)}; invoke(t144788, NM(126), SITE(97981), t144789, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65896 = ({ Value t144790 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144790, Jmod(std::fabs(num(get(q2_65893, NM(110), SITE(97982)))), 3.0)); });
(void)({ const Value t144791 = T4_65894; ({ const Value t144792[] = {get(T4_65894, NM(7), SITE(97983)), get(T4_65894, NM(8), SITE(97984)), Value(1.8)}; invoke(t144791, NM(315), SITE(97985), t144792, uint32_t(3)); }); });
(void)({ const Value t144793 = P14_65895; ({ const Value t144794[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65896}; invoke(t144793, NM(82), SITE(97986), t144794, uint32_t(5)); }); });
(void)({ const Value t144795 = P14_65895; ({ const Value t144796[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65895, NM(239), SITE(97987)), Value(1.6)}; invoke(t144795, NM(246), SITE(97988), t144796, uint32_t(3)); }); });
(void)({ const Value t144797 = P14_65895; ({ const Value t144798[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65895, NM(239), SITE(97989)), Value(2.2)}; invoke(t144797, NM(246), SITE(97990), t144798, uint32_t(3)); }); });
(void)({ const Value t144799 = P14_65895; ({ const Value t144800[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65896}; invoke(t144799, NM(82), SITE(97991), t144800, uint32_t(5)); }); });
(void)({ const Value t144801 = P14_65895; ({ const Value t144802[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144801, NM(231), SITE(97992), t144802, uint32_t(4)); }); });
(void)({ const Value t144803 = P14_65895; ({ const Value t144804[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65896}; invoke(t144803, NM(231), SITE(97993), t144804, uint32_t(4)); }); });
(void)({ const Value t144805 = P14_65895; ({ const Value t144806[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144805, NM(231), SITE(97994), t144806, uint32_t(4)); }); });
(void)({ const Value t144807 = P14_65895; ({ const Value t144808[] = {Value(1.3), Value(0.42), Value(0.2), c2_65896}; invoke(t144807, NM(231), SITE(97995), t144808, uint32_t(4)); }); });
return undefined;
}
// watchtower 68914
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66284 = c[0]; Value i_66285 = c[1]; Value T4_66286 = c[2]; 
Value P14_66287 = ({ const Value t145900[] = {K_66284, ({ const Value t145901[] = {K_66284, i_66285, T4_66286}; call(G.atRoad_2086, undefined, t145901, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145900, uint32_t(2)); }); Value q2_66288 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66289 = 20.6; Value c2_66290 = get(K_66284, NM(128), SITE(98660)); Value prof_66291 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66289)}), listed({Value(3.9), Value(H6_66289)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145902 = P14_66287; ({ const Value t145903[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145902, NM(245), SITE(98661), t145903, uint32_t(2)); }); });
(void)({ const Value t145904 = P14_66287; ({ const Value t145905[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145906 = P14_66287; ({ const Value t145907[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145906, NM(249), SITE(98662), t145907, uint32_t(1)); }); })}; invoke(t145904, NM(245), SITE(98663), t145905, uint32_t(2)); }); });
{ double e_66292 = 0.0;
for (; (e_66292 < 5.0); (e_66292 = (e_66292 + 1.0))) {
(void)({ const Value t145909 = P14_66287; ({ const Value t145910[] = {Value((6.0 + (e_66292 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145909, NM(231), SITE(98664), t145910, uint32_t(4)); }); });
} }
(void)({ const Value t145911 = P14_66287; ({ const Value t145912[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66285, NM(106), SITE(98665)), made(SHAPE(427), {Value(1.0)})}; invoke(t145911, NM(254), SITE(98666), t145912, uint32_t(10)); }); });
(void)({ const Value t145913 = P14_66287; ({ const Value t145914[] = {prof_66291, q2_66288}; invoke(t145913, NM(245), SITE(98667), t145914, uint32_t(2)); }); });
(void)({ const Value t145915 = c2_66290; invoke(t145915, NM(31), SITE(98668), nullptr, uint32_t(0)); });
(void)({ const Value t145916 = P14_66287; ({ const Value t145917[] = {prof_66291}; invoke(t145916, NM(244), SITE(98669), t145917, uint32_t(1)); }); });
(void)({ const Value t145918 = c2_66290; invoke(t145918, NM(290), SITE(98670), nullptr, uint32_t(0)); });
{ double y_66293 = 0.0; double j_66294 = 0.0;
for (; (y_66293 < H6_66289); (void)(y_66293 = (y_66293 + 0.52)), (j_66294 = (j_66294 + 1.0))) {
{
double x_66295 = ((-5.0) + (0.4 * num(({ const Value t145920[] = {Value(j_66294), Value(1.0)}; call(G.hash_226, undefined, t145920, uint32_t(2)); }))));
while ((x_66295 < 5.0)) {
{
double w_66296 = (0.5 + (0.9 * num(({ const Value t145921[] = {Value(j_66294), Value(double(i32((x_66295 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t145921, uint32_t(2)); })))); Value v_66297 = ({ const Value t145922[] = {Value(j_66294), Value(double(i32((x_66295 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t145922, uint32_t(3)); });
if (less(v_66297, Value(0.66), 0)) {
{
(void)({ const Value t145923 = P14_66287; ({ const Value t145924[] = {Value(x_66295), Value(y_66293), Value((w_66296 - 0.06)), Value(0.46), (less(v_66297, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66297, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145923, NM(82), SITE(98671), t145924, uint32_t(6)); }); });
}
}
(void)(x_66295 = (x_66295 + w_66296));
}
}
}
} }
(void)({ const Value t145925 = P14_66287; ({ const Value t145926[] = {({ const Value t145927 = global(NM(154), SITE(98672)); ({ const Value t145928[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10722, "", 2, {}, 2))}; invoke(t145927, NM(100), SITE(98673), t145928, uint32_t(2)); }); }), ({ const Value t145929 = K_66284; ({ const Value t145930[] = {get(get(K_66284, NM(171), SITE(98674)), NM(78), SITE(98675)), Value(0.3)}; invoke(t145929, NM(233), SITE(98676), t145930, uint32_t(2)); }); }), Value(0.7)}; invoke(t145925, NM(246), SITE(98677), t145926, uint32_t(3)); }); });
(void)({ const Value t145931 = c2_66290; invoke(t145931, NM(38), SITE(98678), nullptr, uint32_t(0)); });
(void)({ const Value t145932 = P14_66287; ({ const Value t145933[] = {Value((-4.3)), Value((H6_66289 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145932, NM(82), SITE(98679), t145933, uint32_t(5)); }); });
for (Walk t145934(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145934.next();) { const Value t145935 = listOf(t145934.now()); Value a2_66300 = element(t145935, 0.0); Value b_66301 = element(t145935, 1.0); Value w_66302 = element(t145935, 2.0); Value h4_66303 = element(t145935, 3.0);
(void)({ const Value t145936 = P14_66287; ({ const Value t145937[] = {a2_66300, b_66301, w_66302, h4_66303, ({ const Value t145938 = K_66284; ({ const Value t145939[] = {({ const Value t145940 = K_66284; ({ const Value t145941[] = {({ const Value t145942 = get(K_66284, NM(171), SITE(98680)); ({ const Value t145943[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145942, NM(267), SITE(98681), t145943, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145944 = get(K_66284, NM(171), SITE(98682)); ({ const Value t145945[] = {({ const Value t145946[] = {b_66301, Value(1.0)}; call(G.hash_226, undefined, t145946, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145944, NM(101), SITE(98683), t145945, uint32_t(4)); }); }))))}; invoke(t145940, NM(234), SITE(98684), t145941, uint32_t(3)); }); })}; invoke(t145938, NM(233), SITE(98685), t145939, uint32_t(1)); }); })}; invoke(t145936, NM(82), SITE(98686), t145937, uint32_t(5)); }); });
}
{ double e_66304 = 0.0;
for (; (e_66304 < 5.0); (e_66304 = (e_66304 + 1.0))) {
(void)({ const Value t145948 = P14_66287; ({ const Value t145949[] = {Value(((-3.4) + (e_66304 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145950 = K_66284; ({ const Value t145951[] = {({ const Value t145952 = K_66284; ({ const Value t145953[] = {({ const Value t145954 = get(K_66284, NM(171), SITE(98687)); ({ const Value t145955[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145954, NM(267), SITE(98688), t145955, uint32_t(1)); }); }), G.WARM4_394, Value((0.7 * num(({ const Value t145956 = get(K_66284, NM(171), SITE(98689)); ({ const Value t145957[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145956, NM(101), SITE(98690), t145957, uint32_t(4)); }); }))))}; invoke(t145952, NM(234), SITE(98691), t145953, uint32_t(3)); }); })}; invoke(t145950, NM(233), SITE(98692), t145951, uint32_t(1)); }); })}; invoke(t145948, NM(82), SITE(98693), t145949, uint32_t(5)); }); });
} }
(void)({ const Value t145958 = P14_66287; ({ const Value t145959[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145958, NM(261), SITE(98694), t145959, uint32_t(5)); }); });
(void)({ const Value t145960 = P14_66287; ({ const Value t145961[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145960, NM(261), SITE(98695), t145961, uint32_t(5)); }); });
(void)({ const Value t145962[] = {K_66284, i_66285, Value((num(get(i_66285, NM(108), SITE(98696))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7869)})})})}; call(G.people4_2087, undefined, t145962, uint32_t(4)); });
(void)({ const Value t145963[] = {K_66284, i_66285, Value((num(get(i_66285, NM(108), SITE(98697))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7792), Value(1.0), Value(7.0)})})}; call(G.cars3_2088, undefined, t145963, uint32_t(4)); });
return undefined;
}
// umbrella4 69763
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66486 = c[0]; 
double lean5_66488 = (0.12 * (num(f10767(1.0, s2_66486)) - 0.5)); Value L3_66489 = Value(array()); Value W8_66490 = listed({({ const Value t146294[] = {Value(0.0), Value(0.0), Value((lean5_66488 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2119, undefined, t146294, uint32_t(6)); })}); double n3_66491 = (3.0 + double(i32((num(f10767(2.0, s2_66486)) * 2.6)) | i32(0.0))); double y02_66492 = (0.74 + (0.06 * num(f10767(3.0, s2_66486))));
{ double i_66494 = 0.0;
for (; (i_66494 < n3_66491); (i_66494 = (i_66494 + 1.0))) {
{
double u_66495 = ((n3_66491 > 1.0) ? (((i_66494 / (n3_66491 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66496 = (lean5_66488 + (u_66495 * (0.46 + (0.14 * num(f10767(4.0, s2_66486)))))); double y_66497 = ((y02_66492 - ((0.05 * u_66495) * u_66495)) + (0.06 * num(f10767((10.0 + i_66494), s2_66486))));
(void)({ const Value t146296 = W8_66490; ({ const Value t146297[] = {({ const Value t146298[] = {Value((lean5_66488 * 0.6)), Value(0.33), Value((x_66496 * 0.55)), Value((y02_66492 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2119, undefined, t146298, uint32_t(6)); }), ({ const Value t146299[] = {Value((x_66496 * 0.55)), Value((y02_66492 - 0.16)), Value(x_66496), Value((y_66497 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2119, undefined, t146299, uint32_t(6)); })}; invoke(t146296, NM(2), SITE(98909), t146297, uint32_t(2)); }); });
(void)({ const Value t146300 = L3_66489; ({ const Value t146301[] = {({ const Value t146302[] = {Value(({ double t146303 = (num(s2_66486) * 9.0); (t146303 + i_66494); })), Value(x_66496), Value(y_66497), Value((0.27 + (0.12 * num(f10767((20.0 + i_66494), s2_66486))))), Value((0.13 + (0.07 * num(f10767((30.0 + i_66494), s2_66486)))))}; call(G.cushion_2121, undefined, t146302, uint32_t(5)); })}; invoke(t146300, NM(2), SITE(98910), t146301, uint32_t(1)); }); });
}
} }
(void)({ const Value t146304 = L3_66489; ({ const Value t146305[] = {({ const Value t146306[] = {Value(((num(s2_66486) * 9.0) + 8.0)), Value(lean5_66488), Value((y02_66492 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2121, undefined, t146306, uint32_t(5)); })}; invoke(t146304, NM(2), SITE(98911), t146305, uint32_t(1)); }); });
return ({ const Value t146307[] = {({ const Value t146308[] = {L3_66489, W8_66490}; call(G.many2_2118, undefined, t146308, uint32_t(2)); }), G.flat3_2123}; call(G.far3_2122, undefined, t146307, uint32_t(2)); });
}
// function 69946
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66685 = c[0]; 
return ({ const Value t146540[] = {s2_66685, made(SHAPE(1709), {Value(0.3), Value(0.44)})}; call(G.round6_2126, undefined, t146540, uint32_t(2)); });
}
// fever 69946
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146550[] = {Value(6.0), G.fever_2129}; call(G.set5_2117, undefined, t146550, uint32_t(2)); });
}
// papyrus 69946
Value w10815(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146557[] = {({ const Value t146558[] = {Value(5.0), G.reed_2136}; call(G.set5_2117, undefined, t146558, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146557, uint32_t(1)); });
}
// on13 70445
Value f10890(Value q3_67002, Value c2_66994, Value e_66996) { 
(void)({ const Value t147044 = c2_66994; invoke(t147044, NM(159), SITE(99248), nullptr, uint32_t(0)); });
(void)({ const Value t147045 = e_66996; ({ const Value t147046[] = {Value(function(w10891, "", 2, {c2_66994}, 2))}; invoke(t147045, NM(21), SITE(99249), t147046, uint32_t(1)); }); });
(void)({ const Value t147047 = c2_66994; invoke(t147047, NM(164), SITE(99250), nullptr, uint32_t(0)); });
(void)({ const Value t147048 = q3_67002; set(c2_66994, NM(25), t147048, SITE(99251)); t147048; });
(void)({ const Value t147049 = c2_66994; invoke(t147049, NM(161), SITE(99252), nullptr, uint32_t(0)); });
return undefined;
}
// busstop 70490
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67044 = c[0]; Value q2_67045 = c[1]; Value T4_67046 = c[2]; 
Value P14_67047 = ({ const Value t147146[] = {K_67044, q2_67045, T4_67046}; call(G.straight2_2161, undefined, t147146, uint32_t(3)); });
(void)({ const Value t147147[] = {K_67044, P14_67047, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147148 = T4_67046; ({ const Value t147149[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147148, NM(161), SITE(99295), t147149, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147147, uint32_t(6)); });
(void)({ const Value t147150 = P14_67047; ({ const Value t147151[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147152 = T4_67046; ({ const Value t147153[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147152, NM(161), SITE(99296), t147153, uint32_t(1)); }); })}; invoke(t147150, NM(82), SITE(99297), t147151, uint32_t(5)); }); });
{ double j_67048 = 0.0;
for (; ({ double t147156 = j_67048; less(Value(t147156), ({ const Value t147155[] = {T4_67046, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t147155, uint32_t(4)); }), 0); }); (j_67048 = (j_67048 + 1.0))) {
if ((j_67048 < 2.0)) { (void)({ const Value t147157 = K_67044; ({ const Value t147158[] = {Value(({ double t147159 = (num(get(q2_67045, NM(77), SITE(99298))) - 0.9); (t147159 + (j_67048 * 1.1)); })), get(q2_67045, NM(108), SITE(99299)), ({ Obj* t147160 = object(2); copyInto(t147160, ({ const Value t147161 = K_67044; ({ const Value t147162[] = {({ Value t147163 = get(q2_67045, NM(110), SITE(99300)); add(t147163, Value(j_67048)); })}; invoke(t147161, NM(353), SITE(99301), t147162, uint32_t(1)); }); })); t147160->put(NM(113), TX(866)); Value{t147160}; })}; invoke(t147157, NM(125), SITE(99302), t147158, uint32_t(3)); }); });
 } else { if ((j_67048 == 2.0)) { (void)({ Value t147165 = add(get(q2_67045, NM(77), SITE(99303)), Value(2.3)); Value t147166 = get(q2_67045, NM(108), SITE(99304)); Value t147167 = ({ Value t147164 = get(q2_67045, NM(110), SITE(99305)); add(t147164, Value(j_67048)); }); f2612(K_67044, t147165, t147166, t147167, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147168 = K_67044; ({ const Value t147169[] = {Value((num(get(q2_67045, NM(77), SITE(99306))) - 2.4)), get(q2_67045, NM(108), SITE(99307)), ({ Obj* t147170 = object(2); copyInto(t147170, ({ const Value t147171 = K_67044; ({ const Value t147172[] = {({ Value t147173 = get(q2_67045, NM(110), SITE(99308)); add(t147173, Value(j_67048)); })}; invoke(t147171, NM(353), SITE(99309), t147172, uint32_t(1)); }); })); t147170->put(NM(113), ((std::sin((num(get(K_67044, NM(123), SITE(99310))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147170}; })}; invoke(t147168, NM(125), SITE(99311), t147169, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147174 = get(q2_67045, NM(77), SITE(99312)); (num(t147174) - num(get(K_67044, NM(77), SITE(99313)))); })) < 60.0) && less(({ const Value t147175 = T4_67046; ({ const Value t147176[] = {Value(5.0)}; invoke(t147175, NM(126), SITE(99314), t147176, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147177 = K_67044; ({ const Value t147178[] = {add(get(q2_67045, NM(77), SITE(99315)), Value(3.2)), Value((num(get(q2_67045, NM(108), SITE(99316))) - 0.4)), ({ Obj* t147179 = object(2); copyInto(t147179, ({ const Value t147180 = K_67044; ({ const Value t147181[] = {add(get(q2_67045, NM(110), SITE(99317)), Value(8.0))}; invoke(t147180, NM(353), SITE(99318), t147181, uint32_t(1)); }); })); t147179->put(NM(113), TX(959)); Value{t147179}; })}; invoke(t147177, NM(125), SITE(99319), t147178, uint32_t(3)); }); });
}
(void)({ const Value t147182 = P14_67047; ({ const Value t147183[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147184 = T4_67046; ({ const Value t147185[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147184, NM(161), SITE(99320), t147185, uint32_t(1)); }); })}; invoke(t147182, NM(82), SITE(99321), t147183, uint32_t(5)); }); });
return undefined;
}
// buyers 72286
Value w11070(const Call& c) { (void)c;     Value S37_67946 = c[0]; Value l_67947 = c[1]; 
return ({ const Value t149996 = S37_67946; ({ const Value t149997[] = {Value(function(w11071, "", 0, {l_67947, S37_67946}, 2))}; invoke(t149996, NM(1034), SITE(101205), t149997, uint32_t(1)); }); });
}
// grain 72337
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67975 = c[0]; 
const Value t150084 = S37_67975; needObject(t150084); Value P14_67976 = get(t150084, NM(633), SITE(101250)); Value mat5_67977 = get(t150084, NM(240), SITE(101251));
(void)({ const Value t150085[] = {S37_67975, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150086 = S37_67975; ({ const Value t150087[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150086, NM(919), SITE(101252), t150087, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150085, uint32_t(5)); });
(void)({ const Value t150088 = S37_67975; ({ const Value t150089[] = {Value(function(w11082, "", 0, {S37_67975, P14_67976, mat5_67977}, 2))}; invoke(t150088, NM(1034), SITE(101253), t150089, uint32_t(1)); }); });
(void)({ const Value t150090[] = {S37_67975, Value((-0.4))}; call(G.seller_2218, undefined, t150090, uint32_t(2)); });
(void)({ const Value t150091[] = {S37_67975, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2219, undefined, t150091, uint32_t(2)); });
(void)({ const Value t150092 = S37_67975; ({ const Value t150093[] = {Value(0.2), Value(1.95)}; invoke(t150092, NM(1548), SITE(101254), t150093, uint32_t(2)); }); });
return undefined;
}
// Y 72802
double f11145(Value b_68178, Value y_68170, Value m3_68171) { 
return (num(y_68170) - (num(b_68178) * num(m3_68171)));
}
Value w11145(const Call& c) { (void)c; const Value y_68170 = c.fn->held_()[0]; const Value m3_68171 = c.fn->held_()[1]; return Value(f11145(c[0], y_68170, m3_68171)); }
// X 72961
double f11168(double u_68315, double bend3_68308) { 
return ((bend3_68308 * u_68315) * u_68315);
}
// dragonfruit 74324
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68851 = c[0]; Value i_68852 = c[1]; Value T4_68853 = c[2]; 
const Value t152514 = K_68851; needObject(t152514); Value c2_68854 = get(t152514, NM(128), SITE(102731)); Value css12_68855 = get(t152514, NM(233), SITE(102732)); Value L3_68856 = get(t152514, NM(171), SITE(102733)); Value P14_68857 = ({ const Value t152515[] = {K_68851, get(T4_68853, NM(83), SITE(102734)), add(get(T4_68853, NM(8), SITE(102735)), Value(1.0)), get(T4_68853, NM(235), SITE(102736)), get(T4_68853, NM(48), SITE(102737))}; call(G.pen5_2241, undefined, t152515, uint32_t(5)); }); Value col_68858 = ({ const Value t152516 = T4_68853; ({ const Value t152517[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152516, NM(240), SITE(102738), t152517, uint32_t(1)); }); });
(void)({ const double t152518 = 0.8; set(c2_68854, NM(162), Value(t152518), SITE(102739)); t152518; });
{ double j_68859 = (-9.0);
for (; (j_68859 <= 9.0); (j_68859 = (j_68859 + 1.0))) {
{
double a2_68860 = (j_68859 * 3.1);
(void)({ const Value t152520 = P14_68857; ({ const Value t152521[] = {listed({listed({listed({Value(a2_68860), Value(0.0)}), listed({Value(a2_68860), Value(1.3)})})}), ({ const Value t152522 = T4_68853; ({ const Value t152523[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152522, NM(240), SITE(102740), t152523, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68853, NM(235), SITE(102741))))))}; invoke(t152520, NM(246), SITE(102742), t152521, uint32_t(3)); }); });
(void)({ const Value t152524 = P14_68857; ({ const Value t152525[] = {listed({listed({Value((a2_68860 - 0.2)), Value(1.5)}), listed({Value((a2_68860 - 1.2)), Value(2.0), Value((a2_68860 - 1.1)), Value(0.5)}), listed({Value((a2_68860 - 0.7)), Value(1.4), Value(a2_68860), Value(1.7)}), listed({Value((a2_68860 + 0.7)), Value(1.4), Value((a2_68860 + 1.1)), Value(0.5)}), listed({Value((a2_68860 + 1.2)), Value(2.0), Value((a2_68860 + 0.2)), Value(1.5)}), listed({Value(a2_68860), Value(1.9)})}), col_68858}; invoke(t152524, NM(481), SITE(102743), t152525, uint32_t(2)); }); });
if (less(({ const Value t152526[] = {get(i_68852, NM(106), SITE(102744)), Value((j_68859 + 20.0))}; call(G.hash_226, undefined, t152526, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152527 = P14_68857; ({ const Value t152528[] = {Value((a2_68860 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152529 = T4_68853; ({ const Value t152530[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152529, NM(240), SITE(102745), t152530, uint32_t(1)); }); }), Value(false)}; invoke(t152527, NM(231), SITE(102746), t152528, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68856, NM(203), SITE(102747)), Value(0.01), 1)) {
{
(void)({ const Value t152531 = c2_68854; invoke(t152531, NM(31), SITE(102748), nullptr, uint32_t(0)); });
(void)({ const Value t152532 = c2_68854; ({ const Value t152533[] = {get(T4_68853, NM(83), SITE(102749)), ({ const Value t152534 = P14_68857; ({ const Value t152535[] = {Value(1.6)}; invoke(t152534, NM(241), SITE(102750), t152535, uint32_t(1)); }); })}; invoke(t152532, NM(180), SITE(102751), t152533, uint32_t(2)); }); });
(void)({ const Value t152536 = c2_68854; ({ const Value t152537[] = {Value(1.0), Value(0.12)}; invoke(t152536, NM(155), SITE(102752), t152537, uint32_t(2)); }); });
(void)({ const Value t152538[] = {K_68851, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68853, NM(235), SITE(102753))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68856, NM(203), SITE(102754)))))}; call(G.glow2_2242, undefined, t152538, uint32_t(6)); });
(void)({ const Value t152539 = c2_68854; invoke(t152539, NM(38), SITE(102755), nullptr, uint32_t(0)); });
Value l_68861 = Value(array());
for (Walk t152540(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152540.next();) { const Value t152541 = listOf(t152540.now()); Value dz__68862 = element(t152541, 0.0); Value n3_68863 = element(t152541, 1.0);
{
Value z_68864 = add(get(i_68852, NM(108), SITE(102756)), dz__68862); double m3_68865 = ({ Value t152542 = get(K_68851, NM(181), SITE(102757)); (num(t152542) / num(add(z_68864, get(K_68851, NM(285), SITE(102758))))); }); double y_68866 = (num(({ const Value t152543 = K_68851; ({ const Value t152544[] = {Value(1.5), z_68864}; invoke(t152543, NM(297), SITE(102759), t152544, uint32_t(2)); }); })) - (2.0 * m3_68865));
{ double j_68867 = (-num(n3_68863));
for (; less(Value(j_68867), n3_68863, 2); (j_68867 = (j_68867 + 1.0))) {
(void)({ const Value t152546 = l_68861; ({ const Value t152547[] = {listed({({ const Value t152548 = K_68851; ({ const Value t152549[] = {({ Value t152550 = get(i_68852, NM(77), SITE(102760)); add(t152550, Value((j_68867 * 3.1))); }), z_68864}; invoke(t152548, NM(296), SITE(102761), t152549, uint32_t(2)); }); }), Value(y_68866)})}; invoke(t152546, NM(2), SITE(102762), t152547, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152552 = ({ const Value t152551[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68856, NM(203), SITE(102763))}; call(css12_68855, undefined, t152551, uint32_t(2)); }); set(c2_68854, NM(25), t152552, SITE(102764)); t152552; });
for (Walk t152553(l_68861); t152553.next();) { const Value t152554 = listOf(t152553.now()); Value x_68868 = element(t152554, 0.0); Value y_68869 = element(t152554, 1.0);
(void)({ const Value t152555 = c2_68854; ({ const Value t152556[] = {Value((num(x_68868) - 0.7)), Value((num(y_68869) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152555, NM(44), SITE(102765), t152556, uint32_t(4)); }); });
}
}
}
return undefined;
}
// top2 74971
double f11289(double a2_69350) { 
double u_69351 = ((a2_69350 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_69351) * (1.0 - u_69351)));
}
// function 75288
Value w11298(const Call& c) { (void)c;     const Value t154143 = listOf(c[0]); Value k_69417 = element(t154143, 0.0); Value g_69418 = element(t154143, 1.0); 
return listed({k_69417, Value(function(w11299, "", 0, {g_69418}, 2))});
}
// r 75297
Value f11302(Value n3_69430, Value i_69420) { Globals& G = *now_; 
return ({ const Value t154197[] = {get(i_69420, NM(106), SITE(103914)), n3_69430}; call(G.hash_226, undefined, t154197, uint32_t(2)); });
}
Value w11302(const Call& c) { (void)c; const Value i_69420 = c.fn->held_()[0]; return Value(f11302(c[0], i_69420)); }
// function 77233
Value w11438(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70418 = c.fn->held_()[0]; const double G16_70420 = num(c.fn->held_()[1]);  Value j_70423 = c[0]; 
return listed({Value((num(({ Value t156972 = add(j_70423, Value(0.5)); add(t156972, Value((0.3 * (num(({ const Value t156971[] = {sd_70418, Value(2511.0), j_70423}; call(G.hash_226, undefined, t156971, uint32_t(3)); })) - 0.5)))); })) * G16_70420)), Value((2500.0 + (1300.0 * num(({ const Value t156973[] = {sd_70418, Value(2512.0), j_70423}; call(G.hash_226, undefined, t156973, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156974[] = {sd_70418, Value(2513.0), j_70423}; call(G.hash_226, undefined, t156974, uint32_t(3)); })))))});
}
// lot 77559
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70478 = c[0]; Value i_70479 = c[1]; 
Value own8_70481 = f11445(i_70479, raw_70478);
if (!truthy(double(i32(num(i_70479)) & i32(1.0)))) {
return ({ const Value t157038[] = {i_70479}; call(raw_70478, undefined, t157038, uint32_t(1)); });
}
Value by3_70482 = listed({f11445(Value((num(i_70479) - 1.0)), raw_70478), f11445(add(i_70479, Value(1.0)), raw_70478)});
Value k_70483 = own8_70481;
while (truthy(({ const Value t157039 = by3_70482; ({ const Value t157040[] = {k_70483}; invoke(t157039, NM(277), SITE(105581), t157040, uint32_t(1)); }); }))) {
(void)(k_70483 = Value(Jmod(num(add(k_70483, Value(1.0))), 6.0)));
}
return (equal(k_70483, own8_70481) ? ({ const Value t157041[] = {i_70479}; call(raw_70478, undefined, t157041, uint32_t(1)); }) : Value((num(({ Value t157042 = G.LOTS2_2371; element(t157042, k_70483); })) - 0.03)));
}
// hotsprings 77869
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70616 = c[0]; Value i_70617 = c[1]; Value T4_70618 = c[2]; 
Value P14_70619 = ({ const Value t157457[] = {K_70616, T4_70618, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t157457, uint32_t(4)); }); const Value t157458 = K_70616; needObject(t157458); Value c2_70620 = get(t157458, NM(128), SITE(105827)); Value L3_70621 = get(t157458, NM(171), SITE(105828)); Value time_70622 = get(t157458, NM(123), SITE(105829)); const Value t157459 = T4_70618; needObject(t157459); Value r_70623 = get(t157459, NM(126), SITE(105830));
(void)({ const Value t157460 = P14_70619; ({ const Value t157461[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157462 = T4_70618; ({ const Value t157463[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157462, NM(240), SITE(105831), t157463, uint32_t(1)); }); })}; invoke(t157460, NM(245), SITE(105832), t157461, uint32_t(2)); }); });
{ double e_70624 = 0.0;
for (; (e_70624 < 5.0); (e_70624 = (e_70624 + 1.0))) {
(void)({ const Value t157465 = P14_70619; ({ const Value t157466[] = {listed({listed({Value(((-26.0) + (e_70624 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70624 * 12.0))), Value(1.0), Value(((-18.0) + (e_70624 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70624 * 12.0))), Value(0.3), Value(((-26.0) + (e_70624 * 12.0))), Value(0.5)})}), ({ const Value t157467 = K_70616; ({ const Value t157468[] = {({ const Value t157469 = K_70616; ({ const Value t157470[] = {get(L3_70621, NM(274), SITE(105833)), ({ const Value t157471 = L3_70621; ({ const Value t157472[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157471, NM(267), SITE(105834), t157472, uint32_t(1)); }); }), Value(0.6)}; invoke(t157469, NM(234), SITE(105835), t157470, uint32_t(3)); }); })}; invoke(t157467, NM(233), SITE(105836), t157468, uint32_t(1)); }); })}; invoke(t157465, NM(481), SITE(105837), t157466, uint32_t(2)); }); });
} }
{ double j_70625 = 0.0;
for (; (j_70625 < 3.0); (j_70625 = (j_70625 + 1.0))) {
{
double x_70626 = ({ double t157475 = ((-20.0) + (j_70625 * 19.0)); (t157475 + (5.0 * num(({ const Value t157474[] = {Value(j_70625)}; call(r_70623, undefined, t157474, uint32_t(1)); })))); }); double p_70627 = (0.55 + (0.45 * std::sin(({ double t157476 = (num(time_70622) * (0.5 + (0.1 * j_70625))); (t157476 + (j_70625 * 2.0)); })))); double h4_70628 = ((2.4 + (3.4 * num(({ const Value t157477[] = {Value((j_70625 + 5.0))}; call(r_70623, undefined, t157477, uint32_t(1)); })))) * (0.5 + p_70627));
{ double e_70629 = 0.0;
for (; (e_70629 < 7.0); (e_70629 = (e_70629 + 1.0))) {
(void)({ const Value t157479 = P14_70619; ({ const Value t157480[] = {listed({listed({listed({Value(x_70626), Value(1.0)}), listed({Value((x_70626 + ((e_70629 - 3.0) * 0.22))), Value((h4_70628 * (1.0 - (std::fabs((e_70629 - 3.0)) * 0.13))))}), listed({Value((x_70626 + ((e_70629 - 3.0) * 0.42))), Value((h4_70628 * 0.5))})})}), ({ const Value t157481 = K_70616; ({ const Value t157482[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70621, NM(263), SITE(105838)))) + 0.16))}; invoke(t157481, NM(233), SITE(105839), t157482, uint32_t(2)); }); }), Value(1.1)}; invoke(t157479, NM(246), SITE(105840), t157480, uint32_t(3)); }); });
} }
{ double e_70630 = 0.0;
for (; (e_70630 < 8.0); (e_70630 = (e_70630 + 1.0))) {
{
Value u_70631 = ({ double t157484 = e_70630; f58(time_70622, 0.11, t157484, Value(8.0), Value((j_70625 * 0.2))); });
(void)({ Value t157494 = ({ const Value t157485 = P14_70619; ({ const Value t157486[] = {Value((x_70626 + ((11.0 * num(u_70631)) * num(u_70631))))}; invoke(t157485, NM(83), SITE(105841), t157486, uint32_t(1)); }); }); Value t157495 = ({ const Value t157487 = P14_70619; ({ const Value t157488[] = {Value(((h4_70628 * 0.7) + (13.0 * num(u_70631))))}; invoke(t157487, NM(241), SITE(105842), t157488, uint32_t(1)); }); }); double t157496 = ({ double t157489 = (1.0 + (4.6 * num(u_70631))); (t157489 * num(get(T4_70618, NM(235), SITE(105843)))); }); Value t157497 = ({ const Value t157490 = K_70616; ({ const Value t157491[] = {get(L3_70621, NM(274), SITE(105844)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70621, NM(263), SITE(105845))))))}; invoke(t157490, NM(234), SITE(105846), t157491, uint32_t(3)); }); }); double t157498 = ({ double t157493 = (0.6 * (1.0 - num(u_70631))); (t157493 * num(({ const Value t157492[] = {u_70631, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157492, uint32_t(3)); }))); }); f66(c2_70620, t157494, t157495, t157496, t157497, Value(t157498), Value(e_70630)); });
}
} }
}
} }
if ((less(({ const Value t157499[] = {K_70616, get(i_70617, NM(106), SITE(105847))}; call(G.day10_2144, undefined, t157499, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70618, NM(235), SITE(105848)), Value(2.0), 1))) {
{
(void)({ const Value t157500 = K_70616; ({ const Value t157501[] = {Value((num(get(i_70617, NM(77), SITE(105849))) - 29.0)), Value((num(get(i_70617, NM(108), SITE(105850))) - 1.5)), ({ Obj* t157502 = object(3); copyInto(t157502, ({ const Value t157503 = K_70616; ({ const Value t157504[] = {get(i_70617, NM(106), SITE(105851))}; invoke(t157503, NM(353), SITE(105852), t157504, uint32_t(1)); }); })); t157502->put(NM(57), TX(624)); t157502->put(NM(114), Value(1.0)); Value{t157502}; })}; invoke(t157500, NM(125), SITE(105853), t157501, uint32_t(3)); }); });
(void)({ const Value t157505 = K_70616; ({ const Value t157506[] = {Value((num(get(i_70617, NM(77), SITE(105854))) - 30.6)), Value((num(get(i_70617, NM(108), SITE(105855))) - 1.5)), ({ Obj* t157507 = object(2); copyInto(t157507, ({ const Value t157508 = K_70616; ({ const Value t157509[] = {add(get(i_70617, NM(106), SITE(105856)), Value(3.0))}; invoke(t157508, NM(353), SITE(105857), t157509, uint32_t(1)); }); })); t157507->put(NM(114), Value(1.0)); Value{t157507}; })}; invoke(t157505, NM(125), SITE(105858), t157506, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77945
Value w11473(const Call& c) { (void)c;   const Value K_70660 = c.fn->held_()[0]; const Value P14_70664 = c.fn->held_()[1];   
return f2607(K_70660, P14_70664, 0.0, 1.0);
}
// function 78594
Value w11541(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71149 = num(c.fn->held_()[0]); const Value q2_71147 = c.fn->held_()[1]; const double dir_71150 = num(c.fn->held_()[2]); const Value u_71152 = c.fn->held_()[3]; const Value K_71146 = c.fn->held_()[4]; const Value T4_71148 = c.fn->held_()[5]; const bool run9_71151 = truthy(c.fn->held_()[6]); const Value f3_71154 = c.fn->held_()[7];   
{ double j_71155 = 0.0;
for (; (j_71155 < n3_71149); (j_71155 = (j_71155 + 1.0))) {
{
Value X_71156 = ({ Value t159154 = get(q2_71147, NM(77), SITE(106881)); add(t159154, Value((dir_71150 * (num(u_71152) - (j_71155 * 3.3))))); }); const Value t159156 = listOf(({ const Value t159155[] = {K_71146, X_71156, get(q2_71147, NM(108), SITE(106882))}; call(G.foot4_2283, undefined, t159155, uint32_t(3)); })); Value x_71157 = element(t159156, 0.0); Value y_71158 = element(t159156, 1.0); Value m3_71159 = element(t159156, 2.0); Value P14_71160 = ({ const Value t159157[] = {K_71146, x_71157, y_71158, m3_71159, get(T4_71148, NM(239), SITE(106883)), Value(dir_71150)}; call(G.pen5_2241, undefined, t159157, uint32_t(6)); }); double b_71161 = (run9_71151 ? (0.03 * std::sin(({ double t159158 = (num(u_71152) * 3.0); (t159158 + j_71155); }))) : 0.0); Value w_71162 = ({ Value t159160 = G.WOOL_2377; element(t159160, Jmod(double(i32(num(({ Value t159159 = get(q2_71147, NM(110), SITE(106884)); add(t159159, Value(j_71155)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159161 = K_71146; ({ const Value t159162[] = {TX(977), X_71156, get(q2_71147, NM(108), SITE(106885)), made(SHAPE(1801), {Value(dir_71150), (run9_71151 ? Value(({ double t159163 = (num(u_71152) * 1.5); (t159163 + j_71155); })) : ({ 0.0; undefined; })), Value((run9_71151 ? 0.0 : (0.7 * double(i32(j_71155) & i32(1.0))))), ({ Value t159164 = get(K_71146, NM(123), SITE(106886)); add(t159164, Value(j_71155)); }), ({ Value t159166 = listed({TX(8095), TX(6623), TX(8096), TX(7444)}); element(t159166, Jmod(double(i32(num(({ Value t159165 = get(q2_71147, NM(110), SITE(106887)); add(t159165, Value(j_71155)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159161, NM(946), SITE(106888), t159162, uint32_t(4)); }); });
(void)({ const Value t159167 = P14_71160; ({ const Value t159168[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71161))}), listed({Value(0.26), Value((1.12 + b_71161))}), listed({Value(0.18), Value((0.74 + b_71161))})})}), ({ const Value t159169[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71154, undefined, t159169, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71159))))}; invoke(t159167, NM(246), SITE(106889), t159168, uint32_t(3)); }); });
(void)({ const Value t159170 = P14_71160; ({ const Value t159171[] = {Value(0.02), Value((2.12 + b_71161)), Value(0.13), ({ const Value t159172[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71154, undefined, t159172, uint32_t(1)); })}; invoke(t159170, NM(231), SITE(106890), t159171, uint32_t(4)); }); });
(void)({ const Value t159173 = P14_71160; ({ const Value t159174[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71161))}), listed({Value((-0.26)), Value((1.92 + b_71161))}), listed({Value(0.02), Value((2.02 + b_71161))}), listed({Value(0.24), Value((1.88 + b_71161))}), listed({Value(0.36), Value((1.1 + b_71161))})}), ({ const Value t159175[] = {w_71162}; call(f3_71154, undefined, t159175, uint32_t(1)); })}; invoke(t159173, NM(245), SITE(106891), t159174, uint32_t(2)); }); });
if (less(m3_71159, Value(4.0), 1)) {
(void)({ const Value t159176 = P14_71160; ({ const Value t159177[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71161))}), listed({Value(0.34), Value((1.24 + b_71161))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71161))}), listed({Value(0.32), Value((1.4 + b_71161))})})}), ({ const Value t159178[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71154, undefined, t159178, uint32_t(1)); }), Value(1.0)}; invoke(t159176, NM(246), SITE(106892), t159177, uint32_t(3)); }); });
}
(void)({ const Value t159179[] = {K_71146, P14_71160, Value(0.03), Value((2.18 + b_71161))}; call(G.strawhat_2376, undefined, t159179, uint32_t(4)); });
}
} }
return undefined;
}
// function 78708
Value w11570(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71306 = c.fn->held_()[0]; const Value b_71307 = c.fn->held_()[1]; const Value most_71308 = c.fn->held_()[2];  Value d_71309 = c[0]; 
return ({ const Value t159373[] = {a2_71306, b_71307, Value((num(({ const Value t159374[] = {d_71309}; call(G.capeGreen_2404, undefined, t159374, uint32_t(1)); })) * num(most_71308)))}; call(G.rgb6_2385, undefined, t159373, uint32_t(3)); });
}
// clothes 80111
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71434 = c[0]; 
const Value t159674 = S37_71434; needObject(t159674); Value P14_71435 = get(t159674, NM(633), SITE(107125));
(void)({ const Value t159675 = P14_71435; ({ const Value t159676[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159677 = S37_71434; ({ const Value t159678[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159677, NM(240), SITE(107126), t159678, uint32_t(1)); }); }), get(S37_71434, NM(546), SITE(107127))}; invoke(t159675, NM(246), SITE(107128), t159676, uint32_t(3)); }); });
(void)({ const Value t159679 = S37_71434; ({ const Value t159680[] = {Value(function(w11640, "", 0, {S37_71434}, 2))}; invoke(t159679, NM(1034), SITE(107129), t159680, uint32_t(1)); }); });
(void)({ const Value t159681[] = {S37_71434, Value(2.6)}; call(G.seller2_2418, undefined, t159681, uint32_t(2)); });
(void)({ const Value t159682[] = {S37_71434, listed({Value((-0.8))})}; call(G.buyers2_2419, undefined, t159682, uint32_t(2)); });
(void)({ const Value t159683 = S37_71434; ({ const Value t159684[] = {Value(0.0), Value(2.25)}; invoke(t159683, NM(1548), SITE(107130), t159684, uint32_t(2)); }); });
return undefined;
}
// royal 81358
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71797 = c[0]; 
Value m3_71798 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71800 = 0.0;
for (; (i_71800 < 10.0); (i_71800 = (i_71800 + 1.0))) {
{
Value a2_71801 = ({ Value t160395 = ({ const Value t160393[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71800 / 9.0))}; call(G.mix3_223, undefined, t160393, uint32_t(3)); }); add(t160395, Value((0.1 * (num(({ const Value t160394[] = {s2_71797, Value(i_71800)}; call(G.hash_226, undefined, t160394, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160396 = m3_71798; ({ const Value t160397[] = {({ const Value t160398[] = {Value(0.0), Value(0.84), a2_71801, Value((0.19 + (0.03 * num(({ const Value t160399[] = {s2_71797, Value(i_71800), Value(2.0)}; call(G.hash_226, undefined, t160399, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71801)))))), Value(0.03)}; call(G.frond_2256, undefined, t160398, uint32_t(6)); })}; invoke(t160396, NM(2), SITE(107550), t160397, uint32_t(1)); }); });
}
} }
Value g_71799 = ({ const Value t160400[] = {m3_71798}; call(G.many3_2251, undefined, t160400, uint32_t(1)); });
(void)({ const Value t160401 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71799, NM(209), t160401, SITE(107551)); t160401; });
(void)({ const double t160402 = 13.0; set(g_71799, NM(1420), Value(t160402), SITE(107552)); t160402; });
(void)({ const Value t160403 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71799, NM(337), t160403, SITE(107553)); t160403; });
return g_71799;
}
// cinema 82179
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72161 = c[0]; Value i_72162 = c[1]; Value T4_72163 = c[2]; 
Value P14_72164 = ({ const Value t161265[] = {K_72161, i_72162, T4_72163}; call(G.begin_2479, undefined, t161265, uint32_t(3)); }); Value mat5_72165 = ({ const Value t161266[] = {K_72161}; call(G.near6_2238, undefined, t161266, uint32_t(1)); }); const Value t161267 = K_72161; needObject(t161267); Value c2_72166 = get(t161267, NM(128), SITE(108017)); Value L3_72167 = get(t161267, NM(171), SITE(108018)); Value time_72168 = get(t161267, NM(123), SITE(108019)); Value col_72169 = ({ Value t161269 = G.NEON3_2236; element(t161269, ({ Value t161268 = G.TUBES_2474; element(t161268, Jmod(num(get(i_72162, NM(106), SITE(108020))), 3.0)); })); }); Value wall4_72170 = ({ const Value t161270[] = {({ Value t161271 = G.PASTEL_2472; element(t161271, Jmod(double(i32(num(get(i_72162, NM(106), SITE(108021)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72165, undefined, t161270, uint32_t(1)); });
(void)({ const Value t161272 = P14_72164; ({ const Value t161273[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72170}; invoke(t161272, NM(82), SITE(108022), t161273, uint32_t(5)); }); });
(void)({ const Value t161274 = P14_72164; ({ const Value t161275[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72170}; invoke(t161274, NM(245), SITE(108023), t161275, uint32_t(2)); }); });
(void)({ const Value t161276 = P14_72164; ({ const Value t161277[] = {({ const Value t161278 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161279[] = {Value(function(w11800, "", 1, {}, 2))}; invoke(t161278, NM(16), SITE(108024), t161279, uint32_t(1)); }); }), ({ const Value t161280[] = {({ Value t161281 = G.TRIM_2473; element(t161281, Jmod(num(get(i_72162, NM(106), SITE(108025))), 5.0)); })}; call(mat5_72165, undefined, t161280, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72163, NM(235), SITE(108026))))))}; invoke(t161276, NM(246), SITE(108027), t161277, uint32_t(3)); }); });
(void)({ const Value t161282 = P14_72164; ({ const Value t161283[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161284[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72165, undefined, t161284, uint32_t(1)); })}; invoke(t161282, NM(245), SITE(108028), t161283, uint32_t(2)); }); });
Value t_72171 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6698)}); double n3_72172 = 7.0;
{ double e_72174 = 0.0;
for (; (e_72174 < n3_72172); (e_72174 = (e_72174 + 1.0))) {
(void)({ const Value t161286[] = {K_72161, P14_72164, element(t_72171, e_72174), Value(0.0), Value((16.9 - (e_72174 * 1.75))), Value(1.5), col_72169, Value((({ double t161287 = Jmod(std::floor((num(time_72168) * 3.0)), 24.0); (t161287 == e_72174); }) ? 0.5 : 1.0))}; call(G.neonText2_2244, undefined, t161286, uint32_t(8)); });
} }
(void)({ const Value t161288[] = {K_72161, P14_72164, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2236, NM(896), SITE(108029)), Value(1.4)}; call(G.tube4_2243, undefined, t161288, uint32_t(5)); });
(void)({ const Value t161289 = P14_72164; ({ const Value t161290[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161291[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72165, undefined, t161291, uint32_t(1)); })}; invoke(t161289, NM(82), SITE(108030), t161290, uint32_t(5)); }); });
(void)({ const Value t161294 = ({ const Value t161292 = K_72161; ({ const Value t161293[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72167, NM(203), SITE(108031)))))}; invoke(t161292, NM(233), SITE(108032), t161293, uint32_t(2)); }); }); set(c2_72166, NM(25), t161294, SITE(108033)); t161294; });
(void)({ const Value t161295 = c2_72166; ({ const Value t161296[] = {({ const Value t161297 = P14_72164; ({ const Value t161298[] = {Value((-9.3))}; invoke(t161297, NM(83), SITE(108034), t161298, uint32_t(1)); }); }), ({ const Value t161299 = P14_72164; ({ const Value t161300[] = {Value(5.1)}; invoke(t161299, NM(241), SITE(108035), t161300, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72163, NM(235), SITE(108036))))), Value((1.5 * num(get(T4_72163, NM(235), SITE(108037)))))}; invoke(t161295, NM(44), SITE(108038), t161296, uint32_t(4)); }); });
(void)({ const Value t161301 = P14_72164; ({ const Value t161302[] = {({ Value t161303 = listed({TX(8235), TX(8236), TX(8237)}); element(t161303, Jmod(num(get(i_72162, NM(106), SITE(108039))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161304 = K_72161; ({ const Value t161305[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161304, NM(233), SITE(108040), t161305, uint32_t(1)); }); })}; invoke(t161301, NM(37), SITE(108041), t161302, uint32_t(5)); }); });
(void)({ const Value t161306 = P14_72164; ({ const Value t161307[] = {TX(8238), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161308 = K_72161; ({ const Value t161309[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161308, NM(233), SITE(108042), t161309, uint32_t(1)); }); })}; invoke(t161306, NM(37), SITE(108043), t161307, uint32_t(5)); }); });
(void)({ const Value t161310[] = {K_72161, P14_72164, ({ const Value t161311 = global(NM(154), SITE(108044)); ({ const Value t161312[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11801, "", 2, {}, 2))}; invoke(t161311, NM(100), SITE(108045), t161312, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72168) * 6.0))))), Value(0.5)}; call(G.lampRow_2292, undefined, t161310, uint32_t(6)); });
(void)({ const Value t161313 = P14_72164; ({ const Value t161314[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161315 = K_72161; ({ const Value t161316[] = {({ const Value t161317 = K_72161; ({ const Value t161318[] = {({ const Value t161319 = L3_72167; ({ const Value t161320[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161319, NM(267), SITE(108046), t161320, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72167, NM(203), SITE(108047)))))}; invoke(t161317, NM(234), SITE(108048), t161318, uint32_t(3)); }); })}; invoke(t161315, NM(233), SITE(108049), t161316, uint32_t(1)); }); })}; invoke(t161313, NM(82), SITE(108050), t161314, uint32_t(5)); }); });
(void)({ const Value t161321 = P14_72164; ({ const Value t161322[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161323[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72165, undefined, t161323, uint32_t(1)); })}; invoke(t161321, NM(82), SITE(108051), t161322, uint32_t(5)); }); });
{ double e_72177 = 0.0;
for (; (e_72177 < 4.0); (e_72177 = (e_72177 + 1.0))) {
(void)({ const Value t161325 = K_72161; ({ const Value t161326[] = {Value(({ double t161327 = (num(get(i_72162, NM(77), SITE(108052))) - 5.4); (t161327 + (e_72177 * 1.1)); })), Value((num(get(i_72162, NM(108), SITE(108053))) - 1.6)), ({ Obj* t161328 = object(2); copyInto(t161328, ({ const Value t161329 = K_72161; ({ const Value t161330[] = {Value(({ double t161331 = Jmod(num(get(i_72162, NM(106), SITE(108054))), 91.0); (t161331 + e_72177); }))}; invoke(t161329, NM(353), SITE(108055), t161330, uint32_t(1)); }); })); t161328->put(NM(114), Value(1.0)); Value{t161328}; })}; invoke(t161325, NM(125), SITE(108056), t161326, uint32_t(3)); }); });
} }
(void)({ const Value t161332[] = {K_72161, i_72162, Value((num(get(i_72162, NM(108), SITE(108057))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8239), Value(1.0)})})}; call(G.cars4_2482, undefined, t161332, uint32_t(4)); });
return undefined;
}
// parasol2 82753
Value w11845(const Call& c) { (void)c;     Value K_72517 = c[0]; Value P14_72518 = c[1]; Value a2_72519 = c[2]; Value h4_72520 = c[3]; Value col_72521 = c[4]; Value t162666 = c[5]; if (t162666.undef()) t162666 = Value(0.12); Value lean5_72522 = t162666; 
(void)({ const Value t162667 = P14_72518; ({ const Value t162668[] = {listed({listed({listed({a2_72519, Value(0.0)}), listed({add(a2_72519, Value((num(lean5_72522) * num(h4_72520)))), h4_72520})})}), ({ const Value t162669 = K_72517; ({ const Value t162670[] = {({ const Value t162671 = K_72517; ({ const Value t162672[] = {({ const Value t162673 = get(K_72517, NM(171), SITE(108822)); ({ const Value t162674[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162673, NM(267), SITE(108823), t162674, uint32_t(1)); }); }), get(get(K_72517, NM(171), SITE(108824)), NM(78), SITE(108825)), Value(0.15)}; invoke(t162671, NM(234), SITE(108826), t162672, uint32_t(3)); }); })}; invoke(t162669, NM(233), SITE(108827), t162670, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72518, NM(235), SITE(108828))))))}; invoke(t162667, NM(246), SITE(108829), t162668, uint32_t(3)); }); });
Value x_72523 = add(a2_72519, Value((num(lean5_72522) * num(h4_72520)))); Value l_72524 = Value(array());
{ double e_72525 = 0.0;
for (; (e_72525 <= 6.0); (e_72525 = (e_72525 + 1.0))) {
{
double u_72526 = (((e_72525 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162676 = l_72524; ({ const Value t162677[] = {listed({add(x_72523, Value((u_72526 * 1.35))), Value(({ double t162678 = ((num(h4_72520) - 0.12) + (0.42 * (1.0 - (u_72526 * u_72526)))); (t162678 - ((num(lean5_72522) * u_72526) * 0.9)); }))})}; invoke(t162676, NM(2), SITE(108830), t162677, uint32_t(1)); }); });
}
} }
(void)({ const Value t162679 = P14_72518; ({ const Value t162680[] = {({ Arr* t162681 = array(4); spread(t162681, l_72524); t162681->push(listed({add(x_72523, Value(1.0)), Value(({ double t162682 = (num(h4_72520) - 0.02); (t162682 - (num(lean5_72522) * 0.9)); }))})); t162681->push(listed({x_72523, add(h4_72520, Value(0.02))})); t162681->push(listed({Value((num(x_72523) - 1.0)), Value(({ double t162683 = (num(h4_72520) - 0.02); (t162683 + (num(lean5_72522) * 0.9)); }))})); Value{t162681}; }), col_72521}; invoke(t162679, NM(245), SITE(108831), t162680, uint32_t(2)); }); });
return undefined;
}
// function 83148
Value w11889(const Call& c) { (void)c;   const Value T4_72841 = c.fn->held_()[0];  Value q22_72849 = c[0]; 
return ({ const Value t163579 = T4_72841; ({ const Value t163580[] = {q22_72849}; invoke(t163579, NM(161), SITE(109445), t163580, uint32_t(1)); }); });
}
// fireflies 83287
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72963 = c[0]; Value q2_72964 = c[1]; Value T4_72965 = c[2]; 
const Value t163933 = K_72963; needObject(t163933); Value c2_72966 = get(t163933, NM(128), SITE(109695)); Value css12_72967 = get(t163933, NM(233), SITE(109696)); Value L3_72968 = get(t163933, NM(171), SITE(109697)); Value time_72969 = get(t163933, NM(123), SITE(109698));
if (less(get(get(K_72963, NM(120), SITE(109699)), NM(103), SITE(109700)), Value(0.3), 1)) {
return undefined;
}
{ double j_72970 = 0.0;
for (; (j_72970 < 20.0); (j_72970 = (j_72970 + 1.0))) {
{
double p_72971 = ({ double t163939 = Jpow(Jmax(0.0, std::sin(({ double t163937 = (num(time_72969) * (0.7 + (0.5 * num(({ const Value t163935 = T4_72965; ({ const Value t163936[] = {Value(j_72970)}; invoke(t163935, NM(126), SITE(109701), t163936, uint32_t(1)); }); }))))); (t163937 + (j_72970 * 2.4)); }))), 6.0); (t163939 * num(({ const Value t163938[] = {get(L3_72968, NM(203), SITE(109702)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t163938, uint32_t(3)); }))); });
if ((p_72971 < 0.03)) {
continue;
}
Value X_72972 = ({ Value t163944 = ({ Value t163942 = get(q2_72964, NM(77), SITE(109703)); add(t163942, Value(((num(({ const Value t163940 = T4_72965; ({ const Value t163941[] = {Value((20.0 + j_72970))}; invoke(t163940, NM(126), SITE(109704), t163941, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t163944, Value((0.8 * std::sin(({ double t163943 = (num(time_72969) * 0.5); (t163943 + j_72970); }))))); }); double z_72973 = ({ Value t163947 = get(q2_72964, NM(108), SITE(109705)); (num(t163947) - (5.0 * num(({ const Value t163945 = T4_72965; ({ const Value t163946[] = {Value((40.0 + j_72970))}; invoke(t163945, NM(126), SITE(109706), t163946, uint32_t(1)); }); })))); }); double m3_72974 = ({ Value t163948 = get(K_72963, NM(181), SITE(109707)); (num(t163948) / num(add(Value(z_72973), get(K_72963, NM(285), SITE(109708))))); }); Value x_72975 = ({ const Value t163949 = K_72963; ({ const Value t163950[] = {X_72972, Value(z_72973)}; invoke(t163949, NM(296), SITE(109709), t163950, uint32_t(2)); }); }); Value y_72976 = ({ const Value t163951 = K_72963; ({ const Value t163952[] = {({ Value t163957 = add(({ const Value t163953 = get(K_72963, NM(78), SITE(109710)); ({ const Value t163954[] = {X_72972, Value(z_72973)}; invoke(t163953, NM(53), SITE(109711), t163954, uint32_t(2)); }); }), Value(0.5)); add(t163957, Value((2.0 * num(({ const Value t163955 = T4_72965; ({ const Value t163956[] = {Value((60.0 + j_72970))}; invoke(t163955, NM(126), SITE(109712), t163956, uint32_t(1)); }); }))))); }), Value(z_72973)}; invoke(t163951, NM(297), SITE(109713), t163952, uint32_t(2)); }); });
(void)({ const Value t163958[] = {K_72963, x_72975, y_72976, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_72971))}; call(G.glow2_2242, undefined, t163958, uint32_t(6)); });
(void)({ const Value t163960 = ({ const Value t163959[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_72971)}; call(css12_72967, undefined, t163959, uint32_t(2)); }); set(c2_72966, NM(25), t163960, SITE(109714)); t163960; });
(void)({ const Value t163961 = c2_72966; ({ const Value t163962[] = {Value((num(x_72975) - 0.8)), Value((num(y_72976) - 0.8)), Value(1.6), Value(1.6)}; invoke(t163961, NM(44), SITE(109715), t163962, uint32_t(4)); }); });
(void)({ m3_72974; undefined; });
}
} }
return undefined;
}
// cabin 84364
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73208 = c[0]; Value P14_73209 = c[1]; Value a2_73210 = c[2]; Value y_73211 = c[3]; Value w_73212 = c[4]; Value h4_73213 = c[5]; Value wall4_73214 = c[6]; Value roof4_73215 = c[7]; Value i_73216 = c[8]; Value t164465 = c[9]; if (t164465.undef()) t164465 = Value(object()); Value o_73217 = t164465; 
(void)({ const Value t164466 = P14_73209; ({ const Value t164467[] = {a2_73210, y_73211, w_73212, h4_73213, wall4_73214}; invoke(t164466, NM(82), SITE(110011), t164467, uint32_t(5)); }); });
if (truthy(get(o_73217, NM(548), SITE(110012)))) {
(void)({ const Value t164468 = P14_73209; ({ const Value t164469[] = {listed({listed({Value((num(a2_73210) - 0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))}), listed({add(a2_73210, Value((num(w_73212) * 0.24))), ({ Value t164470 = add(y_73211, h4_73213); add(t164470, get(o_73217, NM(548), SITE(110013))); })}), listed({add(a2_73210, Value((num(w_73212) * 0.76))), ({ Value t164471 = add(y_73211, h4_73213); add(t164471, get(o_73217, NM(548), SITE(110014))); })}), listed({add(add(a2_73210, w_73212), Value(0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))})}), roof4_73215}; invoke(t164468, NM(245), SITE(110015), t164469, uint32_t(2)); }); });
} else {
(void)({ const Value t164472 = P14_73209; ({ const Value t164473[] = {listed({listed({Value((num(a2_73210) - 0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))}), listed({add(a2_73210, Value((num(w_73212) / 2.0))), ({ Value t164475 = add(y_73211, h4_73213); add(t164475, ({ const Value t164474 = get(o_73217, NM(635), SITE(110016)); truthy(t164474) ? t164474 : Value(2.4); })); })}), listed({add(add(a2_73210, w_73212), Value(0.6)), Value((num(add(y_73211, h4_73213)) - 0.1))})}), roof4_73215}; invoke(t164472, NM(245), SITE(110017), t164473, uint32_t(2)); }); });
}
{ double e_73218 = 0.0;
for (; ({ double t164478 = e_73218; less(Value(t164478), ({ const Value t164477 = get(o_73217, NM(115), SITE(110018)); truthy(t164477) ? t164477 : Value(2.0); }), 0); }); (e_73218 = (e_73218 + 1.0))) {
(void)({ const Value t164479 = P14_73209; ({ const Value t164480[] = {Value((num(add(a2_73210, Value(({ double t164482 = (num(w_73212) * (e_73218 + 0.5)); (t164482 / num(({ const Value t164481 = get(o_73217, NM(115), SITE(110019)); truthy(t164481) ? t164481 : Value(2.0); }))); })))) - 0.6)), add(y_73211, Value((num(h4_73213) * 0.32))), Value(1.2), Value((num(h4_73213) * 0.42)), ({ const Value t164483[] = {K_73208, ({ const Value t164484[] = {i_73216, Value(e_73218), Value(double(i32((num(a2_73210) * 3.0)) | i32(0.0)))}; call(G.hash_226, undefined, t164484, uint32_t(3)); })}; call(G.pane3_2240, undefined, t164483, uint32_t(2)); })}; invoke(t164479, NM(82), SITE(110020), t164480, uint32_t(5)); }); });
} }
return undefined;
}
// function 85385
Value w12053(const Call& c) { (void)c;     Value __73931 = c[0]; Value e_73932 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73932) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73932) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73932) * 0.5))), Value((-3.0))})});
}
// function 86209
Value w12142(const Call& c) { (void)c;     Value e_74409 = c[0]; 
return Value(less(get(get(e_74409, NM(120), SITE(112058)), NM(103), SITE(112059)), Value(0.3), 0));
}
// levelled 87530
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value w_74672 = c[0]; Value X_74673 = c[1]; Value z_74674 = c[2]; 
double q2_74675 = 0.0;
for (Walk t168569(listed({X_74673, Value((num(X_74673) - 1200.0)), add(X_74673, Value(1200.0))})); t168569.next();) { Value s2_74676 = t168569.now();
{
Value d_74677 = get(({ const Value t168570[] = {w_74672, s2_74676}; call(G.chapter_2664, undefined, t168570, uint32_t(2)); }), NM(844), SITE(112338));
if (truthy(d_74677)) {
(void)(q2_74675 = ({ double t168573 = q2_74675; Jmax(t168573, (1.0 - num(({ const Value t168571[] = {Value(({ double t168572 = (num(X_74673) - num(get(d_74677, NM(1058), SITE(112339)))); Jhypot(t168572, (num(z_74674) - num(get(d_74677, NM(1622), SITE(112340))))); })), add(get(d_74677, NM(90), SITE(112341)), Value(10.0)), add(get(d_74677, NM(90), SITE(112342)), Value(260.0))}; call(G.ease_225, undefined, t168571, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74675);
}
// function 88370
Value w12344(const Call& c) { (void)c;     Value p_75210 = c[0]; Value i_75211 = c[1]; 
return (equal(i_75211, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75210);
}
// sketch 88745
Value w12391(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75405 = c[0]; 
(void)({ const Value t170188 = E2_75405; ({ const Value t170189[] = {TX(8490), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170188, NM(448), SITE(113174), t170189, uint32_t(5)); }); });
if (less(get(E2_75405, NM(923), SITE(113175)), Value(0.3), 1)) {
{
(void)({ const Value t170190 = get(E2_75405, NM(633), SITE(113176)); ({ const Value t170191[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170192 = E2_75405; ({ const Value t170193[] = {G.POST_2723}; invoke(t170192, NM(173), SITE(113177), t170193, uint32_t(1)); }); }), Value(true)}; invoke(t170190, NM(82), SITE(113178), t170191, uint32_t(6)); }); });
(void)({ const Value t170194 = E2_75405; ({ const Value t170195[] = {Value(1.0), Value((-1.05)), made(SHAPE(1840), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170194, NM(909), SITE(113179), t170195, uint32_t(3)); }); });
}
}
return undefined;
}
// lampDay 88882
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75432 = c[0]; 
return Value(({ Value t170229 = ({ const Value t170227[] = {h4_75432, Value(5.4), Value(7.4)}; call(G.ease_225, undefined, t170227, uint32_t(3)); }); (num(t170229) * (1.0 - num(({ const Value t170228[] = {h4_75432, Value(19.6), Value(21.6)}; call(G.ease_225, undefined, t170228, uint32_t(3)); })))); }));
}
// balconies 89247
Value w12427(const Call& c) { (void)c;     Value sd_75496 = c[0]; Value w_75497 = c[1]; Value h4_75498 = c[2]; 
Value l_75500 = Value(array());
{ double f3_75502 = 0.0;
for (; ({ double t170299 = f3_75502; (t170299 < Jround(((num(h4_75498) - 4.1) / 3.3))); }); (f3_75502 = (f3_75502 + 1.0))) {
if (less(f12428((20.0 + f3_75502), sd_75496), Value(0.62), 0)) {
(void)({ const Value t170300 = l_75500; ({ const Value t170301[] = {listed({Value(({ double t170302 = ((-num(w_75497)) / 2.0); (t170302 + (num(w_75497) * (0.06 + (0.3 * num(f12428((30.0 + f3_75502), sd_75496)))))); })), Value((num(w_75497) * (0.3 + (0.4 * num(f12428((40.0 + f3_75502), sd_75496)))))), Value((4.6 + (f3_75502 * 3.3)))})}; invoke(t170300, NM(2), SITE(113269), t170301, uint32_t(1)); }); });
}
} }
return l_75500;
}
// function 91361
Value w12509(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75764 = c.fn->held_()[0]; const Value K_75763 = c.fn->held_()[1];   
Value s2_75765 = add(get(q2_75764, NM(96), SITE(113598)), Value(40.0));
{ double i_75766 = 0.0;
for (; (i_75766 < 1500.0); (i_75766 = (i_75766 + 1.0)), (void)(s2_75765 = add(s2_75765, Value(100.0)))) {
if (truthy(({ const Value t170891[] = {get(K_75763, NM(119), SITE(113599)), s2_75765}; call(G.roofOver_2668, undefined, t170891, uint32_t(2)); }))) {
return add(add(TX(8527), Value(Jmax(1.0, Jround((({ Value t170892 = s2_75765; (num(t170892) - num(get(q2_75764, NM(96), SITE(113600)))); }) / 1000.0))))), TX(8528));
}
} }
return TX(2);
}
// cablelayer 92051
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76018 = c[0]; Value q2_76019 = c[1]; Value T4_76020 = c[2]; 
Value P14_76021 = ({ const Value t171587[] = {K_76018, T4_76020}; call(G.small8_2901, undefined, t171587, uint32_t(2)); }); Value f3_76022 = get(T4_76020, NM(161), SITE(114030));
(void)({ const Value t171588 = T4_76020; ({ const Value t171589[] = {get(T4_76020, NM(7), SITE(114031)), get(T4_76020, NM(8), SITE(114032)), Value(2.0)}; invoke(t171588, NM(315), SITE(114033), t171589, uint32_t(3)); }); });
(void)({ const Value t171590 = P14_76021; ({ const Value t171591[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171590, NM(246), SITE(114034), t171591, uint32_t(3)); }); });
(void)({ const Value t171592 = P14_76021; ({ const Value t171593[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171594[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_76022, undefined, t171594, uint32_t(1)); }), Value(true)}; invoke(t171592, NM(231), SITE(114035), t171593, uint32_t(5)); }); });
(void)({ const Value t171595 = P14_76021; ({ const Value t171596[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171597[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_76022, undefined, t171597, uint32_t(1)); }), Value(true)}; invoke(t171595, NM(231), SITE(114036), t171596, uint32_t(5)); }); });
(void)({ const Value t171598 = P14_76021; ({ const Value t171599[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171598, NM(246), SITE(114037), t171599, uint32_t(3)); }); });
(void)({ const Value t171600[] = {K_76018, Value(({ double t171602 = (num(get(q2_76019, NM(77), SITE(114038))) - 3.4); (t171602 - (0.8 * std::sin(num(({ double t171601 = (num(get(K_76018, NM(123), SITE(114039))) * 0.2); add(Value(t171601), get(q2_76019, NM(110), SITE(114040))); }))))); })), get(q2_76019, NM(108), SITE(114041)), made(SHAPE(1877), {Value((-1.0)), TX(625), ({ Value t171603 = G.HUE2_2909; element(t171603, double(i32(num(get(q2_76019, NM(110), SITE(114042)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171600, uint32_t(4)); });
(void)({ const Value t171604[] = {K_76018, add(get(q2_76019, NM(77), SITE(114043)), Value(2.2)), get(q2_76019, NM(108), SITE(114044)), made(SHAPE(1878), {Value((-1.0)), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t171604, uint32_t(4)); });
return undefined;
}
// c4 93043
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_76339 = c[0]; Value P14_76340 = c[1]; Value x_76341 = c[2]; Value y_76342 = c[3]; Value col_76343 = c[4]; Value a2_76344 = c[5]; 
(void)({ Value t172464 = get(K_76339, NM(128), SITE(114533)); ({ const Value t172463 = ({ const Value t172461 = K_76339; ({ const Value t172462[] = {col_76343, Value((num(a2_76344) * (0.4 + (0.6 * num(get(get(K_76339, NM(171), SITE(114530)), NM(203), SITE(114531)))))))}; invoke(t172461, NM(233), SITE(114532), t172462, uint32_t(2)); }); }); set(t172464, NM(25), t172463, SITE(114534)); t172463; }); });
(void)({ const Value t172465 = get(K_76339, NM(128), SITE(114535)); ({ const Value t172466[] = {Value((num(({ const Value t172467 = P14_76340; ({ const Value t172468[] = {x_76341}; invoke(t172467, NM(83), SITE(114536), t172468, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172469 = P14_76340; ({ const Value t172470[] = {y_76342}; invoke(t172469, NM(241), SITE(114537), t172470, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172465, NM(44), SITE(114538), t172466, uint32_t(4)); }); });
if ((less(a2_76344, Value(0.5), 1) && less(get(get(K_76339, NM(171), SITE(114539)), NM(203), SITE(114540)), Value(0.05), 1))) {
(void)({ const Value t172471[] = {K_76339, ({ const Value t172472 = P14_76340; ({ const Value t172473[] = {x_76341}; invoke(t172472, NM(83), SITE(114541), t172473, uint32_t(1)); }); }), ({ const Value t172474 = P14_76340; ({ const Value t172475[] = {y_76342}; invoke(t172474, NM(241), SITE(114542), t172475, uint32_t(1)); }); }), Value(9.0), col_76343, Value((0.5 * num(get(get(K_76339, NM(171), SITE(114543)), NM(203), SITE(114544)))))}; call(G.glow2_2242, undefined, t172471, uint32_t(6)); });
}
return undefined;
}
// meadow 93979
Value w12708(const Call& c) { (void)c;     Value t173607 = c[0]; if (t173607.undef()) t173607 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_76811 = t173607; Value t173608 = c[1]; if (t173608.undef()) t173608 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_76812 = t173608; 
return Value(function(w12709, "", 1, {g_76811, w_76812}, 2));
}
// roof2 94087
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76908 = c[0]; Value P14_76909 = c[1]; Value x_76910 = c[2]; Value w_76911 = c[3]; Value y_76912 = c[4]; Value h4_76913 = c[5]; Value col_76914 = c[6]; Value t173803 = c[7]; if (t173803.undef()) t173803 = Value(object()); Value o_76915 = t173803; 
const Value t173804 = K_76908; needObject(t173804); Value c2_76916 = get(t173804, NM(128), SITE(115312)); Value kind3_76917 = ({ const Value t173805 = get(o_76915, NM(56), SITE(115313)); truthy(t173805) ? t173805 : TX(2291); }); Value e_76918 = ({ const Value t173806 = get(o_76915, NM(924), SITE(115314)); !t173806.none() ? t173806 : Value(1.4); }); Value W8_76919 = add(Value((num(w_76911) / 2.0)), e_76918); Value up6_76920 = ({ const Value t173807 = get(o_76915, NM(635), SITE(115315)); !t173807.none() ? t173807 : Value((0.05 * num(W8_76919))); }); Value R3_76921 = (equal(kind3_76917, TX(158)) ? ({ double t173809 = (num(w_76911) / 2.0); add(Value(t173809), ({ const Value t173808 = get(o_76915, NM(1291), SITE(115316)); !t173808.none() ? t173808 : Value(0.5); })); }) : Value((equal(kind3_76917, TX(163)) ? Jmax(0.6, ({ double t173810 = (num(w_76911) / 2.0); (t173810 - (num(h4_76913) * 1.05)); })) : Jmax(1.0, (num(w_76911) * 0.36))))); double k_76922 = (equal(kind3_76917, TX(158)) ? 1.0 : 0.46); Value t_76923 = ({ const Value t173811 = get(o_76915, NM(1000), SITE(115317)); !t173811.none() ? t173811 : Value(Jmax(0.16, (num(h4_76913) * 0.07))); }); Value l_76924 = Value(array()); double n3_76925 = 7.0;
if (equal(kind3_76917, TX(158))) {
{
(void)({ const Value t173812 = l_76924; ({ const Value t173813[] = {listed({Value((num(x_76910) - num(R3_76921))), y_76912}), listed({Value(((num(x_76910) - num(R3_76921)) + 0.12)), add(y_76912, h4_76913)})}; invoke(t173812, NM(2), SITE(115318), t173813, uint32_t(2)); }); });
(void)({ const Value t173814 = l_76924; ({ const Value t173815[] = {listed({Value((num(add(x_76910, R3_76921)) - 0.12)), add(y_76912, h4_76913)}), listed({add(x_76910, R3_76921), y_76912})}; invoke(t173814, NM(2), SITE(115319), t173815, uint32_t(2)); }); });
(void)({ const Value t173816 = P14_76909; ({ const Value t173817[] = {l_76924, col_76914}; invoke(t173816, NM(245), SITE(115320), t173817, uint32_t(2)); }); });
}
} else {
{
{ double i_76929 = 0.0;
for (; (i_76929 <= n3_76925); (i_76929 = (i_76929 + 1.0))) {
{
double u_76930 = (i_76929 / n3_76925); double v_76931 = (((u_76930 * u_76930) * 0.4) + (u_76930 * 0.6));
(void)({ const Value t173819 = l_76924; ({ const Value t173820[] = {listed({Value((num(x_76910) - num(({ const Value t173821[] = {W8_76919, Value((num(R3_76921) * 1.04)), Value(u_76930)}; call(G.mix3_223, undefined, t173821, uint32_t(3)); })))), ({ Value t173822 = add(y_76912, Value((num(up6_76920) * Jpow((1.0 - u_76930), 3.0)))); add(t173822, Value(((num(h4_76913) * k_76922) * v_76931))); })})}; invoke(t173819, NM(2), SITE(115321), t173820, uint32_t(1)); }); });
}
} }
if (equal(kind3_76917, TX(2291))) {
(void)({ const Value t173823 = l_76924; ({ const Value t173824[] = {listed({Value((num(x_76910) - num(R3_76921))), add(add(y_76912, Value((num(h4_76913) * k_76922))), Value(0.02))}), listed({Value((num(x_76910) - (num(R3_76921) * 0.985))), add(y_76912, h4_76913)})}; invoke(t173823, NM(2), SITE(115322), t173824, uint32_t(2)); }); });
} else {
(void)({ const Value t173825 = l_76924; ({ const Value t173826[] = {listed({Value((num(x_76910) - (num(R3_76921) * 0.96))), add(y_76912, h4_76913)})}; invoke(t173825, NM(2), SITE(115323), t173826, uint32_t(1)); }); });
}
Value m3_76928 = lengthOf(l_76924, SITE(115324));
{ double i_76932 = (num(m3_76928) - 1.0);
for (; (i_76932 >= 0.0); (i_76932 = (i_76932 - 1.0))) {
(void)({ const Value t173828 = l_76924; ({ const Value t173829[] = {listed({Value(({ double t173830 = (2.0 * num(x_76910)); (t173830 - num(element(element(l_76924, i_76932), 0.0))); })), element(element(l_76924, i_76932), 1.0)})}; invoke(t173828, NM(2), SITE(115325), t173829, uint32_t(1)); }); });
} }
{ double i_76933 = n3_76925;
for (; (i_76933 >= (-n3_76925)); (i_76933 = (i_76933 - 1.0))) {
{
double u_76934 = (i_76933 / n3_76925);
(void)({ const Value t173832 = l_76924; ({ const Value t173833[] = {listed({add(x_76910, Value((u_76934 * num(W8_76919)))), add(y_76912, Value((num(up6_76920) * Jpow(std::fabs(u_76934), 4.0))))})}; invoke(t173832, NM(2), SITE(115326), t173833, uint32_t(1)); }); });
}
} }
(void)({ const Value t173834 = P14_76909; ({ const Value t173835[] = {l_76924, col_76914}; invoke(t173834, NM(245), SITE(115327), t173835, uint32_t(2)); }); });
}
}
if ((less(get(P14_76909, NM(235), SITE(115328)), Value(2.4), 1) && !truthy(get(o_76915, NM(107), SITE(115329))))) {
{
Value g_76935 = Value(array()); double s2_76936 = ({ Value t173837 = ({ const Value t173836 = get(o_76915, NM(169), SITE(115330)); truthy(t173836) ? t173836 : Value(0.46); }); Jmax(num(t173837), (3.0 / num(get(P14_76909, NM(235), SITE(115331))))); }); Value a2_76937 = (equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919);
{ double q3_76938 = ((-num(a2_76937)) + s2_76936);
for (; less(Value(q3_76938), a2_76937, 0); (void)(q3_76938 = (q3_76938 + s2_76936))) {
{
double u_76939 = (q3_76938 / num(a2_76937)); Value top2_76940 = (less(Value(std::fabs(q3_76938)), R3_76921, 0) ? h4_76913 : Value(({ double t173841 = (num(h4_76913) * k_76922); (t173841 * Jpow(num(({ const Value t173839[] = {Value(({ double t173840 = (num(a2_76937) - std::fabs(q3_76938)); (t173840 / (num(a2_76937) - num(R3_76921))); }))}; call(G.clamp4_222, undefined, t173839, uint32_t(1)); })), 1.25)); })));
if (less(top2_76940, Value((num(h4_76913) * 0.12)), 1)) {
(void)({ const Value t173842 = g_76935; ({ const Value t173843[] = {listed({listed({add(x_76910, Value(q3_76938)), add(add(y_76912, Value((num(up6_76920) * Jpow(std::fabs(u_76939), 4.0)))), t_76923)}), listed({add(x_76910, Value(({ double t173845 = q3_76938; (t173845 * num((equal(kind3_76917, TX(158)) ? Value(1.0) : ({ const Value t173844[] = {Value(1.0), Value((num(R3_76921) / num(a2_76937))), Value((num(top2_76940) / num(h4_76913)))}; call(G.mix3_223, undefined, t173844, uint32_t(3)); })))); }))), Value(({ Value t173846 = add(y_76912, top2_76940); (num(t173846) - (0.05 * num(h4_76913))); }))})})}; invoke(t173842, NM(2), SITE(115332), t173843, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173847 = P14_76909; ({ const Value t173848[] = {g_76935, ({ const Value t173849[] = {K_76908, Value(0.13)}; call(G.shade7_2973, undefined, t173849, uint32_t(2)); }), Value(0.7)}; invoke(t173847, NM(246), SITE(115333), t173848, uint32_t(3)); }); });
}
}
if (truthy(get(o_76915, NM(1542), SITE(115334)))) {
{
(void)({ const Value t173850 = P14_76909; ({ const Value t173851[] = {({ const Value t173852 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173853[] = {Value(function(w12724, "", 1, {x_76910, W8_76919, R3_76921, y_76912, h4_76913}, 2))}; invoke(t173852, NM(16), SITE(115335), t173853, uint32_t(1)); }); }), ({ const Value t173854[] = {K_76908, Value(0.08)}; call(G.shade7_2973, undefined, t173854, uint32_t(2)); }), Value(0.8)}; invoke(t173850, NM(246), SITE(115336), t173851, uint32_t(3)); }); });
}
}
(void)({ const Value t173855 = P14_76909; ({ const Value t173856[] = {listed({listed({Value((num(x_76910) - num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)))), add(y_76912, (equal(kind3_76917, TX(158)) ? Value(0.0) : up6_76920))}), listed({Value((num(x_76910) - (num(W8_76919) * 0.5))), y_76912, x_76910, y_76912}), listed({add(x_76910, Value((num(W8_76919) * 0.5))), y_76912, add(x_76910, (equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)), add(y_76912, (equal(kind3_76917, TX(158)) ? Value(0.0) : up6_76920))}), listed({add(x_76910, Value((num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)) * 0.98))), Value(({ double t173857 = (num(y_76912) - num(t_76923)); (t173857 + (equal(kind3_76917, TX(158)) ? 0.0 : (num(up6_76920) * 0.8))); }))}), listed({add(x_76910, Value((num(W8_76919) * 0.5))), Value((num(y_76912) - num(t_76923))), x_76910, Value((num(y_76912) - num(t_76923)))}), listed({Value((num(x_76910) - (num(W8_76919) * 0.5))), Value((num(y_76912) - num(t_76923))), Value((num(x_76910) - (num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)) * 0.98))), Value(({ double t173858 = (num(y_76912) - num(t_76923)); (t173858 + (equal(kind3_76917, TX(158)) ? 0.0 : (num(up6_76920) * 0.8))); }))})}), ({ const Value t173859 = K_76908; ({ const Value t173860[] = {({ const Value t173861 = K_76908; ({ const Value t173862[] = {({ const Value t173863 = get(K_76908, NM(171), SITE(115337)); ({ const Value t173864[] = {({ const Value t173865 = get(o_76915, NM(1290), SITE(115338)); truthy(t173865) ? t173865 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173863, NM(267), SITE(115339), t173864, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.25)}; invoke(t173861, NM(234), SITE(115340), t173862, uint32_t(3)); }); })}; invoke(t173859, NM(233), SITE(115341), t173860, uint32_t(1)); }); }), Value(false)}; invoke(t173855, NM(481), SITE(115342), t173856, uint32_t(3)); }); });
Value rr2_76926 = (equal(kind3_76917, TX(158)) ? Value((num(R3_76921) - 0.1)) : R3_76921); Value q2_76927 = ({ const Value t173866 = get(o_76915, NM(1066), SITE(115343)); truthy(t173866) ? t173866 : col_76914; });
(void)({ const Value t173867 = P14_76909; ({ const Value t173868[] = {Value((num(x_76910) - num(rr2_76926))), Value((num(add(y_76912, h4_76913)) - 0.02)), Value((num(rr2_76926) * 2.0)), Value(Jmax(0.16, (num(h4_76913) * 0.085))), q2_76927}; invoke(t173867, NM(82), SITE(115344), t173868, uint32_t(5)); }); });
if ((!equal(get(o_76915, NM(503), SITE(115345)), Value(false)) && less(get(P14_76909, NM(235), SITE(115346)), Value(2.0), 1))) {
for (Walk t173869(listed({Value((-1.0)), Value(1.0)})); t173869.next();) { Value d_76942 = t173869.now();
(void)({ const Value t173870 = P14_76909; ({ const Value t173871[] = {listed({listed({add(x_76910, Value((num(d_76942) * num(rr2_76926)))), Value((num(add(y_76912, h4_76913)) - 0.05))}), listed({add(x_76910, Value((num(d_76942) * num(add(rr2_76926, Value(0.1)))))), ({ Value t173872 = add(y_76912, h4_76913); add(t173872, Value((num(h4_76913) * 0.2))); })}), listed({add(x_76910, Value((num(d_76942) * (num(rr2_76926) - 0.16)))), ({ Value t173873 = add(y_76912, h4_76913); add(t173873, Value((num(h4_76913) * 0.085))); })})}), q2_76927}; invoke(t173870, NM(245), SITE(115347), t173871, uint32_t(2)); }); });
}
}
return undefined;
}
// crown2 94207
Value w12739(const Call& c) { (void)c;     Value n3_77039 = c[0]; Value wide4_77040 = c[1]; Value low9_77041 = c[2]; Value high4_77042 = c[3]; Value rx_77043 = c[4]; Value ry_77044 = c[5]; Value t174047 = c[6]; if (t174047.undef()) t174047 = Value(0.0); Value lay3_77045 = t174047; 
return Value(function(w12740, "", 1, {low9_77041, n3_77039, wide4_77040, lay3_77045, high4_77042, rx_77043, ry_77044}, 2));
}
// kiosk 98649
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value K_78754 = c[0]; Value q2_78755 = c[1]; Value T4_78756 = c[2]; 
(void)({ const Value t178255[] = {K_78754, ({ const Value t178256[] = {K_78754, T4_78756}; call(G.at7_3111, undefined, t178256, uint32_t(2)); }), Value(3.0), TX(8655), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78755, NM(110), SITE(117598))}; call(G.stand4_3118, undefined, t178255, uint32_t(7)); });
return undefined;
}
// anglers 98864
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value K_78905 = c[0]; Value q2_78906 = c[1]; Value T4_78907 = c[2]; 
if ((less(({ const Value t178775 = get(K_78905, NM(78), SITE(117922)); ({ const Value t178776[] = {add(get(q2_78906, NM(77), SITE(117923)), Value(4.0)), Value(70.0)}; invoke(t178775, NM(53), SITE(117924), t178776, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178777 = get(K_78905, NM(78), SITE(117925)); ({ const Value t178778[] = {add(get(q2_78906, NM(77), SITE(117926)), Value(4.0)), Value(96.0)}; invoke(t178777, NM(53), SITE(117927), t178778, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78908 = (1.0 + double(i32((num(({ const Value t178779 = T4_78907; ({ const Value t178780[] = {Value(1.0)}; invoke(t178779, NM(126), SITE(117928), t178780, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78909 = ({ const Value t178781[] = {K_78905, T4_78907}; call(G.at7_3111, undefined, t178781, uint32_t(2)); });
{ double j_78910 = 0.0;
for (; (j_78910 < n3_78908); (j_78910 = (j_78910 + 1.0))) {
{
(void)({ const Value t178783 = K_78905; ({ const Value t178784[] = {({ Value t178785 = get(q2_78906, NM(77), SITE(117929)); add(t178785, Value((j_78910 * 3.0))); }), get(q2_78906, NM(108), SITE(117930)), ({ Obj* t178786 = object(6); copyInto(t178786, ({ const Value t178787 = K_78905; ({ const Value t178788[] = {({ Value t178789 = get(q2_78906, NM(110), SITE(117931)); add(t178789, Value(j_78910)); })}; invoke(t178787, NM(353), SITE(117932), t178788, uint32_t(1)); }); })); t178786->put(NM(113), TX(866)); t178786->put(NM(538), TX(928)); t178786->put(NM(114), Value(1.0)); t178786->put(NM(143), Value(2.0)); t178786->put(NM(144), TX(8681)); Value{t178786}; })}; invoke(t178783, NM(125), SITE(117933), t178784, uint32_t(3)); }); });
double w_78911 = (0.08 * std::sin(({ double t178790 = (num(get(K_78905, NM(123), SITE(117934))) * 0.9); (t178790 + j_78910); })));
(void)({ const Value t178791 = P14_78909; ({ const Value t178792[] = {listed({listed({Value(((j_78910 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78910 * 3.0) + 1.6)), Value(2.6), Value(((j_78910 * 3.0) + 3.4)), Value((2.9 + w_78911))})}), null, get(T4_78907, NM(239), SITE(117935))}; invoke(t178791, NM(481), SITE(117936), t178792, uint32_t(3)); }); });
(void)({ const Value t178793 = P14_78909; ({ const Value t178794[] = {listed({listed({listed({Value(((j_78910 * 3.0) + 3.4)), Value((2.9 + w_78911))}), listed({Value(((j_78910 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78907, NM(239), SITE(117937)), Value(0.5)}; invoke(t178793, NM(246), SITE(117938), t178794, uint32_t(3)); }); });
(void)({ const Value t178795 = P14_78909; ({ const Value t178796[] = {Value(((j_78910 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178798 = ({ const Value t178797[] = {K_78905}; call(G.near6_2238, undefined, t178797, uint32_t(1)); }); ({ const Value t178799[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178798, undefined, t178799, uint32_t(1)); }); })}; invoke(t178795, NM(82), SITE(117939), t178796, uint32_t(5)); }); });
}
} }
return undefined;
}
// get 100428
Value w13153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79467 = c[0]; 
Value q2_79468 = ({ const Value t180020 = get(self, NM(2507), SITE(118570)); ({ const Value t180021[] = {j_79467}; invoke(t180020, NM(176), SITE(118571), t180021, uint32_t(1)); }); });
if (!truthy(q2_79468)) {
{
(void)(q2_79468 = listed({Value(0.0), Value(0.0)}));
double m3_79469 = (num(j_79467) * 10.0);
if (less(Value((m3_79469 + 260.0)), get(self, NM(115), SITE(118572)), 1)) {
(void)({ const Value t180022 = self; ({ const Value t180023[] = {Value((m3_79469 + 300.0))}; invoke(t180022, NM(1417), SITE(118573), t180023, uint32_t(1)); }); });
}
if (less(Value((m3_79469 - 240.0)), get(self, NM(235), SITE(118574)), 2)) {
(void)({ const Value t180024 = self; ({ const Value t180025[] = {Value((m3_79469 - 300.0))}; invoke(t180024, NM(533), SITE(118575), t180025, uint32_t(1)); }); });
}
{ double e_79470 = (-240.0);
for (; (e_79470 <= 240.0); (void)(e_79470 = (e_79470 + 2.0))) {
{
double k_79471 = ({ Value t180029 = ({ Value t180028 = get(self, NM(988), SITE(118576)); element(t180028, ({ Value t180027 = add(get(self, NM(112), SITE(118577)), Value(m3_79469)); add(t180027, Value(e_79470)); })); }); (num(t180029) * (1.0 - (std::fabs(e_79470) / 270.0))); });
(void)({ Value t180031 = q2_79468; ({ const double t180030 = Jmax(num(element(q2_79468, 0.0)), (-k_79471)); put(t180031, Value(0.0), Value(t180030)); t180030; }); });
(void)({ Value t180033 = q2_79468; ({ const double t180032 = Jmax(num(element(q2_79468, 1.0)), k_79471); put(t180033, Value(1.0), Value(t180032)); t180032; }); });
}
} }
if (less(get(get(self, NM(2507), SITE(118578)), NM(177), SITE(118579)), Value(4000.0), 1)) {
(void)({ const Value t180034 = get(self, NM(2507), SITE(118580)); invoke(t180034, NM(178), SITE(118581), nullptr, uint32_t(0)); });
}
(void)({ const Value t180035 = get(self, NM(2507), SITE(118582)); ({ const Value t180036[] = {j_79467, q2_79468}; invoke(t180035, NM(179), SITE(118583), t180036, uint32_t(2)); }); });
}
}
return q2_79468;
}
// run_ 100562
Value w13173(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79522 = c.fn->held_()[0]; Box* leaf4_79533 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79523 = c.fn->held_()[4]; Box* notes_79530 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79582 = c[0]; Value W9_79583 = c[1]; Value H7_79584 = c[2]; Value m4_79585 = c[3]; Value ox2_79586 = c[4]; Value oy2_79587 = c[5]; Value k2_79588 = c[6]; Value t180174 = c[7]; if (t180174.undef()) t180174 = k2_79588; Value k22_79589 = t180174; Value see3_79590 = c[8]; 
double f3_79591 = (num(m4_79585) * num(get(at14_79522, NM(108), SITE(118701)))); double low9_79592 = 0.5;
(void)({ const Value t180175 = c3_79582; ({ const Value t180176[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180175, NM(1039), SITE(118702), t180176, uint32_t(6)); }); });
(void)({ const Value t180177 = c3_79582; ({ const Value t180178[] = {Value(0.0), Value(0.0), get(get(c3_79582, NM(1498), SITE(118703)), NM(27), SITE(118704)), get(get(c3_79582, NM(1498), SITE(118705)), NM(40), SITE(118706))}; invoke(t180177, NM(1771), SITE(118707), t180178, uint32_t(4)); }); });
(void)({ const Value t180179 = c3_79582; ({ const Value t180180[] = {k2_79588, Value(0.0), Value(0.0), k22_79589, Value(0.0), Value(0.0)}; invoke(t180179, NM(1039), SITE(118708), t180180, uint32_t(6)); }); });
(void)({ const Value t180181 = self; ({ const Value t180182[] = {c3_79582, Value(4000.0), Value(3000.0), made(SHAPE(1931), {get(at14_79522, NM(77), SITE(118709)), Value((f3_79591 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13174, "", 1, {at14_79522, c3_79582, k2_79588, k22_79589, ox2_79586, oy2_79587, see3_79590, Value(reinterpret_cast<uint64_t>(leaf4_79533), 0), Value(reinterpret_cast<uint64_t>(hue3_79532), 0), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), draw4_79523, m4_79585, Value(reinterpret_cast<uint64_t>(notes_79530), 0), self}, 2))}; invoke(t180181, NM(2010), SITE(118710), t180182, uint32_t(5)); }); });
return undefined;
}
// go4 100612
Value w13181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79550 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1]; Box* text2_79554 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79535 = c.fn->held_()[3]; const double w_79537 = num(c.fn->held_()[4]); const Value j_79553 = c.fn->held_()[5]; const double h4_79538 = num(c.fn->held_()[6]); Box* m3_79527 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79551 = num(c.fn->held_()[8]); const double oy_79552 = num(c.fn->held_()[9]); const double kx2_79547 = num(c.fn->held_()[10]); const double ky2_79548 = num(c.fn->held_()[11]);  Value time_79606 = c[0]; 
(void)({ const Value t180219 = null; set(self, NM(823), t180219, SITE(118748)); t180219; });
Value t2_79607 = get(self, NM(123), SITE(118749));
if (!equal(time_79606, ({ 0.0; undefined; }))) {
(void)({ const Value t180220 = time_79606; set(self, NM(123), t180220, SITE(118750)); t180220; });
}
(void)({ const Value t180221 = self; ({ const Value t180222[] = {Value(true)}; invoke(t180221, NM(290), SITE(118751), t180222, uint32_t(1)); }); });
Value own8_79608 = ({ const Value t180223 = global(NM(50), SITE(118752)); ({ const Value t180224[] = {out10_79550}; invoke(t180223, NM(1424), SITE(118753), t180224, uint32_t(1)); }); }); bool left_79609 = ({ Value t180226 = ({ const Value t180225[] = {get(self, NM(4), SITE(118754))}; call(G.leftHand_3199, undefined, t180225, uint32_t(1)); }); !equal(t180226, Value(!!truthy(get(at14_79522, NM(363), SITE(118755))))); });
(void)({ const Value t180227 = f13182(TX(8715), text2_79554, left_79609, own8_79608, out10_79550); set(out10_79550, NM(29), t180227, SITE(118756)); t180227; });
(void)({ const Value t180228 = f13182(TX(8716), text2_79554, left_79609, own8_79608, out10_79550); set(out10_79550, NM(1740), t180228, SITE(118757)); t180228; });
{ Finally fin_180229([&] {
(void)eraseName(out10_79550, NM(29));
(void)eraseName(out10_79550, NM(1740));
(void)({ const Value t180230 = self; ({ const Value t180231[] = {Value(false)}; invoke(t180230, NM(290), SITE(118758), t180231, uint32_t(1)); }); });
(void)({ const Value t180232 = t2_79607; set(self, NM(123), t180232, SITE(118759)); t180232; });
});
{
(void)({ const Value t180233[] = {out10_79550, Value((w_79537 * num(j_79553))), Value((h4_79538 * num(j_79553))), Value((num(m3_79527->v) * num(j_79553))), Value((ox_79551 * num(j_79553))), Value((oy_79552 * num(j_79553))), Value((kx2_79547 / num(j_79553))), Value((ky2_79548 / num(j_79553))), get(at14_79522, NM(3086), SITE(118760))}; call(run9_79535, undefined, t180233, uint32_t(9)); });
}
}
return undefined;
}
// hut 103162
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80500 = c[0]; Value d_80501 = c[1]; Value w_80502 = c[2]; Value h4_80503 = c[3]; Value c2_80504 = c[4]; Value trim_80505 = c[5]; Value t181585 = c[6]; if (t181585.undef()) t181585 = Value(object()); const Value t181586 = t181585; needObject(t181586); Value t181587 = get(t181586, NM(127), SITE(119621)); if (t181587.undef()) t181587 = Value(5.0); Value deep4_80506 = t181587; Value t181588 = get(t181586, NM(861), SITE(119622)); if (t181588.undef()) t181588 = Value(0.24); Value door4_80507 = t181588; Value t181589 = get(t181586, NM(1560), SITE(119623)); if (t181589.undef()) t181589 = Value(0.0); Value porch_80508 = t181589; Value t181590 = get(t181586, NM(48), SITE(119624)); if (t181590.undef()) t181590 = Value(0.0); Value line8_80509 = t181590; Value t181591 = get(t181586, NM(518), SITE(119625)); if (t181591.undef()) t181591 = Value(0.0); Value tank3_80510 = t181591; 
(void)({ const Value t181592 = self; ({ const Value t181593[] = {add(X_80500, Value((num(w_80502) / 2.0))), d_80501}; invoke(t181592, NM(53), SITE(119626), t181593, uint32_t(2)); }); });
Value D9_80511 = add(d_80501, deep4_80506);
(void)({ const Value t181594 = self; ({ const Value t181595[] = {X_80500, add(X_80500, w_80502), d_80501, D9_80511, Value(0.0), h4_80503, c2_80504}; invoke(t181594, NM(82), SITE(119627), t181595, uint32_t(7)); }); });
(void)({ const Value t181596 = self; ({ const Value t181597[] = {X_80500, add(X_80500, w_80502), Value(0.0), Value(0.72), Value((num(d_80501) - 0.02)), ({ const Value t181598[] = {trim_80505, Value(0.82)}; call(G.dim6_3307, undefined, t181598, uint32_t(2)); })}; invoke(t181596, NM(341), SITE(119628), t181597, uint32_t(6)); }); });
(void)({ const Value t181599 = self; ({ const Value t181600[] = {Value((num(X_80500) - 0.02)), d_80501, D9_80511, Value(0.0), Value(0.72), ({ const Value t181601[] = {trim_80505, Value(0.68)}; call(G.dim6_3307, undefined, t181601, uint32_t(2)); })}; invoke(t181599, NM(84), SITE(119629), t181600, uint32_t(6)); }); });
Value q2_80512 = add(X_80500, Value((num(w_80502) * num(door4_80507))));
(void)({ const Value t181602 = self; ({ const Value t181603[] = {Value((num(q2_80512) - 0.5)), add(q2_80512, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80501) - 0.04)), ({ const Value t181604[] = {trim_80505, Value(1.1)}; call(G.dim6_3307, undefined, t181604, uint32_t(2)); })}; invoke(t181602, NM(341), SITE(119630), t181603, uint32_t(6)); }); });
(void)({ const Value t181605 = self; ({ const Value t181606[] = {Value((num(q2_80512) - 0.42)), add(q2_80512, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80501) - 0.05)), ({ const Value t181607[] = {get(G.C2_3308, NM(621), SITE(119631)), Value(0.7)}; call(G.dim6_3307, undefined, t181607, uint32_t(2)); })}; invoke(t181605, NM(341), SITE(119632), t181606, uint32_t(6)); }); });
for (Walk t181608((less(w_80502, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181608.next();) { Value u_80514 = t181608.now();
{
Value x_80515 = add(X_80500, Value((num(w_80502) * num(u_80514))));
(void)({ const Value t181609 = self; ({ const Value t181610[] = {Value((num(x_80515) - 0.52)), add(x_80515, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80501) - 0.04)), ({ const Value t181611[] = {trim_80505, Value(1.1)}; call(G.dim6_3307, undefined, t181611, uint32_t(2)); })}; invoke(t181609, NM(341), SITE(119633), t181610, uint32_t(6)); }); });
(void)({ const Value t181612 = self; ({ const Value t181613[] = {Value((num(x_80515) - 0.42)), add(x_80515, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80501) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181612, NM(341), SITE(119634), t181613, uint32_t(6)); }); });
{ double i_80516 = 1.0;
for (; (i_80516 < 4.0); (i_80516 = (i_80516 + 1.0))) {
(void)({ const Value t181615 = self; ({ const Value t181616[] = {Value((({ double t181617 = (num(x_80515) - 0.42); (t181617 + (i_80516 * 0.21)); }) - 0.012)), Value((({ double t181618 = (num(x_80515) - 0.42); (t181618 + (i_80516 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80501) - 0.06)), get(G.C2_3308, NM(1699), SITE(119635))}; invoke(t181615, NM(341), SITE(119636), t181616, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181619 = self; ({ const Value t181620[] = {Value((num(X_80500) - 0.03)), add(d_80501, Value((num(deep4_80506) * 0.4))), add(add(d_80501, Value((num(deep4_80506) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181619, NM(84), SITE(119637), t181620, uint32_t(6)); }); });
double R3_80513 = 0.46;
(void)({ const Value t181621 = self; ({ const Value t181622[] = {X_80500, add(X_80500, w_80502), h4_80503, add(h4_80503, Value(R3_80513)), d_80501, ({ const Value t181623[] = {c2_80504, Value(0.98)}; call(G.dim6_3307, undefined, t181623, uint32_t(2)); })}; invoke(t181621, NM(341), SITE(119638), t181622, uint32_t(6)); }); });
(void)({ const Value t181624 = self; ({ const Value t181625[] = {X_80500, add(X_80500, w_80502), h4_80503, add(h4_80503, Value(R3_80513)), D9_80511, ({ const Value t181626[] = {c2_80504, Value(0.7)}; call(G.dim6_3307, undefined, t181626, uint32_t(2)); })}; invoke(t181624, NM(341), SITE(119639), t181625, uint32_t(6)); }); });
(void)({ const Value t181627 = self; ({ const Value t181628[] = {X_80500, d_80501, D9_80511, h4_80503, add(h4_80503, Value(R3_80513)), ({ const Value t181629[] = {c2_80504, Value(0.76)}; call(G.dim6_3307, undefined, t181629, uint32_t(2)); })}; invoke(t181627, NM(84), SITE(119640), t181628, uint32_t(6)); }); });
(void)({ const Value t181630 = self; ({ const Value t181631[] = {add(X_80500, w_80502), d_80501, D9_80511, h4_80503, add(h4_80503, Value(R3_80513)), ({ const Value t181632[] = {c2_80504, Value(0.82)}; call(G.dim6_3307, undefined, t181632, uint32_t(2)); })}; invoke(t181630, NM(84), SITE(119641), t181631, uint32_t(6)); }); });
(void)({ const Value t181633 = self; ({ const Value t181634[] = {Value((num(X_80500) - 0.04)), add(add(X_80500, w_80502), Value(0.04)), Value((num(h4_80503) - 0.1)), add(h4_80503, Value(0.02)), Value((num(d_80501) - 0.05)), ({ const Value t181635[] = {trim_80505, Value(0.95)}; call(G.dim6_3307, undefined, t181635, uint32_t(2)); })}; invoke(t181633, NM(341), SITE(119642), t181634, uint32_t(6)); }); });
{
Value x_80517 = add(X_80500, Value((num(w_80502) * 0.38))); double y_80518 = ((2.42 < (num(h4_80503) - 0.3)) ? 2.42 : 1.6);
{ double i_80519 = 0.0;
for (; (i_80519 < 5.0); (i_80519 = (i_80519 + 1.0))) {
{
double a2_80520 = (i_80519 * 1.2566);
(void)({ const Value t181637 = self; ({ const Value t181638[] = {add(x_80517, Value((std::cos(a2_80520) * 0.17))), Value((y_80518 + (std::sin(a2_80520) * 0.17))), Value(0.1), Value((num(d_80501) - 0.03)), ({ const Value t181639[] = {trim_80505, Value(1.15)}; call(G.dim6_3307, undefined, t181639, uint32_t(2)); })}; invoke(t181637, NM(231), SITE(119643), t181638, uint32_t(5)); }); });
}
} }
(void)({ const Value t181640 = self; ({ const Value t181641[] = {x_80517, Value(y_80518), Value(0.09), Value((num(d_80501) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181640, NM(231), SITE(119644), t181641, uint32_t(5)); }); });
}
if (truthy(porch_80508)) {
{
for (Walk t181642(listed({Value(0.05), Value(0.5), Value(0.95)})); t181642.next();) { Value e_80521 = t181642.now();
(void)({ const Value t181643 = self; ({ const Value t181644[] = {add(X_80500, Value((num(w_80502) * num(e_80521)))), Value((num(d_80501) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181645[] = {get(G.C2_3308, NM(621), SITE(119645)), Value(0.9)}; call(G.dim6_3307, undefined, t181645, uint32_t(2)); })}; invoke(t181643, NM(460), SITE(119646), t181644, uint32_t(6)); }); });
}
(void)({ const Value t181646 = self; ({ const Value t181647[] = {Value((num(X_80500) - 0.2)), add(add(X_80500, w_80502), Value(0.2)), Value((num(d_80501) - 2.2)), d_80501, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181646, NM(418), SITE(119647), t181647, uint32_t(7)); }); });
{ double i_80522 = 0.0;
for (; ({ double t181649 = i_80522; (t181649 < (num(w_80502) / 0.5)); }); (i_80522 = (i_80522 + 1.0))) {
(void)({ const Value t181650 = self; ({ const Value t181651[] = {Value(({ double t181652 = (num(X_80500) - 0.15); (t181652 + (i_80522 * 0.5)); })), ({ Value t181653 = add(X_80500, Value(0.1)); add(t181653, Value((i_80522 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80501) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181650, NM(341), SITE(119648), t181651, uint32_t(6)); }); });
} }
(void)({ const Value t181654 = self; ({ const Value t181655[] = {add(X_80500, Value(0.2)), Value((num(add(X_80500, w_80502)) - 0.2)), Value((num(d_80501) - 1.6)), d_80501, Value(0.0), Value(0.3), ({ const Value t181656[] = {c2_80504, Value(0.8)}; call(G.dim6_3307, undefined, t181656, uint32_t(2)); })}; invoke(t181654, NM(82), SITE(119649), t181655, uint32_t(7)); }); });
}
}
if (truthy(tank3_80510)) {
{
(void)({ const Value t181657 = self; ({ const Value t181658[] = {Value((num(add(X_80500, w_80502)) - 1.5)), Value((num(add(X_80500, w_80502)) - 0.5)), add(d_80501, Value(2.0)), add(d_80501, Value(3.0)), h4_80503, add(h4_80503, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181657, NM(82), SITE(119650), t181658, uint32_t(7)); }); });
}
}
if (truthy(line8_80509)) {
(void)({ const Value t181659 = self; ({ const Value t181660[] = {add(X_80500, Value(0.3)), Value((num(add(X_80500, w_80502)) - 1.9)), add(d_80501, Value(1.6)), add(h4_80503, Value(1.5)), h4_80503}; invoke(t181659, NM(3102), SITE(119651), t181660, uint32_t(5)); }); });
}
return undefined;
}
// tractor 103380
Value w13356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80639 = c[0]; Value d_80640 = c[1]; Value c2_80641 = c[2]; 
(void)({ const Value t181940 = self; ({ const Value t181941[] = {X_80639, d_80640}; invoke(t181940, NM(53), SITE(119771), t181941, uint32_t(2)); }); });
Value D9_80642 = add(d_80640, Value(1.6));
(void)({ const Value t181942 = self; ({ const Value t181943[] = {add(X_80639, Value(1.1)), add(X_80639, Value(2.9)), add(d_80640, Value(0.5)), Value((num(D9_80642) - 0.5)), Value(0.75), Value(1.35), c2_80641}; invoke(t181942, NM(82), SITE(119772), t181943, uint32_t(7)); }); });
(void)({ const Value t181944 = self; ({ const Value t181945[] = {add(X_80639, Value(2.9)), add(X_80639, Value(2.95)), Value(0.8), Value(1.3), add(d_80640, Value(0.5)), get(G.C2_3308, NM(1699), SITE(119773))}; invoke(t181944, NM(341), SITE(119774), t181945, uint32_t(6)); }); });
(void)({ const Value t181946 = self; ({ const Value t181947[] = {add(X_80639, Value(2.3)), add(d_80640, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3308, NM(203), SITE(119775))}; invoke(t181946, NM(460), SITE(119776), t181947, uint32_t(6)); }); });
(void)({ const Value t181948 = self; ({ const Value t181949[] = {add(X_80639, Value(0.1)), add(X_80639, Value(1.1)), add(d_80640, Value(0.35)), Value((num(D9_80642) - 0.35)), Value(0.8), Value(1.0), ({ const Value t181950[] = {c2_80641, Value(0.8)}; call(G.dim6_3307, undefined, t181950, uint32_t(2)); })}; invoke(t181948, NM(82), SITE(119777), t181949, uint32_t(7)); }); });
(void)({ const Value t181951 = self; ({ const Value t181952[] = {add(X_80639, Value(0.3)), add(X_80639, Value(0.75)), add(d_80640, Value(0.6)), Value((num(D9_80642) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3308, NM(203), SITE(119778))}; invoke(t181951, NM(82), SITE(119779), t181952, uint32_t(7)); }); });
(void)({ const Value t181953 = self; ({ const Value t181954[] = {add(X_80639, Value(1.1)), Value(1.35), add(d_80640, Value(0.8)), add(X_80639, Value(0.85)), Value(1.65), add(d_80640, Value(0.8)), Value(0.05), get(G.C2_3308, NM(203), SITE(119780))}; invoke(t181953, NM(576), SITE(119781), t181954, uint32_t(8)); }); });
(void)({ const Value t181955 = self; ({ const Value t181956[] = {add(X_80639, Value(0.5)), Value(0.78), Value(0.78), d_80640, get(G.C2_3308, NM(750), SITE(119782))}; invoke(t181955, NM(231), SITE(119783), t181956, uint32_t(5)); }); });
(void)({ const Value t181957 = self; ({ const Value t181958[] = {add(X_80639, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_80640) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181957, NM(231), SITE(119784), t181958, uint32_t(5)); }); });
(void)({ const Value t181959 = self; ({ const Value t181960[] = {add(X_80639, Value(2.6)), Value(0.42), Value(0.42), add(d_80640, Value(0.1)), get(G.C2_3308, NM(750), SITE(119785))}; invoke(t181959, NM(231), SITE(119786), t181960, uint32_t(5)); }); });
(void)({ const Value t181961 = self; ({ const Value t181962[] = {add(X_80639, Value(2.6)), Value(0.42), Value(0.22), add(d_80640, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t181961, NM(231), SITE(119787), t181962, uint32_t(5)); }); });
(void)({ const Value t181963 = self; ({ const Value t181964[] = {Value((num(X_80639) - 0.05)), add(X_80639, Value(1.05)), Value((num(d_80640) - 0.02)), add(d_80640, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t181965[] = {c2_80641, Value(0.92)}; call(G.dim6_3307, undefined, t181965, uint32_t(2)); })}; invoke(t181963, NM(82), SITE(119788), t181964, uint32_t(7)); }); });
return undefined;
}
// cones 103562
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_80774 = c[0]; Value a2_80775 = c[1]; Value b_80776 = c[2]; 
{ double X_80777 = (std::ceil((num(a2_80775) / 8.0)) * 8.0);
for (; less(Value(X_80777), b_80776, 0); (void)(X_80777 = (X_80777 + 8.0))) {
{
(void)({ const Value t182224 = K_80774; ({ const Value t182225[] = {Value((X_80777 - 0.2)), Value((X_80777 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182224, NM(341), SITE(119906), t182225, uint32_t(6)); }); });
(void)({ const Value t182226 = K_80774; ({ const Value t182227[] = {listed({listed({Value((X_80777 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80777 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80777 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80777 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182226, NM(644), SITE(119907), t182227, uint32_t(2)); }); });
(void)({ const Value t182228 = K_80774; ({ const Value t182229[] = {Value((X_80777 - 0.09)), Value((X_80777 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3308, NM(332), SITE(119908))}; invoke(t182228, NM(341), SITE(119909), t182229, uint32_t(6)); }); });
(void)({ const Value t182230 = K_80774; ({ const Value t182231[] = {listed({listed({Value((X_80777 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80777 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80777 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80777 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182230, NM(644), SITE(119910), t182231, uint32_t(2)); }); });
}
} }
return undefined;
}
// rib 106305
Value f13645(Value p_82197, Value q2_82198, double wd_82199, Value col_82200, Value C5_82146, Value d_82125, Value L3_82127) { Globals& G = *now_; 
Value m3_82201 = listed({Value((num(({ Value t185322 = element(p_82197, 0.0); add(t185322, element(q2_82198, 0.0)); })) / 2.0)), Value((num(({ Value t185323 = element(p_82197, 1.0); add(t185323, element(q2_82198, 1.0)); })) / 2.0)), Value((num(({ Value t185324 = element(p_82197, 2.0); add(t185324, element(q2_82198, 2.0)); })) / 2.0))}); Value n3_82202 = f13640(f13638(m3_82201, listed({element(C5_82146, 0.0), Value(({ Value t185325 = element(C5_82146, 1.0); (num(t185325) - (num(get(d_82125, NM(428), SITE(121650))) * 0.4)); })), element(C5_82146, 2.0)}))); Value t_82203 = f13640(f13639(f13638(q2_82198, p_82197), n3_82202)); double h4_82204 = (wd_82199 / 2.0);
(void)f13646(t_82203, col_82200, L3_82127, p_82197, h4_82204, q2_82198);
(void)({ Value t185327 = f13642(n3_82202, t_82203, 0.001); f13646(t185327, ({ const Value t185326[] = {col_82200, Value(0.74)}; call(G.dim7_3384, undefined, t185326, uint32_t(2)); }), L3_82127, p_82197, h4_82204, q2_82198); });
return undefined;
}
// function 106321
Value w13649(const Call& c) { (void)c;     Value x_82228 = c[0]; Value y_82229 = c[1]; 
return Value((num(x_82228) - num(y_82229)));
}
// function 106440
Value w13682(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82397 = c[0]; 
return add(({ const Value t185559[] = {f3_82397}; call(o_82385, undefined, t185559, uint32_t(1)); }), Value(e_82389));
}
// function 106505
Value w13720(const Call& c) { (void)c;   const Value h4_82506 = c.fn->held_()[0];  Value s2_82515 = c[0]; 
return Value((less(s2_82515, add(get(h4_82506, NM(95), SITE(121904)), Value(8.0)), 1) && less(s2_82515, Value((num(get(h4_82506, NM(96), SITE(121905))) - 8.0)), 0)));
}
// STRIP 108352
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3507;
}
// rnd2 108626
Value w13877(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3466 = ({ double t186659 = G.seed_3466; double(i32(t186659) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(13.0) & 31))))); }));
(void)(G.seed_3466 = ({ double t186660 = G.seed_3466; double(i32(t186660) ^ i32(double(u32(G.seed_3466) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3466 = ({ double t186661 = G.seed_3466; double(i32(t186661) ^ i32(double(int32_t(u32(G.seed_3466) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3466) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 110738
Value w14002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83715 = c[0]; 
return ({ const Value t188256 = self; ({ const Value t188257[] = {i_83715}; invoke(t188256, NM(929), SITE(124086), t188257, uint32_t(1)); }); });
}
// fence 111211
Value w14094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84135 = c[0]; Value at14_84136 = c[1]; Value out10_84137 = c[2]; 
Value a2_84138 = get(out10_84137, NM(77), SITE(124648)); Value b_84139 = add(a2_84138, get(out10_84137, NM(58), SITE(124649))); Value E2_84140 = get(self, NM(84), SITE(124650)); Value WALL6_84141 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84143 = construct(global(NM(396), SITE(124651)), nullptr, uint32_t(0)); Value C5_84144 = Value(function(w14097, "C5", 1, {cols_84143, out10_84137, self}, 2));
for (Walk t188882(listed({Value((-1.0)), Value(1.0)})); t188882.next();) { Value side7_84156 = t188882.now();
{
Value runs5_84157 = ({ Arr* t188883 = array(1); spread(t188883, ({ const Value t188884 = E2_84140; ({ const Value t188885[] = {Value((num(a2_84138) - 32.0)), add(b_84139, Value(32.0)), side7_84156}; invoke(t188884, NM(1450), SITE(124652), t188885, uint32_t(3)); }); })); Value{t188883}; }); Value bri_84158 = ({ const Value t188886 = get(out10_84137, NM(74), SITE(124653)); ({ const Value t188887[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188886, NM(52), SITE(124654), t188887, uint32_t(1)); }); }); Value steel_84159 = ({ const Value t188888 = runs5_84157; ({ const Value t188889[] = {Value(function(w14100, "", 1, {}, 2))}; invoke(t188888, NM(52), SITE(124655), t188889, uint32_t(1)); }); });
for (Walk t188890(bri_84158); t188890.next();) { Value i_84162 = t188890.now();
for (Walk t188891(listed({listed({get(i_84162, NM(77), SITE(124656)), Value((-1.0))}), listed({get(i_84162, NM(75), SITE(124657)), Value(1.0)})})); t188891.next();) { const Value t188892 = listOf(t188891.now()); Value s2_84163 = element(t188892, 0.0); Value d_84164 = element(t188892, 1.0);
{
Value f3_84165 = add(s2_84163, Value((num(d_84164) * 16.0)));
if (((!truthy(({ const Value t188893 = steel_84159; ({ const Value t188894[] = {Value(function(w14101, "", 1, {d_84164, s2_84163}, 2))}; invoke(t188893, NM(55), SITE(124658), t188894, uint32_t(1)); }); })) && !truthy(({ const Value t188895 = bri_84158; ({ const Value t188896[] = {Value(function(w14102, "", 1, {i_84162, s2_84163, f3_84165}, 2))}; invoke(t188895, NM(55), SITE(124659), t188896, uint32_t(1)); }); }))) && !truthy(({ const Value t188897 = get(out10_84137, NM(74), SITE(124660)); ({ const Value t188898[] = {Value(function(w14103, "", 1, {s2_84163, f3_84165}, 2))}; invoke(t188897, NM(55), SITE(124661), t188898, uint32_t(1)); }); })))) {
(void)({ const Value t188899 = runs5_84157; ({ const Value t188900[] = {made(SHAPE(2014), {Value(Jmin(num(s2_84163), num(f3_84165))), Value(Jmax(num(s2_84163), num(f3_84165))), Value(0.0), Value(1.0), Value(function(w14104, "up", 1, {s2_84163}, 2))})}; invoke(t188899, NM(2), SITE(124662), t188900, uint32_t(1)); }); });
}
}
}
}
for (Walk t188901(runs5_84157); t188901.next();) { Value g_84170 = t188901.now();
{
Box* ga_84171 = box(get(g_84170, NM(95), SITE(124663))); Box* gb_84172 = box(get(g_84170, NM(96), SITE(124664)));
Value to_84173 = (equal(get(g_84170, NM(56), SITE(124667)), Value(2.0)) ? Value(array()) : ({ const Value t188902 = get(out10_84137, NM(74), SITE(124665)); ({ const Value t188903[] = {Value(function(w14105, "", 1, {}, 2))}; invoke(t188902, NM(52), SITE(124666), t188903, uint32_t(1)); }); }));
for (Walk t188904(to_84173); t188904.next();) { Value i_84182 = t188904.now();
{
if ((({ Value t188905 = get(i_84182, NM(77), SITE(124668)); less(t188905, Value((num(gb_84172->v) - 1.0)), 3); }) && ({ Value t188906 = get(i_84182, NM(77), SITE(124669)); less(t188906, add(gb_84172->v, Value(32.0)), 0); }))) {
(void)(gb_84172->v = get(i_84182, NM(77), SITE(124670)));
}
if ((({ Value t188907 = get(i_84182, NM(75), SITE(124671)); less(t188907, add(ga_84171->v, Value(1.0)), 2); }) && ({ Value t188908 = get(i_84182, NM(75), SITE(124672)); less(t188908, Value((num(ga_84171->v) - 32.0)), 1); }))) {
(void)(ga_84171->v = get(i_84182, NM(75), SITE(124673)));
}
}
}
double x02_84174 = Jmax(num(ga_84171->v), num(a2_84138)); double x12_84175 = Jmin(num(gb_84172->v), num(b_84139));
if (((x12_84175 - x02_84174) < 0.5)) {
continue;
}
Value o_84177 = Value(function(w14107, "o", 1, {to_84173, side7_84156, self}, 2)); Value l_84180 = f14098(x02_84174, x12_84175, 10.0);
if (equal(get(g_84170, NM(56), SITE(124674)), Value(2.0))) {
{
{ Box* X_84195 = box(Value((std::ceil(((x02_84174 + 0.9) / 5.0)) * 5.0)));
for (bool t188909 = false;; t188909 = true) { if (t188909) { X_84195 = box(X_84195->v); (void)(X_84195->v = add(X_84195->v, Value(5.0)));
 } if (!less(X_84195->v, Value(x12_84175), 0)) break;
if (((({ Value t188910 = add(X_84195->v, Value(1.7)); less(t188910, get(g_84170, NM(96), SITE(124675)), 0); }) && !truthy(({ const Value t188911 = bri_84158; ({ const Value t188912[] = {Value(function(w14110, "", 1, {Value(reinterpret_cast<uint64_t>(X_84195), 0)}, 2))}; invoke(t188911, NM(55), SITE(124676), t188912, uint32_t(1)); }); }))) && !truthy(({ const Value t188913 = runs5_84157; ({ const Value t188914[] = {Value(function(w14111, "", 1, {Value(reinterpret_cast<uint64_t>(X_84195), 0)}, 2))}; invoke(t188913, NM(55), SITE(124677), t188914, uint32_t(1)); }); })))) {
{
Value p_84198 = ({ const Value t188915[] = {X_84195->v}; call(C5_84144, undefined, t188915, uint32_t(1)); });
(void)({ const Value t188916 = self; ({ const Value t188917[] = {L3_84135, p_84198, at14_84136, ({ const Value t188918[] = {p_84198}; call(o_84177, undefined, t188918, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188919 = self; ({ const Value t188920[] = {WALL6_84141, Value(0.6)}; invoke(t188919, NM(281), SITE(124678), t188920, uint32_t(2)); }); })}; invoke(t188916, NM(882), SITE(124679), t188917, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84199 = 0.0;
for (; ({ double t188922 = (i_84199 + 1.0); less(Value(t188922), lengthOf(l_84180, SITE(124680)), 0); }); (i_84199 = (i_84199 + 1.0))) {
{
Value A3_84200 = element(l_84180, i_84199); Value B12_84201 = element(l_84180, (i_84199 + 1.0));
if (equal(get(g_84170, NM(56), SITE(124681)), Value(1.0))) {
{
Value f3_84208 = Value(function(w14113, "f3", 1, {C5_84144, o_84177, self}, 2)); Value fa_84209 = ({ const Value t188923[] = {A3_84200}; call(f3_84208, undefined, t188923, uint32_t(1)); }); Value fb2_84210 = ({ const Value t188924[] = {B12_84201}; call(f3_84208, undefined, t188924, uint32_t(1)); });
if ((Jmin(num(fa_84209), num(fb2_84210)) < (-0.2))) {
(void)({ const Value t188925 = L3_84135; ({ const Value t188926[] = {f14109(A3_84200, 0.0, fa_84209, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, 0.0, fb2_84210, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, 0.0, Value((-0.1)), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(A3_84200, 0.0, Value((-0.1)), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14095(WALL6_84141, 0.86), Value(3.0)}; invoke(t188925, NM(1626), SITE(124682), t188926, uint32_t(6)); }); });
}
(void)f14112((-0.1), 0.78, f14095(WALL6_84141, 0.92), MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.78, 0.78, ({ const Value t188927 = self; ({ const Value t188928[] = {f14095(WALL6_84141, 1.06), Value(0.9)}; invoke(t188927, NM(281), SITE(124683), t188928, uint32_t(2)); }); }), 0.0, 0.42, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.78, (-0.6), f14095(WALL6_84141, 0.7), 0.42, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
}
} else {
{
(void)f14112(0.44, 0.74, G.STEEL8_3576, MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.74, 0.77, G.WHITE28_3578, MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
}
}
}
} }
if (!truthy(get(g_84170, NM(56), SITE(124684)))) {
{ double X_84213 = (std::ceil((x02_84174 / 5.0)) * 5.0);
for (; (X_84213 < x12_84175); (void)(X_84213 = (X_84213 + 5.0))) {
{
Value p_84214 = ({ const Value t188930[] = {Value(X_84213)}; call(C5_84144, undefined, t188930, uint32_t(1)); }); Value u_84215 = f14106(Value(X_84213), gb_84172, g_84170, ga_84171);
if (less(u_84215, Value(0.15), 1)) {
{
double b2_84216 = Jmin((-0.5), (num(({ const Value t188931 = self; ({ const Value t188932[] = {p_84214, ({ Value t188934 = ({ const Value t188933[] = {p_84214}; call(o_84177, undefined, t188933, uint32_t(1)); }); add(t188934, Value((num(side7_84156) * 0.06))); })}; invoke(t188931, NM(2169), SITE(124685), t188932, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188935 = self; ({ const Value t188936[] = {L3_84135, p_84214, at14_84136, ({ Value t188938 = ({ const Value t188937[] = {p_84214}; call(o_84177, undefined, t188937, uint32_t(1)); }); add(t188938, Value((num(side7_84156) * 0.06))); }), Value(0.1), Value((((0.5 + f14108(Value(X_84213), g_84170, to_84173)) * num(u_84215)) - b2_84216)), Value(0.1), G.POLE4_3577, Value(b2_84216)}; invoke(t188935, NM(882), SITE(124686), t188936, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188939 = E2_84140; ({ const Value t188940[] = {add(a2_84138, Value(1.0))}; invoke(t188939, NM(1495), SITE(124687), t188940, uint32_t(1)); }); }))) {
{
Value ch2_84217 = ({ const Value t188941 = get(self, NM(4), SITE(124688)); ({ const Value t188942[] = {add(a2_84138, Value(1.0))}; invoke(t188941, NM(87), SITE(124689), t188942, uint32_t(1)); }); }); Value m3_84218 = (less(side7_84156, Value(0.0), 1) ? ({ Value t188943 = get(ch2_84217, NM(98), SITE(124690)); add(t188943, get(ch2_84217, NM(75), SITE(124691))); }) : Value(0.0)); Value l_84219 = (less(side7_84156, Value(0.0), 0) ? ({ const Value t188944 = get(self, NM(121), SITE(124692)); ({ const Value t188945[] = {a2_84138, b_84139}; invoke(t188944, NM(3189), SITE(124693), t188945, uint32_t(2)); }); }) : ({ const Value t188946 = get(self, NM(121), SITE(124694)); ({ const Value t188947[] = {Value((num(m3_84218) - num(b_84139))), Value((num(m3_84218) - num(a2_84138)))}; invoke(t188946, NM(3189), SITE(124695), t188947, uint32_t(2)); }); }));
for (Walk t188948(l_84219); t188948.next();) { Value q2_84220 = t188948.now();
{
Value X_84221 = (less(side7_84156, Value(0.0), 0) ? get(q2_84220, NM(77), SITE(124696)) : Value((num(m3_84218) - num(get(q2_84220, NM(77), SITE(124697))))));
if (truthy(({ const Value t188957 = ({ const Value t188954 = ({ const Value t188953 = ({ const Value t188952 = ({ const Value t188949 = get(q2_84220, NM(1384), SITE(124698)); truthy(t188949) ? t188949 : Value(less(get(q2_84220, NM(108), SITE(124699)), Value(46.0), 0)); }); truthy(t188952) ? t188952 : Value(!truthy(({ const Value t188950 = E2_84140; ({ const Value t188951[] = {get(q2_84220, NM(64), SITE(124700))}; invoke(t188950, NM(1389), SITE(124701), t188951, uint32_t(1)); }); }))); }); truthy(t188953) ? t188953 : Value(less(X_84221, a2_84138, 0)); }); truthy(t188954) ? t188954 : Value(less(X_84221, b_84139, 3)); }); truthy(t188957) ? t188957 : Value(!truthy(({ const Value t188955 = E2_84140; ({ const Value t188956[] = {X_84221, get(q2_84220, NM(108), SITE(124702)), side7_84156}; invoke(t188955, NM(1433), SITE(124703), t188956, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84222 = ({ const Value t188958 = self; ({ const Value t188959[] = {X_84221, out10_84137}; invoke(t188958, NM(173), SITE(124704), t188959, uint32_t(2)); }); }); Value e_84223 = (less(side7_84156, Value(0.0), 0) ? get(p_84222, NM(1665), SITE(124705)) : get(p_84222, NM(1678), SITE(124706))); double o1_84224 = (less(side7_84156, Value(0.0), 0) ? ((num(get(q2_84220, NM(108), SITE(124707))) - 30.0) + 2.0) : ((num(({ Value t188960 = get(p_84222, NM(1666), SITE(124708)); add(t188960, get(q2_84220, NM(108), SITE(124709))); })) - 35.6) + 2.0)); Value col_84225 = ({ const Value t188961 = self; ({ const Value t188962[] = {({ const Value t188963[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188964 = self; ({ const Value t188965[] = {X_84221, Value(56.0), Value(0.0), side7_84156}; invoke(t188964, NM(1706), SITE(124710), t188965, uint32_t(4)); }); }), NM(128), SITE(124711)), Value(0.4)}; call(G.mixc10_3575, undefined, t188963, uint32_t(3)); }), Value(0.6)}; invoke(t188961, NM(281), SITE(124712), t188962, uint32_t(2)); }); }); Value P14_84226 = Value(function(w14114, "P14", 2, {e_84223, X_84221, out10_84137, at14_84136, side7_84156, self}, 2));
{ double o_84231 = (num(e_84223) - 0.05);
for (; (o_84231 < o1_84224); (void)(o_84231 = (o_84231 + 2.5))) {
{
double u_84232 = Jmin(o1_84224, (o_84231 + 2.5));
for (Walk t188967(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188967.next();) { const Value t188968 = listOf(t188967.now()); Value d0_84233 = element(t188968, 0.0); Value d1_84234 = element(t188968, 1.0);
{
Value s0_84235 = (less(side7_84156, Value(0.0), 0) ? d1_84234 : d0_84233); Value s1_84236 = (less(side7_84156, Value(0.0), 0) ? d0_84233 : d1_84234);
(void)({ const Value t188969 = L3_84135; ({ const Value t188970[] = {({ const Value t188971[] = {Value(o_84231), s0_84235}; call(P14_84226, undefined, t188971, uint32_t(2)); }), ({ const Value t188972[] = {Value(o_84231), s1_84236}; call(P14_84226, undefined, t188972, uint32_t(2)); }), ({ const Value t188973[] = {Value(u_84232), s1_84236}; call(P14_84226, undefined, t188973, uint32_t(2)); }), ({ const Value t188974[] = {Value(u_84232), s0_84235}; call(P14_84226, undefined, t188974, uint32_t(2)); }), col_84225, Value(0.0), listed({add(X_84221, d0_84233), Value(o_84231)}), listed({add(X_84221, d1_84234), Value(o_84231)}), listed({add(X_84221, d1_84234), Value(u_84232)}), listed({add(X_84221, d0_84233), Value(u_84232)})}; invoke(t188969, NM(1626), SITE(124713), t188970, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188975(({ const Value t188976 = E2_84140; ({ const Value t188977[] = {a2_84138, b_84139, side7_84156}; invoke(t188976, NM(1430), SITE(124714), t188977, uint32_t(3)); }); })); t188975.next();) { Value q2_84237 = t188975.now();
if (!truthy(get(q2_84237, NM(99), SITE(124715)))) {
{
Value l_84238 = ({ double t188978 = Jmax(num(a2_84138), num(get(q2_84237, NM(95), SITE(124716)))); f14098(t188978, Jmin(num(b_84139), num(get(q2_84237, NM(96), SITE(124717)))), 2.5); }); Value tar5_84241 = ({ const Value t188982 = get(({ const Value t188980 = ({ const Value t188979[] = {get(self, NM(4), SITE(124718))}; call(G.ageOf_1365, undefined, t188979, uint32_t(1)); }); ({ const Value t188981[] = {get(q2_84237, NM(77), SITE(124719))}; invoke(t188980, NM(91), SITE(124720), t188981, uint32_t(1)); }); }), NM(291), SITE(124721)); ({ const Value t188983[] = {Value(function(w14117, "", 1, {}, 2))}; invoke(t188982, NM(16), SITE(124722), t188983, uint32_t(1)); }); }); Value col_84242 = ({ const Value t188984 = self; ({ const Value t188985[] = {(truthy(get(q2_84237, NM(1387), SITE(124726))) ? tar5_84241 : ({ const Value t188986[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188987 = self; ({ const Value t188988[] = {get(q2_84237, NM(77), SITE(124723)), Value(46.0), Value(0.0), side7_84156}; invoke(t188987, NM(1706), SITE(124724), t188988, uint32_t(4)); }); }), NM(128), SITE(124725)), Value(0.3)}; call(G.mixc10_3575, undefined, t188986, uint32_t(3)); })), Value(0.95)}; invoke(t188984, NM(281), SITE(124727), t188985, uint32_t(2)); }); });
{ double i_84246 = 0.0;
for (; ({ double t188990 = (i_84246 + 1.0); less(Value(t188990), lengthOf(l_84238, SITE(124728)), 0); }); (i_84246 = (i_84246 + 1.0))) {
{
Value A3_84247 = element(l_84238, i_84246); Value B12_84248 = element(l_84238, (i_84246 + 1.0)); bool j_84251 = less(side7_84156, Value(0.0), 0); double k0_84252 = double(j_84251); double k1_84253 = (1.0 - k0_84252);
(void)({ const Value t188991 = L3_84135; ({ const Value t188992[] = {(j_84251 ? f14118(A3_84247, 1.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(A3_84247, 0.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(A3_84247, 0.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(A3_84247, 1.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(B12_84248, 0.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(B12_84248, 1.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(B12_84248, 1.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(B12_84248, 0.0, C5_84144, at14_84136, side7_84156, q2_84237)), col_84242, Value(0.0), f14119(A3_84247, k0_84252, side7_84156), f14119(A3_84247, k1_84253, side7_84156), f14119(B12_84248, k1_84253, side7_84156), f14119(B12_84248, k0_84252, side7_84156)}; invoke(t188991, NM(1626), SITE(124729), t188992, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// drape 111835
Value w14186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84729 = c[0]; Value out10_84730 = c[1]; Value p_84731 = c[2]; Value ground5_84732 = c[3]; Value flip4_84733 = c[4]; 
Value c2_84734 = get(i_84729, NM(1729), SITE(126077)); Value q2_84735 = get(i_84729, NM(554), SITE(126078)); Value w_84736 = get(self, NM(4), SITE(126079)); Value n3_84737 = ({ const Value t190128[] = {Value(std::ceil(({ double t190130 = ({ Value t190129 = get(c2_84734, NM(223), SITE(126080)); (num(t190129) - num(get(c2_84734, NM(222), SITE(126081)))); }); (t190130 / (truthy(get(i_84729, NM(637), SITE(126082))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_222, undefined, t190128, uint32_t(3)); }); Value l0_84738 = ({ const Value t190131[] = {p_84731, get(i_84729, NM(394), SITE(126083))}; call(G.bow2_3193, undefined, t190131, uint32_t(2)); }); Value V3_84739 = Value(array()); Value at14_84740 = Value(function(w14187, "at14", 1, {n3_84737, c2_84734, p_84731, l0_84738, q2_84735, flip4_84733, out10_84730, i_84729, ground5_84732, w_84736, self}, 2));
Value a2_84741 = ({ const Value t190132[] = {Value(0.0)}; call(at14_84740, undefined, t190132, uint32_t(1)); });
Value first3_84742 = a2_84741;
{ double e_84749 = 1.0;
for (; less(Value(e_84749), n3_84737, 2); (e_84749 = (e_84749 + 1.0))) {
{
Value b_84750 = ({ const Value t190134[] = {Value(e_84749)}; call(at14_84740, undefined, t190134, uint32_t(1)); });
(void)({ const Value t190135 = V3_84739; ({ const Value t190136[] = {element(a2_84741, 0.0), ({ Value t190137 = element(a2_84741, 1.0); add(t190137, get(c2_84734, NM(224), SITE(126084))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190138 = element(b_84750, 1.0); add(t190138, get(c2_84734, NM(224), SITE(126085))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190139 = element(b_84750, 1.0); add(t190139, get(c2_84734, NM(225), SITE(126086))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(0.0), element(a2_84741, 0.0), ({ Value t190140 = element(a2_84741, 1.0); add(t190140, get(c2_84734, NM(224), SITE(126087))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(1.0), element(b_84750, 0.0), ({ Value t190141 = element(b_84750, 1.0); add(t190141, get(c2_84734, NM(225), SITE(126088))); }), element(b_84750, 2.0), element(b_84750, 3.0), Value(0.0), element(a2_84741, 0.0), ({ Value t190142 = element(a2_84741, 1.0); add(t190142, get(c2_84734, NM(225), SITE(126089))); }), element(a2_84741, 2.0), element(a2_84741, 3.0), Value(0.0)}; invoke(t190135, NM(2), SITE(126090), t190136, uint32_t(30)); }); });
(void)(a2_84741 = b_84750);
}
} }
(void)({ const Value t190143 = self; ({ const Value t190144[] = {i_84729, out10_84730, p_84731, get(i_84729, NM(394), SITE(126091)), get(i_84729, NM(188), SITE(126092)), listed({element(first3_84742, 0.0), element(first3_84742, 2.0)}), listed({element(a2_84741, 0.0), element(a2_84741, 2.0)}), Value(0.0), Value((truthy(flip4_84733) ? 1.0 : 0.0)), Value((truthy(flip4_84733) ? 0.0 : 1.0))}; invoke(t190143, NM(3202), SITE(126093), t190144, uint32_t(10)); }); });
(void)({ const Value t190148 = ({ const Value t190145 = get(self, NM(312), SITE(126094)); ({ const Value t190146[] = {TX(2420), ({ const Value t190147[] = {V3_84739}; construct(global(NM(510), SITE(126095)), t190147, uint32_t(1)); })}; invoke(t190145, NM(1733), SITE(126096), t190146, uint32_t(2)); }); }); set(i_84729, NM(235), t190148, SITE(126097)); t190148; });
return undefined;
}
// function 112056
Value w14223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85052 = c[0]; 
return ({ const Value t190594 = self; ({ const Value t190595[] = {k_85052, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190594, NM(3205), SITE(126491), t190595, uint32_t(5)); }); });
}
// line5 114126
Value w14334(const Call& c) { (void)c;     Value P14_85535 = c[0]; Value l_85536 = restArgs(c, 1); 
for (Walk t191813(l_85536); t191813.next();) { Value d_85537 = t191813.now();
(void)({ const Value t191814 = P14_85535; ({ const Value t191815[] = {d_85537, Value(0.5), TX(2505), Value(0.75)}; invoke(t191814, NM(1805), SITE(127549), t191815, uint32_t(4)); }); });
}
return undefined;
}
// nose 114169
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85556 = c[0]; 
Value d_85557 = ({ const Value t191844[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3628, undefined, t191844, uint32_t(5)); });
(void)({ const Value t191845[] = {P14_85556, d_85557, Value(50.0), Value(72.0)}; call(G.hole2_3653, undefined, t191845, uint32_t(4)); });
(void)({ const Value t191846[] = {P14_85556, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2532), Value(0.5)}; call(G.slats_3652, undefined, t191846, uint32_t(8)); });
(void)({ const Value t191847 = P14_85556; ({ const Value t191848[] = {d_85557, Value(1.0), TX(1423), Value(0.8)}; invoke(t191847, NM(183), SITE(127557), t191848, uint32_t(4)); }); });
(void)f4564(P14_85556, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191849 = P14_85556; ({ const Value t191850[] = {TX(1857), ({ const Value t191851[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3628, undefined, t191851, uint32_t(5)); })}; invoke(t191849, NM(257), SITE(127558), t191850, uint32_t(2)); }); });
(void)({ const Value t191852 = P14_85556; ({ const Value t191853[] = {({ const Value t191854[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191854, uint32_t(4)); }), TX(2510)}; invoke(t191852, NM(96), SITE(127559), t191853, uint32_t(2)); }); });
return undefined;
}
// lid 114585
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85616 = c[0]; 
(void)({ const Value t192210 = P14_85616; ({ const Value t192211[] = {({ const Value t192212[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192212, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192210, NM(236), SITE(127664), t192211, uint32_t(4)); }); });
return undefined;
}
// vents2 115035
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85709 = c[0]; Value x02_85710 = c[1]; Value x12_85711 = c[2]; Value y02_85712 = c[3]; Value y12_85713 = c[4]; Value n3_85714 = c[5]; Value t192685 = c[6]; if (t192685.undef()) t192685 = TX(1424); Value col_85715 = t192685; 
Value d_85716 = ({ const Value t192686[] = {x02_85710, y02_85712, x12_85711, y12_85713, Value(1.5)}; call(G.bx_3628, undefined, t192686, uint32_t(5)); });
(void)({ const Value t192687 = P14_85709; ({ const Value t192688[] = {d_85716, TX(2510), Value(0.55)}; invoke(t192687, NM(181), SITE(127794), t192688, uint32_t(3)); }); });
{ double i_85717 = 0.0;
for (; less(Value(i_85717), n3_85714, 0); (i_85717 = (i_85717 + 1.0))) {
{
Value y_85718 = ({ const Value t192690[] = {({ const Value t192691[] = {y02_85712, y12_85713, Value(((i_85717 + 0.5) / num(n3_85714)))}; call(G.I_3626, undefined, t192691, uint32_t(3)); })}; call(G.N4_3625, undefined, t192690, uint32_t(1)); });
(void)({ const Value t192692 = P14_85709; ({ const Value t192693[] = {glue({TX(1643), add(x02_85710, Value(1.5)), TX(1), y_85718, TX(2502), Value((num(x12_85711) - 1.5)), TX(1), y_85718}), Value(1.3), col_85715, Value(0.9)}; invoke(t192692, NM(183), SITE(127795), t192693, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 115728
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85824 = c.fn->held_()[0];   
return ({ const Value t193577[] = {P14_85824, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3639, undefined, t193577, uint32_t(5)); });
}
// first 117047
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86054 = c[0]; 
(void)({ const Value t194765 = P14_86054; ({ const Value t194766[] = {TX(9019), Value(2.6), TX(2549), Value(1.0)}; invoke(t194765, NM(183), SITE(128396), t194766, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_86054; ({ const Value t194768[] = {({ const Value t194769[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3628, undefined, t194769, uint32_t(4)); }), TX(2510)}; invoke(t194767, NM(96), SITE(128397), t194768, uint32_t(2)); }); });
return undefined;
}
// first 117900
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86231 = c[0]; Value back5_86232 = c[1]; 
Value r_86233 = ({ const Value t195914[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3627, undefined, t195914, uint32_t(6)); });
(void)({ const Value t195915 = P14_86231; ({ const Value t195916[] = {({ const Value t195917[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3627, undefined, t195917, uint32_t(4)); }), (truthy(back5_86232) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195915, NM(181), SITE(128779), t195916, uint32_t(3)); }); });
if (truthy(back5_86232)) {
{
(void)({ const Value t195918 = P14_86231; ({ const Value t195919[] = {({ const Value t195920[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195920, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195918, NM(181), SITE(128780), t195919, uint32_t(2)); }); });
(void)({ const Value t195921 = P14_86231; ({ const Value t195922[] = {({ const Value t195923[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195923, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195921, NM(236), SITE(128781), t195922, uint32_t(4)); }); });
(void)({ const Value t195924[] = {P14_86231, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3741, undefined, t195924, uint32_t(2)); });
(void)({ const Value t195925 = P14_86231; ({ const Value t195926[] = {({ const Value t195927[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195927, uint32_t(4)); }), TX(2562)}; invoke(t195925, NM(181), SITE(128782), t195926, uint32_t(2)); }); });
(void)({ const Value t195928 = P14_86231; ({ const Value t195929[] = {({ const Value t195930[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195930, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195928, NM(236), SITE(128783), t195929, uint32_t(4)); }); });
{ double x_86234 = 0.0;
for (; (x_86234 < 60.0); (void)(x_86234 = (x_86234 + 12.0))) {
(void)({ const Value t195932 = P14_86231; ({ const Value t195933[] = {glue({TX(1643), Value(x_86234), TX(9097), Value(x_86234), TX(9098)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195932, NM(1805), SITE(128784), t195933, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195934 = P14_86231; ({ const Value t195935[] = {({ const Value t195936[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3628, undefined, t195936, uint32_t(5)); }), TX(1423)}; invoke(t195934, NM(96), SITE(128785), t195935, uint32_t(2)); }); });
(void)({ const Value t195937 = P14_86231; ({ const Value t195938[] = {TX(9099), Value(0.9), TX(1424), Value(0.45)}; invoke(t195937, NM(1805), SITE(128786), t195938, uint32_t(4)); }); });
(void)({ const Value t195939 = P14_86231; ({ const Value t195940[] = {r_86233, TX(1446)}; invoke(t195939, NM(181), SITE(128787), t195940, uint32_t(2)); }); });
(void)({ const Value t195941 = P14_86231; ({ const Value t195942[] = {r_86233, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195941, NM(236), SITE(128788), t195942, uint32_t(4)); }); });
(void)({ const Value t195943 = P14_86231; ({ const Value t195944[] = {r_86233, Value(0.6), TX(2505), Value(0.7)}; invoke(t195943, NM(183), SITE(128789), t195944, uint32_t(4)); }); });
{ double x_86235 = 0.0;
for (; (x_86235 < 62.0); (void)(x_86235 = (x_86235 + 9.0))) {
(void)({ const Value t195946 = P14_86231; ({ const Value t195947[] = {glue({TX(1643), Value(x_86235), TX(9100), Value((x_86235 + 4.5)), TX(9101), Value((((x_86235 + 9.0) > 63.0) ? 63.0 : (x_86235 + 9.0))), TX(9102)}), Value(1.2), TX(2562), Value(1.0)}; invoke(t195946, NM(1805), SITE(128790), t195947, uint32_t(4)); }); });
} }
(void)({ const Value t195948 = P14_86231; ({ const Value t195949[] = {({ const Value t195950[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3628, undefined, t195950, uint32_t(5)); }), TX(2562)}; invoke(t195948, NM(181), SITE(128791), t195949, uint32_t(2)); }); });
(void)({ const Value t195951 = P14_86231; ({ const Value t195952[] = {({ const Value t195953[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3628, undefined, t195953, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195951, NM(181), SITE(128792), t195952, uint32_t(2)); }); });
(void)({ const Value t195954 = P14_86231; ({ const Value t195955[] = {({ const Value t195956[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3628, undefined, t195956, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195954, NM(181), SITE(128793), t195955, uint32_t(3)); }); });
if (!truthy(back5_86232)) {
(void)({ const Value t195957[] = {P14_86231, Value(24.0), Value(12.0)}; call(G.tyre_3729, undefined, t195957, uint32_t(3)); });
}
return undefined;
}
// first 118298
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86299 = c[0]; 
(void)({ const Value t196390 = P14_86299; ({ const Value t196391[] = {TX(9127), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196390, NM(181), SITE(128939), t196391, uint32_t(3)); }); });
(void)({ const Value t196392 = P14_86299; ({ const Value t196393[] = {TX(9128), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196392, NM(181), SITE(128940), t196393, uint32_t(3)); }); });
(void)({ const Value t196394 = P14_86299; ({ const Value t196395[] = {({ const Value t196396[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196396, uint32_t(5)); }), TX(2562)}; invoke(t196394, NM(96), SITE(128941), t196395, uint32_t(2)); }); });
(void)({ const Value t196397 = P14_86299; ({ const Value t196398[] = {({ const Value t196399[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196399, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196397, NM(1806), SITE(128942), t196398, uint32_t(4)); }); });
return undefined;
}
// function 118914
Value w14702(const Call& c) { (void)c;     Value q2_86420 = c[0]; 
Value hard_86421 = ({ const Value t197009 = q2_86420; ({ const Value t197010[] = {TX(1396)}; invoke(t197009, NM(1059), SITE(129115), t197010, uint32_t(1)); }); }); const Value t197017 = listOf(({ const Value t197015 = ({ const Value t197013 = ({ const Value t197011 = q2_86420; ({ const Value t197012[] = {TX(1396), TX(2)}; invoke(t197011, NM(1537), SITE(129116), t197012, uint32_t(2)); }); }); ({ const Value t197014[] = {TX(1)}; invoke(t197013, NM(20), SITE(129117), t197014, uint32_t(1)); }); }); ({ const Value t197016[] = {global(NM(1043), SITE(129118))}; invoke(t197015, NM(16), SITE(129119), t197016, uint32_t(1)); }); })); Value x_86422 = element(t197017, 0.0); Value y_86423 = element(t197017, 1.0);
return made(SHAPE(2076), {x_86422, y_86423, hard_86421});
}
// function 121119
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87006 = c[0]; 
Value a2_87007 = ({ const Value t201520[] = {s2_87006}; call(G.list2_3779, undefined, t201520, uint32_t(1)); }); Value m3_87008 = ({ const Value t201521[] = {a2_87007}; call(G.flip2_3781, undefined, t201521, uint32_t(1)); });
if (equal(element(element(m3_87008, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201522 = m3_87008; invoke(t201522, NM(242), SITE(130677), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_87008, (num(lengthOf(m3_87008, SITE(130678))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t201523 = m3_87008; invoke(t201523, NM(202), SITE(130679), nullptr, uint32_t(0)); });
}
return ({ const Value t201524[] = {({ Arr* t201525 = array(2); spread(t201525, a2_87007); spread(t201525, m3_87008); Value{t201525}; }), Value(true)}; call(G.curve2_3780, undefined, t201524, uint32_t(2)); });
}
// draw 125593
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88108 = c[0]; 
(void)({ const Value t209895[] = {P14_88108, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3878, undefined, t209895, uint32_t(5)); });
(void)({ const Value t209896 = P14_88108; ({ const Value t209897[] = {TX(11705), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209896, NM(1805), SITE(133694), t209897, uint32_t(4)); }); });
(void)({ const Value t209898 = P14_88108; ({ const Value t209899[] = {TX(11706), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209898, NM(1805), SITE(133695), t209899, uint32_t(4)); }); });
(void)({ const Value t209900 = P14_88108; ({ const Value t209901[] = {TX(11707), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209900, NM(96), SITE(133696), t209901, uint32_t(2)); }); });
(void)({ const Value t209902 = P14_88108; ({ const Value t209903[] = {TX(11708), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209902, NM(1805), SITE(133697), t209903, uint32_t(4)); }); });
(void)({ const Value t209904 = P14_88108; ({ const Value t209905[] = {TX(11709), Value(0.4), TX(1424), Value(0.9)}; invoke(t209904, NM(1805), SITE(133698), t209905, uint32_t(4)); }); });
(void)({ const Value t209906 = P14_88108; ({ const Value t209907[] = {TX(11710), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209906, NM(181), SITE(133699), t209907, uint32_t(2)); }); });
Value h4_88109 = TX(11711);
(void)({ const Value t209908 = P14_88108; ({ const Value t209909[] = {h4_88109, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209908, NM(236), SITE(133700), t209909, uint32_t(4)); }); });
(void)({ const Value t209910 = P14_88108; ({ const Value t209911[] = {h4_88109, Value(0.4), TX(1424), Value(0.9)}; invoke(t209910, NM(183), SITE(133701), t209911, uint32_t(4)); }); });
(void)({ const Value t209912 = P14_88108; ({ const Value t209913[] = {({ const Value t209914[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3868, undefined, t209914, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209912, NM(181), SITE(133702), t209913, uint32_t(2)); }); });
(void)({ const Value t209915 = P14_88108; ({ const Value t209916[] = {({ const Value t209917[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3868, undefined, t209917, uint32_t(3)); }), TX(2531)}; invoke(t209915, NM(181), SITE(133703), t209916, uint32_t(2)); }); });
(void)({ const Value t209918 = P14_88108; ({ const Value t209919[] = {({ const Value t209920[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3868, undefined, t209920, uint32_t(3)); }), TX(1424)}; invoke(t209918, NM(181), SITE(133704), t209919, uint32_t(2)); }); });
return undefined;
}
// rear 128267
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88830 = c[0]; 
Value D9_88831 = ({ const Value t214471[] = {G.B43_3917}; call(G.sym_3833, undefined, t214471, uint32_t(1)); });
(void)({ const Value t214472 = P14_88830; ({ const Value t214473[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t214472, NM(539), SITE(135482), t214473, uint32_t(3)); }); });
(void)({ const Value t214474[] = {P14_88830, Value(128.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214474, uint32_t(4)); });
(void)({ const Value t214475 = P14_88830; ({ const Value t214476[] = {D9_88831}; invoke(t214475, NM(181), SITE(135483), t214476, uint32_t(1)); }); });
(void)({ const Value t214477[] = {P14_88830, D9_88831, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3837, undefined, t214477, uint32_t(5)); });
(void)({ const Value t214478 = P14_88830; ({ const Value t214479[] = {TX(12590), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214478, NM(96), SITE(135484), t214479, uint32_t(2)); }); });
(void)({ const Value t214480 = P14_88830; ({ const Value t214481[] = {TX(12591), Value(0.5), TX(2505), Value(0.5)}; invoke(t214480, NM(1805), SITE(135485), t214481, uint32_t(4)); }); });
Value W8_88832 = TX(12592);
(void)({ const Value t214482[] = {P14_88830, W8_88832, TX(12593), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t214482, uint32_t(6)); });
(void)({ const Value t214483 = P14_88830; ({ const Value t214484[] = {W8_88832, Value(0.5), TX(2510), Value(0.85)}; invoke(t214483, NM(183), SITE(135486), t214484, uint32_t(4)); }); });
{ double y_88839 = 99.4;
for (; (y_88839 < 115.0); (void)(y_88839 = (y_88839 + 2.4))) {
(void)({ const Value t214486 = P14_88830; ({ const Value t214487[] = {glue({TX(1643), Value((-(54.0 - ((y_88839 - 97.0) * 0.7)))), TX(1), Value(y_88839), TX(2528), Value((y_88839 + 1.4)), TX(197), Value((54.0 - ((y_88839 - 97.0) * 0.7))), TX(1), Value(y_88839)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t214486, NM(183), SITE(135487), t214487, uint32_t(4)); }); });
} }
(void)({ const Value t214488 = P14_88830; ({ const Value t214489[] = {TX(12594), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214488, NM(236), SITE(135488), t214489, uint32_t(4)); }); });
(void)({ const Value t214490 = P14_88830; ({ const Value t214491[] = {TX(12595), Value(0.9), TX(1424), Value(0.85)}; invoke(t214490, NM(183), SITE(135489), t214491, uint32_t(4)); }); });
(void)({ const Value t214492 = P14_88830; ({ const Value t214493[] = {TX(12596), Value(0.5), TX(2505), Value(0.7)}; invoke(t214492, NM(1805), SITE(135490), t214493, uint32_t(4)); }); });
(void)({ const Value t214494 = P14_88830; ({ const Value t214495[] = {TX(1421), TX(12597), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t214494, NM(257), SITE(135491), t214495, uint32_t(3)); }); });
(void)({ const Value t214496 = P14_88830; ({ const Value t214497[] = {TX(12598), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214496, NM(1806), SITE(135492), t214497, uint32_t(4)); }); });
(void)({ const Value t214498 = P14_88830; ({ const Value t214499[] = {TX(12599), Value(0.5), TX(2505), Value(0.6)}; invoke(t214498, NM(1805), SITE(135493), t214499, uint32_t(4)); }); });
(void)({ const Value t214500 = P14_88830; ({ const Value t214501[] = {({ const Value t214502[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214502, uint32_t(4)); }), TX(1423)}; invoke(t214500, NM(181), SITE(135494), t214501, uint32_t(2)); }); });
(void)({ const Value t214503 = P14_88830; ({ const Value t214504[] = {({ const Value t214505[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3835, undefined, t214505, uint32_t(4)); }), TX(1446)}; invoke(t214503, NM(181), SITE(135495), t214504, uint32_t(2)); }); });
(void)({ const Value t214506 = P14_88830; ({ const Value t214507[] = {({ const Value t214508[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214508, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214506, NM(183), SITE(135496), t214507, uint32_t(4)); }); });
(void)({ const Value t214509 = P14_88830; ({ const Value t214510[] = {({ const Value t214511[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3835, undefined, t214511, uint32_t(4)); }), TX(1423)}; invoke(t214509, NM(181), SITE(135497), t214510, uint32_t(2)); }); });
Value R3_88833 = TX(12600);
(void)({ const Value t214512 = P14_88830; ({ const Value t214513[] = {R3_88833, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t214512, NM(236), SITE(135498), t214513, uint32_t(4)); }); });
(void)({ const Value t214514 = P14_88830; ({ const Value t214515[] = {R3_88833, Value(0.4), TX(2505), Value(0.45)}; invoke(t214514, NM(183), SITE(135499), t214515, uint32_t(4)); }); });
(void)({ const Value t214516 = P14_88830; ({ const Value t214517[] = {({ const Value t214518[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3836, undefined, t214518, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214516, NM(181), SITE(135500), t214517, uint32_t(3)); }); });
(void)({ const Value t214519 = P14_88830; ({ const Value t214520[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214519, NM(573), SITE(135501), t214520, uint32_t(4)); }); });
(void)({ const Value t214521 = P14_88830; ({ const Value t214522[] = {TX(12601), Value(0.4), TX(2505), Value(0.5)}; invoke(t214521, NM(183), SITE(135502), t214522, uint32_t(4)); }); });
(void)({ const Value t214523 = P14_88830; ({ const Value t214524[] = {TX(12602), Value(0.35), TX(2505), Value(0.4)}; invoke(t214523, NM(1805), SITE(135503), t214524, uint32_t(4)); }); });
Value L3_88834 = TX(12603);
(void)({ const Value t214525 = P14_88830; ({ const Value t214526[] = {L3_88834, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t214525, NM(96), SITE(135504), t214526, uint32_t(2)); }); });
(void)({ const Value t214527 = P14_88830; ({ const Value t214528[] = {TX(46), TX(12604), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t214527, NM(257), SITE(135505), t214528, uint32_t(3)); }); });
(void)({ const Value t214529 = P14_88830; ({ const Value t214530[] = {TX(46), TX(12605), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t214529, NM(257), SITE(135506), t214530, uint32_t(3)); }); });
(void)({ const Value t214531 = P14_88830; ({ const Value t214532[] = {TX(1857), TX(12606), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t214531, NM(257), SITE(135507), t214532, uint32_t(3)); }); });
{ double x_88840 = 57.0;
for (; (x_88840 < 80.0); (void)(x_88840 = (x_88840 + 2.2))) {
(void)({ const Value t214534 = P14_88830; ({ const Value t214535[] = {glue({TX(1643), Value(x_88840), TX(12607), Value((x_88840 - 0.6)), TX(12608)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t214534, NM(1805), SITE(135508), t214535, uint32_t(4)); }); });
} }
(void)({ const Value t214536 = P14_88830; ({ const Value t214537[] = {L3_88834, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t214536, NM(1806), SITE(135509), t214537, uint32_t(4)); }); });
(void)({ const Value t214538 = P14_88830; ({ const Value t214539[] = {L3_88834, Value(0.5), TX(2505), Value(0.85)}; invoke(t214538, NM(1805), SITE(135510), t214539, uint32_t(4)); }); });
Value M7_88835 = TX(12609);
(void)({ const Value t214540 = P14_88830; ({ const Value t214541[] = {M7_88835, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214540, NM(96), SITE(135511), t214541, uint32_t(2)); }); });
for (Walk t214542(listed({M7_88835})); t214542.next();) { Value q2_88841 = t214542.now();
{
(void)({ const Value t214543[] = {P14_88830, q2_88841, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214543, uint32_t(10)); });
}
}
if (truthy(({ const bool t214544 = !truthy(get(get(P14_88830, NM(112), SITE(135512)), NM(978), SITE(135513))); t214544 ? Value(t214544) : Value(1.0); }))) {
{
Value N8_88842 = TX(12610);
(void)({ const Value t214545[] = {P14_88830, N8_88842, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214545, uint32_t(10)); });
}
}
(void)({ const Value t214546 = P14_88830; ({ const Value t214547[] = {TX(12611), TX(1424)}; invoke(t214546, NM(96), SITE(135514), t214547, uint32_t(2)); }); });
(void)({ const Value t214548 = P14_88830; ({ const Value t214549[] = {TX(12611), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214548, NM(1805), SITE(135515), t214549, uint32_t(4)); }); });
(void)({ const Value t214550 = P14_88830; ({ const Value t214551[] = {M7_88835, Value(0.55), TX(2505), Value(0.85)}; invoke(t214550, NM(1805), SITE(135516), t214551, uint32_t(4)); }); });
Value U2_88836 = ({ const Value t214552[] = {TX(12612)}; call(G.sym_3833, undefined, t214552, uint32_t(1)); });
(void)({ const Value t214553 = P14_88830; ({ const Value t214554[] = {U2_88836, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214553, NM(181), SITE(135517), t214554, uint32_t(2)); }); });
(void)({ const Value t214555[] = {P14_88830, U2_88836, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3919, undefined, t214555, uint32_t(10)); });
(void)({ const Value t214556 = P14_88830; ({ const Value t214557[] = {U2_88836, Value(0.5), TX(2505), Value(0.8)}; invoke(t214556, NM(183), SITE(135518), t214557, uint32_t(4)); }); });
Value T4_88837 = ({ const Value t214558[] = {TX(12613)}; call(G.sym_3833, undefined, t214558, uint32_t(1)); });
(void)({ const Value t214559 = P14_88830; ({ const Value t214560[] = {T4_88837, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214559, NM(181), SITE(135519), t214560, uint32_t(2)); }); });
(void)({ const Value t214561 = P14_88830; ({ const Value t214562[] = {T4_88837, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t214561, NM(236), SITE(135520), t214562, uint32_t(4)); }); });
(void)({ const Value t214563 = P14_88830; ({ const Value t214564[] = {T4_88837, Value(0.35), TX(1424), Value(0.9)}; invoke(t214563, NM(183), SITE(135521), t214564, uint32_t(4)); }); });
(void)({ const Value t214565 = P14_88830; ({ const Value t214566[] = {TX(2524), TX(12614), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t214565, NM(257), SITE(135522), t214566, uint32_t(3)); }); });
(void)({ const Value t214567 = P14_88830; ({ const Value t214568[] = {TX(12614), Value(0.35), TX(1424), Value(0.9)}; invoke(t214567, NM(1805), SITE(135523), t214568, uint32_t(4)); }); });
Value Q2_88838 = TX(12615);
(void)({ const Value t214569 = P14_88830; ({ const Value t214570[] = {Q2_88838, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214569, NM(181), SITE(135524), t214570, uint32_t(2)); }); });
(void)({ const Value t214571 = P14_88830; ({ const Value t214572[] = {Q2_88838, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t214571, NM(236), SITE(135525), t214572, uint32_t(4)); }); });
(void)({ const Value t214573 = P14_88830; ({ const Value t214574[] = {Q2_88838, Value(0.4), TX(1424), Value(0.9)}; invoke(t214573, NM(183), SITE(135526), t214574, uint32_t(4)); }); });
for (Walk t214575(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t214575.next();) { const Value t214576 = listOf(t214575.now()); Value x_88843 = element(t214576, 0.0); Value y_88844 = element(t214576, 1.0);
(void)({ const Value t214577 = P14_88830; ({ const Value t214578[] = {x_88843, y_88844, Value(4.7), Value(4.7), Value(false)}; invoke(t214577, NM(743), SITE(135527), t214578, uint32_t(5)); }); });
}
(void)({ const Value t214579 = P14_88830; ({ const Value t214580[] = {TX(12616), Value(0.4), TX(2505), Value(0.26)}; invoke(t214579, NM(1805), SITE(135528), t214580, uint32_t(4)); }); });
return undefined;
}
// bonnet 128390
Value w15098(const Call& c) { (void)c;     Value P14_88854 = c[0]; 
Value N8_88855 = TX(12640); Value T4_88856 = ({ const Value t214675 = N8_88855; ({ const Value t214676[] = {Value(0.0), Value((-2.0))}; invoke(t214675, NM(211), SITE(135567), t214676, uint32_t(2)); }); });
(void)({ const Value t214677 = P14_88854; ({ const Value t214678[] = {N8_88855, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214677, NM(236), SITE(135568), t214678, uint32_t(4)); }); });
(void)({ const Value t214679 = P14_88854; ({ const Value t214680[] = {T4_88856, Value(0.4), TX(2505), Value(0.6)}; invoke(t214679, NM(183), SITE(135569), t214680, uint32_t(4)); }); });
for (Walk t214681(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214681.next();) { const Value t214682 = listOf(t214681.now()); Value a2_88857 = element(t214682, 0.0); Value b_88858 = element(t214682, 1.0);
{
Value V3_88859 = glue({TX(1643), Value((num(a2_88857) - (7.0 * num(b_88858)))), TX(12641), add(a2_88857, Value((7.0 * num(b_88858)))), TX(12642), add(a2_88857, Value((9.0 * num(b_88858)))), TX(12643), Value((num(a2_88857) - (6.0 * num(b_88858)))), TX(12644)});
(void)({ const Value t214683 = P14_88854; ({ const Value t214684[] = {V3_88859, TX(1424), Value(0.9)}; invoke(t214683, NM(181), SITE(135570), t214684, uint32_t(3)); }); });
}
}
(void)({ const Value t214685 = P14_88854; ({ const Value t214686[] = {TX(12645), Value(1.0), TX(1424), Value(0.95)}; invoke(t214685, NM(183), SITE(135571), t214686, uint32_t(4)); }); });
return undefined;
}
// draw 130824
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89661 = c[0]; Value L3_89662 = c[1]; Value X_89663 = c[2]; 
const Value t219302 = listOf(({ const Value t219301[] = {P14_89661, L3_89662, X_89663, made(SHAPE(2086), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219301, uint32_t(4)); })); Value x_89664 = element(t219302, 0.0); Value y_89665 = element(t219302, 1.0);
(void)({ const Value t219303[] = {P14_89661, ({ const Value t219304[] = {Value((num(x_89664) * 0.62)), Value(0.0), Value((num(x_89664) * 0.5)), Value((num(y_89665) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219304, uint32_t(5)); }), Value(0.0), y_89665, Value(0.08)}; call(G.raise_3959, undefined, t219303, uint32_t(5)); });
(void)({ const Value t219305[] = {P14_89661, ({ const Value t219306[] = {Value((num(x_89664) * 0.62)), Value(0.0), Value((num(x_89664) * 0.5)), Value((num(y_89665) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219306, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3958, undefined, t219305, uint32_t(4)); });
Value q2_89666 = ({ const Value t219307[] = {Value((num(L3_89662) - 28.0))}; call(X_89663, undefined, t219307, uint32_t(1)); });
(void)({ const Value t219308[] = {P14_89661, Value((num(q2_89666) * 0.84)), Value((num(q2_89666) * 0.76)), Value(0.0), add(L3_89662, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219308, uint32_t(8)); });
(void)({ const Value t219309[] = {P14_89661, Value((num(q2_89666) * 0.54)), Value((num(q2_89666) * 0.86)), Value((num(L3_89662) - 44.0)), Value((num(L3_89662) - 13.0))}; call(G.lid4_3963, undefined, t219309, uint32_t(5)); });
return undefined;
}
// function 131265
Value w15315(const Call& c) { (void)c;   const Value q2_90005 = c.fn->held_()[0];  Value i_90006 = c[0]; 
return ({ const Value t219857[] = {({ const Value t219858 = element(q2_90005, 1.0); ({ const Value t219859[] = {i_90006, add(i_90006, Value(2.0))}; invoke(t219858, NM(211), SITE(137256), t219859, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137255)), undefined, t219857, uint32_t(2)); });
}
// function 131867
Value w15375(const Call& c) { (void)c;   const double way3_90184 = num(c.fn->held_()[0]); const Value chute2_90180 = c.fn->held_()[1]; const double v0_90183 = num(c.fn->held_()[2]);  Value v_90185 = c[0]; 
return Value(({ double t220494 = (less(v_90185, Value(30.0), 0) ? ((num(v_90185) * num(v_90185)) / 24.0) : 0.0); Jmax(t220494, (way3_90184 * (truthy(({ const Value t220493 = chute2_90180; !truthy(t220493) ? t220493 : Value(less(v_90185, Value(v0_90183), 0)); })) ? (num(v_90185) / v0_90183) : (((num(v_90185) * num(v_90185)) / v0_90183) / v0_90183)))); }));
}
// function 133932
Value w15551(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4107;
}
// function 134282
Value w15592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value time_91498 = c.fn->held_()[2];   
return ({ const Value t224269 = get(self, NM(3303), SITE(141240)); ({ const Value t224270[] = {self, K_91524, s2_91493, time_91498}; invoke(t224269, NM(307), SITE(141241), t224270, uint32_t(4)); }); });
}
// door 135570
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92279 = c[0]; 
(void)({ const Value t226079 = D9_92279; ({ const Value t226080[] = {TX(13518), Value(0.45), TX(1424), Value(0.6)}; invoke(t226079, NM(183), SITE(142464), t226080, uint32_t(4)); }); });
(void)({ const Value t226081 = D9_92279; ({ const Value t226082[] = {({ const Value t226083 = D9_92279; ({ const Value t226084[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226083, NM(15), SITE(142465), t226084, uint32_t(3)); }); }), TX(1424)}; invoke(t226081, NM(181), SITE(142466), t226082, uint32_t(2)); }); });
(void)({ const Value t226085 = D9_92279; ({ const Value t226086[] = {({ const Value t226087 = D9_92279; ({ const Value t226088[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226087, NM(15), SITE(142467), t226088, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t226085, NM(47), SITE(142468), t226086, uint32_t(4)); }); });
(void)({ const Value t226089[] = {D9_92279, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4135, undefined, t226089, uint32_t(4)); });
Value I2_92280 = TX(13539);
(void)({ const Value t226090 = D9_92279; ({ const Value t226091[] = {I2_92280, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t226090, NM(181), SITE(142469), t226091, uint32_t(2)); }); });
(void)({ const Value t226092 = D9_92279; ({ const Value t226093[] = {I2_92280, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226092, NM(236), SITE(142470), t226093, uint32_t(2)); }); });
(void)({ const Value t226094 = D9_92279; ({ const Value t226095[] = {I2_92280, Value(0.4), TX(1424), Value(0.7)}; invoke(t226094, NM(47), SITE(142471), t226095, uint32_t(4)); }); });
(void)({ const Value t226096 = D9_92279; ({ const Value t226097[] = {TX(13540), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226096, NM(181), SITE(142472), t226097, uint32_t(4)); }); });
(void)({ const Value t226098 = D9_92279; ({ const Value t226099[] = {TX(13541), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226098, NM(183), SITE(142473), t226099, uint32_t(5)); }); });
(void)({ const Value t226100 = D9_92279; ({ const Value t226101[] = {({ const Value t226102 = D9_92279; ({ const Value t226103[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226102, NM(82), SITE(142474), t226103, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226100, NM(181), SITE(142475), t226101, uint32_t(4)); }); });
(void)({ const Value t226104[] = {D9_92279, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4134, undefined, t226104, uint32_t(5)); });
return undefined;
}
// door 135682
Value w15737(const Call& c) { (void)c;     Value D9_92307 = c[0]; 
(void)({ const Value t226228 = D9_92307; ({ const Value t226229[] = {TX(13558), Value(0.4), TX(1424), Value(0.7)}; invoke(t226228, NM(183), SITE(142531), t226229, uint32_t(4)); }); });
(void)({ const Value t226230 = D9_92307; ({ const Value t226231[] = {TX(13559), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226230, NM(181), SITE(142532), t226231, uint32_t(2)); }); });
(void)({ const Value t226232 = D9_92307; ({ const Value t226233[] = {TX(13559), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226232, NM(236), SITE(142533), t226233, uint32_t(2)); }); });
(void)({ const Value t226234 = D9_92307; ({ const Value t226235[] = {TX(13559), Value(0.4), TX(1424), Value(0.75)}; invoke(t226234, NM(47), SITE(142534), t226235, uint32_t(4)); }); });
(void)({ const Value t226236 = D9_92307; ({ const Value t226237[] = {TX(13560), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226236, NM(181), SITE(142535), t226237, uint32_t(4)); }); });
(void)({ const Value t226238 = D9_92307; ({ const Value t226239[] = {TX(13561), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226238, NM(181), SITE(142536), t226239, uint32_t(4)); }); });
(void)({ const Value t226240 = D9_92307; ({ const Value t226241[] = {TX(13562), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226240, NM(183), SITE(142537), t226241, uint32_t(5)); }); });
(void)({ const Value t226242 = D9_92307; ({ const Value t226243[] = {TX(13563), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226242, NM(183), SITE(142538), t226243, uint32_t(5)); }); });
(void)({ const Value t226244 = D9_92307; ({ const Value t226245[] = {({ const Value t226246 = D9_92307; ({ const Value t226247[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226246, NM(15), SITE(142539), t226247, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226244, NM(181), SITE(142540), t226245, uint32_t(2)); }); });
for (Walk t226248(listed({Value(2.0), Value(3.6)})); t226248.next();) { Value r_92308 = t226248.now();
(void)({ const Value t226249 = D9_92307; ({ const Value t226250[] = {({ const Value t226251 = D9_92307; ({ const Value t226252[] = {Value(15.0), Value(24.6), r_92308}; invoke(t226251, NM(15), SITE(142541), t226252, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226249, NM(47), SITE(142542), t226250, uint32_t(4)); }); });
}
(void)({ const Value t226253 = D9_92307; ({ const Value t226254[] = {TX(13564), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226253, NM(181), SITE(142543), t226254, uint32_t(2)); }); });
(void)({ const Value t226255 = D9_92307; ({ const Value t226256[] = {TX(13564), Value(0.35), TX(1424), Value(0.8)}; invoke(t226255, NM(47), SITE(142544), t226256, uint32_t(4)); }); });
return undefined;
}
// speaker4 136309
Value w15776(const Call& c) { (void)c;     Value D9_92427 = c[0]; Value b_92428 = c[1]; Value h4_92429 = c[2]; Value r_92430 = c[3]; Value t227027 = c[4]; if (t227027.undef()) t227027 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92431 = t227027; 
(void)({ const Value t227028 = D9_92427; ({ const Value t227029[] = {({ const Value t227030 = D9_92427; ({ const Value t227031[] = {b_92428, h4_92429, r_92430}; invoke(t227030, NM(15), SITE(142913), t227031, uint32_t(3)); }); }), col_92431}; invoke(t227028, NM(181), SITE(142914), t227029, uint32_t(2)); }); });
(void)({ const Value t227032 = D9_92427; ({ const Value t227033[] = {({ const Value t227034 = D9_92427; ({ const Value t227035[] = {b_92428, h4_92429, r_92430}; invoke(t227034, NM(15), SITE(142915), t227035, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t227032, NM(47), SITE(142916), t227033, uint32_t(4)); }); });
(void)({ const Value t227036 = D9_92427; ({ const Value t227037[] = {({ const Value t227038 = D9_92427; ({ const Value t227039[] = {b_92428, h4_92429, Value((num(r_92430) * 0.72))}; invoke(t227038, NM(15), SITE(142917), t227039, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t227036, NM(47), SITE(142918), t227037, uint32_t(4)); }); });
return undefined;
}
// door 136409
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92449 = c[0]; 
Value I2_92450 = TX(13689);
(void)({ const Value t227137 = D9_92449; ({ const Value t227138[] = {I2_92450, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227137, NM(181), SITE(142963), t227138, uint32_t(2)); }); });
(void)({ const Value t227139 = D9_92449; ({ const Value t227140[] = {I2_92450, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227139, NM(47), SITE(142964), t227140, uint32_t(4)); }); });
for (Walk t227141(listed({Value(20.0), Value(36.0), Value(52.0)})); t227141.next();) { Value b_92451 = t227141.now();
(void)({ const Value t227142 = D9_92449; ({ const Value t227143[] = {listed({listed({b_92451, Value(8.6)}), listed({Value((num(b_92451) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227142, NM(183), SITE(142965), t227143, uint32_t(4)); }); });
}
(void)({ const Value t227144 = D9_92449; ({ const Value t227145[] = {TX(13690), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227144, NM(181), SITE(142966), t227145, uint32_t(4)); }); });
(void)({ const Value t227146 = D9_92449; ({ const Value t227147[] = {TX(13691), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227146, NM(183), SITE(142967), t227147, uint32_t(5)); }); });
(void)({ const Value t227148 = D9_92449; ({ const Value t227149[] = {({ const Value t227150 = D9_92449; ({ const Value t227151[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227150, NM(82), SITE(142968), t227151, uint32_t(5)); }); }), TX(1424)}; invoke(t227148, NM(181), SITE(142969), t227149, uint32_t(2)); }); });
(void)({ const Value t227152 = D9_92449; ({ const Value t227153[] = {({ const Value t227154 = D9_92449; ({ const Value t227155[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227154, NM(82), SITE(142970), t227155, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227152, NM(181), SITE(142971), t227153, uint32_t(4)); }); });
(void)({ const Value t227156 = D9_92449; ({ const Value t227157[] = {TX(13692), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227156, NM(183), SITE(142972), t227157, uint32_t(4)); }); });
(void)({ const Value t227158 = D9_92449; ({ const Value t227159[] = {TX(13693), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227158, NM(181), SITE(142973), t227159, uint32_t(2)); }); });
(void)({ const Value t227160[] = {D9_92449, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227160, uint32_t(4)); });
return undefined;
}
// upright2 136619
Value w15795(const Call& c) { (void)c;     Value box10_92488 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227383 = get(box10_92488, NM(182), SITE(143098)); less(t227383, get(box10_92488, NM(4), SITE(143099)), 1); }) : ({ Value t227384 = global(NM(10), SITE(143100)); less(t227384, global(NM(9), SITE(143101)), 1); })));
}
// lights 136690
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92533 = c[0]; Value L3_92534 = c[1]; Value a2_92535 = restArgs(c, 2); 
(void)({ const Value t227441 = a2_92535; set(self, NM(576), t227441, SITE(143141)); t227441; });
return undefined;
}
// bag 137315
Value w15862(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6736;
}
// fy 138073
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value y_93116 = c[0]; 
return Value(({ double t228882 = G.Fy_4253; (t228882 - (num(y_93116) * num(G.Fk_4254))); }));
}
// wants 139200
Value w16008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1343), SITE(145621));
}
// at 140586
Value w16092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94251 = c[0]; Value q2_94252 = c[1]; Value x_94253 = c[2]; Value side7_94254 = c[3]; Value up6_94255 = c[4]; 
return ({ const Value t232488 = get(A3_94251, NM(1433), SITE(147400)); ({ const Value t232489[] = {add(get(q2_94252, NM(53), SITE(147401)), x_94253), add(({ const Value t232490 = get(q2_94252, NM(84), SITE(147402)); truthy(t232490) ? t232490 : Value(0.0); }), side7_94254), up6_94255}; invoke(t232488, NM(826), SITE(147403), t232489, uint32_t(3)); }); });
}
// full 141001
Value w16125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232972 = ({ const Value t232970 = ({ const Value t232969 = ({ const Value t232968 = get(G.CHIP_43, NM(101), SITE(147803)); !truthy(t232968) ? t232968 : Value(less(get(self, NM(135), SITE(147804)), Value(1.0), 3)); }); !truthy(t232969) ? t232969 : Value(!!truthy(get(self, NM(1385), SITE(147805)))); }); !truthy(t232970) ? t232970 : Value(!truthy(get(self, NM(2132), SITE(147806)))); }); !truthy(t232972) ? t232972 : ({ const Value t232971 = self; invoke(t232971, NM(1405), SITE(147807), nullptr, uint32_t(0)); }); });
}
// function 141676
Value w16190(const Call& c) { (void)c;   const Value FIN_94842 = c.fn->held_()[0];  Value s2_94855 = c[0]; 
return Value(({ Value t234273 = element(s2_94855, 1.0); less(t234273, add(FIN_94842, Value(3.0)), 2); }));
}
// function 142257
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_95032 = c.fn->held_()[0]; const Value i_95030 = c.fn->held_()[1];  Value g_95044 = c[0]; 
return ({ Value t234834 = (truthy(get(g_95044, NM(541), SITE(149704))) ? glue({TX(13909), get(g_95044, NM(541), SITE(149703)), TX(13910)}) : TX(2)); add(t234834, ({ const Value t234832 = ({ const Value t234830 = get(g_95044, NM(1391), SITE(149705)); ({ const Value t234831[] = {Value(function(w16269, "", 1, {best2_95032, i_95030, self}, 2))}; invoke(t234830, NM(16), SITE(149706), t234831, uint32_t(1)); }); }); ({ const Value t234833[] = {TX(2)}; invoke(t234832, NM(17), SITE(149707), t234833, uint32_t(1)); }); })); });
}
// n3 142376
Value f16289(Value m3_95103, bool ft_95096) { 
return (ft_95096 ? add(({ const Value t235007 = Value((num(m3_95103) * 3.2808)); ({ const Value t235008[] = {Value(1.0)}; invoke(t235007, NM(174), SITE(149893), t235008, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t235009 = m3_95103; ({ const Value t235010[] = {Value(2.0)}; invoke(t235009, NM(174), SITE(149894), t235010, uint32_t(1)); }); }), TX(1759)));
}
// function 143692
Value w16415(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95483 = c.fn->held_()[0];  Value b_95486 = c[0]; 
(void)({ const Value t236642 = b_95486; set(L3_95483, NM(96), t236642, SITE(151488)); t236642; });
(void)({ const bool t236643 = false; set(L3_95483, NM(923), Value(t236643), SITE(151489)); t236643; });
if (!truthy(b_95486)) {
(void)({ const Value t236644 = add(get(self, NM(122), SITE(151490)), Value(60.0)); set(L3_95483, NM(1559), t236644, SITE(151491)); t236644; });
}
return undefined;
}
// function 143918
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95685 = c[0]; 
return Value(({ double t237998 = ({ double t237996 = ({ Value t237994 = ({ const Value t237991 = e_95685; ({ const Value t237992[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237991, NM(395), SITE(152134), t237992, uint32_t(3)); }); }); (num(t237994) * num(({ Value t237993 = get(e_95685, NM(326), SITE(152135)); add(t237993, Value((0.5 * num(get(e_95685, NM(3664), SITE(152136)))))); }))); }); (t237996 * num(({ const Value t237995[] = {get(e_95685, NM(104), SITE(152137)), Value(14.0), Value(18.0)}; call(G.up3_4389, undefined, t237995, uint32_t(3)); }))); }); (t237998 * num(({ const Value t237997[] = {e_95685, TX(6576), TX(6575), TX(6579)}; call(G.at12_4391, undefined, t237997, uint32_t(4)); }))); }));
}
// function 143949
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value e_95711 = c[0]; 
return Value(({ Value t238097 = get(e_95711, NM(847), SITE(152187)); (num(t238097) * num(({ const Value t238095 = ({ const Value t238094[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238094, uint32_t(2)); }); ({ const Value t238096[] = {e_95711}; call(t238095, undefined, t238096, uint32_t(1)); }); }))); }));
}
// function 144029
Value w16657(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value(({ double t238227 = ({ double t238226 = ({ double t238223 = (num(({ const Value t238219 = e_95747; ({ const Value t238220[] = {TX(205), TX(1799), TX(14007), TX(52), TX(1854)}; invoke(t238219, NM(53), SITE(152234), t238220, uint32_t(5)); }); })) * 0.35); (t238223 + (0.9 * num(({ const Value t238221 = e_95747; ({ const Value t238222[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238221, NM(395), SITE(152235), t238222, uint32_t(3)); }); })))); }); (t238226 * num(({ const Value t238224 = e_95747; ({ const Value t238225[] = {Value((-4.0)), Value(1.0)}; invoke(t238224, NM(377), SITE(152236), t238225, uint32_t(2)); }); }))); }); (t238227 * double(less(get(e_95747, NM(182), SITE(152237)), Value(1700.0), 0))); }));
}
// function 144122
Value w16744(const Call& c) { (void)c;     Value e_95834 = c[0]; 
return Value(({ double t238822 = ({ Value t238819 = ({ Value t238815 = ({ const Value t238811 = e_95834; ({ const Value t238812[] = {TX(1854), TX(1761), TX(57)}; invoke(t238811, NM(53), SITE(152565), t238812, uint32_t(3)); }); }); add(t238815, Value((0.4 * num(({ const Value t238813 = e_95834; ({ const Value t238814[] = {TX(3334)}; invoke(t238813, NM(53), SITE(152566), t238814, uint32_t(1)); }); }))))); }); (num(t238819) * ({ double t238818 = ({ double t238817 = ({ double t238816 = (num(get(e_95834, NM(326), SITE(152567))) * 0.9); (t238816 + (num(get(e_95834, NM(3664), SITE(152568))) * 1.4)); }); (t238817 + (num(get(e_95834, NM(3663), SITE(152569))) * 1.2)); }); (t238818 + (0.12 * num(get(e_95834, NM(263), SITE(152570))))); })); }); (t238822 * num(add(({ const Value t238820 = e_95834; ({ const Value t238821[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238820, NM(395), SITE(152571), t238821, uint32_t(3)); }); }), Value(0.22)))); }));
}
// credits 144923
Value w16885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240470 = ({ const Value t240468 = global(NM(50), SITE(154001)); ({ const Value t240469[] = {get(self, NM(3707), SITE(154002))}; invoke(t240468, NM(1296), SITE(154003), t240469, uint32_t(1)); }); }); ({ const Value t240471[] = {Value(function(w16886, "", 1, {}, 2))}; invoke(t240470, NM(16), SITE(154004), t240471, uint32_t(1)); }); });
}
// function 145403
Value w16940(const Call& c) { (void)c;   const Value c2_96436 = c.fn->held_()[0];  Value b_96437 = c[0]; 
return ({ const Value t241273 = b_96437; !truthy(t241273) ? t241273 : ({ const Value t241272[] = {Value(function(w16941, "", 2, {c2_96436, b_96437}, 2))}; construct(global(NM(2949), SITE(154756)), t241272, uint32_t(1)); }); });
}
// sound 145540
static Sleeper g16954(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96487 = c[0]; 
if (!truthy(({ const Value t241470 = self; invoke(t241470, NM(790), SITE(154999), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241471 = self; invoke(t241471, NM(3449), SITE(155000), nullptr, uint32_t(0)); });
Value c2_96488 = get(self, NM(1992), SITE(155001)); Value p_96489 = get(v_96487, NM(221), SITE(155002)); Value t0_96490 = get(self, NM(122), SITE(155003)); Value buf2_96491 = (co_await Wait{({ const Value t241472 = self; ({ const Value t241473[] = {get(v_96487, NM(135), SITE(155004))}; invoke(t241472, NM(3647), SITE(155005), t241473, uint32_t(1)); }); })});
if (truthy(({ const Value t241477 = ({ const Value t241475 = ({ const bool t241474 = (!truthy(buf2_96491) || !equal(c2_96488, get(self, NM(1992), SITE(155006)))); t241474 ? Value(t241474) : get(v_96487, NM(2132), SITE(155007)); }); truthy(t241475) ? t241475 : Value(((num(get(self, NM(122), SITE(155008))) - num(t0_96490)) > 0.8)); }); truthy(t241477) ? t241477 : Value(!truthy(({ const Value t241476 = self; invoke(t241476, NM(790), SITE(155009), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96492 = ({ const Value t241478 = c2_96488; invoke(t241478, NM(3648), SITE(155010), nullptr, uint32_t(0)); }); Value f3_96493 = ({ const Value t241479 = c2_96488; invoke(t241479, NM(3644), SITE(155011), nullptr, uint32_t(0)); }); Value g_96494 = ({ const Value t241480 = c2_96488; invoke(t241480, NM(3643), SITE(155012), nullptr, uint32_t(0)); }); Value a2_96495 = add(get(c2_96488, NM(3625), SITE(155013)), Value(0.005));
(void)({ const Value t241481 = buf2_96491; set(s2_96492, NM(1662), t241481, SITE(155014)); t241481; });
(void)({ const Value t241482 = TX(13999); set(f3_96493, NM(89), t241482, SITE(155015)); t241482; });
(void)({ const Value t241483 = s2_96492; ({ const Value t241484[] = {f3_96493}; invoke(t241483, NM(3635), SITE(155016), t241484, uint32_t(1)); }); });
(void)({ const Value t241485 = s2_96492; set(v_96487, NM(845), t241485, SITE(155017)); t241485; });
(void)({ const Value t241486 = g_96494; set(v_96487, NM(627), t241486, SITE(155018)); t241486; });
Value last4_96496 = f3_96493; Box* extra2_96497 = box(Value(array()));
if (truthy(get(p_96489, NM(53), SITE(155019)))) {
{
Value w_96498 = ({ const Value t241487 = self; ({ const Value t241488[] = {v_96487}; invoke(t241487, NM(3741), SITE(155020), t241488, uint32_t(1)); }); }); Value f22_96499 = ({ const Value t241489 = c2_96488; invoke(t241489, NM(3644), SITE(155021), nullptr, uint32_t(0)); }); Value n3_96500 = ({ Value t241491; t241491 = ({ const Value t241492 = c2_96488; const Value t241493 = get(t241492, NM(3653), SITE(155022)); if (t241493.none()) goto L241490; call(t241493, t241492, nullptr, uint32_t(0)); }); L241490: t241491; }); Value e_96501 = ({ const Value t241494 = c2_96488; invoke(t241494, NM(3643), SITE(155023), nullptr, uint32_t(0)); }); Value i_96502 = ({ const Value t241495 = get(p_96489, NM(467), SITE(155024)); truthy(t241495) ? t241495 : Value(0.004); }); Value gr_96503 = ({ const Value t241496 = c2_96488; invoke(t241496, NM(3644), SITE(155025), nullptr, uint32_t(0)); });
(void)({ const Value t241497 = TX(13999); set(f22_96499, NM(89), t241497, SITE(155026)); t241497; });
(void)({ const Value t241498 = TX(14119); set(gr_96503, NM(89), t241498, SITE(155027)); t241498; });
(void)({ Value t241503 = get(gr_96503, NM(3645), SITE(155031)); ({ const double t241502 = (truthy(({ Value t241500; t241500 = ({ const Value t241501 = get(get(self, NM(3711), SITE(155028)), NM(216), SITE(155029)); if (t241501.none()) goto L241499; get(t241501, NM(3677), SITE(155030)); }); L241499: t241500; })) ? 260.0 : 420.0); set(t241503, NM(495), Value(t241502), SITE(155032)); t241502; }); });
(void)({ const double t241504 = 0.8; set(get(gr_96503, NM(1154), SITE(155033)), NM(495), Value(t241504), SITE(155034)); t241504; });
(void)({ Value t241506 = get(gr_96503, NM(627), SITE(155036)); ({ const Value t241505 = get(w_96498, NM(3738), SITE(155035)); set(t241506, NM(495), t241505, SITE(155037)); t241505; }); });
(void)({ Value t241509 = get(f3_96493, NM(1154), SITE(155040)); ({ const double t241508 = ({ const double t241507 = (-6.02); set(get(f22_96499, NM(1154), SITE(155038)), NM(495), Value(t241507), SITE(155039)); t241507; }); set(t241509, NM(495), Value(t241508), SITE(155041)); t241508; }); });
(void)({ Value t241513 = get(f3_96493, NM(3645), SITE(155045)); ({ const Value t241512 = ({ Value t241511 = get(f22_96499, NM(3645), SITE(155043)); ({ const Value t241510 = get(w_96498, NM(181), SITE(155042)); set(t241511, NM(495), t241510, SITE(155044)); t241510; }); }); set(t241513, NM(495), t241512, SITE(155046)); t241512; }); });
(void)({ const Value t241514 = f3_96493; ({ const Value t241515[] = {f22_96499}; invoke(t241514, NM(3635), SITE(155047), t241515, uint32_t(1)); }); });
(void)({ const Value t241516 = f22_96499; ({ const Value t241517[] = {gr_96503}; invoke(t241516, NM(3635), SITE(155048), t241517, uint32_t(1)); }); });
(void)({ const Value t241518 = gr_96503; ({ const Value t241519[] = {g_96494}; invoke(t241518, NM(3635), SITE(155049), t241519, uint32_t(1)); }); });
(void)({ Value t241521 = get(s2_96492, NM(3649), SITE(155051)); ({ const Value t241520 = get(w_96498, NM(1590), SITE(155050)); set(t241521, NM(495), t241520, SITE(155052)); t241520; }); });
(void)({ const Value t241522 = get(g_96494, NM(627), SITE(155053)); ({ const Value t241523[] = {Value(0.0), a2_96495}; invoke(t241522, NM(3650), SITE(155054), t241523, uint32_t(2)); }); });
(void)({ const Value t241524 = get(g_96494, NM(627), SITE(155055)); ({ const Value t241525[] = {({ const Value t241526[] = {get(w_96498, NM(903), SITE(155056))}; call(G.db2_4424, undefined, t241526, uint32_t(1)); }), add(a2_96495, i_96502)}; invoke(t241524, NM(3651), SITE(155057), t241525, uint32_t(2)); }); });
if (truthy(get(p_96489, NM(467), SITE(155058)))) {
{
Value end_96504 = add(a2_96495, Value(({ Value t241527 = get(buf2_96491, NM(3652), SITE(155059)); (num(t241527) / num(get(w_96498, NM(1590), SITE(155060)))); })));
(void)({ const Value t241528 = get(g_96494, NM(627), SITE(155061)); ({ const Value t241529[] = {Value(0.0), Value((num(end_96504) - num(i_96502))), Value((num(i_96502) / 3.0))}; invoke(t241528, NM(3627), SITE(155062), t241529, uint32_t(3)); }); });
(void)({ const double t241530 = (num(end_96504) - num(i_96502)); set(v_96487, NM(3742), Value(t241530), SITE(155063)); t241530; });
}
}
if (truthy(n3_96500)) {
(void)({ Value t241532 = get(n3_96500, NM(741), SITE(155065)); ({ const Value t241531 = get(w_96498, NM(741), SITE(155064)); set(t241532, NM(495), t241531, SITE(155066)); t241531; }); });
}
(void)({ Value t241535 = get(e_96501, NM(627), SITE(155068)); ({ const Value t241534 = ({ const Value t241533[] = {get(w_96498, NM(488), SITE(155067))}; call(G.db2_4424, undefined, t241533, uint32_t(1)); }); set(t241535, NM(495), t241534, SITE(155069)); t241534; }); });
if (truthy(n3_96500)) {
(void)({ const Value t241536 = g_96494; ({ const Value t241537[] = {n3_96500}; invoke(t241536, NM(3635), SITE(155070), t241537, uint32_t(1)); }); });
}
(void)({ const Value t241539 = ({ const Value t241538 = n3_96500; truthy(t241538) ? t241538 : g_96494; }); ({ const Value t241540[] = {get(self, NM(2152), SITE(155071))}; invoke(t241539, NM(3635), SITE(155072), t241540, uint32_t(1)); }); });
(void)({ const Value t241541 = g_96494; ({ const Value t241542[] = {e_96501}; invoke(t241541, NM(3635), SITE(155073), t241542, uint32_t(1)); }); });
(void)({ const Value t241543 = e_96501; ({ const Value t241544[] = {({ const Value t241545 = self; invoke(t241545, NM(1584), SITE(155074), nullptr, uint32_t(0)); })}; invoke(t241543, NM(3635), SITE(155075), t241544, uint32_t(1)); }); });
(void)({ const Value t241546 = made(SHAPE(2342), {f3_96493, f22_96499, n3_96500, e_96501}); set(v_96487, NM(3744), t241546, SITE(155076)); t241546; });
(void)({ const Value t241547 = add(add(get(self, NM(122), SITE(155077)), i_96502), Value(0.05)); set(v_96487, NM(1879), t241547, SITE(155078)); t241547; });
(void)(extra2_96497->v = listed({f22_96499, gr_96503, n3_96500, e_96501}));
}
} else {
{
(void)({ Value t241549 = get(s2_96492, NM(3649), SITE(155080)); ({ const Value t241548 = get(p_96489, NM(1590), SITE(155079)); set(t241549, NM(495), t241548, SITE(155081)); t241548; }); });
if (truthy(get(p_96489, NM(438), SITE(155082)))) {
{
(void)({ const Value t241550 = get(s2_96492, NM(3649), SITE(155083)); ({ const Value t241551[] = {Value((num(get(p_96489, NM(1590), SITE(155084))) * 1.12)), a2_96495}; invoke(t241550, NM(3650), SITE(155085), t241551, uint32_t(2)); }); });
(void)({ const Value t241552 = get(s2_96492, NM(3649), SITE(155086)); ({ const Value t241553[] = {Value((num(get(p_96489, NM(1590), SITE(155087))) * 0.84)), add(a2_96495, Value((num(get(buf2_96491, NM(3652), SITE(155088))) * 0.8)))}; invoke(t241552, NM(3651), SITE(155089), t241553, uint32_t(2)); }); });
}
}
(void)({ Value t241556 = get(f3_96493, NM(3645), SITE(155096)); ({ const double t241555 = (truthy(get(self, NM(917), SITE(155095))) ? (truthy(({ const Value t241554 = get(p_96489, NM(2332), SITE(155090)); truthy(t241554) ? t241554 : Value(equal(get(p_96489, NM(135), SITE(155091)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96489, NM(217), SITE(155094))) ? f4783(get(p_96489, NM(217), SITE(155092)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96489, NM(337), SITE(155093)))), 1.7)) + 900.0))); set(t241556, NM(495), Value(t241555), SITE(155097)); t241555; }); });
(void)({ const Value t241557 = get(g_96494, NM(627), SITE(155098)); ({ const Value t241558[] = {Value(0.0), a2_96495}; invoke(t241557, NM(3650), SITE(155099), t241558, uint32_t(2)); }); });
(void)({ const Value t241559 = get(g_96494, NM(627), SITE(155100)); ({ const Value t241560[] = {({ const Value t241561[] = {get(p_96489, NM(903), SITE(155101))}; call(G.db2_4424, undefined, t241561, uint32_t(1)); }), add(a2_96495, Value(0.004))}; invoke(t241559, NM(3651), SITE(155102), t241560, uint32_t(2)); }); });
(void)({ const Value t241562 = f3_96493; ({ const Value t241563[] = {g_96494}; invoke(t241562, NM(3635), SITE(155103), t241563, uint32_t(1)); }); });
Value end_96505 = g_96494;
if (truthy(({ const Value t241564 = get(c2_96488, NM(3653), SITE(155104)); !truthy(t241564) ? t241564 : Value((std::fabs(num(get(p_96489, NM(741), SITE(155105)))) > 0.04)); }))) {
{
(void)(end_96505 = ({ const Value t241565 = c2_96488; invoke(t241565, NM(3653), SITE(155106), nullptr, uint32_t(0)); }));
(void)({ Value t241567 = get(end_96505, NM(741), SITE(155108)); ({ const Value t241566 = get(p_96489, NM(741), SITE(155107)); set(t241567, NM(495), t241566, SITE(155109)); t241566; }); });
(void)({ const Value t241568 = g_96494; ({ const Value t241569[] = {end_96505}; invoke(t241568, NM(3635), SITE(155110), t241569, uint32_t(1)); }); });
(void)(extra2_96497->v = listed({end_96505}));
}
}
(void)({ const Value t241570 = end_96505; ({ const Value t241571[] = {get(self, NM(2152), SITE(155111))}; invoke(t241570, NM(3635), SITE(155112), t241571, uint32_t(1)); }); });
Value hall5_96506 = ({ const Value t241572 = regex(TX(14121), ""); ({ const Value t241573[] = {({ Value t241575; t241575 = ({ const Value t241576 = get(get(self, NM(3711), SITE(155113)), NM(216), SITE(155114)); if (t241576.none()) goto L241574; get(t241576, NM(3678), SITE(155115)); }); L241574: t241575; })}; invoke(t241572, NM(210), SITE(155116), t241573, uint32_t(1)); }); });
if (truthy(({ const Value t241578 = ({ const bool t241577 = less(get(p_96489, NM(217), SITE(155117)), Value(40.0), 1); t241577 ? Value(t241577) : hall5_96506; }); !truthy(t241578) ? t241578 : Value(!truthy(get(self, NM(917), SITE(155118)))); }))) {
{
Value e_96507 = ({ const Value t241579 = c2_96488; invoke(t241579, NM(3643), SITE(155119), nullptr, uint32_t(0)); });
(void)({ Value t241589 = get(e_96507, NM(627), SITE(155125)); ({ const Value t241588 = ({ const Value t241580[] = {({ Value t241587 = get(({ Value t241585 = G.ECHO_4415; element(t241585, ({ const Value t241584 = ({ Value t241582; t241582 = ({ const Value t241583 = get(get(self, NM(3711), SITE(155120)), NM(216), SITE(155121)); if (t241583.none()) goto L241581; get(t241583, NM(3678), SITE(155122)); }); L241581: t241582; }); truthy(t241584) ? t241584 : TX(205); })); }), NM(488), SITE(155123)); add(t241587, Value((7.0 * std::log10((({ double t241586 = (truthy(hall5_96506) ? 14.0 : 1.0); Jmax(t241586, num(get(p_96489, NM(217), SITE(155124)))); }) / 300.0))))); })}; call(G.db2_4424, undefined, t241580, uint32_t(1)); }); set(t241589, NM(495), t241588, SITE(155126)); t241588; }); });
(void)({ const Value t241590 = g_96494; ({ const Value t241591[] = {e_96507}; invoke(t241590, NM(3635), SITE(155127), t241591, uint32_t(1)); }); });
(void)({ const Value t241592 = e_96507; ({ const Value t241593[] = {({ const Value t241594 = self; invoke(t241594, NM(1584), SITE(155128), nullptr, uint32_t(0)); })}; invoke(t241592, NM(3635), SITE(155129), t241593, uint32_t(1)); }); });
(void)({ const Value t241595 = extra2_96497->v; ({ const Value t241596[] = {e_96507}; invoke(t241595, NM(2), SITE(155130), t241596, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241597 = Value(function(w16955, "", 0, {s2_96492, f3_96493, g_96494, Value(reinterpret_cast<uint64_t>(extra2_96497), 0)}, 2)); set(s2_96492, NM(3655), t241597, SITE(155131)); t241597; });
(void)({ const Value t241598 = s2_96492; ({ const Value t241599[] = {a2_96495}; invoke(t241598, NM(932), SITE(155132), t241599, uint32_t(1)); }); });
co_return undefined;
}
Value w16954(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16954(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146294
Value w17037(const Call& c) { (void)c;   const Value file2_96836 = c.fn->held_()[0];  Value r_96842 = c[0]; 
if (!truthy(get(r_96842, NM(1215), SITE(156027)))) {
throw Thrown{({ Value t242617 = add(file2_96836, TX(197)); add(t242617, get(r_96842, NM(2635), SITE(156028))); })};
}
return ({ const Value t242618 = r_96842; invoke(t242618, NM(3630), SITE(156029), nullptr, uint32_t(0)); });
}
// function 146416
Value w17073(const Call& c) { (void)c;   const Value g_96946 = c.fn->held_()[0];  Value v_96947 = c[0]; 
return element(v_96947, g_96946);
}
// function 146474
Value w17091(const Call& c) { (void)c;     Value a2_96993 = c[0]; Value c2_96994 = c[1]; 
return add(a2_96993, get(c2_96994, NM(58), SITE(156304)));
}
// function 146885
Value w17146(const Call& c) { (void)c;     Value q2_97170 = c[0]; 
return Value(less(lengthOf(({ const Value t243523 = q2_97170; ({ const Value t243524[] = {Value(function(w17147, "", 1, {}, 2))}; invoke(t243523, NM(52), SITE(156858), t243524, uint32_t(1)); }); }), SITE(156859)), Value(9.0), 1));
}
// screen 147197
Value w17160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97294 = c[0]; Value t_97295 = c[1]; Value X02_97296 = c[2]; Value Y02_97297 = c[3]; Value w_97298 = c[4]; Value h4_97299 = c[5]; 
(void)({ const Value t243940 = TX(14159); set(x_97294, NM(25), t243940, SITE(157102)); t243940; });
(void)({ const Value t243941 = G.INK7_4469; set(x_97294, NM(158), t243941, SITE(157103)); t243941; });
(void)({ const double t243942 = 2.0; set(x_97294, NM(162), Value(t243942), SITE(157104)); t243942; });
(void)({ const Value t243943 = x_97294; invoke(t243943, NM(159), SITE(157105), nullptr, uint32_t(0)); });
(void)({ const Value t243944 = x_97294; ({ const Value t243945[] = {X02_97296, Y02_97297, w_97298, h4_97299}; invoke(t243944, NM(214), SITE(157106), t243945, uint32_t(4)); }); });
(void)({ const Value t243946 = x_97294; invoke(t243946, NM(161), SITE(157107), nullptr, uint32_t(0)); });
(void)({ const Value t243947 = x_97294; invoke(t243947, NM(163), SITE(157108), nullptr, uint32_t(0)); });
(void)({ const Value t243948 = TX(14164); set(x_97294, NM(158), t243948, SITE(157109)); t243948; });
(void)({ const double t243949 = 0.8; set(x_97294, NM(162), Value(t243949), SITE(157110)); t243949; });
(void)({ const Value t243950 = x_97294; ({ const Value t243951[] = {add(X02_97296, Value(1.5)), add(Y02_97297, Value(1.5)), Value((num(w_97298) - 3.0)), Value((num(h4_97299) - 3.0))}; invoke(t243950, NM(361), SITE(157111), t243951, uint32_t(4)); }); });
if (!truthy(get(self, NM(2098), SITE(157112)))) {
return undefined;
}
Value a2_97300 = ({ const Value t243952 = G.U_21; ({ const Value t243953[] = {TX(2669), element(get(self, NM(13), SITE(157113)), 0.0)}; invoke(t243952, NM(302), SITE(157114), t243953, uint32_t(2)); }); }); Value b_97301 = ({ const Value t243954 = G.U_21; ({ const Value t243955[] = {TX(2672), element(get(self, NM(13), SITE(157115)), 1.0)}; invoke(t243954, NM(302), SITE(157116), t243955, uint32_t(2)); }); }); double one8_97302 = Jmax(num(a2_97300), num(b_97301)); Value tops2_97303 = (((one8_97302 / Jmin(num(a2_97300), num(b_97301))) < 2.2) ? listed({Value(one8_97302), Value(one8_97302)}) : listed({a2_97300, b_97301})); double max12_97304 = ({ Value t243959 = ({ const Value t243956 = get(get(self, NM(2098), SITE(157117)), NM(0), SITE(157118)); ({ const Value t243957[] = {Value((-1.0))}; invoke(t243956, NM(53), SITE(157119), t243957, uint32_t(1)); }); }); Jmax(num(t243959), num(({ const Value t243958 = get(get(self, NM(930), SITE(157120)), NM(1845), SITE(157121)); truthy(t243958) ? t243958 : Value(0.0); }))); }); double axis_97305 = (less(h4_97299, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97306 = add(X02_97296, Value(6.0)); double y12_97307 = (num(add(Y02_97297, h4_97299)) - axis_97305); double H6_97308 = ((num(h4_97299) - (less(h4_97299, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97305); Value P14_97309 = Value(function(w17161, "P14", 3, {x02_97306, w_97298, Value(max12_97304), Value(y12_97307), Value(H6_97308), tops2_97303}, 2));
double step4_97311 = ((max12_97304 > 9000.0) ? 3000.0 : ((max12_97304 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243960 = TX(11); set(x_97294, NM(28), t243960, SITE(157122)); t243960; });
(void)({ const Value t243962 = ({ const Value t243961[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243961, uint32_t(2)); }); set(x_97294, NM(24), t243962, SITE(157123)); t243962; });
{ double r_97324 = step4_97311;
for (; (r_97324 < (max12_97304 * 0.97)); (void)(r_97324 = (r_97324 + step4_97311))) {
{
Value q2_97325 = element(({ const Value t243964[] = {Value(r_97324), Value(0.0), Value(0.0)}; call(P14_97309, undefined, t243964, uint32_t(3)); }), 0.0);
(void)({ const Value t243965 = TX(14165); set(x_97294, NM(25), t243965, SITE(157124)); t243965; });
(void)({ const Value t243966 = x_97294; ({ const Value t243967[] = {q2_97325, Value((y12_97307 - H6_97308)), Value(1.0), Value(H6_97308)}; invoke(t243966, NM(44), SITE(157125), t243967, uint32_t(4)); }); });
if ((axis_97305 > 5.0)) {
{
(void)({ const Value t243968 = get(G.C_30, NM(250), SITE(157126)); set(x_97294, NM(25), t243968, SITE(157127)); t243968; });
(void)({ const Value t243969 = x_97294; ({ const Value t243970[] = {add(Value((r_97324 / 1000.0)), TX(2383)), q2_97325, Value((y12_97307 + 9.0))}; invoke(t243969, NM(29), SITE(157128), t243970, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243971 = TX(14166); set(x_97294, NM(25), t243971, SITE(157129)); t243971; });
(void)({ const Value t243972 = x_97294; ({ const Value t243973[] = {x02_97306, Value(y12_97307), Value((num(w_97298) - 12.0)), Value(1.0)}; invoke(t243972, NM(44), SITE(157130), t243973, uint32_t(4)); }); });
Value now4_97314 = f17164(get(self, NM(2194), SITE(157131))); Value was_97315 = (truthy(lengthOf(get(self, NM(1271), SITE(157133)), SITE(157134))) ? f17164(get(self, NM(1271), SITE(157132))) : Value(array()));
for (Walk t243974(listed({Value(1.0), Value(0.0)})); t243974.next();) { Value n3_97338 = t243974.now();
{
(void)f17163(({ const Value t243977 = ({ const Value t243975 = get(get(self, NM(2098), SITE(157135)), NM(0), SITE(157136)); ({ const Value t243976[] = {Value(function(w17167, "", 2, {self}, 2))}; invoke(t243975, NM(16), SITE(157137), t243976, uint32_t(1)); }); }); ({ const Value t243978[] = {Value(function(w17168, "", 1, {}, 2))}; invoke(t243977, NM(52), SITE(157138), t243978, uint32_t(1)); }); }), n3_97338, TX(14167), 1.0, x_97294, P14_97309);
if (truthy(lengthOf(was_97315, SITE(157139)))) {
(void)f17163(was_97315, n3_97338, (truthy(n3_97338) ? TX(14168) : TX(14169)), 1.0, x_97294, P14_97309);
}
(void)f17163(now4_97314, n3_97338, (truthy(n3_97338) ? get(G.C_30, NM(899), SITE(157140)) : get(G.C_30, NM(1509), SITE(157141))), 1.8, x_97294, P14_97309);
}
}
Value live3_97316 = ({ const Value t243979 = get(self, NM(524), SITE(157142)); truthy(t243979) ? t243979 : Value(less(lengthOf(now4_97314, SITE(157143)), Value(4.0), 0)); }); Value best2_97317 = ({ const Value t243983 = ({ const bool t243980 = !truthy(live3_97316); !t243980 ? Value(t243980) : get(self, NM(2007), SITE(157144)); }); truthy(t243983) ? t243983 : ({ const Value t243981 = listed({Value(0.0), Value(1.0)}); ({ const Value t243982[] = {Value(function(w17169, "", 1, {now4_97314}, 2))}; invoke(t243981, NM(16), SITE(157145), t243982, uint32_t(1)); }); }); }); Value say5_97318 = Value(function(w17171, "say5", 2, {live3_97316, t_97295, tops2_97303, best2_97317, x_97294, Y02_97297, self}, 2));
(void)({ const Value t243984[] = {Value(1.0), add(({ const Value t243985[] = {Value(0.0), add(X02_97296, Value(7.0))}; call(say5_97318, undefined, t243985, uint32_t(2)); }), Value(7.0))}; call(say5_97318, undefined, t243984, uint32_t(2)); });
(void)({ const Value t243986 = TX(9); set(x_97294, NM(28), t243986, SITE(157146)); t243986; });
(void)({ const Value t243987 = get(G.C_30, NM(250), SITE(157147)); set(x_97294, NM(25), t243987, SITE(157148)); t243987; });
(void)({ const Value t243989 = ({ const Value t243988[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243988, uint32_t(2)); }); set(x_97294, NM(24), t243989, SITE(157149)); t243989; });
(void)({ const Value t243990 = x_97294; ({ const Value t243991[] = {(!truthy(live3_97316) ? TX(14170) : (equal(get(get(self, NM(1989), SITE(157152)), NM(56), SITE(157153)), TX(8798)) ? TX(2) : (less(get(t_97295, NM(35), SITE(157151)), Value(0.0), 1) ? glue({TX(14171), get(t_97295, NM(35), SITE(157150))}) : TX(13993)))), Value((num(add(X02_97296, w_97298)) - 7.0)), add(Y02_97297, Value(15.0))}; invoke(t243990, NM(29), SITE(157154), t243991, uint32_t(3)); }); });
if (!truthy(live3_97316)) {
for (Walk t243992(listed({Value(1.0), Value(0.0)})); t243992.next();) { Value n3_97352 = t243992.now();
{
Value p_97353 = ({ Arr* t243993 = array(2); spread(t243993, element(best2_97317, n3_97352)); t243993->push(n3_97352); const Value t243993r = call(P14_97309, undefined, t243993->a, uint32_t(t243993->n)); keep(t243993); t243993r; });
(void)({ const Value t243994 = get(G.C_30, NM(37), SITE(157155)); set(x_97294, NM(25), t243994, SITE(157156)); t243994; });
(void)({ const Value t243995 = x_97294; invoke(t243995, NM(159), SITE(157157), nullptr, uint32_t(0)); });
(void)({ const Value t243996 = x_97294; ({ Arr* t243997 = array(4); spread(t243997, p_97353); t243997->push(Value(2.1)); t243997->push(Value(0.0)); t243997->push(Value(G.TAU65_4467)); const Value t243997r = invoke(t243996, NM(175), SITE(157158), t243997->a, uint32_t(t243997->n)); keep(t243997); t243997r; }); });
(void)({ const Value t243998 = x_97294; invoke(t243998, NM(161), SITE(157159), nullptr, uint32_t(0)); });
if ((H6_97308 > 26.0)) {
{
(void)({ const Value t244000 = ({ const Value t243999[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243999, uint32_t(2)); }); set(x_97294, NM(24), t244000, SITE(157160)); t244000; });
(void)({ const Value t244001 = TX(11); set(x_97294, NM(28), t244001, SITE(157161)); t244001; });
(void)({ const Value t244002 = x_97294; ({ const Value t244003[] = {Value(toStr(element(element(best2_97317, n3_97352), 0.0))), Value(({ Value t244004 = element(p_97353, 0.0); Jmin(num(t244004), (num(add(X02_97296, w_97298)) - 16.0)); })), ({ Value t244009 = element(p_97353, 1.0); add(t244009, Value(((({ Value t244006 = element(p_97353, 1.0); less(t244006, element(({ Arr* t244005 = array(2); spread(t244005, element(best2_97317, (1.0 - num(n3_97352)))); t244005->push(Value((1.0 - num(n3_97352)))); const Value t244005r = call(P14_97309, undefined, t244005->a, uint32_t(t244005->n)); keep(t244005); t244005r; }), 1.0), 1); }) || (!truthy(n3_97352) && ({ Value t244008 = element(p_97353, 1.0); equal(t244008, element(({ Arr* t244007 = array(2); spread(t244007, element(best2_97317, 1.0)); t244007->push(Value(1.0)); const Value t244007r = call(P14_97309, undefined, t244007->a, uint32_t(t244007->n)); keep(t244007); t244007r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t244002, NM(29), SITE(157162), t244003, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97295, NM(0), SITE(157163)), Value(200.0), 1) && less(get(t_97295, NM(1842), SITE(157164)), Value(0.0), 1))) {
{
(void)({ const Value t244010 = get(G.C_30, NM(37), SITE(157165)); set(x_97294, NM(25), t244010, SITE(157166)); t244010; });
for (Walk t244011(listed({Value(1.0), Value(0.0)})); t244011.next();) { Value n3_97354 = t244011.now();
{
(void)({ const Value t244012 = x_97294; invoke(t244012, NM(159), SITE(157167), nullptr, uint32_t(0)); });
(void)({ const Value t244013 = x_97294; ({ Arr* t244014 = array(4); spread(t244014, ({ const Value t244015[] = {get(t_97295, NM(0), SITE(157168)), (truthy(n3_97354) ? get(t_97295, NM(1), SITE(157169)) : get(t_97295, NM(1842), SITE(157170))), n3_97354}; call(P14_97309, undefined, t244015, uint32_t(3)); })); t244014->push(Value(2.0)); t244014->push(Value(0.0)); t244014->push(Value(G.TAU65_4467)); const Value t244014r = invoke(t244013, NM(175), SITE(157171), t244014->a, uint32_t(t244014->n)); keep(t244014); t244014r; }); });
(void)({ const Value t244016 = x_97294; invoke(t244016, NM(161), SITE(157172), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t244017 = TX(12); set(x_97294, NM(28), t244017, SITE(157173)); t244017; });
return undefined;
}
// PX 148010
Value f17233(Value X_97675, Value z_97676, Value b_97635, Value at14_97640, Value own8_97652, double f3_97649, double dz_97650) { 
return ({ Value t245216 = ({ Value t245214 = get(b_97635, NM(7), SITE(158207)); add(t245214, Value((num(get(b_97635, NM(4), SITE(158208))) * num(at14_97640)))); }); add(t245216, Value(({ double t245215 = ((num(X_97675) - num(own8_97652)) * f3_97649); (t245215 / num(add(z_97676, Value(dz_97650)))); }))); });
}
Value w17233(const Call& c) { (void)c; const Value b_97635 = c.fn->held_()[0]; const Value at14_97640 = c.fn->held_()[1]; const Value own8_97652 = c.fn->held_()[2]; const double f3_97649 = num(c.fn->held_()[3]); const double dz_97650 = num(c.fn->held_()[4]); return Value(f17233(c[0], c[1], b_97635, at14_97640, own8_97652, f3_97649, dz_97650)); }
// function 148299
Value w17276(const Call& c) { (void)c;     Value q2_97935 = c[0]; 
return lengthOf(get(q2_97935, NM(125), SITE(158643)), SITE(158644));
}
// tone3 148416
Value f17285(Value q2_98043, Value I2_98040, Value L3_98037) { Globals& G = *now_; 
Value v_98044 = ({ const Value t245914 = I2_98040; ({ const Value t245915[] = {q2_98043}; invoke(t245914, NM(176), SITE(158751), t245915, uint32_t(1)); }); });
if (!truthy(v_98044)) {
(void)({ const Value t245916 = I2_98040; ({ const Value t245917[] = {q2_98043, (v_98044 = ({ const Value t245918[] = {({ const Value t245919[] = {({ const Value t245920 = L3_98037; ({ const Value t245921[] = {({ const Value t245922[] = {q2_98043}; call(G.hex3_1627, undefined, t245922, uint32_t(1)); })}; invoke(t245920, NM(267), SITE(158752), t245921, uint32_t(1)); }); }), get(L3_98037, NM(78), SITE(158753)), Value((0.3 * num(get(L3_98037, NM(203), SITE(158754)))))}; call(G.mixc2_1629, undefined, t245919, uint32_t(3)); })}; call(G.css2_1628, undefined, t245918, uint32_t(1)); }))}; invoke(t245916, NM(179), SITE(158755), t245917, uint32_t(2)); }); });
}
return v_98044;
}
Value w17285(const Call& c) { (void)c; const Value I2_98040 = c.fn->held_()[0]; const Value L3_98037 = c.fn->held_()[1]; return Value(f17285(c[0], I2_98040, L3_98037)); }
// function 149561
Value w17394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98521 = c[0]; 
(void)({ const Value t247348 = null; set(self, NM(2696), t247348, SITE(160259)); t247348; });
if (!truthy(({ const Value t247349 = m3_98521; invoke(t247349, NM(3521), SITE(160260), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247350 = G.CANNOT_213; set(self, NM(3520), t247350, SITE(160261)); t247350; });
} else {
if (truthy(get(self, NM(1701), SITE(160262)))) {
(void)({ const Value t247352 = ({ const Value t247351[] = {self}; construct(get(m3_98521, NM(3523), SITE(160263)), t247351, uint32_t(1)); }); set(self, NM(1475), t247352, SITE(160264)); t247352; });
}
}
return undefined;
}
// partsOf2 151051
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value k_99114 = c[0]; 
return ({ const Value t249370 = get(element(G.KITS_92, k_99114), NM(626), SITE(162440)); ({ const Value t249371[] = {Value(function(w17550, "", 2, {}, 2)), Value(0.0)}; invoke(t249370, NM(498), SITE(162441), t249371, uint32_t(2)); }); });
}
// log 152065
Value w17721(const Call& c) { (void)c;     Value x_99270 = c[0]; Value k_99271 = c[1]; 
return element(made(SHAPE(2448), {TX(14999), TX(15000), TX(15001), TX(15002)}), k_99271);
}
// log 152193
Value w17746(const Call& c) { (void)c;      
return TX(15115);
}
// ask 152238
Value w17759(const Call& c) { (void)c;     Value x_99313 = c[0]; 
return (truthy(get(get(x_99313, NM(181), SITE(162669)), NM(1742), SITE(162670))) ? listed({TX(15167), listed({listed({TX(15168), TX(15169), TX(15170)}), listed({TX(2868), TX(15171), TX(14605)})})}) : null);
}
// whose 152820
Value w17870(const Call& c) { Globals& G = *now_; (void)c;     Value i_99460 = c[0]; Value f3_99461 = c[1]; 
return (truthy(({ const Value t249655 = listed({TX(2751), TX(2752)}); ({ const Value t249656[] = {get(element(G.FAULTS_4637, f3_99461), NM(1786), SITE(162854))}; invoke(t249655, NM(277), SITE(162855), t249656, uint32_t(1)); }); })) ? ({ const Value t249653[] = {i_99460}; call(G.engineOf_90, undefined, t249653, uint32_t(1)); }) : ({ const Value t249654[] = {i_99460}; call(G.bodyOf_89, undefined, t249654, uint32_t(1)); }));
}
// grown2 152821
Value w17871(const Call& c) { (void)c;     Value x_99462 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t249657 = get(x_99462, NM(236), SITE(162856)); !t249657.none() ? t249657 : Value(1.0); })))));
}
// ok 153616
Value w18074(const Call& c) { (void)c;     Value s2_99758 = c[0]; 
return ({ const bool t250209 = (!truthy(get(get(s2_99758, NM(1926), SITE(163267)), NM(2077), SITE(163268))) && !truthy(get(get(s2_99758, NM(1926), SITE(163269)), NM(977), SITE(163270)))); !t250209 ? Value(t250209) : lengthOf(get(s2_99758, NM(1391), SITE(163271)), SITE(163272)); });
}
// function 155759
Value w18314(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100311 = c.fn->held_()[0];  Value c3_100323 = c[0]; 
return ({ const Value t252334[] = {s2_100311, c3_100323}; call(G.ready6_4716, undefined, t252334, uint32_t(2)); });
}
// function 155804
Value w18361(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value x_100403 = c[0]; Value y_100404 = c[1]; 
return Value(({ const double t252766 = ({ Value t252764 = ({ const Value t252759 = ({ const Value t252758 = get(s2_100366, NM(3115), SITE(165518)); truthy(t252758) ? t252758 : Value(array()); }); ({ const Value t252760[] = {get(y_100404, NM(115), SITE(165519))}; invoke(t252759, NM(277), SITE(165520), t252760, uint32_t(1)); }); }); (num(t252764) - num(({ const Value t252762 = ({ const Value t252761 = get(s2_100366, NM(3115), SITE(165521)); truthy(t252761) ? t252761 : Value(array()); }); ({ const Value t252763[] = {get(x_100403, NM(115), SITE(165522))}; invoke(t252762, NM(277), SITE(165523), t252763, uint32_t(1)); }); }))); }); truthy(t252766) ? t252766 : ({ Value t252765 = get(x_100403, NM(477), SITE(165524)); (num(t252765) - num(get(y_100404, NM(477), SITE(165525)))); }); }));
}
// function 155857
Value w18398(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value f3_100468 = c[0]; 
return get(({ const Value t252998[] = {f3_100468, get(c2_100458, NM(110), SITE(165793))}; call(G.faultOf_4647, undefined, t252998, uint32_t(2)); }), NM(128), SITE(165794));
}
// dying 156795
Value w18507(const Call& c) { (void)c;     Value t_100706 = c[0]; 
double q2_100707 = Jmod(num(t_100706), 11.0);
return Value(((q2_100707 < 1.6) ? (((std::sin((q2_100707 * 41.0)) * std::sin((q2_100707 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100707 < 7.5) ? 1.0 : ((q2_100707 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100707 * 60.0))))) : 1.0))));
}
// function 156885
Value w18541(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100769 = num(c.fn->held_()[0]); const Value c2_100767 = c.fn->held_()[1];  Value p2_100773 = c[0]; 
(void)({ const Value t253852 = p2_100773; ({ const Value t253853[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100769))})}), TX(3713), Value(0.014)}; invoke(t253852, NM(183), SITE(166837), t253853, uint32_t(3)); }); });
(void)({ const Value t253854 = p2_100773; ({ const Value t253855[] = {Value(0.0), Value(((-L3_100769) - 0.12)), G.lamp3_1556}; invoke(t253854, NM(431), SITE(166838), t253855, uint32_t(3)); }); });
if (!equal(get(get(c2_100767, NM(77), SITE(166839)), NM(1548), SITE(166840)), Value(false))) {
(void)({ const Value t253856 = p2_100773; ({ const Value t253857[] = {Value(0.0), Value(((-L3_100769) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253856, NM(314), SITE(166841), t253857, uint32_t(5)); }); });
}
return undefined;
}
// function 157445
Value w18612(const Call& c) { (void)c;   const Value t_100993 = c.fn->held_()[0];  Value q2_100996 = c[0]; 
return Value((less(t_100993, q2_100996, 0) ? ((num(q2_100996) - num(t_100993)) / 0.09) : ((num(t_100993) - num(q2_100996)) / 0.2)));
}
// rings2 158567
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101365 = c[0]; Value t_101366 = c[1]; 
if (truthy(({ const Value t255279 = m3_101365; !truthy(t255279) ? t255279 : Value(less(t_101366, Value(3.4), 0)); }))) {
(void)({ const Value t255282 = ({ Obj* t255280 = object(2); copyInto(t255280, get(m3_101365, NM(633), SITE(167989))); t255280->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255281[] = {t_101366, G.RING_5007, Value(0.1)}; call(G.blow2_4927, undefined, t255281, uint32_t(3)); }))})); Value{t255280}; }); set(m3_101365, NM(633), t255282, SITE(167990)); t255282; });
}
return m3_101365;
}
// function 159162
Value w18884(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101509 = c.fn->held_()[0]; Box* n3_101508 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101511 = c[0]; 
(void)({ const Value t255739 = get(p_101511, NM(7), SITE(168336)); invoke(t255739, NM(31), SITE(168337), nullptr, uint32_t(0)); });
(void)({ const Value t255740 = get(p_101511, NM(7), SITE(168338)); invoke(t255740, NM(159), SITE(168339), nullptr, uint32_t(0)); });
(void)({ const Value t255741 = get(p_101511, NM(7), SITE(168340)); ({ const Value t255742[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101509)))), Value(0.6), Value(1.0)}; invoke(t255741, NM(214), SITE(168341), t255742, uint32_t(4)); }); });
(void)({ const Value t255743 = get(p_101511, NM(7), SITE(168342)); invoke(t255743, NM(290), SITE(168343), nullptr, uint32_t(0)); });
(void)({ const Value t255744 = p_101511; ({ const Value t255745[] = {TX(16406), ({ Value t255746 = listed({TX(16407), TX(3852), TX(4141)}); element(t255746, n3_101508->v); }), G.INK11_5017, Value(0.01)}; invoke(t255744, NM(217), SITE(168344), t255745, uint32_t(4)); }); });
(void)({ const Value t255747 = p_101511; ({ const Value t255748[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255749 = listed({TX(16408), TX(4143), TX(3834)}); element(t255749, n3_101508->v); }), G.INK11_5017, Value(0.01)}; invoke(t255747, NM(112), SITE(168345), t255748, uint32_t(6)); }); });
(void)({ const Value t255750 = p_101511; ({ const Value t255751[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255752 = listed({TX(16409), TX(16410), TX(4471)}); element(t255752, n3_101508->v); }), Value(0.05)}; invoke(t255750, NM(175), SITE(168346), t255751, uint32_t(7)); }); });
(void)({ const Value t255753 = get(p_101511, NM(7), SITE(168347)); invoke(t255753, NM(38), SITE(168348), nullptr, uint32_t(0)); });
return undefined;
}
// lift5 159272
Value w18901(const Call& c) { (void)c;      
return undefined;
}
// function 160169
Value w19014(const Call& c) { (void)c;     Value p2_101853 = c[0]; 
(void)({ const Value t256737 = p2_101853; ({ const Value t256738[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256737, NM(315), SITE(169077), t256738, uint32_t(3)); }); });
(void)({ const Value t256739 = p2_101853; ({ const Value t256740[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16540), Value(1.0), Value(0.01)}; invoke(t256739, NM(126), SITE(169078), t256740, uint32_t(7)); }); });
{ double n3_101854 = 0.0;
for (; (n3_101854 < 3.0); (n3_101854 = (n3_101854 + 1.0))) {
(void)({ const Value t256742 = p2_101853; ({ const Value t256743[] = {Value(0.04), Value((0.06 + (n3_101854 * 0.13))), Value(0.32), Value(0.08), TX(16541), Value(0.0)}; invoke(t256742, NM(126), SITE(169079), t256743, uint32_t(6)); }); });
} }
return undefined;
}
// function 162322
Value w19224(const Call& c) { (void)c;   const Value P14_102401 = c.fn->held_()[0]; const Value c2_102400 = c.fn->held_()[1];  Value p_102408 = c[0]; 
return ({ const Value t258038 = p_102408; ({ const Value t258039[] = {Value((num(get(P14_102401, NM(128), SITE(169862))) - 0.02)), add(({ Value t258041 = get(get(c2_102400, NM(425), SITE(169863)), NM(428), SITE(169864)); add(t258041, ({ const Value t258040 = get(c2_102400, NM(635), SITE(169865)); truthy(t258040) ? t258040 : Value(0.0); })); }), Value(0.008)), Value(function(w19225, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t258038, NM(431), SITE(169866), t258039, uint32_t(4)); }); });
}
// quiet3 162972
Value w19370(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t259053[] = {G.soon_5196}; call(global(NM(1214), SITE(170718)), undefined, t259053, uint32_t(1)); });
(void)(G.until_5195 = Value(0.0));
(void)({ const Value t259054 = G.voice2_5194; invoke(t259054, NM(944), SITE(170719), nullptr, uint32_t(0)); });
return undefined;
}
// skip 163486
Value w19431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102966 = get(self, NM(336), SITE(171334));
if (!truthy(r_102966)) {
return Value(false);
}
(void)({ const Value t259682 = null; set(self, NM(2039), t259682, SITE(171335)); t259682; });
(void)({ Value t259684; t259684 = ({ const Value t259685 = get(self, NM(2192), SITE(171336)); const Value t259686 = get(t259685, NM(2103), SITE(171337)); if (t259686.none()) goto L259683; call(t259686, t259685, nullptr, uint32_t(0)); }); L259683: t259684; });
(void)({ const double t259687 = 1.0; set(r_102966, NM(3972), Value(t259687), SITE(171338)); t259687; });
(void)({ const Value t259688 = self; ({ const Value t259689[] = {Value(true)}; invoke(t259688, NM(503), SITE(171339), t259689, uint32_t(1)); }); });
(void)({ Value t259691; t259691 = ({ const Value t259692 = get(self, NM(2192), SITE(171340)); const Value t259693 = get(t259692, NM(2410), SITE(171341)); if (t259693.none()) goto L259690; ({ const Value t259694[] = {Value(array())}; call(t259693, t259692, t259694, uint32_t(1)); }); }); L259690: t259691; });
return Value(true);
}
// function 163639
Value w19459(const Call& c) { (void)c;   const Value V3_103015 = c.fn->held_()[0];  Value q2_103023 = c[0]; 
return Value(((less(({ Value t260011 = get(q2_103023, NM(7), SITE(171666)); add(t260011, get(q2_103023, NM(4), SITE(171667))); }), Value(0.0), 1) && ({ Value t260012 = get(q2_103023, NM(7), SITE(171668)); less(t260012, get(V3_103015, NM(4), SITE(171669)), 0); })) && less(({ Value t260013 = get(q2_103023, NM(8), SITE(171670)); add(t260013, get(q2_103023, NM(182), SITE(171671))); }), Value(0.0), 1)));
}
// function 163819
Value w19489(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103144 = c[0]; 
(void)({ const Value t260521 = p3_103144; ({ const Value t260522[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260521, NM(315), SITE(172152), t260522, uint32_t(3)); }); });
(void)({ const Value t260523[] = {p3_103144, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172153)))}; call(G.boxstand_1507, undefined, t260523, uint32_t(2)); });
return undefined;
}
// function 163824
Value w19491(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103147 = c[0]; 
(void)({ const Value t260527 = p3_103147; ({ const Value t260528[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t260527, NM(315), SITE(172156), t260528, uint32_t(3)); }); });
(void)({ const Value t260529[] = {p3_103147, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172157)))}; call(G.stand2_1509, undefined, t260529, uint32_t(2)); });
return undefined;
}
// function 163946
Value w19509(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103215 = num(c.fn->held_()[0]);  Value p3_103218 = c[0]; 
(void)({ const Value t260654 = p3_103218; ({ const Value t260655[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_103215))}), listed({Value(0.02), Value((std::fabs(w_103215) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_103215) - 0.04))})}), ({ const Value t260659 = ({ Value t260657; t260657 = ({ const Value t260658 = get(get(get(self, NM(930), SITE(172324)), NM(1146), SITE(172325)), NM(91), SITE(172326)); if (t260658.none()) goto L260656; get(t260658, NM(1962), SITE(172327)); }); L260656: t260657; }); truthy(t260659) ? t260659 : TX(4011); })}; invoke(t260654, NM(221), SITE(172328), t260655, uint32_t(2)); }); });
return undefined;
}
// function 164090
Value w19546(const Call& c) { (void)c;   const Value room8_103294 = c.fn->held_()[0];  Value b_103295 = c[0]; 
return ({ const Value t260910 = b_103295; ({ const Value t260911[] = {TX(4854), Value(equal(get(get(b_103295, NM(2362), SITE(172557)), NM(419), SITE(172558)), room8_103294))}; invoke(t260910, NM(2356), SITE(172559), t260911, uint32_t(2)); }); });
}
// pipe5 164223
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103368 = c[0]; 
return ({ const Value t261123 = ({ Value t261120; t261120 = ({ const Value t261122 = get(({ Value t261121 = G.ART_1315; element(t261121, get(G16_103368, NM(110), SITE(172766))); }), NM(1049), SITE(172767)); if (t261122.none()) goto L261119; element(t261122, 0.0); }); L261119: t261120; }); truthy(t261123) ? t261123 : made(SHAPE(79), {add(get(G16_103368, NM(534), SITE(172768)), Value(0.1)), Value(0.3)}); });
}
// back 164327
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value p_103414 = c[0]; Value P14_103415 = c[1]; 
double x_103416 = (num(get(P14_103415, NM(300), SITE(172835))) - 0.95);
(void)({ const Value t261205[] = {p_103414, Value(x_103416), Value(0.02), Value(0.5), Value(0.42), TX(16799)}; call(G.carton_5239, undefined, t261205, uint32_t(6)); });
(void)({ const Value t261206[] = {p_103414, Value((x_103416 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16800)}; call(G.carton_5239, undefined, t261206, uint32_t(6)); });
(void)({ const Value t261207[] = {p_103414, Value((x_103416 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16801)}; call(G.carton_5239, undefined, t261207, uint32_t(6)); });
(void)({ const Value t261208 = p_103414; ({ const Value t261209[] = {Value((x_103416 + 0.16)), Value(0.78), Value(function(w19591, "", 1, {}, 2))}; invoke(t261208, NM(431), SITE(172836), t261209, uint32_t(3)); }); });
return undefined;
}
// hold 164833
Value w19667(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value q2_103606 = restArgs(c, 0); 
return ({ Value t261583; t261583 = ({ const Value t261584 = snd_103603; if (t261584.none()) goto L261582; ({ Arr* t261585 = array(1); spread(t261585, q2_103606); const Value t261585r = invoke(t261584, NM(499), SITE(173136), t261585->a, uint32_t(t261585->n)); keep(t261585); t261585r; }); }); L261582: t261583; });
}
// lamps 165624
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104075 = c[0]; 
Value G16_104076 = ({ const Value t262796 = G.bank6_5334; ({ const Value t262797[] = {c2_104075}; invoke(t262796, NM(270), SITE(173839), t262797, uint32_t(1)); }); }); Value w_104077 = (({ Value t262800 = get(c2_104075, NM(122), SITE(173841)); less(t262800, Value(G.COME_5327), 1); }) ? ({ const Value t262798 = G.bank6_5334; ({ const Value t262799[] = {c2_104075}; invoke(t262798, NM(80), SITE(173840), t262799, uint32_t(1)); }); }) : null); Value l_104078 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5293, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5293, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_104076)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_104076)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_104076)))})});
if (truthy(({ Value t262802; t262802 = ({ const Value t262803 = w_104077; if (t262803.none()) goto L262801; get(t262803, NM(1125), SITE(173842)); }); L262801: t262802; }))) {
(void)({ const Value t262804 = l_104078; ({ const Value t262805[] = {listed({add(get(w_104077, NM(83), SITE(173843)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5294, Value(0.7)}), listed({add(get(w_104077, NM(83), SITE(173844)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5294, Value(0.35)}), listed({Value((num(get(w_104077, NM(83), SITE(173845))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262804, NM(2), SITE(173846), t262805, uint32_t(3)); }); });
}
return l_104078;
}
// function 165631
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104085 = c.fn->held_()[0];  Value v_104087 = c[0]; Value i_104088 = c[1]; 
return Value(double(i32(num(({ const Value t262834[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_104088), v_104087, o_104085}; call(G.mix34_5286, undefined, t262834, uint32_t(3)); }))) | i32(0.0)));
}
// function 165985
Value w19824(const Call& c) { (void)c;   const double col_104186 = num(c.fn->held_()[0]); const bool low9_104184 = truthy(c.fn->held_()[1]);  Value i_104191 = c[0]; 
return Value(({ double t263290 = (num(add(i_104191, Value(0.5))) * col_104186); (t263290 + (low9_104184 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104191)) * col_104186))); }));
}
// things 166455
Value w19863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t264020 = self; invoke(t264020, NM(193), SITE(174977), nullptr, uint32_t(0)); });
(void)({ const Value t264021 = self; invoke(t264021, NM(1727), SITE(174978), nullptr, uint32_t(0)); });
(void)({ const Value t264022 = self; invoke(t264022, NM(700), SITE(174979), nullptr, uint32_t(0)); });
return undefined;
}
// paper 166559
Value w19892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104585 = equal(get(self, NM(101), SITE(175058)), TX(3013)); Value t_104586 = (on13_104585 ? get(self, NM(122), SITE(175059)) : Value(0.0)); Value u_104587 = (!looseEqual(get(self, NM(1313), SITE(175061)), null) ? ({ const Value t264200[] = {get(self, NM(1313), SITE(175060)), Value(0.05), Value(0.95)}; call(G.st2_5344, undefined, t264200, uint32_t(3)); }) : Value(0.0)); Value k_104588 = get(get(self, NM(171), SITE(175062)), NM(135), SITE(175063)); double w_104589 = 0.15; double h4_104590 = 0.196;
(void)({ const Value t264201 = self; ({ const Value t264202[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t264201, NM(4010), SITE(175064), t264202, uint32_t(6)); }); });
Value sheet10_104591 = Value(function(w19893, "sheet10", 4, {Value(w_104589), Value(h4_104590), self}, 2));
(void)({ const Value t264203[] = {Value(0.05), TX(17150), Value(0.0)}; call(sheet10_104591, undefined, t264203, uint32_t(3)); });
(void)({ const Value t264204[] = {Value((-0.035)), TX(17151), Value(0.002), Value(function(w19896, "", 1, {Value(w_104589), Value(h4_104590), u_104587, self}, 2))}; call(sheet10_104591, undefined, t264204, uint32_t(4)); });
double c2_104592 = std::cos((-0.035)); double s2_104593 = std::sin((-0.035)); Value q2_104594 = ({ const Value t264205 = get(self, NM(239), SITE(175065)); truthy(t264205) ? t264205 : listed({Value(0.0), Value(0.0)}); }); Value px3_104595 = add(element(q2_104594, 0.0), Value(0.004)); double py2_104596 = ((num(element(q2_104594, 1.0)) - (h4_104590 / 2.0)) + 0.03); double over21_104597 = (!looseEqual(get(self, NM(1313), SITE(175066)), null) ? 0.003 : 0.014); Value tip2_104598 = listed({Value((((num(px3_104595) * c2_104592) - (py2_104596 * s2_104593)) - 0.012)), Value(((num(px3_104595) * s2_104593) + (py2_104596 * c2_104592))), Value(over21_104597)}); Value end_104599 = listed({add(element(tip2_104598, 0.0), Value(0.055)), add(element(tip2_104598, 1.0), Value(0.03)), Value((0.115 + over21_104597))}); Value up6_104600 = (on13_104585 ? ({ const Value t264206[] = {t_104586, Value(0.15), Value(0.55)}; call(G.st2_5344, undefined, t264206, uint32_t(3)); }) : Value(0.0)); Value A3_104601 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104602 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104604 = f19898(A3_104601, tip2_104598, up6_104600); Value b_104605 = f19898(B12_104602, end_104599, up6_104600); Value P14_104606 = Value(function(w19900, "P14", 1, {self}, 2)); Value x_104607 = get(self, NM(7), SITE(175067)); const Value t264208 = listOf(({ const Value t264207[] = {a2_104604}; call(P14_104606, undefined, t264207, uint32_t(1)); })); Value x02_104608 = element(t264208, 0.0); Value y02_104609 = element(t264208, 1.0); const Value t264210 = listOf(({ const Value t264209[] = {b_104605}; call(P14_104606, undefined, t264209, uint32_t(1)); })); Value x12_104610 = element(t264210, 0.0); Value y12_104611 = element(t264210, 1.0); const Value t264212 = listOf(({ const Value t264211[] = {listed({element(a2_104604, 0.0), element(a2_104604, 1.0), Value(0.0)})}; call(P14_104606, undefined, t264211, uint32_t(1)); })); Value g0_104612 = element(t264212, 0.0); Value h0_104613 = element(t264212, 1.0); const Value t264216 = listOf(({ const Value t264213[] = {listed({({ Value t264214 = add(element(b_104605, 0.0), Value(0.012)); add(t264214, Value((0.02 * num(up6_104600)))); }), Value(({ Value t264215 = element(b_104605, 1.0); (num(t264215) - (0.02 * num(up6_104600))); })), Value(0.0)})}; call(P14_104606, undefined, t264213, uint32_t(1)); })); Value g1_104614 = element(t264216, 0.0); Value h1_104615 = element(t264216, 1.0);
(void)({ const Value t264217 = TX(82); set(x_104607, NM(157), t264217, SITE(175068)); t264217; });
(void)({ const Value t264218 = TX(17152); set(x_104607, NM(158), t264218, SITE(175069)); t264218; });
(void)({ const double t264219 = (0.009 * num(k_104588)); set(x_104607, NM(162), Value(t264219), SITE(175070)); t264219; });
(void)({ const Value t264220 = x_104607; invoke(t264220, NM(159), SITE(175071), nullptr, uint32_t(0)); });
(void)({ const Value t264221 = x_104607; ({ const Value t264222[] = {add(g0_104612, Value(1.0)), add(h0_104613, Value(1.0))}; invoke(t264221, NM(166), SITE(175072), t264222, uint32_t(2)); }); });
(void)({ const Value t264223 = x_104607; ({ const Value t264224[] = {add(g1_104614, Value(1.0)), add(h1_104615, Value(1.0))}; invoke(t264223, NM(165), SITE(175073), t264224, uint32_t(2)); }); });
(void)({ const Value t264225 = x_104607; invoke(t264225, NM(163), SITE(175074), nullptr, uint32_t(0)); });

(void)({ const Value t264226 = TX(666); set(x_104607, NM(157), t264226, SITE(175075)); t264226; });
(void)f19902(0.0, 0.12, 0.0065, G.INK17_5340, x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.02, 0.12, 0.004, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)({ const Value t264227 = TX(82); set(x_104607, NM(157), t264227, SITE(175076)); t264227; });
(void)f19902(0.13, 0.97, 0.0135, G.INK17_5340, x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.13, 0.97, 0.0105, TX(17153), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.16, 0.94, 0.003, TX(17154), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)({ const Value t264228 = TX(666); set(x_104607, NM(157), t264228, SITE(175077)); t264228; });
(void)f19902(0.5, 0.54, 0.0125, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
(void)f19902(0.58, 0.92, 0.003, TX(3852), x_104607, k_104588, x02_104608, x12_104610, y02_104609, y12_104611);
return undefined;
}
// function 166850
Value w19933(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104719 = c.fn->held_()[0]; const bool oil3_104720 = truthy(c.fn->held_()[1]); const Value cloth4_104717 = c.fn->held_()[2]; const Value cuff2_104718 = c.fn->held_()[3]; const Value a2_104716 = c.fn->held_()[4];  Value p2_104721 = c[0]; 
(void)({ const Value t264470 = p2_104721; ({ const Value t264471[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104719, Value(0.017)}; invoke(t264470, NM(255), SITE(175282), t264471, uint32_t(3)); }); });
(void)({ const Value t264472 = p2_104721; ({ const Value t264473[] = {TX(17173), skin3_104719, G.INK18_5366, Value(0.0018)}; invoke(t264472, NM(217), SITE(175283), t264473, uint32_t(4)); }); });
(void)({ const Value t264474 = p2_104721; ({ const Value t264475[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104719, Value(0.0185)}; invoke(t264474, NM(255), SITE(175284), t264475, uint32_t(3)); }); });
(void)({ const Value t264476 = p2_104721; ({ const Value t264477[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104719, Value(0.017)}; invoke(t264476, NM(183), SITE(175285), t264477, uint32_t(3)); }); });
(void)({ const Value t264478 = p2_104721; ({ const Value t264479[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17174), Value(0.0014)}; invoke(t264478, NM(183), SITE(175286), t264479, uint32_t(3)); }); });
(void)({ const Value t264480 = p2_104721; ({ const Value t264481[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104719, Value(0.0185)}; invoke(t264480, NM(255), SITE(175287), t264481, uint32_t(3)); }); });
(void)({ const Value t264482 = p2_104721; ({ const Value t264483[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104719, Value(0.017)}; invoke(t264482, NM(183), SITE(175288), t264483, uint32_t(3)); }); });
(void)({ const Value t264484 = p2_104721; ({ const Value t264485[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16835), Value(0.0)}; invoke(t264484, NM(216), SITE(175289), t264485, uint32_t(6)); }); });
if (oil3_104720) {
{
(void)({ const Value t264486 = p2_104721; ({ const Value t264487[] = {Value(0.09), Value(0.006), Value(0.006), TX(17175), Value(0.0)}; invoke(t264486, NM(112), SITE(175290), t264487, uint32_t(5)); }); });
(void)({ const Value t264488 = p2_104721; ({ const Value t264489[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17175), Value(0.0)}; invoke(t264488, NM(112), SITE(175291), t264489, uint32_t(5)); }); });
}
}
(void)({ const Value t264490 = p2_104721; ({ const Value t264491[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264492 = p2_104721; ({ const Value t264493[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3768)}), listed({Value(1.0), TX(1443)})}; invoke(t264492, NM(236), SITE(175292), t264493, uint32_t(6)); }); }), Value(0.0)}; invoke(t264490, NM(221), SITE(175293), t264491, uint32_t(3)); }); });
(void)({ const Value t264494 = p2_104721; ({ const Value t264495[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104717, G.INK18_5366, Value(0.002)}; invoke(t264494, NM(221), SITE(175294), t264495, uint32_t(4)); }); });
(void)({ const Value t264496 = p2_104721; ({ const Value t264497[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17176), Value(0.0)}; invoke(t264496, NM(221), SITE(175295), t264497, uint32_t(3)); }); });
for (Walk t264498(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264498.next();) { const Value t264499 = listOf(t264498.now()); Value u_104722 = element(t264499, 0.0); Value h4_104723 = element(t264499, 1.0);
(void)({ const Value t264500 = p2_104721; ({ const Value t264501[] = {listed({listed({u_104722, h4_104723}), listed({add(u_104722, Value(0.022)), Value((num(h4_104723) - 0.032))})}), TX(17177), Value(0.002)}; invoke(t264500, NM(183), SITE(175296), t264501, uint32_t(3)); }); });
}
(void)({ const Value t264502 = p2_104721; ({ const Value t264503[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104718, G.INK18_5366, Value(0.005), Value(0.0018)}; invoke(t264502, NM(126), SITE(175297), t264503, uint32_t(8)); }); });
if (equal(get(a2_104716, NM(909), SITE(175298)), TX(3023))) {
(void)({ const Value t264504 = p2_104721; ({ const Value t264505[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17178), G.INK18_5366, Value(0.001)}; invoke(t264504, NM(112), SITE(175299), t264505, uint32_t(6)); }); });
}
if ((equal(get(a2_104716, NM(909), SITE(175300)), TX(3568)) || equal(cuff2_104718, TX(3704)))) {
(void)({ const Value t264506 = p2_104721; ({ const Value t264507[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17179), Value(0.0)}; invoke(t264506, NM(112), SITE(175301), t264507, uint32_t(5)); }); });
}
return undefined;
}
// function 167431
Value w20011(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_105048 = c.fn->held_()[0]; const Value lit6_105049 = c.fn->held_()[1];  Value p2_105050 = c[0]; 
if (!truthy(b_105048)) {
(void)({ const Value t265366 = p2_105050; ({ const Value t265367[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265366, NM(315), SITE(175888), t265367, uint32_t(4)); }); });
}
(void)({ const Value t265368[] = {p2_105050, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175889)), NM(3157), SITE(175890))))})}; call(G.trophy_5262, undefined, t265368, uint32_t(3)); });
if (less(lit6_105049, Value(0.02), 1)) {
(void)({ const Value t265369 = p2_105050; ({ const Value t265370[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_105049)))}; invoke(t265369, NM(314), SITE(175891), t265370, uint32_t(5)); }); });
}
return undefined;
}
// function 167533
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_105149 = c.fn->held_()[0];  Value p2_105151 = c[0]; 
(void)({ const Value t265490 = p2_105151; ({ const Value t265491[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17267), G.INK20_5413, Value(0.03)}; invoke(t265490, NM(126), SITE(175934), t265491, uint32_t(7)); }); });
(void)({ const Value t265492 = p2_105151; ({ const Value t265493[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t265494 = p2_105151; ({ const Value t265495[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5451)}), listed({Value(0.3), TX(14334)}), listed({Value(1.0), TX(17268)})}; invoke(t265494, NM(236), SITE(175935), t265495, uint32_t(7)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265492, NM(126), SITE(175936), t265493, uint32_t(7)); }); });
(void)({ const Value t265496 = p2_105151; ({ const Value t265497[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(16859)}; invoke(t265496, NM(126), SITE(175937), t265497, uint32_t(5)); }); });
(void)({ const Value t265498 = p2_105151; ({ const Value t265499[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17269), G.INK20_5413, Value(0.02)}; invoke(t265498, NM(126), SITE(175938), t265499, uint32_t(7)); }); });
for (Walk t265500(listed({listed({Value(1.3), TX(17270)}), listed({Value(1.12), TX(17271)})})); t265500.next();) { const Value t265501 = listOf(t265500.now()); Value y2_105152 = element(t265501, 0.0); Value s2_105153 = element(t265501, 1.0);
{
(void)({ const Value t265502 = p2_105151; ({ const Value t265503[] = {Value((-0.22)), y2_105152, Value(0.44), Value(0.13), TX(17272), Value(0.0)}; invoke(t265502, NM(126), SITE(175939), t265503, uint32_t(6)); }); });
(void)({ const Value t265504 = p2_105151; ({ const Value t265505[] = {s2_105153, Value(0.18), add(y2_105152, Value(0.025)), Value(0.1), TX(17273), TX(9), Value(600.0)}; invoke(t265504, NM(122), SITE(175940), t265505, uint32_t(7)); }); });
}
}
for (Walk t265506(listed({listed({Value((-0.16)), TX(17274)}), listed({Value(0.02), TX(4480)}), listed({Value(0.2), TX(16859)})})); t265506.next();) { const Value t265507 = listOf(t265506.now()); Value b_105154 = element(t265507, 0.0); Value c2_105155 = element(t265507, 1.0);
{
(void)({ const Value t265508 = p2_105151; ({ const Value t265509[] = {Value((num(b_105154) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_105155, G.INK20_5413, Value(0.02)}; invoke(t265508, NM(126), SITE(175941), t265509, uint32_t(7)); }); });
(void)({ const Value t265510 = p2_105151; ({ const Value t265511[] = {listed({listed({b_105154, Value(0.68)}), listed({add(b_105154, Value(0.03)), Value(0.44)}), listed({add(b_105154, Value(0.12)), Value(0.4)})}), TX(5182), Value(0.022)}; invoke(t265510, NM(255), SITE(175942), t265511, uint32_t(3)); }); });
}
}
(void)({ const Value t265512 = p2_105151; ({ const Value t265513[] = {Value(0.0), Value(1.84), Value(0.16), TX(17275), G.INK20_5413}; invoke(t265512, NM(112), SITE(175943), t265513, uint32_t(5)); }); });
(void)({ const Value t265514 = p2_105151; ({ const Value t265515[] = {Value(toStr(n3_105149)), Value(0.0), Value(1.76), Value(0.2), TX(16859)}; invoke(t265514, NM(122), SITE(175944), t265515, uint32_t(5)); }); });
return undefined;
}
// function 167934
Value w20083(const Call& c) { (void)c;   const Value q2_105320 = c.fn->held_()[0];  Value p3_105331 = c[0]; 
return ({ Value t266039 = get(get(q2_105320, NM(846), SITE(176155)), NM(110), SITE(176156)); f1767(p3_105331, t266039, made(SHAPE(851), {Value(1.0)})); });
}
// back 167948
Value w20086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105333 = c.fn->held_()[0];  Value p_105334 = c[0]; Value w_105335 = c[1]; Value h4_105336 = c[2]; 
return ({ const Value t266041[] = {p_105334, w_105335, h4_105336, made(SHAPE(2741), {listed({listed({Value((equal(get(q2_105333, NM(1095), SITE(176157)), TX(2588)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5439, undefined, t266041, uint32_t(4)); });
}
// lend 168179
Value w20123(const Call& c) { (void)c;     Value q2_105444 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4377), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3937), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4416), Value((-8.0)), Value(0.3)})}), Value(function(w20124, "live", 2, {q2_105444}, 2))});
}
// function 168379
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105530 = c[0]; 
return ({ const Value t266562[] = {p2_105530, made(SHAPE(1043), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5427, undefined, t266562, uint32_t(6)); });
}
// function 168543
Value w20186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105602 = c[0]; 
(void)({ const Value t266800 = p2_105602; ({ const Value t266801[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17064), G.INK20_5413}; invoke(t266800, NM(126), SITE(176443), t266801, uint32_t(6)); }); });
(void)({ const Value t266802 = p2_105602; ({ const Value t266803[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4068), Value(0.0)}; invoke(t266802, NM(126), SITE(176444), t266803, uint32_t(6)); }); });
(void)({ const Value t266804[] = {p2_105602, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5447, undefined, t266804, uint32_t(5)); });
{ double i_105603 = 0.0;
for (; (i_105603 < 12.0); (i_105603 = (i_105603 + 1.0))) {
(void)({ const Value t266806 = p2_105602; ({ const Value t266807[] = {Value((0.05 + (Jmod(i_105603, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105603 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17472), Value(0.0)}; invoke(t266806, NM(126), SITE(176445), t266807, uint32_t(6)); }); });
} }
return undefined;
}
// function 169621
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106098 = c[0]; 
(void)({ const Value t267998 = p2_106098; ({ const Value t267999[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17662), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267998, NM(126), SITE(177081), t267999, uint32_t(8)); }); });
{ double i_106099 = 0.0;
for (; (i_106099 < 11.0); (i_106099 = (i_106099 + 1.0))) {
(void)({ const Value t268001 = p2_106098; ({ const Value t268002[] = {Value((0.2 + (Jmod(i_106099, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106099 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t268003 = listed({TX(16859), TX(17572), TX(17600), TX(17276)}); element(t268003, Jmod(i_106099, 4.0)); }), TX(17593), Value(0.0), Value(0.002)}; invoke(t268001, NM(126), SITE(177082), t268002, uint32_t(8)); }); });
} }
(void)({ const Value t268004 = p2_106098; ({ const Value t268005[] = {TX(17663), Value(0.1), Value(0.05), Value(0.024), TX(3823)}; invoke(t268004, NM(122), SITE(177083), t268005, uint32_t(5)); }); });
(void)({ const Value t268006[] = {p2_106098, Value(0.17), Value(0.14), TX(17571)}; call(G.magnet_5513, undefined, t268006, uint32_t(4)); });
return undefined;
}
// back 169820
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p_106174 = c[0]; Value w_106175 = c[1]; Value h4_106176 = c[2]; 
(void)({ const Value t268286[] = {p_106174, w_106175, h4_106176, made(SHAPE(2792), {listed({TX(17719), TX(17720)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5505, undefined, t268286, uint32_t(4)); });
(void)({ const Value t268287[] = {p_106174, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t268287, uint32_t(5)); });
(void)({ const Value t268288[] = {p_106174, w_106175, Value(0.02), TX(17721), TX(17722), Value(90.0)}; call(G.grass2_5476, undefined, t268288, uint32_t(6)); });
return undefined;
}
// at14 170324
Value f20457(Value i_106382, Value back5_106378) { Globals& G = *now_; 
return ({ const Value t268999[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106378, SITE(177494)), Value(1.0), 1) ? (num(i_106382) / (num(lengthOf(back5_106378, SITE(177493))) - 1.0)) : 0.5))}; call(G.mix39_5470, undefined, t268999, uint32_t(3)); });
}
// function 170557
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value p_106514 = c[0]; Value w_106515 = c[1]; Value h4_106516 = c[2]; 
(void)({ const Value t269237[] = {p_106514, w_106515, h4_106516, made(SHAPE(2832), {Value(0.5), Value(0.17), listed({TX(17873), TX(17874)}), listed({TX(17875), TX(17876)}), TX(17877), TX(17878), TX(17879)})}; call(G.FAR13_5519, undefined, t269237, uint32_t(4)); });
{ double i_106517 = 0.0;
for (; (i_106517 < 5.0); (i_106517 = (i_106517 + 1.0))) {
(void)({ const Value t269239 = p_106514; ({ const Value t269240[] = {Value((0.1 + (0.17 * i_106517))), Value(((num(h4_106516) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17880), Value(0.0)}; invoke(t269239, NM(126), SITE(177617), t269240, uint32_t(6)); }); });
} }
return undefined;
}
// function 170707
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106616 = c[0]; 
(void)({ const Value t269522 = p2_106616; ({ const Value t269523[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17593), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t269522, NM(126), SITE(177742), t269523, uint32_t(8)); }); });
(void)({ const Value t269524 = p2_106616; ({ const Value t269525[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269526 = p2_106616; ({ const Value t269527[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17934)}), listed({Value(0.45), TX(17935)}), listed({Value(0.46), TX(17936)}), listed({Value(1.0), TX(1724)})}; invoke(t269526, NM(236), SITE(177743), t269527, uint32_t(8)); }); }), G.INK21_5468, Value(0.0), Value(0.001)}; invoke(t269524, NM(126), SITE(177744), t269525, uint32_t(8)); }); });
(void)({ const Value t269528 = p2_106616; ({ const Value t269529[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17626), Value(0.0)}; invoke(t269528, NM(126), SITE(177745), t269529, uint32_t(6)); }); });
Value C5_106617 = listed({TX(17280), TX(17739), TX(17740), TX(17600), TX(17937), TX(4601)});
{ double r_106618 = 0.0;
for (; (r_106618 < 2.0); (r_106618 = (r_106618 + 1.0))) {
{ double i_106619 = 0.0;
for (; ({ double t269532 = i_106619; (t269532 < (8.0 - r_106618)); }); (i_106619 = (i_106619 + 1.0))) {
{
double a2_106620 = ({ double t269533 = ((-0.165) + (i_106619 * 0.046)); (t269533 + (r_106618 * 0.023)); }); double b_106621 = ((-0.01) - (r_106618 * 0.055)); bool big3_106622 = ((r_106618 == 0.0) && (i_106619 == 4.0)); double k_106623 = (big3_106622 ? 1.35 : 1.0);
(void)({ const Value t269534 = p2_106616; ({ const Value t269535[] = {glue({TX(1643), Value((a2_106620 - (0.017 * k_106623))), TX(197), Value((b_106621 - 0.05)), TX(1525), Value((a2_106620 - (0.018 * k_106623))), TX(197), Value((b_106621 + (0.008 * k_106623))), TX(197), Value(a2_106620), TX(197), Value((b_106621 + (0.01 * k_106623))), TX(1525), Value((a2_106620 + (0.018 * k_106623))), TX(197), Value((b_106621 + (0.008 * k_106623))), TX(197), Value((a2_106620 + (0.017 * k_106623))), TX(197), Value((b_106621 - 0.05)), TX(3696)}), element(C5_106617, Jmod(({ double t269536 = (i_106619 * 5.0); (t269536 + (r_106618 * 2.0)); }), 6.0)), G.INK21_5468, Value(0.0012)}; invoke(t269534, NM(217), SITE(177746), t269535, uint32_t(4)); }); });
(void)({ const Value t269537 = p2_106616; ({ const Value t269538[] = {Value(a2_106620), Value((b_106621 + (0.026 * k_106623))), Value((0.0145 * k_106623)), ({ Value t269540 = listed({TX(16408), TX(3834), TX(17457), TX(17938)}); element(t269540, Jmod(({ double t269539 = i_106619; (t269539 + r_106618); }), 4.0)); }), G.INK21_5468, Value(0.0011)}; invoke(t269537, NM(112), SITE(177747), t269538, uint32_t(6)); }); });
(void)({ const Value t269541 = get(p2_106616, NM(7), SITE(177748)); invoke(t269541, NM(159), SITE(177749), nullptr, uint32_t(0)); });
(void)({ const Value t269542 = get(p2_106616, NM(7), SITE(177750)); ({ const Value t269543[] = {Value(a2_106620), Value((b_106621 + (0.029 * k_106623))), Value((0.0152 * k_106623)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269542, NM(175), SITE(177751), t269543, uint32_t(5)); }); });
(void)({ Value t269547 = get(p2_106616, NM(7), SITE(177752)); ({ const Value t269546 = ({ Value t269545 = listed({TX(17939), TX(16410), TX(4319), TX(17940)}); element(t269545, Jmod(({ double t269544 = (i_106619 * 3.0); (t269544 + r_106618); }), 4.0)); }); set(t269547, NM(25), t269546, SITE(177753)); t269546; }); });
(void)({ const Value t269548 = get(p2_106616, NM(7), SITE(177754)); invoke(t269548, NM(161), SITE(177755), nullptr, uint32_t(0)); });
for (Walk t269549(listed({Value((-0.005)), Value(0.005)})); t269549.next();) { Value e_106624 = t269549.now();
(void)({ const Value t269550 = p2_106616; ({ const Value t269551[] = {Value((a2_106620 + (num(e_106624) * k_106623))), Value((b_106621 + (0.025 * k_106623))), Value(0.0012), TX(4642), Value(0.0)}; invoke(t269550, NM(112), SITE(177756), t269551, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269552 = p2_106616; ({ const Value t269553[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16408), G.INK21_5468, Value(0.0012)}; invoke(t269552, NM(112), SITE(177757), t269553, uint32_t(6)); }); });
(void)({ const Value t269554 = p2_106616; ({ const Value t269555[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17941), G.INK21_5468, Value(0.0012)}; invoke(t269554, NM(221), SITE(177758), t269555, uint32_t(4)); }); });
(void)({ const Value t269556 = p2_106616; ({ const Value t269557[] = {TX(17942), TX(4350), Value(0.0)}; invoke(t269556, NM(217), SITE(177759), t269557, uint32_t(3)); }); });
(void)({ const Value t269558 = p2_106616; ({ const Value t269559[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17943), Value(0.004)}; invoke(t269558, NM(183), SITE(177760), t269559, uint32_t(3)); }); });
(void)({ const Value t269560 = p2_106616; ({ const Value t269561[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269560, NM(112), SITE(177761), t269561, uint32_t(6)); }); });
for (Walk t269562(listed({Value(0.0), Value(1.0), Value(2.0)})); t269562.next();) { Value g_106625 = t269562.now();
(void)({ const Value t269563 = p2_106616; ({ const Value t269564[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269565[] = {g_106625}; call(G.cos10_5472, undefined, t269565, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269566[] = {g_106625}; call(G.sin11_5471, undefined, t269566, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269567[] = {g_106625}; call(G.cos10_5472, undefined, t269567, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269568[] = {g_106625}; call(G.sin11_5471, undefined, t269568, uint32_t(1)); })))))})}), TX(17943), Value(0.0012)}; invoke(t269563, NM(183), SITE(177762), t269564, uint32_t(3)); }); });
}
(void)({ const Value t269569[] = {p2_106616, TX(17944), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17943)}; call(G.hand5_5512, undefined, t269569, uint32_t(6)); });
return undefined;
}
// live 170823
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value p_106697 = c[0]; Value t_106698 = c[1]; Value q3_106699 = c[2]; 
double y_106700 = (num(get(q3_106699, NM(200), SITE(177825))) / 2.0); double j_106701 = ({ double t269715 = (0.003 * num(({ const Value t269714[] = {Value((num(t_106698) * 17.0))}; call(G.sin11_5471, undefined, t269714, uint32_t(1)); }))); (t269715 * (truthy(get(q3_106699, NM(523), SITE(177826))) ? 0.0 : 1.0)); });
(void)f5993(p_106697, TX(205), Value((0.42 + j_106701)), Value((y_106700 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5520, NM(1995), SITE(177827)));
(void)({ const Value t269716 = p_106697; ({ const Value t269717[] = {listed({listed({Value(0.42), Value((y_106700 - 0.07))}), listed({Value(0.52), Value((y_106700 - 0.1))}), listed({Value(0.53), Value((y_106700 - 0.02))}), listed({Value(0.43), Value((y_106700 + 0.02))})}), TX(17962), Value(0.0)}; invoke(t269716, NM(221), SITE(177828), t269717, uint32_t(3)); }); });
(void)f5993(p_106697, TX(4680), Value((0.5 + j_106701)), Value((y_106700 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269718 = object(1); copyInto(t269718, get(G.CUFF_5520, NM(1995), SITE(177829))); Value{t269718}; }));
return undefined;
}
// function 170876
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106733 = c[0]; 
return ({ const Value t269795[] = {p2_106733, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t269795, uint32_t(5)); });
}
// function 171422
Value w20675(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_107069 = c.fn->held_()[0]; const Value t_107071 = c.fn->held_()[1];  Value p2_107075 = c[0]; 
if (truthy(get(E2_107069, NM(3109), SITE(178370)))) {
(void)({ Arr* t270629 = array(3); t270629->push(p2_107075); spread(t270629, get(E2_107069, NM(3109), SITE(178371))); t270629->push(t_107071); const Value t270629r = call(G.pennant_5485, undefined, t270629->a, uint32_t(t270629->n)); keep(t270629); t270629r; });
}
(void)({ const Value t270630 = E2_107069; ({ const Value t270631[] = {p2_107075, t_107071, self}; invoke(t270630, NM(790), SITE(178372), t270631, uint32_t(3)); }); });
if (truthy(({ const Value t270632 = get(E2_107069, NM(2284), SITE(178373)); !truthy(t270632) ? t270632 : Value(!truthy(get(self, NM(1729), SITE(178374)))); }))) {
{
(void)({ const Value t270633[] = {p2_107075, t_107071, element(get(E2_107069, NM(2284), SITE(178375)), 0.0), element(get(E2_107069, NM(2284), SITE(178376)), 1.0), ({ const Value t270634 = element(get(E2_107069, NM(2284), SITE(178377)), 2.0); truthy(t270634) ? t270634 : Value(0.22); }), ({ const Value t270635 = element(get(E2_107069, NM(2284), SITE(178378)), 3.0); truthy(t270635) ? t270635 : Value(1.7); })}; call(G.moth_5465, undefined, t270633, uint32_t(6)); });
}
}
return undefined;
}
// purse 172136
Value w20773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107242 = get(self, NM(77), SITE(179454));
return glue({TX(18148), (less(get(s2_107242, NM(885), SITE(179455)), Value(0.0), 0) ? TX(18121) : TX(2)), TX(4798), ({ const Value t271591[] = {get(s2_107242, NM(885), SITE(179456))}; call(G.___5545, undefined, t271591, uint32_t(1)); }), TX(18149), get(s2_107242, NM(1958), SITE(179457)), TX(18150), ({ const Value t271594 = ({ const Value t271592 = global(NM(154), SITE(179458)); ({ const Value t271593[] = {made(SHAPE(11), {Value(G.EVENINGS_4599)}), Value(function(w20774, "", 2, {s2_107242}, 2))}; invoke(t271592, NM(100), SITE(179459), t271593, uint32_t(2)); }); }); ({ const Value t271595[] = {TX(2)}; invoke(t271594, NM(17), SITE(179460), t271595, uint32_t(1)); }); }), TX(18151)});
}
// by3 173348
bool f20999(double over21_107691, Value room8_107692, double m3_107688) { 
return (over21_107691 > Jmin(m3_107688, (num(room8_107692) / 2.0)));
}
// function 173921
Value w21099(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(181514)), TX(38))) {
(void)f6044();
}
return undefined;
}
// function 174233
Value w21153(const Call& c) { (void)c;   const Value k_107834 = c.fn->held_()[0];  Value r_107838 = c[0]; 
return Value(equal(element(r_107838, 0.0), k_107834));
}
// sound 174253
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274075[] = {TX(994), TX(18493), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181920))}; call(G.ask_5792, undefined, t274075, uint32_t(4)); }), ({ const Value t274076[] = {TX(4990), TX(18659), get(G.S36_5584, NM(2330), SITE(181921)), Value(1.4)}; call(G.slide3_5796, undefined, t274076, uint32_t(4)); }), ({ const Value t274079 = ({ const Value t274077 = listed({listed({TX(1351), TX(18660)}), listed({TX(2971), TX(18650)}), listed({TX(2787), TX(18661)}), listed({TX(3094), TX(18662)}), listed({TX(2630), TX(18663)}), listed({TX(797), TX(18664)}), listed({TX(2802), TX(18665)}), listed({TX(18666), TX(18667)}), listed({TX(4593), TX(18668)}), listed({TX(13994), TX(18669)}), listed({TX(175), TX(18670)}), listed({TX(315), TX(18671)}), listed({TX(744), TX(18672)}), listed({TX(3782), TX(18673)}), listed({TX(18674), TX(18675)}), listed({TX(1136), TX(18676)})}); ({ const Value t274078[] = {Value(function(w21164, "", 1, {}, 2))}; invoke(t274077, NM(16), SITE(181922), t274078, uint32_t(1)); }); }); ({ const Value t274080[] = {TX(2)}; invoke(t274079, NM(17), SITE(181923), t274080, uint32_t(1)); }); }), ({ const Value t274081[] = {TX(18677), TX(18678), listed({TX(18633), TX(18679)}), get(G.S36_5584, NM(2336), SITE(181924)), TX(18680)}; call(G.ask_5792, undefined, t274081, uint32_t(5)); }), call(G.talks_5794, undefined, nullptr, uint32_t(0))});
}
// function 174286
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value p_107883 = c[0]; Value i_107884 = c[1]; 
return ({ const Value t274236[] = {p_107883, i_107884, TX(12)}; call(G.padPart_5802, undefined, t274236, uint32_t(3)); });
}
// named 174811
Value w21268(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t274699 = ({ const Value t274697[] = {TX(4741)}; call(G.__5557, undefined, t274697, uint32_t(1)); }); ({ const Value t274698 = ({ const Value t274695[] = {({ Value t274696 = G.cars5_5562; element(t274696, get(G.S36_5584, NM(110), SITE(182457))); })}; call(G.called_4346, undefined, t274695, uint32_t(1)); }); set(t274699, NM(2317), t274698, SITE(182458)); t274698; }); });
return undefined;
}
// hum 174835
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value k_107985 = c[0]; Value dB_107986 = c[1]; 
return ({ const Value t274730 = G.station4_5568; ({ const Value t274731[] = {k_107985, dB_107986}; invoke(t274730, NM(4005), SITE(182503), t274731, uint32_t(2)); }); });
}
// function 175010
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(G.last5_5781, undefined);
}
// hint2 175059
Value w21362(const Call& c) { Globals& G = *now_; (void)c;     Value e_108025 = c[0]; Value a2_108026 = c[1]; 
Value n3_108027 = (truthy(a2_108026) ? ({ const Value t274959 = G.pad2_5854; ({ const Value t274960[] = {element(get(G.pad2_5854, NM(16), SITE(182662)), a2_108026)}; invoke(t274959, NM(64), SITE(182663), t274960, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_108025, NM(2362), SITE(182664)), NM(739), SITE(182665)), n3_108027)) {
(void)({ const Value t274961 = n3_108027; set(get(e_108025, NM(2362), SITE(182666)), NM(739), t274961, SITE(182667)); t274961; });
}
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w56, "townfolk.js:75 function"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w601, "figure.js:211 cane"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)w1017, "stationlocal.js:122 function"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1758, "weather.js:226 pace"},
{(const void*)w1934, "light.js:56 function"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)w2364, "alpsvillage.js:34 function"},
{(const void*)w2458, "nevadaland.js:41 function"},
{(const void*)w2465, "nevadaland.js:47 function"},
{(const void*)w2511, "nevadaland.js:131 function"},
{(const void*)f2674, "stalls.js:40 heap3"},
{(const void*)f2819, "asiaplaces.js:112 shops"},
{(const void*)f2842, "africaplaces.js:41 R3"},
{(const void*)w2921, "floridaview.js:306 function"},
{(const void*)w2936, "floridaview.js:332 function"},
{(const void*)f3053, "mooncity.js:39 columns"},
{(const void*)f3065, "mooncity.js:56 falls"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)w3112, "mooncity.js:111 function"},
{(const void*)f3582, "japansights.js:46 stationfront"}, {(const void*)w3582, "japansights.js:46 stationfront"},
{(const void*)f3669, "coarse.js:46 r"},
{(const void*)f3732, "borewall.js:5 build4"},
{(const void*)f3742, "borewall.js:11 wx"},
{(const void*)f3799, "bridges.js:48 away3"},
{(const void*)f3818, "fans.js:66 sheetOf"},
{(const void*)w3833, "sites.js:315 function"},
{(const void*)w3958, "form3.js:106 function"},
{(const void*)w3971, "form3.js:140 function"},
{(const void*)f4244, "lines.js:17 up6"},
{(const void*)f4343, "skin.js:26 l"},
{(const void*)f4359, "solid.js:7 sideOf"},
{(const void*)w4446, "solid.js:69 f3"},
{(const void*)w4586, "traffic.js:156 function"},
{(const void*)f4607, "traffic.js:519 stripes22"},
{(const void*)f4622, "eight.js:6 at14"},
{(const void*)f4757, "garage.js:4 studio"},
{(const void*)w4825, "builder.js:76 function"},
{(const void*)f4948, "story.js:577 known4"}, {(const void*)w4948, "story.js:577 known4"},
{(const void*)f5002, "career.js:322 age"},
{(const void*)w5029, "career.js:386 function"},
{(const void*)w5098, "career.js:717 function"},
{(const void*)f5148, "career.js:853 story"},
{(const void*)w5209, "career.js:936 function"},
{(const void*)w5212, "career.js:942 function"},
{(const void*)w5289, "shoprudy.js:48 function"},
{(const void*)f5373, "shopollie.js:64 at14"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)w5405, "shopollie.js:93 function"},
{(const void*)w5408, "shopollie.js:94 function"},
{(const void*)f5434, "shopollie.js:168 act3"}, {(const void*)w5434, "shopollie.js:168 act3"},
{(const void*)w5513, "shophome.js:63 function"},
{(const void*)w5538, "shophome.js:71 function"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)w5691, "shopshed.js:263 function"},
{(const void*)w5721, "shopshed.js:287 function"},
{(const void*)f5740, "shoppaint.js:29 garage"},
{(const void*)w5782, "shopacts.js:46 view"},
{(const void*)w5928, "shopbig.js:12 function"},
{(const void*)w6082, "main.js:519 function"},
{(const void*)w6204, "draw.js:186 draw"},
{(const void*)w6234, "draw.js:248 constructor"},
{(const void*)w6331, "dials2.js:187 back"},
{(const void*)w6352, "dials2.js:244 max"},
{(const void*)w6358, "dials2.js:263 function"},
{(const void*)w6407, "dials2.js:376 function"},
{(const void*)w6467, "dials.js:57 seg"},
{(const void*)w6778, "clocks.js:38 icon"},
{(const void*)w6785, "clocks.js:60 on"},
{(const void*)w6958, "noise.js:2 mix3"},
{(const void*)w6963, "noise.js:8 function"},
{(const void*)w6968, "roadshape.js:20 oursAt"},
{(const void*)w7119, "water.js:41 pick"},
{(const void*)w7206, "germanchurches.js:9 apse"},
{(const void*)f7343, "alpsview.js:85 veil4"},
{(const void*)w7359, "alpsview.js:128 woodpile"},
{(const void*)w7498, "germanyland.js:18 rhine"},
{(const void*)w7500, "germanyland.js:21 foothills"},
{(const void*)w7517, "germanyland.js:47 slew"},
{(const void*)w7618, "germanylittles.js:45 whitegate"},
{(const void*)w7632, "germanylittles.js:71 farmshop"},
{(const void*)w7888, "roadroom.js:20 past"},
{(const void*)w7929, "roadhand.js:35 word"},
{(const void*)w7957, "roadhand.js:106 backs"},
{(const void*)w7980, "traffic.js:18 rnd"},
{(const void*)w7995, "traffic.js:41 twin"},
{(const void*)w8078, "figure.js:48 ground"},
{(const void*)w8084, "figure.js:54 fan"},
{(const void*)w8136, "figure.js:106 warrior"},
{(const void*)w8251, "roadside.js:52 on"},
{(const void*)w8270, "roadside.js:87 function"},
{(const void*)w8271, "roadside.js:88 r"},
{(const void*)w8292, "roadyard.js:51 opens"},
{(const void*)w8332, "stationroom.js:42 scare"},
{(const void*)f8335, "stationroom.js:46 N0"},
{(const void*)w8347, "roadstop.js:48 tint"},
{(const void*)w8440, "stationlocal.js:26 function"},
{(const void*)w8586, "stationlife.js:17 hx4"},
{(const void*)w8619, "stationlife.js:87 enter"},
{(const void*)w8663, "stationlife.js:138 play"},
{(const void*)w8916, "paint.js:81 function"},
{(const void*)w8924, "paint.js:92 paintOf2"},
{(const void*)w8958, "carart.js:1271 function"},
{(const void*)w9109, "roadage.js:53 function"},
{(const void*)w9188, "roadage.js:155 function"},
{(const void*)w9272, "clouds.js:113 DOM8"},
{(const void*)w9277, "clouds.js:119 function"},
{(const void*)w9280, "clouds.js:130 make6"},
{(const void*)w9320, "weather.js:124 air"},
{(const void*)w9396, "wild.js:118 pieces"},
{(const void*)w9491, "shopthings.js:19 constructor"},
{(const void*)w9535, "shopthings.js:93 chain"},
{(const void*)w9626, "shopwrecks.js:84 still"},
{(const void*)w9651, "outside.js:12 stubs"},
{(const void*)w9669, "roaddust.js:47 function"},
{(const void*)w9723, "light.js:193 squeeze"},
{(const void*)w9728, "stills.js:10 alive"},
{(const void*)w9867, "alpssights.js:102 function"},
{(const void*)w9963, "alpsland.js:62 lookOf4"},
{(const void*)w10020, "alpslittles.js:25 function"},
{(const void*)w10026, "alpslittles.js:38 watertrough"},
{(const void*)w10078, "alps.js:65 larch"},
{(const void*)f10375, "lap.js:14 rise"},
{(const void*)w10440, "nevadasights.js:75 function"},
{(const void*)w10576, "nevadalittles.js:72 movieset"},
{(const void*)w10604, "nevadalittles.js:106 boattrailer"},
{(const void*)w10627, "nevadalittles.js:132 basesign"},
{(const void*)w10654, "nevadalittles.js:162 function"},
{(const void*)w10663, "nevadalittles.js:174 tractorold"},
{(const void*)w10721, "nevadacity.js:93 watchtower"},
{(const void*)w10766, "africaplants.js:9 umbrella4"},
{(const void*)w10799, "africaplants.js:32 function"},
{(const void*)w10809, "africaplants.js:32 fever"},
{(const void*)w10815, "africaplants.js:32 papyrus"},
{(const void*)f10890, "africalittles.js:56 on13"},
{(const void*)w10898, "africalittles.js:63 busstop"},
{(const void*)w11070, "africamarket.js:6 buyers"},
{(const void*)w11081, "africamarket.js:15 grain"},
{(const void*)f11145, "asiaview.js:11 Y"}, {(const void*)w11145, "asiaview.js:11 Y"},
{(const void*)f11168, "asiaview.js:42 X"},
{(const void*)w11236, "asiaview.js:285 dragonfruit"},
{(const void*)f11289, "asiaview.js:363 top2"},
{(const void*)w11298, "asiaview.js:417 function"},
{(const void*)f11302, "asiaview.js:420 r"}, {(const void*)w11302, "asiaview.js:420 r"},
{(const void*)w11438, "africaplaces.js:24 function"},
{(const void*)w11444, "africaplaces.js:94 lot"},
{(const void*)w11466, "africaplaces.js:140 hotsprings"},
{(const void*)w11473, "africaplaces.js:146 function"},
{(const void*)w11541, "africaplaces.js:231 function"},
{(const void*)w11570, "africa.js:32 function"},
{(const void*)w11639, "asiabazaar.js:26 clothes"},
{(const void*)w11745, "floridaview.js:20 royal"},
{(const void*)w11799, "floridaview.js:167 cinema"},
{(const void*)w11845, "floridaview.js:223 parasol2"},
{(const void*)w11889, "floridaview.js:268 function"},
{(const void*)w11907, "floridaview.js:292 fireflies"},
{(const void*)w11958, "floridaplaces.js:141 cabin"},
{(const void*)w12053, "floridaplaces.js:235 function"},
{(const void*)w12142, "floridacity.js:60 function"},
{(const void*)w12248, "moonplace.js:46 levelled"},
{(const void*)w12344, "moontown.js:60 function"},
{(const void*)w12391, "moontown.js:117 sketch"},
{(const void*)w12402, "mooncity.js:7 lampDay"},
{(const void*)w12427, "mooncity.js:76 balconies"},
{(const void*)w12509, "moonlockview.js:62 function"},
{(const void*)w12552, "moonsights.js:52 cablelayer"},
{(const void*)w12614, "dreamview.js:99 c4"},
{(const void*)w12708, "japankit.js:21 meadow"},
{(const void*)w12723, "japankit.js:61 roof2"},
{(const void*)w12739, "japankit.js:93 crown2"},
{(const void*)w13006, "japanlittles.js:88 kiosk"},
{(const void*)w13031, "japanlittles.js:112 anglers"},
{(const void*)w13153, "track.js:28 get"},
{(const void*)w13173, "stamps.js:22 run_"},
{(const void*)w13181, "stamps.js:30 go4"},
{(const void*)w13342, "sites.js:83 hut"},
{(const void*)w13356, "sites.js:109 tractor"},
{(const void*)w13374, "sites.js:135 cones"},
{(const void*)f13645, "moon.js:131 rib"},
{(const void*)w13649, "moon.js:133 function"},
{(const void*)w13682, "moon.js:155 function"},
{(const void*)w13720, "moon.js:162 function"},
{(const void*)w13844, "meet.js:1 STRIP"},
{(const void*)w13877, "loose.js:5 rnd2"},
{(const void*)w14002, "scene.js:105 function"},
{(const void*)w14094, "scene.js:176 fence"},
{(const void*)w14186, "scene.js:283 drape"},
{(const void*)w14223, "scene.js:337 function"},
{(const void*)w14334, "traffic.js:60 line5"},
{(const void*)w14339, "traffic.js:75 nose"},
{(const void*)w14369, "traffic.js:135 lid"},
{(const void*)w14402, "traffic.js:210 vents2"},
{(const void*)w14454, "traffic.js:284 function"},
{(const void*)w14552, "traffic.js:467 first"},
{(const void*)w14614, "traffic.js:571 first"},
{(const void*)w14642, "traffic.js:618 first"},
{(const void*)w14702, "eight.js:4 function"},
{(const void*)w14787, "young.js:12 function"},
{(const void*)w14996, "icons.js:239 draw"},
{(const void*)w15096, "cars3.js:405 rear"},
{(const void*)w15098, "cars3.js:440 bonnet"},
{(const void*)w15236, "hoods.js:91 draw"},
{(const void*)w15315, "fleet.js:6 function"},
{(const void*)w15375, "rules.js:43 function"},
{(const void*)w15551, "hall.js:9 function"},
{(const void*)w15592, "view.js:57 function"},
{(const void*)w15728, "street.js:53 door"},
{(const void*)w15737, "eight.js:30 door"},
{(const void*)w15776, "cars2.js:2 speaker4"},
{(const void*)w15781, "cars2.js:27 door"},
{(const void*)w15795, "cab.js:9 upright2"},
{(const void*)w15811, "cab.js:26 lights"},
{(const void*)w15862, "crash.js:1 bag"},
{(const void*)w15938, "scene.js:201 fy"},
{(const void*)w16008, "scene.js:512 wants"},
{(const void*)w16092, "crash.js:82 at"},
{(const void*)w16125, "ride.js:19 full"},
{(const void*)w16190, "strip.js:86 function"},
{(const void*)w16268, "garage.js:46 function"},
{(const void*)f16289, "garage.js:75 n3"},
{(const void*)w16415, "crowd.js:314 function"},
{(const void*)w16603, "surroundlife.js:199 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16657, "surround.js:46 function"},
{(const void*)w16744, "surround.js:137 function"},
{(const void*)w16885, "station.js:47 credits"},
{(const void*)w16940, "station.js:155 function"},
{(const void*)g16954, "station.js:182 sound"}, {(const void*)w16954, "station.js:182 sound"},
{(const void*)w17037, "announcer.js:57 function"},
{(const void*)w17073, "announcer.js:85 function"},
{(const void*)w17091, "announcer.js:103 function"},
{(const void*)w17146, "stage.js:75 function"},
{(const void*)w17160, "stage.js:114 screen"},
{(const void*)f17233, "venue.js:76 PX"}, {(const void*)w17233, "venue.js:76 PX"},
{(const void*)w17276, "venue.js:128 function"},
{(const void*)f17285, "venue.js:151 tone3"}, {(const void*)w17285, "venue.js:151 tone3"},
{(const void*)w17394, "tour.js:65 function"},
{(const void*)w17549, "builder.js:10 partsOf2"},
{(const void*)w17721, "story.js:321 log"},
{(const void*)w17746, "story.js:362 log"},
{(const void*)w17759, "story.js:383 ask"},
{(const void*)w17870, "career.js:111 whose"},
{(const void*)w17871, "career.js:113 grown2"},
{(const void*)w18074, "career.js:500 ok"},
{(const void*)w18314, "career.js:999 function"},
{(const void*)w18361, "career.js:1018 function"},
{(const void*)w18398, "career.js:1044 function"},
{(const void*)w18507, "shoprudy.js:58 dying"},
{(const void*)w18541, "shoprudy.js:72 function"},
{(const void*)w18612, "shopway.js:17 function"},
{(const void*)w18771, "shopollie.js:174 rings2"},
{(const void*)w18884, "shopdrive.js:61 function"},
{(const void*)w18901, "shopdrive.js:70 lift5"},
{(const void*)w19014, "shophome.js:135 function"},
{(const void*)w19224, "shoplife.js:21 function"},
{(const void*)w19370, "shopvoice.js:81 quiet3"},
{(const void*)w19431, "shop.js:32 skip"},
{(const void*)w19459, "shop.js:57 function"},
{(const void*)w19489, "shop.js:92 function"},
{(const void*)w19491, "shop.js:92 function"},
{(const void*)w19509, "shop.js:107 function"},
{(const void*)w19546, "shopview.js:30 function"},
{(const void*)w19575, "shopdeal.js:17 pipe5"},
{(const void*)w19590, "shopdeal.js:48 back"},
{(const void*)w19667, "shopfilm.js:37 hold"},
{(const void*)w19778, "firstplaces.js:160 lamps"},
{(const void*)w19781, "firstplaces.js:162 function"},
{(const void*)w19824, "firstevening.js:81 function"},
{(const void*)w19863, "firstevening.js:165 things"},
{(const void*)w19892, "firstevening.js:185 paper"},
{(const void*)w19933, "tin.js:63 function"},
{(const void*)w20011, "lastweek.js:92 function"},
{(const void*)w20029, "weekcard.js:37 function"},
{(const void*)w20083, "weekcard.js:102 function"},
{(const void*)w20086, "weekcard.js:104 back"},
{(const void*)w20123, "weekcard.js:130 lend"},
{(const void*)w20159, "weekcard.js:150 function"},
{(const void*)w20186, "weekcard.js:173 function"},
{(const void*)w20336, "storyart.js:92 function"},
{(const void*)w20374, "storyart.js:110 back"},
{(const void*)f20457, "storyart.js:145 at14"},
{(const void*)w20499, "storyart.js:179 function"},
{(const void*)w20530, "storyart.js:189 function"},
{(const void*)w20554, "storyart.js:196 live"},
{(const void*)w20566, "storyart.js:202 function"},
{(const void*)w20675, "storyart.js:267 function"},
{(const void*)w20773, "careerview.js:137 purse"},
{(const void*)f20999, "main.js:223 by3"},
{(const void*)w21099, "main.js:301 function"},
{(const void*)w21153, "main.js:366 function"},
{(const void*)w21163, "main.js:374 sound"},
{(const void*)w21184, "main.js:391 function"},
{(const void*)w21268, "main.js:474 named"},
{(const void*)w21287, "main.js:479 hum"},
{(const void*)w21352, "main.js:503 function"},
{(const void*)w21362, "main.js:510 hint2"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
