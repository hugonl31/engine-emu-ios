#include "game.hpp"
// fittings 9189
Value f26(Value w_7186, Value t_7187, double a2_7188, double b_7189, Value K_7190) { Globals& G = *now_; if (missing(K_7190)) K_7190 = ({ const Value t258[] = {w_7186, t_7187}; call(G.kitOf2_298, undefined, t258, uint32_t(2)); }); 
Value l_7191 = Value(array()); double len2_7192 = ({ Value t259 = get(t_7187, NM(75), SITE(165)); (num(t259) - num(get(t_7187, NM(77), SITE(166)))); });
if ((len2_7192 > 180.0)) {
(void)({ Value t260 = get(K_7190, NM(79), SITE(167)); double t261 = Jmin((num(get(K_7190, NM(79), SITE(168))) * 0.5), (len2_7192 * 0.5)); f27(t260, t261, listed({get(K_7190, NM(80), SITE(169))}), TX(49), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
}
(void)({ Value t262 = get(K_7190, NM(81), SITE(170)); f27(t262, Jmin(64.0, (len2_7192 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(50), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
(void)({ Value t263 = get(K_7190, NM(82), SITE(171)); f27(t263, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(51), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
return l_7191;
}
// function 9511
Value w57(const Call& c) { (void)c;   const Value c2_7343 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7405 = element(t545, 0.0); Value y_7406 = element(t545, 1.0); Value i_7407 = c[1]; 
return (truthy(i_7407) ? ({ const Value t546 = c2_7343; ({ const Value t547[] = {x_7405, y_7406}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7343; ({ const Value t549[] = {x_7405, y_7406}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// function 10135
Value w100(const Call& c) { (void)c;     Value p_7739 = c[0]; 
return listed({element(p_7739, 0.0), Value((num(element(p_7739, 1.0)) - 0.003))});
}
// lane 11397
Value f172(Value K_8282) { Globals& G = *now_; 
if (truthy(get(K_8282, NM(320), SITE(1213)))) {
return get(K_8282, NM(320), SITE(1214));
}
const Value t1876 = K_8282; needObject(t1876); Value sky2_8283 = get(t1876, NM(321), SITE(1215)); Value here3_8284 = get(t1876, NM(120), SITE(1216)); Value L3_8285 = get(t1876, NM(171), SITE(1217)); Value box10_8286 = get(t1876, NM(82), SITE(1218)); Value right_8287 = get(t1876, NM(300), SITE(1219)); Value f3_8288 = get(t1876, NM(181), SITE(1220)); Value view10_8289 = get(t1876, NM(322), SITE(1221)); Value sunEl_8290 = get(t1876, NM(323), SITE(1222)); double w_8291 = (num(right_8287) - num(get(box10_8286, NM(7), SITE(1223)))); Value s2_8293 = ({ Value t1879 = get(sky2_8283, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8283, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_453); })), Value((-0.6)), Value(1.0)}; call(G.ease_225, undefined, t1877, uint32_t(3)); }))), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); }); Value m3_8294 = ({ Value t1883 = get(sky2_8283, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8283, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8285, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8283, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t1881, uint32_t(3)); }))); }), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8293, m3_8294}); set(K_8282, NM(320), t1884, SITE(1233)); t1884; });
}
// function 11487
Value w181(const Call& c) { (void)c;   const Value k_8428 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value W8_8427 = c.fn->held_()[2];   
Value l_8446 = Value(array()); double n3_8447 = (truthy(get(k_8428, NM(336), SITE(1491))) ? 110.0 : 64.0);
{ double e_8448 = (-n3_8447);
for (; (e_8448 <= n3_8447); (e_8448 = (e_8448 + 1.0))) {
{
Value X_8449 = ({ Value t2230 = get(b_8407, NM(77), SITE(1492)); add(t2230, Value((({ double t2229 = (e_8448 / n3_8447); (t2229 * num(get(b_8407, NM(345), SITE(1493)))); }) * 0.9999))); }); Value S37_8450 = ({ const Value t2231 = W8_8427; ({ const Value t2232[] = {b_8407, X_8449}; invoke(t2231, NM(347), SITE(1494), t2232, uint32_t(2)); }); });
if (truthy(S37_8450)) {
(void)({ const Value t2233 = l_8446; ({ const Value t2234[] = {listed({X_8449, element(S37_8450, 0.0), element(S37_8450, 1.0)})}; invoke(t2233, NM(2), SITE(1495), t2234, uint32_t(1)); }); });
}
}
} }
return l_8446;
}
// X 13272
Value f233(Value a2_8883, Value x_8848, Value m3_8850) { 
return add(x_8848, Value((num(a2_8883) * num(m3_8850))));
}
// crest2 14015
double f244(double u_8964, double H6_8952, Value i_8939) { Globals& G = *now_; 
return ((u_8964 < 1.0) ? (((H6_8952 * Jpow(Jmax(0.0, u_8964), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8939, NM(106), SITE(2159)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8964 * 4.0)))) : (((H6_8952 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8964 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8939, NM(106), SITE(2160)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8964 - 1.0) / 1.5))))));
}
// function 19034
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9827 = element(JOURNEYS_9430->v, f366(j_9826, JOURNEYS_9430, seed2_9426)); Value raw_9828 = ({ const Value t5036 = list6_9827; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), j_9826}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9829 = ({ const Value t5038 = raw_9828; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9830 = Value(array());
Box* s2_9831 = box(Value((num(j_9826) * G.J2_664)));
(void)({ const Value t5040 = list6_9827; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9828, sum5_9829, out10_9830, Value(reinterpret_cast<uint64_t>(s2_9831), 0), j_9826}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9830, (num(lengthOf(out10_9830, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9826, Value(1.0)); (num(t5042) * G.J2_664); }); (t5043 - num(get(element(out10_9830, (num(lengthOf(out10_9830, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9830;
}
// function 19997
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3]; const Value o_10212 = c.fn->held_()[4];  Value p_10225 = c[0]; Value i_10226 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10218), Value(56.0), i_10226}; call(G.hash_226, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10225, 0.0); Value t5709 = element(p_10225, 1.0); Value t5710 = add(Value((id_10218 * 7.0)), i_10226); f460(c2_10211, T4_10215, t5708, t5709, t5710, look7_10217, made(SHAPE(75), {get(o_10212, NM(542), SITE(3660))})); });
}
return undefined;
}
// on13 20214
Value f474(Value w2_10309, Value o_10310) { if (missing(o_10310)) o_10310 = Value(0.0); 
Value x_10311 = (less(lengthOf(w2_10309, SITE(3770)), Value(1.0), 1) ? ({ const Value t5850 = w2_10309; ({ const Value t5851[] = {Value(function(w475, "", 1, {o_10310}, 2))}; invoke(t5850, NM(16), SITE(3769), t5851, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10309, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10310)) - 0.6)), add(add(({ const Value t5859 = ({ Value t5857; t5857 = ({ const Value t5858 = element(w2_10309, 0.0); if (t5858.none()) goto L5856; element(t5858, 0.0); }); L5856: t5857; }); !t5859.none() ? t5859 : Value(0.0); }), o_10310), Value(0.6))}));
return listed({({ const Value t5860 = global(NM(14), SITE(3771)); ({ Arr* t5861 = array(1); spread(t5861, x_10311); const Value t5861r = invoke(t5860, NM(287), SITE(3772), t5861->a, uint32_t(t5861->n)); keep(t5861); t5861r; }); }), ({ const Value t5862 = global(NM(14), SITE(3773)); ({ Arr* t5863 = array(1); spread(t5863, x_10311); const Value t5863r = invoke(t5862, NM(288), SITE(3774), t5863->a, uint32_t(t5863->n)); keep(t5863); t5863r; }); })});
}
// function 20219
Value w477(const Call& c) { (void)c;   const Value Ha_10314 = c.fn->held_()[0]; const double g3_10317 = num(c.fn->held_()[1]); const Value Xa_10313 = c.fn->held_()[2];  Value X_10318 = c[0]; 
return add(Ha_10314, Value((g3_10317 * (num(X_10318) - num(Xa_10313)))));
}
// shine 20306
Value f478(Value c2_10319, Value x_10320, Value y_10321, double r_10322, Value rgb10_10323) { 
Value g_10324 = ({ const Value t5865 = c2_10319; ({ const Value t5866[] = {x_10320, y_10321, Value(0.0), x_10320, y_10321, Value(r_10322)}; invoke(t5865, NM(42), SITE(3775), t5866, uint32_t(6)); }); });
for (Walk t5867(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5867.next();) { const Value t5868 = listOf(t5867.now()); Value q2_10325 = element(t5868, 0.0); Value a2_10326 = element(t5868, 1.0);
(void)({ const Value t5869 = g_10324; ({ const Value t5870[] = {q2_10325, glue({TX(85), rgb10_10323, TX(1), a2_10326, TX(21)})}; invoke(t5869, NM(43), SITE(3776), t5870, uint32_t(2)); }); });
}
(void)({ const Value t5871 = g_10324; set(c2_10319, NM(25), t5871, SITE(3777)); t5871; });
(void)({ const Value t5872 = c2_10319; ({ const Value t5873[] = {Value((num(x_10320) - r_10322)), Value((num(y_10321) - r_10322)), Value((2.0 * r_10322)), Value((2.0 * r_10322))}; invoke(t5872, NM(44), SITE(3778), t5873, uint32_t(4)); }); });
return undefined;
}
// price 30348
Value f833(Value K_12536, Value i_12537, Value B12_12538, Value T4_12539, Value x_12540) { 
(void)({ const Value t13045 = B12_12538; ({ const Value t13046[] = {Value((num(x_12540) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12539; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(633), SITE(8366), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8367), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12538; ({ const Value t13050[] = {add(x_12540, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13051 = T4_12539; ({ const Value t13052[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13051, NM(633), SITE(8368), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8369), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12538; ({ const Value t13054[] = {Value((num(x_12540) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13055 = T4_12539; ({ const Value t13056[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13055, NM(633), SITE(8370), t13056, uint32_t(1)); }); })}; invoke(t13053, NM(214), SITE(8371), t13054, uint32_t(5)); }); });
(void)({ const Value t13057 = B12_12538; ({ const Value t13058[] = {Value((num(x_12540) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13059 = K_12536; ({ const Value t13060[] = {({ const Value t13061 = T4_12539; ({ const Value t13062[] = {get(T4_12539, NM(867), SITE(8372))}; invoke(t13061, NM(633), SITE(8373), t13062, uint32_t(1)); }); })}; invoke(t13059, NM(233), SITE(8374), t13060, uint32_t(1)); }); }), Value(false)}; invoke(t13057, NM(214), SITE(8375), t13058, uint32_t(6)); }); });
bool m3_12541 = equal(get(get(K_12536, NM(121), SITE(8376)), NM(865), SITE(8377)), TX(659)); Value l_12542 = listed({get(i_12537, NM(477), SITE(8378)), add(get(i_12537, NM(477), SITE(8379)), Value(0.09)), Value((num(get(i_12537, NM(477), SITE(8380))) - 0.08))});
(void)({ const Value t13063 = l_12542; ({ const Value t13064[] = {Value(function(w834, "", 2, {B12_12538, K_12536, Value(m3_12541), x_12540}, 2))}; invoke(t13063, NM(21), SITE(8381), t13064, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// function 30973
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value warm15_12644 = c.fn->held_()[2]; const Value i_12627 = c.fn->held_()[3];  Value K2_12666 = c[0]; Value B12_12667 = c[1]; 
return ({ const Value t13308 = ({ const Value t13307 = get(look7_12638, NM(444), SITE(8567)); truthy(t13307) ? t13307 : G.house_6055; }); ({ const Value t13309[] = {K2_12666, B12_12667, look7_12638, P14_12639, warm15_12644, i_12627, G.WC_1085}; call(t13308, undefined, t13309, uint32_t(7)); }); });
}
// playground 31188
Value f892(Value K_12820, Value B12_12821, Value P14_12822, Value r_12823) { Globals& G = *now_; 
Value wood4_12824 = ({ const Value t13661[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12822, undefined, t13661, uint32_t(1)); }); Value red_12825 = ({ const Value t13662[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12822, undefined, t13662, uint32_t(1)); }); double a2_12826 = ({ double t13669 = std::sin((num(get(K_12820, NM(123), SITE(8784))) * 1.9)); (t13669 * num(({ const Value t13663[] = {Value((num(({ const Value t13668 = ({ const Value t13667 = ({ Value t13665; t13665 = ({ const Value t13666 = get(get(K_12820, NM(120), SITE(8785)), NM(273), SITE(8786)); if (t13666.none()) goto L13664; get(t13666, NM(899), SITE(8787)); }); L13664: t13665; }); !t13667.none() ? t13667 : get(get(K_12820, NM(120), SITE(8788)), NM(273), SITE(8789)); }); !t13668.none() ? t13668 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_222, undefined, t13663, uint32_t(3)); }))); });
(void)({ const Value t13670 = B12_12821; ({ const Value t13671[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12821, NM(235), SITE(8790)))))), Value(1.0), wood4_12824}; invoke(t13670, NM(246), SITE(8791), t13671, uint32_t(4)); }); });
for (Walk t13672(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13672.next();) { const Value t13673 = listOf(t13672.now()); Value x_12827 = element(t13673, 0.0); Value k_12828 = element(t13673, 1.0);
{
Value X_12829 = add(x_12827, Value((1.7 * std::sin((a2_12826 * num(k_12828)))))); double Y_12830 = (2.2 - (1.7 * std::cos((a2_12826 * num(k_12828)))));
(void)({ const Value t13674 = B12_12821; ({ const Value t13675[] = {listed({listed({listed({Value((num(x_12827) - 0.14)), Value(2.2)}), listed({Value((num(X_12829) - 0.14)), Value(Y_12830)})}), listed({listed({add(x_12827, Value(0.14)), Value(2.2)}), listed({add(X_12829, Value(0.14)), Value(Y_12830)})})}), Value(1.0), Value(0.8)}; invoke(t13674, NM(246), SITE(8792), t13675, uint32_t(3)); }); });
(void)({ const Value t13676 = B12_12821; ({ const Value t13677[] = {Value((num(X_12829) - 0.22)), Value((Y_12830 - 0.04)), Value(0.44), Value(0.07), red_12825}; invoke(t13676, NM(214), SITE(8793), t13677, uint32_t(5)); }); });
}
}
(void)({ const Value t13678 = B12_12821; ({ const Value t13679[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13678, NM(214), SITE(8794), t13679, uint32_t(6)); }); });
(void)({ const Value t13680 = B12_12821; ({ const Value t13681[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12824, Value(false)}; invoke(t13680, NM(214), SITE(8795), t13681, uint32_t(6)); }); });
(void)({ const Value t13682 = B12_12821; ({ const Value t13683[] = {({ const Value t13684 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13685[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13684, NM(16), SITE(8796), t13685, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13682, NM(246), SITE(8797), t13683, uint32_t(3)); }); });
(void)({ const Value t13686 = B12_12821; ({ const Value t13687[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12825}; invoke(t13686, NM(278), SITE(8798), t13687, uint32_t(2)); }); });
(void)({ r_12823; undefined; });
return undefined;
}
// function 31686
Value w937(const Call& c) { (void)c;     Value S38_12949 = c[0]; 
return ({ Obj* t14467 = object(4); copyInto(t14467, ({ const Value t14468 = S38_12949; ({ const Value t14469[] = {({ const Value t14470 = S38_12949; ({ const Value t14471[] = {TX(672), TX(886)}; invoke(t14470, NM(919), SITE(9192), t14471, uint32_t(2)); }); })}; invoke(t14468, NM(909), SITE(9193), t14469, uint32_t(1)); }); })); t14467->put(NM(147), ({ const Value t14472 = S38_12949; ({ const Value t14473[] = {TX(430), TX(961)}; invoke(t14472, NM(919), SITE(9194), t14473, uint32_t(2)); }); })); t14467->put(NM(143), Value(4.0)); t14467->put(NM(144), ({ const Value t14474 = S38_12949; ({ const Value t14475[] = {TX(837), TX(430)}; invoke(t14474, NM(919), SITE(9195), t14475, uint32_t(2)); }); })); Value{t14467}; });
}
// function 33569
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13514 = c.fn->held_()[0]; const Value a2_13520 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18559 = S37_13514; ({ const Value t18560[] = {Value(6.0)}; invoke(t18559, NM(856), SITE(11991), t18560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18561 = a2_13520; ({ const Value t18562[] = {Value(1.0)}; invoke(t18561, NM(924), SITE(11992), t18562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33675
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13538 = c[0]; 
Value L3_13539 = get(get(S37_13538, NM(939), SITE(12147)), NM(78), SITE(12148)); Value b_13540 = ({ const Value t18770 = S37_13538; ({ const Value t18771[] = {(equal(L3_13539, TX(34)) ? TX(1155) : (equal(L3_13539, TX(53)) ? TX(1156) : TX(451))), null, made(SHAPE(243), {Value((num(element(get(S37_13538, NM(322), SITE(12149)), 0.0)) - 3.0)), get(S37_13538, NM(108), SITE(12150)), Value(3.0), ({ const Value t18772 = S37_13538; ({ const Value t18773[] = {TX(1157), TX(1158), TX(980)}; invoke(t18772, NM(919), SITE(12151), t18773, uint32_t(3)); }); })})}; invoke(t18770, NM(921), SITE(12152), t18771, uint32_t(3)); }); }); Value l_13541 = ({ const Value t18774[] = {S37_13538, TX(684), Value(3.0), TX(9)}; call(G.group2_1112, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18775 = S37_13538; ({ const Value t18776[] = {TX(451), Value((-6.0)), b_13540}; invoke(t18775, NM(902), SITE(12153), t18776, uint32_t(3)); }); });
(void)({ const Value t18777 = S37_13538; ({ const Value t18778[] = {({ const Value t18779 = S37_13538; ({ Arr* t18780 = array(1); spread(t18780, ({ const Value t18781 = l_13541; ({ const Value t18782[] = {Value(function(w1215, "", 2, {S37_13538}, 2))}; invoke(t18781, NM(16), SITE(12154), t18782, uint32_t(1)); }); })); const Value t18780r = invoke(t18779, NM(270), SITE(12155), t18780->a, uint32_t(t18780->n)); keep(t18780); t18780r; }); })}; invoke(t18777, NM(317), SITE(12156), t18778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18783 = b_13540; ({ const Value t18784[] = {get(S37_13538, NM(7), SITE(12157)), get(S37_13538, NM(108), SITE(12158)), made(SHAPE(181), {Value(3.0)})}; invoke(t18783, NM(918), SITE(12159), t18784, uint32_t(3)); }); })});
(void)({ const Value t18785 = S37_13538; ({ const Value t18786[] = {TX(986), Value((-8.0)), element(l_13541, 0.0)}; invoke(t18785, NM(902), SITE(12160), t18786, uint32_t(3)); }); });
(void)({ const Value t18787 = S37_13538; ({ const Value t18788[] = {({ const Value t18789 = S37_13538; ({ Arr* t18790 = array(1); spread(t18790, ({ const Value t18791 = l_13541; ({ const Value t18792[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18791, NM(16), SITE(12161), t18792, uint32_t(1)); }); })); const Value t18790r = invoke(t18789, NM(270), SITE(12162), t18790->a, uint32_t(t18790->n)); keep(t18790); t18790r; }); })}; invoke(t18787, NM(317), SITE(12163), t18788, uint32_t(1)); }); });
(void)({ const double t18793 = 1.0; set(b_13540, NM(761), Value(t18793), SITE(12164)); t18793; });
(void)(co_await Each{({ const Value t18794 = S37_13538; ({ const Value t18795[] = {Value(4.0)}; invoke(t18794, NM(856), SITE(12165), t18795, uint32_t(1)); }); })});
(void)({ const double t18796 = 0.0; set(b_13540, NM(761), Value(t18796), SITE(12166)); t18796; });
Value m3_13542 = ({ const Value t18797 = S37_13538; ({ const Value t18798[] = {(equal(L3_13539, TX(34)) ? TX(759) : TX(39)), TX(12)}; invoke(t18797, NM(920), SITE(12167), t18798, uint32_t(2)); }); });
(void)({ const Value t18799 = (equal(L3_13539, TX(34)) ? TX(680) : TX(934)); set(m3_13542, NM(57), t18799, SITE(12168)); t18799; });
(void)(co_await Each{({ const Value t18800 = m3_13542; ({ const Value t18801[] = {Value((num(get(S37_13538, NM(7), SITE(12169))) - 3.0)), get(S37_13538, NM(108), SITE(12170)), made(SHAPE(191), {Value(true)})}; invoke(t18800, NM(918), SITE(12171), t18801, uint32_t(3)); }); })});
(void)({ const Value t18802 = S37_13538; ({ const Value t18803[] = {TX(737), Value((-10.0)), m3_13542}; invoke(t18802, NM(902), SITE(12172), t18803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18804 = m3_13542; ({ const Value t18805[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18804, NM(922), SITE(12173), t18805, uint32_t(3)); }); })});
{ double i_13546 = 0.0;
for (; (i_13546 < 2.0); (i_13546 = (i_13546 + 1.0))) {
{
(void)(co_await Each{({ const Value t18807 = b_13540; ({ const Value t18808[] = {add(get(S37_13538, NM(7), SITE(12174)), Value(3.6)), get(S37_13538, NM(108), SITE(12175)), made(SHAPE(181), {Value(2.6)})}; invoke(t18807, NM(918), SITE(12176), t18808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18809 = m3_13542; ({ const Value t18810[] = {Value((num(get(b_13540, NM(7), SITE(12177))) - 1.7)), get(S37_13538, NM(108), SITE(12178)), made(SHAPE(191), {Value(true)})}; invoke(t18809, NM(918), SITE(12179), t18810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18811 = b_13540; ({ const Value t18812[] = {Value((num(get(S37_13538, NM(7), SITE(12180))) - 1.0)), get(S37_13538, NM(108), SITE(12181)), made(SHAPE(181), {Value(2.0)})}; invoke(t18811, NM(918), SITE(12182), t18812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18813 = m3_13542; ({ const Value t18814[] = {TX(926), Value(1.4)}; invoke(t18813, NM(922), SITE(12183), t18814, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18815 = m3_13542; ({ const Value t18816[] = {TX(935), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18815, NM(922), SITE(12184), t18816, uint32_t(3)); }); })});
(void)({ const Value t18817 = ({ 0.0; undefined; }); set(m3_13542, NM(57), t18817, SITE(12185)); t18817; });
(void)({ const Value t18818 = m3_13542; set(b_13540, NM(957), t18818, SITE(12186)); t18818; });
(void)({ const bool t18819 = true; set(b_13540, NM(926), Value(t18819), SITE(12187)); t18819; });
(void)({ const double t18820 = 1.9; set(b_13540, NM(938), Value(t18820), SITE(12188)); t18820; });
(void)({ const double t18821 = 1.0; set(b_13540, NM(958), Value(t18821), SITE(12189)); t18821; });
(void)(co_await Each{({ const Value t18822 = m3_13542; ({ const Value t18823[] = {TX(682), Value(2.4)}; invoke(t18822, NM(922), SITE(12190), t18823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18824 = m3_13542; ({ const Value t18825[] = {Value((-1.0)), made(SHAPE(181), {Value(1.0)})}; invoke(t18824, NM(924), SITE(12191), t18825, uint32_t(2)); }); })});
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34078
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13655 = c[0]; 
Value n3_13656 = ({ const Value t19482 = S37_13655; ({ const Value t19483[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19482, NM(919), SITE(12591), t19483, uint32_t(3)); }); }); Value l_13657 = ({ const Value t19484 = global(NM(154), SITE(12592)); ({ const Value t19485[] = {made(SHAPE(11), {n3_13656}), Value(function(w1260, "", 2, {S37_13655}, 2))}; invoke(t19484, NM(100), SITE(12593), t19485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19486 = S37_13655; ({ Arr* t19487 = array(1); spread(t19487, ({ const Value t19488 = l_13657; ({ const Value t19489[] = {Value(function(w1261, "", 2, {l_13657, S37_13655}, 2))}; invoke(t19488, NM(16), SITE(12594), t19489, uint32_t(1)); }); })); const Value t19487r = invoke(t19486, NM(270), SITE(12595), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34079
Value w1260(const Call& c) { (void)c;   const Value S37_13655 = c.fn->held_()[0];  Value __13658 = c[0]; Value i_13659 = c[1]; 
Value a2_13660 = ({ const Value t19490 = S37_13655; ({ const Value t19491[] = {({ const Value t19492 = S37_13655; ({ const Value t19493[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19492, NM(919), SITE(12596), t19493, uint32_t(5)); }); }), TX(12)}; invoke(t19490, NM(920), SITE(12597), t19491, uint32_t(2)); }); });
(void)({ const Value t19494 = a2_13660; const Value t19496 = get(t19494, NM(7), SITE(12598)); const double t19497 = (num(t19496) - num(i_13659)); set(t19494, NM(7), Value(t19497), SITE(12599)); t19497; });
return a2_13660;
}
// function 34368
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13763 = c.fn->held_()[0]; const Value o_13767 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20176 = S37_13763; ({ const Value t20177[] = {Value(9.0)}; invoke(t20176, NM(856), SITE(13039), t20177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20178 = o_13767; ({ const Value t20179[] = {Value((num(get(S37_13763, NM(7), SITE(13040))) - 1.2)), get(S37_13763, NM(108), SITE(13041))}; invoke(t20178, NM(918), SITE(13042), t20179, uint32_t(2)); }); })});
(void)({ const double t20180 = 1.0; set(o_13767, NM(114), Value(t20180), SITE(13043)); t20180; });
(void)(co_await Each{({ const Value t20181 = o_13767; ({ const Value t20182[] = {TX(762), Value(5.0)}; invoke(t20181, NM(922), SITE(13044), t20182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20183 = o_13767; ({ const Value t20184[] = {TX(816), Value(2.0)}; invoke(t20183, NM(922), SITE(13045), t20184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20185 = o_13767; ({ const Value t20186[] = {Value((-1.0))}; invoke(t20185, NM(924), SITE(13046), t20186, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 34616
Value f1328(Value S37_13859) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(13346)), Value(24.2)});
}
// O2 36379
Value f1390(Value id_14089, double r_14090, Value o_14091, Value f3_14092, Value P14_14084, Value MO_14085) { 
return ({ const Value t22208[] = {id_14089, Value(r_14090), ({ Obj* t22209 = object(5); t22209->put(NM(900), MO_14085); t22209->put(NM(325), Value(1.0)); t22209->put(NM(917), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14091); Value{t22209}; }), f3_14092}; call(P14_14084, undefined, t22208, uint32_t(4)); });
}
// function 36750
Value w1458(const Call& c) { (void)c;     Value a2_14251 = c[0]; 
return ({ const Value t23157 = a2_14251; ({ const Value t23158[] = {TX(682), Value(4.0)}; invoke(t23157, NM(922), SITE(14973), t23158, uint32_t(2)); }); });
}
// hit2 36910
Value f1477(Value X_14346, Value Z6_14347, Value L3_14334, Value a2_14335, Value sit2_14338, Value w_14339, Value d_14340) { Globals& G = *now_; 
Value h4_14348 = ({ const Value t23312[] = {L3_14334, a2_14335, X_14346, Z6_14347, made(SHAPE(278), {Value(true)})}; call(G.touch_6092, undefined, t23312, uint32_t(5)); });
return (truthy(h4_14348) ? (truthy(({ const Value t23313 = sit2_14338; !truthy(t23313) ? t23313 : Value((equal(get(h4_14348, NM(64), SITE(15091)), TX(1332)) || equal(get(h4_14348, NM(64), SITE(15092)), TX(663)))); })) ? null : h4_14348) : (truthy(({ const Value t23314[] = {L3_14334, X_14346, Z6_14347, Value((num(w_14339) * 0.8)), Value((num(d_14340) * 0.5))}; call(G.deepIn_1158, undefined, t23314, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// leash 38112
Value f1492(Value K_14444, Value P14_14445, Value a2_14446) { Globals& G = *now_; 
Value o_14447 = get(a2_14446, NM(957), SITE(15308)); double m3_14448 = ({ Value t23570 = get(K_14444, NM(181), SITE(15309)); (num(t23570) / num(({ Value t23569 = get(o_14447, NM(108), SITE(15310)); add(t23569, get(K_14444, NM(285), SITE(15311))); }))); }); Value B12_14449 = ({ Value t23571 = G.BEASTS_952; element(t23571, get(a2_14446, NM(946), SITE(15312))); }); Value k_14450 = ({ const Value t23572 = get(o_14447, NM(135), SITE(15313)); truthy(t23572) ? t23572 : Value(1.0); }); Value x02_14451 = ({ Value t23576 = ({ const Value t23573 = K_14444; ({ const Value t23574[] = {({ Value t23575 = get(P14_14445, NM(77), SITE(15314)); add(t23575, get(o_14447, NM(7), SITE(15315))); }), get(o_14447, NM(108), SITE(15316))}; invoke(t23573, NM(296), SITE(15317), t23574, uint32_t(2)); }); }); add(t23576, Value((((num(get(o_14447, NM(114), SITE(15318))) * 0.12) * m3_14448) * num(k_14450)))); }); double y02_14452 = ({ Value t23582 = ({ const Value t23577 = K_14444; ({ const Value t23578[] = {({ const Value t23579 = get(K_14444, NM(119), SITE(15319)); ({ const Value t23580[] = {({ Value t23581 = get(P14_14445, NM(77), SITE(15320)); add(t23581, get(o_14447, NM(7), SITE(15321))); })}; invoke(t23579, NM(40), SITE(15322), t23580, uint32_t(1)); }); }), get(o_14447, NM(108), SITE(15323))}; invoke(t23577, NM(297), SITE(15324), t23578, uint32_t(2)); }); }); (num(t23582) - ((0.92 * m3_14448) * num(k_14450))); }); Value x12_14453 = ({ Value t23587 = ({ const Value t23583 = K_14444; ({ const Value t23584[] = {({ Value t23585 = get(P14_14445, NM(77), SITE(15325)); add(t23585, get(a2_14446, NM(7), SITE(15326))); }), get(a2_14446, NM(108), SITE(15327))}; invoke(t23583, NM(296), SITE(15328), t23584, uint32_t(2)); }); }); add(t23587, Value(((({ Value t23586 = get(a2_14446, NM(114), SITE(15329)); (num(t23586) * num(get(B12_14449, NM(428), SITE(15330)))); }) * 0.4) * m3_14448))); }); double y12_14454 = ({ Value t23593 = ({ const Value t23588 = K_14444; ({ const Value t23589[] = {({ const Value t23590 = get(K_14444, NM(119), SITE(15331)); ({ const Value t23591[] = {({ Value t23592 = get(P14_14445, NM(77), SITE(15332)); add(t23592, get(a2_14446, NM(7), SITE(15333))); })}; invoke(t23590, NM(40), SITE(15334), t23591, uint32_t(1)); }); }), get(a2_14446, NM(108), SITE(15335))}; invoke(t23588, NM(297), SITE(15336), t23589, uint32_t(2)); }); }); (num(t23593) - ((num(get(B12_14449, NM(428), SITE(15337))) * 0.74) * m3_14448)); });
(void)({ const Value t23594 = get(K_14444, NM(128), SITE(15338)); invoke(t23594, NM(159), SITE(15339), nullptr, uint32_t(0)); });
(void)({ const Value t23595 = get(K_14444, NM(128), SITE(15340)); ({ const Value t23596[] = {x02_14451, Value(y02_14452)}; invoke(t23595, NM(166), SITE(15341), t23596, uint32_t(2)); }); });
(void)({ const Value t23597 = get(K_14444, NM(128), SITE(15342)); ({ const Value t23598[] = {Value((num(add(x02_14451, x12_14453)) / 2.0)), add(({ const Value t23599[] = {Value(y02_14452), Value(y12_14454)}; call(G.max8_1163, undefined, t23599, uint32_t(2)); }), Value((0.1 * m3_14448))), x12_14453, Value(y12_14454)}; invoke(t23597, NM(212), SITE(15343), t23598, uint32_t(4)); }); });
(void)({ Value t23605 = get(K_14444, NM(128), SITE(15345)); ({ const Value t23604 = ({ const Value t23601 = ({ const Value t23600[] = {K_14444}; call(G.toner_1182, undefined, t23600, uint32_t(1)); }); ({ const Value t23602[] = {({ const Value t23603 = get(a2_14446, NM(925), SITE(15344)); truthy(t23603) ? t23603 : TX(711); })}; call(t23601, undefined, t23602, uint32_t(1)); }); }); set(t23605, NM(158), t23604, SITE(15346)); t23604; }); });
(void)({ Value t23608 = get(K_14444, NM(128), SITE(15347)); ({ const Value t23607 = ({ const Value t23606[] = {Value(1.0), Value((0.022 * m3_14448))}; call(G.max8_1163, undefined, t23606, uint32_t(2)); }); set(t23608, NM(162), t23607, SITE(15348)); t23607; }); });
(void)({ const Value t23609 = get(K_14444, NM(128), SITE(15349)); invoke(t23609, NM(163), SITE(15350), nullptr, uint32_t(0)); });
return undefined;
}
// function 40118
Value w1523(const Call& c) { (void)c;   const Value f3_14665 = c.fn->held_()[0]; const Value x_14666 = c.fn->held_()[1]; const Value y_14667 = c.fn->held_()[2];  Value q2_14669 = c[0]; 
return Value(((((({ Value t24274 = get(q2_14669, NM(135), SITE(16023)); (num(t24274) * num(get(f3_14665, NM(135), SITE(16024)))); }) > 0.0) && ({ Value t24275 = get(q2_14669, NM(1025), SITE(16025)); equal(t24275, get(f3_14665, NM(1025), SITE(16026))); })) && (std::fabs((num(element(({ Value t24276 = get(q2_14669, NM(171), SITE(16027)); element(t24276, (num(lengthOf(get(q2_14669, NM(171), SITE(16028)), SITE(16029))) - 1.0)); }), 0.0)) - num(x_14666))) < 26.0)) && (std::fabs((num(element(({ Value t24277 = get(q2_14669, NM(171), SITE(16030)); element(t24277, (num(lengthOf(get(q2_14669, NM(171), SITE(16031)), SITE(16032))) - 1.0)); }), 1.0)) - num(y_14667))) < 5.0)));
}
// function 40810
Value w1528(const Call& c) { (void)c;   const double x02_14706 = num(c.fn->held_()[0]); const double s2_14705 = num(c.fn->held_()[1]); const Value high4_14707 = c.fn->held_()[2];  Value l_14721 = c[0]; 
return ({ const Value t24354 = l_14721; ({ const Value t24355[] = {Value(function(w1529, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24354, NM(16), SITE(16060), t24355, uint32_t(1)); }); });
}
// opened 44383
Value f1590(Value st4_15350) { Globals& G = *now_; 
const Value t25484 = listOf(({ const Value t25482 = ({ const Value t25480 = st4_15350; ({ const Value t25481[] = {TX(1397)}; invoke(t25480, NM(20), SITE(16714), t25481, uint32_t(1)); }); }); ({ const Value t25483[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t25482, NM(16), SITE(16715), t25483, uint32_t(1)); }); })); Value holes2_15351 = element(t25484, 0.0); Value more7_15352 = tail(t25484, 1); const Value t25489 = listOf(({ const Value t25487 = ({ const Value t25485 = holes2_15351; ({ const Value t25486[] = {TX(1387)}; invoke(t25485, NM(20), SITE(16716), t25486, uint32_t(1)); }); }); ({ const Value t25488[] = {Value(function(w1592, "", 1, {}, 2))}; invoke(t25487, NM(16), SITE(16717), t25488, uint32_t(1)); }); })); Value head6_15353 = element(t25489, 0.0); Value L3_15354 = tail(t25489, 1); const Value t25494 = listOf(({ const Value t25492 = ({ const Value t25490 = head6_15353; ({ const Value t25491[] = {regex(TX(1388), "")}; invoke(t25490, NM(20), SITE(16718), t25491, uint32_t(1)); }); }); ({ const Value t25493[] = {global(NM(1043), SITE(16719))}; invoke(t25492, NM(16), SITE(16720), t25493, uint32_t(1)); }); })); Value n3_15355 = element(t25494, 0.0); Value t25495 = element(t25494, 1.0); if (t25495.undef()) t25495 = Value(0.0); Value turn5_15356 = t25495; Value p_15357 = construct(global(NM(369), SITE(16721)), nullptr, uint32_t(0)); Value q2_15358 = construct(global(NM(369), SITE(16722)), nullptr, uint32_t(0)); Value plate5_15359 = construct(global(NM(369), SITE(16723)), nullptr, uint32_t(0)); Value star3_15360 = Value(object());
for (Walk t25496(more7_15352); t25496.next();) { Value t_15363 = t25496.now();
{
const Value t25499 = listOf(({ const Value t25497 = t_15363; ({ const Value t25498[] = {regex(TX(1388), "")}; invoke(t25497, NM(20), SITE(16724), t25498, uint32_t(1)); }); })); Value k_15364 = element(t25499, 0.0); Value v_15365 = tail(t25499, 1);
(void)({ const Value t25504 = (equal(k_15364, TX(95)) ? ({ const Value t25500 = v_15365; ({ const Value t25501[] = {TX(197)}; invoke(t25500, NM(17), SITE(16725), t25501, uint32_t(1)); }); }) : ({ const Value t25502 = v_15365; ({ const Value t25503[] = {Value(function(w1593, "", 1, {}, 2))}; invoke(t25502, NM(16), SITE(16726), t25503, uint32_t(1)); }); })); put(star3_15360, k_15364, t25504); t25504; });
}
}
(void)({ const Value t25505 = plate5_15359; ({ const Value t25506[] = {Value(1.0), Value(0.0)}; invoke(t25505, NM(166), SITE(16727), t25506, uint32_t(2)); }); });
(void)({ const Value t25507 = plate5_15359; ({ const Value t25508[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t25507, NM(175), SITE(16728), t25508, uint32_t(5)); }); });
(void)({ const Value t25509 = plate5_15359; invoke(t25509, NM(164), SITE(16729), nullptr, uint32_t(0)); });
{ double i_15367 = 0.0;
for (; less(Value(i_15367), n3_15355, 0); (i_15367 = (i_15367 + 1.0))) {
{
double t_15368 = ({ double t25512 = (({ double t25511 = (-i_15367); (t25511 * G.TAU22_1286); }) / num(n3_15355)); (t25512 + ((num(turn5_15356) * G.TAU22_1286) / 360.0)); }); double c2_15369 = (std::cos(t_15368) / 100.0); double d_15370 = (std::sin(t_15368) / 100.0);
for (Walk t25513(listed({p_15357, plate5_15359})); t25513.next();) { Value o_15374 = t25513.now();
for (Walk t25514(L3_15354); t25514.next();) { Value l_15375 = t25514.now();
(void)({ Value t25515 = made(SHAPE(301), {Value(function(w1595, "moveTo", 2, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1596, "lineTo", 2, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1597, "bezierCurveTo", 6, {o_15374, Value(c2_15369), Value(d_15370)}, 2)), Value(function(w1598, "closePath", 0, {o_15374}, 2)), Value(function(w1599, "arc", 6, {o_15374, Value(t_15368), Value(c2_15369), Value(d_15370)}, 2))}); f1570(t25515, l_15375, Value(array()), undefined); });
}
}
(void)({ const Value t25516 = q2_15358; ({ Arr* t25517 = array(1); spread(t25517, f1594(Value(0.0), Value(15.0), c2_15369, d_15370)); const Value t25517r = invoke(t25516, NM(166), SITE(16730), t25517->a, uint32_t(t25517->n)); keep(t25517); t25517r; }); });
(void)({ const Value t25518 = q2_15358; ({ Arr* t25519 = array(1); spread(t25519, f1594(Value(0.0), Value(95.0), c2_15369, d_15370)); const Value t25519r = invoke(t25518, NM(165), SITE(16731), t25519->a, uint32_t(t25519->n)); keep(t25519); t25519r; }); });
}
} }
if (truthy(get(star3_15360, NM(1065), SITE(16732)))) {
{
Value P14_15392 = ({ const Value t25522 = ({ const Value t25520 = get(star3_15360, NM(1065), SITE(16733)); ({ const Value t25521[] = {regex(TX(1398), "g")}; invoke(t25520, NM(1045), SITE(16734), t25521, uint32_t(1)); }); }); ({ const Value t25523[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25522, NM(16), SITE(16735), t25523, uint32_t(1)); }); }); Value M7_15393 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25524 = construct(global(NM(369), SITE(16736)), nullptr, uint32_t(0)); set(star3_15360, NM(560), t25524, SITE(16737)); t25524; });
(void)({ const Value t25525 = construct(global(NM(369), SITE(16738)), nullptr, uint32_t(0)); set(star3_15360, NM(1066), t25525, SITE(16739)); t25525; });
{ double i_15395 = 0.0;
for (; less(Value(i_15395), n3_15355, 0); (i_15395 = (i_15395 + 1.0))) {
for (Walk t25527(listed({Value((-1.0)), Value(1.0)})); t25527.next();) { Value g_15396 = t25527.now();
{
double t_15397 = ({ double t25529 = (({ double t25528 = (-i_15395); (t25528 * G.TAU22_1286); }) / num(n3_15355)); (t25529 + ((num(turn5_15356) * G.TAU22_1286) / 360.0)); }); double c2_15398 = (std::cos(t_15397) / 100.0); double d_15399 = (std::sin(t_15397) / 100.0); Value f3_15400 = Value(function(w1601, "f3", 1, {g_15396, Value(c2_15398), Value(d_15399)}, 2));
(void)({ const Value t25530 = P14_15392; ({ const Value t25531[] = {Value(function(w1602, "", 2, {star3_15360, f3_15400}, 2))}; invoke(t25530, NM(21), SITE(16740), t25531, uint32_t(1)); }); });
(void)({ const Value t25532 = get(star3_15360, NM(560), SITE(16741)); invoke(t25532, NM(164), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25534 = star3_15360; Value t25533 = get(t25534, NM(1067), SITE(16743)); if (!truthy(t25533)) { t25533 = construct(global(NM(369), SITE(16745)), nullptr, uint32_t(0)); set(t25534, NM(1067), t25533, SITE(16744)); } t25533; });
(void)({ const Value t25535 = get(star3_15360, NM(1067), SITE(16746)); ({ Arr* t25536 = array(1); spread(t25536, ({ const Value t25537[] = {element(P14_15392, 1.0)}; call(f3_15400, undefined, t25537, uint32_t(1)); })); const Value t25536r = invoke(t25535, NM(166), SITE(16747), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); });
(void)({ const Value t25538 = get(star3_15360, NM(1067), SITE(16748)); ({ Arr* t25539 = array(1); spread(t25539, ({ const Value t25540[] = {element(P14_15392, 2.0)}; call(f3_15400, undefined, t25540, uint32_t(1)); })); const Value t25539r = invoke(t25538, NM(165), SITE(16749), t25539->a, uint32_t(t25539->n)); keep(t25539); t25539r; }); });
(void)({ const Value t25541 = get(star3_15360, NM(1067), SITE(16750)); ({ Arr* t25542 = array(1); spread(t25542, ({ const Value t25543[] = {element(P14_15392, 3.0)}; call(f3_15400, undefined, t25543, uint32_t(1)); })); const Value t25542r = invoke(t25541, NM(165), SITE(16751), t25542->a, uint32_t(t25542->n)); keep(t25542); t25542r; }); });
(void)({ const Value t25544 = get(star3_15360, NM(1067), SITE(16752)); ({ Arr* t25545 = array(1); spread(t25545, ({ const Value t25546[] = {element(P14_15392, 0.0)}; call(f3_15400, undefined, t25546, uint32_t(1)); })); const Value t25545r = invoke(t25544, NM(165), SITE(16753), t25545->a, uint32_t(t25545->n)); keep(t25545); t25545r; }); });
(void)({ const Value t25547 = get(star3_15360, NM(1066), SITE(16754)); ({ Arr* t25548 = array(1); spread(t25548, ({ const Value t25549[] = {element(M7_15393, 0.0)}; call(f3_15400, undefined, t25549, uint32_t(1)); })); const Value t25548r = invoke(t25547, NM(166), SITE(16755), t25548->a, uint32_t(t25548->n)); keep(t25548); t25548r; }); });
{ double k_15405 = 1.0;
for (; ({ double t25551 = k_15405; (t25551 < (num(lengthOf(M7_15393, SITE(16756))) - 1.0)); }); (k_15405 = (k_15405 + 1.0))) {
(void)({ const Value t25552 = get(star3_15360, NM(1066), SITE(16757)); ({ Arr* t25553 = array(2); spread(t25553, ({ const Value t25554[] = {element(M7_15393, k_15405)}; call(f3_15400, undefined, t25554, uint32_t(1)); })); spread(t25553, ({ const Value t25555[] = {listed({Value((num(({ Value t25556 = element(element(M7_15393, k_15405), 0.0); add(t25556, element(element(M7_15393, (k_15405 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25557 = element(element(M7_15393, k_15405), 1.0); add(t25557, element(element(M7_15393, (k_15405 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_15400, undefined, t25555, uint32_t(1)); })); const Value t25553r = invoke(t25552, NM(212), SITE(16758), t25553->a, uint32_t(t25553->n)); keep(t25553); t25553r; }); });
} }
}
}
} }
}
}
return ({ const Value t25558 = global(NM(50), SITE(16759)); ({ const Value t25559[] = {listed({p_15357, q2_15358, Value(1.0), plate5_15359}), made(SHAPE(302), {star3_15360})}; invoke(t25558, NM(427), SITE(16760), t25559, uint32_t(2)); }); });
}
// function 46774
Value w1702(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16027 = c.fn->held_()[1]; const Value o_16010 = c.fn->held_()[2]; const Value flat10_16014 = c.fn->held_()[3]; const Value ox_16025 = c.fn->held_()[4]; const Value oy_16026 = c.fn->held_()[5]; const Value knit_16024 = c.fn->held_()[6]; const Value melt_16021 = c.fn->held_()[7]; const Value foot8_16013 = c.fn->held_()[8]; const Value fine_16017 = c.fn->held_()[9]; const Value rough_16015 = c.fn->held_()[10]; const Value wisp_16018 = c.fn->held_()[11]; const Value fray_16022 = c.fn->held_()[12]; const Value soft9_16016 = c.fn->held_()[13]; const Value bump3_16023 = c.fn->held_()[14]; const Value dark5_16019 = c.fn->held_()[15]; const Value high4_16020 = c.fn->held_()[16];  Value x_16029 = c[0]; Value y_16030 = c[1]; 
if (!equal(y_16030, row7_16028->v)) {
{
(void)(row7_16028->v = y_16030);
(void)({ const double t27569 = 0.0; set(near13_16027, NM(54), Value(t27569), SITE(18271)); t27569; });
for (Walk t27570(o_16010); t27570.next();) { Value q3_16043 = t27570.now();
if (({ double t27571 = std::fabs((num(y_16030) - num(element(q3_16043, 1.0)))); (t27571 < ((num(element(q3_16043, 2.0)) / num(flat10_16014)) * 1.5)); })) {
(void)({ const Value t27572 = near13_16027; ({ const Value t27573[] = {q3_16043}; invoke(t27572, NM(2), SITE(18272), t27573, uint32_t(1)); }); });
}
}
}
}
Value s1_16031 = ({ const Value t27574[] = {add(Value((num(x_16029) * 0.55)), ox_16025), add(Value((num(y_16030) * 0.55)), oy_16026)}; call(G.fb_1378, undefined, t27574, uint32_t(2)); }); Value s2_16032 = ({ const Value t27575[] = {add(Value((num(x_16029) * 1.7)), oy_16026), add(Value((num(y_16030) * 1.7)), ox_16025)}; call(G.fb_1378, undefined, t27575, uint32_t(2)); }); Value xx_16033 = ({ Value t27576 = add(x_16029, Value((0.06 * num(s1_16031)))); add(t27576, Value((0.025 * num(s2_16032)))); }); Value yy_16034 = ({ Value t27577 = add(y_16030, Value((0.045 * num(s1_16031)))); add(t27577, Value((0.015 * num(s2_16032)))); });
Value q2_16035 = Value((-3.0)); Value z_16036 = Value((less(knit_16024, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27578(near13_16027); t27578.next();) { const Value t27579 = listOf(t27578.now()); Value cx_16044 = element(t27579, 0.0); Value cy_16045 = element(t27579, 1.0); Value r_16046 = element(t27579, 2.0); Value f3_16047 = element(t27579, 3.0);
{
double dx_16048 = ((num(xx_16033) - num(cx_16044)) / num(r_16046)); double dy_16049 = (((num(yy_16034) - num(cy_16045)) * num(flat10_16014)) / num(r_16046)); double d_16050 = ((1.0 - (dx_16048 * dx_16048)) - (dy_16049 * dy_16049));
if ((d_16050 < (-1.6))) {
continue;
}
(void)(q2_16035 = ({ const Value t27580[] = {q2_16035, Value(d_16050), melt_16021}; call(G.join_1385, undefined, t27580, uint32_t(3)); }));
if (less(knit_16024, Value(0.06), 1)) {
(void)(z_16036 = ({ const Value t27581[] = {z_16036, Value(({ double t27582 = (0.7 * num(f3_16047)); (t27582 + (num(r_16046) * ((1.05 * d_16050) - 0.55))); })), knit_16024}; call(G.join_1385, undefined, t27581, uint32_t(3)); }));
} else {
if ((d_16050 > 0.0)) {
(void)(z_16036 = ({ const Value t27583[] = {z_16036, add(f3_16047, Value((num(r_16046) * std::sqrt(d_16050)))), knit_16024}; call(G.join_1385, undefined, t27583, uint32_t(3)); }));
}
}
}
}
if (less(q2_16035, Value((-0.95)), 0)) {
{
(void)(G.A_1380 = (G.H2_1381 = (G.O_1382 = Value(0.0))));
return undefined;
}
}
Value up6_16037 = ({ const Value t27584[] = {Value(((num(y_16030) - num(foot8_16013)) / 0.14))}; call(G.clamp4_222, undefined, t27584, uint32_t(1)); }); Value g_16038 = ({ const Value t27585[] = {add(Value(((num(x_16029) * num(fine_16017)) * 0.42)), ox_16025), add(Value(((num(y_16030) * num(fine_16017)) * 0.42)), oy_16026)}; call(G.wo_1379, undefined, t27585, uint32_t(2)); }); Value g2_16039 = ({ const Value t27586[] = {add(Value((num(x_16029) * num(fine_16017))), oy_16026), add(Value((num(y_16030) * num(fine_16017))), ox_16025)}; call(G.wo_1379, undefined, t27586, uint32_t(2)); }); Value s3_16040 = ({ const Value t27587[] = {add(Value((num(x_16029) * 4.1)), ox_16025), add(Value((num(y_16030) * 4.1)), oy_16026)}; call(G.fb_1378, undefined, t27587, uint32_t(2)); });
(void)(q2_16035 = ({ Value t27592 = q2_16035; add(t27592, Value(({ double t27591 = ({ double t27590 = ({ double t27589 = (num(rough_16015) * ({ double t27588 = ((num(g_16038) - 0.52) * 0.95); (t27588 + ((num(g2_16039) - 0.5) * 0.5)); })); (t27589 * (0.35 + (0.65 * num(up6_16037)))); }); (t27590 + (num(wisp_16018) * num(s2_16032))); }); (t27591 + (num(fray_16022) * num(s3_16040))); }))); }));
Value base10_16041 = ({ Value t27593 = add(foot8_16013, Value((0.016 * num(s1_16031)))); add(t27593, Value((0.014 * num(s2_16032)))); }); Value body3_16042 = ({ const Value t27594[] = {q2_16035, Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t27594, uint32_t(3)); });
(void)(G.A_1380 = Value(({ Value t27598 = ({ const Value t27595[] = {q2_16035, Value((-0.08)), add(soft9_16016, Value((0.2 * (1.0 - num(up6_16037)))))}; call(G.ease_225, undefined, t27595, uint32_t(3)); }); (num(t27598) * num(({ const Value t27596[] = {y_16030, Value((num(base10_16041) - 0.03)), ({ Value t27597 = add(base10_16041, Value(0.045)); add(t27597, Value((0.03 * num(wisp_16018)))); })}; call(G.ease_225, undefined, t27596, uint32_t(3)); }))); })));
(void)(G.H2_1381 = ({ Value t27601 = z_16036; add(t27601, Value(({ double t27600 = ((({ double t27599 = (0.07 * num(g_16038)); (t27599 + (0.026 * num(g2_16039))); }) * num(bump3_16023)) * num(rough_16015)); (t27600 * (0.4 + (0.6 * num(body3_16042)))); }))); }));
(void)(G.O_1382 = Value(({ double t27605 = ({ double t27604 = ({ double t27603 = (num(dark5_16019) * (1.0 - num(({ const Value t27602[] = {y_16030, foot8_16013, add(foot8_16013, Value((0.42 * num(high4_16020))))}; call(G.ease_225, undefined, t27602, uint32_t(3)); })))); (t27603 * (0.55 + (0.45 * num(body3_16042)))); }); (t27604 + ((0.2 * (1.0 - num(g_16038))) * num(body3_16042))); }); (t27605 + (0.05 * num(s2_16032))); })));
return undefined;
}
// function 51998
Value w1783(const Call& c) { (void)c;     Value p2_17089 = c[0]; 
return ({ const Value t29479 = p2_17089; ({ const Value t29480[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29479, NM(217), SITE(19231), t29480, uint32_t(4)); }); });
}
// sideStreets 55932
Value f2001(Value za_19075, Value zb_19076, Value Ha_19077, Value Hb_19078, Box* near13_18715, Value box10_18574, Box* right_18608, Box* c2_18573, Box* tone3_18672, Box* line8_18668, Box* L3_18630, Box* airy2_18670, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* frost_18662, Box* snowy7_18661, Box* white2_18624, Box* ground5_18665, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
for (Walk t33957(near13_18715->v); t33957.next();) { Value i_19079 = t33957.now();
{
if (!equal(get(i_19079, NM(56), SITE(21949)), TX(196))) {
continue;
}
Value p_19080 = f1999(get(i_19079, NM(77), SITE(21950)), za_19075, zb_19076, Ha_19077, Hb_19078, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
if (((({ double t33959 = ({ Value t33958 = element(element(p_19080, 1.0), 0.0); Jmax(num(t33958), num(element(element(p_19080, 2.0), 0.0))); }); less(Value(t33959), get(box10_18574, NM(7), SITE(21951)), 0); }) || less(Value(({ Value t33960 = element(element(p_19080, 0.0), 0.0); Jmin(num(t33960), num(element(element(p_19080, 3.0), 0.0))); })), right_18608->v, 1)) || ({ Value t33961 = element(element(p_19080, 2.0), 1.0); less(t33961, element(element(p_19080, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33962 = c2_18573->v; invoke(t33962, NM(159), SITE(21952), nullptr, uint32_t(0)); });
(void)({ const Value t33963 = c2_18573->v; ({ Arr* t33964 = array(1); spread(t33964, element(p_19080, 0.0)); const Value t33964r = invoke(t33963, NM(166), SITE(21953), t33964->a, uint32_t(t33964->n)); keep(t33964); t33964r; }); });
{ double e_19081 = 1.0;
for (; (e_19081 < 4.0); (e_19081 = (e_19081 + 1.0))) {
(void)({ const Value t33966 = c2_18573->v; ({ Arr* t33967 = array(1); spread(t33967, element(p_19080, e_19081)); const Value t33967r = invoke(t33966, NM(165), SITE(21954), t33967->a, uint32_t(t33967->n)); keep(t33967); t33967r; }); });
} }
(void)({ const Value t33968 = c2_18573->v; invoke(t33968, NM(164), SITE(21955), nullptr, uint32_t(0)); });
if (less(za_19075, Value(60.5), 1)) {
{
Value g_19082 = ({ const Value t33969 = c2_18573->v; ({ const Value t33970[] = {Value(0.0), Value(({ Value t33971 = element(element(p_19080, 0.0), 1.0); Jmin(num(t33971), num(element(element(p_19080, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33972 = element(element(p_19080, 2.0), 1.0); Jmax(num(t33972), num(element(element(p_19080, 3.0), 1.0))); }))}; invoke(t33969, NM(265), SITE(21956), t33970, uint32_t(4)); }); });
(void)({ const Value t33973 = g_19082; ({ const Value t33974[] = {Value(0.0), ({ const Value t33975[] = {f2236(za_19075, f1998(frost_18662, L3_18630, snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t33975, uint32_t(1)); })}; invoke(t33973, NM(43), SITE(21957), t33974, uint32_t(2)); }); });
(void)({ const Value t33976 = g_19082; ({ const Value t33977[] = {Value(1.0), ({ const Value t33978[] = {(less(zb_19076, Value(60.0), 1) ? f2236(zb_19076, f1998(frost_18662, L3_18630, snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601) : f1998(frost_18662, L3_18630, snowy7_18661, white2_18624))}; call(G.css2_1628, undefined, t33978, uint32_t(1)); })}; invoke(t33976, NM(43), SITE(21958), t33977, uint32_t(2)); }); });
(void)({ const Value t33979 = g_19082; set(c2_18573->v, NM(25), t33979, SITE(21959)); t33979; });
}
} else {
(void)({ Value t33982 = c2_18573->v; ({ const Value t33981 = ({ const Value t33980[] = {f1998(frost_18662, L3_18630, snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t33980, uint32_t(1)); }); set(t33982, NM(25), t33981, SITE(21960)); t33981; }); });
}
(void)({ const Value t33983[] = {Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t33983, uint32_t(1)); });
(void)({ const Value t33984 = c2_18573->v; invoke(t33984, NM(159), SITE(21961), nullptr, uint32_t(0)); });
(void)({ const Value t33985 = c2_18573->v; ({ Arr* t33986 = array(1); spread(t33986, element(p_19080, 0.0)); const Value t33986r = invoke(t33985, NM(166), SITE(21962), t33986->a, uint32_t(t33986->n)); keep(t33986); t33986r; }); });
(void)({ const Value t33987 = c2_18573->v; ({ Arr* t33988 = array(1); spread(t33988, element(p_19080, 3.0)); const Value t33988r = invoke(t33987, NM(165), SITE(21963), t33988->a, uint32_t(t33988->n)); keep(t33988); t33988r; }); });
(void)({ const Value t33989 = c2_18573->v; ({ Arr* t33990 = array(1); spread(t33990, element(p_19080, 1.0)); const Value t33990r = invoke(t33989, NM(166), SITE(21964), t33990->a, uint32_t(t33990->n)); keep(t33990); t33990r; }); });
(void)({ const Value t33991 = c2_18573->v; ({ Arr* t33992 = array(1); spread(t33992, element(p_19080, 2.0)); const Value t33992r = invoke(t33991, NM(165), SITE(21965), t33992->a, uint32_t(t33992->n)); keep(t33992); t33992r; }); });
(void)({ Value t33996 = c2_18573->v; ({ const Value t33995 = ({ const Value t33993[] = {({ const Value t33994[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(21966)), Value(0.3)}; call(G.mixc2_1629, undefined, t33994, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2234(za_19075, st4_18576, here3_18601)))))}; call(G.css2_1628, undefined, t33993, uint32_t(2)); }); set(t33996, NM(158), t33995, SITE(21967)); t33995; }); });
(void)({ const double t33997 = 1.0; set(c2_18573->v, NM(162), Value(t33997), SITE(21968)); t33997; });
(void)({ const Value t33998 = c2_18573->v; invoke(t33998, NM(163), SITE(21969), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eachTree 56507
Value f2042(Value l_19425, Value draw4_19426, Value line9_19427, Box* c2_18573) { Globals& G = *now_; 

{ double i_19431 = 0.0;
for (; ({ double t34954 = i_19431; less(Value(t34954), lengthOf(l_19425, SITE(22506)), 0); }); (void)(i_19431 = (i_19431 + 5.0))) {
if (less(element(l_19425, (i_19431 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34955 = c2_18573->v; invoke(t34955, NM(159), SITE(22507), nullptr, uint32_t(0)); });
(void)({ const Value t34956[] = {Value(i_19431)}; call(draw4_19426, undefined, t34956, uint32_t(1)); });
(void)({ const Value t34957 = c2_18573->v; invoke(t34957, NM(161), SITE(22508), nullptr, uint32_t(0)); });
}
}
} }
(void)f2043(34.0, c2_18573, l_19425, draw4_19426);
(void)({ const Value t34958[] = {Value(function(w2044, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34958, uint32_t(1)); });
if (truthy(line9_19427)) {
(void)f2043(1000000000.0, c2_18573, l_19425, draw4_19426);
}
return undefined;
}
// done2 56688
Value f2071(Box* c2_18573) { 
(void)({ const Value t35816 = c2_18573->v; invoke(t35816, NM(161), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35817 = c2_18573->v; invoke(t35817, NM(163), SITE(23003), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18573)); }
// fits3 57168
bool f2080(double X_19733, Value z_19734, Value what_19735, bool far7_19736, Value RR_19737, Value world_18575, Box* land_18591, Value rill_18653, Box* seaNow_18697) { 
return (!truthy(({ const Value t35897 = ({ const bool t35889 = less(z_19734, Value(45.0), 1); !t35889 ? Value(t35889) : (truthy(({ Value t35886; t35886 = ({ const Value t35887 = get(get(world_18575, NM(78), SITE(23025)), NM(1429), SITE(23026)); if (t35887.none()) goto L35885; ({ const Value t35888[] = {what_19735}; invoke(t35887, NM(57), SITE(23027), t35888, uint32_t(1)); }); }); L35885: t35886; })) ? Value(({ Value t35862 = ({ const Value t35859 = land_18591->v; ({ const Value t35860[] = {Value(X_19733), z_19734}; invoke(t35859, NM(53), SITE(23015), t35860, uint32_t(2)); }); }); less(t35862, Value((num(({ const Value t35861 = rill_18653; truthy(t35861) ? t35861 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35882; t35882 = ({ const Value t35883 = get(get(world_18575, NM(78), SITE(23022)), NM(1428), SITE(23023)); if (t35883.none()) goto L35881; ({ const Value t35884[] = {what_19735}; invoke(t35883, NM(57), SITE(23024), t35884, uint32_t(1)); }); }); L35881: t35882; })) ? Value(({ Value t35866 = ({ const Value t35863 = land_18591->v; ({ const Value t35864[] = {Value(X_19733), z_19734}; invoke(t35863, NM(53), SITE(23016), t35864, uint32_t(2)); }); }); less(t35866, add(({ const Value t35865 = rill_18653; truthy(t35865) ? t35865 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35880 = ({ const Value t35877 = ({ const Value t35874 = ({ const Value t35869 = seaNow_18697->v; !truthy(t35869) ? t35869 : Value(less(({ const Value t35867 = land_18591->v; ({ const Value t35868[] = {Value(X_19733), z_19734}; invoke(t35867, NM(53), SITE(23017), t35868, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35874) ? t35874 : ({ const Value t35873 = rill_18653; !truthy(t35873) ? t35873 : Value(({ Value t35872 = ({ const Value t35870 = land_18591->v; ({ const Value t35871[] = {Value(X_19733), z_19734}; invoke(t35870, NM(53), SITE(23018), t35871, uint32_t(2)); }); }); less(t35872, add(rill_18653, Value(1.0)), 0); })); }); }); truthy(t35877) ? t35877 : Value(less(({ const Value t35875 = land_18591->v; ({ const Value t35876[] = {Value(X_19733), z_19734}; invoke(t35875, NM(306), SITE(23019), t35876, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35880) ? t35880 : ({ const Value t35878 = get(land_18591->v, NM(334), SITE(23020)); ({ const Value t35879[] = {Value(X_19733), z_19734}; invoke(t35878, NM(488), SITE(23021), t35879, uint32_t(2)); }); }); }))); }); truthy(t35897) ? t35897 : ({ const Value t35896 = get(RR_19737, NM(63), SITE(23028)); !truthy(t35896) ? t35896 : Value((truthy(({ const Value t35894 = what_19735; ({ const Value t35895[] = {TX(201)}; invoke(t35894, NM(354), SITE(23031), t35895, uint32_t(1)); }); })) ? less(({ const Value t35890 = land_18591->v; ({ const Value t35891[] = {Value(X_19733)}; invoke(t35890, NM(63), SITE(23029), t35891, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19735, TX(1790)) && less(({ const Value t35892 = land_18591->v; ({ const Value t35893[] = {Value(X_19733)}; invoke(t35892, NM(63), SITE(23030), t35893, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19734, Value(52.0), 1) && far7_19736) && !truthy(({ Value t35899; t35899 = ({ const Value t35900 = get(get(world_18575, NM(78), SITE(23032)), NM(1429), SITE(23033)); if (t35900.none()) goto L35898; ({ const Value t35901[] = {what_19735}; invoke(t35900, NM(57), SITE(23034), t35901, uint32_t(1)); }); }); L35898: t35899; }))) && f2079(X_19733, z_19734, world_18575, land_18591)));
}
// track3 57873
Value f2131(Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* L3_18630, Box* ground5_18665, Box* c2_18573, Box* frost_18662, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
double z0_20072 = (num(f2259(get(q2_20071, NM(77), SITE(23569)), world_18575)) - 0.02); Value z1_20073 = add(get(q2_20071, NM(108), SITE(23570)), Value(1.5));
Value col_20075 = ({ const Value t36805[] = {({ const Value t36806 = L3_18630->v; ({ const Value t36807[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36806, NM(267), SITE(23571), t36807, uint32_t(1)); }); }), ground5_18665->v, Value(0.45)}; call(G.mixc2_1629, undefined, t36805, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133(0.32, 1.0, 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133((-0.32), 0.32, 0.4, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
return undefined;
}
// headlamp 58516
Value f2191(Value x_20452, Value y_20453, Value m3_20454, Value dir_20455, Value a2_20456, Value reach7_20457, Value z_20458, Value X_20459, Value H6_20460, Value world_18575, Box* PY_18610, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* c2_18573) { if (missing(H6_20460)) H6_20460 = get(world_18575, NM(40), SITE(24255)); 
double y12_20461 = f2217(({ const Value t37892[] = {add(X_20459, Value((num(dir_20455) * num(reach7_20457))))}; call(H6_20460, undefined, t37892, uint32_t(1)); }), z_20458, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37895 = (num(y_20453) - (0.6 * num(m3_20454))); double t37896 = (num(reach7_20457) * num(m3_20454)); double t37897 = (1.15 * num(m3_20454)); double t37898 = ({ double t37894 = ({ double t37893 = (y12_20461 - (0.5 * num(m3_20454))); (t37893 - (num(y_20453) - (0.6 * num(m3_20454)))); }); std::atan2(t37894, (num(reach7_20457) * num(m3_20454))); }); f2192(x_20452, t37895, dir_20455, t37896, t37897, t37898, (num(a2_20456) * 1.25), undefined, c2_18573); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573)); }
// coastOf 55107
Value f2255(double X_20809, Box* s2_18596, Box* coasts_18686) { 
if (less(Value(X_20809), s2_18596->v, 1)) {
{
{ Value i_20810 = lengthOf(get(coasts_18686->v, NM(183), SITE(24622)), SITE(24623));
for (; truthy(({ const double t38622 = num(i_20810); i_20810 = Value((t38622 - 1.0)); t38622; })); ) {
if (less(({ Value t38623 = get(coasts_18686->v, NM(183), SITE(24624)); element(t38623, i_20810); }), Value(X_20809), 0)) {
return (less(({ Value t38625 = get(coasts_18686->v, NM(183), SITE(24626)); element(t38625, i_20810); }), s2_18596->v, 1) ? ({ Value t38624 = get(coasts_18686->v, NM(183), SITE(24625)); element(t38624, i_20810); }) : null);
}
} }
}
} else {
for (Walk t38626(get(coasts_18686->v, NM(183), SITE(24627))); t38626.next();) { Value q2_20811 = t38626.now();
if (less(q2_20811, Value(X_20809), 1)) {
return (less(q2_20811, s2_18596->v, 0) ? q2_20811 : null);
}
}
}
return null;
}
// slipNear 55520
Value f2266(double X_20882, Box* stop2_18719) { Globals& G = *now_; 
return (truthy(({ const Value t38776 = stop2_18719->v; !truthy(t38776) ? t38776 : Value(({ double t38775 = std::fabs((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24724))))); less(Value(t38775), add(get(G.STOP_674, NM(100), SITE(24725)), Value(36.0)), 0); })); })) ? ({ const Value t38774[] = {Value((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24723)))))}; call(G.verge_1010, undefined, t38774, uint32_t(1)); }) : Value(99.0));
}
// tint4 62314
Value f2402(Value q2_21591, Value mixc16_21568, Value L3_21566, Value glowK_21575, Value K_21559, Value z_21571) { 
return f2401(({ const Value t39990[] = {({ const Value t39991[] = {({ const Value t39992 = L3_21566; ({ const Value t39993[] = {q2_21591}; invoke(t39992, NM(267), SITE(25628), t39993, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21575)))}; call(mixc16_21568, undefined, t39991, uint32_t(3)); }), get(L3_21566, NM(78), SITE(25629)), Value((0.24 * (1.0 - num(get(L3_21566, NM(263), SITE(25630))))))}; call(mixc16_21568, undefined, t39990, uint32_t(3)); }), mixc16_21568, L3_21566, K_21559, z_21571);
}
// fronts4 63635
Value f2441(Value K_21870) { Globals& G = *now_; 
const Value t40454 = K_21870; needObject(t40454); Value c2_21871 = get(t40454, NM(128), SITE(25919)); Value world_21872 = get(t40454, NM(119), SITE(25920)); Value right_21873 = get(t40454, NM(300), SITE(25921)); Value box10_21874 = get(t40454, NM(82), SITE(25922)); Value PX_21875 = get(t40454, NM(296), SITE(25923)); Value PY_21876 = get(t40454, NM(297), SITE(25924)); Value f3_21877 = get(t40454, NM(181), SITE(25925)); Value dz_21878 = get(t40454, NM(285), SITE(25926)); Value L3_21879 = get(t40454, NM(171), SITE(25927)); Value s2_21880 = get(t40454, NM(77), SITE(25928)); Value around_21881 = get(t40454, NM(197), SITE(25929)); Value clearOf_21882 = get(t40454, NM(305), SITE(25930)); double z_21883 = 60.0; double m3_21884 = (num(f3_21877) / num(add(Value(z_21883), dz_21878))); double G16_21885 = 15.5; double a2_21886 = std::floor(((num(s2_21880) - ((({ Value t40456 = ({ const Value t40455[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40455, uint32_t(2)); }); (num(t40456) - num(get(box10_21874, NM(7), SITE(25931)))); }) + 90.0) / m3_21884)) / G16_21885)); double b_21887 = std::ceil((num(add(s2_21880, Value((((num(right_21873) - num(({ const Value t40457[] = {s2_21880, Value(z_21883)}; call(PX_21875, undefined, t40457, uint32_t(2)); }))) + 20.0) / m3_21884)))) / G16_21885)); Value mat5_21888 = ({ const Value t40458[] = {K_21870}; call(G.near5_1890, undefined, t40458, uint32_t(1)); }); Value ink_21889 = ({ const Value t40459 = K_21870; ({ const Value t40460[] = {get(K_21870, NM(48), SITE(25932)), Value(0.75)}; invoke(t40459, NM(233), SITE(25933), t40460, uint32_t(2)); }); });
(void)({ const double t40461 = 1.0; set(c2_21871, NM(162), Value(t40461), SITE(25934)); t40461; });
(void)({ const Value t40462 = ink_21889; set(c2_21871, NM(158), t40462, SITE(25935)); t40462; });
{ Box* i_21890 = box(Value(a2_21886));
for (bool t40463 = false;; t40463 = true) { if (t40463) { i_21890 = box(i_21890->v); (i_21890->v = Value((num(i_21890->v) + 1.0)));
 } if (!less(i_21890->v, Value(b_21887), 2)) break;
{
double X_21891 = (num(i_21890->v) * G16_21885); Value t_21893 = ({ const Value t40464[] = {K_21870, Value(X_21891)}; call(G.homeAt_310, undefined, t40464, uint32_t(2)); });
if (truthy(({ const bool t40470 = ((!truthy(t_21893) || (less(f2442(Value(0.0), world_21872, i_21890), Value(0.84), 1) && ({ Value t40466 = i_21890->v; !equal(t40466, element(({ const Value t40465[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40465, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40467[] = {Value((X_21891 + 8.0)), Value(26.0)}; call(clearOf_21882, undefined, t40467, uint32_t(2)); }))); t40470 ? Value(t40470) : ({ const Value t40468 = around_21881; ({ const Value t40469[] = {Value(function(w2443, "", 1, {Value(X_21891)}, 2))}; invoke(t40468, NM(55), SITE(25936), t40469, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21894 = element(({ const Value t40471[] = {world_21872, t_21893, Value(G16_21885), Value(1.0), Value(1.0)}; call(G.once_368, undefined, t40471, uint32_t(5)); }), 0.0);
Value q2_21895 = ({ const Value t40472[] = {get(world_21872, NM(106), SITE(25937)), i_21890->v}; call(G.plot_1942, undefined, t40472, uint32_t(2)); });
(void)({ Value t40478 = ({ const Value t40473[] = {K_21870, ({ const Value t40474[] = {Value(X_21891), Value(z_21883)}; call(PX_21875, undefined, t40474, uint32_t(2)); }), add(({ const Value t40475[] = {({ const Value t40476 = world_21872; ({ const Value t40477[] = {Value((X_21891 + 7.0))}; invoke(t40476, NM(40), SITE(25938), t40477, uint32_t(1)); }); }), Value(z_21883)}; call(PY_21876, undefined, t40475, uint32_t(2)); }), Value(2.0)), Value(m3_21884), ink_21889}; call(G.pen4_1892, undefined, t40473, uint32_t(5)); }); Value t40479 = Value(function(w2444, "", 1, {Value(reinterpret_cast<uint64_t>(i_21890), 0), chapel_21894, q2_21895, world_21872}, 2)); f2445(K_21870, t40478, t40479, mat5_21888, num(i_21890->v)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c;  return Value(f2441(c[0])); }
// function 64477
Value w2513(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_22392 = c.fn->held_()[0]; const Value H6_22393 = c.fn->held_()[1]; const double s2_22394 = num(c.fn->held_()[2]);  Value K2_22400 = c[0]; Value P15_22401 = c[1]; 
Value L3_22402 = get(K2_22400, NM(171), SITE(26531)); Value c2_22403 = get(K2_22400, NM(128), SITE(26532)); double a3_22404 = (num(W8_22392) * 0.1); double w2_22405 = (num(W8_22392) * 0.56); double b_22406 = 3.0; double h4_22407 = (num(H6_22393) - 1.0); Value C5_22408 = ({ const Value t41494[] = {K2_22400, Value(Jmod(s2_22394, 13.0)), Value(9.0)}; call(G.hue2_1976, undefined, t41494, uint32_t(3)); }); Value D9_22409 = ({ const Value t41495[] = {K2_22400, Value(Jmod((s2_22394 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_1976, undefined, t41495, uint32_t(3)); }); double lum2_22410 = (0.3 + (0.7 * num(get(L3_22402, NM(203), SITE(26533)))));
(void)({ const Value t41496 = P15_22401; ({ const Value t41497[] = {Value(a3_22404), Value(b_22406), Value(w2_22405), Value(h4_22407), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t41496, NM(82), SITE(26534), t41497, uint32_t(5)); }); });
(void)({ const Value t41498 = c2_22403; invoke(t41498, NM(31), SITE(26535), nullptr, uint32_t(0)); });
(void)({ const Value t41499 = P15_22401; ({ const Value t41500[] = {listed({listed({Value((a3_22404 + 0.4)), Value((b_22406 + 0.4))}), listed({Value(((a3_22404 + w2_22405) - 0.4)), Value((b_22406 + 0.4))}), listed({Value(((a3_22404 + w2_22405) - 0.4)), Value(((b_22406 + h4_22407) - 0.4))}), listed({Value((a3_22404 + 0.4)), Value(((b_22406 + h4_22407) - 0.4))})})}; invoke(t41499, NM(244), SITE(26536), t41500, uint32_t(1)); }); });
(void)({ const Value t41501 = c2_22403; invoke(t41501, NM(290), SITE(26537), nullptr, uint32_t(0)); });
{ double e_22411 = 0.0;
for (; (e_22411 < 5.0); (e_22411 = (e_22411 + 1.0))) {
{
double u_22412 = (0.5 + (0.5 * std::sin(({ double t41504 = (({ Value t41503 = get(K2_22400, NM(123), SITE(26538)); (num(t41503) * (0.23 + (0.05 * e_22411))); }) + s2_22394); (t41504 + (e_22411 * 1.9)); })))); double v_22413 = (0.5 + (0.5 * std::sin((({ double t41505 = (num(get(K2_22400, NM(123), SITE(26539))) * 0.19); (t41505 + (e_22411 * 2.3)); }) + s2_22394)))); double R3_22414 = (h4_22407 * (0.5 + (0.16 * e_22411))); Value g_22415 = ({ const Value t41506 = c2_22403; ({ const Value t41507[] = {({ const Value t41508 = P15_22401; ({ const Value t41509[] = {Value((a3_22404 + (w2_22405 * u_22412)))}; invoke(t41508, NM(83), SITE(26540), t41509, uint32_t(1)); }); }), ({ const Value t41510 = P15_22401; ({ const Value t41511[] = {Value((b_22406 + (h4_22407 * v_22413)))}; invoke(t41510, NM(241), SITE(26541), t41511, uint32_t(1)); }); }), Value(0.0), ({ const Value t41512 = P15_22401; ({ const Value t41513[] = {Value((a3_22404 + (w2_22405 * u_22412)))}; invoke(t41512, NM(83), SITE(26542), t41513, uint32_t(1)); }); }), ({ const Value t41514 = P15_22401; ({ const Value t41515[] = {Value((b_22406 + (h4_22407 * v_22413)))}; invoke(t41514, NM(241), SITE(26543), t41515, uint32_t(1)); }); }), Value((R3_22414 * num(get(P15_22401, NM(235), SITE(26544)))))}; invoke(t41506, NM(42), SITE(26545), t41507, uint32_t(6)); }); });
(void)({ const Value t41516 = g_22415; ({ const Value t41517[] = {Value(0.0), ({ const Value t41518 = K2_22400; ({ const Value t41519[] = {(truthy(double(i32(e_22411) & i32(1.0))) ? C5_22408 : D9_22409), Value((0.8 * lum2_22410))}; invoke(t41518, NM(233), SITE(26546), t41519, uint32_t(2)); }); })}; invoke(t41516, NM(43), SITE(26547), t41517, uint32_t(2)); }); });
(void)({ const Value t41520 = g_22415; ({ const Value t41521[] = {Value(1.0), ({ const Value t41522 = K2_22400; ({ const Value t41523[] = {(truthy(double(i32(e_22411) & i32(1.0))) ? C5_22408 : D9_22409), Value(0.0)}; invoke(t41522, NM(233), SITE(26548), t41523, uint32_t(2)); }); })}; invoke(t41520, NM(43), SITE(26549), t41521, uint32_t(2)); }); });
(void)({ const Value t41524 = g_22415; set(c2_22403, NM(25), t41524, SITE(26550)); t41524; });
(void)({ const Value t41525 = c2_22403; ({ const Value t41526[] = {({ const Value t41527 = P15_22401; ({ const Value t41528[] = {Value(a3_22404)}; invoke(t41527, NM(83), SITE(26551), t41528, uint32_t(1)); }); }), ({ const Value t41529 = P15_22401; ({ const Value t41530[] = {Value((b_22406 + h4_22407))}; invoke(t41529, NM(241), SITE(26552), t41530, uint32_t(1)); }); }), Value((w2_22405 * num(get(P15_22401, NM(235), SITE(26553))))), Value((h4_22407 * num(get(P15_22401, NM(235), SITE(26554)))))}; invoke(t41525, NM(44), SITE(26555), t41526, uint32_t(4)); }); });
}
} }
(void)({ const Value t41531 = P15_22401; ({ const Value t41532[] = {element(listed({TX(1916), TX(1917), TX(1918), TX(1919), TX(1920), TX(1921)}), Jmod(s2_22394, 6.0)), Value((a3_22404 + (w2_22405 / 2.0))), Value((b_22406 + (h4_22407 * 0.34))), Value(Jmin((h4_22407 * 0.44), (w2_22405 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t41531, NM(37), SITE(26556), t41532, uint32_t(7)); }); });
(void)({ const Value t41533 = c2_22403; invoke(t41533, NM(38), SITE(26557), nullptr, uint32_t(0)); });
if (less(get(L3_22402, NM(203), SITE(26558)), Value(0.02), 1)) {
(void)({ const Value t41534[] = {K2_22400, ({ const Value t41535 = P15_22401; ({ const Value t41536[] = {Value((a3_22404 + (w2_22405 / 2.0)))}; invoke(t41535, NM(83), SITE(26559), t41536, uint32_t(1)); }); }), ({ const Value t41537 = P15_22401; ({ const Value t41538[] = {Value((b_22406 + (h4_22407 / 2.0)))}; invoke(t41537, NM(241), SITE(26560), t41538, uint32_t(1)); }); }), Value(((w2_22405 * 0.8) * num(get(P15_22401, NM(235), SITE(26561))))), C5_22408, Value((0.2 * num(get(L3_22402, NM(203), SITE(26562)))))}; call(G.glow_1893, undefined, t41534, uint32_t(6)); });
}
return undefined;
}
// r 71671
Value f2636(Value n3_23193, Value world_23171, Box* i_23188) { Globals& G = *now_; 
return ({ const Value t43378[] = {get(world_23171, NM(106), SITE(27649)), add(Value(2200.0), n3_23193), i_23188->v}; call(G.hash_226, undefined, t43378, uint32_t(3)); });
}
Value w2636(const Call& c) { (void)c; const Value world_23171 = c.fn->held_()[0]; Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2636(c[0], world_23171, i_23188)); }
// mat5 71688
Value f2640(Value q2_23207, Value K_23196, Value z_23203) { 
return ({ const Value t43420 = K_23196; ({ const Value t43421[] = {({ const Value t43422 = K_23196; ({ const Value t43423[] = {({ const Value t43424 = K_23196; ({ const Value t43425[] = {z_23203, ({ const Value t43426 = get(K_23196, NM(171), SITE(27683)); ({ const Value t43427[] = {q2_23207}; invoke(t43426, NM(267), SITE(27684), t43427, uint32_t(1)); }); })}; invoke(t43424, NM(284), SITE(27685), t43425, uint32_t(2)); }); }), get(get(K_23196, NM(171), SITE(27686)), NM(78), SITE(27687)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23196, NM(171), SITE(27688)), NM(263), SITE(27689)))))))}; invoke(t43422, NM(234), SITE(27690), t43423, uint32_t(3)); }); })}; invoke(t43420, NM(233), SITE(27691), t43421, uint32_t(1)); }); });
}
Value w2640(const Call& c) { (void)c; const Value K_23196 = c.fn->held_()[0]; const Value z_23203 = c.fn->held_()[1]; return Value(f2640(c[0], K_23196, z_23203)); }
// word3 72672
Value f2686(Value t_23653, double x_23654, double y_23655, double h4_23656, Value on13_23657, double ww_23658, Value P14_23633, Value K_23632, Value L3_23640) { Globals& G = *now_; 
return ({ const Value t44304 = P14_23633; ({ const Value t44305[] = {t_23653, Value(x_23654), Value(y_23655), Value(Jmin(h4_23656, ((ww_23658 / num(lengthOf(t_23653, SITE(28257)))) * 1.7))), ({ const Value t44306 = K_23632; ({ const Value t44307[] = {(f2685(on13_23657) ? ({ const Value t44308 = K_23632; ({ const Value t44309[] = {G.WHITE11_2201, G.WARM11_2200, Value((0.2 * num(get(L3_23640, NM(203), SITE(28258)))))}; invoke(t44308, NM(234), SITE(28259), t44309, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t44306, NM(233), SITE(28260), t44307, uint32_t(2)); }); })}; invoke(t44304, NM(37), SITE(28261), t44305, uint32_t(5)); }); });
}
// path4 73402
Value f2734(Value c2_23944, Value top2_23957, Value y12_23960) { 
(void)({ const Value t44915 = c2_23944; invoke(t44915, NM(159), SITE(28638), nullptr, uint32_t(0)); });
(void)({ const Value t44916 = c2_23944; ({ const Value t44917[] = {element(element(top2_23957, 0.0), 0.0), y12_23960}; invoke(t44916, NM(166), SITE(28639), t44917, uint32_t(2)); }); });
for (Walk t44918(top2_23957); t44918.next();) { const Value t44919 = listOf(t44918.now()); Value x_23973 = element(t44919, 0.0); Value y_23974 = element(t44919, 1.0);
(void)({ const Value t44920 = c2_23944; ({ const Value t44921[] = {x_23973, y_23974}; invoke(t44920, NM(165), SITE(28640), t44921, uint32_t(2)); }); });
}
(void)({ const Value t44922 = c2_23944; ({ const Value t44923[] = {element(({ const Value t44924 = top2_23957; ({ const Value t44925[] = {Value((-1.0))}; invoke(t44924, NM(53), SITE(28641), t44925, uint32_t(1)); }); }), 0.0), y12_23960}; invoke(t44922, NM(165), SITE(28642), t44923, uint32_t(2)); }); });
(void)({ const Value t44926 = c2_23944; invoke(t44926, NM(164), SITE(28643), nullptr, uint32_t(0)); });
return undefined;
}
// either3 75730
Value f2806(Value k_24648, Value A3_24645, Value B12_24646) { 
return ({ const Value t46375 = element(A3_24645, k_24648); truthy(t46375) ? t46375 : element(B12_24646, k_24648); });
}
// snowcaps 77303
Value f2841(Value K_24963, Value n3_24964, Value z_24965, Value i0_24966, Value N8_24967, Value x02_24968, Value dx_24969, Value SP_24970, Value Y_24971) { Globals& G = *now_; 
const Value t47097 = K_24963; needObject(t47097); Value c2_24972 = get(t47097, NM(128), SITE(29857)); Value css12_24973 = get(t47097, NM(233), SITE(29858)); Value mixc16_24974 = get(t47097, NM(234), SITE(29859)); Value L3_24975 = get(t47097, NM(171), SITE(29860)); Value world_24976 = get(t47097, NM(119), SITE(29861)); Value sd_24977 = get(world_24976, NM(106), SITE(29862)); double low9_24979 = ({ Value t47100 = f2842(({ Value t47098 = get(K_24963, NM(372), SITE(29863)); element(t47098, get(K_24963, NM(373), SITE(29864))); }), world_24976, K_24963); Jmin(num(t47100), num(f2842(({ Value t47099 = get(K_24963, NM(372), SITE(29865)); element(t47099, get(K_24963, NM(375), SITE(29866))); }), world_24976, K_24963))); });
if ((low9_24979 > 6000.0)) {
return undefined;
}
double m3_24980 = ({ Value t47101 = get(K_24963, NM(181), SITE(29867)); (num(t47101) / num(add(z_24965, get(K_24963, NM(285), SITE(29868))))); }); Value air_24981 = ({ const Value t47102 = K_24963; ({ const Value t47103[] = {z_24965}; invoke(t47102, NM(292), SITE(29869), t47103, uint32_t(1)); }); }); Value D9_24982 = Value(array()); Value S37_24983 = Value(array());
bool any2_24984 = false;
{ double i_24988 = 0.0;
for (; less(Value(i_24988), N8_24967, 0); (i_24988 = (i_24988 + 1.0))) {
{
double X_24989 = (num(add(i0_24966, Value(i_24988))) * num(dx_24969)); Value on13_24990 = ({ const Value t47105 = world_24976; ({ const Value t47106[] = {Value(X_24989), Value(function(w2843, "", 1, {world_24976, K_24963}, 2))}; invoke(t47105, NM(302), SITE(29870), t47106, uint32_t(2)); }); }); double h4_24991 = (less(on13_24990, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t47107 = get(K_24963, NM(78), SITE(29871)); ({ const Value t47108[] = {Value(X_24989), z_24965}; invoke(t47107, NM(53), SITE(29872), t47108, uint32_t(2)); }); })) - low9_24979)));
(void)({ const Value t47109 = D9_24982; ({ const Value t47110[] = {Value(h4_24991)}; invoke(t47109, NM(2), SITE(29873), t47110, uint32_t(1)); }); });
(void)({ const Value t47111 = S37_24983; ({ const Value t47112[] = {Value(Jmax(0.0, ({ double t47115 = (0.62 + (0.8 * num(({ const Value t47113[] = {sd_24977, add(Value(2520.0), n3_24964), Value((X_24989 / (num(z_24965) * 0.055)))}; call(G.noise_227, undefined, t47113, uint32_t(3)); })))); (t47115 + (0.45 * num(({ const Value t47114[] = {sd_24977, add(Value(2540.0), n3_24964), Value((X_24989 / (num(z_24965) * 0.014)))}; call(G.noise_227, undefined, t47114, uint32_t(3)); })))); })))}; invoke(t47111, NM(2), SITE(29874), t47112, uint32_t(1)); }); });
if ((h4_24991 > 0.0)) {
(void)(any2_24984 = true);
}
}
} }
if (!any2_24984) {
return undefined;
}
Value col_24985 = ({ const Value t47116[] = {({ const Value t47117[] = {({ const Value t47118 = L3_24975; ({ const Value t47119[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t47118, NM(267), SITE(29875), t47119, uint32_t(1)); }); }), get(L3_24975, NM(274), SITE(29876)), Value((0.22 + (num(air_24981) * 0.4)))}; call(mixc16_24974, undefined, t47117, uint32_t(3)); }), ({ const Value t47120[] = {({ const Value t47121 = K_24963; ({ const Value t47122[] = {z_24965}; invoke(t47121, NM(284), SITE(29877), t47122, uint32_t(1)); }); }), G.WHITE14_2345, Value(0.05)}; call(mixc16_24974, undefined, t47120, uint32_t(3)); }), Value((1.0 - num(get(L3_24975, NM(263), SITE(29878)))))}; call(mixc16_24974, undefined, t47116, uint32_t(3)); });
Value rock3_24986 = ({ const Value t47123[] = {({ const Value t47124[] = {({ const Value t47125 = K_24963; ({ const Value t47126[] = {z_24965}; invoke(t47125, NM(284), SITE(29879), t47126, uint32_t(1)); }); }), ({ const Value t47127 = L3_24975; ({ const Value t47128[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t47127, NM(267), SITE(29880), t47128, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_24974, undefined, t47124, uint32_t(3)); }), get(L3_24975, NM(274), SITE(29881)), Value((0.3 * num(air_24981)))}; call(mixc16_24974, undefined, t47123, uint32_t(3)); });
{ Box* e_24993 = box(Value(0.0));
for (bool t47129 = false;; t47129 = true) { if (t47129) { e_24993 = box(e_24993->v); (e_24993->v = Value((num(e_24993->v) + 1.0)));
 } if (!less(e_24993->v, Value(8.0), 0)) break;
{
double H6_24994 = ((low9_24979 + 700.0) - (125.0 * num(e_24993->v))); double thick_24995 = (26.0 + (34.0 * num(({ const Value t47130[] = {sd_24977, Value(2571.0), e_24993->v}; call(G.hash_226, undefined, t47130, uint32_t(3)); }))));
(void)({ const Value t47131 = c2_24972; invoke(t47131, NM(159), SITE(29882), nullptr, uint32_t(0)); });
Value u_24997 = f2844(0.0, i0_24966, dx_24969, sd_24977, e_24993, z_24965, K_24963, H6_24994, Y_24971, thick_24995, m3_24980); bool any3_24998 = false;
{ double i_25004 = 1.0;
for (; less(Value(i_25004), N8_24967, 0); (i_25004 = (i_25004 + 1.0))) {
{
Value v_25005 = f2844(i_25004, i0_24966, dx_24969, sd_24977, e_24993, z_24965, K_24963, H6_24994, Y_24971, thick_24995, m3_24980);
if (((less(element(D9_24982, i_25004), Value(0.0), 1) && less(element(D9_24982, (i_25004 - 1.0)), Value(0.0), 1)) && ((({ Value t47133 = element(u_24997, 1.0); (num(t47133) - num(element(u_24997, 0.0))); }) > 0.3) || (({ Value t47134 = element(v_25005, 1.0); (num(t47134) - num(element(v_25005, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t47135 = c2_24972; ({ const Value t47136[] = {add(x02_24968, Value(((i_25004 - 1.0) * num(SP_24970)))), element(u_24997, 0.0)}; invoke(t47135, NM(166), SITE(29883), t47136, uint32_t(2)); }); });
(void)({ const Value t47137 = c2_24972; ({ const Value t47138[] = {add(add(x02_24968, Value((i_25004 * num(SP_24970)))), Value(0.3)), element(v_25005, 0.0)}; invoke(t47137, NM(165), SITE(29884), t47138, uint32_t(2)); }); });
(void)({ const Value t47139 = c2_24972; ({ const Value t47140[] = {add(add(x02_24968, Value((i_25004 * num(SP_24970)))), Value(0.3)), element(v_25005, 1.0)}; invoke(t47139, NM(165), SITE(29885), t47140, uint32_t(2)); }); });
(void)({ const Value t47141 = c2_24972; ({ const Value t47142[] = {add(x02_24968, Value(((i_25004 - 1.0) * num(SP_24970)))), element(u_24997, 1.0)}; invoke(t47141, NM(165), SITE(29886), t47142, uint32_t(2)); }); });
(void)({ const Value t47143 = c2_24972; invoke(t47143, NM(164), SITE(29887), nullptr, uint32_t(0)); });
(void)(any3_24998 = true);
}
}
(void)(u_24997 = v_25005);
}
} }
if (any3_24998) {
{
(void)({ const Value t47145 = ({ const Value t47144[] = {rock3_24986, Value(0.3)}; call(css12_24973, undefined, t47144, uint32_t(2)); }); set(c2_24972, NM(25), t47145, SITE(29888)); t47145; });
(void)({ const Value t47146[] = {Value(function(w2845, "", 0, {c2_24972}, 2))}; call(G.plain_440, undefined, t47146, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t47147 = c2_24972; invoke(t47147, NM(159), SITE(29889), nullptr, uint32_t(0)); });
{ double i_25006 = 1.0;
for (; less(Value(i_25006), N8_24967, 0); (i_25006 = (i_25006 + 1.0))) {
{
double a2_25008 = f2846((i_25006 - 1.0), D9_24982, sd_24977, n3_24964, i0_24966, dx_24969, z_24965, S37_24983); double b_25009 = f2846(i_25006, D9_24982, sd_24977, n3_24964, i0_24966, dx_24969, z_24965, S37_24983);
if (((a2_25008 + b_25009) < 3.0)) {
continue;
}
(void)({ const Value t47149 = c2_24972; ({ const Value t47150[] = {add(x02_24968, Value(((i_25006 - 1.0) * num(SP_24970)))), element(Y_24971, (i_25006 - 1.0))}; invoke(t47149, NM(166), SITE(29890), t47150, uint32_t(2)); }); });
(void)({ const Value t47151 = c2_24972; ({ const Value t47152[] = {add(add(x02_24968, Value((i_25006 * num(SP_24970)))), Value(0.3)), element(Y_24971, i_25006)}; invoke(t47151, NM(165), SITE(29891), t47152, uint32_t(2)); }); });
(void)({ const Value t47153 = c2_24972; ({ const Value t47154[] = {add(add(x02_24968, Value((i_25006 * num(SP_24970)))), Value(0.3)), add(element(Y_24971, i_25006), Value((b_25009 * m3_24980)))}; invoke(t47153, NM(165), SITE(29892), t47154, uint32_t(2)); }); });
(void)({ const Value t47155 = c2_24972; ({ const Value t47156[] = {add(x02_24968, Value(((i_25006 - 1.0) * num(SP_24970)))), add(element(Y_24971, (i_25006 - 1.0)), Value((a2_25008 * m3_24980)))}; invoke(t47155, NM(165), SITE(29893), t47156, uint32_t(2)); }); });
(void)({ const Value t47157 = c2_24972; invoke(t47157, NM(164), SITE(29894), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47159 = ({ const Value t47158[] = {col_24985, Value(0.7)}; call(css12_24973, undefined, t47158, uint32_t(2)); }); set(c2_24972, NM(25), t47159, SITE(29895)); t47159; });
(void)({ const Value t47160[] = {Value(function(w2847, "", 0, {c2_24972}, 2))}; call(G.plain_440, undefined, t47160, uint32_t(1)); });
(void)({ const Value t47161 = c2_24972; invoke(t47161, NM(159), SITE(29896), nullptr, uint32_t(0)); });
{ double e_25011 = 0.0;
for (; (e_25011 < 6.0); (e_25011 = (e_25011 + 1.0))) {
{
double H6_25012 = ((low9_24979 + 640.0) - (130.0 * e_25011));
bool on13_25013 = false;
{ double i_25014 = 0.0;
for (; less(Value(i_25014), N8_24967, 0); (i_25014 = (i_25014 + 1.0))) {
{
double X_25015 = (num(add(i0_24966, Value(i_25014))) * num(dx_24969)); Value y_25016 = ({ const Value t47164 = K_24963; ({ const Value t47165[] = {Value((H6_25012 + (34.0 * num(({ const Value t47166[] = {sd_24977, Value((2550.0 + e_25011)), Value((X_25015 / (num(z_24965) * 0.05)))}; call(G.noise_227, undefined, t47166, uint32_t(3)); }))))), z_24965}; invoke(t47164, NM(297), SITE(29897), t47165, uint32_t(2)); }); }); bool yes_25017 = ((less(element(D9_24982, i_25014), Value(0.0), 1) && less(y_25016, add(element(Y_24971, i_25014), Value(2.0)), 1)) && less(({ const Value t47167[] = {sd_24977, Value((2560.0 + e_25011)), Value((X_25015 / (num(z_24965) * 0.017)))}; call(G.noise_227, undefined, t47167, uint32_t(3)); }), Value(0.26), 1));
if (yes_25017) {
(void)({ const Value t47168 = c2_24972; const Value t47169 = element(t47168, (on13_25013 ? TX(102) : TX(103))); ({ const Value t47170[] = {add(x02_24968, Value((i_25014 * num(SP_24970)))), y_25016}; call(t47169, t47168, t47170, uint32_t(2)); }); });
}
(void)(on13_25013 = yes_25017);
}
} }
}
} }
(void)({ const Value t47172 = ({ const Value t47171[] = {col_24985, Value(0.5)}; call(css12_24973, undefined, t47171, uint32_t(2)); }); set(c2_24972, NM(158), t47172, SITE(29898)); t47172; });
(void)({ const double t47173 = Jmax(0.7, (11.0 * m3_24980)); set(c2_24972, NM(162), Value(t47173), SITE(29899)); t47173; });
(void)({ const Value t47174 = c2_24972; invoke(t47174, NM(163), SITE(29900), nullptr, uint32_t(0)); });
return undefined;
}
// barerows 77406
Value f2851(Value c2_25065, Value rows3_25066, double m3_25067, double mb_25068, Value col_25069) { 
(void)({ const Value t47259 = col_25069; set(c2_25065, NM(158), t47259, SITE(29953)); t47259; });
(void)({ const Value t47260 = c2_25065; invoke(t47260, NM(159), SITE(29954), nullptr, uint32_t(0)); });
for (Walk t47261(rows3_25066); t47261.next();) { const Value t47262 = listOf(t47261.now()); Value x_25070 = element(t47262, 0.0); Value y_25071 = element(t47262, 1.0); Value xb_25072 = element(t47262, 2.0); Value yb_25073 = element(t47262, 3.0);
{
(void)({ const Value t47263 = c2_25065; ({ const Value t47264[] = {x_25070, y_25071}; invoke(t47263, NM(166), SITE(29955), t47264, uint32_t(2)); }); });
(void)({ const Value t47265 = c2_25065; ({ const Value t47266[] = {x_25070, Value((num(y_25071) - (1.5 * m3_25067)))}; invoke(t47265, NM(165), SITE(29956), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_25065; ({ const Value t47268[] = {xb_25072, yb_25073}; invoke(t47267, NM(166), SITE(29957), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = c2_25065; ({ const Value t47270[] = {xb_25072, Value((num(yb_25073) - (1.5 * mb_25068)))}; invoke(t47269, NM(165), SITE(29958), t47270, uint32_t(2)); }); });
}
}
(void)({ const double t47271 = Jmax(0.7, (0.11 * m3_25067)); set(c2_25065, NM(162), Value(t47271), SITE(29959)); t47271; });
(void)({ const Value t47272 = c2_25065; invoke(t47272, NM(163), SITE(29960), nullptr, uint32_t(0)); });
(void)({ const Value t47273 = c2_25065; invoke(t47273, NM(159), SITE(29961), nullptr, uint32_t(0)); });
for (Walk t47274(rows3_25066); t47274.next();) { const Value t47275 = listOf(t47274.now()); Value x_25074 = element(t47275, 0.0); Value y_25075 = element(t47275, 1.0); Value xb_25076 = element(t47275, 2.0); Value yb_25077 = element(t47275, 3.0);
for (Walk t47276(((m3_25067 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t47276.next();) { Value h4_25078 = t47276.now();
{
(void)({ const Value t47277 = c2_25065; ({ const Value t47278[] = {x_25074, Value((num(y_25075) - (num(h4_25078) * m3_25067)))}; invoke(t47277, NM(166), SITE(29962), t47278, uint32_t(2)); }); });
(void)({ const Value t47279 = c2_25065; ({ const Value t47280[] = {xb_25076, Value((num(yb_25077) - (num(h4_25078) * mb_25068)))}; invoke(t47279, NM(165), SITE(29963), t47280, uint32_t(2)); }); });
}
}
}
(void)({ const double t47281 = Jmax(0.4, (0.025 * m3_25067)); set(c2_25065, NM(162), Value(t47281), SITE(29964)); t47281; });
(void)({ const Value t47282 = c2_25065; invoke(t47282, NM(163), SITE(29965), nullptr, uint32_t(0)); });
(void)({ const Value t47283 = c2_25065; invoke(t47283, NM(159), SITE(29966), nullptr, uint32_t(0)); });
for (Walk t47284(rows3_25066); t47284.next();) { const Value t47285 = listOf(t47284.now()); Value x_25079 = element(t47285, 0.0); Value y_25080 = element(t47285, 1.0); Value xb_25081 = element(t47285, 2.0); Value yb_25082 = element(t47285, 3.0);
{ double e_25083 = 1.0;
for (; (e_25083 < 9.0); (e_25083 = (e_25083 + 1.0))) {
{
double u_25084 = (e_25083 / 9.0); double w_25085 = ((u_25084 * mb_25068) / ((m3_25067 * (1.0 - u_25084)) + (u_25084 * mb_25068))); double s2_25086 = ((m3_25067 * (1.0 - w_25085)) + (mb_25068 * w_25085)); Value X_25087 = add(x_25079, Value(((num(xb_25081) - num(x_25079)) * w_25085))); Value Y_25088 = add(y_25080, Value(((num(yb_25082) - num(y_25080)) * w_25085))); double d_25089 = ((truthy(double(i32(e_25083) & i32(1.0))) ? 0.16 : (-0.16)) * s2_25086);
(void)({ const Value t47287 = c2_25065; ({ const Value t47288[] = {X_25087, Y_25088}; invoke(t47287, NM(166), SITE(29967), t47288, uint32_t(2)); }); });
(void)({ const Value t47289 = c2_25065; ({ const Value t47290[] = {Value((num(X_25087) - (d_25089 * 0.4))), Value((num(Y_25088) - (0.45 * s2_25086)))}; invoke(t47289, NM(165), SITE(29968), t47290, uint32_t(2)); }); });
(void)({ const Value t47291 = c2_25065; ({ const Value t47292[] = {add(X_25087, Value(d_25089)), Value((num(Y_25088) - (0.8 * s2_25086)))}; invoke(t47291, NM(165), SITE(29969), t47292, uint32_t(2)); }); });
}
} }
}
(void)({ const double t47293 = Jmax(0.5, (0.08 * m3_25067)); set(c2_25065, NM(162), Value(t47293), SITE(29970)); t47293; });
(void)({ const Value t47294 = c2_25065; invoke(t47294, NM(163), SITE(29971), nullptr, uint32_t(0)); });
return undefined;
}
// function 80245
Value w2888(const Call& c) { (void)c;   const double G16_25342 = num(c.fn->held_()[0]);  Value y_25368 = c[0]; 
return listed({listed({Value(0.25), y_25368}), listed({Value((G16_25342 - 0.25)), y_25368})});
}
// done2 81684
Value f2902(Box* l_25540, Value c2_25521, Value PX_25525, double z1_25533, Value PY_25526, double z0_25534, Value css12_25522, Value mixc16_25523, Value water5_25541, Value L3_25524, Value K_25520, Value world_25527) { 
if (less(lengthOf(l_25540->v, SITE(30509)), Value(2.0), 0)) {
{
(void)(l_25540->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48295 = c2_25521; invoke(t48295, NM(159), SITE(30510), nullptr, uint32_t(0)); });
(void)({ const Value t48296 = l_25540->v; ({ const Value t48297[] = {Value(function(w2903, "", 2, {c2_25521, PX_25525, Value(z1_25533), PY_25526, K_25520, world_25527}, 2))}; invoke(t48296, NM(21), SITE(30511), t48297, uint32_t(1)); }); });
for (Walk t48298(({ const Value t48300 = ({ const Value t48299 = l_25540->v; invoke(t48299, NM(211), SITE(30512), nullptr, uint32_t(0)); }); invoke(t48300, NM(201), SITE(30513), nullptr, uint32_t(0)); })); t48298.next();) { Value X_25549 = t48298.now();
(void)({ const Value t48301 = c2_25521; ({ const Value t48302[] = {({ const Value t48303[] = {X_25549, Value(z0_25534)}; call(PX_25525, undefined, t48303, uint32_t(2)); }), add(({ const Value t48304[] = {f2900(X_25549, K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48304, uint32_t(2)); }), Value(1.0))}; invoke(t48301, NM(165), SITE(30514), t48302, uint32_t(2)); }); });
}
(void)({ const Value t48305 = c2_25521; invoke(t48305, NM(164), SITE(30515), nullptr, uint32_t(0)); });
Value y02_25545 = ({ const Value t48306[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48306, uint32_t(2)); }); Value g_25546 = ({ const Value t48307 = c2_25521; ({ const Value t48308[] = {Value(0.0), y02_25545, Value(0.0), ({ const Value t48309[] = {f2900(element(l_25540->v, 0.0), K_25520, world_25527), Value(z0_25534)}; call(PY_25526, undefined, t48309, uint32_t(2)); })}; invoke(t48307, NM(265), SITE(30516), t48308, uint32_t(4)); }); });
(void)({ const Value t48310 = g_25546; ({ const Value t48311[] = {Value(0.0), ({ const Value t48312[] = {({ const Value t48313[] = {water5_25541, get(L3_25524, NM(78), SITE(30517)), Value(0.62)}; call(mixc16_25523, undefined, t48313, uint32_t(3)); })}; call(css12_25522, undefined, t48312, uint32_t(1)); })}; invoke(t48310, NM(43), SITE(30518), t48311, uint32_t(2)); }); });
(void)({ const Value t48314 = g_25546; ({ const Value t48315[] = {Value(0.35), ({ const Value t48316[] = {({ const Value t48317[] = {water5_25541, get(L3_25524, NM(78), SITE(30519)), Value(0.3)}; call(mixc16_25523, undefined, t48317, uint32_t(3)); })}; call(css12_25522, undefined, t48316, uint32_t(1)); })}; invoke(t48314, NM(43), SITE(30520), t48315, uint32_t(2)); }); });
(void)({ const Value t48318 = g_25546; ({ const Value t48319[] = {Value(1.0), ({ const Value t48320[] = {({ const Value t48321[] = {water5_25541, get(L3_25524, NM(78), SITE(30521)), Value(0.42)}; call(mixc16_25523, undefined, t48321, uint32_t(3)); })}; call(css12_25522, undefined, t48320, uint32_t(1)); })}; invoke(t48318, NM(43), SITE(30522), t48319, uint32_t(2)); }); });
(void)({ const Value t48322 = g_25546; set(c2_25521, NM(25), t48322, SITE(30523)); t48322; });
(void)({ const Value t48323 = c2_25521; invoke(t48323, NM(161), SITE(30524), nullptr, uint32_t(0)); });
(void)({ const Value t48325 = ({ const Value t48324[] = {get(K_25520, NM(48), SITE(30525)), Value(0.45)}; call(css12_25522, undefined, t48324, uint32_t(2)); }); set(c2_25521, NM(158), t48325, SITE(30526)); t48325; });
(void)({ const double t48326 = 0.8; set(c2_25521, NM(162), Value(t48326), SITE(30527)); t48326; });
(void)({ const Value t48327 = c2_25521; invoke(t48327, NM(163), SITE(30528), nullptr, uint32_t(0)); });
(void)(l_25540->v = Value(array()));
return undefined;
}
// function 83366
Value w2919(const Call& c) { (void)c;   const Value f3_25753 = c.fn->held_()[0];  Value c2_25754 = c[0]; Value dim12_25755 = c[1]; Value x02_25756 = c[2]; Value q2_25757 = c[3]; 
(void)({ const Value t48687 = c2_25754; ({ const Value t48688[] = {Value((-num(x02_25756))), Value(0.0)}; invoke(t48687, NM(180), SITE(30770), t48688, uint32_t(2)); }); });
(void)({ const Value t48689[] = {c2_25754, dim12_25755, Value(function(w2920, "", 2, {dim12_25755, c2_25754}, 2)), q2_25757}; call(f3_25753, undefined, t48689, uint32_t(4)); });
return undefined;
}
// garage3 84079
Value f2966(double h4_26161, Value q2_26162, Value P14_26149, double w_26158, Value mat5_26151, Value K_26148, Value L3_26155, Value i_26152) { Globals& G = *now_; 
(void)({ const Value t49621 = P14_26149; ({ const Value t49622[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26161), ({ const Value t49623[] = {q2_26162}; call(mat5_26151, undefined, t49623, uint32_t(1)); })}; invoke(t49621, NM(82), SITE(31241), t49622, uint32_t(5)); }); });
{ double y_26163 = 4.2;
for (; (y_26163 < (h4_26161 - 1.0)); (void)(y_26163 = (y_26163 + 2.9))) {
(void)({ const Value t49625 = P14_26149; ({ const Value t49626[] = {Value(0.5), Value(y_26163), Value((w_26158 - 1.0)), Value(1.3), ({ const Value t49627 = K_26148; ({ const Value t49628[] = {({ const Value t49629 = K_26148; ({ const Value t49630[] = {({ const Value t49631 = L3_26155; ({ const Value t49632[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49631, NM(267), SITE(31242), t49632, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26155, NM(203), SITE(31243)))))}; invoke(t49629, NM(234), SITE(31244), t49630, uint32_t(3)); }); })}; invoke(t49627, NM(233), SITE(31245), t49628, uint32_t(1)); }); }), Value(false)}; invoke(t49625, NM(82), SITE(31246), t49626, uint32_t(6)); }); });
} }
(void)({ const Value t49633 = P14_26149; ({ const Value t49634[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(3.0), ({ const Value t49635[] = {K_26148, Value(0.3)}; call(G.glass_2551, undefined, t49635, uint32_t(2)); })}; invoke(t49633, NM(82), SITE(31247), t49634, uint32_t(5)); }); });
(void)({ double t49638 = (num(i_26152) * 3.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 3.0, Value(t49638), ({ const Value t49636 = L3_26155; ({ const Value t49637[] = {Value(0.3), Value(0.7)}; invoke(t49636, NM(269), SITE(31248), t49637, uint32_t(2)); }); })); });
(void)({ const Value t49639 = P14_26149; ({ const Value t49640[] = {Value((w_26158 * 0.4)), Value(0.0), Value((w_26158 * 0.2)), Value(3.6), ({ const Value t49641[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26151, undefined, t49641, uint32_t(1)); })}; invoke(t49639, NM(82), SITE(31249), t49640, uint32_t(5)); }); });
return undefined;
}
// lay 87737
Value w3026(const Call& c) { Globals& G = *now_; (void)c;     Value K_26670 = c[0]; Value key7_26671 = c[1]; Value w_26672 = c[2]; Value lo_26673 = c[3]; Value hi_26674 = c[4]; Value x_26675 = c[5]; Value y_26676 = c[6]; Value m3_26677 = c[7]; Value paint4_26678 = c[8]; Value t50895 = c[9]; if (t50895.undef()) t50895 = get(get(K_26670, NM(171), SITE(31997)), NM(203), SITE(31998)); Value n3_26679 = t50895; Value t50896 = c[10]; if (t50896.undef()) t50896 = Value(object()); const Value t50897 = t50896; needObject(t50897); Value t50898 = get(t50897, NM(764), SITE(31999)); if (t50898.undef()) t50898 = Value(false); Value down5_26680 = t50898; Value t50899 = get(t50897, NM(95), SITE(32000)); if (t50899.undef()) t50899 = Value(1.0); Value a2_26681 = t50899; Value t50900 = get(t50897, NM(985), SITE(32001)); if (t50900.undef()) t50900 = Value(false); Value flip4_26682 = t50900; 
if (truthy(get(K_26670, NM(1595), SITE(32002)))) {
{
(void)({ const Value t50901 = K_26670; ({ const Value t50902[] = {TX(2108), made(SHAPE(461), {key7_26671, w_26672, lo_26673, hi_26674, x_26675, Value((1.0 / num(m3_26677))), Value((-num(y_26676))), paint4_26678, down5_26680, a2_26681, flip4_26682})}; invoke(t50901, NM(1595), SITE(32003), t50902, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t50904 = ({ Value t50903 = x_26675; add(t50903, Value(((num(w_26672) * num(m3_26677)) / 2.0))); }); less(t50904, Value((num(get(get(K_26670, NM(82), SITE(32004)), NM(7), SITE(32005))) - 2.0)), 0); }) || ({ double t50906 = ({ Value t50905 = x_26675; (num(t50905) - ((num(w_26672) * num(m3_26677)) / 2.0)); }); less(Value(t50906), add(get(K_26670, NM(300), SITE(32006)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t50907 = K_26670; needObject(t50907); Value c2_26683 = get(t50907, NM(128), SITE(32007)); Value S37_26684 = f3024(key7_26671, w_26672, lo_26673, hi_26674, m3_26677, paint4_26678); Value o_26685 = get(c2_26683, NM(45), SITE(32008));
if (!truthy(S37_26684)) {
{
(void)({ const Value t50908 = c2_26683; invoke(t50908, NM(31), SITE(32009), nullptr, uint32_t(0)); });
(void)({ const Value t50909 = c2_26683; ({ const Value t50910[] = {x_26675, y_26676}; invoke(t50909, NM(180), SITE(32010), t50910, uint32_t(2)); }); });
(void)({ const Value t50911 = c2_26683; ({ const Value t50912[] = {(truthy(flip4_26682) ? Value((-num(m3_26677))) : m3_26677), (truthy(down5_26680) ? m3_26677 : Value((-num(m3_26677))))}; invoke(t50911, NM(155), SITE(32011), t50912, uint32_t(2)); }); });
(void)({ const double t50913 = (num(o_26685) * num(a2_26681)); set(c2_26683, NM(45), Value(t50913), SITE(32012)); t50913; });
(void)({ const Value t50914[] = {({ const Value t50915[] = {c2_26683, Value((less(n3_26679, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_26677)))}; construct(G.Brush_2693, t50915, uint32_t(3)); })}; call(paint4_26678, undefined, t50914, uint32_t(1)); });
(void)({ const Value t50916 = c2_26683; invoke(t50916, NM(38), SITE(32013), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t50917 = down5_26680; truthy(t50917) ? t50917 : flip4_26682; }))) {
{
(void)({ const Value t50918 = c2_26683; invoke(t50918, NM(31), SITE(32014), nullptr, uint32_t(0)); });
(void)({ const Value t50919 = c2_26683; ({ const Value t50920[] = {x_26675, y_26676}; invoke(t50919, NM(180), SITE(32015), t50920, uint32_t(2)); }); });
(void)({ const Value t50921 = c2_26683; ({ const Value t50922[] = {Value((truthy(flip4_26682) ? (-1.0) : 1.0)), Value((truthy(down5_26680) ? (-1.0) : 1.0))}; invoke(t50921, NM(155), SITE(32016), t50922, uint32_t(2)); }); });
(void)(x_26675 = (y_26676 = Value(0.0)));
}
}
double X_26686 = ({ Value t50923 = x_26675; (num(t50923) - ((num(get(S37_26684, NM(4), SITE(32017))) / 2.0) * num(m3_26677))); }); double Y_26687 = ({ Value t50924 = y_26676; (num(t50924) - (num(get(S37_26684, NM(635), SITE(32018))) * num(m3_26677))); }); double W8_26688 = (num(get(S37_26684, NM(4), SITE(32019))) * num(m3_26677)); double H6_26689 = (num(get(S37_26684, NM(182), SITE(32020))) * num(m3_26677));
(void)({ const double t50925 = (num(o_26685) * num(a2_26681)); set(c2_26683, NM(45), Value(t50925), SITE(32021)); t50925; });
if ((less(n3_26679, Value(0.995), 0) || less(a2_26681, Value(1.0), 0))) {
(void)({ const Value t50926 = c2_26683; ({ const Value t50927[] = {get(S37_26684, NM(263), SITE(32022)), Value(X_26686), Value(Y_26687), Value(W8_26688), Value(H6_26689)}; invoke(t50926, NM(46), SITE(32023), t50927, uint32_t(5)); }); });
}
if (less(n3_26679, Value(0.005), 1)) {
{
(void)({ const double t50928 = ((num(o_26685) * num(a2_26681)) * num(n3_26679)); set(c2_26683, NM(45), Value(t50928), SITE(32024)); t50928; });
(void)({ const Value t50929 = c2_26683; ({ const Value t50930[] = {get(S37_26684, NM(326), SITE(32025)), Value(X_26686), Value(Y_26687), Value(W8_26688), Value(H6_26689)}; invoke(t50929, NM(46), SITE(32026), t50930, uint32_t(5)); }); });
}
}
(void)({ const Value t50931 = o_26685; set(c2_26683, NM(45), t50931, SITE(32027)); t50931; });
if (truthy(({ const Value t50932 = down5_26680; truthy(t50932) ? t50932 : flip4_26682; }))) {
(void)({ const Value t50933 = c2_26683; invoke(t50933, NM(38), SITE(32028), nullptr, uint32_t(0)); });
}
return undefined;
}
// P14 89826
Value f3154(Value q2_27456, Value mixc16_27437, Value L3_27435) { 
return ({ const Value t52811[] = {({ const Value t52812 = L3_27435; ({ const Value t52813[] = {q2_27456}; invoke(t52812, NM(267), SITE(33171), t52813, uint32_t(1)); }); }), get(L3_27435, NM(78), SITE(33172)), Value(0.12)}; call(mixc16_27437, undefined, t52811, uint32_t(3)); });
}
// clear2 90263
bool f3193(double X_27746, Value t_27729) { 
return !truthy(({ const Value t53533 = get(t_27729, NM(76), SITE(33604)); ({ const Value t53534[] = {Value(function(w3194, "", 1, {Value(X_27746)}, 2))}; invoke(t53533, NM(55), SITE(33605), t53534, uint32_t(1)); }); }));
}
// under4 90453
Value f3208(Value K_27871, Value Q2_27872, Value far7_27873, Value z_27874, Value z2_27875, Value P14_27876) { Globals& G = *now_; 
{ double i_27877 = 0.0;
for (; ({ double t53808 = i_27877; less(Value(t53808), lengthOf(G.DZ_2779, SITE(33794)), 0); }); (i_27877 = (i_27877 + 1.0))) {
{
Value Z6_27878 = ({ Value t53809 = G.DZ_2779; element(t53809, i_27877); });
if (((less(Z6_27878, z_27874, 3) || less(Z6_27878, z2_27875, 0)) || less(Z6_27878, Value((num(far7_27873) - 90.0)), 1))) {
continue;
}
double u_27879 = (num(Z6_27878) / 1500.0);
(void)({ Value t53811 = add(Z6_27878, Value(24.0)); f3054(K_27871, Q2_27872, t53811, ({ const Value t53810[] = {((Jmod(i_27877, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27877, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27876, undefined, t53810, uint32_t(1)); }), MISSING); });
if ((i_27877 == 4.0)) {
(void)f3212(K_27871, Q2_27872, add(Z6_27878, Value(30.0)));
}
if (truthy(Jmod(i_27877, 2.0))) {
(void)f3061(K_27871, Q2_27872, add(Z6_27878, Value(18.0)), 0.6);
}
if (less(Z6_27878, Value(200.0), 1)) {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(481), {Value((40.0 + (num(Z6_27878) * 0.02))), Value((0.82 - (0.3 * double((i_27877 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27879)) + 40.0))}), Value(0.12)}));
} else {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(486), {(less(Z6_27878, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27878, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53812 = (num(Z6_27878) - 10.0); f3160(K_27871, Q2_27872, t53812, (less(Z6_27878, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27877 == 5.0)) {
(void)f3062(K_27871, Q2_27872, (num(Z6_27878) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// r 90502
Value f3214(double n3_27918, Value Q2_27907, Box* i_27912) { Globals& G = *now_; 
return ({ const Value t53896[] = {get(Q2_27907, NM(106), SITE(33877)), Value((7800.0 + n3_27918)), i_27912->v}; call(G.hash_226, undefined, t53896, uint32_t(3)); });
}
// function 90601
Value w3239(const Call& c) { Globals& G = *now_; (void)c;     Value x_27992 = c[0]; Value e_27993 = c[1]; 
return ({ const Value t54015[] = {Value(std::tan(({ Value t54017 = ({ const Value t54016[] = {e_27993, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54016, uint32_t(3)); }); (num(t54017) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54015, uint32_t(1)); });
}
// function 90857
Value w3257(const Call& c) { (void)c;   const double r_28156 = num(c.fn->held_()[0]); const Value li_28158 = c.fn->held_()[1];  Value g_28159 = c[0]; 
return f3250(g_28159, r_28156, li_28158);
}
// h4 90862
Value f3258(double i_28166, Value C5_28139) { Globals& G = *now_; 
return ({ const Value t54292[] = {get(C5_28139, NM(49), SITE(34159)), Value(i_28166)}; call(G.hash_226, undefined, t54292, uint32_t(2)); });
}
// rockRoof 91405
Value f3274(Value K_28375, Value q2_28376, double a2_28377, double b_28378) { Globals& G = *now_; 
const Value t54732 = K_28375; needObject(t54732); Value c2_28379 = get(t54732, NM(128), SITE(34406)); Value f3_28380 = get(t54732, NM(181), SITE(34407)); Value dz_28381 = get(t54732, NM(285), SITE(34408)); Value PX_28382 = get(t54732, NM(296), SITE(34409)); Value PY_28383 = get(t54732, NM(297), SITE(34410)); double m3_28384 = (num(f3_28380) / num(add(G.Z0_2806, dz_28381)));
(void)({ const Value t54733 = c2_28379; invoke(t54733, NM(159), SITE(34411), nullptr, uint32_t(0)); });
(void)({ const Value t54734 = c2_28379; ({ const Value t54735[] = {({ const Value t54736[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54736, uint32_t(2)); }), ({ const Value t54737[] = {({ Value t54738 = f3275(a2_28377, K_28375); add(t54738, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54737, uint32_t(2)); })}; invoke(t54734, NM(166), SITE(34412), t54735, uint32_t(2)); }); });
(void)({ const Value t54739 = c2_28379; ({ const Value t54740[] = {({ const Value t54741[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54741, uint32_t(2)); }), ({ const Value t54742[] = {({ Value t54743 = f3275(b_28378, K_28375); add(t54743, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28383, undefined, t54742, uint32_t(2)); })}; invoke(t54739, NM(165), SITE(34413), t54740, uint32_t(2)); }); });
(void)({ const Value t54744 = c2_28379; ({ const Value t54745[] = {({ const Value t54746[] = {Value(b_28378), G.Z0_2806}; call(PX_28382, undefined, t54746, uint32_t(2)); }), ({ const Value t54747[] = {add(({ Value t54748 = f3275(b_28378, K_28375); add(t54748, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54747, uint32_t(2)); })}; invoke(t54744, NM(165), SITE(34414), t54745, uint32_t(2)); }); });
(void)({ const Value t54749 = c2_28379; ({ const Value t54750[] = {({ const Value t54751[] = {Value(a2_28377), G.Z0_2806}; call(PX_28382, undefined, t54751, uint32_t(2)); }), ({ const Value t54752[] = {add(({ Value t54753 = f3275(a2_28377, K_28375); add(t54753, Value(G.H3_2808)); }), Value(1.0)), G.Z0_2806}; call(PY_28383, undefined, t54752, uint32_t(2)); })}; invoke(t54749, NM(165), SITE(34415), t54750, uint32_t(2)); }); });
(void)({ const Value t54754 = c2_28379; invoke(t54754, NM(164), SITE(34416), nullptr, uint32_t(0)); });
(void)({ const Value t54756 = ({ const Value t54755[] = {K_28375, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2816, undefined, t54755, uint32_t(3)); }); set(c2_28379, NM(25), t54756, SITE(34417)); t54756; });
(void)({ const Value t54757 = c2_28379; invoke(t54757, NM(161), SITE(34418), nullptr, uint32_t(0)); });
(void)({ const Value t54760 = ({ const Value t54758 = K_28375; ({ const Value t54759[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54758, NM(233), SITE(34419), t54759, uint32_t(2)); }); }); set(c2_28379, NM(158), t54760, SITE(34420)); t54760; });
(void)({ const double t54761 = 1.0; set(c2_28379, NM(162), Value(t54761), SITE(34421)); t54761; });
(void)({ const Value t54762 = c2_28379; invoke(t54762, NM(163), SITE(34422), nullptr, uint32_t(0)); });
(void)({ const Value t54763 = c2_28379; invoke(t54763, NM(159), SITE(34423), nullptr, uint32_t(0)); });
{ double X_28387 = (std::ceil((a2_28377 / 3.0)) * 3.0);
for (; (X_28387 < b_28378); (void)(X_28387 = (X_28387 + 3.0))) {
{
(void)({ const Value t54765 = c2_28379; ({ const Value t54766[] = {({ const Value t54767[] = {Value(X_28387), G.Z0_2806}; call(PX_28382, undefined, t54767, uint32_t(2)); }), ({ const Value t54768[] = {add(({ Value t54769 = f3275(X_28387, K_28375); add(t54769, Value(G.H3_2808)); }), Value(0.5)), G.Z0_2806}; call(PY_28383, undefined, t54768, uint32_t(2)); })}; invoke(t54765, NM(166), SITE(34424), t54766, uint32_t(2)); }); });
(void)({ const Value t54770 = c2_28379; ({ const Value t54771[] = {({ const Value t54772[] = {Value((X_28387 + 0.6)), G.Z0_2806}; call(PX_28382, undefined, t54772, uint32_t(2)); }), ({ const Value t54773[] = {add(({ Value t54774 = f3275(X_28387, K_28375); add(t54774, Value(G.H3_2808)); }), Value(2.4)), G.Z0_2806}; call(PY_28383, undefined, t54773, uint32_t(2)); })}; invoke(t54770, NM(165), SITE(34425), t54771, uint32_t(2)); }); });
}
} }
(void)({ const Value t54777 = ({ const Value t54775 = K_28375; ({ const Value t54776[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54775, NM(233), SITE(34426), t54776, uint32_t(2)); }); }); set(c2_28379, NM(158), t54777, SITE(34427)); t54777; });
(void)({ const double t54778 = Jmax(1.0, (0.07 * m3_28384)); set(c2_28379, NM(162), Value(t54778), SITE(34428)); t54778; });
(void)({ const Value t54779 = c2_28379; invoke(t54779, NM(163), SITE(34429), nullptr, uint32_t(0)); });
return undefined;
}
// G16 91541
Value f3287(double X_28468, Value K_28455) { 
return ({ const Value t55014 = get(K_28455, NM(119), SITE(34542)); ({ const Value t55015[] = {Value(X_28468)}; invoke(t55014, NM(40), SITE(34543), t55015, uint32_t(1)); }); });
}
// own8 93569
double f3368(double j_29073, Value K_29056) { Globals& G = *now_; 
return double(i32((num(({ const Value t56343[] = {get(get(K_29056, NM(119), SITE(35375)), NM(106), SITE(35376)), Value(3701.0), Value(j_29073)}; call(G.hash_226, undefined, t56343, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 94671
Value w3408(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0];  Value q2_29374 = c[0]; 
return listed({get(q2_29374, NM(77), SITE(35778)), Value((60.0 + (num(z_29320) * 0.14)))});
}
// function 94828
Value w3420(const Call& c) { (void)c;   const double mid5_29486 = num(c.fn->held_()[0]); const Value B12_29477 = c.fn->held_()[1]; const double G16_29458 = num(c.fn->held_()[2]);  Value q2_29489 = c[0]; 
return Value(({ double t57120 = std::fabs((mid5_29486 - num(get(q2_29489, NM(77), SITE(35856))))); (t57120 < (((num(({ const Value t57119 = ({ Value t57117; t57117 = element(({ const Value t57118 = element(B12_29477, get(q2_29489, NM(85), SITE(35857))); if (t57118.none()) goto L57116; get(t57118, NM(177), SITE(35858)); }), 0.0); L57116: t57117; }); truthy(t57119) ? t57119 : Value(14.0); })) / 2.0) + (G16_29458 / 2.0)) + 0.5)); }));
}
// function 95345
Value w3461(const Call& c) { (void)c;   const Value a2_29785 = c.fn->held_()[0]; const Value w_29786 = c.fn->held_()[1]; const double top2_29797 = num(c.fn->held_()[2]);  Value v_29838 = c[0]; 
return listed({listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value(top2_29797)}), listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value((top2_29797 + 1.3))})});
}
// function 95990
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30320 = c.fn->held_()[0];  Value X_30322 = c[0]; 
return ({ Value t59225; t59225 = ({ const Value t59227 = ({ const Value t59226[] = {K_30320, X_30322}; call(G.lookAt2_3022, undefined, t59226, uint32_t(2)); }); if (t59227.none()) goto L59224; get(t59227, NM(91), SITE(36895)); }); L59224: t59225; });
}
// function 96196
Value w3557(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]); const double y12_30421 = num(c.fn->held_()[2]);  Value __30432 = c[0]; Value e_30433 = c[1]; 
return listed({listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 0.8))}), listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 1.15))})});
}
// wet7 101850
double f3718(double y_31780, Value B12_31746) { Globals& G = *now_; 
return (less(get(B12_31746, NM(1680), SITE(38564)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62679[] = {Value(y_31780), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t62679, uint32_t(3)); }))))));
}
// function 104691
Value w3828(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32675 = num(c.fn->held_()[1]);  Value k_32678 = restArgs(c, 0); 
return ({ Arr* t64024 = array(3); t64024->push(i_32677->v); t64024->push(Value((640.0 + e_32675))); spread(t64024, k_32678); const Value t64024r = call(G.hash_226, undefined, t64024->a, uint32_t(t64024->n)); keep(t64024); t64024r; });
}
// way3 105061
Value f3889(double i_33050, double k_33051, Value X_33041) { 
Value a2_33052 = element(X_33041, i_33050); Value b_33053 = element(X_33041, k_33051);
if ((!truthy(a2_33052) || !truthy(b_33053))) {
return null;
}
double x_33054 = ({ Value t64509 = element(b_33053, 0.0); (num(t64509) - num(element(a2_33052, 0.0))); }); double z_33055 = ({ Value t64510 = element(b_33053, 2.0); (num(t64510) - num(element(a2_33052, 2.0))); }); double d_33056 = ({ const double t64511 = Jhypot(x_33054, z_33055); truthy(t64511) ? t64511 : 1.0; });
return listed({Value(((-z_33055) / d_33056)), Value((x_33054 / d_33056))});
}
// function 108018
Value w4064(const Call& c) { (void)c;   Box* b_34104 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34105 = num(c.fn->held_()[1]); const double low9_34101 = num(c.fn->held_()[2]);  Value s2_34156 = c[0]; 
return Value(((((({ Value t66550 = get(s2_34156, NM(96), SITE(41097)); less(t66550, add(b_34104->v, Value(1.0)), 0); }) && (mid5_34105 > (num(get(s2_34156, NM(222), SITE(41098))) - 0.9))) && less(Value(mid5_34105), add(get(s2_34156, NM(223), SITE(41099)), Value(0.9)), 0)) && less(get(s2_34156, NM(224), SITE(41100)), Value((low9_34101 + 2.0)), 0)) && !equal(get(s2_34156, NM(1714), SITE(41101)), TX(2414))));
}
// small9 109035
Value w4139(const Call& c) { Globals& G = *now_; (void)c;     Value K_34644 = c[0]; const Value t67398 = c[1]; needObject(t67398); Value X_34645 = get(t67398, NM(83), SITE(41769)); Value d_34646 = get(t67398, NM(217), SITE(41770)); 
(void)({ const Value t67399 = K_34644; ({ const Value t67400[] = {X_34645, d_34646, get(G.C3_3488, NM(930), SITE(41771))}; invoke(t67399, NM(930), SITE(41772), t67400, uint32_t(3)); }); });
Value e_34647 = add(d_34646, Value(0.05));
(void)({ const Value t67401 = K_34644; ({ const Value t67402[] = {add(X_34645, Value(2.15)), Value(1.1), Value(0.13), e_34647, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67401, NM(231), SITE(41773), t67402, uint32_t(5)); }); });
(void)f4140(2.0, 2.31, 1.16, 1.25, get(G.C3_3488, NM(596), SITE(41774)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(2.24, 2.4, 1.15, 1.19, ({ const Value t67403[] = {get(G.C3_3488, NM(596), SITE(41775)), Value(0.8)}; call(G.dim8_3487, undefined, t67403, uint32_t(2)); }), 0.015, K_34644, X_34645, e_34647);
(void)f4140(1.98, 2.34, 0.88, 0.99, get(G.C3_3488, NM(1743), SITE(41776)), 0.01, K_34644, X_34645, e_34647);
(void)({ const Value t67404 = K_34644; ({ const Value t67405[] = {add(X_34645, Value(1.62)), Value(1.12), Value(0.11), e_34647, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67404, NM(231), SITE(41777), t67405, uint32_t(5)); }); });
(void)f4140(1.5, 1.72, 0.88, 0.98, get(G.C3_3488, NM(778), SITE(41778)), 0.01, K_34644, X_34645, e_34647);
(void)f4140(1.84, 1.9, 0.88, 1.38, ({ const Value t67406[] = {get(G.C3_3488, NM(930), SITE(41779)), Value(0.8)}; call(G.dim8_3487, undefined, t67406, uint32_t(2)); }), 0.03, K_34644, X_34645, e_34647);
double f3_34649 = (num(d_34646) - 1.1);
{ double i_34656 = 0.0;
for (; (i_34656 < 4.0); (i_34656 = (i_34656 + 1.0))) {
(void)({ const Value t67408 = K_34644; ({ const Value t67409[] = {Value(((-4.6) + (i_34656 * 2.85))), Value(f3_34649), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3488, NM(1733), SITE(41780))}; invoke(t67408, NM(460), SITE(41781), t67409, uint32_t(6)); }); });
} }
for (Walk t67410(listed({Value(0.12), Value(0.9), Value(1.7)})); t67410.next();) { Value y_34657 = t67410.now();
(void)({ const Value t67411 = K_34644; ({ const Value t67412[] = {Value((-4.6)), y_34657, Value(f3_34649), Value(3.95), y_34657, Value(f3_34649), Value(0.022), get(G.C3_3488, NM(1733), SITE(41782))}; invoke(t67411, NM(576), SITE(41783), t67412, uint32_t(8)); }); });
}
{ double i_34658 = 0.0;
for (; (i_34658 < 22.0); (i_34658 = (i_34658 + 1.0))) {
{
double x_34659 = ((-4.6) + (i_34658 * 0.39));
(void)({ const Value t67414 = K_34644; ({ const Value t67415[] = {Value(x_34659), Value(0.12), Value(f3_34649), Value((x_34659 + 0.36)), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67416[] = {get(G.C3_3488, NM(1733), SITE(41784)), Value(0.92)}; call(G.dim8_3487, undefined, t67416, uint32_t(2)); })}; invoke(t67414, NM(576), SITE(41785), t67415, uint32_t(8)); }); });
(void)({ const Value t67417 = K_34644; ({ const Value t67418[] = {Value((x_34659 + 0.36)), Value(0.12), Value(f3_34649), Value(x_34659), Value(1.7), Value(f3_34649), Value(0.012), ({ const Value t67419[] = {get(G.C3_3488, NM(1733), SITE(41786)), Value(0.92)}; call(G.dim8_3487, undefined, t67419, uint32_t(2)); })}; invoke(t67417, NM(576), SITE(41787), t67418, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 109065
Value w4143(const Call& c) { (void)c;     Value a2_34670 = c[0]; Value b_34671 = c[1]; 
return Value(({ const double t67468 = ({ Value t67466 = get(b_34671, NM(217), SITE(41827)); (num(t67466) - num(get(a2_34670, NM(217), SITE(41828)))); }); truthy(t67468) ? t67468 : ({ Value t67467 = get(a2_34670, NM(110), SITE(41829)); (num(t67467) - num(get(b_34671, NM(110), SITE(41830)))); }); }));
}
// F6 110048
double f4251(Value p_35347) { Globals& G = *now_; 
return ({ double t68787 = (-num(get(p_35347, NM(1665), SITE(42636)))); (t68787 - G.ARCH_3541); });
}
Value w4251(const Call& c) { (void)c;  return Value(f4251(c[0])); }
// function 110328
Value w4293(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35608 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; Box* e_35605 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35606 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35611 = c[0]; 
return Value(({ double t69126 = (num(v_35611) * sun_35608); (t69126 * (0.94 + (0.12 * num(({ const Value t69125[] = {seed2_35590, add(Value(30.0), e_35605->v), i_35606->v}; call(G.hash_226, undefined, t69125, uint32_t(3)); }))))); }));
}
// function 112885
Value w4352(const Call& c) { (void)c;     Value v_35941 = c[0]; 
return Value((-num(v_35941)));
}
// function 112983
Value w4373(const Call& c) { (void)c;   const Value k_36031 = c.fn->held_()[0];  Value h4_36034 = c[0]; 
return Value((((-num(h4_36034)) * 100.0) * num(k_36031)));
}
// function 113574
Value w4493(const Call& c) { (void)c;     Value p_36655 = c[0]; Value q2_36656 = c[1]; 
return ((!truthy(p_36655) || ({ Value t70997 = element(q2_36656, 0.0); less(t70997, element(p_36655, 0.0), 1); })) ? q2_36656 : p_36655);
}
// function 113673
Value w4512(const Call& c) { (void)c;     Value q2_36836 = c[0]; 
return Value((num(element(q2_36836, 1.0)) * 2.0));
}
// longnose 116944
Value f4606(Value P14_37319, Value col_37320, Value o_37321) { Globals& G = *now_; if (missing(o_37321)) o_37321 = Value(object()); 
Value top2_37322 = ({ const Value t71970 = get(o_37321, NM(13), SITE(44291)); !t71970.none() ? t71970 : Value(300.0); });
(void)({ const Value t71971 = P14_37319; ({ const Value t71972[] = {({ const Value t71973[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71973, uint32_t(5)); }), TX(1423)}; invoke(t71971, NM(96), SITE(44292), t71972, uint32_t(2)); }); });
(void)({ const Value t71974 = P14_37319; ({ const Value t71975[] = {({ const Value t71976[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71976, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t71974, NM(1806), SITE(44293), t71975, uint32_t(4)); }); });
(void)({ const Value t71977 = P14_37319; ({ const Value t71978[] = {({ const Value t71979[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3628, undefined, t71979, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t71977, NM(1805), SITE(44294), t71978, uint32_t(4)); }); });
for (Walk t71980(listed({Value(168.0), Value(208.0)})); t71980.next();) { Value y_37330 = t71980.now();
(void)({ const Value t71981 = P14_37319; ({ const Value t71982[] = {glue({TX(2543), y_37330, TX(2544), y_37330}), Value(1.6), TX(1424), Value(0.5)}; invoke(t71981, NM(1805), SITE(44295), t71982, uint32_t(4)); }); });
}
Value c2_37323 = ({ const Value t71983[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_37322) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_37322, Value(8.0)}), listed({Value((-70.0)), top2_37322, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_37322) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3627, undefined, t71983, uint32_t(8)); });
(void)({ const Value t71984 = P14_37319; ({ const Value t71985[] = {c2_37323, col_37320}; invoke(t71984, NM(181), SITE(44296), t71985, uint32_t(2)); }); });
(void)({ const Value t71986 = P14_37319; ({ const Value t71987[] = {c2_37323, Value(120.0), top2_37322, listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71986, NM(236), SITE(44297), t71987, uint32_t(4)); }); });
(void)({ const Value t71988 = P14_37319; ({ const Value t71989[] = {c2_37323, Value(0.6), TX(2505), Value(0.6)}; invoke(t71988, NM(183), SITE(44298), t71989, uint32_t(4)); }); });
(void)({ Value t71991 = listed({Value(236.0), Value(82.0), Value((num(top2_37322) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4585(P14_37319, t71991, TX(12), made(SHAPE(665), {({ const Value t71990[] = {Value(236.0), Value((num(top2_37322) - 22.0)), Value(0.5)}; call(G.I_3626, undefined, t71990, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t71992 = P14_37319; ({ const Value t71993[] = {glue({TX(2545), Value((num(top2_37322) - 21.0))}), Value(4.0), col_37320, Value(1.0)}; invoke(t71992, NM(183), SITE(44299), t71993, uint32_t(4)); }); });
(void)({ const Value t71994 = P14_37319; ({ const Value t71995[] = {TX(2546), Value(1.1), TX(1424), Value(0.9)}; invoke(t71994, NM(1805), SITE(44300), t71995, uint32_t(4)); }); });
Value v_37324 = ({ const Value t71996[] = {Value((num(top2_37322) - 30.0)), Value(84.0), Value((num(top2_37322) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3630, undefined, t71996, uint32_t(7)); });
(void)({ const Value t71997 = P14_37319; ({ const Value t71998[] = {v_37324, TX(1423)}; invoke(t71997, NM(181), SITE(44301), t71998, uint32_t(2)); }); });
(void)({ const Value t71999 = P14_37319; ({ const Value t72000[] = {v_37324, Value((num(top2_37322) - 30.0)), Value((num(top2_37322) - 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t71999, NM(236), SITE(44302), t72000, uint32_t(4)); }); });
for (Walk t72001(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t72001.next();) { Value x_37331 = t72001.now();
(void)({ const Value t72002 = P14_37319; ({ const Value t72003[] = {({ const Value t72004[] = {Value((num(x_37331) - 4.0)), Value((num(top2_37322) - 1.0)), add(x_37331, Value(4.0)), add(top2_37322, Value(5.0)), Value(2.0)}; call(G.bx_3628, undefined, t72004, uint32_t(5)); }), TX(1426)}; invoke(t72002, NM(181), SITE(44303), t72003, uint32_t(2)); }); });
}
Value f3_37325 = ({ const Value t72005[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3627, undefined, t72005, uint32_t(6)); });
(void)({ const Value t72006 = P14_37319; ({ const Value t72007[] = {f3_37325, col_37320}; invoke(t72006, NM(96), SITE(44304), t72007, uint32_t(2)); }); });
(void)({ const Value t72008 = P14_37319; ({ const Value t72009[] = {f3_37325, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3636, Value(0.6)}), listed({Value(0.4), G.SH_3636, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t72008, NM(1806), SITE(44305), t72009, uint32_t(4)); }); });
(void)({ const Value t72010 = P14_37319; ({ const Value t72011[] = {f3_37325, Value(0.6), TX(2505), Value(0.7)}; invoke(t72010, NM(1805), SITE(44306), t72011, uint32_t(4)); }); });
Value h4_37326 = ({ const Value t72012[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t72012, uint32_t(7)); });
(void)({ const Value t72013 = P14_37319; ({ const Value t72014[] = {h4_37326, col_37320}; invoke(t72013, NM(181), SITE(44307), t72014, uint32_t(2)); }); });
(void)({ const Value t72015 = P14_37319; ({ const Value t72016[] = {h4_37326, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.2), G.SH_3636, Value(0.0)}), listed({Value(0.8), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.45)})})}; invoke(t72015, NM(1804), SITE(44308), t72016, uint32_t(4)); }); });
(void)({ const Value t72017 = P14_37319; ({ const Value t72018[] = {h4_37326, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72017, NM(236), SITE(44309), t72018, uint32_t(4)); }); });
(void)({ const Value t72019 = P14_37319; ({ const Value t72020[] = {h4_37326, Value(0.6), TX(2505), Value(0.7)}; invoke(t72019, NM(183), SITE(44310), t72020, uint32_t(4)); }); });
Value g_37327 = ({ const Value t72021[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t72021, uint32_t(7)); });
(void)({ const Value t72022 = P14_37319; ({ const Value t72023[] = {g_37327, TX(1423)}; invoke(t72022, NM(181), SITE(44311), t72023, uint32_t(2)); }); });
(void)({ const Value t72024[] = {P14_37319, ({ const Value t72025[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t72025, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3653, undefined, t72024, uint32_t(4)); });
{ double x_37332 = 4.0;
for (; (x_37332 < 42.0); (void)(x_37332 = (x_37332 + 5.0))) {
(void)({ const Value t72027 = P14_37319; ({ const Value t72028[] = {glue({TX(1643), Value(x_37332), TX(2547), ({ const Value t72029[] = {Value((x_37332 * 0.84))}; call(G.N4_3625, undefined, t72029, uint32_t(1)); }), TX(2548)}), Value(1.5), TX(2549), Value(0.8)}; invoke(t72027, NM(1805), SITE(44312), t72028, uint32_t(4)); }); });
} }
(void)({ const Value t72030 = P14_37319; ({ const Value t72031[] = {g_37327, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72030, NM(236), SITE(44313), t72031, uint32_t(4)); }); });
(void)({ const Value t72032 = P14_37319; ({ const Value t72033[] = {g_37327, Value(0.8), TX(1424), Value(0.6)}; invoke(t72032, NM(183), SITE(44314), t72033, uint32_t(4)); }); });
(void)({ const Value t72034 = P14_37319; ({ const Value t72035[] = {({ const Value t72036[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t72036, uint32_t(5)); }), TX(1423)}; invoke(t72034, NM(96), SITE(44315), t72035, uint32_t(2)); }); });
(void)({ const Value t72037 = P14_37319; ({ const Value t72038[] = {({ const Value t72039[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t72039, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72037, NM(1805), SITE(44316), t72038, uint32_t(4)); }); });
(void)({ const Value t72040 = P14_37319; ({ const Value t72041[] = {TX(180), ({ const Value t72042[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3628, undefined, t72042, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t72040, NM(257), SITE(44317), t72041, uint32_t(3)); }); });
(void)({ const Value t72043 = P14_37319; ({ const Value t72044[] = {TX(1857), ({ const Value t72045[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3628, undefined, t72045, uint32_t(5)); })}; invoke(t72043, NM(257), SITE(44318), t72044, uint32_t(2)); }); });
Value b_37328 = ({ const Value t72046[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3627, undefined, t72046, uint32_t(4)); });
(void)({ const Value t72047 = P14_37319; ({ const Value t72048[] = {b_37328, TX(1423)}; invoke(t72047, NM(181), SITE(44319), t72048, uint32_t(2)); }); });
(void)({ const Value t72049 = P14_37319; ({ const Value t72050[] = {b_37328, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.35), TX(1424), Value(0.15)}), listed({Value(0.55), TX(1575), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.55)})})}; invoke(t72049, NM(236), SITE(44320), t72050, uint32_t(4)); }); });
(void)({ const Value t72051 = P14_37319; ({ const Value t72052[] = {b_37328, Value(0.8), TX(1424), Value(0.6)}; invoke(t72051, NM(183), SITE(44321), t72052, uint32_t(4)); }); });
(void)({ const Value t72053 = P14_37319; ({ const Value t72054[] = {({ const Value t72055[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3629, undefined, t72055, uint32_t(3)); }), TX(1424)}; invoke(t72053, NM(96), SITE(44322), t72054, uint32_t(2)); }); });
(void)f4577(P14_37319, 74.0, 62.0, 4.6);
(void)({ const Value t72056 = P14_37319; ({ const Value t72057[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t72056, NM(573), SITE(44323), t72057, uint32_t(4)); }); });
for (Walk t72058(listed({Value(28.0)})); t72058.next();) { Value x_37333 = t72058.now();
(void)({ const Value t72059 = P14_37319; ({ const Value t72060[] = {({ const Value t72061[] = {Value((num(x_37333) - 5.0)), Value(46.0), add(x_37333, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3628, undefined, t72061, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t72059, NM(96), SITE(44324), t72060, uint32_t(3)); }); });
}
(void)({ const Value t72062 = P14_37319; ({ const Value t72063[] = {TX(2550), Value(1.8), TX(1423), Value(1.0)}; invoke(t72062, NM(1805), SITE(44325), t72063, uint32_t(4)); }); });
Value m3_37329 = ({ const Value t72064[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3628, undefined, t72064, uint32_t(5)); });
(void)({ const Value t72065 = P14_37319; ({ const Value t72066[] = {m3_37329, TX(1423)}; invoke(t72065, NM(96), SITE(44326), t72066, uint32_t(2)); }); });
(void)({ const Value t72067 = P14_37319; ({ const Value t72068[] = {m3_37329, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72067, NM(1806), SITE(44327), t72068, uint32_t(4)); }); });
(void)({ const Value t72069 = P14_37319; ({ const Value t72070[] = {m3_37329, Value(0.5), TX(1424), Value(0.6)}; invoke(t72069, NM(1805), SITE(44328), t72070, uint32_t(4)); }); });
return undefined;
}
// function 131817
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value e_37544 = c[0]; 
return Value(!truthy(({ const Value t72529 = G.SPECIAL_4001; ({ const Value t72530[] = {element(e_37544, 1.0)}; invoke(t72529, NM(57), SITE(44566), t72530, uint32_t(1)); }); })));
}
// longer 142513
Value w4771(const Call& c) { Globals& G = *now_; (void)c;     Value g_38371 = c[0]; Value name_38372 = c[1]; Value metres_38373 = c[2]; Value t74235 = c[3]; if (t74235.undef()) t74235 = Value(object()); const Value t74236 = t74235; needObject(t74236); Value t74237 = get(t74236, NM(110), SITE(45711)); if (t74237.undef()) t74237 = Value((-1.0)); Value i_38374 = t74237; Value t74238 = get(t74236, NM(488), SITE(45712)); if (t74238.undef()) t74238 = Value(false); Value wet7_38375 = t74238; 
Value G16_38376 = ({ const Value t74239 = element(G.GROUNDS_4352, name_38372); truthy(t74239) ? t74239 : get(G.GROUNDS_4352, NM(1169), SITE(45713)); });
if ((!truthy(g_38371) || ((!truthy(get(G16_38376, NM(1859), SITE(45714))) && equal(get(G16_38376, NM(642), SITE(45715)), Value(1.0))) && !truthy(wet7_38375)))) {
return Value(1.0);
}
Value m3_38377 = ({ const Value t74240 = G.kept14_4362; ({ const Value t74241[] = {g_38371}; invoke(t74240, NM(176), SITE(45716), t74241, uint32_t(1)); }); });
if (!truthy(m3_38377)) {
(void)({ const Value t74242 = G.kept14_4362; ({ const Value t74243[] = {g_38371, (m3_38377 = Value(object()))}; invoke(t74242, NM(179), SITE(45717), t74243, uint32_t(2)); }); });
}
Value id_38378 = add(add(name_38372, metres_38373), wet7_38375);
if (truthy(element(m3_38377, id_38378))) {
return element(m3_38377, id_38378);
}
Value s2_38379 = ({ const Value t74244[] = {g_38371, G16_38376, made(SHAPE(683), {i_38374, (truthy(wet7_38375) ? Value(function(w4772, "", 1, {}, 2)) : null)})}; call(G.slowed_6744, undefined, t74244, uint32_t(3)); }); Value z_38380 = ({ const Value t74246 = m3_38377; Value t74245 = get(t74246, NM(108), SITE(45718)); if (!truthy(t74245)) { t74245 = ({ const Value t74247[] = {g_38371, get(G.GROUNDS_4352, NM(1169), SITE(45720)), made(SHAPE(684), {Value(true)})}; call(G.slowed_6744, undefined, t74247, uint32_t(3)); }); set(t74246, NM(108), t74245, SITE(45719)); } t74245; }); Value t0_38381 = ({ const Value t74249 = ({ const Value t74248[] = {g_38371, Value(0.3)}; call(G.at10_4361, undefined, t74248, uint32_t(2)); }); !t74249.none() ? t74249 : Value(0.0); }); Value a2_38382 = ({ const Value t74250[] = {z_38380, metres_38373}; call(G.at10_4361, undefined, t74250, uint32_t(2)); }); Value b_38383 = ({ const Value t74251[] = {s2_38379, metres_38373}; call(G.at10_4361, undefined, t74251, uint32_t(2)); });
return Value(({ Value t74255 = m3_38377; ({ const double t74254 = (truthy(({ const Value t74253 = a2_38382; !truthy(t74253) ? t74253 : b_38383; })) ? Jmax(1.0, ({ double t74252 = (num(b_38383) - num(t0_38381)); (t74252 / (num(a2_38382) - num(t0_38381))); })) : 1.0); put(t74255, id_38378, Value(t74254)); t74254; }); }));
}
// putBack 151076
Value f4806(Value c2_38652, Value kept16_38653, Box* FAULTS2_38567, Box* OWNED2_38624, Box* bodily_38625) { 
Value o_38654 = get(c2_38652, NM(385), SITE(45957)); Value box10_38655 = get(c2_38652, NM(1847), SITE(45958)); Value whine_38656 = ({ const Value t74588 = get(c2_38652, NM(1912), SITE(45959)); ({ const Value t74589[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), o_38654, c2_38652}, 2))}; invoke(t74588, NM(52), SITE(45960), t74589, uint32_t(1)); }); });
for (Walk t74590(OWNED2_38624->v); t74590.next();) { Value f3_38659 = t74590.now();
if (({ Value t74591 = element(o_38654, f3_38659); !equal(t74591, ({ 0.0; undefined; })); })) {
(void)({ const Value t74592 = element(o_38654, f3_38659); put(c2_38652, f3_38659, t74592); t74592; });
} else {
(void)eraseAt(c2_38652, f3_38659);
}
}
(void)({ const Value t74599 = ({ Arr* t74593 = array(2); spread(t74593, ({ const Value t74594 = get(c2_38652, NM(1912), SITE(45961)); ({ const Value t74595[] = {bodily_38625->v}; invoke(t74594, NM(52), SITE(45962), t74595, uint32_t(1)); }); })); spread(t74593, (truthy(kept16_38653) ? ({ Arr* t74596 = array(2); spread(t74596, ({ const Value t74597 = get(o_38654, NM(1912), SITE(45963)); ({ const Value t74598[] = {Value(function(w4809, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74597, NM(52), SITE(45964), t74598, uint32_t(1)); }); })); spread(t74596, whine_38656); Value{t74596}; }) : get(o_38654, NM(1912), SITE(45965)))); Value{t74593}; }); set(c2_38652, NM(1912), t74599, SITE(45966)); t74599; });
if (truthy(kept16_38653)) {
(void)({ const Value t74600 = box10_38655; set(c2_38652, NM(1847), t74600, SITE(45967)); t74600; });
}
(void)({ const Value t74601 = get(o_38654, NM(1913), SITE(45968)); set(c2_38652, NM(1913), t74601, SITE(45969)); t74601; });
(void)eraseName(get(c2_38652, NM(531), SITE(45970)), NM(1914));
if (truthy(get(get(o_38654, NM(531), SITE(45971)), NM(1914), SITE(45972)))) {
(void)({ Value t74603 = get(c2_38652, NM(531), SITE(45975)); ({ const Value t74602 = get(get(o_38654, NM(531), SITE(45973)), NM(1914), SITE(45974)); set(t74603, NM(1914), t74602, SITE(45976)); t74602; }); });
}
(void)eraseName(c2_38652, NM(385));
(void)eraseName(c2_38652, NM(449));
(void)eraseName(c2_38652, NM(53));
(void)({ const Value t74604 = null; set(c2_38652, NM(1915), t74604, SITE(45977)); t74604; });
return undefined;
}
// buildable 151131
Value f4880(Value s2_38855, Value c2_38856, Value k_38857, Value need3_38574, Box* stamp3_38577) { Globals& G = *now_; 
Value q2_38858 = element(G.KITS_92, k_38857);
(void)({ const Value t75158[] = {({ const Value t75159 = q2_38858; !truthy(t75159) ? t75159 : element(f4861(s2_38855), k_38857); }), TX(2909)}; call(need3_38574, undefined, t75158, uint32_t(2)); });
(void)({ const Value t75160[] = {({ const Value t75163 = ({ const Value t75162 = c2_38856; !truthy(t75162) ? t75162 : Value(({ Value t75161 = get(c2_38856, NM(110), SITE(46615)); equal(t75161, get(q2_38858, NM(6), SITE(46616))); })); }); !truthy(t75163) ? t75163 : Value(!truthy(get(c2_38856, NM(385), SITE(46617)))); }), TX(2910)}; call(need3_38574, undefined, t75160, uint32_t(2)); });
(void)({ const Value t75164[] = {f4858(s2_38855, c2_38856, stamp3_38577), TX(2811)}; call(need3_38574, undefined, t75164, uint32_t(2)); });
return q2_38858;
}
// price 151503
Value w4926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38970 = c[0]; 
return Value((equal(({ Value t75526; t75526 = ({ const Value t75527 = get(s2_38970, NM(769), SITE(46928)); if (t75527.none()) goto L75525; get(t75527, NM(135), SITE(46929)); }); L75525: t75526; }), TX(2769)) ? (-num(get(({ Value t75524 = G.DOOMED_93; element(t75524, get(get(get(s2_38970, NM(1926), SITE(46924)), NM(1929), SITE(46925)), NM(135), SITE(46926))); }), NM(477), SITE(46927)))) : 0.0));
}
// ctx 152457
Value f4951(Value s2_39077, Box* n3_38984, Value D9_38983) { 
Value st4_39078 = ({ const Value t75732 = get(s2_39077, NM(1984), SITE(47145)); truthy(t75732) ? t75732 : made(SHAPE(739), {Value(object()), Value(object())}); }); Value bests_39079 = ({ const Value t75735 = ({ const Value t75733 = global(NM(50), SITE(47146)); ({ const Value t75734[] = {get(get(s2_39077, NM(1913), SITE(47147)), NM(2007), SITE(47148))}; invoke(t75733, NM(51), SITE(47149), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {Value(function(w4952, "", 1, {}, 2))}; invoke(t75735, NM(16), SITE(47150), t75736, uint32_t(1)); }); }); Value best2_39080 = element(({ const Value t75737 = bests_39079; ({ const Value t75738[] = {Value(function(w4953, "", 2, {}, 2))}; invoke(t75737, NM(67), SITE(47151), t75738, uint32_t(1)); }); }), 0.0); Value both_39081 = ({ const Value t75742 = ({ const Value t75739 = global(NM(50), SITE(47152)); ({ const Value t75740[] = {({ const Value t75741 = get(get(s2_39077, NM(1913), SITE(47153)), NM(337), SITE(47154)); truthy(t75741) ? t75741 : Value(object()); })}; invoke(t75739, NM(442), SITE(47155), t75740, uint32_t(1)); }); }); ({ const Value t75743[] = {Value(function(w4954, "", 1, {s2_39077}, 2))}; invoke(t75742, NM(355), SITE(47156), t75743, uint32_t(1)); }); });
return made(SHAPE(740), {s2_39077, get(st4_39078, NM(181), SITE(47157)), get(st4_39078, NM(1903), SITE(47158)), Value(f4950(s2_39077, D9_38983)), ({ const Value t75744 = D9_38983; ({ const Value t75745[] = {s2_39077}; invoke(t75744, NM(1342), SITE(47159), t75745, uint32_t(1)); }); }), ({ const Value t75746 = best2_39080; !truthy(t75746) ? t75746 : element(best2_39080, 1.0); }), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47160)), NM(2007), SITE(47161)), both_39081) : Value(0.0)), (truthy(both_39081) ? element(get(get(s2_39077, NM(1913), SITE(47162)), NM(337), SITE(47163)), both_39081) : Value(0.0)), ({ const Value t75748 = get(get(st4_39078, NM(181), SITE(47164)), NM(269), SITE(47165)); !t75748.none() ? t75748 : Value((less(get(get(s2_39077, NM(1913), SITE(47166)), NM(2008), SITE(47167)), Value(4.0), 1) && (({ Value t75747 = get(get(s2_39077, NM(1913), SITE(47168)), NM(2008), SITE(47169)); (num(t75747) / Jmax(1.0, num(get(get(s2_39077, NM(1913), SITE(47170)), NM(962), SITE(47171))))); }) > 0.55))); })});
}
Value w4951(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; return Value(f4951(c[0], n3_38984, D9_38983)); }
// function 152753
Value w4972(const Call& c) { (void)c;     Value d_39130 = c[0]; 
return get(d_39130, NM(1861), SITE(47297));
}
// p 154886
Value f5122(Value s2_39662) { 
return ({ const Value t77676 = ({ Value t77674; t77674 = ({ const Value t77675 = get(s2_39662, NM(1949), SITE(48909)); if (t77675.none()) goto L77673; get(t77675, NM(2124), SITE(48910)); }); L77673: t77674; }); truthy(t77676) ? t77676 : Value(0.0); });
}
// function 155618
Value w5197(const Call& c) { (void)c;     Value x_39929 = c[0]; 
return element(x_39929, 1.0);
}
// function 156366
Value w5229(const Call& c) { (void)c;     Value __40023 = c[0]; Value k_40024 = c[1]; 
return k_40024;
}
// function 156607
Value w5245(const Call& c) { (void)c;   const Value w_40136 = c.fn->held_()[0]; const Value k_40133 = c.fn->held_()[1]; const double top2_40141 = num(c.fn->held_()[2]); const Value X_40134 = c.fn->held_()[3]; const Value P14_40131 = c.fn->held_()[4];  Value p2_40158 = c[0]; 
double L3_40159 = (num(w_40136) / num(k_40133)); double up6_40160 = (top2_40141 / num(k_40133));
{ double a2_40161 = (Jmod((num(({ const Value t79558[] = {get(P14_40131, NM(128), SITE(50657))}; call(X_40134, undefined, t79558, uint32_t(1)); })) / num(k_40133)), 1.4) - 1.4);
for (; (a2_40161 < L3_40159); (void)(a2_40161 = (a2_40161 + 1.4))) {
{
(void)({ const Value t79559 = p2_40158; ({ const Value t79560[] = {Value(a2_40161), Value(0.0), Value(0.1), Value(up6_40160), TX(3818), Value(0.0)}; invoke(t79559, NM(126), SITE(50658), t79560, uint32_t(6)); }); });
if ((up6_40160 > 0.5)) {
(void)({ const Value t79561 = p2_40158; ({ const Value t79562[] = {listed({listed({Value((a2_40161 + 0.05)), Value(0.0)}), listed({Value((a2_40161 + 0.75)), Value(Jmin(up6_40160, 0.75))}), listed({Value((a2_40161 + 1.45)), Value(0.0)})}), TX(3819), Value(0.05)}; invoke(t79561, NM(183), SITE(50659), t79562, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79563 = p2_40158; ({ const Value t79564[] = {Value(0.0), Value(0.0), Value(L3_40159), Value(0.1), TX(3820)}; invoke(t79563, NM(126), SITE(50660), t79564, uint32_t(5)); }); });
return undefined;
}
// aim 157423
Value f5323(Value m3_40384, Value X_40385, Value Y_40386, Value o_40387) { Globals& G = *now_; if (missing(o_40387)) o_40387 = Value(object()); 
Value P14_40388 = ({ const Value t80055 = ({ const Value t80054 = ({ Value t80053 = G.POSES_861; element(t80053, get(m3_40384, NM(113), SITE(50994))); }); truthy(t80054) ? t80054 : get(G.POSES_861, NM(632), SITE(50995)); }); ({ const Value t80056[] = {({ const Value t80057 = get(m3_40384, NM(122), SITE(50996)); truthy(t80057) ? t80057 : Value(0.0); }), m3_40384}; call(t80055, undefined, t80056, uint32_t(2)); }); }); Value h4_40389 = ({ const Value t80058 = get(P14_40388, NM(182), SITE(50997)); !t80058.none() ? t80058 : Value(0.9); }); Value a2_40390 = ({ const Value t80059 = get(P14_40388, NM(639), SITE(50998)); truthy(t80059) ? t80059 : Value(0.0); }); double k_40391 = (equal(get(m3_40384, NM(909), SITE(50999)), TX(2886)) ? 0.98 : 1.0); Value sx_40392 = add(({ const Value t80060 = get(P14_40388, NM(7), SITE(51000)); truthy(t80060) ? t80060 : Value(0.0); }), Value((std::sin(num(a2_40390)) * 0.52))); Value sy_40393 = add(h4_40389, Value((std::cos(num(a2_40390)) * 0.52))); Value R3_40394 = listed({Value(((({ double t80062 = (num(X_40385) - num(get(m3_40384, NM(7), SITE(51001)))); (t80062 * num(({ const Value t80061 = get(m3_40384, NM(114), SITE(51002)); truthy(t80061) ? t80061 : Value(1.0); }))); }) / k_40391) - num(sx_40392))), Value((((num(Y_40386) - num(({ const Value t80063 = get(m3_40384, NM(8), SITE(51003)); truthy(t80063) ? t80063 : Value(0.0); }))) / k_40391) - num(sy_40393)))});
(void)({ const Value t80067 = ({ Obj* t80064 = object(3); copyInto(t80064, get(m3_40384, NM(633), SITE(51004))); t80064->put(NM(90), R3_40394); copyInto(t80064, (truthy(get(o_40387, NM(73), SITE(51006))) ? made(SHAPE(847), {listed({Value((num(element(R3_40394, 0.0)) - 0.05)), ({ Value t80066 = element(R3_40394, 1.0); add(t80066, ({ const Value t80065 = get(o_40387, NM(2188), SITE(51005)); !t80065.none() ? t80065 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80064}; }); set(m3_40384, NM(633), t80067, SITE(51007)); t80067; });
return m3_40384;
}
// function 157653
Value w5355(const Call& c) { (void)c;   const Value c2_40475 = c.fn->held_()[0];  const Value t80241 = listOf(c[0]); Value t_40503 = element(t80241, 0.0); Value q2_40504 = element(t80241, 2.0); 
return listed({t_40503, ({ const Value t80242 = get(c2_40475, NM(1357), SITE(51099)); truthy(t80242) ? t80242 : get(c2_40475, NM(909), SITE(51100)); }), q2_40504});
}
// function 158211
Value w5404(const Call& c) { (void)c;   const Value n3_40662 = c.fn->held_()[0]; const Value c2_40661 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40663 = c[0]; 
return ({ const Value t80707 = p3_40663; ({ const Value t80708[] = {(equal(n3_40662, Value(0.0)) ? TX(4065) : TX(4066)), f5397(c2_40661, d_40644), Value(0.0)}; invoke(t80707, NM(217), SITE(51323), t80708, uint32_t(3)); }); });
}
// function 158916
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const Value D9_40817 = c.fn->held_()[3];  Value p2_40878 = c[0]; 
{ double a2_40879 = (-0.6);
for (; (a2_40879 < (W8_40831 + 0.4)); (void)(a2_40879 = (a2_40879 + 0.21))) {
{
double u_40880 = (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81222 = p2_40878; ({ const Value t81223[] = {Value(a2_40879), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81224[] = {({ const Value t81225[] = {({ const Value t81226[] = {get(D9_40817, NM(341), SITE(51633))}; call(G.hex12_5025, undefined, t81226, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40880)}; call(G.mixc15_5023, undefined, t81225, uint32_t(3)); })}; call(dim12_40819, undefined, t81224, uint32_t(1)); })}; invoke(t81222, NM(126), SITE(51634), t81223, uint32_t(5)); }); });
}
} }
(void)({ const Value t81227 = p2_40878; ({ const Value t81228[] = {Value((-0.6)), Value(0.0), Value((W8_40831 + 1.0)), Value(0.3), ({ const Value t81229[] = {TX(4120)}; call(dim12_40819, undefined, t81229, uint32_t(1)); })}; invoke(t81227, NM(126), SITE(51635), t81228, uint32_t(5)); }); });
return undefined;
}
// still10 159520
Value f5484(Value x_40965, Value V3_40966, Value P14_40967, Value s2_40968, Value shop2_40969) { Globals& G = *now_; 
if (truthy(get(P14_40967, NM(924), SITE(51773)))) {
return f5439(x_40965, V3_40966, P14_40967, s2_40968);
}
const Value t81577 = V3_40966; needObject(t81577); Value k_40970 = get(t81577, NM(135), SITE(51774)); Value X_40971 = get(t81577, NM(83), SITE(51775)); Value g_40972 = get(t81577, NM(8), SITE(51776)); Value w_40973 = get(t81577, NM(4), SITE(51777)); Value h4_40974 = get(t81577, NM(182), SITE(51778)); Value B12_40975 = get(V3_40966, NM(88), SITE(51779)); Value p_40976 = ({ const Value t81578[] = {x_40965, k_40970}; construct(G.Pen2_1496, t81578, uint32_t(2)); }); Value R3_40977 = ({ const Value t81579[] = {Value(41.0)}; call(G.rng5_5042, undefined, t81579, uint32_t(1)); }); Value H6_40978 = get(P14_40967, NM(200), SITE(51780)); double top2_40979 = (num(B12_40975) - (G.HIGH8_5044 * num(k_40970))); double y02_40980 = Jmax(0.0, top2_40979);
Value G16_40981 = undefined;
(void)({ const Value t81580 = TX(4193); set(x_40965, NM(25), t81580, SITE(51781)); t81580; });
(void)({ const Value t81581 = x_40965; ({ const Value t81582[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81581, NM(44), SITE(51782), t81582, uint32_t(4)); }); });
double bh_40982 = (0.2 * num(k_40970)); double bw_40983 = (0.4 * num(k_40970));
{ double r_40987 = 0.0;
for (; ({ double t81584 = (r_40987 * bh_40982); (t81584 < (num(B12_40975) - y02_40980)); }); (r_40987 = (r_40987 + 1.0))) {
{ double q2_40988 = (-1.0);
for (; ({ double t81586 = (q2_40988 * bw_40983); less(Value(t81586), add(w_40973, Value(bw_40983)), 0); }); (q2_40988 = (q2_40988 + 1.0))) {
{
double a2_40989 = ({ double t81587 = (q2_40988 * bw_40983); (t81587 + (truthy(double(i32(r_40987) & i32(1.0))) ? (bw_40983 / 2.0) : 0.0)); }); double b_40990 = (num(B12_40975) - ((r_40987 + 1.0) * bh_40982)); Value u_40991 = call(R3_40977, undefined, nullptr, uint32_t(0)); bool hi_40992 = ((((r_40987 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t81588 = (r_40987 * 7.0); (t81588 + (q2_40988 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t81589 = (hi_40992 ? glue({TX(2404), Value(double(i32((128.0 + (num(u_40991) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((184.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_40991) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_40991) * 14.0))) | i32(0.0))), TX(21)})); set(x_40965, NM(25), t81589, SITE(51783)); t81589; });
(void)({ const Value t81590 = x_40965; ({ const Value t81591[] = {Value((a2_40989 + 0.6)), Value((b_40990 + 0.6)), Value((bw_40983 - 1.2)), Value((bh_40982 - 1.2))}; invoke(t81590, NM(44), SITE(51784), t81591, uint32_t(4)); }); });
}
} }
} }
(void)(G16_40981 = ({ const Value t81592 = x_40965; ({ const Value t81593[] = {Value(0.0), Value(y02_40980), Value(0.0), B12_40975}; invoke(t81592, NM(265), SITE(51785), t81593, uint32_t(4)); }); }));
(void)({ const Value t81594 = G16_40981; ({ const Value t81595[] = {Value(0.0), TX(4194)}; invoke(t81594, NM(43), SITE(51786), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = G16_40981; ({ const Value t81597[] = {Value(0.35), TX(4195)}; invoke(t81596, NM(43), SITE(51787), t81597, uint32_t(2)); }); });
(void)({ const Value t81598 = G16_40981; ({ const Value t81599[] = {Value(0.8), TX(4196)}; invoke(t81598, NM(43), SITE(51788), t81599, uint32_t(2)); }); });
(void)({ const Value t81600 = G16_40981; ({ const Value t81601[] = {Value(1.0), TX(1339)}; invoke(t81600, NM(43), SITE(51789), t81601, uint32_t(2)); }); });
(void)({ const Value t81602 = G16_40981; set(x_40965, NM(25), t81602, SITE(51790)); t81602; });
(void)({ const Value t81603 = x_40965; ({ const Value t81604[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81603, NM(44), SITE(51791), t81604, uint32_t(4)); }); });
if (!truthy(({ const Value t81605[] = {H6_40978, TX(4197)}; call(G.has8_5052, undefined, t81605, uint32_t(2)); }))) {
{
(void)(G16_40981 = ({ const Value t81606 = x_40965; ({ const Value t81607[] = {({ const Value t81608[] = {get(P14_40967, NM(257), SITE(51792))}; call(X_40971, undefined, t81608, uint32_t(1)); }), Value((num(B12_40975) - (2.1 * num(k_40970)))), Value((0.1 * num(k_40970))), ({ const Value t81609[] = {get(P14_40967, NM(257), SITE(51793))}; call(X_40971, undefined, t81609, uint32_t(1)); }), Value((num(B12_40975) - (1.6 * num(k_40970)))), Value((4.2 * num(k_40970)))}; invoke(t81606, NM(42), SITE(51794), t81607, uint32_t(6)); }); }));
(void)({ const Value t81610 = G16_40981; ({ const Value t81611[] = {Value(0.0), TX(4198)}; invoke(t81610, NM(43), SITE(51795), t81611, uint32_t(2)); }); });
(void)({ const Value t81612 = G16_40981; ({ const Value t81613[] = {Value(1.0), TX(4199)}; invoke(t81612, NM(43), SITE(51796), t81613, uint32_t(2)); }); });
(void)({ const Value t81614 = G16_40981; set(x_40965, NM(25), t81614, SITE(51797)); t81614; });
(void)({ const Value t81615 = x_40965; ({ const Value t81616[] = {Value(0.0), Value(y02_40980), w_40973, Value((num(B12_40975) - y02_40980))}; invoke(t81615, NM(44), SITE(51798), t81616, uint32_t(4)); }); });
}
}
if ((top2_40979 > 0.0)) {
{
(void)({ const Value t81617 = TX(4200); set(x_40965, NM(25), t81617, SITE(51799)); t81617; });
(void)({ const Value t81618 = x_40965; ({ const Value t81619[] = {Value(0.0), Value(0.0), w_40973, Value(top2_40979)}; invoke(t81618, NM(44), SITE(51800), t81619, uint32_t(4)); }); });
(void)({ const Value t81620 = p_40976; ({ const Value t81621[] = {Value(0.0), Value(top2_40979), Value(function(w5485, "", 1, {w_40973, k_40970, Value(top2_40979), X_40971, P14_40967}, 2))}; invoke(t81620, NM(53), SITE(51801), t81621, uint32_t(3)); }); });
(void)({ const Value t81622 = p_40976; ({ const Value t81623[] = {({ const Value t81624[] = {get(P14_40967, NM(128), SITE(51802))}; call(X_40971, undefined, t81624, uint32_t(1)); }), Value((top2_40979 + (0.02 * num(k_40970)))), Value(function(w5486, "", 1, {Value(top2_40979), k_40970, s2_40968}, 2))}; invoke(t81622, NM(53), SITE(51803), t81623, uint32_t(3)); }); });
}
}
(void)({ const Value t81625 = p_40976; ({ const Value t81626[] = {Value(0.0), Value(top2_40979), Value(function(w5490, "", 1, {w_40973, k_40970, X_40971, P14_40967}, 2))}; invoke(t81625, NM(53), SITE(51804), t81626, uint32_t(3)); }); });
(void)(G16_40981 = ({ const Value t81627 = x_40965; ({ const Value t81628[] = {Value(0.0), B12_40975, Value(0.0), g_40972}; invoke(t81627, NM(265), SITE(51805), t81628, uint32_t(4)); }); }));
(void)({ const Value t81629 = G16_40981; ({ const Value t81630[] = {Value(0.0), TX(4201)}; invoke(t81629, NM(43), SITE(51806), t81630, uint32_t(2)); }); });
(void)({ const Value t81631 = G16_40981; ({ const Value t81632[] = {Value(1.0), TX(4202)}; invoke(t81631, NM(43), SITE(51807), t81632, uint32_t(2)); }); });
(void)({ const Value t81633 = G16_40981; set(x_40965, NM(25), t81633, SITE(51808)); t81633; });
(void)({ const Value t81634 = x_40965; ({ const Value t81635[] = {Value(0.0), B12_40975, w_40973, Value((num(g_40972) - num(B12_40975)))}; invoke(t81634, NM(44), SITE(51809), t81635, uint32_t(4)); }); });
(void)({ const Value t81636 = TX(4203); set(x_40965, NM(158), t81636, SITE(51810)); t81636; });
(void)({ const double t81637 = Jmax(1.0, (0.008 * num(k_40970))); set(x_40965, NM(162), Value(t81637), SITE(51811)); t81637; });
(void)({ const Value t81638 = x_40965; invoke(t81638, NM(159), SITE(51812), nullptr, uint32_t(0)); });
(void)({ const Value t81639 = x_40965; ({ const Value t81640[] = {({ const Value t81641[] = {Value((num(get(P14_40967, NM(128), SITE(51813))) - 0.5))}; call(X_40971, undefined, t81641, uint32_t(1)); }), B12_40975}; invoke(t81639, NM(166), SITE(51814), t81640, uint32_t(2)); }); });
(void)({ const Value t81642 = x_40965; ({ const Value t81643[] = {({ const Value t81644[] = {Value((num(get(P14_40967, NM(128), SITE(51815))) - 0.42))}; call(X_40971, undefined, t81644, uint32_t(1)); }), add(B12_40975, Value((0.12 * num(k_40970))))}; invoke(t81642, NM(165), SITE(51816), t81643, uint32_t(2)); }); });
(void)({ const Value t81645 = x_40965; ({ const Value t81646[] = {({ const Value t81647[] = {Value((num(get(P14_40967, NM(128), SITE(51817))) - 0.6))}; call(X_40971, undefined, t81647, uint32_t(1)); }), add(B12_40975, Value((0.24 * num(k_40970))))}; invoke(t81645, NM(165), SITE(51818), t81646, uint32_t(2)); }); });
(void)({ const Value t81648 = x_40965; ({ const Value t81649[] = {({ const Value t81650[] = {Value((num(get(P14_40967, NM(128), SITE(51819))) - 0.5))}; call(X_40971, undefined, t81650, uint32_t(1)); }), g_40972}; invoke(t81648, NM(165), SITE(51820), t81649, uint32_t(2)); }); });
(void)({ const Value t81651 = x_40965; ({ const Value t81652[] = {({ const Value t81653[] = {Value((num(get(P14_40967, NM(128), SITE(51821))) - 0.6))}; call(X_40971, undefined, t81653, uint32_t(1)); }), add(B12_40975, Value((0.24 * num(k_40970))))}; invoke(t81651, NM(166), SITE(51822), t81652, uint32_t(2)); }); });
(void)({ const Value t81654 = x_40965; ({ const Value t81655[] = {({ const Value t81656[] = {Value((num(get(P14_40967, NM(128), SITE(51823))) - 0.95))}; call(X_40971, undefined, t81656, uint32_t(1)); }), add(B12_40975, Value((0.33 * num(k_40970))))}; invoke(t81654, NM(165), SITE(51824), t81655, uint32_t(2)); }); });
(void)({ const Value t81657 = x_40965; invoke(t81657, NM(163), SITE(51825), nullptr, uint32_t(0)); });
(void)({ const Value t81658 = p_40976; ({ const Value t81659[] = {({ const Value t81660[] = {Value((num(get(P14_40967, NM(128), SITE(51826))) - 0.72))}; call(X_40971, undefined, t81660, uint32_t(1)); }), Value((num(g_40972) - (0.12 * num(k_40970)))), Value(function(w5491, "", 1, {}, 2))}; invoke(t81658, NM(53), SITE(51827), t81659, uint32_t(3)); }); });
(void)({ const Value t81661 = TX(4204); set(x_40965, NM(25), t81661, SITE(51828)); t81661; });
for (Walk t81662(listed({listed({add(get(P14_40967, NM(128), SITE(51829)), Value(0.8)), Value(0.2)}), listed({add(get(P14_40967, NM(128), SITE(51830)), Value(1.05)), Value(0.1)}), listed({add(get(P14_40967, NM(183), SITE(51831)), Value(0.2)), Value(0.12)})})); t81662.next();) { const Value t81663 = listOf(t81662.now()); Value a2_41012 = element(t81663, 0.0); Value r_41013 = element(t81663, 1.0);
{
(void)({ const Value t81664 = x_40965; invoke(t81664, NM(159), SITE(51832), nullptr, uint32_t(0)); });
(void)({ const Value t81665 = x_40965; ({ const Value t81666[] = {({ const Value t81667[] = {a2_41012}; call(X_40971, undefined, t81667, uint32_t(1)); }), Value((num(g_40972) - (0.15 * num(k_40970)))), Value((num(r_41013) * num(k_40970))), Value((0.035 * num(k_40970))), Value(0.0), Value(0.0), G.TAU73_5034}; invoke(t81665, NM(160), SITE(51833), t81666, uint32_t(7)); }); });
(void)({ const Value t81668 = x_40965; invoke(t81668, NM(161), SITE(51834), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_40978, NM(1972), SITE(51835)), Value(40.0), 1)) {
{
(void)({ const Value t81669 = TX(4205); set(x_40965, NM(25), t81669, SITE(51836)); t81669; });
(void)({ const Value t81670 = x_40965; invoke(t81670, NM(159), SITE(51837), nullptr, uint32_t(0)); });
(void)({ const Value t81671 = x_40965; ({ const Value t81672[] = {({ const Value t81673[] = {add(get(P14_40967, NM(128), SITE(51838)), Value(0.9))}; call(X_40971, undefined, t81673, uint32_t(1)); }), Value((num(g_40972) - (0.16 * num(k_40970)))), Value((0.16 * num(k_40970))), Value((0.04 * num(k_40970))), Value(0.1), Value(0.0), G.TAU73_5034}; invoke(t81671, NM(160), SITE(51839), t81672, uint32_t(7)); }); });
(void)({ const Value t81674 = x_40965; invoke(t81674, NM(161), SITE(51840), nullptr, uint32_t(0)); });
}
}
(void)(G16_40981 = ({ const Value t81675 = x_40965; ({ const Value t81676[] = {Value(0.0), g_40972, Value(0.0), h4_40974}; invoke(t81675, NM(265), SITE(51841), t81676, uint32_t(4)); }); }));
(void)({ const Value t81677 = G16_40981; ({ const Value t81678[] = {Value(0.0), TX(4206)}; invoke(t81677, NM(43), SITE(51842), t81678, uint32_t(2)); }); });
(void)({ const Value t81679 = G16_40981; ({ const Value t81680[] = {Value(1.0), TX(4207)}; invoke(t81679, NM(43), SITE(51843), t81680, uint32_t(2)); }); });
(void)({ const Value t81681 = G16_40981; set(x_40965, NM(25), t81681, SITE(51844)); t81681; });
(void)({ const Value t81682 = x_40965; ({ const Value t81683[] = {Value(0.0), g_40972, w_40973, Value((0.12 * num(k_40970)))}; invoke(t81682, NM(44), SITE(51845), t81683, uint32_t(4)); }); });
(void)(G16_40981 = ({ const Value t81684 = x_40965; ({ const Value t81685[] = {Value(0.0), g_40972, Value(0.0), h4_40974}; invoke(t81684, NM(265), SITE(51846), t81685, uint32_t(4)); }); }));
(void)({ const Value t81686 = G16_40981; ({ const Value t81687[] = {Value(0.0), TX(4208)}; invoke(t81686, NM(43), SITE(51847), t81687, uint32_t(2)); }); });
(void)({ const Value t81688 = G16_40981; ({ const Value t81689[] = {Value(1.0), TX(4209)}; invoke(t81688, NM(43), SITE(51848), t81689, uint32_t(2)); }); });
(void)({ const Value t81690 = G16_40981; set(x_40965, NM(25), t81690, SITE(51849)); t81690; });
(void)({ const Value t81691 = x_40965; ({ const Value t81692[] = {Value(0.0), add(g_40972, Value((0.12 * num(k_40970)))), w_40973, h4_40974}; invoke(t81691, NM(44), SITE(51850), t81692, uint32_t(4)); }); });
{ double n3_41014 = double(i32(((num(w_40973) * (num(h4_40974) - num(g_40972))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t81694 = n3_41014; n3_41014 = (t81694 - 1.0); t81694; })); ) {
{
(void)({ const Value t81696 = ({ Value t81695 = listed({TX(4210), TX(3862)}); element(t81695, double(i32(n3_41014) & i32(1.0))); }); set(x_40965, NM(25), t81696, SITE(51851)); t81696; });
(void)({ const Value t81697 = x_40965; ({ const Value t81698[] = {Value((num(call(R3_40977, undefined, nullptr, uint32_t(0))) * num(w_40973))), ({ Value t81700 = add(g_40972, Value((0.13 * num(k_40970)))); add(t81700, Value(({ Value t81699 = call(R3_40977, undefined, nullptr, uint32_t(0)); (num(t81699) * (num(h4_40974) - num(g_40972))); }))); }), Value((1.0 + (num(call(R3_40977, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_40977, undefined, nullptr, uint32_t(0)))}; invoke(t81697, NM(44), SITE(51852), t81698, uint32_t(4)); }); });
}
} }
(void)({ const Value t81701 = TX(4211); set(x_40965, NM(25), t81701, SITE(51853)); t81701; });
(void)({ const Value t81702 = x_40965; ({ const Value t81703[] = {Value(0.0), g_40972, w_40973, Value(1.0)}; invoke(t81702, NM(44), SITE(51854), t81703, uint32_t(4)); }); });
(void)({ const Value t81704 = p_40976; ({ const Value t81705[] = {({ const Value t81706[] = {Value((num(get(P14_40967, NM(128), SITE(51855))) - 1.5))}; call(X_40971, undefined, t81706, uint32_t(1)); }), add(g_40972, Value((0.3 * num(k_40970)))), Value(function(w5492, "", 1, {}, 2))}; invoke(t81704, NM(53), SITE(51856), t81705, uint32_t(3)); }); });
(void)({ const Value t81707 = p_40976; ({ const Value t81708[] = {({ const Value t81709[] = {add(get(P14_40967, NM(126), SITE(51857)), Value(0.6))}; call(X_40971, undefined, t81709, uint32_t(1)); }), add(g_40972, Value((0.32 * num(k_40970)))), Value(function(w5493, "", 1, {}, 2))}; invoke(t81707, NM(53), SITE(51858), t81708, uint32_t(3)); }); });
Value sh3_40986 = Value(function(w5496, "sh3", 1, {}, 2));
(void)f5495(TX(3786), Value(function(w5497, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3787), Value(function(w5498, "", 1, {s2_40968}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(150), sh3_40986, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)({ const Value t81712 = ({ const Value t81710 = get(H6_40978, NM(1361), SITE(51859)); ({ const Value t81711[] = {Value((-2.0))}; invoke(t81710, NM(211), SITE(51860), t81711, uint32_t(1)); }); }); ({ const Value t81713[] = {Value(function(w5500, "", 2, {p_40976, X_40971, B12_40975, k_40970, P14_40967}, 2))}; invoke(t81712, NM(21), SITE(51861), t81713, uint32_t(1)); }); });
{ Box* n3_41028 = box(Value(0.0));
for (bool t81714 = false;; t81714 = true) { if (t81714) { n3_41028 = box(n3_41028->v); (n3_41028->v = Value((num(n3_41028->v) + 1.0)));
 } if (!less(n3_41028->v, Value(5.0), 0)) break;
(void)({ Value t81715 = add(TX(623), n3_41028->v); f5495(t81715, Value(function(w5501, "", 1, {H6_40978, Value(reinterpret_cast<uint64_t>(n3_41028), 0)}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967); });
} }
if (!truthy(get(H6_40978, NM(2037), SITE(51862)))) {
(void)({ const Value t81716 = p_40976; ({ const Value t81717[] = {({ const Value t81718[] = {add(get(get(get(P14_40967, NM(53), SITE(51863)), NM(870), SITE(51864)), NM(7), SITE(51865)), Value(1.18))}; call(X_40971, undefined, t81718, uint32_t(1)); }), Value((num(B12_40975) - (1.93 * num(k_40970)))), Value(function(w5503, "", 1, {}, 2))}; invoke(t81716, NM(53), SITE(51866), t81717, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_40978, NM(1361), SITE(51867)), SITE(51868)))) {
(void)({ const Value t81719 = p_40976; ({ const Value t81720[] = {({ const Value t81721[] = {add(get(get(get(P14_40967, NM(53), SITE(51869)), NM(870), SITE(51870)), NM(7), SITE(51871)), Value(0.16))}; call(X_40971, undefined, t81721, uint32_t(1)); }), Value((num(B12_40975) - (1.93 * num(k_40970)))), Value(function(w5504, "", 1, {}, 2))}; invoke(t81719, NM(53), SITE(51872), t81720, uint32_t(3)); }); });
}
(void)f5495(TX(3795), sh3_40986, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4183), Value(function(w5505, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(2620), Value(function(w5506, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3945), Value(function(w5507, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4184), Value(function(w5509, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(2748), Value(function(w5510, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3030), Value(function(w5511, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(912), Value(function(w5512, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(1814), Value(function(w5513, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4181), Value(function(w5514, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3781), G.vice_1526, p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4182), Value(function(w5515, "", 1, {H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4186), Value(function(w5527, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(39), Value(function(w5528, "", 1, {s2_40968, H6_40978}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(4190), Value(function(w5531, "", 1, {s2_40968}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(1125), Value(function(w5534, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
(void)f5495(TX(3900), G.chest2_5058, p_40976, X_40971, B12_40975, k_40970, P14_40967);
if (truthy(f5494(TX(3780), P14_40967))) {
(void)f5495(TX(3780), Value(function(w5536, "", 1, {}, 2)), p_40976, X_40971, B12_40975, k_40970, P14_40967);
}
if (truthy(({ const Value t81722[] = {H6_40978, TX(2155)}; call(G.has8_5052, undefined, t81722, uint32_t(2)); }))) {
(void)({ const Value t81723 = p_40976; ({ const Value t81724[] = {({ const Value t81725[] = {Value((num(get(P14_40967, NM(183), SITE(51873))) - 0.02))}; call(X_40971, undefined, t81725, uint32_t(1)); }), B12_40975, Value(function(w5537, "", 1, {}, 2))}; invoke(t81723, NM(53), SITE(51874), t81724, uint32_t(3)); }); });
} else {
(void)({ const Value t81726 = p_40976; ({ const Value t81727[] = {({ const Value t81728[] = {add(get(P14_40967, NM(183), SITE(51875)), Value(0.02))}; call(X_40971, undefined, t81728, uint32_t(1)); }), Value((num(B12_40975) - (1.18 * num(k_40970)))), Value(function(w5539, "", 1, {}, 2))}; invoke(t81726, NM(53), SITE(51876), t81727, uint32_t(3)); }); });
}
return undefined;
}
Value w5484(const Call& c) { (void)c;  return Value(f5484(c[0], c[1], c[2], c[3], c[4])); }
// function 159581
Value w5489(const Call& c) { (void)c;     Value p3_41005 = c[0]; 
(void)({ const Value t81786 = p3_41005; ({ const Value t81787[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4230), Value(1.0), Value(0.02)}; invoke(t81786, NM(126), SITE(51904), t81787, uint32_t(7)); }); });
(void)({ const Value t81788 = p3_41005; ({ const Value t81789[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81788, NM(126), SITE(51905), t81789, uint32_t(7)); }); });
{ double n3_41006 = 0.0;
for (; (n3_41006 < 4.0); (n3_41006 = (n3_41006 + 1.0))) {
(void)({ const Value t81791 = p3_41005; ({ const Value t81792[] = {Value((0.06 + (n3_41006 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81791, NM(112), SITE(51906), t81792, uint32_t(5)); }); });
} }
return undefined;
}
// function 160813
Value w5570(const Call& c) { (void)c;   const Value X_41200 = c.fn->held_()[0];  Value p_41208 = c[0]; 
return ({ const Value t82378 = p_41208; ({ const Value t82379[] = {X_41200, Value(0.122), Value(function(w5571, "", 1, {}, 2))}; invoke(t82378, NM(431), SITE(52207), t82379, uint32_t(3)); }); });
}
// function 160852
Value w5587(const Call& c) { (void)c;     Value p2_41237 = c[0]; 
return f1769(p2_41237, undefined);
}
// on52 161589
Value f5764(double n4_41864, bool one8_41843) { Globals& G = *now_; 
return (one8_41843 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83627[] = {({ Value t83629 = G.STAR2_5151; element(t83629, double(i32(num(({ const Value t83628[] = {Value(n4_41864), Value(0.0), Value(4.0)}; call(G.clamp40_5143, undefined, t83628, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5150, undefined, t83627, uint32_t(1)); }));
}
// at 161766
Value w5812(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42017 = c.fn->held_()[0]; const Value c2_42016 = c.fn->held_()[1]; const Value mx_42019 = c.fn->held_()[2]; const Value d_42018 = c.fn->held_()[3]; const double gx_42020 = num(c.fn->held_()[4]);  Value t_42021 = c[0]; 
Value out10_42022 = ({ const Value t83896[] = {t_42021, Value(0.75), Value(1.2)}; call(G.S21_5146, undefined, t83896, uint32_t(3)); }); Value away3_42023 = ({ const Value t83897[] = {t_42021, Value(2.0), Value(2.35)}; call(G.S21_5146, undefined, t83897, uint32_t(3)); }); Value put6_42024 = ({ const Value t83898[] = {t_42021, Value(2.75), Value(3.15)}; call(G.S21_5146, undefined, t83898, uint32_t(3)); }); Value y_42025 = get(G16_42017, NM(2181), SITE(53180)); Value m3_42026 = ({ Value t83899 = get(c2_42016, NM(909), SITE(53181)); Value t83900 = listed({listed({Value(0.0), mx_42019, TX(1110)}), listed({Value(0.7), mx_42019, TX(4082)}), listed({Value(2.35), mx_42019, TX(4082)}), listed({Value(3.15), mx_42019, TX(1110)}), listed({Value(4.0), mx_42019, TX(4364)})}); f5322(t_42021, t83899, t83900, made(SHAPE(183), {Value((-num(d_42018)))})); }); Value hy2_42027 = (less(t_42021, Value(2.35), 0) ? ({ const Value t83901[] = {Value((num(y_42025) - 0.1)), Value(1.36), out10_42022}; call(G.mix27_5142, undefined, t83901, uint32_t(3)); }) : ({ const Value t83902[] = {Value(1.36), Value((num(y_42025) - 0.1)), put6_42024}; call(G.mix27_5142, undefined, t83902, uint32_t(3)); })); Value hx7_42028 = ({ const Value t83903[] = {Value((gx_42020 - (num(d_42018) * 0.06))), Value((num(mx_42019) - (num(d_42018) * 0.44))), (less(t_42021, Value(2.35), 0) ? out10_42022 : Value((1.0 - num(put6_42024))))}; call(G.mix27_5142, undefined, t83903, uint32_t(3)); });
if ((less(t_42021, Value(0.7), 1) && less(t_42021, Value(3.15), 0))) {
(void)({ Value t83904 = add(hx7_42028, Value((num(d_42018) * 0.03))); Value t83905 = add(hy2_42027, Value(0.02)); f5323(m3_42026, t83904, t83905, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)({ const Value t83906 = made(SHAPE(979), {Value(0.6)}); set(m3_42026, NM(633), t83906, SITE(53182)); t83906; });
(void)f5323(m3_42026, Value(gx_42020), add(y_42025, Value((less(t_42021, Value(4.0), 0) ? (0.035 * num(({ const Value t83907[] = {t_42021, Value((less(t_42021, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4923, undefined, t83907, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83908 = TX(3932); set(m3_42026, NM(57), t83908, SITE(53183)); t83908; });
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83911 = ({ const Value t83909[] = {t_42021, Value(0.08), Value(0.38)}; call(G.S21_5146, undefined, t83909, uint32_t(3)); }); (num(t83911) * (less(t_42021, Value(4.1), 1) ? (1.0 - num(({ const Value t83910[] = {t_42021, Value(4.1), Value(4.45)}; call(G.S21_5146, undefined, t83910, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42026}), listed({Value(function(w5813, "", 1, {t_42021, hx7_42028, hy2_42027}, 2))})});
}
// function 161803
Value w5824(const Call& c) { (void)c;   const Value hx7_42057 = c.fn->held_()[0]; const Value hy2_42058 = c.fn->held_()[1]; const Value t_42055 = c.fn->held_()[2];  Value p_42060 = c[0]; 
return ({ const Value t83966 = p_42060; ({ const Value t83967[] = {hx7_42057, hy2_42058, Value(function(w5825, "", 1, {t_42055}, 2)), Value(0.16)}; invoke(t83966, NM(431), SITE(53209), t83967, uint32_t(4)); }); });
}
// at 164474
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value go4_42472 = c.fn->held_()[1]; const Value z_42465 = c.fn->held_()[2]; const Value a2_42461 = c.fn->held_()[3]; const Value t1_42468 = c.fn->held_()[4]; const Value kick_42467 = c.fn->held_()[5]; const Value t2_42469 = c.fn->held_()[6]; const bool back5_42470 = truthy(c.fn->held_()[7]); const bool dealer2_42462 = truthy(c.fn->held_()[8]); const Value len0_42471 = c.fn->held_()[9]; const Value d_42458 = c.fn->held_()[10]; const Value f3_42464 = c.fn->held_()[11]; const bool girls_42475 = truthy(c.fn->held_()[12]); const Value foot8_42474 = c.fn->held_()[13]; const Value b_42463 = c.fn->held_()[14]; const Value P14_42459 = c.fn->held_()[15];  Value t_42477 = c[0]; 
Value g_42478 = ({ const Value t84709[] = {G16_42460, Value((num(t_42477) - num(go4_42472)))}; call(G.away_5248, undefined, t84709, uint32_t(2)); }); Value m3_42479 = ({ const Value t84710 = z_42465; ({ const Value t84711[] = {t_42477}; invoke(t84710, NM(53), SITE(53749), t84711, uint32_t(1)); }); }); Value y_42480 = made(SHAPE(921), {TX(2880), add(a2_42461, Value(1.0)), Value((-1.0)), (less(t_42477, Value((num(t1_42468) - 1.0)), 0) ? ((less(t_42477, kick_42467, 1) && less(t_42477, add(kick_42467, Value(1.6)), 0)) ? TX(682) : TX(941)) : TX(61)), t_42477}); Value it_42481 = Value(array());
if (truthy(({ const Value t84713 = ({ const Value t84712 = m3_42479; !truthy(t84712) ? t84712 : Value(less(t_42477, Value((num(t1_42468) - 0.6)), 1)); }); !truthy(t84713) ? t84713 : Value(less(t_42477, add(t2_42469, Value(1.6)), 0)); }))) {
{
(void)({ const Value t84714 = it_42481; ({ const Value t84715[] = {f5901(m3_42479, y_42480, t_42477, t1_42468, TX(3012)), f5901(y_42480, m3_42479, t_42477, t2_42469, TX(4574))}; invoke(t84714, NM(2), SITE(53750), t84715, uint32_t(2)); }); });
if (truthy(({ const Value t84716[] = {t_42477, add(t1_42468, Value(1.6)), Value((num(t2_42469) - 0.6))}; call(G.on10_5233, undefined, t84716, uint32_t(3)); }))) {
{
(void)({ const Value t84717 = TX(3012); set(y_42480, NM(57), t84717, SITE(53751)); t84717; });
(void)({ const Value t84718 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42477) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_42480, NM(633), t84718, SITE(53752)); t84718; });
}
}
}
}
if (less(t_42477, go4_42472, 1)) {
{
(void)({ const Value t84719 = ((back5_42470 && less(t_42477, add(go4_42472, Value(2.0)), 0)) ? TX(61) : ((less(t_42477, add(go4_42472, Value(1.4)), 1) && !dealer2_42462) ? (back5_42470 ? TX(926) : TX(988)) : TX(959))); set(y_42480, NM(113), t84719, SITE(53753)); t84719; });
if ((back5_42470 && less(t_42477, add(go4_42472, Value(2.0)), 0))) {
(void)({ const Value t84720 = made(SHAPE(932), {listed({Value(0.34), Value(0.3)})}); set(y_42480, NM(633), t84720, SITE(53754)); t84720; });
}
}
}
if (truthy(({ const Value t84721 = m3_42479; !truthy(t84721) ? t84721 : Value(less(t_42477, len0_42471, 1)); }))) {
(void)({ const double t84722 = 1.0; set(m3_42479, NM(108), Value(t84722), SITE(53755)); t84722; });
}
Value girl_42482 = ((equal(get(d_42458, NM(909), SITE(53757)), TX(721)) && less(t_42477, add(len0_42471, Value(1.0)), 0)) ? made(SHAPE(1011), {TX(721), add(get(G16_42460, NM(532), SITE(53756)), Value(0.02)), Value((-1.0)), TX(4364), t_42477, Value(1.0)}) : null);
return made(SHAPE(1003), {made(SHAPE(1012), {g_42478, Value((num(g_42478) / num(get(f3_42464, NM(126), SITE(53758))))), Value((num(g_42478) / num(get(f3_42464, NM(126), SITE(53759))))), Value(0.0), Value(((less(t_42477, go4_42472, 1) || (girls_42475 && less(t_42477, add(kick_42467, Value(2.2)), 1))) && !truthy(foot8_42474))), Value((less(t_42477, add(kick_42467, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_42477) - num(kick_42467))) * 0.06))) : ((girls_42475 && less(t_42477, add(kick_42467, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_42477) * 90.0))) : 0.0))), Value(((less(t_42477, get(z_42465, NM(122), SITE(53760)), 1) && !truthy(foot8_42474)) ? 1.0 : 0.0))}), ({ Arr* t84723 = array(4); spread(t84723, (truthy(({ const Value t84725 = foot8_42474; !truthy(t84725) ? t84725 : Value(less(t_42477, get(z_42465, NM(122), SITE(53761)), 1)); })) ? listed({({ const Value t84724[] = {b_42463, G16_42460, t_42477, g_42478}; call(G.leads_5249, undefined, t84724, uint32_t(4)); })}) : Value(array()))); spread(t84723, (truthy(girl_42482) ? listed({girl_42482}) : Value(array()))); t84723->push(y_42480); spread(t84723, (truthy(m3_42479) ? listed({m3_42479}) : Value(array()))); Value{t84723}; }), (dealer2_42462 ? listed({Value(function(w5910, "", 1, {P14_42459}, 2))}) : Value(array())), listed({Value(function(w5912, "", 1, {G16_42460, d_42458}, 2))}), ({ Arr* t84726 = array(3); t84726->push(Value(function(w5913, "", 1, {g_42478, G16_42460, d_42458, t_42477}, 2))); spread(t84726, ({ const Value t84727 = it_42481; ({ const Value t84728[] = {global(NM(501), SITE(53762))}; invoke(t84727, NM(52), SITE(53763), t84728, uint32_t(1)); }); })); spread(t84726, (truthy(({ const bool t84730 = back5_42470; !t84730 ? Value(t84730) : ({ const Value t84729[] = {t_42477, go4_42472, add(go4_42472, Value(2.0))}; call(G.on10_5233, undefined, t84729, uint32_t(3)); }); })) ? listed({Value(function(w5915, "", 1, {y_42480}, 2))}) : Value(array()))); Value{t84726}; })});
}
// function 164643
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1];  Value p_42638 = c[0]; 
Value x02_42640 = add(element(get(P14_42621, NM(444), SITE(53910)), 0.0), Value(0.1)); Value x12_42641 = get(P14_42621, NM(2094), SITE(53911));
for (Walk t84934(listed({listed({x02_42640, add(get(P14_42621, NM(128), SITE(53912)), Value(0.3))}), listed({add(get(P14_42621, NM(128), SITE(53913)), Value(0.3)), x12_42641})})); t84934.next();) { const Value t84935 = listOf(t84934.now()); Value f3_42643 = element(t84935, 0.0); Value g_42644 = element(t84935, 1.0);
{
Value q2_42645 = null;
{ double n3_42646 = 0.0;
for (; (n3_42646 <= 14.0); (n3_42646 = (n3_42646 + 1.0))) {
{
Value s2_42647 = listed({({ const Value t84937[] = {f3_42643, g_42644, Value((n3_42646 / 14.0))}; call(G.mix31_5255, undefined, t84937, uint32_t(3)); }), Value(f5960((n3_42646 / 14.0)))});
if (truthy(q2_42645)) {
(void)({ const Value t84938 = p_42638; ({ const Value t84939[] = {listed({q2_42645, s2_42647}), TX(210), Value(0.012)}; invoke(t84938, NM(183), SITE(53914), t84939, uint32_t(3)); }); });
}
(void)(q2_42645 = s2_42647);
if (truthy(Jmod(n3_42646, 2.0))) {
{
(void)({ const Value t84940 = p_42638; ({ const Value t84941[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.035), ({ Value t84942 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t84942, Jmod(double(i32(n3_42646) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84940, NM(112), SITE(53915), t84941, uint32_t(5)); }); });
(void)({ const Value t84943 = p_42638; ({ const Value t84944[] = {element(s2_42647, 0.0), Value((num(element(s2_42647, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84945 = (num(t_42631) * 3.0); (t84945 + n3_42646); })))))}; invoke(t84943, NM(314), SITE(53916), t84944, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// large 26
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_185;
}
// there 633
Value w6181(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57069)), NM(6), SITE(57070)), NM(2362), SITE(57071)), NM(322), SITE(57072)), TX(2201)));
}
// constructor 685
Value w6196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43415 = c[0]; 
(void)({ const Value t88025 = ({ const Value t88024[] = {el2_43415}; construct(G.Surface_48, t88024, uint32_t(1)); }); set(self, NM(77), t88025, SITE(57147)); t88025; });
(void)({ const Value t88026 = null; set(self, NM(2314), t88026, SITE(57148)); t88026; });
(void)({ const Value t88027 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88027, SITE(57149)); t88027; });
return self;
}
// setCar 911
Value w6228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43584 = c[0]; 
(void)({ const Value t88378 = car3_43584; set(self, NM(930), t88378, SITE(57461)); t88378; });
(void)({ const double t88379 = 40.0; set(self, NM(13), Value(t88379), SITE(57462)); t88379; });
(void)({ const bool t88380 = true; set(get(self, NM(77), SITE(57463)), NM(2361), Value(t88380), SITE(57464)); t88380; });
return undefined;
}
// live 1669
Value w6307(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value volt2_43706 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6]; const Value num22_43707 = c.fn->held_()[7]; const Value SANS3_43712 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10];  Value p_44037 = c[0]; Value S37_44038 = c[1]; Value D9_44039 = c[2]; Value v_44040 = c[3]; 
Value t_44041 = get(v_44040, NM(122), SITE(58165)); Value R3_44042 = TX(5392); Value I2_44043 = TX(5393);
(void)({ const Value t89471 = p_44037; ({ const Value t89472[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89473[] = {Value((320.0 - (100.0 * num(({ const Value t89474[] = {Value((1.0 - num(({ const Value t89475[] = {t_44041, D9_44039}; call(fuel2_43704, undefined, t89475, uint32_t(2)); }))))}; call(clamp52_43700, undefined, t89474, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89473, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89471, NM(552), SITE(58166), t89472, uint32_t(9)); }); });
(void)({ const Value t89476 = p_44037; ({ const Value t89477[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89478[] = {Value((140.0 - (100.0 * num(({ const Value t89479[] = {({ const Value t89480[] = {t_44041}; call(water5_43703, undefined, t89480, uint32_t(1)); })}; call(clamp52_43700, undefined, t89479, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89478, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89476, NM(552), SITE(58167), t89477, uint32_t(9)); }); });
(void)({ const Value t89481 = p_44037; ({ const Value t89482[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89481, NM(231), SITE(58168), t89482, uint32_t(4)); }); });
(void)({ const Value t89483 = p_44037; ({ const Value t89484[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4529)}; invoke(t89483, NM(47), SITE(58169), t89484, uint32_t(5)); }); });
(void)({ const Value t89485 = p_44037; ({ const Value t89486[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89487[] = {t_44041}; call(oilP2_43701, undefined, t89487, uint32_t(1)); }), R3_44042}; invoke(t89485, NM(2514), SITE(58170), t89486, uint32_t(7)); }); });
(void)({ const Value t89488 = p_44037; ({ const Value t89489[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89490[] = {t_44041}; call(volt2_43706, undefined, t89490, uint32_t(1)); }), R3_44042}; invoke(t89488, NM(2514), SITE(58171), t89489, uint32_t(7)); }); });
if (truthy(get(v_44040, NM(101), SITE(58172)))) {
(void)({ const Value t89491 = p_44037; ({ const Value t89492[] = {Value(toStr(Value(Jround(num(({ const Value t89493 = U2_43709; ({ const Value t89494[] = {TX(4965), ({ const Value t89495 = get(t_44041, NM(2323), SITE(58173)); !t89495.none() ? t89495 : Value(20.0); })}; invoke(t89493, NM(302), SITE(58174), t89494, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5132), TX(5394), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t89491, NM(2516), SITE(58175), t89492, uint32_t(7)); }); });
}
(void)({ const Value t89496[] = {p_44037, get(v_44040, NM(899), SITE(58176)), Value(105.0), Value((-7.0)), Value(13.5), I2_44043, Value(34.0)}; call(num22_43707, undefined, t89496, uint32_t(7)); });
(void)({ const Value t89497 = p_44037; ({ const Value t89498[] = {get(v_44040, NM(35), SITE(58177)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89499 = v_44040; ({ const Value t89500[] = {I2_44043, TX(5395)}; invoke(t89499, NM(239), SITE(58178), t89500, uint32_t(2)); }); }), ({ Obj* t89501 = object(2); copyInto(t89501, SANS3_43712); t89501->put(NM(2461), Value(20.0)); Value{t89501}; })}; invoke(t89497, NM(2508), SITE(58179), t89498, uint32_t(6)); }); });
for (Walk t89502(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89504[] = {Value(((-128.0) + (256.0 * num(f6262(v_44040, f6258(D9_44039, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89504, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89505 = p_44037; ({ const Value t89506[] = {S37_44038, get(v_44040, NM(0), SITE(58180))}; invoke(t89505, NM(1385), SITE(58181), t89506, uint32_t(2)); }); }), Value(54.0)})})); t89502.next();) { const Value t89503 = listOf(t89502.now()); Value x_44044 = element(t89503, 0.0); Value y_44045 = element(t89503, 1.0); Value w_44046 = element(t89503, 2.0); Value L3_44047 = element(t89503, 3.0);
{
(void)({ const Value t89507 = p_44037; ({ const Value t89508[] = {x_44044, y_44045, w_44046, TX(5180), L3_44047, Value(4.0), R3_44042, Value(0.0)}; invoke(t89507, NM(552), SITE(58182), t89508, uint32_t(8)); }); });
(void)({ const Value t89509 = p_44037; ({ const Value t89510[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), TX(1710)}; invoke(t89509, NM(231), SITE(58183), t89510, uint32_t(4)); }); });
(void)({ const Value t89511 = p_44037; ({ const Value t89512[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), Value(1.0), TX(4529)}; invoke(t89511, NM(47), SITE(58184), t89512, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2096
Value w6339(const Call& c) { (void)c;      
return Value(8000.0);
}
// press 4502
Value w6538(const Call& c) { (void)c;     Value t_45550 = c[0]; Value D9_45551 = c[1]; 
return Value((equal(get(get(D9_45551, NM(930), SITE(60145)), NM(2021), SITE(60146)), TX(3028)) ? (num(({ const Value t92731 = get(t_45550, NM(16), SITE(60141)); truthy(t92731) ? t92731 : Value(0.0); })) / 1.1) : ({ Value t92733 = add(({ const Value t92732 = get(t_45550, NM(1914), SITE(60142)); truthy(t92732) ? t92732 : Value(0.0); }), Value(0.4)); (num(t92733) / ((num(get(get(D9_45551, NM(930), SITE(60143)), NM(1914), SITE(60144))) * 1.6) + 0.4)); })));
}
// function 4573
Value w6547(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45581 = c.fn->held_()[0];  Value f3_45586 = c[0]; Value i_45587 = c[1]; 
double x_45588 = (82.0 + (double(i32(num(i_45587)) & i32(1.0)) * 40.0)); double y_45589 = ((-31.0) + (double(i32(num(i_45587)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92837 = p_45581; ({ const Value t92838[] = {Value(x_45588), Value(y_45589), ({ const Value t92839[] = {Value(((-58.0) + (116.0 * num(({ const Value t92840[] = {f3_45586}; call(G.clamp2_98, undefined, t92840, uint32_t(1)); })))))}; call(G.clk_99, undefined, t92839, uint32_t(1)); }), TX(5209), Value(16.0), Value(2.6), TX(5806), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t92837, NM(552), SITE(60212), t92838, uint32_t(9)); }); });
(void)({ const Value t92841 = p_45581; ({ const Value t92842[] = {Value(x_45588), Value(y_45589), Value(3.4), TX(5811)}; invoke(t92841, NM(231), SITE(60213), t92842, uint32_t(4)); }); });
return undefined;
}
// pos 5116
Value w6583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45780 = c[0]; Value r_45781 = c[1]; 
Value f3_45782 = ({ const Value t93684[] = {Value((num(r_45781) / num(get(S37_45780, NM(288), SITE(60734)))))}; call(G.clamp2_98, undefined, t93684, uint32_t(1)); });
return listed({({ const Value t93685 = self; ({ const Value t93686[] = {f3_45782}; invoke(t93685, NM(83), SITE(60735), t93686, uint32_t(1)); }); }), ({ Value t93690 = add(({ const Value t93687 = self; ({ const Value t93688[] = {f3_45782}; invoke(t93687, NM(13), SITE(60736), t93688, uint32_t(1)); }); }), Value(12.0)); add(t93690, Value((9.0 * num(({ const Value t93689[] = {Value((num(f3_45782) * 3.0))}; call(G.clamp2_98, undefined, t93689, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// side7 5345
Value f6604(double x02_45889, double y02_45890, double x12_45891, double y12_45892, double n3_45893, Value edge5_45885, Box* s2_45883) { Globals& G = *now_; 
{ double i_45894 = 0.0;
for (; (i_45894 < n3_45893); (i_45894 = (i_45894 + 1.0))) {
(void)({ const Value t94086 = edge5_45885; ({ const Value t94087[] = {({ Value t94089 = ({ const Value t94088[] = {Value(x02_45889), Value(x12_45891), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94088, uint32_t(3)); }); add(t94089, Value((f6603(s2_45883) * 5.0))); }), ({ Value t94091 = ({ const Value t94090[] = {Value(y02_45890), Value(y12_45892), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94090, uint32_t(3)); }); add(t94091, Value((f6603(s2_45883) * 5.0))); })}; invoke(t94086, NM(2), SITE(60983), t94087, uint32_t(2)); }); });
} }
return undefined;
}
// clip2 5410
Value f6607(Value c2_45919, Value x_45915) { Globals& G = *now_; 
(void)({ const Value t94131 = c2_45919; set(x_45915, NM(158), t94131, SITE(61013)); t94131; });
(void)({ const double t94132 = 2.6; set(x_45915, NM(162), Value(t94132), SITE(61014)); t94132; });
(void)({ const Value t94133 = TX(82); set(x_45915, NM(156), t94133, SITE(61015)); t94133; });
(void)({ const Value t94134 = x_45915; invoke(t94134, NM(159), SITE(61016), nullptr, uint32_t(0)); });
(void)({ const Value t94135 = x_45915; ({ const Value t94136[] = {Value(22.0), Value(3.0)}; invoke(t94135, NM(166), SITE(61017), t94136, uint32_t(2)); }); });
(void)({ const Value t94137 = x_45915; ({ const Value t94138[] = {Value(56.0), Value(3.0)}; invoke(t94137, NM(165), SITE(61018), t94138, uint32_t(2)); }); });
(void)({ const Value t94139 = x_45915; ({ const Value t94140[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_96 / 2.0)), Value(((-G.PI_96) / 2.0)), Value(true)}; invoke(t94139, NM(175), SITE(61019), t94140, uint32_t(6)); }); });
(void)({ const Value t94141 = x_45915; ({ const Value t94142[] = {Value((-12.0)), Value((-4.2))}; invoke(t94141, NM(165), SITE(61020), t94142, uint32_t(2)); }); });
(void)({ const Value t94143 = x_45915; ({ const Value t94144[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_96) / 2.0)), Value((G.PI_96 / 2.0)), Value(true)}; invoke(t94143, NM(175), SITE(61021), t94144, uint32_t(6)); }); });
(void)({ const Value t94145 = x_45915; ({ const Value t94146[] = {Value(68.0), Value(6.2)}; invoke(t94145, NM(165), SITE(61022), t94146, uint32_t(2)); }); });
(void)({ const Value t94147 = x_45915; invoke(t94147, NM(163), SITE(61023), nullptr, uint32_t(0)); });
return undefined;
}
// squat 6469
Value w6720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95607 = less(get(get(self, NM(77), SITE(61997)), NM(182), SITE(61998)), Value(140.0), 0); t95607 ? Value(t95607) : ({ const Value t95606 = ({ const bool t95605 = !truthy(get(self, NM(30), SITE(61999))); !t95605 ? Value(t95605) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95606) ? t95606 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(62000)))); }); });
}
// function 6757
Value w6742(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46563 = c.fn->held_()[0]; const Value at14_46569 = c.fn->held_()[1]; const double y_46567 = num(c.fn->held_()[2]); const double w_46565 = num(c.fn->held_()[3]);  const Value t96031 = listOf(c[0]); Value name_46570 = element(t96031, 0.0); Value v_46571 = element(t96031, 1.0); Value i_46572 = c[1]; 
if (less(v_46571, Value(99.5), 0)) {
(void)({ const Value t96032 = self; ({ const Value t96033[] = {x_46563, name_46570, element(at14_46569, i_46572), Value(y_46567), Value(w_46565), v_46571}; invoke(t96032, NM(543), SITE(62486), t96033, uint32_t(6)); }); });
}
return undefined;
}
// reach 7419
Value w6812(const Call& c) { Globals& G = *now_; (void)c;     Value i_46869 = c[0]; 
Value l_46870 = ({ const Value t96555 = ({ const Value t96554[] = {i_46869}; call(G.norm_183, undefined, t96554, uint32_t(1)); }); ({ const Value t96556[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96555, NM(52), SITE(62946), t96556, uint32_t(1)); }); });
return (truthy(lengthOf(l_46870, SITE(62953))) ? listed({({ const Value t96557 = global(NM(14), SITE(62947)); ({ Arr* t96558 = array(1); spread(t96558, ({ const Value t96559 = l_46870; ({ const Value t96560[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96559, NM(16), SITE(62948), t96560, uint32_t(1)); }); })); const Value t96558r = invoke(t96557, NM(287), SITE(62949), t96558->a, uint32_t(t96558->n)); keep(t96558); t96558r; }); }), ({ const Value t96561 = global(NM(14), SITE(62950)); ({ Arr* t96562 = array(1); spread(t96562, ({ const Value t96563 = l_46870; ({ const Value t96564[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96563, NM(16), SITE(62951), t96564, uint32_t(1)); }); })); const Value t96562r = invoke(t96561, NM(288), SITE(62952), t96562->a, uint32_t(t96562->n)); keep(t96562); t96562r; }); })}) : null);
}
// tint 7684
Value w6858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47035 = c[0]; Value b_47036 = c[1]; Value f3_47037 = c[2]; 
(void)({ const Value t96960 = get(self, NM(171), SITE(63357)); ({ const Value t96961[] = {Value(function(w6859, "", 2, {a2_47035, b_47036, f3_47037}, 2))}; invoke(t96960, NM(21), SITE(63358), t96961, uint32_t(1)); }); });
return undefined;
}
// mixc 8380
Value w6949(const Call& c) { (void)c;     Value a2_47408 = c[0]; Value b_47409 = c[1]; Value k_47410 = c[2]; 
return ({ const Value t98032 = a2_47408; ({ const Value t98033[] = {Value(function(w6950, "", 2, {b_47409, k_47410}, 2))}; invoke(t98032, NM(16), SITE(64402), t98033, uint32_t(1)); }); });
}
// base 8495
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47488 = c[0]; 
return ({ double t98179 = ({ double t98178 = G.OURS_230; (t98178 + ({ double t98177 = G.LANE_229; (t98177 * num(get(q2_47488, NM(115), SITE(64481)))); })); }); add(Value(t98179), get(q2_47488, NM(1308), SITE(64482))); });
}
// top2 13800
double f7335(Value a2_49583, double h4_49568, Value i_49559) { Globals& G = *now_; 
return ((h4_49568 + (7.0 * num(({ const Value t102824[] = {get(i_49559, NM(106), SITE(67754)), Value(3.0), Value((num(a2_49583) * 5.0))}; call(G.noise_227, undefined, t102824, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49583)), 1.9)));
}
// maypole 14667
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49926 = c[0]; Value q2_49927 = c[1]; Value T4_49928 = c[2]; 
const Value t103957 = K_49926; needObject(t103957); Value c2_49929 = get(t103957, NM(128), SITE(68620)); const Value t103958 = T4_49928; needObject(t103958); Value x_49930 = get(t103958, NM(7), SITE(68621)); Value y_49931 = get(t103958, NM(8), SITE(68622)); Value m3_49932 = get(t103958, NM(235), SITE(68623));
(void)({ const double t103959 = Jmax(1.4, (0.2 * num(m3_49932))); set(c2_49929, NM(162), Value(t103959), SITE(68624)); t103959; });
{ double e_49933 = 0.0;
for (; (e_49933 < 12.0); (e_49933 = (e_49933 + 1.0))) {
{
(void)({ const Value t103963 = ({ const Value t103961 = T4_49928; ({ const Value t103962[] = {(truthy(double(i32(e_49933) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103961, NM(161), SITE(68625), t103962, uint32_t(1)); }); }); set(c2_49929, NM(158), t103963, SITE(68626)); t103963; });
(void)({ const Value t103964 = c2_49929; invoke(t103964, NM(159), SITE(68627), nullptr, uint32_t(0)); });
(void)({ const Value t103965 = c2_49929; ({ const Value t103966[] = {x_49930, Value((num(y_49931) - (e_49933 * num(m3_49932))))}; invoke(t103965, NM(166), SITE(68628), t103966, uint32_t(2)); }); });
(void)({ const Value t103967 = c2_49929; ({ const Value t103968[] = {x_49930, Value((num(y_49931) - ((e_49933 + 1.0) * num(m3_49932))))}; invoke(t103967, NM(165), SITE(68629), t103968, uint32_t(2)); }); });
(void)({ const Value t103969 = c2_49929; invoke(t103969, NM(163), SITE(68630), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103972 = ({ const Value t103970 = T4_49928; ({ const Value t103971[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103970, NM(161), SITE(68631), t103971, uint32_t(1)); }); }); set(c2_49929, NM(158), t103972, SITE(68632)); t103972; });
(void)({ const double t103973 = Jmax(1.4, (0.24 * num(m3_49932))); set(c2_49929, NM(162), Value(t103973), SITE(68633)); t103973; });
for (Walk t103974(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103974.next();) { const Value t103975 = listOf(t103974.now()); Value b_49934 = element(t103975, 0.0); Value r_49935 = element(t103975, 1.0);
{
(void)({ const Value t103976 = c2_49929; invoke(t103976, NM(159), SITE(68634), nullptr, uint32_t(0)); });
(void)({ const Value t103977 = c2_49929; ({ const Value t103978[] = {x_49930, Value((num(y_49931) - (num(b_49934) * num(m3_49932)))), Value((num(r_49935) * num(m3_49932))), Value((0.26 * num(m3_49932))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103977, NM(160), SITE(68635), t103978, uint32_t(7)); }); });
(void)({ const Value t103979 = c2_49929; invoke(t103979, NM(163), SITE(68636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103982 = ({ const Value t103980 = T4_49928; ({ const Value t103981[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103980, NM(161), SITE(68637), t103981, uint32_t(1)); }); }); set(c2_49929, NM(25), t103982, SITE(68638)); t103982; });
{ double e_49936 = 0.0;
for (; (e_49936 < 3.0); (e_49936 = (e_49936 + 1.0))) {
for (Walk t103984(listed({Value((-1.0)), Value(1.0)})); t103984.next();) { Value d_49937 = t103984.now();
(void)({ const Value t103985 = c2_49929; ({ const Value t103986[] = {add(x_49930, Value(((num(d_49937) * (0.5 + (e_49936 * 0.1))) * num(m3_49932)))), Value((num(y_49931) - ((4.0 + (e_49936 * 1.2)) * num(m3_49932)))), Value((0.5 * num(m3_49932))), Value((0.4 * num(m3_49932)))}; invoke(t103985, NM(44), SITE(68639), t103986, uint32_t(4)); }); });
}
} }
return undefined;
}
// manor 16033
Value w7457(const Call& c) { (void)c;     Value K_50590 = c[0]; Value i_50591 = c[1]; Value T4_50592 = c[2]; 
Value P14_50593 = f126(K_50590, T4_50592, made(SHAPE(1240), {Value(1.0)})); Value wall4_50594 = ({ Value t105971 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105971, double(i32((num(({ const Value t105969 = T4_50592; ({ const Value t105970[] = {Value(1.0)}; invoke(t105969, NM(126), SITE(69911), t105970, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105972 = P14_50593; ({ const Value t105973[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50594, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105972, NM(151), SITE(69912), t105973, uint32_t(8)); }); });
(void)({ const Value t105974 = P14_50593; ({ const Value t105975[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50591, NM(106), SITE(69913)), made(SHAPE(1275), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105974, NM(254), SITE(69914), t105975, uint32_t(10)); }); });
(void)({ const Value t105976 = P14_50593; ({ const Value t105977[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50594}; invoke(t105976, NM(82), SITE(69915), t105977, uint32_t(5)); }); });
(void)({ const Value t105978 = P14_50593; ({ const Value t105979[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105978, NM(245), SITE(69916), t105979, uint32_t(2)); }); });
{ double e_50595 = 0.0;
for (; (e_50595 < 5.0); (e_50595 = (e_50595 + 1.0))) {
(void)({ const Value t105981 = P14_50593; ({ const Value t105982[] = {Value(((-6.9) + (e_50595 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105981, NM(82), SITE(69917), t105982, uint32_t(5)); }); });
} }
(void)({ const Value t105983 = P14_50593; ({ const Value t105984[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50591, NM(106), SITE(69918)), Value(1.0))}; invoke(t105983, NM(254), SITE(69919), t105984, uint32_t(9)); }); });
(void)({ const Value t105985 = P14_50593; ({ const Value t105986[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105985, NM(82), SITE(69920), t105986, uint32_t(5)); }); });
(void)({ const Value t105987 = P14_50593; ({ const Value t105988[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105987, NM(231), SITE(69921), t105988, uint32_t(4)); }); });
for (Walk t105989(listed({Value((-16.0)), Value(14.0)})); t105989.next();) { Value a2_50596 = t105989.now();
(void)({ const Value t105990 = P14_50593; ({ const Value t105991[] = {a2_50596, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105990, NM(82), SITE(69922), t105991, uint32_t(5)); }); });
}
(void)({ const Value t105992 = P14_50593; ({ const Value t105993[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105992, NM(261), SITE(69923), t105993, uint32_t(5)); }); });
(void)({ const Value t105994 = P14_50593; ({ const Value t105995[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105994, NM(261), SITE(69924), t105995, uint32_t(5)); }); });
(void)({ const Value t105996 = P14_50593; ({ const Value t105997[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105996, NM(261), SITE(69925), t105997, uint32_t(5)); }); });
(void)({ const Value t105998 = P14_50593; ({ const Value t105999[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t105998, NM(252), SITE(69926), t105999, uint32_t(3)); }); });
if (less(get(T4_50592, NM(235), SITE(69927)), Value(1.2), 1)) {
(void)({ const Value t106000 = P14_50593; ({ const Value t106001[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50590, NM(332), SITE(69928)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t106000, NM(248), SITE(69929), t106001, uint32_t(5)); }); });
}
return undefined;
}
// function 16985
Value w7547(const Call& c) { (void)c;   const Value own8_51199 = c.fn->held_()[0];  Value q2_51202 = c[0]; 
return Value(!truthy(({ const Value t107526 = own8_51199; ({ const Value t107527[] = {q2_51202}; invoke(t107526, NM(277), SITE(70837), t107527, uint32_t(1)); }); })));
}
// blossom 17337
Value w7570(const Call& c) { (void)c;     Value e_51288 = c[0]; 
return Value(less(get(e_51288, NM(1359), SITE(70986)), Value(0.3), 1));
}
// cyc 17799
Value w7595(const Call& c) { (void)c;     Value K_51317 = c[0]; Value q2_51318 = c[1]; Value X_51319 = c[2]; Value dir_51320 = c[3]; Value way3_51321 = c[4]; Value i_51322 = c[5]; Value t107744 = c[6]; if (t107744.undef()) t107744 = Value(object()); Value o_51323 = t107744; 
return ({ const Value t107745 = K_51317; ({ const Value t107746[] = {({ Obj* t107747 = object(9); t107747->put(NM(135), TX(1969)); t107747->put(NM(77), X_51319); t107747->put(NM(114), dir_51320); t107747->put(NM(167), Value(4.0)); t107747->put(NM(58), Value(1.8)); t107747->put(NM(267), ({ Value t107748 = listed({TX(6589), TX(6590), TX(6591), TX(6592)}); element(t107748, double(i32(num(i_51322)) & i32(3.0))); })); t107747->put(NM(544), Value((num(way3_51321) * 3.0))); t107747->put(NM(854), Value(less(get(get(K_51317, NM(171), SITE(71015)), NM(352), SITE(71016)), Value(1.0), 1))); copyInto(t107747, o_51323); Value{t107747}; }), get(q2_51318, NM(108), SITE(71017)), Value(function(w7596, "", 1, {K_51317, q2_51318}, 2))}; invoke(t107745, NM(1476), SITE(71018), t107746, uint32_t(3)); }); });
}
// pickers 17983
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51441 = c[0]; Value q2_51442 = c[1]; Value T4_51443 = c[2]; 
Value P14_51444 = f126(K_51441, T4_51443, undefined); Value doy_51445 = ({ const Value t108050[] = {K_51441}; call(G.doyOf_402, undefined, t108050, uint32_t(1)); }); bool on13_51446 = (less(doy_51445, Value(236.0), 1) && less(doy_51445, Value(300.0), 0));
{ double e_51447 = 0.0;
for (; (e_51447 < 3.0); (e_51447 = (e_51447 + 1.0))) {
{
(void)({ const Value t108052 = P14_51444; ({ const Value t108053[] = {Value((3.0 + (e_51447 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t108052, NM(82), SITE(71204), t108053, uint32_t(5)); }); });
if (on13_51446) {
(void)({ const Value t108054[] = {({ Obj* t108055 = object(2); copyInto(t108055, P14_51444); t108055->put(NM(231), Value(function(w7616, "disc", 5, {P14_51444}, 2))); Value{t108055}; }), Value((3.1 + (e_51447 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_651, undefined, t108054, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t108056[] = {K_51441}; call(G.out_642, undefined, t108056, uint32_t(1)); }))) {
return undefined;
}
if (on13_51446) {
{
for (Walk t108057(listed({Value((-3.0)), Value(0.0)})); t108057.next();) { Value a2_51453 = t108057.now();
(void)({ const Value t108058 = P14_51444; ({ const Value t108059[] = {listed({listed({listed({a2_51453, Value(0.0)}), listed({add(a2_51453, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51453, Value(1.4)), Value(0.0)}), listed({add(a2_51453, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51453, Value(0.2)), Value(1.0)}), listed({add(a2_51453, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51453, Value(0.45)), Value(2.0)}), listed({add(a2_51453, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t108058, NM(246), SITE(71205), t108059, uint32_t(3)); }); });
}
(void)({ const Value t108060[] = {K_51441, q2_51442, Value(1.4), made(SHAPE(1294), {TX(625), TX(72), Value(1.0)})}; call(G.one2_644, undefined, t108060, uint32_t(4)); });
(void)({ const Value t108061[] = {K_51441, q2_51442, Value((-1.4)), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6601)}), Value(1.0)}; call(G.one2_644, undefined, t108061, uint32_t(5)); });
(void)({ const Value t108062[] = {K_51441, q2_51442, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108062, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108063[] = {K_51441, q2_51442, Value(0.0), made(SHAPE(1294), {TX(625), TX(934), Value(1.0)})}; call(G.one2_644, undefined, t108063, uint32_t(4)); });
}
}
(void)({ const Value t108064 = K_51441; ({ const Value t108065[] = {made(SHAPE(434), {TX(1798), add(get(q2_51442, NM(77), SITE(71206)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6602), Value(0.0), Value(1.0), Value(true)}), get(q2_51442, NM(108), SITE(71207)), get(T4_51443, NM(1435), SITE(71208))}; invoke(t108064, NM(1476), SITE(71209), t108065, uint32_t(3)); }); });
return undefined;
}
// pinkpipes 18249
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value K_51598 = c[0]; Value q2_51599 = c[1]; Value T4_51600 = c[2]; 
Value P14_51601 = f126(K_51598, T4_51600, undefined); Value l_51602 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108460 = P14_51601; ({ const Value t108461[] = {listed({l_51602}), get(T4_51600, NM(239), SITE(71441)), Value(Jmax(3.4, (0.5 * num(get(T4_51600, NM(235), SITE(71442))))))}; invoke(t108460, NM(246), SITE(71443), t108461, uint32_t(3)); }); });
(void)({ const Value t108462 = P14_51601; ({ const Value t108463[] = {listed({l_51602}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51600, NM(235), SITE(71444))))))}; invoke(t108462, NM(246), SITE(71445), t108463, uint32_t(3)); }); });
for (Walk t108464(({ const Value t108466 = l_51602; ({ const Value t108467[] = {Value(1.0), Value((-1.0))}; invoke(t108466, NM(211), SITE(71446), t108467, uint32_t(2)); }); })); t108464.next();) { const Value t108465 = listOf(t108464.now()); Value a2_51603 = element(t108465, 0.0); Value b_51604 = element(t108465, 1.0);
(void)({ const Value t108468 = P14_51601; ({ const Value t108469[] = {a2_51603, b_51604, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108468, NM(231), SITE(71447), t108469, uint32_t(4)); }); });
}
(void)({ const Value t108470 = P14_51601; ({ const Value t108471[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108470, NM(82), SITE(71448), t108471, uint32_t(5)); }); });
(void)({ const Value t108472 = P14_51601; ({ const Value t108473[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108472, NM(82), SITE(71449), t108473, uint32_t(5)); }); });
{ double e_51605 = 0.0;
for (; (e_51605 < 4.0); (e_51605 = (e_51605 + 1.0))) {
{
(void)({ const Value t108475 = P14_51601; ({ const Value t108476[] = {Value(((-4.0) + (e_51605 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51605) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108475, NM(82), SITE(71450), t108476, uint32_t(6)); }); });
(void)({ const Value t108477 = P14_51601; ({ const Value t108478[] = {listed({listed({listed({Value(((-3.9) + (e_51605 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51605 * 1.5))), Value(0.7)})})}), get(P14_51601, NM(239), SITE(71451)), Value(0.9)}; invoke(t108477, NM(246), SITE(71452), t108478, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108479[] = {K_51598}; call(G.out_642, undefined, t108479, uint32_t(1)); }))) {
(void)({ const Value t108480 = K_51598; ({ const Value t108481[] = {Value((num(get(q2_51599, NM(77), SITE(71453))) - 0.6)), get(q2_51599, NM(108), SITE(71454)), made(SHAPE(1255), {TX(6614), TX(6614), Value(4.0), TX(6618), TX(625), Value(1.0)})}; invoke(t108480, NM(125), SITE(71455), t108481, uint32_t(3)); }); });
}
return undefined;
}
// function 18407
Value w7651(const Call& c) { (void)c;     Value e_51699 = c[0]; 
return listed({listed({Value(((-num(e_51699)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_51699) * 0.8))), Value(0.05)})});
}
// taken 21270
Value w7779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52111 = c[0]; 
return Value((!!truthy(({ Value t109757; t109757 = ({ const Value t109758 = get(self, NM(1989), SITE(72396)); if (t109758.none()) goto L109756; get(t109758, NM(183), SITE(72397)); }); L109756: t109757; })) && (std::fabs((num(s2_52111) - num(get(get(self, NM(1989), SITE(72398)), NM(77), SITE(72399))))) < 48.0)));
}
// run 21465
Value w7796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52224 = c[0]; Value s2_52225 = c[1]; Value v_52226 = c[2]; 
Value T4_52227 = get(self, NM(830), SITE(72723)); Value c2_52228 = get(self, NM(2714), SITE(72724));
(void)({ const Value t110089 = c2_52228; const Value t110091 = get(t110089, NM(122), SITE(72725)); const Value t110092 = add(t110091, dt_52224); set(t110089, NM(122), t110092, SITE(72726)); t110092; });
(void)({ const Value t110095 = ({ const Value t110093 = get(c2_52228, NM(183), SITE(72727)); ({ const Value t110094[] = {Value(function(w7797, "", 1, {T4_52227}, 2))}; invoke(t110093, NM(52), SITE(72728), t110094, uint32_t(1)); }); }); set(c2_52228, NM(183), t110095, SITE(72729)); t110095; });
Value cops_52229 = ({ const Value t110096 = get(c2_52228, NM(183), SITE(72730)); ({ const Value t110097[] = {Value(function(w7798, "", 1, {}, 2))}; invoke(t110096, NM(52), SITE(72731), t110097, uint32_t(1)); }); }); Value last4_52230 = ({ Value t110098 = get(c2_52228, NM(183), SITE(72732)); element(t110098, (num(lengthOf(get(c2_52228, NM(183), SITE(72733)), SITE(72734))) - 1.0)); });
if (!truthy(lengthOf(cops_52229, SITE(72735)))) {
{
(void)({ const Value t110099 = null; set(self, NM(2714), t110099, SITE(72736)); t110099; });
return undefined;
}
}
for (Walk t110100(get(T4_52227, NM(183), SITE(72737))); t110100.next();) { Value o_52234 = t110100.now();
if (((({ Value t110101 = get(o_52234, NM(114), SITE(72738)); equal(t110101, get(c2_52228, NM(114), SITE(72739))); }) && !truthy(get(o_52234, NM(1194), SITE(72740)))) && !truthy(get(o_52234, NM(523), SITE(72741))))) {
for (Walk t110102(get(c2_52228, NM(183), SITE(72742))); t110102.next();) { Value q2_52235 = t110102.now();
{
double x_52236 = ({ double t110104 = ({ Value t110103 = get(o_52234, NM(77), SITE(72743)); (num(t110103) - num(get(q2_52235, NM(77), SITE(72744)))); }); (t110104 * num(get(c2_52228, NM(114), SITE(72745)))); });
if (((x_52236 > (-14.0)) && (x_52236 < (num(get(q2_52235, NM(167), SITE(72746))) * 5.5)))) {
{
(void)({ const double t110106 = Jmax(num(({ const Value t110105 = get(o_52234, NM(2700), SITE(72747)); truthy(t110105) ? t110105 : Value(0.0); })), 0.8); set(o_52234, NM(2700), Value(t110106), SITE(72748)); t110106; });
break;
}
}
}
}
}
}

if (less(get(c2_52228, NM(114), SITE(72749)), Value(0.0), 0)) {
(void)f7799(get(c2_52228, NM(2206), SITE(72750)), c2_52228);
}
if (less(get(c2_52228, NM(114), SITE(72751)), Value(0.0), 1)) {
{
Value tail3_52242 = ({ const Value t110107 = cops_52229; ({ const Value t110108[] = {Value(function(w7800, "", 1, {s2_52225}, 2))}; invoke(t110107, NM(355), SITE(72752), t110108, uint32_t(1)); }); });
(void)({ const Value t110109 = (truthy(tail3_52242) ? add(get(c2_52228, NM(542), SITE(72753)), dt_52224) : Value(0.0)); set(c2_52228, NM(542), t110109, SITE(72754)); t110109; });
if ((!truthy(get(c2_52228, NM(854), SITE(72755))) && (({ Value t110110 = add(v_52226, Value(7.0)); less(t110110, get(c2_52228, NM(13), SITE(72756)), 1); }) || ({ Value t110112 = get(c2_52228, NM(542), SITE(72757)); less(t110112, Value((truthy(({ const Value t110111 = tail3_52242; !truthy(t110111) ? t110111 : Value(((num(get(tail3_52242, NM(167), SITE(72758))) - num(v_52226)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110113 = true; set(c2_52228, NM(854), Value(t110113), SITE(72759)); t110113; });
}
if (truthy(get(c2_52228, NM(854), SITE(72760)))) {
for (Walk t110114(get(c2_52228, NM(183), SITE(72761))); t110114.next();) { Value o_52244 = t110114.now();
{
if (({ Value t110116 = get(o_52244, NM(77), SITE(72762)); less(t110116, Value(({ double t110115 = (num(s2_52225) - 9.0); (t110115 - (Jpow(Jmax(0.0, (num(get(o_52244, NM(167), SITE(72763))) - num(v_52226))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110117 = 1.0; set(o_52244, NM(928), Value(t110117), SITE(72764)); t110117; });
} else {
if (({ Value t110118 = get(o_52244, NM(77), SITE(72765)); less(t110118, Value((num(s2_52225) - 5.0)), 1); })) {
(void)({ const double t110119 = 0.0; set(o_52244, NM(928), Value(t110119), SITE(72766)); t110119; });
}
}
}
}
}
if (!truthy(get(c2_52228, NM(854), SITE(72767)))) {
{
Value V3_52245 = ({ const Value t110120[] = {Value(({ Value t110121 = get(c2_52228, NM(2206), SITE(72768)); Jmax(num(t110121), num(add(v_52226, Value(13.0)))); })), Value(25.0), get(c2_52228, NM(13), SITE(72769))}; call(G.clamp4_222, undefined, t110120, uint32_t(3)); });
for (Walk t110122(get(c2_52228, NM(183), SITE(72770))); t110122.next();) { Value o_52246 = t110122.now();
if ((({ Value t110123 = get(o_52246, NM(77), SITE(72771)); less(t110123, add(s2_52225, Value(60.0)), 0); }) && !truthy(get(o_52246, NM(578), SITE(72772))))) {
(void)({ const Value t110125 = ({ const Value t110124 = V3_52245; set(o_52246, NM(596), t110124, SITE(72773)); t110124; }); set(o_52246, NM(470), t110125, SITE(72774)); t110125; });
}
}
(void)f7799(V3_52245, c2_52228);
}
}
if (truthy(({ const Value t110127 = get(c2_52228, NM(854), SITE(72775)); !truthy(t110127) ? t110127 : Value(({ Value t110126 = get(last4_52230, NM(77), SITE(72776)); less(t110126, Value((num(s2_52225) - 420.0)), 0); })); }))) {
{
for (Walk t110128(get(c2_52228, NM(183), SITE(72777))); t110128.next();) { Value o_52247 = t110128.now();
if (truthy(get(o_52247, NM(928), SITE(72778)))) {
(void)({ const double t110129 = 0.0; set(o_52247, NM(337), Value(t110129), SITE(72779)); t110129; });
}
}
}
}
if (truthy(({ const Value t110135 = ({ const Value t110130 = get(c2_52228, NM(183), SITE(72780)); ({ const Value t110131[] = {Value(function(w7801, "", 1, {s2_52225}, 2))}; invoke(t110130, NM(304), SITE(72781), t110131, uint32_t(1)); }); }); truthy(t110135) ? t110135 : ({ const bool t110134 = less(get(c2_52228, NM(122), SITE(72782)), Value(240.0), 1); !t110134 ? Value(t110134) : ({ const Value t110132 = get(c2_52228, NM(183), SITE(72783)); ({ const Value t110133[] = {Value(function(w7802, "", 1, {s2_52225}, 2))}; invoke(t110132, NM(304), SITE(72784), t110133, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110137 = ({ const Value t110136 = self; invoke(t110136, NM(1269), SITE(72785), nullptr, uint32_t(0)); }); less(t110137, get(get(get(T4_52227, NM(830), SITE(72786)), NM(2714), SITE(72787)), NM(75), SITE(72788)), 0); })) {
(void)({ const Value t110138 = self; ({ const Value t110139[] = {s2_52225, v_52226, c2_52228}; invoke(t110138, NM(445), SITE(72789), t110139, uint32_t(3)); }); });
}
for (Walk t110140(get(c2_52228, NM(183), SITE(72790))); t110140.next();) { Value o_52250 = t110140.now();
{
Value i_52251 = ({ const Value t110141 = get(T4_52227, NM(183), SITE(72791)); ({ const Value t110142[] = {o_52250}; invoke(t110141, NM(357), SITE(72792), t110142, uint32_t(1)); }); });
if ((less(i_52251, Value(0.0), 3) && ({ Value t110143 = get(o_52250, NM(77), SITE(72793)); less(t110143, add(s2_52225, Value(200.0)), 1); }))) {
(void)({ const Value t110144 = get(T4_52227, NM(183), SITE(72794)); ({ const Value t110145[] = {i_52251, Value(1.0)}; invoke(t110144, NM(318), SITE(72795), t110145, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110146 = null; set(self, NM(2714), t110146, SITE(72796)); t110146; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110147 = get(c2_52228, NM(183), SITE(72797)); ({ const Value t110148[] = {Value(function(w7803, "", 1, {s2_52225}, 2))}; invoke(t110147, NM(304), SITE(72798), t110148, uint32_t(1)); }); }))) {
{
for (Walk t110149(get(c2_52228, NM(183), SITE(72799))); t110149.next();) { Value o_52253 = t110149.now();
{
Value i_52254 = ({ const Value t110150 = get(T4_52227, NM(183), SITE(72800)); ({ const Value t110151[] = {o_52253}; invoke(t110150, NM(357), SITE(72801), t110151, uint32_t(1)); }); });
if (less(i_52254, Value(0.0), 3)) {
(void)({ const Value t110152 = get(T4_52227, NM(183), SITE(72802)); ({ const Value t110153[] = {i_52254, Value(1.0)}; invoke(t110152, NM(318), SITE(72803), t110153, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110154 = null; set(self, NM(2714), t110154, SITE(72804)); t110154; });
}
}
}
return undefined;
}
// headon 22474
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52757 = c[0]; Value z_52758 = c[1]; Value mid5_52759 = c[2]; 
Value T4_52760 = get(self, NM(830), SITE(74082));
if ((!equal(get(self, NM(295), SITE(74083)), o_52757) || ({ Value t111378 = add(z_52758, ({ const Value t111377[] = {o_52757}; call(G.halfOf_800, undefined, t111377, uint32_t(1)); })); less(t111378, add(mid5_52759, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52761 = add(({ double t111388 = Jmin(12.0, ({ double t111383 = Jmax(0.0, ({ double t111381 = ({ Value t111379 = get(o_52757, NM(77), SITE(74084)); (num(t111379) - num(get(T4_52760, NM(77), SITE(74085)))); }); (t111381 + (num(({ Value t111380 = get(o_52757, NM(58), SITE(74086)); add(t111380, get(T4_52760, NM(58), SITE(74087))); })) / 2.0)); })); (t111383 / Jmax(1.0, ({ Value t111382 = get(T4_52760, NM(167), SITE(74088)); (num(t111382) - num(get(o_52757, NM(167), SITE(74089)))); }))); })); add(Value(t111388), ({ const Value t111384 = self; ({ const Value t111385[] = {o_52757, Value((num(z_52758) - num(({ const Value t111386 = self; ({ const Value t111387[] = {o_52757}; invoke(t111386, NM(108), SITE(74090), t111387, uint32_t(1)); }); }))))}; invoke(t111384, NM(2521), SITE(74091), t111385, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111389 = get(T4_52760, NM(183), SITE(74092)); ({ const Value t111390[] = {Value(function(w7900, "", 1, {o_52757, back5_52761}, 2))}; invoke(t111389, NM(55), SITE(74093), t111390, uint32_t(1)); }); });
}
// theirs 22636
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52858 = c[0]; Value v_52859 = c[1]; 
Value w_52860 = get(get(self, NM(830), SITE(74291)), NM(4), SITE(74292));
double m3_52861 = 9.0;
for (Walk t111617(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111617.next();) { Value a2_52862 = t111617.now();
(void)(m3_52861 = ({ double t111621 = m3_52861; Jmin(t111621, num(({ const Value t111618[] = {({ const Value t111619 = w_52860; ({ const Value t111620[] = {add(s2_52858, Value((num(a2_52862) * Jmax(0.0, num(v_52859)))))}; invoke(t111619, NM(116), SITE(74293), t111620, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_241, undefined, t111618, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52861));
}
// rake 24996
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53834 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.16 * num(({ const Value t114725[] = {Value((num(t_53834) * 2.0))}; call(G.sin2_846, undefined, t114725, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114726[] = {Value((num(t_53834) * 2.0))}; call(G.sin2_846, undefined, t114726, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// doorOf 30431
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value world_54627 = c[0]; Value i_54628 = c[1]; 
Value R3_54629 = ({ const Value t116508[] = {world_54627, i_54628}; call(G.roomOf_1066, undefined, t116508, uint32_t(2)); });
return (truthy(R3_54629) ? ({ Value t116509 = element(get(R3_54629, NM(861), SITE(78858)), 0.0); add(t116509, Value((num(element(get(R3_54629, NM(861), SITE(78859)), 1.0)) / 2.0))); }) : ({ const Value t116513 = ({ Value t116511; t116511 = ({ const Value t116512 = get(get(world_54627, NM(78), SITE(78860)), NM(522), SITE(78861)); if (t116512.none()) goto L116510; get(t116512, NM(861), SITE(78862)); }); L116510: t116511; }); !t116513.none() ? t116513 : Value(3.2); }));
}
// others 30534
Value w8370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(79015))) ? ({ const Value t116703 = get(self, NM(183), SITE(79013)); ({ const Value t116704[] = {Value(function(w8371, "", 1, {}, 2))}; invoke(t116703, NM(52), SITE(79014), t116704, uint32_t(1)); }); }) : Value(array()));
}
// function 31246
static Sleeper g8430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54895 = c.fn->held_()[0]; const Value i_54913 = c.fn->held_()[1]; const Value c2_54912 = c.fn->held_()[2]; const Value s2_54897 = c.fn->held_()[3]; const Value scared_54903 = c.fn->held_()[4]; const Value v_54901 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117538 = S37_54895; ({ const Value t117539[] = {Value((num(i_54913) * 0.25))}; invoke(t117538, NM(856), SITE(79866), t117539, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117540 = c2_54912; ({ const Value t117541[] = {(less(s2_54897, Value(0.0), 1) ? add(element(get(S37_54895, NM(322), SITE(79867)), 1.0), Value(2.0)) : Value((num(element(get(S37_54895, NM(322), SITE(79868)), 0.0)) - 2.0))), get(c2_54912, NM(108), SITE(79869)), made(SHAPE(181), {(truthy(scared_54903) ? Value((num(v_54901) * 3.2)) : v_54901)})}; invoke(t117540, NM(918), SITE(79870), t117541, uint32_t(3)); }); })});
(void)({ const bool t117542 = true; set(c2_54912, NM(928), Value(t117542), SITE(79871)); t117542; });
co_return undefined;
}
Value w8430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35649
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55130 = c[0]; 
Value s2_55131 = ({ const Value t118728 = S37_55130; ({ const Value t118729[] = {TX(12), TX(9)}; invoke(t118728, NM(919), SITE(80740), t118729, uint32_t(2)); }); }); Value a2_55132 = ({ const Value t118730 = S37_55130; ({ const Value t118731[] = {({ const Value t118732 = S37_55130; ({ const Value t118733[] = {TX(672), TX(886), TX(718)}; invoke(t118732, NM(919), SITE(80741), t118733, uint32_t(3)); }); }), s2_55131}; invoke(t118730, NM(920), SITE(80742), t118731, uint32_t(2)); }); });
(void)({ const double t118734 = 1.0; set(a2_55132, NM(141), Value(t118734), SITE(80743)); t118734; });
(void)({ const double t118735 = 1.0; set(a2_55132, NM(140), Value(t118735), SITE(80744)); t118735; });
(void)({ const Value t118738 = ({ const Value t118736 = S37_55130; ({ const Value t118737[] = {TX(962), TX(963), TX(2190)}; invoke(t118736, NM(919), SITE(80745), t118737, uint32_t(3)); }); }); set(a2_55132, NM(130), t118738, SITE(80746)); t118738; });
(void)({ const Value t118739 = S37_55130; ({ const Value t118740[] = {TX(1162), Value((-26.0)), a2_55132}; invoke(t118739, NM(902), SITE(80747), t118740, uint32_t(3)); }); });
if (truthy(({ const Value t118741 = S37_55130; ({ const Value t118742[] = {Value(0.5)}; invoke(t118741, NM(221), SITE(80748), t118742, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118743 = a2_55132; ({ const Value t118744[] = {get(S37_55130, NM(7), SITE(80749)), get(S37_55130, NM(108), SITE(80750)), made(SHAPE(181), {Value(2.8)})}; invoke(t118743, NM(918), SITE(80751), t118744, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118745 = a2_55132; ({ const Value t118746[] = {({ const Value t118747 = S37_55130; ({ const Value t118748[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118747, NM(919), SITE(80752), t118748, uint32_t(4)); }); }), ({ const Value t118749 = S37_55130; ({ const Value t118750[] = {Value(3.0), Value(6.0)}; invoke(t118749, NM(115), SITE(80753), t118750, uint32_t(2)); }); })}; invoke(t118745, NM(922), SITE(80754), t118746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118751 = a2_55132; ({ const Value t118752[] = {TX(762), Value(3.0)}; invoke(t118751, NM(922), SITE(80755), t118752, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118753 = a2_55132; ({ const Value t118754[] = {Value((equal(s2_55131, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118753, NM(924), SITE(80756), t118754, uint32_t(2)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35852
static Sleeper g8522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55172 = c[0]; 
Value a2_55173 = ({ const Value t119149 = S37_55172; ({ const Value t119150[] = {TX(684)}; invoke(t119149, NM(920), SITE(81032), t119150, uint32_t(1)); }); }); Value n3_55174 = ({ const Value t119151 = S37_55172; ({ const Value t119152[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119151, NM(919), SITE(81033), t119152, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119153 = a2_55173; ({ const Value t119154[] = {get(S37_55172, NM(7), SITE(81034)), get(S37_55172, NM(108), SITE(81035))}; invoke(t119153, NM(918), SITE(81036), t119154, uint32_t(2)); }); })});
{ double i_55175 = 0.0;
for (; less(Value(i_55175), n3_55174, 0); (i_55175 = (i_55175 + 1.0))) {
{
(void)({ const Value t119156 = S37_55172; ({ const Value t119157[] = {TX(1016), Value((-14.0)), a2_55173, Value(1.0)}; invoke(t119156, NM(902), SITE(81037), t119157, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119158 = a2_55173; ({ const Value t119159[] = {TX(1016), Value(2.0)}; invoke(t119158, NM(922), SITE(81038), t119159, uint32_t(2)); }); })});
}
} }
if (less(n3_55174, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119160 = a2_55173; ({ const Value t119161[] = {TX(926), Value(1.6)}; invoke(t119160, NM(922), SITE(81039), t119161, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119162 = a2_55173; ({ const Value t119163[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119162, NM(922), SITE(81040), t119163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119164 = a2_55173; invoke(t119164, NM(924), SITE(81041), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35870
static Sleeper g8524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55178 = c[0]; 
Value a2_55179 = ({ const Value t119179 = S37_55178; ({ const Value t119180[] = {TX(684)}; invoke(t119179, NM(920), SITE(81052), t119180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119181 = a2_55179; ({ const Value t119182[] = {get(S37_55178, NM(7), SITE(81053)), get(S37_55178, NM(108), SITE(81054))}; invoke(t119181, NM(918), SITE(81055), t119182, uint32_t(2)); }); })});
(void)({ const Value t119183 = S37_55178; ({ const Value t119184[] = {TX(951), Value((-24.0)), a2_55179}; invoke(t119183, NM(902), SITE(81056), t119184, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119185 = a2_55179; ({ const Value t119186[] = {TX(692), Value(2.2)}; invoke(t119185, NM(922), SITE(81057), t119186, uint32_t(2)); }); })});
if (truthy(({ const Value t119187 = S37_55178; ({ const Value t119188[] = {Value(0.35)}; invoke(t119187, NM(221), SITE(81058), t119188, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119189 = a2_55179; ({ const Value t119190[] = {TX(762), Value(2.0)}; invoke(t119189, NM(922), SITE(81059), t119190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119191 = a2_55179; ({ const Value t119192[] = {TX(1148), Value(1.6)}; invoke(t119191, NM(922), SITE(81060), t119192, uint32_t(2)); }); })});
(void)({ const Value t119193 = S37_55178; ({ const Value t119194[] = {TX(984), Value((-16.0)), a2_55179}; invoke(t119193, NM(902), SITE(81061), t119194, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119195 = a2_55179; ({ const Value t119196[] = {TX(765), Value(1.6)}; invoke(t119195, NM(922), SITE(81062), t119196, uint32_t(2)); }); })});
(void)({ const Value t119197 = S37_55178; ({ const Value t119198[] = {TX(984), Value((-16.0)), a2_55179}; invoke(t119197, NM(902), SITE(81063), t119198, uint32_t(3)); }); });
}
}
(void)({ const Value t119199 = S37_55178; ({ const Value t119200[] = {TX(1055), Value((-18.0)), a2_55179, Value(0.4)}; invoke(t119199, NM(902), SITE(81064), t119200, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119201 = a2_55179; ({ const Value t119202[] = {TX(788), Value(1.8)}; invoke(t119201, NM(922), SITE(81065), t119202, uint32_t(2)); }); })});
(void)({ const Value t119203 = S37_55178; ({ const Value t119204[] = {TX(784), Value((-24.0)), a2_55179, Value(0.6)}; invoke(t119203, NM(902), SITE(81066), t119204, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119205 = a2_55179; ({ const Value t119206[] = {TX(674), ({ const Value t119207 = S37_55178; ({ const Value t119208[] = {Value(5.0), Value(10.0)}; invoke(t119207, NM(115), SITE(81067), t119208, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119205, NM(922), SITE(81068), t119206, uint32_t(3)); }); })});
if (truthy(({ const Value t119209 = S37_55178; ({ const Value t119210[] = {Value(0.15)}; invoke(t119209, NM(221), SITE(81069), t119210, uint32_t(1)); }); }))) {
(void)({ const Value t119211 = S37_55178; ({ const Value t119212[] = {TX(936), Value((-22.0)), a2_55179}; invoke(t119211, NM(902), SITE(81070), t119212, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119213 = a2_55179; invoke(t119213, NM(924), SITE(81071), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36320
static Sleeper g8575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55316 = c[0]; 
Value a2_55317 = ({ const Value t120138 = S37_55316; ({ const Value t120139[] = {TX(684), ({ const Value t120140 = S37_55316; ({ const Value t120141[] = {TX(12), TX(9)}; invoke(t120140, NM(919), SITE(81720), t120141, uint32_t(2)); }); })}; invoke(t120138, NM(920), SITE(81721), t120139, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120142 = a2_55317; ({ const Value t120143[] = {Value((num(get(get(S37_55316, NM(929), SITE(81722)), NM(861), SITE(81723))) - 1.4)), get(G.Z_1127, NM(341), SITE(81724)), made(SHAPE(191), {Value(true)})}; invoke(t120142, NM(918), SITE(81725), t120143, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120144 = a2_55317; ({ const Value t120145[] = {TX(708), ({ const Value t120146 = S37_55316; ({ const Value t120147[] = {Value(2.0), Value(5.0)}; invoke(t120146, NM(115), SITE(81726), t120147, uint32_t(2)); }); })}; invoke(t120144, NM(922), SITE(81727), t120145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120148 = a2_55317; ({ const Value t120149[] = {({ const Value t120150 = S37_55316; ({ const Value t120151[] = {Value(18.0), Value(40.0)}; invoke(t120150, NM(115), SITE(81728), t120151, uint32_t(2)); }); }), made(SHAPE(1437), {Value(true), Value(true)})}; invoke(t120148, NM(360), SITE(81729), t120149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120152 = a2_55317; ({ const Value t120153[] = {TX(730), Value(3.0)}; invoke(t120152, NM(922), SITE(81730), t120153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120154 = a2_55317; ({ const Value t120155[] = {TX(60), Value(1.0)}; invoke(t120154, NM(922), SITE(81731), t120155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120156 = a2_55317; ({ const Value t120157[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120156, NM(924), SITE(81732), t120157, uint32_t(2)); }); })});
co_return undefined;
}
Value w8575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 37483
Value w8638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55537 = c.fn->held_()[0]; const bool near13_55540 = truthy(c.fn->held_()[1]);   
double w_55541 = ((num(({ const Value t120836[] = {g_55537}; call(G.width_1013, undefined, t120836, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120839 = f8635(g_55537); add(Value(t120839), (near13_55540 ? Value((-num(({ const Value t120837[] = {Value(1.35), Value(w_55541)}; call(G.max8_1163, undefined, t120837, uint32_t(2)); })))) : ({ const Value t120838[] = {Value(1.45), Value(w_55541)}; call(G.max8_1163, undefined, t120838, uint32_t(2)); }))); });
}
// function 37705
Value w8661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55625 = c[0]; 
return Value(({ Value t121234 = get(a2_55625, NM(935), SITE(82688)); less(t121234, get(self, NM(122), SITE(82689)), 1); }));
}
// pick 37865
Value w8692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55699 = c[0]; Value only2_55700 = c[1]; 
Value H6_55701 = get(self, NM(1896), SITE(82919)); Value all6_55702 = ({ const Value t121455 = G.PLAYS_1125; ({ const Value t121456[] = {Value(function(w8693, "", 1, {r_55699, only2_55700, self}, 2))}; invoke(t121455, NM(52), SITE(82920), t121456, uint32_t(1)); }); }); Value known4_55703 = ({ const Value t121457 = all6_55702; ({ const Value t121458[] = {Value(function(w8695, "", 1, {H6_55701}, 2))}; invoke(t121457, NM(52), SITE(82921), t121458, uint32_t(1)); }); }); Value base10_55704 = (truthy(lengthOf(known4_55703, SITE(82923))) ? ({ Arr* t121459 = array(1); spread(t121459, ({ const Value t121460 = known4_55703; ({ const Value t121461[] = {Value(function(w8696, "", 1, {H6_55701}, 2))}; invoke(t121460, NM(16), SITE(82922), t121461, uint32_t(1)); }); })); const Value t121459r = call(G.min8_1162, undefined, t121459->a, uint32_t(t121459->n)); keep(t121459); t121459r; }) : Value(0.0)); Value L3_55705 = ({ const Value t121464 = ({ const Value t121462 = all6_55702; ({ const Value t121463[] = {Value(function(w8697, "", 1, {H6_55701, base10_55704}, 2))}; invoke(t121462, NM(16), SITE(82924), t121463, uint32_t(1)); }); }); ({ const Value t121465[] = {Value(function(w8698, "", 2, {}, 2))}; invoke(t121464, NM(67), SITE(82925), t121465, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55705, SITE(82926)))) {
return null;
}
Value few_55706 = ({ const Value t121466 = L3_55705; ({ const Value t121467[] = {Value(function(w8699, "", 1, {L3_55705}, 2))}; invoke(t121466, NM(52), SITE(82927), t121467, uint32_t(1)); }); }); Value late3_55707 = ({ const Value t121468[] = {({ const Value t121474 = ({ const Value t121472 = ({ const Value t121470 = ({ Arr* t121469 = array(1); spread(t121469, L3_55705); Value{t121469}; }); ({ const Value t121471[] = {Value(function(w8700, "", 1, {}, 2))}; invoke(t121470, NM(52), SITE(82928), t121471, uint32_t(1)); }); }); ({ const Value t121473[] = {Value(function(w8701, "", 2, {}, 2))}; invoke(t121472, NM(67), SITE(82929), t121473, uint32_t(1)); }); }); ({ const Value t121475[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55705, SITE(82930))) * 0.55)) | i32(0.0)))}; invoke(t121474, NM(211), SITE(82931), t121475, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82932)), t121468, uint32_t(1)); }); Value F6_55708 = ({ const Value t121476 = few_55706; ({ const Value t121477[] = {Value(function(w8702, "", 1, {late3_55707}, 2))}; invoke(t121476, NM(52), SITE(82933), t121477, uint32_t(1)); }); }); Value from3_55709 = (truthy(lengthOf(F6_55708, SITE(82934))) ? F6_55708 : few_55706);
Value like_55710 = Value(function(w8703, "like", 1, {self}, 2));
if (!truthy(only2_55700)) {
(void)({ const Value t121478 = from3_55709; ({ const Value t121479[] = {Value(function(w8704, "", 2, {like_55710}, 2))}; invoke(t121478, NM(67), SITE(82935), t121479, uint32_t(1)); }); });
}
{ double n3_55728 = 0.0;
for (; truthy(({ const bool t121481 = (n3_55728 < 6.0); !t121481 ? Value(t121481) : lengthOf(from3_55709, SITE(82936)); })); (n3_55728 = (n3_55728 + 1.0))) {
{
const Value t121487 = listOf(({ const Value t121482 = from3_55709; ({ const Value t121483[] = {Value(double(i32(({ Value t121486 = (truthy(only2_55700) ? ({ const Value t121484 = self; invoke(t121484, NM(1269), SITE(82937), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121485 = self; invoke(t121485, NM(1269), SITE(82938), nullptr, uint32_t(0)); })), 1.7))); (num(t121486) * num(lengthOf(from3_55709, SITE(82939)))); })) | i32(0.0))), Value(1.0)}; invoke(t121482, NM(318), SITE(82940), t121483, uint32_t(2)); }); })); Value q2_55729 = element(t121487, 0.0); Value spot6_55730 = ({ const Value t121488 = self; ({ const Value t121489[] = {get(q2_55729, NM(221), SITE(82941))}; invoke(t121488, NM(826), SITE(82942), t121489, uint32_t(1)); }); });
if (!truthy(spot6_55730)) {
continue;
}
(void)({ Value t121493 = get(get(q2_55729, NM(221), SITE(82946)), NM(49), SITE(82947)); ({ const Value t121492 = listed({add(element(get(q2_55729, NM(182), SITE(82943)), 0.0), Value(1.0)), ({ const Value t121491 = add(({ const Value t121490 = get(H6_55701, NM(53), SITE(82944)); truthy(t121490) ? t121490 : Value(0.0); }), Value(1.0)); set(H6_55701, NM(53), t121491, SITE(82945)); t121491; })}); put(H6_55701, t121493, t121492); t121492; }); });
(void)({ Value t121495; t121495 = ({ const Value t121496 = self; const Value t121497 = get(t121496, NM(2853), SITE(82948)); if (t121497.none()) goto L121494; ({ const Value t121498[] = {H6_55701}; call(t121497, t121496, t121498, uint32_t(1)); }); }); L121494: t121495; });
return ({ Obj* t121499 = object(2); copyInto(t121499, get(q2_55729, NM(221), SITE(82949))); t121499->put(NM(826), spot6_55730); Value{t121499}; });
}
} }
return null;
}
// function 38004
Value w8725(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55817 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121787 = listOf(c[0]); Value zb_55837 = element(t121787, 0.0); Value a3_55838 = element(t121787, 1.0); Value b_55839 = element(t121787, 2.0); 
return Value(((less(({ const Value t121788[] = {Value((num(zb_55837) - num(z0_55818->v)))}; call(G.abs7_1164, undefined, t121788, uint32_t(1)); }), Value(1.0), 0) && less(x02_55817->v, a3_55838, 1)) && less(x02_55817->v, b_55839, 0)));
}
// cost 39867
double f8869(Value z_56720, Value q2_56707, Value a2_56712, Value b_56713, Value K_56691, double T4_56718) { Globals& G = *now_; 
return ({ double t123609 = ({ double t123607 = ({ double t123604 = ({ double t123601 = std::fabs((num(z_56720) - num(get(q2_56707, NM(108), SITE(84488))))); (t123601 + (equal(z_56720, Value(G.MID_1216)) ? 1.2 : 0.0)); }); (t123604 + ((less(a2_56712, Value(2.4), 0) && (({ double t123603 = (num(z_56720) - G.OURS2_1212); (t123603 * ({ Value t123602 = get(q2_56707, NM(108), SITE(84489)); (num(t123602) - G.OURS2_1212); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123607 + ((less(b_56713, Value(2.4), 0) && (({ double t123606 = (num(z_56720) - G.THEIRS_1213); (t123606 * ({ Value t123605 = get(q2_56707, NM(108), SITE(84490)); (num(t123605) - G.THEIRS_1213); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123609 + (({ double t123608 = std::fabs((num(z_56720) - num(get(q2_56707, NM(108), SITE(84491))))); (t123608 > (num(get(K_56691, NM(336), SITE(84492))) * (T4_56718 - 0.15))); }) ? 9.0 : 0.0)); });
}
// spanner 46199
Value w9083(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1530;
}
// pick3 46240
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value l_57255 = c[0]; Value u_57256 = c[1]; 
return element(l_57255, ({ const Value t124642[] = {Value((num(lengthOf(l_57255, SITE(85077))) - 1.0)), Value(double(i32((num(u_57256) * num(lengthOf(l_57255, SITE(85078))))) | i32(0.0)))}; call(G.min9_1346, undefined, t124642, uint32_t(2)); }));
}
// soft_ 46263
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value x_57277 = c[0]; Value a2_57278 = c[1]; Value b_57279 = c[2]; 
(void)(x_57277 = ({ const Value t124668[] = {Value(({ double t124669 = (num(x_57277) - num(a2_57278)); (t124669 / (num(b_57279) - num(a2_57278))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t124668, uint32_t(3)); }));
return Value(({ double t124671 = ({ Value t124670 = x_57277; (num(t124670) * num(x_57277)); }); (t124671 * (3.0 - (2.0 * num(x_57277)))); }));
}
// lights3 46413
Value f9143(Value a2_57442, Value b_57443, double m3_57444, Value N8_57400) { 
return ({ const Value t125032 = get(N8_57400, NM(72), SITE(85326)); ({ const Value t125033[] = {Value(function(w9144, "", 1, {a2_57442, Value(m3_57444), b_57443}, 2))}; invoke(t125032, NM(55), SITE(85327), t125033, uint32_t(1)); }); });
}
// side2 47871
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value v_58362 = c[0]; Value most_58363 = c[1]; 
(void)(v_58362 = Value(Jmin(num(v_58362), num(most_58363))));
for (Walk t126326(G.SIDES_1431); t126326.next();) { Value q2_58364 = t126326.now();
if (less(q2_58364, v_58362, 3)) {
return q2_58364;
}
}
return Value(640.0);
}
// constructor 47882
Value w9273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58366 = c[0]; 
(void)({ const Value t126327 = world_58366; set(self, NM(4), t126327, SITE(85527)); t126327; });
(void)({ const double t126333 = double(i32(num(({ Value t126332 = ({ Value t126331 = get(world_58366, NM(106), SITE(85528)); add(t126331, Value(Jmod((7919.0 * num(({ const Value t126329 = ({ Arr* t126328 = array(1); spread(t126328, get(get(world_58366, NM(78), SITE(85529)), NM(49), SITE(85530))); Value{t126328}; }); ({ const Value t126330[] = {Value(function(w9274, "", 2, {}, 2)), Value(7.0)}; invoke(t126329, NM(498), SITE(85531), t126330, uint32_t(2)); }); }))), 1000000.0))); }); add(t126332, Value((104729.0 * double(i32(num(get(world_58366, NM(351), SITE(85532)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126333), SITE(85533)); t126333; });
(void)({ const Value t126334 = construct(global(NM(396), SITE(85534)), nullptr, uint32_t(0)); set(self, NM(440), t126334, SITE(85535)); t126334; });
(void)({ const Value t126335 = Value(array()); set(self, NM(1125), t126335, SITE(85536)); t126335; });
(void)({ const Value t126336 = Value(array()); set(self, NM(1191), t126336, SITE(85537)); t126336; });
(void)({ const double t126337 = 0.0; set(self, NM(115), Value(t126337), SITE(85538)); t126337; });
(void)({ const double t126338 = 0.0; set(self, NM(1444), Value(t126338), SITE(85539)); t126338; });
(void)({ const Value t126339 = null; set(self, NM(1915), t126339, SITE(85540)); t126339; });
(void)({ const Value t126340 = null; set(self, NM(2869), t126340, SITE(85541)); t126340; });
(void)({ const Value t126341 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1192), t126341, SITE(85542)); t126341; });
(void)({ const Value t126342 = null; set(self, NM(123), t126342, SITE(85543)); t126342; });
(void)({ const Value t126343 = null; set(self, NM(90), t126343, SITE(85544)); t126343; });
(void)({ const Value t126344 = null; set(self, NM(2870), t126344, SITE(85545)); t126344; });
(void)({ const double t126345 = 0.0; set(self, NM(2314), Value(t126345), SITE(85546)); t126345; });
(void)({ const Value t126346 = null; set(self, NM(385), t126346, SITE(85547)); t126346; });
(void)({ const double t126347 = 0.0; set(self, NM(1136), Value(t126347), SITE(85548)); t126347; });
(void)({ const bool t126348 = false; set(self, NM(923), Value(t126348), SITE(85549)); t126348; });
(void)({ const double t126349 = G.ROWS__1374; set(self, NM(2871), Value(t126349), SITE(85550)); t126349; });
(void)({ const Value t126350 = construct(global(NM(396), SITE(85551)), nullptr, uint32_t(0)); set(self, NM(1677), t126350, SITE(85552)); t126350; });
(void)({ const Value t126351 = construct(global(NM(396), SITE(85553)), nullptr, uint32_t(0)); set(self, NM(1207), t126351, SITE(85554)); t126351; });
(void)({ const Value t126353 = ({ const Value t126352[] = {Value(768.0)}; construct(global(NM(1137), SITE(85555)), t126352, uint32_t(1)); }); set(self, NM(2872), t126353, SITE(85556)); t126353; });
return self;
}
// constructor 49183
Value w9347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58726 = c[0]; 
(void)({ const Value t127723 = view10_58726; set(self, NM(167), t127723, SITE(86903)); t127723; });
(void)({ const Value t127724 = get(view10_58726, NM(4), SITE(86904)); set(self, NM(4), t127724, SITE(86905)); t127724; });
(void)({ const Value t127725 = get(global(NM(14), SITE(86906)), NM(1270), SITE(86907)); set(self, NM(1269), t127725, SITE(86908)); t127725; });
(void)({ const Value t127726 = Value(array()); set(self, NM(183), t127726, SITE(86909)); t127726; });
(void)({ const Value t127727 = Value(object()); set(self, NM(2710), t127727, SITE(86910)); t127727; });
(void)({ const Value t127728 = construct(global(NM(396), SITE(86911)), nullptr, uint32_t(0)); set(self, NM(1998), t127728, SITE(86912)); t127728; });
(void)({ const Value t127729 = construct(global(NM(396), SITE(86913)), nullptr, uint32_t(0)); set(self, NM(2915), t127729, SITE(86914)); t127729; });
(void)({ const Value t127730 = Value(array()); set(self, NM(1450), t127730, SITE(86915)); t127730; });
(void)({ const Value t127731 = Value(array()); set(self, NM(1336), t127731, SITE(86916)); t127731; });
(void)({ const double t127732 = 0.0; set(self, NM(115), Value(t127732), SITE(86917)); t127732; });
return self;
}
// function 49578
Value w9381(const Call& c) { (void)c;   const Value P14_58900 = c.fn->held_()[0]; const bool west_58904 = truthy(c.fn->held_()[1]); const Value h4_58902 = c.fn->held_()[2]; const Value c2_58895 = c.fn->held_()[3]; const bool white2_58910 = truthy(c.fn->held_()[4]); const Value snow2_58911 = c.fn->held_()[5]; const Value L3_58897 = c.fn->held_()[6]; const Value K_58891 = c.fn->held_()[7];   
Value wall4_58923 = ({ const Value t128352[] = {(west_58904 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t128354 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t128354, double(i32((num(({ const Value t128353[] = {Value(1.0)}; call(h4_58902, undefined, t128353, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_58900, undefined, t128352, uint32_t(1)); });
(void)({ const Value t128355 = wall4_58923; set(c2_58895, NM(25), t128355, SITE(87405)); t128355; });
if (west_58904) {
{
(void)({ const Value t128356 = c2_58895; invoke(t128356, NM(159), SITE(87406), nullptr, uint32_t(0)); });
(void)({ const Value t128357 = c2_58895; ({ const Value t128358[] = {Value((-3.4)), Value(0.5)}; invoke(t128357, NM(166), SITE(87407), t128358, uint32_t(2)); }); });
(void)({ const Value t128359 = c2_58895; ({ const Value t128360[] = {Value((-3.4)), Value(2.3)}; invoke(t128359, NM(165), SITE(87408), t128360, uint32_t(2)); }); });
(void)({ const Value t128361 = c2_58895; ({ const Value t128362[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t128361, NM(212), SITE(87409), t128362, uint32_t(4)); }); });
(void)({ const Value t128363 = c2_58895; ({ const Value t128364[] = {Value(2.7), Value(2.8)}; invoke(t128363, NM(165), SITE(87410), t128364, uint32_t(2)); }); });
(void)({ const Value t128365 = c2_58895; ({ const Value t128366[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t128365, NM(212), SITE(87411), t128366, uint32_t(4)); }); });
(void)({ const Value t128367 = c2_58895; ({ const Value t128368[] = {Value(3.4), Value(0.5)}; invoke(t128367, NM(165), SITE(87412), t128368, uint32_t(2)); }); });
(void)({ const Value t128369 = c2_58895; invoke(t128369, NM(164), SITE(87413), nullptr, uint32_t(0)); });
(void)({ const Value t128370 = c2_58895; invoke(t128370, NM(161), SITE(87414), nullptr, uint32_t(0)); });
(void)({ const Value t128371 = c2_58895; invoke(t128371, NM(163), SITE(87415), nullptr, uint32_t(0)); });
(void)({ const Value t128373 = ({ const Value t128372[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_58900, undefined, t128372, uint32_t(1)); }); set(c2_58895, NM(25), t128373, SITE(87416)); t128373; });
(void)({ const Value t128374 = c2_58895; ({ const Value t128375[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128374, NM(44), SITE(87417), t128375, uint32_t(4)); }); });
(void)({ const Value t128376 = c2_58895; ({ const Value t128377[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t128376, NM(44), SITE(87418), t128377, uint32_t(4)); }); });
(void)({ const Value t128378 = c2_58895; ({ const Value t128379[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t128378, NM(361), SITE(87419), t128379, uint32_t(4)); }); });
if (white2_58910) {
{
(void)({ const Value t128380 = snow2_58911; set(c2_58895, NM(25), t128380, SITE(87420)); t128380; });
(void)({ const Value t128381 = c2_58895; ({ const Value t128382[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t128381, NM(44), SITE(87421), t128382, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t128383 = c2_58895; invoke(t128383, NM(159), SITE(87422), nullptr, uint32_t(0)); });
(void)({ const Value t128384 = c2_58895; ({ const Value t128385[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t128384, NM(214), SITE(87423), t128385, uint32_t(4)); }); });
(void)({ const Value t128386 = c2_58895; invoke(t128386, NM(161), SITE(87424), nullptr, uint32_t(0)); });
(void)({ const Value t128387 = c2_58895; invoke(t128387, NM(163), SITE(87425), nullptr, uint32_t(0)); });
(void)({ const Value t128389 = ({ const Value t128388[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_58900, undefined, t128388, uint32_t(1)); }); set(c2_58895, NM(25), t128389, SITE(87426)); t128389; });
(void)({ const Value t128390 = c2_58895; invoke(t128390, NM(159), SITE(87427), nullptr, uint32_t(0)); });
(void)({ const Value t128391 = c2_58895; ({ const Value t128392[] = {Value((-2.0)), Value(2.05)}; invoke(t128391, NM(166), SITE(87428), t128392, uint32_t(2)); }); });
(void)({ const Value t128393 = c2_58895; ({ const Value t128394[] = {Value(0.0), Value(3.1)}; invoke(t128393, NM(165), SITE(87429), t128394, uint32_t(2)); }); });
(void)({ const Value t128395 = c2_58895; ({ const Value t128396[] = {Value(2.0), Value(2.05)}; invoke(t128395, NM(165), SITE(87430), t128396, uint32_t(2)); }); });
(void)({ const Value t128397 = c2_58895; invoke(t128397, NM(164), SITE(87431), nullptr, uint32_t(0)); });
(void)({ const Value t128398 = c2_58895; invoke(t128398, NM(161), SITE(87432), nullptr, uint32_t(0)); });
(void)({ const Value t128399 = snow2_58911; set(c2_58895, NM(25), t128399, SITE(87433)); t128399; });
(void)({ const Value t128400 = c2_58895; invoke(t128400, NM(161), SITE(87434), nullptr, uint32_t(0)); });
(void)({ const Value t128401 = c2_58895; invoke(t128401, NM(163), SITE(87435), nullptr, uint32_t(0)); });
(void)({ const Value t128406 = ((less(get(L3_58897, NM(203), SITE(87438)), Value(0.4), 1) && less(({ const Value t128405[] = {Value(2.0)}; call(h4_58902, undefined, t128405, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t128402 = K_58891; ({ const Value t128403[] = {get(K_58891, NM(622), SITE(87436)), Value(0.9)}; invoke(t128402, NM(233), SITE(87437), t128403, uint32_t(2)); }); }) : ({ const Value t128404[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_58900, undefined, t128404, uint32_t(1)); })); set(c2_58895, NM(25), t128406, SITE(87439)); t128406; });
(void)({ const Value t128407 = c2_58895; ({ const Value t128408[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128407, NM(44), SITE(87440), t128408, uint32_t(4)); }); });
(void)({ const Value t128409 = c2_58895; ({ const Value t128410[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t128409, NM(361), SITE(87441), t128410, uint32_t(4)); }); });
(void)({ const Value t128411 = c2_58895; ({ const Value t128412[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t128411, NM(361), SITE(87442), t128412, uint32_t(4)); }); });
}
}
return undefined;
}
// hitch 49978
Value w9407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59049 = c[0]; Value out10_59050 = c[1]; 
const Value t128933 = K_59049; needObject(t128933); Value here3_59051 = get(t128933, NM(120), SITE(87862));
if (truthy(({ const bool t128934 = !less(get(here3_59051, NM(2895), SITE(87863)), Value(1.4), 1); t128934 ? Value(t128934) : get(K_59049, NM(414), SITE(87864)); }))) {
return undefined;
}
double G16_59052 = 5200.0; Value S37_59053 = get(get(self, NM(4), SITE(87865)), NM(106), SITE(87866));
{ Box* i_59054 = box(Value(std::floor(((num(get(K_59049, NM(117), SITE(87867))) - 5.0) / G16_59052))));
for (bool t128935 = false;; t128935 = true) { if (t128935) { i_59054 = box(i_59054->v); (i_59054->v = Value((num(i_59054->v) + 1.0)));
 } if (!({ Value t128936 = i_59054->v; less(t128936, Value(std::floor((num(add(get(K_59049, NM(118), SITE(87868)), Value(5.0))) / G16_59052))), 2); })) break;
{
double X_59055 = (num(({ Value t128938 = add(i_59054->v, Value(0.2)); add(t128938, Value((0.6 * num(({ const Value t128937[] = {S37_59053, Value(1340.0), i_59054->v}; call(G.hash_226, undefined, t128937, uint32_t(3)); }))))); })) * G16_59052);
if (((((X_59055 < (num(get(K_59049, NM(117), SITE(87869))) - 3.0)) || less(Value(X_59055), add(get(K_59049, NM(118), SITE(87870)), Value(3.0)), 1)) || less(({ const Value t128939[] = {S37_59053, Value(1341.0), i_59054->v}; call(G.hash_226, undefined, t128939, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128940 = K_59049; ({ const Value t128941[] = {Value(X_59055), Value(40.0)}; invoke(t128940, NM(305), SITE(87871), t128941, uint32_t(2)); }); })))) {
continue;
}
Value z_59056 = add(get(K_59049, NM(1473), SITE(87872)), Value(1.6));
(void)({ const Value t128942 = out10_59050; ({ const Value t128943[] = {listed({z_59056, Value(function(w9408, "", 0, {K_59049, z_59056, here3_59051, Value(X_59055), S37_59053, Value(reinterpret_cast<uint64_t>(i_59054), 0), self}, 2))})}; invoke(t128942, NM(2), SITE(87873), t128943, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 50645
Value w9465(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59533 = c.fn->held_()[0]; const Value q2_59568 = c.fn->held_()[1];   
return ({ const Value t129977 = get(self, NM(1041), SITE(88753)); ({ const Value t129978[] = {K_59533, q2_59568}; invoke(t129977, NM(2938), SITE(88754), t129978, uint32_t(2)); }); });
}
// front 50744
Value w9472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59658 = c[0]; Value A3_59659 = c[1]; 
(void)({ const Value t130131 = self; ({ const Value t130132[] = {K_59658}; invoke(t130131, NM(91), SITE(88884), t130132, uint32_t(1)); }); });
if (((({ Value t130133 = get(get(K_59658, NM(121), SITE(88885)), NM(56), SITE(88886)); !equal(t130133, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59658, NM(120), SITE(88887)), NM(453), SITE(88888)))) && less(get(get(K_59658, NM(120), SITE(88889)), NM(103), SITE(88890)), Value(0.03), 1))) {
{
Value g_59681 = ({ const Value t130134 = self; ({ const Value t130135[] = {made(SHAPE(1562), {Value(true), get(get(K_59658, NM(121), SITE(88891)), NM(56), SITE(88892))})}; invoke(t130134, NM(266), SITE(88893), t130135, uint32_t(1)); }); });
if (truthy(({ Value t130137; t130137 = ({ const Value t130138 = g_59681; if (t130138.none()) goto L130136; get(t130138, NM(4), SITE(88894)); }); L130136: t130137; }))) {
{
const Value t130139 = K_59658; needObject(t130139); Value c3_59682 = get(t130139, NM(128), SITE(88895)); Value H6_59683 = get(get(self, NM(4), SITE(88896)), NM(40), SITE(88897));
(void)({ const Value t130140 = c3_59682; invoke(t130140, NM(31), SITE(88898), nullptr, uint32_t(0)); });
(void)({ const Value t130141 = c3_59682; ({ const Value t130142[] = {get(A3_59659, NM(1187), SITE(88899)), get(A3_59659, NM(1500), SITE(88900))}; invoke(t130141, NM(180), SITE(88901), t130142, uint32_t(2)); }); });
(void)({ const Value t130143 = c3_59682; ({ const Value t130144[] = {Value((-std::atan((({ Value t130147 = ({ const Value t130145[] = {add(get(K_59658, NM(846), SITE(88902)), Value(1.3))}; call(H6_59683, undefined, t130145, uint32_t(1)); }); (num(t130147) - num(({ const Value t130146[] = {Value((num(get(K_59658, NM(846), SITE(88903))) - 1.3))}; call(H6_59683, undefined, t130146, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130143, NM(556), SITE(88904), t130144, uint32_t(1)); }); });
(void)({ const Value t130148 = get(self, NM(1041), SITE(88905)); ({ const Value t130149[] = {K_59658, get(g_59681, NM(4), SITE(88906)), get(A3_59659, NM(846), SITE(88907)), Value((0.5 + (0.5 * std::sin(({ Value t130152 = ({ const Value t130150 = get(self, NM(1041), SITE(88908)); ({ const Value t130151[] = {get(K_59658, NM(120), SITE(88909))}; invoke(t130150, NM(820), SITE(88910), t130151, uint32_t(1)); }); }); (num(t130152) * G.TAU27_1480); }))))), ({ const Value t130153[] = {get(get(K_59658, NM(120), SITE(88911)), NM(103), SITE(88912)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t130153, uint32_t(3)); })}; invoke(t130148, NM(2928), SITE(88913), t130149, uint32_t(5)); }); });
(void)({ const Value t130154 = c3_59682; invoke(t130154, NM(38), SITE(88914), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130155 = K_59658; needObject(t130155); Value c2_59660 = get(t130155, NM(128), SITE(88915)); Value box10_59661 = get(t130155, NM(82), SITE(88916)); Value t130156 = get(t130155, NM(4), SITE(88917)); if (t130156.undef()) t130156 = get(box10_59661, NM(4), SITE(88918)); Value w_59662 = t130156; Value right_59663 = get(t130155, NM(300), SITE(88919)); Value css12_59664 = get(t130155, NM(233), SITE(88920)); Value mixc16_59665 = get(t130155, NM(234), SITE(88921)); Value L3_59666 = get(t130155, NM(171), SITE(88922)); Value here3_59667 = get(t130155, NM(120), SITE(88923)); Value f3_59668 = get(t130155, NM(181), SITE(88924)); Value dz_59669 = get(t130155, NM(285), SITE(88925)); Value time_59670 = get(t130155, NM(123), SITE(88926)); Value WHITE32_59671 = get(t130155, NM(1023), SITE(88927)); Value LAMP7_59672 = get(t130155, NM(1330), SITE(88928)); Value PX_59673 = get(t130155, NM(296), SITE(88929)); Value PY_59674 = get(t130155, NM(297), SITE(88930)); Value world_59675 = get(t130155, NM(119), SITE(88931)); Value bot_59676 = get(t130155, NM(294), SITE(88932)); Value yh_59677 = get(t130155, NM(612), SITE(88933)); Value h4_59678 = get(box10_59661, NM(182), SITE(88934)); Value W_2_59679 = get(box10_59661, NM(4), SITE(88935));
(void)({ w_59662; undefined; });
(void)({ const Value t130157 = self; ({ const Value t130158[] = {K_59658, A3_59659}; invoke(t130157, NM(2940), SITE(88936), t130158, uint32_t(2)); }); });
Value V3_59680 = get(here3_59667, NM(184), SITE(88937));
if ((less(V3_59680, Value(1500.0), 0) && !truthy(get(here3_59667, NM(453), SITE(88938))))) {
{
Value k_59684 = ({ const Value t130159[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59680)))))}; call(G.clamp4_222, undefined, t130159, uint32_t(1)); }); Value col_59685 = get(L3_59666, NM(274), SITE(88939));
Value g_59686 = ({ const Value t130160 = c2_59660; ({ const Value t130161[] = {get(box10_59661, NM(7), SITE(88940)), Value(0.0), right_59663, Value(0.0)}; invoke(t130160, NM(265), SITE(88941), t130161, uint32_t(4)); }); });
Value near13_59687 = ({ const Value t130162[] = {Value((({ Value t130163 = get(A3_59659, NM(1187), SITE(88942)); (num(t130163) - num(get(box10_59661, NM(7), SITE(88943)))); }) / num(W_2_59679))), Value(0.1), Value(0.9)}; call(G.clamp4_222, undefined, t130162, uint32_t(3)); });
(void)({ const Value t130164 = g_59686; ({ const Value t130165[] = {Value(0.0), ({ const Value t130166[] = {col_59685, Value((0.62 * num(k_59684)))}; call(css12_59664, undefined, t130166, uint32_t(2)); })}; invoke(t130164, NM(43), SITE(88944), t130165, uint32_t(2)); }); });
(void)({ const Value t130167 = g_59686; ({ const Value t130168[] = {Value(Jmax(0.0, (num(near13_59687) - 0.22))), ({ const Value t130169[] = {col_59685, Value((0.3 * num(k_59684)))}; call(css12_59664, undefined, t130169, uint32_t(2)); })}; invoke(t130167, NM(43), SITE(88945), t130168, uint32_t(2)); }); });
(void)({ const Value t130170 = g_59686; ({ const Value t130171[] = {near13_59687, ({ const Value t130172[] = {col_59685, Value((0.16 * num(k_59684)))}; call(css12_59664, undefined, t130172, uint32_t(2)); })}; invoke(t130170, NM(43), SITE(88946), t130171, uint32_t(2)); }); });
(void)({ const Value t130173 = g_59686; ({ const Value t130174[] = {Value(Jmin(1.0, num(add(near13_59687, Value(0.28))))), ({ const Value t130175[] = {col_59685, Value((0.36 * num(k_59684)))}; call(css12_59664, undefined, t130175, uint32_t(2)); })}; invoke(t130173, NM(43), SITE(88947), t130174, uint32_t(2)); }); });
(void)({ const Value t130176 = g_59686; ({ const Value t130177[] = {Value(1.0), ({ const Value t130178[] = {col_59685, Value((0.74 * num(k_59684)))}; call(css12_59664, undefined, t130178, uint32_t(2)); })}; invoke(t130176, NM(43), SITE(88948), t130177, uint32_t(2)); }); });
(void)({ const Value t130179 = g_59686; set(c2_59660, NM(25), t130179, SITE(88949)); t130179; });
(void)({ const Value t130180 = c2_59660; ({ const Value t130181[] = {get(box10_59661, NM(7), SITE(88950)), get(box10_59661, NM(8), SITE(88951)), W_2_59679, h4_59678}; invoke(t130180, NM(44), SITE(88952), t130181, uint32_t(4)); }); });
if (less(get(here3_59667, NM(665), SITE(88953)), Value(0.05), 1)) {
{
Value y_59688 = ({ const Value t130182 = get(K_59658, NM(294), SITE(88954)); !t130182.none() ? t130182 : add(get(box10_59661, NM(8), SITE(88955)), h4_59678); }); Value y02_59689 = ({ const Value t130183[] = {get(here3_59667, NM(40), SITE(88956)), Value(27.5)}; call(PY_59674, undefined, t130183, uint32_t(2)); });
(void)({ const Value t130187 = ({ const Value t130184[] = {({ const Value t130185 = L3_59666; ({ const Value t130186[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130185, NM(267), SITE(88957), t130186, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59667, NM(665), SITE(88958)))))}; call(css12_59664, undefined, t130184, uint32_t(2)); }); set(c2_59660, NM(25), t130187, SITE(88959)); t130187; });
(void)({ const Value t130188 = c2_59660; ({ const Value t130189[] = {get(box10_59661, NM(7), SITE(88960)), y02_59689, W_2_59679, Value(Jmax(0.0, (num(add(get(box10_59661, NM(8), SITE(88961)), h4_59678)) - num(y02_59689))))}; invoke(t130188, NM(44), SITE(88962), t130189, uint32_t(4)); }); });
(void)({ y_59688; undefined; });
}
}
if ((less(get(here3_59667, NM(1147), SITE(88963)), Value(0.2), 1) || less(get(here3_59667, NM(189), SITE(88964)), Value(0.1), 1))) {
{
Value lump_59690 = (less(get(here3_59667, NM(189), SITE(88967)), Value(0.1), 1) ? get(here3_59667, NM(189), SITE(88965)) : ({ const Value t130190[] = {get(here3_59667, NM(1147), SITE(88966)), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t130190, uint32_t(3)); })); Value col2_59691 = ({ const Value t130191[] = {get(L3_59666, NM(274), SITE(88968)), (less(get(here3_59667, NM(189), SITE(88970)), Value(0.1), 1) ? get(L3_59666, NM(13), SITE(88969)) : WHITE32_59671), Value((less(get(here3_59667, NM(189), SITE(88972)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59666, NM(263), SITE(88971))))))}; call(mixc16_59665, undefined, t130191, uint32_t(3)); });
{ double i_59692 = 0.0;
for (; (i_59692 < 7.0); (i_59692 = (i_59692 + 1.0))) {
{
double G16_59693 = (80.0 + (50.0 * num(({ const Value t130193[] = {Value(26.0), Value(i_59692)}; call(G.hash_226, undefined, t130193, uint32_t(2)); })))); const Value t130198 = listOf(({ const Value t130194[] = {({ const Value t130195[] = {Value(22.0), Value(i_59692)}; call(G.hash_226, undefined, t130195, uint32_t(2)); }), Value(G16_59693), Value(({ Value t130197 = ({ Value t130196 = get(self, NM(77), SITE(88973)); add(t130196, Value((num(get(self, NM(1192), SITE(88974))) * 0.6))); }); (num(t130197) - (num(time_59670) * 0.4)); }))}; call(G.pass_1477, undefined, t130194, uint32_t(3)); })); Value d_59694 = element(t130198, 0.0); Value j_59695 = element(t130198, 1.0); double X_59696 = ((num(d_59694) - (G16_59693 / 2.0)) + 12.0); double z_59697 = (15.0 + (26.0 * num(({ const Value t130199[] = {Value(21.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130199, uint32_t(3)); })))); double m3_59698 = (num(f3_59668) / num(add(Value(z_59697), dz_59669))); Value x_59699 = add(get(A3_59659, NM(1187), SITE(88975)), Value((X_59696 * m3_59698))); Value y_59700 = ({ const Value t130200[] = {({ Value t130202 = add(get(here3_59667, NM(40), SITE(88976)), Value(1.2)); add(t130202, Value((2.6 * num(({ const Value t130201[] = {Value(23.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130201, uint32_t(3)); }))))); }), Value(z_59697)}; call(PY_59674, undefined, t130200, uint32_t(2)); });
(void)({ double t130205 = ((12.0 + (18.0 * num(({ const Value t130203[] = {Value(24.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130203, uint32_t(3)); })))) * m3_59698); double t130206 = ((1.4 + (2.6 * num(({ const Value t130204[] = {Value(25.0), Value(i_59692), j_59695}; call(G.hash_226, undefined, t130204, uint32_t(3)); })))) * m3_59698); f1760(c2_59660, x_59699, y_59700, Value(t130205), Value(t130206), col2_59691, Value((0.3 * num(lump_59690)))); });
}
} }
}
}
if (truthy(({ const Value t130207 = get(A3_59659, NM(258), SITE(88977)); !truthy(t130207) ? t130207 : Value(!truthy(get(K_59658, NM(1470), SITE(88978)))); }))) {
{
Value x_59701 = ({ Value t130209 = get(A3_59659, NM(1187), SITE(88979)); add(t130209, Value(({ double t130208 = (num(get(A3_59659, NM(58), SITE(88980))) * 0.48); (t130208 * num(get(A3_59659, NM(846), SITE(88981)))); }))); }); double y_59702 = ({ Value t130210 = get(A3_59659, NM(1500), SITE(88982)); (num(t130210) - (0.7 * num(get(A3_59659, NM(846), SITE(88983))))); });
(void)({ Value t130212 = add(x_59701, Value((1.2 * num(get(A3_59659, NM(846), SITE(88984)))))); double t130213 = (3.4 * num(get(A3_59659, NM(846), SITE(88985)))); double t130214 = (1.8 * num(get(A3_59659, NM(846), SITE(88986)))); f1760(c2_59660, t130212, Value(y_59702), Value(t130213), Value(t130214), LAMP7_59672, Value(({ double t130211 = (0.5 * num(k_59684)); (t130211 * (0.35 + (0.65 * num(get(L3_59666, NM(203), SITE(88987)))))); }))); });
for (Walk t130215(get(A3_59659, NM(979), SITE(88988))); t130215.next();) { Value o_59703 = t130215.now();
if ((less(get(o_59703, NM(114), SITE(88989)), Value(0.0), 0) && !truthy(get(o_59703, NM(854), SITE(88990))))) {
{
Value z_59704 = ({ const Value t130216 = A3_59659; ({ const Value t130217[] = {o_59703}; invoke(t130216, NM(1400), SITE(88991), t130217, uint32_t(1)); }); }); double m3_59705 = (num(f3_59668) / num(add(z_59704, dz_59669)));
(void)({ Value t130224 = ({ const Value t130218[] = {Value(({ Value t130219 = get(o_59703, NM(77), SITE(88992)); (num(t130219) - (num(get(o_59703, NM(58), SITE(88993))) * 0.5)); })), z_59704}; call(PX_59673, undefined, t130218, uint32_t(2)); }); Value t130225 = ({ const Value t130220[] = {add(({ const Value t130221 = world_59675; ({ const Value t130222[] = {get(o_59703, NM(77), SITE(88994))}; invoke(t130221, NM(40), SITE(88995), t130222, uint32_t(1)); }); }), Value(0.7)), z_59704}; call(PY_59674, undefined, t130220, uint32_t(2)); }); f1760(c2_59660, t130224, t130225, Value((3.2 * m3_59705)), Value((2.0 * m3_59705)), LAMP7_59672, Value(({ double t130223 = (0.55 * num(k_59684)); (t130223 * (0.35 + (0.65 * num(get(L3_59666, NM(203), SITE(88996)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59667, NM(453), SITE(88997)))) {
{
if (less(get(here3_59667, NM(103), SITE(88998)), Value(0.015), 1)) {
(void)({ const Value t130226 = self; ({ const Value t130227[] = {K_59658, A3_59659}; invoke(t130226, NM(2184), SITE(88999), t130227, uint32_t(2)); }); });
}
if (less(get(here3_59667, NM(1255), SITE(89000)), Value(0.03), 1)) {
(void)({ const Value t130228 = self; ({ const Value t130229[] = {K_59658, A3_59659}; invoke(t130228, NM(2941), SITE(89001), t130229, uint32_t(2)); }); });
}
if (less(get(here3_59667, NM(189), SITE(89002)), Value(0.06), 1)) {
(void)({ const Value t130230 = self; ({ const Value t130231[] = {K_59658}; invoke(t130230, NM(2942), SITE(89003), t130231, uint32_t(1)); }); });
}
(void)({ const Value t130232 = self; ({ const Value t130233[] = {K_59658, A3_59659}; invoke(t130232, NM(2943), SITE(89004), t130233, uint32_t(2)); }); });
}
}
return undefined;
}
// high4 50804
double f9475(Value z_59723, Value box10_59707, double E2_59713, Value f3_59708) { 
return ((({ Value t130238 = get(box10_59707, NM(182), SITE(89016)); (num(t130238) * num(add(z_59723, Value(E2_59713)))); }) / num(f3_59708)) + 4.0);
}
// function 51834
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60384 = c[0]; 
return ({ const Value t131661[] = {p2_60384, made(SHAPE(570), {TX(3909)})}; call(G.mug_1532, undefined, t131661, uint32_t(2)); });
}
// curve 53555
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value X_60860 = c[0]; Value Y_60861 = c[1]; Value x_60862 = c[2]; 
Value i_60863 = ({ const Value t132552[] = {X_60860, x_60862, G.W4_1643}; call(G.near4_1642, undefined, t132552, uint32_t(3)); }); Value n3_60864 = lengthOf(element(Y_60861, 0.0), SITE(90463)); Value out10_60865 = ({ const Value t132554 = ({ const Value t132553[] = {n3_60864}; construct(global(NM(154), SITE(90464)), t132553, uint32_t(1)); }); ({ const Value t132555[] = {Value(0.0)}; invoke(t132554, NM(161), SITE(90465), t132555, uint32_t(1)); }); });
{ double k_60866 = 0.0;
for (; (k_60866 < 4.0); (k_60866 = (k_60866 + 1.0))) {
{
Value w_60867 = ({ Value t132557 = G.W4_1643; element(t132557, k_60866); }); double j_60868 = ({ double t132558 = (num(i_60863) - 1.0); (t132558 + k_60866); });
if (truthy(w_60867)) {
{ double e_60869 = 0.0;
for (; less(Value(e_60869), n3_60864, 0); (e_60869 = (e_60869 + 1.0))) {
(void)({ const Value t132560 = out10_60865; const Value t132561 = Value(e_60869); const Value t132562 = element(t132560, t132561); const Value t132563 = add(t132562, Value((num(w_60867) * num(({ Value t132564 = element(Y_60861, j_60868); element(t132564, e_60869); }))))); put(t132560, t132561, t132563); t132563; });
} }
}
}
} }
return out10_60865;
}
// malga 59686
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_61685 = c[0]; Value i_61686 = c[1]; Value T4_61687 = c[2]; 
Value P14_61688 = f126(K_61685, T4_61687, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t134412 = T4_61687; ({ const Value t134413[] = {Value(1.0)}; invoke(t134412, NM(126), SITE(91584), t134413, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61689 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134414 = P14_61688; ({ const Value t134415[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1766, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134414, NM(151), SITE(91585), t134415, uint32_t(9)); }); });
(void)({ const Value t134416 = P14_61688; ({ const Value t134417[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61689, Value(false)}; invoke(t134416, NM(82), SITE(91586), t134417, uint32_t(6)); }); });
(void)({ const Value t134418 = P14_61688; ({ const Value t134419[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61686, NM(106), SITE(91587))}; invoke(t134418, NM(254), SITE(91588), t134419, uint32_t(9)); }); });
(void)({ const Value t134420 = P14_61688; ({ const Value t134421[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134420, NM(151), SITE(91589), t134421, uint32_t(9)); }); });
(void)({ const Value t134422 = P14_61688; ({ const Value t134423[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61689}; invoke(t134422, NM(82), SITE(91590), t134423, uint32_t(5)); }); });
(void)({ const Value t134424 = P14_61688; ({ const Value t134425[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61686, NM(106), SITE(91591)), Value(1.0))}; invoke(t134424, NM(254), SITE(91592), t134425, uint32_t(9)); }); });
(void)({ const Value t134426 = P14_61688; ({ const Value t134427[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61686, NM(106), SITE(91593)), Value(2.0))}; invoke(t134426, NM(254), SITE(91594), t134427, uint32_t(9)); }); });
(void)({ const Value t134428 = P14_61688; ({ const Value t134429[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134428, NM(82), SITE(91595), t134429, uint32_t(5)); }); });
(void)({ const Value t134430 = P14_61688; ({ const Value t134431[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134430, NM(82), SITE(91596), t134431, uint32_t(5)); }); });
(void)({ const Value t134432 = P14_61688; ({ const Value t134433[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134432, NM(260), SITE(91597), t134433, uint32_t(7)); }); });
(void)({ const Value t134434 = P14_61688; ({ const Value t134435[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61688, NM(239), SITE(91598)), Value(0.9)}; invoke(t134434, NM(246), SITE(91599), t134435, uint32_t(3)); }); });
(void)({ const Value t134436 = P14_61688; ({ const Value t134437[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134436, NM(245), SITE(91600), t134437, uint32_t(3)); }); });
{ double e_61690 = 0.0;
for (; (e_61690 < 4.0); (e_61690 = (e_61690 + 1.0))) {
(void)({ const Value t134439 = P14_61688; ({ const Value t134440[] = {Value(((-5.0) + (e_61690 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134439, NM(82), SITE(91601), t134440, uint32_t(6)); }); });
} }
if (less(get(K_61685, NM(332), SITE(91602)), Value(0.3), 0)) {
(void)({ Value t134442; t134442 = ({ const Value t134443 = K_61685; const Value t134444 = get(t134443, NM(1447), SITE(91603)); if (t134444.none()) goto L134441; ({ const Value t134445[] = {made(SHAPE(1584), {get(i_61686, NM(77), SITE(91604)), get(i_61686, NM(108), SITE(91605)), Value(double(i32(num(get(i_61686, NM(106), SITE(91606)))) & i32(4095.0))), get(T4_61687, NM(126), SITE(91607))}), TX(6528), made(SHAPE(959), {Value(5.0)})}; call(t134444, t134443, t134445, uint32_t(3)); }); }); L134441: t134442; });
}
return undefined;
}
// function 60885
Value w9987(const Call& c) { (void)c;   const double y_62442 = num(c.fn->held_()[0]); const Value k_62443 = c.fn->held_()[1];  Value q2_62446 = c[0]; Value e_62447 = c[1]; 
return Value((less(Value(y_62442), element(q2_62446, 0.0), 3) && less(Value(y_62442), element(element(k_62443, add(e_62447, Value(1.0))), 0.0), 2)));
}
// heap2 61164
Value w10011(const Call& c) { (void)c;     Value P14_62497 = c[0]; Value a2_62498 = c[1]; Value b_62499 = c[2]; Value n3_62500 = c[3]; Value r_62501 = c[4]; Value cols_62502 = c[5]; 
{ double e_62503 = 0.0;
for (; less(Value(e_62503), n3_62500, 0); (e_62503 = (e_62503 + 1.0))) {
(void)({ const Value t136345 = P14_62497; ({ const Value t136346[] = {({ Value t136347 = add(a2_62498, Value(((Jmod(e_62503, 5.0) * num(r_62501)) * 1.9))); add(t136347, Value(((double(i32((e_62503 / 5.0)) | i32(0.0)) * num(r_62501)) * 0.9))); }), add(b_62499, Value(((double(i32((e_62503 / 5.0)) | i32(0.0)) * num(r_62501)) * 1.6))), r_62501, element(cols_62502, ({ double t136348 = e_62503; Jmod(t136348, num(lengthOf(cols_62502, SITE(92838)))); })), Value(false)}; invoke(t136345, NM(231), SITE(92839), t136346, uint32_t(5)); }); });
} }
return undefined;
}
// tube3 62126
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62921 = c[0]; Value P14_62922 = c[1]; Value l_62923 = c[2]; Value col_62924 = c[3]; Value t137281 = c[4]; if (t137281.undef()) t137281 = Value(1.3); Value w_62925 = t137281; Value t137282 = c[5]; if (t137282.undef()) t137282 = Value(1.0); Value on13_62926 = t137282; 
double n3_62927 = (num(get(get(K_62921, NM(171), SITE(93392)), NM(203), SITE(93393))) * num(on13_62926)); Value b_62928 = ({ const Value t137283[] = {Value(n3_62927), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137283, uint32_t(3)); });
if ((n3_62927 > 0.02)) {
(void)({ const Value t137284 = P14_62922; ({ const Value t137285[] = {l_62923, ({ const Value t137286 = K_62921; ({ const Value t137287[] = {col_62924, Value((0.26 * n3_62927))}; invoke(t137286, NM(233), SITE(93394), t137287, uint32_t(2)); }); }), Value((num(w_62925) * 3.4))}; invoke(t137284, NM(246), SITE(93395), t137285, uint32_t(3)); }); });
}
(void)({ const Value t137288 = P14_62922; ({ const Value t137289[] = {l_62923, ({ const Value t137290 = K_62921; ({ const Value t137291[] = {({ const Value t137292 = K_62921; ({ const Value t137293[] = {({ const Value t137294 = K_62921; ({ const Value t137295[] = {({ const Value t137296 = get(K_62921, NM(171), SITE(93396)); ({ const Value t137297[] = {col_62924}; invoke(t137296, NM(267), SITE(93397), t137297, uint32_t(1)); }); }), get(get(K_62921, NM(171), SITE(93398)), NM(78), SITE(93399)), Value(0.28)}; invoke(t137294, NM(234), SITE(93400), t137295, uint32_t(3)); }); }), ({ const Value t137298 = K_62921; ({ const Value t137299[] = {col_62924, G.WHITE9_1885, Value(0.35)}; invoke(t137298, NM(234), SITE(93401), t137299, uint32_t(3)); }); }), b_62928}; invoke(t137292, NM(234), SITE(93402), t137293, uint32_t(3)); }); }), Value((1.0 - ((num(b_62928) * 0.65) * (1.0 - n3_62927))))}; invoke(t137290, NM(233), SITE(93403), t137291, uint32_t(2)); }); }), w_62925}; invoke(t137288, NM(246), SITE(93404), t137289, uint32_t(3)); }); });
return undefined;
}
// stick 62158
Value w10112(const Call& c) { (void)c;     Value x02_62952 = c[0]; Value y02_62953 = c[1]; Value x12_62954 = c[2]; Value y12_62955 = c[3]; Value w0_62956 = c[4]; Value t137349 = c[5]; if (t137349.undef()) t137349 = w0_62956; Value w1_62957 = t137349; 
double d_62958 = ({ const double t137351 = ({ double t137350 = (num(x12_62954) - num(x02_62952)); Jhypot(t137350, (num(y12_62955) - num(y02_62953))); }); truthy(t137351) ? t137351 : 1.0; }); double a2_62959 = ((-(num(y12_62955) - num(y02_62953))) / d_62958); double b_62960 = ((num(x12_62954) - num(x02_62952)) / d_62958);
return listed({listed({add(x02_62952, Value((a2_62959 * num(w0_62956)))), add(y02_62953, Value((b_62960 * num(w0_62956))))}), listed({add(x12_62954, Value((a2_62959 * num(w1_62957)))), add(y12_62955, Value((b_62960 * num(w1_62957))))}), listed({Value((num(x12_62954) - (a2_62959 * num(w1_62957)))), Value((num(y12_62955) - (b_62960 * num(w1_62957))))}), listed({Value((num(x02_62952) - (a2_62959 * num(w0_62956)))), Value((num(y02_62953) - (b_62960 * num(w0_62956))))})});
}
// reservoir 63837
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63767 = c[0]; Value X_63768 = c[1]; 
return Value(({ double t139832 = (520.0 + (300.0 * num(({ const Value t139830[] = {sd_63767, Value(1426.0), Value((num(X_63768) / 2600.0))}; call(G.noise_227, undefined, t139830, uint32_t(3)); })))); (t139832 + (60.0 * num(({ const Value t139831[] = {sd_63767, Value(1427.0), Value((num(X_63768) / 500.0))}; call(G.noise_227, undefined, t139831, uint32_t(3)); })))); }));
}
// blob 63898
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63868 = c[0]; Value x_63869 = c[1]; Value y_63870 = c[2]; Value rx_63871 = c[3]; Value ry_63872 = c[4]; Value t139912 = c[5]; if (t139912.undef()) t139912 = Value(11.0); Value n3_63873 = t139912; Value t139913 = c[6]; if (t139913.undef()) t139913 = Value(0.84); Value k0_63874 = t139913; 
Value l_63875 = Value(array());
{ double e_63876 = 0.0;
for (; less(Value(e_63876), n3_63873, 0); (e_63876 = (e_63876 + 1.0))) {
{
double a2_63877 = ({ double t139915 = (e_63876 / num(n3_63873)); (t139915 * G.TAU7_392); }); double r_63878 = ({ Value t139917 = (truthy(double(i32(e_63876) & i32(1.0))) ? k0_63874 : Value(1.06)); (num(t139917) * (0.92 + (0.16 * num(({ const Value t139916[] = {s2_63868, Value(e_63876), n3_63873}; call(G.hash_226, undefined, t139916, uint32_t(3)); }))))); });
(void)({ const Value t139918 = l_63875; ({ const Value t139919[] = {listed({add(x_63869, Value(((std::cos(a2_63877) * num(rx_63871)) * r_63878))), add(y_63870, Value(((std::sin(a2_63877) * num(ry_63872)) * r_63878)))})}; invoke(t139918, NM(2), SITE(95020), t139919, uint32_t(1)); }); });
}
} }
return l_63875;
}
// strat 65245
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value u_64108 = c[0]; 
if (less(u_64108, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64109 = 1.0;
for (; ({ double t140283 = i_64109; less(Value(t140283), lengthOf(G.WAY2_2016, SITE(95255)), 0); }); (i_64109 = (i_64109 + 1.0))) {
if (less(u_64108, element(({ Value t140284 = G.WAY2_2016; element(t140284, i_64109); }), 0.0), 3)) {
{
const Value t140286 = listOf(({ Value t140285 = G.WAY2_2016; element(t140285, (i_64109 - 1.0)); })); Value a2_64110 = element(t140286, 0.0); Value h4_64111 = element(t140286, 1.0); const Value t140288 = listOf(({ Value t140287 = G.WAY2_2016; element(t140287, i_64109); })); Value b_64112 = element(t140288, 0.0); Value g_64113 = element(t140288, 1.0);
return ({ const Value t140289[] = {g_64113, h4_64111, Value(({ double t140290 = (num(u_64108) - num(b_64112)); (t140290 / (num(a2_64110) - num(b_64112))); }))}; call(G.mix3_223, undefined, t140289, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// R3 65790
Value w10393(const Call& c) { (void)c;   const Value a2_64300 = c.fn->held_()[0]; const Value up6_64303 = c.fn->held_()[1]; const Value k_64302 = c.fn->held_()[2]; const Value b_64301 = c.fn->held_()[3];  Value x_64306 = c[0]; Value y_64307 = c[1]; 
return listed({add(a2_64300, Value((({ double t140588 = (num(x_64306) * std::cos(num(up6_64303))); (t140588 - (num(y_64307) * std::sin(num(up6_64303)))); }) * num(k_64302)))), add(b_64301, Value((({ double t140589 = (num(x_64306) * std::sin(num(up6_64303))); (t140589 + (num(y_64307) * std::cos(num(up6_64303)))); }) * num(k_64302))))});
}
// function 65939
Value w10412(const Call& c) { (void)c;     Value b_64416 = c[0]; 
return listed({listed({Value((-6.2)), b_64416}), listed({Value((-5.4)), b_64416})});
}
// function 66044
Value w10423(const Call& c) { (void)c;     const Value t141078 = listOf(c[0]); Value a2_64487 = element(t141078, 0.0); Value b_64488 = element(t141078, 1.0); 
return listed({a2_64487, Value((num(b_64488) - 0.8))});
}
// function 67064
Value w10513(const Call& c) { (void)c;     Value a2_65084 = c[0]; 
return listed({listed({a2_65084, Value(0.0)}), listed({a2_65084, Value(11.0)})});
}
// logpile 67913
Value w10616(const Call& c) { Globals& G = *now_; (void)c;     Value K_65637 = c[0]; Value q2_65638 = c[1]; Value T4_65639 = c[2]; 
Value P14_65640 = f126(K_65637, T4_65639, undefined);
{ double r_65641 = 0.0;
for (; (r_65641 < 3.0); (r_65641 = (r_65641 + 1.0))) {
{ double e_65642 = 0.0;
for (; ({ double t144194 = e_65642; (t144194 < (8.0 - r_65641)); }); (e_65642 = (e_65642 + 1.0))) {
{
(void)({ const Value t144195 = P14_65640; ({ const Value t144196[] = {Value(({ double t144197 = ((-2.4) + (e_65642 * 0.7)); (t144197 + (r_65641 * 0.35)); })), Value((0.34 + (r_65641 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144195, NM(231), SITE(97632), t144196, uint32_t(4)); }); });
(void)({ const Value t144198 = P14_65640; ({ const Value t144199[] = {Value(({ double t144200 = ((-2.4) + (e_65642 * 0.7)); (t144200 + (r_65641 * 0.35)); })), Value((0.34 + (r_65641 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144198, NM(231), SITE(97633), t144199, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144201[] = {K_65637}; call(G.snowy6_2066, undefined, t144201, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144205 = less(({ const Value t144202 = T4_65639; ({ const Value t144203[] = {Value(1.0)}; invoke(t144202, NM(126), SITE(97634), t144203, uint32_t(1)); }); }), Value(0.5), 0); !t144205 ? Value(t144205) : ({ const Value t144204[] = {K_65637}; call(G.out5_2065, undefined, t144204, uint32_t(1)); }); }))) {
(void)({ const Value t144206[] = {K_65637, q2_65638, Value(4.2), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(4.0), TX(7838)})}; call(G.one4_2068, undefined, t144206, uint32_t(4)); });
}
return undefined;
}
// function 67985
Value w10625(const Call& c) { (void)c;   const Value P14_65682 = c.fn->held_()[0]; const double h4_65683 = num(c.fn->held_()[1]); const Value T4_65679 = c.fn->held_()[2]; const double up6_65684 = num(c.fn->held_()[3]);   
(void)({ const Value t144287 = P14_65682; ({ const Value t144288[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65683))}), listed({Value((-0.2)), Value((0.15 + h4_65683))}), listed({Value((-0.19)), Value((0.27 + h4_65683))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65679, NM(235), SITE(97677))))))}; invoke(t144287, NM(246), SITE(97678), t144288, uint32_t(3)); }); });
(void)({ const Value t144289 = P14_65682; ({ const Value t144290[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65683))}), listed({Value((-0.15)), Value((0.09 + h4_65683))}), listed({Value((-0.06)), Value((0.15 + h4_65683))}), listed({Value(0.05), Value(((0.15 + h4_65683) + up6_65684))}), listed({Value(0.1), Value((0.1 + h4_65683))}), listed({Value(0.09), Value((0.01 + h4_65683))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144289, NM(245), SITE(97679), t144290, uint32_t(2)); }); });
(void)({ const Value t144291 = P14_65682; ({ const Value t144292[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65683) + up6_65684))}), listed({Value(0.05), Value(((0.2 + h4_65683) + up6_65684))}), listed({Value(0.11), Value(((0.2 + h4_65683) + up6_65684))}), listed({Value(0.18), Value(((0.13 + h4_65683) + up6_65684))}), listed({Value(0.1), Value(((0.09 + h4_65683) + up6_65684))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144291, NM(245), SITE(97680), t144292, uint32_t(2)); }); });
(void)({ const Value t144293 = P14_65682; ({ const Value t144294[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65683))}), listed({Value(0.04), Value(((0.13 + h4_65683) + up6_65684))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144293, NM(246), SITE(97681), t144294, uint32_t(3)); }); });
return undefined;
}
// rvbreak 68375
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65939 = c[0]; Value q2_65940 = c[1]; Value T4_65941 = c[2]; 
Value P14_65942 = f126(K_65939, T4_65941, undefined);
(void)({ const Value t144960 = T4_65941; ({ const Value t144961[] = {get(T4_65941, NM(7), SITE(98100)), get(T4_65941, NM(8), SITE(98101)), Value(5.4)}; invoke(t144960, NM(315), SITE(98102), t144961, uint32_t(3)); }); });
(void)({ const Value t144962 = P14_65942; ({ const Value t144963[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144962, NM(245), SITE(98103), t144963, uint32_t(2)); }); });
(void)({ const Value t144964 = P14_65942; ({ const Value t144965[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144966 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144966, Jmod(std::fabs(num(get(q2_65940, NM(110), SITE(98104)))), 3.0)); }), Value(false)}; invoke(t144964, NM(245), SITE(98105), t144965, uint32_t(3)); }); });
(void)({ const Value t144967 = P14_65942; ({ const Value t144968[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65940, NM(110), SITE(98106)), made(SHAPE(427), {Value(1.0)})}; invoke(t144967, NM(254), SITE(98107), t144968, uint32_t(10)); }); });
(void)({ const Value t144969 = P14_65942; ({ const Value t144970[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144969, NM(245), SITE(98108), t144970, uint32_t(2)); }); });
for (Walk t144971(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144971.next();) { Value a2_65943 = t144971.now();
{
(void)({ const Value t144972 = P14_65942; ({ const Value t144973[] = {a2_65943, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144972, NM(231), SITE(98109), t144973, uint32_t(4)); }); });
(void)({ const Value t144974 = P14_65942; ({ const Value t144975[] = {a2_65943, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144974, NM(231), SITE(98110), t144975, uint32_t(4)); }); });
}
}
(void)({ const Value t144976 = P14_65942; ({ const Value t144977[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144976, NM(245), SITE(98111), t144977, uint32_t(2)); }); });
if (less(get(get(K_65939, NM(120), SITE(98112)), NM(103), SITE(98113)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144978[] = {K_65939, q2_65940, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t144978, uint32_t(4)); });
(void)({ const Value t144979[] = {K_65939, q2_65940, Value((-1.6)), made(SHAPE(1600), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2068, undefined, t144979, uint32_t(5)); });
(void)({ const Value t144980 = K_65939; ({ const Value t144981[] = {TX(513), add(get(q2_65940, NM(77), SITE(98114)), Value(0.6)), Value((num(get(q2_65940, NM(108), SITE(98115))) - 0.5)), made(SHAPE(1704), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65939, NM(123), SITE(98116))) * 8.0))})}; invoke(t144980, NM(946), SITE(98117), t144981, uint32_t(4)); }); });
return undefined;
}
// lightball 68534
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66062 = c[0]; Value i_66063 = c[1]; Value T4_66064 = c[2]; 
Value P14_66065 = ({ const Value t145193[] = {K_66062, T4_66064}; call(G.kit4_2084, undefined, t145193, uint32_t(2)); }); Value c2_66066 = get(K_66062, NM(128), SITE(98255)); double R3_66067 = 78.0; double h4_66068 = 34.0; Value d_66069 = get(get(K_66062, NM(171), SITE(98256)), NM(203), SITE(98257)); Value L3_66070 = get(K_66062, NM(171), SITE(98258)); Value x_66071 = ({ const Value t145194 = P14_66065; ({ const Value t145195[] = {Value(0.0)}; invoke(t145194, NM(83), SITE(98259), t145195, uint32_t(1)); }); }); Value y_66072 = ({ const Value t145196 = P14_66065; ({ const Value t145197[] = {Value(h4_66068)}; invoke(t145196, NM(241), SITE(98260), t145197, uint32_t(1)); }); }); double r_66073 = (R3_66067 * num(get(P14_66065, NM(235), SITE(98261)))); double lum2_66074 = (0.5 + (0.5 * num(d_66069))); double u_66075 = ({ double t145198 = (num(get(K_66062, NM(123), SITE(98262))) / 14.0); (t145198 + Jmod(num(get(i_66063, NM(106), SITE(98263))), 5.0)); }); double e0_66076 = std::floor(u_66075); Value f3_66077 = ({ const Value t145199[] = {Value((u_66075 - e0_66076)), Value(0.78), Value(1.0)}; call(G.ease_225, undefined, t145199, uint32_t(3)); });
(void)({ const Value t145200 = P14_66065; ({ const Value t145201[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145200, NM(82), SITE(98264), t145201, uint32_t(5)); }); });
(void)({ const Value t145202 = P14_66065; ({ const Value t145203[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66063, NM(106), SITE(98265)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145202, NM(254), SITE(98266), t145203, uint32_t(10)); }); });
if (less(d_66069, Value(0.02), 1)) {
(void)({ const Value t145204[] = {K_66062, x_66071, Value((num(y_66072) - (r_66073 * 0.1))), Value((r_66073 * 1.9)), ({ const Value t145205[] = {K_66062, Value(Jmod(num(get(i_66063, NM(106), SITE(98267))), 7.0)), Value(14.0)}; call(G.hue2_1976, undefined, t145205, uint32_t(3)); }), Value((0.3 * num(d_66069)))}; call(G.glow_1893, undefined, t145204, uint32_t(6)); });
}
(void)({ const Value t145206 = c2_66066; invoke(t145206, NM(31), SITE(98268), nullptr, uint32_t(0)); });
(void)({ const Value t145207 = c2_66066; invoke(t145207, NM(159), SITE(98269), nullptr, uint32_t(0)); });
(void)({ const Value t145208 = c2_66066; ({ const Value t145209[] = {Value(((num(x_66071) - r_66073) - 2.0)), Value(((num(y_66072) - r_66073) - 2.0)), Value(((2.0 * r_66073) + 4.0)), Value(((r_66073 + 2.0) + (32.0 * num(get(P14_66065, NM(235), SITE(98270))))))}; invoke(t145208, NM(214), SITE(98271), t145209, uint32_t(4)); }); });
(void)({ const Value t145210 = c2_66066; invoke(t145210, NM(290), SITE(98272), nullptr, uint32_t(0)); });
(void)({ const Value t145211 = c2_66066; invoke(t145211, NM(159), SITE(98273), nullptr, uint32_t(0)); });
(void)({ const Value t145212 = c2_66066; ({ const Value t145213[] = {x_66071, y_66072, Value(r_66073), Value(0.0), Value(G.TAU7_392)}; invoke(t145212, NM(175), SITE(98274), t145213, uint32_t(5)); }); });
(void)({ const Value t145222 = ({ const Value t145214 = K_66062; ({ const Value t145215[] = {({ const Value t145216 = K_66062; ({ const Value t145217[] = {({ const Value t145218 = K_66062; ({ const Value t145219[] = {get(i_66063, NM(108), SITE(98275)), ({ const Value t145220 = L3_66070; ({ const Value t145221[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145220, NM(267), SITE(98276), t145221, uint32_t(1)); }); })}; invoke(t145218, NM(284), SITE(98277), t145219, uint32_t(2)); }); }), get(L3_66070, NM(274), SITE(98278)), Value(0.1)}; invoke(t145216, NM(234), SITE(98279), t145217, uint32_t(3)); }); })}; invoke(t145214, NM(233), SITE(98280), t145215, uint32_t(1)); }); }); set(c2_66066, NM(25), t145222, SITE(98281)); t145222; });
(void)({ const Value t145223 = c2_66066; invoke(t145223, NM(161), SITE(98282), nullptr, uint32_t(0)); });
(void)({ const Value t145224 = c2_66066; invoke(t145224, NM(290), SITE(98283), nullptr, uint32_t(0)); });
(void)({ const Value t145225 = TX(82); set(c2_66066, NM(156), t145225, SITE(98284)); t145225; });
for (Walk t145226((less(f3_66077, Value(0.0), 1) ? listed({listed({Value(e0_66076), Value(1.0)}), listed({Value((e0_66076 + 1.0)), f3_66077})}) : listed({listed({Value(e0_66076), Value(1.0)})}))); t145226.next();) { const Value t145227 = listOf(t145226.now()); Value k_66117 = element(t145227, 0.0); Value al_66118 = element(t145227, 1.0);
{
(void)({ const double t145228 = (num(al_66118) * lum2_66074); set(c2_66066, NM(45), Value(t145228), SITE(98285)); t145228; });
(void)f10693(Jmod((Jmod(num(k_66117), 6.0) + 6.0), 6.0), K_66062, c2_66066, x_66071, r_66073, y_66072, i_66063, L3_66070, d_66069);
}
}
(void)({ const double t145229 = 1.0; set(c2_66066, NM(45), Value(t145229), SITE(98286)); t145229; });
Value g_66079 = ({ const Value t145230 = c2_66066; ({ const Value t145231[] = {Value((num(x_66071) - (r_66073 * 0.3))), Value((num(y_66072) - (r_66073 * 0.35))), Value((r_66073 * 0.2)), x_66071, y_66072, Value(r_66073)}; invoke(t145230, NM(42), SITE(98287), t145231, uint32_t(6)); }); });
(void)({ const Value t145232 = g_66079; ({ const Value t145233[] = {Value(0.0), ({ const Value t145234 = K_66062; ({ const Value t145235[] = {G.WHITE2_393, Value((0.1 * num(get(L3_66070, NM(263), SITE(98288)))))}; invoke(t145234, NM(233), SITE(98289), t145235, uint32_t(2)); }); })}; invoke(t145232, NM(43), SITE(98290), t145233, uint32_t(2)); }); });
(void)({ const Value t145236 = g_66079; ({ const Value t145237[] = {Value(0.7), ({ const Value t145238 = K_66062; ({ const Value t145239[] = {G.BLACK2_395, Value(0.0)}; invoke(t145238, NM(233), SITE(98291), t145239, uint32_t(2)); }); })}; invoke(t145236, NM(43), SITE(98292), t145237, uint32_t(2)); }); });
(void)({ const Value t145240 = g_66079; ({ const Value t145241[] = {Value(1.0), ({ const Value t145242 = K_66062; ({ const Value t145243[] = {G.BLACK2_395, Value(0.42)}; invoke(t145242, NM(233), SITE(98293), t145243, uint32_t(2)); }); })}; invoke(t145240, NM(43), SITE(98294), t145241, uint32_t(2)); }); });
(void)({ const Value t145244 = g_66079; set(c2_66066, NM(25), t145244, SITE(98295)); t145244; });
(void)({ const Value t145245 = c2_66066; ({ const Value t145246[] = {Value((num(x_66071) - r_66073)), Value((num(y_66072) - r_66073)), Value((2.0 * r_66073)), Value((2.0 * r_66073))}; invoke(t145245, NM(44), SITE(98296), t145246, uint32_t(4)); }); });
if ((r_66073 > 60.0)) {
{
(void)({ const Value t145249 = ({ const Value t145247 = K_66062; ({ const Value t145248[] = {G.BLACK2_395, Value(0.16)}; invoke(t145247, NM(233), SITE(98297), t145248, uint32_t(2)); }); }); set(c2_66066, NM(158), t145249, SITE(98298)); t145249; });
(void)({ const double t145250 = 0.7; set(c2_66066, NM(162), Value(t145250), SITE(98299)); t145250; });
(void)({ const Value t145251 = c2_66066; invoke(t145251, NM(159), SITE(98300), nullptr, uint32_t(0)); });
{ double e_66119 = 1.0;
for (; (e_66119 < 6.0); (e_66119 = (e_66119 + 1.0))) {
{
(void)({ const Value t145253 = c2_66066; ({ const Value t145254[] = {add(x_66071, Value((r_66073 * std::cos((e_66119 * 0.52))))), y_66072}; invoke(t145253, NM(166), SITE(98301), t145254, uint32_t(2)); }); });
(void)({ const Value t145255 = c2_66066; ({ const Value t145256[] = {x_66071, y_66072, Value(std::fabs((r_66073 * std::cos((e_66119 * 0.52))))), Value(r_66073), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145255, NM(160), SITE(98302), t145256, uint32_t(7)); }); });
}
} }
{ double e_66120 = (-4.0);
for (; (e_66120 < 5.0); (e_66120 = (e_66120 + 1.0))) {
{
double q2_66121 = (std::sqrt((1.0 - Jpow((e_66120 / 5.0), 2.0))) * r_66073);
(void)({ const Value t145258 = c2_66066; ({ const Value t145259[] = {Value((num(x_66071) - q2_66121)), Value((num(y_66072) - ((e_66120 / 5.0) * r_66073)))}; invoke(t145258, NM(166), SITE(98303), t145259, uint32_t(2)); }); });
(void)({ const Value t145260 = c2_66066; ({ const Value t145261[] = {add(x_66071, Value(q2_66121)), Value((num(y_66072) - ((e_66120 / 5.0) * r_66073)))}; invoke(t145260, NM(165), SITE(98304), t145261, uint32_t(2)); }); });
}
} }
(void)({ const Value t145262 = c2_66066; invoke(t145262, NM(163), SITE(98305), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145263 = c2_66066; invoke(t145263, NM(38), SITE(98306), nullptr, uint32_t(0)); });
(void)({ const Value t145264 = c2_66066; invoke(t145264, NM(159), SITE(98307), nullptr, uint32_t(0)); });
(void)({ const Value t145265 = c2_66066; ({ const Value t145266[] = {x_66071, y_66072, Value(r_66073), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145265, NM(175), SITE(98308), t145266, uint32_t(5)); }); });
(void)({ const Value t145271 = ({ const Value t145267 = K_66062; ({ const Value t145268[] = {({ const Value t145269 = K_66062; ({ const Value t145270[] = {get(L3_66070, NM(78), SITE(98309)), get(L3_66070, NM(274), SITE(98310)), Value(0.4)}; invoke(t145269, NM(234), SITE(98311), t145270, uint32_t(3)); }); }), Value(0.7)}; invoke(t145267, NM(233), SITE(98312), t145268, uint32_t(2)); }); }); set(c2_66066, NM(158), t145271, SITE(98313)); t145271; });
(void)({ const double t145272 = 1.0; set(c2_66066, NM(162), Value(t145272), SITE(98314)); t145272; });
(void)({ const Value t145273 = c2_66066; invoke(t145273, NM(163), SITE(98315), nullptr, uint32_t(0)); });
for (Walk t145274(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145274.next();) { Value a2_66122 = t145274.now();
(void)({ const Value t145275[] = {P14_66065, a2_66122, Value(0.0), Value((11.0 + double(i32(num(a2_66122)) & i32(3.0)))), Value(double(i32(num(a2_66122)) & i32(15.0)))}; call(G.palm_1773, undefined, t145275, uint32_t(5)); });
}
return undefined;
}
// species 69580
Value w10753(const Call& c) { (void)c;     Value r_66439 = c[0]; 
return (less(r_66439, Value(0.4), 0) ? listed({TX(7541), Value(0.8), Value(2.0)}) : (less(r_66439, Value(0.6), 0) ? listed({TX(7543), Value(0.6), Value(1.4)}) : (less(r_66439, Value(0.74), 0) ? listed({TX(7908), Value(2.2), Value(4.0)}) : (less(r_66439, Value(0.86), 0) ? listed({TX(7542), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// bikeman 70474
Value w10894(const Call& c) { (void)c;     Value K_67023 = c[0]; Value q2_67024 = c[1]; Value T4_67025 = c[2]; 
double far7_67026 = 90.0; double v_67027 = 4.2; double u_67028 = Jmod(num(({ double t147103 = ((num(get(K_67023, NM(123), SITE(99273))) * v_67027) / far7_67026); add(Value(t147103), ({ const Value t147101 = T4_67025; ({ const Value t147102[] = {Value(1.0)}; invoke(t147101, NM(126), SITE(99274), t147102, uint32_t(1)); }); })); })), 2.0); double dir_67029 = ((u_67028 < 1.0) ? 1.0 : (-1.0)); double a2_67030 = (((u_67028 < 1.0) ? u_67028 : (2.0 - u_67028)) * far7_67026); Value k_67031 = ({ const Value t147104 = T4_67025; ({ const Value t147105[] = {Value(2.0)}; invoke(t147104, NM(126), SITE(99275), t147105, uint32_t(1)); }); });
(void)({ double t147106 = (num(add(get(q2_67024, NM(77), SITE(99276)), Value(a2_67030))) - (far7_67026 / 2.0)); Value t147107 = get(q2_67024, NM(108), SITE(99277)); Value t147108 = Value(function(w10895, "", 1, {k_67031, T4_67025}, 2)); f2614(K_67023, t147106, t147107, dir_67029, a2_67030, t147108, get(q2_67024, NM(110), SITE(99278))); });
return undefined;
}
// function 72616
Value w11121(const Call& c) { (void)c;   const Value P14_68103 = c.fn->held_()[0]; const Value mat5_68104 = c.fn->held_()[1]; const Value S37_68102 = c.fn->held_()[2];   
(void)({ const Value t150533 = P14_68103; ({ const Value t150534[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150535[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68104, undefined, t150535, uint32_t(1)); })}; invoke(t150533, NM(245), SITE(101515), t150534, uint32_t(2)); }); });
if (truthy(get(S37_68102, NM(30), SITE(101516)))) {
(void)({ const Value t150536 = P14_68103; ({ const Value t150537[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150538[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68104, undefined, t150538, uint32_t(1)); }), Value(1.1)}; invoke(t150536, NM(246), SITE(101517), t150537, uint32_t(3)); }); });
}
return undefined;
}
// caverock 76158
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69620 = c[0]; Value i_69621 = c[1]; Value T4_69622 = c[2]; 
const Value t154644 = T4_69622; needObject(t154644); Value r_69623 = get(t154644, NM(126), SITE(104173)); Value P14_69624 = ({ const Value t154645[] = {K_69620, T4_69622, Value((less(({ const Value t154646[] = {Value(1.0)}; call(r_69623, undefined, t154646, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t154645, uint32_t(4)); }); const Value t154647 = K_69620; needObject(t154647); Value c2_69625 = get(t154647, NM(128), SITE(104174)); double W8_69626 = (17.0 + (5.0 * num(({ const Value t154648[] = {Value(2.0)}; call(r_69623, undefined, t154648, uint32_t(1)); })))); double H6_69627 = (20.0 + (9.0 * num(({ const Value t154649[] = {Value(3.0)}; call(r_69623, undefined, t154649, uint32_t(1)); })))); Value st4_69628 = ({ const Value t154650 = T4_69622; ({ const Value t154651[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154650, NM(240), SITE(104175), t154651, uint32_t(1)); }); }); Value dk_69629 = ({ const Value t154652 = T4_69622; ({ const Value t154653[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154652, NM(240), SITE(104176), t154653, uint32_t(1)); }); }); Value leaf4_69630 = ({ const Value t154654 = T4_69622; ({ const Value t154655[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154654, NM(240), SITE(104177), t154655, uint32_t(1)); }); }); Value leaf22_69631 = ({ const Value t154656 = T4_69622; ({ const Value t154657[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154656, NM(240), SITE(104178), t154657, uint32_t(1)); }); }); Value l_69632 = listed({listed({Value(((-W8_69626) - 2.0)), Value((-1.0))})});
{ double e_69636 = 0.0;
for (; (e_69636 <= 14.0); (e_69636 = (e_69636 + 1.0))) {
{
double u_69637 = (((e_69636 / 14.0) * 2.0) - 1.0); double h4_69638 = ((H6_69627 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69637), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154659[] = {Value((20.0 + e_69636))}; call(r_69623, undefined, t154659, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154660 = l_69632; ({ const Value t154661[] = {listed({Value((u_69637 * W8_69626)), Value(Jmax(0.4, h4_69638))})}; invoke(t154660, NM(2), SITE(104179), t154661, uint32_t(1)); }); });
}
} }
(void)({ const Value t154662 = l_69632; ({ const Value t154663[] = {listed({Value((W8_69626 + 2.0)), Value((-1.0))})}; invoke(t154662, NM(2), SITE(104180), t154663, uint32_t(1)); }); });
(void)({ const Value t154664 = P14_69624; ({ const Value t154665[] = {l_69632, st4_69628}; invoke(t154664, NM(245), SITE(104181), t154665, uint32_t(2)); }); });
{ double e_69639 = 0.0;
for (; (e_69639 < 7.0); (e_69639 = (e_69639 + 1.0))) {
{
double a2_69640 = (((num(({ const Value t154667[] = {Value((40.0 + e_69639))}; call(r_69623, undefined, t154667, uint32_t(1)); })) - 0.5) * 1.6) * W8_69626); double b_69641 = (H6_69627 * (0.35 + (0.5 * num(({ const Value t154668[] = {Value((50.0 + e_69639))}; call(r_69623, undefined, t154668, uint32_t(1)); })))));
(void)({ const Value t154669 = P14_69624; ({ const Value t154670[] = {listed({listed({Value(a2_69640), Value(b_69641)}), listed({Value((a2_69640 + 1.4)), Value((b_69641 + 1.0))}), listed({Value((a2_69640 + 2.0)), Value((b_69641 - 3.0))}), listed({Value((a2_69640 + 1.2)), Value((b_69641 - 6.4))}), listed({Value((a2_69640 + 0.3)), Value((b_69641 - 4.0))})}), dk_69629, Value(false)}; invoke(t154669, NM(245), SITE(104182), t154670, uint32_t(3)); }); });
}
} }
(void)({ const Value t154671 = P14_69624; ({ const Value t154672[] = {({ const Value t154673 = global(NM(154), SITE(104183)); ({ const Value t154674[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11337, "", 2, {r_69623, Value(W8_69626), Value(H6_69627)}, 2))}; invoke(t154673, NM(100), SITE(104184), t154674, uint32_t(2)); }); }), ({ const Value t154675[] = {K_69620, Value(0.32)}; call(G.shade5_2313, undefined, t154675, uint32_t(2)); }), Value(0.9)}; invoke(t154671, NM(246), SITE(104185), t154672, uint32_t(3)); }); });
{ double e_69646 = 0.0;
for (; (e_69646 < 11.0); (e_69646 = (e_69646 + 1.0))) {
{
double u_69647 = (((e_69646 / 10.0) * 2.0) - 1.0); double h4_69648 = (H6_69627 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69647), 3.4))), 0.6));
(void)({ const Value t154677 = P14_69624; ({ const Value t154678[] = {({ const Value t154679[] = {({ Value t154680 = get(i_69621, NM(106), SITE(104186)); add(t154680, Value(e_69646)); }), Value((u_69647 * W8_69626)), Value(Jmax(1.4, (h4_69648 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154681[] = {Value((100.0 + e_69646))}; call(r_69623, undefined, t154681, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154682[] = {Value((112.0 + e_69646))}; call(r_69623, undefined, t154682, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154679, uint32_t(7)); }), (truthy(double(i32(e_69646) & i32(1.0))) ? leaf4_69630 : leaf22_69631)}; invoke(t154677, NM(245), SITE(104187), t154678, uint32_t(2)); }); });
}
} }
double cy_69633 = 5.4;
(void)({ const Value t154683 = P14_69624; ({ const Value t154684[] = {listed({listed({Value((-4.4)), Value(cy_69633)}), listed({Value((-5.0)), Value((cy_69633 + 4.6)), Value((-1.6)), Value((cy_69633 + 6.0))}), listed({Value(1.4), Value((cy_69633 + 6.8)), Value(3.6), Value((cy_69633 + 4.0))}), listed({Value(4.6), Value((cy_69633 + 2.0)), Value(3.8), Value(cy_69633)})}), ({ const Value t154685 = K_69620; ({ const Value t154686[] = {({ const Value t154687 = K_69620; ({ const Value t154688[] = {G.BLACK12_2310, get(get(K_69620, NM(171), SITE(104188)), NM(78), SITE(104189)), Value(0.4)}; invoke(t154687, NM(234), SITE(104190), t154688, uint32_t(3)); }); }), Value(0.92)}; invoke(t154685, NM(233), SITE(104191), t154686, uint32_t(2)); }); })}; invoke(t154683, NM(481), SITE(104192), t154684, uint32_t(2)); }); });
{ double e_69649 = 0.0;
for (; (e_69649 < 5.0); (e_69649 = (e_69649 + 1.0))) {
(void)({ const Value t154690 = P14_69624; ({ const Value t154691[] = {listed({listed({Value(((-3.0) + (e_69649 * 1.4))), Value(((cy_69633 + 5.6) - (0.3 * std::fabs((e_69649 - 2.0)))))}), listed({Value(((-2.7) + (e_69649 * 1.4))), add(Value((cy_69633 + 3.8)), ({ const Value t154692[] = {Value((130.0 + e_69649))}; call(r_69623, undefined, t154692, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69649 * 1.4))), Value(((cy_69633 + 5.6) - (0.3 * std::fabs((e_69649 - 2.0)))))})}), st4_69628, Value(false)}; invoke(t154690, NM(245), SITE(104193), t154691, uint32_t(3)); }); });
} }
Value gold_69634 = ({ const Value t154693 = T4_69622; ({ const Value t154694[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154693, NM(240), SITE(104194), t154694, uint32_t(1)); }); });
(void)({ const Value t154695 = P14_69624; ({ const Value t154696[] = {listed({listed({Value((-1.4)), Value(cy_69633)}), listed({Value((-1.5)), Value((cy_69633 + 0.6)), Value((-0.6)), Value((cy_69633 + 0.7))}), listed({Value((-0.8)), Value((cy_69633 + 1.7)), Value((-0.3)), Value((cy_69633 + 1.9))}), listed({Value((-0.4)), Value((cy_69633 + 2.5)), Value(0.0), Value((cy_69633 + 2.8))}), listed({Value(0.4), Value((cy_69633 + 2.5)), Value(0.3), Value((cy_69633 + 1.9))}), listed({Value(0.8), Value((cy_69633 + 1.7)), Value(0.6), Value((cy_69633 + 0.7))}), listed({Value(1.5), Value((cy_69633 + 0.6)), Value(1.4), Value(cy_69633)})}), gold_69634}; invoke(t154695, NM(481), SITE(104195), t154696, uint32_t(2)); }); });
if (less(get(get(K_69620, NM(171), SITE(104196)), NM(203), SITE(104197)), Value(0.01), 1)) {
{
(void)({ const Value t154697[] = {K_69620, ({ const Value t154698 = P14_69624; ({ const Value t154699[] = {Value(0.0)}; invoke(t154698, NM(83), SITE(104198), t154699, uint32_t(1)); }); }), ({ const Value t154700 = P14_69624; ({ const Value t154701[] = {Value((cy_69633 + 1.6))}; invoke(t154700, NM(241), SITE(104199), t154701, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69622, NM(235), SITE(104200))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69620, NM(171), SITE(104201)), NM(203), SITE(104202)))))}; call(G.glow2_2242, undefined, t154697, uint32_t(6)); });
(void)({ const Value t154702[] = {K_69620, P14_69624, listed({listed({Value((-3.0)), Value((cy_69633 + 0.5))}), listed({Value(3.0), Value((cy_69633 + 0.5))})}), G.WARM13_2309, Value(1.0), Value(1.2)}; call(G.lampRow_2292, undefined, t154702, uint32_t(6)); });
}
}
(void)({ const Value t154703 = P14_69624; ({ const Value t154704[] = {listed({listed({Value(3.6), Value((cy_69633 + 0.1))}), listed({Value((-4.6)), Value((cy_69633 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154705 = T4_69622; ({ const Value t154706[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154705, NM(240), SITE(104203), t154706, uint32_t(1)); }); })}; invoke(t154703, NM(245), SITE(104204), t154704, uint32_t(2)); }); });
(void)({ const Value t154707 = P14_69624; ({ const Value t154708[] = {({ Arr* t154709 = array(2); t154709->push(listed({listed({Value((-4.6)), Value((cy_69633 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154709, ({ const Value t154710 = global(NM(154), SITE(104205)); ({ const Value t154711[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11338, "", 2, {Value(cy_69633)}, 2))}; invoke(t154710, NM(100), SITE(104206), t154711, uint32_t(2)); }); })); Value{t154709}; }), ({ const Value t154712 = T4_69622; ({ const Value t154713[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154712, NM(240), SITE(104207), t154713, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69622, NM(235), SITE(104208))))))}; invoke(t154707, NM(246), SITE(104209), t154708, uint32_t(3)); }); });
Value f3_69635 = Value(array());
{ double e_69652 = 0.0;
for (; (e_69652 <= 8.0); (e_69652 = (e_69652 + 1.0))) {
(void)({ const Value t154715 = f3_69635; ({ const Value t154716[] = {listed({Value((4.0 + (e_69652 * 1.1))), Value(({ double t154717 = ((cy_69633 + 4.0) - (e_69652 * 0.55)); (t154717 - (0.7 * std::sin(((e_69652 / 8.0) * M_PI)))); }))})}; invoke(t154715, NM(2), SITE(104210), t154716, uint32_t(1)); }); });
} }
(void)({ const Value t154718 = P14_69624; ({ const Value t154719[] = {listed({f3_69635}), get(T4_69622, NM(48), SITE(104211)), Value(0.7)}; invoke(t154718, NM(246), SITE(104212), t154719, uint32_t(3)); }); });
(void)({ const Value t154720 = f3_69635; ({ const Value t154721[] = {Value(function(w11339, "", 2, {P14_69624, K_69620, T4_69622}, 2))}; invoke(t154720, NM(21), SITE(104213), t154721, uint32_t(1)); }); });
if ((less(get(T4_69622, NM(235), SITE(104214)), Value(3.0), 1) && less(get(get(K_69620, NM(171), SITE(104215)), NM(203), SITE(104216)), Value(0.7), 0))) {
{
(void)({ const Value t154722 = K_69620; ({ const Value t154723[] = {Value(({ Value t154724 = get(i_69621, NM(77), SITE(104217)); (num(t154724) - (num(get(P14_69624, NM(114), SITE(104218))) * 13.5)); })), Value((num(get(i_69621, NM(108), SITE(104219))) - 1.6)), ({ Obj* t154725 = object(3); copyInto(t154725, ({ const Value t154726 = K_69620; ({ const Value t154727[] = {get(i_69621, NM(106), SITE(104220))}; invoke(t154726, NM(353), SITE(104221), t154727, uint32_t(1)); }); })); t154725->put(NM(114), get(P14_69624, NM(114), SITE(104222))); t154725->put(NM(57), TX(624)); Value{t154725}; })}; invoke(t154722, NM(125), SITE(104223), t154723, uint32_t(3)); }); });
(void)({ const Value t154728 = K_69620; ({ const Value t154729[] = {Value(({ Value t154730 = get(i_69621, NM(77), SITE(104224)); (num(t154730) - (num(get(P14_69624, NM(114), SITE(104225))) * 14.6)); })), Value((num(get(i_69621, NM(108), SITE(104226))) - 1.6)), ({ Obj* t154731 = object(3); copyInto(t154731, ({ const Value t154732 = K_69620; ({ const Value t154733[] = {add(get(i_69621, NM(106), SITE(104227)), Value(3.0))}; invoke(t154732, NM(353), SITE(104228), t154733, uint32_t(1)); }); })); t154731->put(NM(114), get(P14_69624, NM(114), SITE(104229))); t154731->put(NM(135), Value(0.64)); Value{t154731}; })}; invoke(t154728, NM(125), SITE(104230), t154729, uint32_t(3)); }); });
}
}
(void)({ c2_69625; undefined; });
return undefined;
}
// function 76751
Value w11389(const Call& c) { (void)c;     Value __70072 = c[0]; Value e_70073 = c[1]; 
return listed({Value(((-22.0) + (num(e_70073) * 4.4))), Value(2.0)});
}
// seaglow 77104
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70326 = c[0]; Value q2_70327 = c[1]; Value T4_70328 = c[2]; 
const Value t156830 = K_70326; needObject(t156830); Value c2_70329 = get(t156830, NM(128), SITE(105490)); Value css12_70330 = get(t156830, NM(233), SITE(105491)); Value L3_70331 = get(t156830, NM(171), SITE(105492)); Value time_70332 = get(t156830, NM(123), SITE(105493));
{ double j_70333 = 0.0;
for (; (j_70333 < 60.0); (j_70333 = (j_70333 + 1.0))) {
{
double z_70334 = (104.0 + (60.0 * Jpow(num(({ const Value t156832[] = {get(q2_70327, NM(110), SITE(105494)), Value(j_70333)}; call(G.hash_226, undefined, t156832, uint32_t(2)); })), 2.0))); Value X_70335 = ({ Value t156834 = get(q2_70327, NM(77), SITE(105495)); add(t156834, Value(((num(({ const Value t156833[] = {get(q2_70327, NM(110), SITE(105496)), Value(j_70333), Value(1.0)}; call(G.hash_226, undefined, t156833, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70336 = Jpow(Jmax(0.0, std::sin(({ double t156836 = ((num(time_70332) * 1.1) + (z_70334 * 0.3)); (t156836 + (2.0 * num(({ const Value t156835[] = {get(q2_70327, NM(110), SITE(105497)), Value(j_70333), Value(2.0)}; call(G.hash_226, undefined, t156835, uint32_t(3)); })))); }))), 3.0); Value x_70337 = ({ const Value t156837 = K_70326; ({ const Value t156838[] = {X_70335, Value(z_70334)}; invoke(t156837, NM(296), SITE(105498), t156838, uint32_t(2)); }); }); Value y_70338 = ({ const Value t156839 = K_70326; ({ const Value t156840[] = {Value(0.0), Value(z_70334)}; invoke(t156839, NM(297), SITE(105499), t156840, uint32_t(2)); }); });
if (((((p_70336 < 0.05) || less(x_70337, get(get(K_70326, NM(82), SITE(105500)), NM(7), SITE(105501)), 0)) || less(x_70337, get(K_70326, NM(300), SITE(105502)), 1)) || less(({ const Value t156841 = get(K_70326, NM(78), SITE(105503)); ({ const Value t156842[] = {X_70335, Value(104.0)}; invoke(t156841, NM(53), SITE(105504), t156842, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156844 = ({ const Value t156843[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70336) * num(get(L3_70331, NM(203), SITE(105505)))))}; call(css12_70330, undefined, t156843, uint32_t(2)); }); set(c2_70329, NM(25), t156844, SITE(105506)); t156844; });
(void)({ const Value t156845 = c2_70329; ({ const Value t156846[] = {Value(((num(x_70337) - 2.0) - (3.0 * p_70336))), y_70338, Value((4.0 + (7.0 * p_70336))), Value(1.1)}; invoke(t156845, NM(44), SITE(105507), t156846, uint32_t(4)); }); });
}
} }
(void)({ T4_70328; undefined; });
return undefined;
}
// dhows 78148
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70830 = c[0]; Value i_70831 = c[1]; Value T4_70832 = c[2]; 
const Value t158173 = K_70830; needObject(t158173); Value c2_70833 = get(t158173, NM(128), SITE(106223));
{ double j_70834 = 0.0;
for (; (j_70834 < 2.0); (j_70834 = (j_70834 + 1.0))) {
{
double v_70835 = (2.6 - (j_70834 * 0.6)); const Value t158180 = listOf(({ const Value t158175[] = {K_70830, ({ Value t158179 = ({ Value t158178 = get(K_70830, NM(123), SITE(106224)); add(t158178, Value((130.0 * num(({ const Value t158176 = T4_70832; ({ const Value t158177[] = {Value(91.0)}; invoke(t158176, NM(126), SITE(106225), t158177, uint32_t(1)); }); }))))); }); add(t158179, Value((j_70834 * 60.0))); }), Value(v_70835), Value(160.0), Value(14.0), Value(((j_70834 * 24.0) - 12.0))}; call(G.sail_2037, undefined, t158175, uint32_t(6)); })); Value u_70836 = element(t158180, 0.0); Value off3_70837 = element(t158180, 1.0); Value h4_70838 = element(t158180, 2.0); Value z_70839 = add(Value(({ Value t158184 = get(i_70831, NM(108), SITE(106226)); (num(t158184) * (truthy(({ Value t158182; t158182 = ({ const Value t158183 = get(K_70830, NM(121), SITE(106227)); if (t158183.none()) goto L158181; get(t158183, NM(1342), SITE(106228)); }); L158181: t158182; })) ? 1.0 : (1.0 + (0.3 * j_70834)))); })), off3_70837); Value dir_70840 = ({ const Value t158185[] = {h4_70838, Value(0.3)}; call(G.broad_2038, undefined, t158185, uint32_t(2)); }); double m3_70841 = ({ Value t158186 = get(K_70830, NM(181), SITE(106229)); (num(t158186) / num(add(z_70839, get(K_70830, NM(285), SITE(106230))))); }); Value x_70842 = ({ const Value t158187 = K_70830; ({ const Value t158188[] = {add(get(i_70831, NM(77), SITE(106231)), u_70836), z_70839}; invoke(t158187, NM(296), SITE(106232), t158188, uint32_t(2)); }); }); Value y_70843 = ({ const Value t158189 = K_70830; ({ const Value t158190[] = {Value(0.0), z_70839}; invoke(t158189, NM(297), SITE(106233), t158190, uint32_t(2)); }); }); Value P14_70844 = ({ const Value t158191[] = {K_70830, x_70842, y_70843, Value(m3_70841), get(T4_70832, NM(48), SITE(106234)), dir_70840}; call(G.pen5_2241, undefined, t158191, uint32_t(6)); }); Value g_70845 = get(c2_70833, NM(45), SITE(106235));
if ((less(x_70842, Value((num(get(get(K_70830, NM(82), SITE(106236)), NM(7), SITE(106237))) - (20.0 * m3_70841))), 0) || less(x_70842, add(get(K_70830, NM(300), SITE(106238)), Value((20.0 * m3_70841))), 1))) {
continue;
}
(void)({ const double t158192 = 0.9; set(c2_70833, NM(162), Value(t158192), SITE(106239)); t158192; });
(void)({ const Value t158193[] = {K_70830, x_70842, y_70843, Value((16.0 * m3_70841)), Value((2.0 * m3_70841)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t158193, uint32_t(6)); });
(void)({ const Value t158194 = P14_70844; ({ const Value t158195[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158196 = T4_70832; ({ const Value t158197[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158196, NM(240), SITE(106240), t158197, uint32_t(1)); }); })}; invoke(t158194, NM(481), SITE(106241), t158195, uint32_t(2)); }); });
(void)({ const Value t158198 = P14_70844; ({ const Value t158199[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158200 = T4_70832; ({ const Value t158201[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158200, NM(240), SITE(106242), t158201, uint32_t(1)); }); }), Value(1.0)}; invoke(t158198, NM(246), SITE(106243), t158199, uint32_t(3)); }); });
(void)({ const Value t158202 = P14_70844; ({ const Value t158203[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158204 = T4_70832; ({ const Value t158205[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158204, NM(240), SITE(106244), t158205, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70841)))}; invoke(t158202, NM(246), SITE(106245), t158203, uint32_t(3)); }); });
(void)({ const Value t158206 = P14_70844; ({ const Value t158207[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158208 = T4_70832; ({ const Value t158209[] = {(truthy(j_70834) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158208, NM(240), SITE(106246), t158209, uint32_t(1)); }); })}; invoke(t158206, NM(481), SITE(106247), t158207, uint32_t(2)); }); });
{ double e_70846 = 0.0;
for (; (e_70846 < 3.0); (e_70846 = (e_70846 + 1.0))) {
(void)({ const Value t158211 = P14_70844; ({ const Value t158212[] = {Value(((-4.0) + (e_70846 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158213 = T4_70832; ({ const Value t158214[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158213, NM(240), SITE(106248), t158214, uint32_t(1)); }); }), Value(false)}; invoke(t158211, NM(231), SITE(106249), t158212, uint32_t(5)); }); });
} }
if (less(get(get(K_70830, NM(171), SITE(106250)), NM(203), SITE(106251)), Value(0.01), 1)) {
(void)({ const Value t158215[] = {K_70830, P14_70844, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t158215, uint32_t(6)); });
}
(void)({ const Value t158216 = g_70845; set(c2_70833, NM(45), t158216, SITE(106252)); t158216; });
}
} }
return undefined;
}
// species 79556
Value w11601(const Call& c) { (void)c;     Value r_71344 = c[0]; Value d_71345 = c[1]; 
return (less(d_71345, Value(5.0), 0) ? (less(r_71344, Value(0.66), 0) ? listed({TX(8105), Value(7.0), Value(14.0)}) : (less(r_71344, Value(0.82), 0) ? listed({TX(7993), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71344, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71344, Value(0.5), 0) ? listed({TX(8105), Value(6.0), Value(12.0)}) : (less(r_71344, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7993), Value(3.0), Value(5.0)})))));
}
// function 80184
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71467 = c.fn->held_()[0];   
return ({ const Value t159804[] = {S37_71467, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2417, undefined, t159804, uint32_t(4)); });
}
// day12 80448
Value w11687(const Call& c) { (void)c;     Value e_71624 = c[0]; 
return Value(less(get(e_71624, NM(203), SITE(107416)), Value(0.6), 0));
}
// P27 81318
Value w11735(const Call& c) { (void)c;     Value t_71751 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71751 : ({ const Value t160341[] = {t_71751}; construct(global(NM(369), SITE(107496)), t160341, uint32_t(1)); }));
}
// balloons 82493
Value w11826(const Call& c) { Globals& G = *now_; (void)c;     Value K_72353 = c[0]; Value i_72354 = c[1]; Value T4_72355 = c[2]; 
const Value t162135 = K_72353; needObject(t162135); Value c2_72356 = get(t162135, NM(128), SITE(108525)); Value time_72357 = get(t162135, NM(123), SITE(108526)); Value L3_72358 = get(t162135, NM(171), SITE(108527)); double a2_72359 = ({ double t162139 = ({ Value t162138 = ({ const Value t162136[] = {Value(Jmod(num(get(get(K_72353, NM(121), SITE(108528)), NM(122), SITE(108529))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_225, undefined, t162136, uint32_t(3)); }); (num(t162138) * (1.0 - num(({ const Value t162137[] = {Value(Jmod(num(get(get(K_72353, NM(121), SITE(108530)), NM(122), SITE(108531))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_225, undefined, t162137, uint32_t(3)); })))); }); (t162139 * ((less(get(get(K_72353, NM(120), SITE(108532)), NM(319), SITE(108533)), Value(7.0), 0) && less(get(get(K_72353, NM(120), SITE(108534)), NM(103), SITE(108535)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72359 < 0.02)) {
return undefined;
}
(void)({ const Value t162140 = c2_72356; invoke(t162140, NM(31), SITE(108536), nullptr, uint32_t(0)); });
(void)({ const double t162141 = a2_72359; set(c2_72356, NM(45), Value(t162141), SITE(108537)); t162141; });
{ Box* j_72360 = box(Value(0.0));
for (bool t162142 = false;; t162142 = true) { if (t162142) { j_72360 = box(j_72360->v); (j_72360->v = Value((num(j_72360->v) + 1.0)));
 } if (!less(j_72360->v, Value(4.0), 0)) break;
{
double z_72362 = ({ Value t162143 = get(i_72354, NM(108), SITE(108538)); (num(t162143) * (0.8 + (0.6 * num(f11827(1.0, i_72354, j_72360))))); }); double m3_72363 = ({ Value t162144 = get(K_72353, NM(181), SITE(108539)); (num(t162144) / num(add(Value(z_72362), get(K_72353, NM(285), SITE(108540))))); }); Value P14_72364 = ({ const Value t162145[] = {K_72353, ({ const Value t162146 = K_72353; ({ const Value t162147[] = {({ Value t162149 = ({ Value t162148 = get(i_72354, NM(77), SITE(108541)); add(t162148, Value(((num(j_72360->v) - 1.5) * 90.0))); }); add(t162149, Value((40.0 * num(f11827(2.0, i_72354, j_72360))))); }), Value(z_72362)}; invoke(t162146, NM(296), SITE(108542), t162147, uint32_t(2)); }); }), Value(({ Value t162157 = add(get(get(K_72353, NM(82), SITE(108543)), NM(8), SITE(108544)), Value(116.0)); Jmax(num(t162157), ({ Value t162156 = ({ const Value t162150 = K_72353; ({ const Value t162151[] = {({ const Value t162152 = get(K_72353, NM(119), SITE(108545)); ({ const Value t162153[] = {get(i_72354, NM(77), SITE(108546))}; invoke(t162152, NM(40), SITE(108547), t162153, uint32_t(1)); }); }), Value(z_72362)}; invoke(t162150, NM(297), SITE(108548), t162151, uint32_t(2)); }); }); (num(t162156) - (({ double t162155 = (20.0 + (60.0 * num(f11827(3.0, i_72354, j_72360)))); (t162155 + (4.0 * std::sin(num(({ double t162154 = (num(time_72357) * 0.05); add(Value(t162154), j_72360->v); }))))); }) * m3_72363)); })); })), Value((Jmax(m3_72363, 0.5) * 1.2)), get(T4_72355, NM(48), SITE(108549))}; call(G.pen5_2241, undefined, t162145, uint32_t(5)); }); Value cols_72365 = listed({({ Value t162159 = G.SHADE_2475; element(t162159, Jmod(num(({ Value t162158 = j_72360->v; add(t162158, get(i_72354, NM(106), SITE(108550))); })), 6.0)); }), ({ Value t162161 = G.SHADE_2475; element(t162161, Jmod(num(({ double t162160 = ((num(j_72360->v) * 2.0) + 3.0); add(Value(t162160), get(i_72354, NM(106), SITE(108551))); })), 6.0)); })});
(void)({ const double t162162 = 0.8; set(c2_72356, NM(162), Value(t162162), SITE(108552)); t162162; });
{ double e_72368 = 0.0;
for (; (e_72368 < 6.0); (e_72368 = (e_72368 + 1.0))) {
{

(void)({ const Value t162164 = P14_72364; ({ const Value t162165[] = {listed({listed({Value((f11828(e_72368) * 0.16)), Value(0.0)}), listed({Value(f11828(e_72368)), Value(6.0), Value(f11828(e_72368)), Value(12.0)}), listed({Value(f11828(e_72368)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11828((e_72368 + 1.0))), Value(20.0), Value(f11828((e_72368 + 1.0))), Value(12.0)}), listed({Value(f11828((e_72368 + 1.0))), Value(6.0), Value((f11828((e_72368 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162166 = T4_72355; ({ const Value t162167[] = {element(cols_72365, double(i32(e_72368) & i32(1.0)))}; invoke(t162166, NM(240), SITE(108553), t162167, uint32_t(1)); }); }), Value(false)}; invoke(t162164, NM(481), SITE(108554), t162165, uint32_t(3)); }); });
}
} }
(void)({ const Value t162168 = P14_72364; ({ const Value t162169[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162168, NM(481), SITE(108555), t162169, uint32_t(2)); }); });
(void)({ const Value t162170 = P14_72364; ({ const Value t162171[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162172 = T4_72355; ({ const Value t162173[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162172, NM(240), SITE(108556), t162173, uint32_t(1)); }); })}; invoke(t162170, NM(82), SITE(108557), t162171, uint32_t(5)); }); });
(void)({ const Value t162174 = P14_72364; ({ const Value t162175[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162174, NM(246), SITE(108558), t162175, uint32_t(1)); }); });
double fire4_72366 = ((std::sin(({ double t162176 = (num(time_72357) * 0.7); (t162176 + (num(j_72360->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72366)) {
(void)({ const Value t162177[] = {K_72353, ({ const Value t162178 = P14_72364; ({ const Value t162179[] = {Value(0.0)}; invoke(t162178, NM(83), SITE(108559), t162179, uint32_t(1)); }); }), ({ const Value t162180 = P14_72364; ({ const Value t162181[] = {Value(3.0)}; invoke(t162180, NM(241), SITE(108560), t162181, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72364, NM(235), SITE(108561))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72358, NM(203), SITE(108562))))))}; call(G.glow2_2242, undefined, t162177, uint32_t(6)); });
}
}
} }
(void)({ const Value t162182 = c2_72356; invoke(t162182, NM(38), SITE(108563), nullptr, uint32_t(0)); });
return undefined;
}
// function 85301
Value w12044(const Call& c) { (void)c;     Value __73876 = c[0]; Value e_73877 = c[1]; 
return listed({Value(((-46.0) + (num(e_73877) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_73877) * 2.0)))))});
}
// function 85418
Value w12064(const Call& c) { (void)c;     Value x_73975 = c[0]; 
return f12061(listed({listed({add(x_73975, Value(0.5)), Value(0.4)}), listed({add(x_73975, Value(0.5)), Value(13.0)})}));
}
// regions8 86168
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74407 = c[0]; Value deco_74408 = c[1]; 
return made(SHAPE(1829), {({ Obj* t168238 = object(42); copyInto(t168238, base10_74407); t168238->put(NM(64), TX(8381)); t168238->put(NM(1415), listed({Value(150.0), Value(140.0), Value(126.0)})); t168238->put(NM(422), Value(5.4)); t168238->put(NM(70), Value(4000.0)); t168238->put(NM(474), Value(0.4)); t168238->put(NM(397), listed({Value(360.0), Value(480.0)})); t168238->put(NM(475), Value(0.3)); t168238->put(NM(288), Value(3.0)); t168238->put(NM(415), Value(60.0)); t168238->put(NM(416), Value(28.0)); t168238->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168238->put(NM(437), Value(0.75)); t168238->put(NM(441), Value(5.0)); t168238->put(NM(273), Value(3.0)); t168238->put(NM(412), listed({TX(52)})); t168238->put(NM(99), Value(true)); t168238->put(NM(60), Value(2.2)); t168238->put(NM(480), Value(9.0)); t168238->put(NM(588), TX(156)); t168238->put(NM(464), Value(false)); t168238->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168238->put(NM(459), Value(true)); t168238->put(NM(3036), Value(true)); t168238->put(NM(421), made(SHAPE(1067), {Value(0.0)})); t168238->put(NM(423), Value(4.0)); t168238->put(NM(461), Value(false)); t168238->put(NM(462), Value(true)); t168238->put(NM(537), G.city_2599); t168238->put(NM(449), Value(array())); t168238->put(NM(1292), Value(0.0)); t168238->put(NM(3037), Value(1.0)); t168238->put(NM(455), listed({listed({TX(8382), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8383), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8384), Value(1900.0), Value(4200.0)}), listed({TX(8385), Value(330.0), Value(520.0)}), listed({TX(7263), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8386), Value(420.0), Value(800.0)}), listed({TX(8387), Value(380.0), Value(700.0)})})); t168238->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168238->put(NM(850), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168238->put(NM(78), listed({Value(0.002), Value(8.0)})); t168238->put(NM(219), Value(0.0)); t168238->put(NM(86), Value(0.0)); t168238->put(NM(892), get(deco_74408, NM(892), SITE(112057))); t168238->put(NM(490), listed({listed({TX(6500), Value(5.0)}), listed({TX(8388), Value(3.0)}), listed({TX(6825), Value(0.8)}), listed({TX(6501), Value(1.0)}), listed({TX(7527), Value(0.5)})})); t168238->put(NM(1133), listed({listed({TX(8389), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8390), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2615}), listed({TX(8391), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12142, "", 1, {}, 2))}), listed({TX(8392), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8393), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8394), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8395), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2614}), listed({TX(8396), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168238->put(NM(1431), listed({listed({TX(8397), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8398), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168238}; })});
}
// disc 87622
Value w12260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74714 = c[0]; Value y_74715 = c[1]; Value r_74716 = c[2]; Value v_74717 = c[3]; Value t168651 = c[4]; if (t168651.undef()) t168651 = Value(0.0); Value s2_74718 = t168651; 
const Value t168652 = self; needObject(t168652); Value c2_74719 = get(t168652, NM(128), SITE(112399));
(void)({ const Value t168653 = c2_74719; invoke(t168653, NM(159), SITE(112400), nullptr, uint32_t(0)); });
(void)({ const Value t168654 = c2_74719; ({ const Value t168655[] = {x_74714, y_74715, r_74716, Value(0.0), Value(G.TAU45_2679)}; invoke(t168654, NM(175), SITE(112401), t168655, uint32_t(5)); }); });
(void)({ const Value t168660 = (!truthy(({ const Value t168658 = global(NM(154), SITE(112403)); ({ const Value t168659[] = {v_74717}; invoke(t168658, NM(1467), SITE(112404), t168659, uint32_t(1)); }); })) ? v_74717 : ({ const Value t168656 = self; ({ const Value t168657[] = {v_74717}; invoke(t168656, NM(554), SITE(112402), t168657, uint32_t(1)); }); })); set(c2_74719, NM(25), t168660, SITE(112405)); t168660; });
(void)({ const Value t168661 = c2_74719; invoke(t168661, NM(161), SITE(112406), nullptr, uint32_t(0)); });
if (truthy(s2_74718)) {
{
(void)({ const Value t168662 = self; ({ const Value t168663[] = {s2_74718}; invoke(t168662, NM(239), SITE(112407), t168663, uint32_t(1)); }); });
(void)({ const Value t168664 = c2_74719; invoke(t168664, NM(163), SITE(112408), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sun 88705
Value w12387(const Call& c) { (void)c;     Value E2_75391 = c[0]; 
(void)({ const Value t170133 = E2_75391; ({ const Value t170134[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75391, NM(110), SITE(113135)))), 3.0))}; invoke(t170133, NM(448), SITE(113136), t170134, uint32_t(6)); }); });
if ((!truthy(get(E2_75391, NM(263), SITE(113137))) || less(get(E2_75391, NM(923), SITE(113138)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170135(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170135.next();) { const Value t170136 = listOf(t170135.now()); Value k_75392 = element(t170136, 0.0); Value x_75393 = element(t170136, 1.0);
{
(void)({ const Value t170137 = get(E2_75391, NM(633), SITE(113139)); ({ const Value t170138[] = {Value((num(x_75393) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170139 = E2_75391; ({ const Value t170140[] = {({ Value t170141 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170141, ((Jmod(num(add(k_75392, get(E2_75391, NM(110), SITE(113141)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75392, get(E2_75391, NM(110), SITE(113140)))), 3.0))); })}; invoke(t170139, NM(173), SITE(113142), t170140, uint32_t(1)); }); }), Value(false)}; invoke(t170137, NM(82), SITE(113143), t170138, uint32_t(6)); }); });
(void)({ const Value t170142 = E2_75391; ({ const Value t170143[] = {k_75392, x_75393, made(SHAPE(1862), {(truthy(double(i32(num(k_75392)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170144 = listed({TX(2131), TX(8502), TX(6792)}); element(t170144, Jmod(std::fabs(num(get(E2_75391, NM(110), SITE(113144)))), 3.0)); }), ({ Value t170145 = listed({TX(2131), TX(8502), TX(6792)}); element(t170145, Jmod(std::fabs(num(add(get(E2_75391, NM(110), SITE(113145)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75392)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170142, NM(909), SITE(113146), t170143, uint32_t(3)); }); });
}
}
return undefined;
}
// may 88913
Value w12414(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];  Value X_75473 = c[0]; Value z_75474 = c[1]; 
return Value((f3023(h4_75465, X_75473, z_75474, get(w_75464, NM(106), SITE(113231))) - 10.0));
}
// height 89625
Value w12448(const Call& c) { (void)c;      
return Value(0.0);
}
// higan 93957
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76788 = c[0]; 
return ({ const Value t173590[] = {d_76788, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2957, undefined, t173590, uint32_t(5)); });
}
// mirror6 95193
Value w12794(const Call& c) { (void)c;     Value K_77364 = c[0]; Value x_77365 = c[1]; Value y_77366 = c[2]; Value w_77367 = c[3]; Value h4_77368 = c[4]; Value q2_77369 = c[5]; Value a2_77370 = c[6]; 
if (less(a2_77370, Value(0.02), 0)) {
return undefined;
}
const Value t174580 = K_77364; needObject(t174580); Value c2_77371 = get(t174580, NM(128), SITE(115665)); Value g_77372 = ({ const Value t174581 = c2_77371; ({ const Value t174582[] = {Value(0.0), y_77366, Value(0.0), add(y_77366, h4_77368)}; invoke(t174581, NM(265), SITE(115666), t174582, uint32_t(4)); }); });
(void)({ const Value t174583 = g_77372; ({ const Value t174584[] = {Value(0.0), ({ const Value t174585 = K_77364; ({ const Value t174586[] = {q2_77369, a2_77370}; invoke(t174585, NM(233), SITE(115667), t174586, uint32_t(2)); }); })}; invoke(t174583, NM(43), SITE(115668), t174584, uint32_t(2)); }); });
(void)({ const Value t174587 = g_77372; ({ const Value t174588[] = {Value(1.0), ({ const Value t174589 = K_77364; ({ const Value t174590[] = {q2_77369, Value(0.0)}; invoke(t174589, NM(233), SITE(115669), t174590, uint32_t(2)); }); })}; invoke(t174587, NM(43), SITE(115670), t174588, uint32_t(2)); }); });
(void)({ const Value t174591 = g_77372; set(c2_77371, NM(25), t174591, SITE(115671)); t174591; });
(void)({ const Value t174592 = c2_77371; ({ const Value t174593[] = {Value((num(x_77365) - (num(w_77367) / 2.0))), y_77366, w_77367, h4_77368}; invoke(t174592, NM(44), SITE(115672), t174593, uint32_t(4)); }); });
return undefined;
}
// tint 98144
Value w12947(const Call& c) { (void)c;   const Value f3_78376 = c.fn->held_()[0];  Value q2_78381 = c[0]; 
return (((equal(Value(kindOf(q2_78381)), TX(100)) && equal(element(q2_78381, 0.0), TX(1341))) && equal(lengthOf(q2_78381, SITE(116991)), Value(7.0))) ? ({ const Value t177182[] = {f12945(q2_78381)}; call(f3_78376, undefined, t177182, uint32_t(1)); }) : q2_78381);
}
// true 100375
Value w13147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79429 = c[0]; 
if (({ Value t179904 = get(get(self, NM(4), SITE(118486)), NM(437), SITE(118487)); !equal(t179904, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118488)), NM(437), SITE(118489));
}
Value c2_79430 = ({ const Value t179905 = get(self, NM(4), SITE(118490)); ({ const Value t179906[] = {s2_79429}; invoke(t179905, NM(87), SITE(118491), t179906, uint32_t(1)); }); });
return element(({ const Value t179907 = c2_79430; ({ const Value t179908[] = {Value((num(s2_79429) - num(get(c2_79430, NM(98), SITE(118492)))))}; invoke(t179907, NM(438), SITE(118493), t179908, uint32_t(1)); }); }), 1.0);
}
// function 100783
Value w13199(const Call& c) { (void)c;   const Value id_79685 = c.fn->held_()[0]; const Value v_79686 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79685, v_79686});
}
// rowOf2 100909
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value z_79712 = c[0]; 
double n3_79713 = 0.0;
while ((({ double t180420 = n3_79713; (t180420 < (num(lengthOf(G.Z4_3202, SITE(118928))) - 1.0)); }) && less(({ Value t180421 = G.Z4_3202; element(t180421, (n3_79713 + 1.0)); }), z_79712, 3))) {
(n3_79713 = (n3_79713 + 1.0));
}
return Value(n3_79713);
}
// function 104149
Value w13425(const Call& c) { (void)c;   Box* X02_81091 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_81097 = c[0]; 
return Value(({ Value t183358 = element(q2_81097, 1.0); less(t183358, X02_81091->v, 1); }));
}
// r 105135
Value w13464(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81259 = c.fn->held_()[0]; const Value v_81266 = c.fn->held_()[1];  Value n4_81270 = c[0]; 
return ({ const Value t183828[] = {get(w_81259, NM(106), SITE(120738)), add(Value(964.0), n4_81270), get(v_81266, NM(110), SITE(120739))}; call(G.hash_226, undefined, t183828, uint32_t(3)); });
}
// tar4 105164
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value i_81287 = c[0]; Value s2_81288 = c[1]; 
double d_81289 = (num(s2_81288) - num(get(i_81287, NM(77), SITE(120748))));
return Value(({ double t183838 = (30.0 - num(({ const Value t183836[] = {Value(d_81289)}; call(G.verge_1010, undefined, t183836, uint32_t(1)); }))); (t183838 + (equal(get(i_81287, NM(56), SITE(120749)), TX(40)) ? (5.4 * num(({ const Value t183837[] = {Value(d_81289)}; call(G.bay3_3360, undefined, t183837, uint32_t(1)); }))) : 0.0)); }));
}
// free4 105667
bool f13506(Value s2_81451, Value tun_81435, Value bri_81436) { 
return (!truthy(({ const Value t184242 = tun_81435; ({ const Value t184243[] = {Value(function(w13507, "", 1, {s2_81451}, 2))}; invoke(t184242, NM(55), SITE(121023), t184243, uint32_t(1)); }); })) && !truthy(({ const Value t184244 = bri_81436; ({ const Value t184245[] = {Value(function(w13508, "", 1, {s2_81451}, 2))}; invoke(t184244, NM(55), SITE(121024), t184245, uint32_t(1)); }); })));
}
// function 106010
Value w13578(const Call& c) { (void)c;     Value f3_81793 = c[0]; 
return add(get(f3_81793, NM(1678), SITE(121391)), Value(0.8));
}
// rails 106504
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82505 = c[0]; Value h4_82506 = c[1]; Value Q2_82507 = c[2]; Value l_82508 = c[3]; const Value t185661 = c[4]; needObject(t185661); Value z_82509 = get(t185661, NM(108), SITE(121889)); 
const Value t185662 = k_82505; needObject(t185662); Value band5_82510 = get(t185662, NM(568), SITE(121890)); Value fine_82511 = get(t185662, NM(832), SITE(121891)); Value m3_82512 = ({ const Value t185663 = l_82508; ({ const Value t185664[] = {Value(function(w13720, "", 1, {h4_82506}, 2))}; invoke(t185663, NM(52), SITE(121892), t185664, uint32_t(1)); }); });
if ((!truthy(fine_82511) || less(lengthOf(m3_82512, SITE(121893)), Value(2.0), 0))) {
return undefined;
}
Value o_82513 = Value(function(w13721, "o", 1, {Q2_82507, z_82509, self}, 2));
for (Walk t185665(listed({Value(0.85), Value(1.35)})); t185665.next();) { Value u_82517 = t185665.now();
(void)({ const Value t185666[] = {m3_82512, o_82513, u_82517, o_82513, add(u_82517, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3143), SITE(121894))}; call(band5_82510, undefined, t185666, uint32_t(7)); });
}
(void)({ const Value t185667[] = {m3_82512, o_82513, Value(0.1), o_82513, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3143), SITE(121895))}; call(band5_82510, undefined, t185667, uint32_t(7)); });
double s0_82514 = (std::ceil((num(element(m3_82512, 0.0)) / 5.0)) * 5.0);
{ Value s2_82518 = (less(Value(s0_82514), ({ const Value t185669 = m3_82512; ({ const Value t185670[] = {Value((-1.0))}; invoke(t185669, NM(53), SITE(121896), t185670, uint32_t(1)); }); }), 0) ? Value(s0_82514) : element(m3_82512, 0.0));
for (; ({ Value t185673 = s2_82518; less(t185673, ({ const Value t185671 = m3_82512; ({ const Value t185672[] = {Value((-1.0))}; invoke(t185671, NM(53), SITE(121897), t185672, uint32_t(1)); }); }), 0); }); (void)(s2_82518 = add(s2_82518, Value(5.0)))) {
(void)({ const Value t185674 = get(k_82505, NM(1146), SITE(121898)); ({ const Value t185675[] = {get(k_82505, NM(171), SITE(121899)), ({ const Value t185676 = k_82505; ({ const Value t185677[] = {s2_82518}; invoke(t185676, NM(283), SITE(121900), t185677, uint32_t(1)); }); }), Value(function(w13722, "", 3, {k_82505}, 2)), ({ const Value t185678[] = {({ const Value t185679 = k_82505; ({ const Value t185680[] = {s2_82518}; invoke(t185679, NM(283), SITE(121901), t185680, uint32_t(1)); }); })}; call(o_82513, undefined, t185678, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3143), SITE(121902))}; invoke(t185674, NM(882), SITE(121903), t185675, uint32_t(10)); }); });
} }
return undefined;
}
// measure 106756
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82722 = c[0]; 
Value W8_82723 = get(d_82722, NM(4), SITE(122250)); double H6_82724 = ({ Value t186011 = get(d_82722, NM(624), SITE(122251)); (num(t186011) - num(get(d_82722, NM(1054), SITE(122252)))); }); double q2_82725 = Jmin(4.0, (110.0 / Jmax(num(W8_82723), H6_82724))); Value c2_82726 = get(get(self, NM(1302), SITE(122253)), NM(128), SITE(122254)); double w_82727 = Jmax(2.0, std::ceil((num(W8_82723) * q2_82725))); double h4_82728 = Jmax(2.0, std::ceil((H6_82724 * q2_82725)));
(void)({ const double t186012 = w_82727; set(get(c2_82726, NM(1498), SITE(122255)), NM(27), Value(t186012), SITE(122256)); t186012; });
(void)({ const double t186013 = h4_82728; set(get(c2_82726, NM(1498), SITE(122257)), NM(40), Value(t186013), SITE(122258)); t186013; });
(void)({ const Value t186014 = c2_82726; ({ const Value t186015[] = {Value(q2_82725), Value(0.0), Value(0.0), Value((-q2_82725)), Value((w_82727 / 2.0)), Value((h4_82728 + (num(get(d_82722, NM(1054), SITE(122259))) * q2_82725)))}; invoke(t186014, NM(1039), SITE(122260), t186015, uint32_t(6)); }); });
{ try {
(void)({ const Value t186017 = d_82722; ({ const Value t186018[] = {({ const Value t186019[] = {c2_82726, Value(0.0), Value((1.0 / q2_82725))}; construct(G.Brush_2693, t186019, uint32_t(3)); })}; invoke(t186017, NM(267), SITE(122261), t186018, uint32_t(1)); }); });
}
 catch (Thrown& t186016) { (void)t186016; Value e_82739 = t186016.v;
(void)({ const Value t186020 = global(NM(2281), SITE(122262)); ({ const Value t186021[] = {TX(8781), get(d_82722, NM(193), SITE(122263)), get(e_82739, NM(2597), SITE(122264))}; invoke(t186020, NM(36), SITE(122265), t186021, uint32_t(3)); }); });
return undefined;
} }
Value p_82729 = ({ const Value t186022[] = {get(get(({ const Value t186023 = c2_82726; ({ const Value t186024[] = {Value(0.0), Value(0.0), Value(w_82727), Value(h4_82728)}; invoke(t186023, NM(1040), SITE(122266), t186024, uint32_t(4)); }); }), NM(629), SITE(122267)), NM(1662), SITE(122268))}; construct(global(NM(1663), SITE(122269)), t186022, uint32_t(1)); });
double x02_82730 = w_82727; double x12_82731 = (-1.0); double y02_82732 = h4_82728; double y12_82733 = (-1.0);
Value rows3_82734 = Value(array());
{ double y_82740 = 0.0;
for (; (y_82740 < h4_82728); (y_82740 = (y_82740 + 1.0))) {
{
double a2_82741 = w_82727; double b_82742 = (-1.0); double n3_82743 = 0.0;
{ double x_82744 = 0.0; double i_82745 = (y_82740 * w_82727);
for (; (x_82744 < w_82727); (x_82744 = (x_82744 + 1.0)), (i_82745 = (i_82745 + 1.0))) {
{
double v_82746 = double(u32(num(element(p_82729, i_82745))) >> (u32(24.0) & 31));
if ((v_82746 > 20.0)) {
{
if (({ double t186027 = x_82744; (t186027 < x02_82730); })) {
(void)(x02_82730 = x_82744);
}
if (({ double t186028 = x_82744; (t186028 > x12_82731); })) {
(void)(x12_82731 = x_82744);
}
if (({ double t186029 = y_82740; (t186029 < y02_82732); })) {
(void)(y02_82732 = y_82740);
}
if (({ double t186030 = y_82740; (t186030 > y12_82733); })) {
(void)(y12_82733 = y_82740);
}
}
}
if ((v_82746 > 150.0)) {
{
if (({ double t186031 = x_82744; (t186031 < a2_82741); })) {
(void)(a2_82741 = x_82744);
}
if (({ double t186032 = x_82744; (t186032 > b_82742); })) {
(void)(b_82742 = x_82744);
}
(n3_82743 = (n3_82743 + 1.0));
}
}
}
} }
(void)({ const Value t186033 = rows3_82734; ({ const Value t186034[] = {listed({Value(a2_82741), Value(b_82742), Value(n3_82743)})}; invoke(t186033, NM(2), SITE(122270), t186034, uint32_t(1)); }); });
}
} }
if ((x12_82731 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t186035 = G.GLOWS_3396; ({ const Value t186036[] = {get(d_82722, NM(193), SITE(122271))}; invoke(t186035, NM(210), SITE(122272), t186036, uint32_t(1)); }); }))) {
{
double m3_82749 = (5.0 * q2_82725);
(void)(x02_82730 = Jmax(1.0, (x02_82730 - m3_82749)));
(void)(x12_82731 = Jmin((w_82727 - 2.0), (x12_82731 + m3_82749)));
(void)(y02_82732 = Jmax(1.0, (y02_82732 - m3_82749)));
}
}
(void)({ const Value t186041 = listed({Value(({ double t186037 = ((-num(W8_82723)) / 2.0); Jmax(t186037, f13760(Value((x02_82730 - 1.0)), w_82727, q2_82725)); })), Value(({ Value t186038 = get(d_82722, NM(1054), SITE(122273)); Jmax(num(t186038), num(f13761((y12_82733 + 2.0), h4_82728, q2_82725, d_82722))); })), Value(({ double t186039 = (num(W8_82723) / 2.0); Jmin(t186039, f13760(Value((x12_82731 + 2.0)), w_82727, q2_82725)); })), Value(({ Value t186040 = get(d_82722, NM(624), SITE(122274)); Jmin(num(t186040), num(f13761((y02_82732 - 1.0), h4_82728, q2_82725, d_82722))); }))}); set(d_82722, NM(82), t186041, SITE(122275)); t186041; });
if (!truthy(({ const Value t186042 = G.BOX4_3395; ({ const Value t186043[] = {get(d_82722, NM(56), SITE(122276))}; invoke(t186042, NM(57), SITE(122277), t186043, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82737 = Value(array());
Value cur_82738 = null;
{ double y_82750 = (h4_82728 - 1.0);
for (; (y_82750 >= 0.0); (y_82750 = (y_82750 - 1.0))) {
{
const Value t186045 = listOf(element(rows3_82734, y_82750)); Value a2_82751 = element(t186045, 0.0); Value b_82752 = element(t186045, 1.0); Value n3_82753 = element(t186045, 2.0);
if ((((((num(b_82752) - num(a2_82751)) < ((2.0 / q2_82725) * q2_82725)) && less(b_82752, a2_82751, 0)) || ((((num(b_82752) - num(a2_82751)) + 1.0) / q2_82725) < 3.0)) || less(n3_82753, Value(((num(b_82752) - num(a2_82751)) * 0.55)), 0))) {
{
(void)(cur_82738 = null);
continue;
}
}
double L3_82754 = f13760(a2_82751, w_82727, q2_82725); double R3_82755 = f13760(add(b_82752, Value(1.0)), w_82727, q2_82725);
if (truthy(({ const Value t186047 = ({ const Value t186046 = cur_82738; !truthy(t186046) ? t186046 : Value((std::fabs((L3_82754 - num(element(cur_82738, 2.0)))) < (1.1 + (1.0 / q2_82725)))); }); !truthy(t186047) ? t186047 : Value((std::fabs((R3_82755 - num(element(cur_82738, 3.0)))) < (1.1 + (1.0 / q2_82725)))); }))) {
(void)({ Value t186049 = cur_82738; ({ const Value t186048 = f13761(y_82750, h4_82728, q2_82725, d_82722); put(t186049, Value(1.0), t186048); t186048; }); });
} else {
(void)({ const Value t186050 = l_82737; ({ const Value t186051[] = {(cur_82738 = listed({f13761((y_82750 + 1.0), h4_82728, q2_82725, d_82722), f13761(y_82750, h4_82728, q2_82725, d_82722), Value(L3_82754), Value(R3_82755)}))}; invoke(t186050, NM(2), SITE(122278), t186051, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t186056 = ({ const Value t186054 = ({ const Value t186052 = l_82737; ({ const Value t186053[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186052, NM(52), SITE(122279), t186053, uint32_t(1)); }); }); ({ const Value t186055[] = {Value(0.0), Value(14.0)}; invoke(t186054, NM(211), SITE(122280), t186055, uint32_t(2)); }); }); set(d_82722, NM(1802), t186056, SITE(122281)); t186056; });
return undefined;
}
// canopy 108358
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3532;
}
// free 110473
Value w13948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83432 = c[0]; 
(void)({ const Value t187427 = get(self, NM(312), SITE(123334)); ({ const Value t187428[] = {get(q2_83432, NM(78), SITE(123335))}; invoke(t187427, NM(470), SITE(123336), t187428, uint32_t(1)); }); });
if (truthy(get(q2_83432, NM(3171), SITE(123337)))) {
(void)({ const Value t187429 = get(self, NM(312), SITE(123338)); ({ const Value t187430[] = {get(q2_83432, NM(3171), SITE(123339))}; invoke(t187429, NM(470), SITE(123340), t187430, uint32_t(1)); }); });
}
(void)({ const Value t187431 = get(self, NM(312), SITE(123341)); ({ const Value t187432[] = {get(q2_83432, NM(412), SITE(123342))}; invoke(t187431, NM(470), SITE(123343), t187432, uint32_t(1)); }); });
(void)({ const Value t187433 = get(self, NM(312), SITE(123344)); ({ const Value t187434[] = {get(q2_83432, NM(2394), SITE(123345))}; invoke(t187433, NM(470), SITE(123346), t187434, uint32_t(1)); }); });
(void)({ const Value t187435 = get(self, NM(312), SITE(123347)); ({ const Value t187436[] = {get(q2_83432, NM(219), SITE(123348))}; invoke(t187435, NM(470), SITE(123349), t187436, uint32_t(1)); }); });
(void)({ const Value t187437 = get(self, NM(312), SITE(123350)); ({ const Value t187438[] = {get(q2_83432, NM(833), SITE(123351))}; invoke(t187437, NM(470), SITE(123352), t187438, uint32_t(1)); }); });
(void)({ const Value t187439 = get(self, NM(312), SITE(123353)); ({ const Value t187440[] = {get(q2_83432, NM(1454), SITE(123354))}; invoke(t187439, NM(470), SITE(123355), t187440, uint32_t(1)); }); });
for (Walk t187441(get(q2_83432, NM(440), SITE(123356))); t187441.next();) { Value i_83433 = t187441.now();
{
(void)({ const Value t187442 = get(self, NM(312), SITE(123357)); ({ const Value t187443[] = {get(i_83433, NM(235), SITE(123358))}; invoke(t187442, NM(470), SITE(123359), t187443, uint32_t(1)); }); });
(void)({ const Value t187444 = get(self, NM(312), SITE(123360)); ({ const Value t187445[] = {get(i_83433, NM(444), SITE(123361))}; invoke(t187444, NM(470), SITE(123362), t187445, uint32_t(1)); }); });
(void)({ const Value t187446 = get(self, NM(312), SITE(123363)); ({ const Value t187447[] = {get(i_83433, NM(253), SITE(123364))}; invoke(t187446, NM(470), SITE(123365), t187447, uint32_t(1)); }); });
(void)({ const Value t187448 = get(self, NM(312), SITE(123366)); ({ const Value t187449[] = {get(i_83433, NM(1035), SITE(123367))}; invoke(t187448, NM(470), SITE(123368), t187449, uint32_t(1)); }); });
(void)({ Value t187451; t187451 = ({ const Value t187452 = get(i_83433, NM(1729), SITE(123369)); if (t187452.none()) goto L187450; invoke(t187452, NM(470), SITE(123370), nullptr, uint32_t(0)); }); L187450: t187451; });
}
}
(void)({ Value t187454; t187454 = ({ const Value t187455 = get(self, NM(325), SITE(123371)); if (t187455.none()) goto L187453; ({ const Value t187456[] = {q2_83432}; invoke(t187455, NM(933), SITE(123372), t187456, uint32_t(1)); }); }); L187453: t187454; });
(void)({ const bool t187457 = true; set(q2_83432, NM(928), Value(t187457), SITE(123373)); t187457; });
return undefined;
}
// function 110720
Value w13989(const Call& c) { (void)c;     Value i_83694 = c[0]; 
return Value(equal(get(i_83694, NM(56), SITE(124054)), TX(56)));
}
// function 110880
Value w14017(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83658 = c.fn->held_()[0]; Box* j_83757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83721 = c.fn->held_()[2];  Value v_83821 = c[0]; 
return Value((num(v_83821) * (0.93 + (0.13 * num(({ const Value t188358[] = {get(w_83658, NM(106), SITE(124206)), Value(84.0), j_83757->v, add(side7_83721, Value(1.0))}; call(G.hash_226, undefined, t188358, uint32_t(4)); }))))));
}
// function 110895
Value w14022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83831 = c.fn->held_()[0];  Value v_83834 = c[0]; 
return Value((num(v_83834) * (1.32 - (0.32 * num(({ const Value t188363[] = {t_83831, Value(0.8), Value(4.5)}; call(G.ease_225, undefined, t188363, uint32_t(3)); }))))));
}
// pts3 111216
Value f14098(double x02_84151, double x12_84152, double d_84153) { 
Value l_84154 = listed({Value(x02_84151)});
{ double X_84155 = ((std::floor(((x02_84151 / d_84153) + 0.000001)) * d_84153) + d_84153);
for (; (X_84155 < (x12_84152 - 0.01)); (void)(X_84155 = (X_84155 + d_84153))) {
(void)({ const Value t189002 = l_84154; ({ const Value t189003[] = {Value(X_84155)}; invoke(t189002, NM(2), SITE(124734), t189003, uint32_t(1)); }); });
} }
(void)({ const Value t189004 = l_84154; ({ const Value t189005[] = {Value(x12_84152)}; invoke(t189004, NM(2), SITE(124735), t189005, uint32_t(1)); }); });
return l_84154;
}
// work 111482
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84502 = c[0]; Value most_84503 = c[1]; Value t189486 = c[2]; if (t189486.undef()) t189486 = Value(7.0); Value budget_84504 = t189486; Value t189487 = c[3]; if (t189487.undef()) t189487 = Value(0.0); Value lead_84505 = t189487; 
Value t0_84506 = ({ const Value t189488 = global(NM(1028), SITE(125194)); invoke(t189488, NM(939), SITE(125195), nullptr, uint32_t(0)); });
Value n3_84507 = ({ const Value t189489 = get(self, NM(121), SITE(125196)); ({ const Value t189490[] = {Value(8.0)}; invoke(t189489, NM(1417), SITE(125197), t189490, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125198)))) {
{
(void)(n3_84507 = ({ Value t189493 = n3_84507; add(t189493, ({ const Value t189491 = get(self, NM(325), SITE(125199)); ({ const Value t189492[] = {self, s2_84502, Value((num(budget_84504) * 0.7))}; invoke(t189491, NM(1189), SITE(125200), t189492, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189494 = global(NM(1028), SITE(125201)); invoke(t189494, NM(939), SITE(125202), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1)) {
return n3_84507;
}
}
}
for (Walk t189495(({ const Value t189496 = get(self, NM(197), SITE(125203)); invoke(t189496, NM(1296), SITE(125204), nullptr, uint32_t(0)); })); t189495.next();) { Value q2_84509 = t189495.now();
if ((((!truthy(get(q2_84509, NM(2274), SITE(125205))) && !truthy(({ const Value t189498 = get(get(self, NM(4), SITE(125206)), NM(92), SITE(125207)); !truthy(t189498) ? t189498 : ({ const Value t189497[] = {get(self, NM(4), SITE(125208)), add(get(q2_84509, NM(77), SITE(125209)), Value(50.0))}; call(G.near11_3519, undefined, t189497, uint32_t(2)); }); }))) && ({ Value t189500 = ({ Value t189499 = get(q2_84509, NM(77), SITE(125210)); add(t189499, Value(G.PIECE_3563)); }); less(t189500, Value(((num(s2_84502) - 10.0) + Jmin(0.0, num(lead_84505)))), 1); })) && ((num(get(q2_84509, NM(77), SITE(125211))) - num(s2_84502)) < (330.0 + Jmax(0.0, num(lead_84505)))))) {
{
(void)({ const bool t189501 = true; set(q2_84509, NM(2274), Value(t189501), SITE(125212)); t189501; });
(void)({ const Value t189502 = get(self, NM(833), SITE(125213)); ({ const Value t189503[] = {self, q2_84509, G.NEARD_3573, made(SHAPE(2023), {({ const Value t189506 = ({ const Value t189504 = get(q2_84509, NM(74), SITE(125214)); ({ const Value t189505[] = {Value(function(w14150, "", 1, {}, 2))}; invoke(t189504, NM(52), SITE(125215), t189505, uint32_t(1)); }); }); ({ const Value t189507[] = {(truthy(get(self, NM(325), SITE(125220))) ? ({ const Value t189508 = get(self, NM(325), SITE(125216)); ({ const Value t189509[] = {get(q2_84509, NM(77), SITE(125217)), add(get(q2_84509, NM(77), SITE(125218)), Value(100.0))}; invoke(t189508, NM(2274), SITE(125219), t189509, uint32_t(2)); }); }) : Value(array()))}; invoke(t189506, NM(386), SITE(125221), t189507, uint32_t(1)); }); }), ({ const Value t189510 = get(q2_84509, NM(74), SITE(125222)); ({ const Value t189511[] = {Value(function(w14151, "", 1, {}, 2))}; invoke(t189510, NM(52), SITE(125223), t189511, uint32_t(1)); }); }), ({ const Value t189512 = get(q2_84509, NM(74), SITE(125224)); ({ const Value t189513[] = {Value(function(w14152, "", 1, {}, 2))}; invoke(t189512, NM(52), SITE(125225), t189513, uint32_t(1)); }); })})}; invoke(t189502, NM(1029), SITE(125226), t189503, uint32_t(4)); }); });
if ((less((n3_84507 = Value((num(n3_84507) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189514 = global(NM(1028), SITE(125227)); invoke(t189514, NM(939), SITE(125228), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1))) {
return n3_84507;
}
}
}
}
Value all6_84508 = Value(array());
for (Walk t189515(({ const Value t189516 = get(self, NM(197), SITE(125229)); invoke(t189516, NM(1296), SITE(125230), nullptr, uint32_t(0)); })); t189515.next();) { Value q2_84513 = t189515.now();
for (Walk t189517(get(q2_84513, NM(440), SITE(125231))); t189517.next();) { Value i_84514 = t189517.now();
{
if (truthy(get(i_84514, NM(1734), SITE(125232)))) {
continue;
}
double d_84515 = (num(get(i_84514, NM(83), SITE(125233))) - num(s2_84502)); Value want_84516 = (truthy(({ Value t189520; t189520 = ({ const Value t189521 = get(i_84514, NM(1729), SITE(125237)); if (t189521.none()) goto L189519; get(t189521, NM(2805), SITE(125238)); }); L189519: t189520; })) ? get(i_84514, NM(422), SITE(125234)) : ({ const Value t189518[] = {Value(Jmax(num((equal(get(i_84514, NM(56), SITE(125236)), TX(662)) ? get(i_84514, NM(108), SITE(125235)) : Value(0.0))), (d_84515 - Jmax(0.0, num(lead_84505)))))}; call(G.levelAt_3571, undefined, t189518, uint32_t(1)); }));
if (truthy(({ const bool t189525 = (d_84515 < Jmin((-60.0), num(lead_84505))); t189525 ? Value(t189525) : ({ const Value t189524 = ({ const Value t189522 = get(i_84514, NM(860), SITE(125239)); !truthy(t189522) ? t189522 : Value(less(get(i_84514, NM(422), SITE(125240)), want_84516, 3)); }); !truthy(t189524) ? t189524 : Value(!truthy(({ const Value t189523 = get(i_84514, NM(385), SITE(125241)); !truthy(t189523) ? t189523 : Value((d_84515 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189526 = all6_84508; ({ const Value t189527[] = {listed({Value(({ double t189530 = (truthy(get(i_84514, NM(860), SITE(125244))) ? (less(get(i_84514, NM(422), SITE(125242)), want_84516, 0) ? 300.0 : 2500.0) : ({ double t189528 = (equal(get(i_84514, NM(56), SITE(125243)), TX(8811)) ? 60.0 : 0.0); (t189528 + (((d_84515 < 0.0) && less(lead_84505, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189530 + (std::fabs(d_84515) * (truthy(({ const Value t189529 = get(i_84514, NM(860), SITE(125245)); !truthy(t189529) ? t189529 : Value(less(get(i_84514, NM(422), SITE(125246)), want_84516, 0)); })) ? 0.5 : 1.0))); })), i_84514, q2_84513, (truthy(get(i_84514, NM(860), SITE(125248))) ? Value(Jmax(num(want_84516), num(get(i_84514, NM(422), SITE(125247))))) : want_84516)})}; invoke(t189526, NM(2), SITE(125249), t189527, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189531 = all6_84508; ({ const Value t189532[] = {Value(function(w14153, "", 2, {}, 2))}; invoke(t189531, NM(67), SITE(125250), t189532, uint32_t(1)); }); });
for (Walk t189533(all6_84508); t189533.next();) { const Value t189534 = listOf(t189533.now()); Value i_84519 = element(t189534, 1.0); Value q2_84520 = element(t189534, 2.0); Value l_84521 = element(t189534, 3.0);
{
if ((less(n3_84507, most_84503, 3) || less(Value((num(({ const Value t189535 = global(NM(1028), SITE(125251)); invoke(t189535, NM(939), SITE(125252), nullptr, uint32_t(0)); })) - num(t0_84506))), budget_84504, 1))) {
break;
}
(void)({ const Value t189536 = self; ({ const Value t189537[] = {i_84519, q2_84520, l_84521}; invoke(t189536, NM(1342), SITE(125253), t189537, uint32_t(3)); }); });
(n3_84507 = Value((num(n3_84507) + 1.0)));
}
}
(void)({ const double t189539 = Jmax(0.0, ({ Value t189538 = lengthOf(all6_84508, SITE(125254)); (num(t189538) - num(n3_84507)); })); set(self, NM(1588), Value(t189539), SITE(125255)); t189539; });
return n3_84507;
}
// one8 112190
Value w14236(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85106 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85102 = c.fn->held_()[1]; const Value c2_85096 = c.fn->held_()[2]; const Value W8_85098 = c.fn->held_()[3]; const Value H6_85099 = c.fn->held_()[4]; const Value q2_85095 = c.fn->held_()[5]; const Value F6_85100 = c.fn->held_()[6]; const Value a2_85097 = c.fn->held_()[7]; const double low9_85103 = num(c.fn->held_()[8]); Box* r_85104 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85116 = c[0]; 
Value was_85117 = get(kind3_85106->v, NM(949), SITE(126838));
(void)({ const bool t190870 = true; set(kind3_85106->v, NM(949), Value(t190870), SITE(126839)); t190870; });
(void)({ const double t190871 = 0.0; set(get(stay_85102, NM(74), SITE(126840)), NM(54), Value(t190871), SITE(126841)); t190871; });
(void)({ const Value t190872 = c2_85096; invoke(t190872, NM(31), SITE(126842), nullptr, uint32_t(0)); });
{ Finally fin_190873([&] {
(void)({ const Value t190874 = c2_85096; invoke(t190874, NM(38), SITE(126843), nullptr, uint32_t(0)); });
(void)({ const Value t190875 = was_85117; set(kind3_85106->v, NM(949), t190875, SITE(126844)); t190875; });
});
{
(void)({ const Value t190876 = c2_85096; ({ const Value t190877[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190876, NM(1039), SITE(126845), t190877, uint32_t(6)); }); });
if (truthy(dry6_85116)) {
{
(void)({ const Value t190878 = c2_85096; invoke(t190878, NM(159), SITE(126846), nullptr, uint32_t(0)); });
(void)({ const Value t190879 = c2_85096; ({ const Value t190880[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190879, NM(214), SITE(126847), t190880, uint32_t(4)); }); });
(void)({ const Value t190881 = c2_85096; invoke(t190881, NM(290), SITE(126848), nullptr, uint32_t(0)); });
}
}
(void)(r_85104->v = ({ Value t190887 = made(SHAPE(1927), {Value(0.0), Value(0.0), W8_85098, H6_85099}); Value t190888 = get(self, NM(4), SITE(126849)); f1974(c2_85096, t190887, t190888, ({ Obj* t190882 = object(14); copyInto(t190882, get(q2_85095, NM(121), SITE(126850))); t190882->put(NM(123), ({ const Value t190883 = self; const Value t190885 = get(t190883, NM(1999), SITE(126851)); const Value t190886 = add(t190885, Value(0.2)); set(t190883, NM(1999), t190886, SITE(126852)); t190886; })); t190882->put(NM(1339), null); t190882->put(NM(53), Value(0.5)); t190882->put(NM(155), Value((num(F6_85100) / 30.0))); t190882->put(NM(1340), Value(1.0)); t190882->put(NM(197), Value(0.0)); t190882->put(NM(91), Value(0.0)); t190882->put(NM(854), Value(0.0)); t190882->put(NM(322), a2_85097); t190882->put(NM(295), TX(1268)); t190882->put(NM(450), Value(low9_85103)); t190882->put(NM(15), Value(true)); t190882->put(NM(914), stay_85102); Value{t190882}; })); }));
}
}
return undefined;
}
// function 115493
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85774 = c.fn->held_()[0];   
return ({ const Value t193239 = P14_85774; ({ const Value t193240[] = {({ const Value t193241[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3628, undefined, t193241, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193239, NM(181), SITE(127945), t193240, uint32_t(3)); }); });
}
// nose 116553
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85949 = c[0]; 
(void)({ const Value t194270 = P14_85949; ({ const Value t194271[] = {({ const Value t194272[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3628, undefined, t194272, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194270, NM(181), SITE(128235), t194271, uint32_t(3)); }); });
(void)({ const Value t194273[] = {P14_85949, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3707, undefined, t194273, uint32_t(4)); });
(void)f4601(P14_85949, made(SHAPE(2060), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14518, "lamps", 1, {}, 0))}));
(void)({ const Value t194274 = P14_85949; ({ const Value t194275[] = {({ const Value t194276[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t194276, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194274, NM(183), SITE(128236), t194275, uint32_t(4)); }); });
(void)({ const Value t194277 = P14_85949; ({ const Value t194278[] = {({ const Value t194279[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3628, undefined, t194279, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194277, NM(181), SITE(128237), t194278, uint32_t(3)); }); });
return undefined;
}
// front 117717
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86207 = c[0]; 
Value c2_86208 = ({ const Value t195644[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3628, undefined, t195644, uint32_t(5)); });
(void)({ const Value t195645 = P14_86207; ({ const Value t195646[] = {c2_86208, TX(1446)}; invoke(t195645, NM(96), SITE(128684), t195646, uint32_t(2)); }); });
(void)({ const Value t195647 = P14_86207; ({ const Value t195648[] = {c2_86208, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195647, NM(1806), SITE(128685), t195648, uint32_t(4)); }); });
(void)({ const Value t195649[] = {P14_86207, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195649, uint32_t(5)); });
(void)({ const Value t195650[] = {P14_86207, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195650, uint32_t(5)); });
(void)({ const Value t195651[] = {P14_86207, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195651, uint32_t(6)); });
(void)({ const Value t195652 = P14_86207; ({ const Value t195653[] = {TX(9070), Value(0.8), TX(1424), Value(0.7)}; invoke(t195652, NM(183), SITE(128686), t195653, uint32_t(4)); }); });
(void)({ const Value t195654 = P14_86207; ({ const Value t195655[] = {({ const Value t195656[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3629, undefined, t195656, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195654, NM(96), SITE(128687), t195655, uint32_t(2)); }); });
(void)({ const Value t195657 = P14_86207; ({ const Value t195658[] = {({ const Value t195659[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195659, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.7)}; invoke(t195657, NM(1805), SITE(128688), t195658, uint32_t(4)); }); });
(void)({ const Value t195660[] = {P14_86207, Value(33.0), Value(13.0)}; call(G.tyre_3729, undefined, t195660, uint32_t(3)); });
(void)({ const Value t195661 = P14_86207; ({ const Value t195662[] = {TX(9071), Value(4.8), TX(2531), Value(1.0)}; invoke(t195661, NM(1805), SITE(128689), t195662, uint32_t(4)); }); });
(void)({ const Value t195663 = P14_86207; ({ const Value t195664[] = {TX(9072), Value(1.2), TX(1424), Value(0.4)}; invoke(t195663, NM(1805), SITE(128690), t195664, uint32_t(4)); }); });
(void)({ const Value t195665 = P14_86207; ({ const Value t195666[] = {({ const Value t195667[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3628, undefined, t195667, uint32_t(5)); }), TX(2549)}; invoke(t195665, NM(96), SITE(128691), t195666, uint32_t(2)); }); });
(void)({ const Value t195668 = P14_86207; ({ const Value t195669[] = {({ const Value t195670[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3628, undefined, t195670, uint32_t(5)); }), TX(2510)}; invoke(t195668, NM(96), SITE(128692), t195669, uint32_t(2)); }); });
(void)({ const Value t195671 = P14_86207; ({ const Value t195672[] = {TX(9073), TX(1446)}; invoke(t195671, NM(181), SITE(128693), t195672, uint32_t(2)); }); });
(void)({ const Value t195673[] = {P14_86207, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195673, uint32_t(4)); });
Value f3_86209 = ({ const Value t195674[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3627, undefined, t195674, uint32_t(6)); });
(void)({ const Value t195675 = P14_86207; ({ const Value t195676[] = {f3_86209, TX(1446)}; invoke(t195675, NM(181), SITE(128694), t195676, uint32_t(2)); }); });
(void)({ const Value t195677 = P14_86207; ({ const Value t195678[] = {f3_86209, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195677, NM(236), SITE(128695), t195678, uint32_t(4)); }); });
(void)({ const Value t195679 = P14_86207; ({ const Value t195680[] = {f3_86209, Value(0.6), TX(2505), Value(0.7)}; invoke(t195679, NM(183), SITE(128696), t195680, uint32_t(4)); }); });
(void)({ const Value t195681 = P14_86207; ({ const Value t195682[] = {({ const Value t195683[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195683, uint32_t(7)); }), G.SKY3_3638, Value(0.55)}; invoke(t195681, NM(181), SITE(128697), t195682, uint32_t(3)); }); });
(void)({ const Value t195684 = P14_86207; ({ const Value t195685[] = {({ const Value t195686[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195686, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195684, NM(236), SITE(128698), t195685, uint32_t(4)); }); });
(void)({ const Value t195687 = P14_86207; ({ const Value t195688[] = {({ const Value t195689[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195689, uint32_t(7)); }), Value(0.8), TX(2510), Value(0.9)}; invoke(t195687, NM(183), SITE(128699), t195688, uint32_t(4)); }); });
(void)({ const Value t195690 = P14_86207; ({ const Value t195691[] = {({ const Value t195692[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3629, undefined, t195692, uint32_t(4)); }), TX(1424)}; invoke(t195690, NM(181), SITE(128700), t195691, uint32_t(2)); }); });
(void)({ const Value t195693 = P14_86207; ({ const Value t195694[] = {TX(180), ({ const Value t195695[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3627, undefined, t195695, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195693, NM(257), SITE(128701), t195694, uint32_t(3)); }); });
(void)({ const Value t195696 = P14_86207; ({ const Value t195697[] = {TX(1857), ({ const Value t195698[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3627, undefined, t195698, uint32_t(4)); })}; invoke(t195696, NM(257), SITE(128702), t195697, uint32_t(2)); }); });
Value g_86210 = ({ const Value t195699[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t195699, uint32_t(5)); });
(void)({ const Value t195700 = P14_86207; ({ const Value t195701[] = {g_86210, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195700, NM(96), SITE(128703), t195701, uint32_t(2)); }); });
(void)({ const Value t195702 = P14_86207; ({ const Value t195703[] = {g_86210, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195702, NM(1806), SITE(128704), t195703, uint32_t(4)); }); });
(void)({ const Value t195704[] = {P14_86207, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3735, undefined, t195704, uint32_t(4)); });
return undefined;
}
// nose 118316
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86302 = c[0]; 
(void)({ Value t196421 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4585(P14_86302, t196421, TX(12), made(SHAPE(2074), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196422 = P14_86302; ({ const Value t196423[] = {({ const Value t196424[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3627, undefined, t196424, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196422, NM(1806), SITE(128947), t196423, uint32_t(4)); }); });
(void)({ const Value t196425[] = {P14_86302, TX(180), ({ const Value t196426[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t196426, uint32_t(4)); })}; call(G.strip2_3745, undefined, t196425, uint32_t(3)); });
(void)({ const Value t196427[] = {P14_86302, TX(1857), ({ const Value t196428[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3628, undefined, t196428, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196427, uint32_t(3)); });
(void)({ const Value t196429 = P14_86302; ({ const Value t196430[] = {({ const Value t196431[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t196431, uint32_t(5)); }), TX(2562)}; invoke(t196429, NM(181), SITE(128948), t196430, uint32_t(2)); }); });
return undefined;
}
// first 118421
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86332 = c[0]; 
(void)({ const Value t196481[] = {P14_86332, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3743, undefined, t196481, uint32_t(4)); });
Value d_86333 = ({ const Value t196482[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3628, undefined, t196482, uint32_t(5)); });
(void)({ const Value t196483 = P14_86332; ({ const Value t196484[] = {d_86333, TX(2532)}; invoke(t196483, NM(181), SITE(128963), t196484, uint32_t(2)); }); });
(void)({ const Value t196485 = P14_86332; ({ const Value t196486[] = {d_86333, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196485, NM(236), SITE(128964), t196486, uint32_t(4)); }); });
(void)({ const Value t196487 = P14_86332; ({ const Value t196488[] = {d_86333, Value(0.6), TX(1424), Value(0.7)}; invoke(t196487, NM(183), SITE(128965), t196488, uint32_t(4)); }); });
(void)({ const Value t196489 = P14_86332; ({ const Value t196490[] = {({ const Value t196491[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3628, undefined, t196491, uint32_t(4)); }), TX(2549)}; invoke(t196489, NM(96), SITE(128966), t196490, uint32_t(2)); }); });
(void)({ const Value t196492 = P14_86332; ({ const Value t196493[] = {({ const Value t196494[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3629, undefined, t196494, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196492, NM(96), SITE(128967), t196493, uint32_t(3)); }); });
return undefined;
}
// rear 120831
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86901 = c[0]; 
Value B12_86902 = ({ const Value t200910[] = {G.S42_3774, TX(9952)}; call(G.hull4_3759, undefined, t200910, uint32_t(2)); });
(void)({ const Value t200911 = P14_86901; ({ const Value t200912[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200911, NM(539), SITE(130476), t200912, uint32_t(3)); }); });
(void)({ const Value t200913 = P14_86901; ({ const Value t200914[] = {({ const Value t200915[] = {TX(9953)}; call(G.m_3758, undefined, t200915, uint32_t(1)); }), TX(1424)}; invoke(t200913, NM(181), SITE(130477), t200914, uint32_t(2)); }); });
(void)({ const Value t200916 = P14_86901; ({ const Value t200917[] = {B12_86902}; invoke(t200916, NM(181), SITE(130478), t200917, uint32_t(1)); }); });
(void)({ const Value t200918[] = {P14_86901, B12_86902, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t200918, uint32_t(6)); });
(void)({ const Value t200919 = P14_86901; ({ const Value t200920[] = {({ const Value t200921[] = {TX(9954)}; call(G.s_3757, undefined, t200921, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200919, NM(1806), SITE(130479), t200920, uint32_t(4)); }); });
Value G16_86903 = ({ const Value t200922[] = {TX(9955)}; call(G.m_3758, undefined, t200922, uint32_t(1)); });
(void)({ const Value t200923 = P14_86901; ({ const Value t200924[] = {G16_86903, TX(1424)}; invoke(t200923, NM(181), SITE(130480), t200924, uint32_t(2)); }); });
(void)({ const Value t200925 = P14_86901; ({ const Value t200926[] = {({ const Value t200927[] = {TX(9956)}; call(G.m_3758, undefined, t200927, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200925, NM(236), SITE(130481), t200926, uint32_t(4)); }); });
(void)({ const Value t200928 = P14_86901; ({ const Value t200929[] = {TX(1421), ({ const Value t200930[] = {TX(9957)}; call(G.m_3758, undefined, t200930, uint32_t(1)); }), TX(8816)}; invoke(t200928, NM(257), SITE(130482), t200929, uint32_t(3)); }); });
(void)({ const Value t200931 = P14_86901; ({ const Value t200932[] = {({ const Value t200933[] = {TX(9958)}; call(G.s_3757, undefined, t200933, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200931, NM(1806), SITE(130483), t200932, uint32_t(4)); }); });
Value H6_86904 = ({ const Value t200934[] = {TX(9959)}; call(G.s_3757, undefined, t200934, uint32_t(1)); });
(void)({ const Value t200935 = P14_86901; ({ const Value t200936[] = {H6_86904}; invoke(t200935, NM(96), SITE(130484), t200936, uint32_t(1)); }); });
(void)({ const Value t200937 = P14_86901; ({ const Value t200938[] = {H6_86904, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200937, NM(1806), SITE(130485), t200938, uint32_t(4)); }); });
(void)({ const Value t200939 = P14_86901; ({ const Value t200940[] = {H6_86904, Value(0.35), TX(2505), Value(0.4)}; invoke(t200939, NM(1805), SITE(130486), t200940, uint32_t(4)); }); });
Value L3_86905 = ({ const Value t200941[] = {TX(9960)}; call(G.m_3758, undefined, t200941, uint32_t(1)); });
(void)({ const Value t200942 = P14_86901; ({ const Value t200943[] = {L3_86905}; invoke(t200942, NM(181), SITE(130487), t200943, uint32_t(1)); }); });
(void)({ const Value t200944 = P14_86901; ({ const Value t200945[] = {L3_86905, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200944, NM(236), SITE(130488), t200945, uint32_t(4)); }); });
(void)({ const Value t200946 = P14_86901; ({ const Value t200947[] = {({ const Value t200948[] = {TX(9961)}; call(G.s_3757, undefined, t200948, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200946, NM(183), SITE(130489), t200947, uint32_t(4)); }); });
(void)({ const Value t200949 = P14_86901; ({ const Value t200950[] = {TX(9962), Value(0.4), TX(2505), Value(0.8)}; invoke(t200949, NM(1805), SITE(130490), t200950, uint32_t(4)); }); });
(void)({ const Value t200951 = P14_86901; ({ const Value t200952[] = {({ const Value t200953[] = {TX(9963)}; call(G.s_3757, undefined, t200953, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t200951, NM(183), SITE(130491), t200952, uint32_t(4)); }); });
for (Walk t200954(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2524)})})); t200954.next();) { const Value t200955 = listOf(t200954.now()); Value x_86912 = element(t200955, 0.0); Value y_86913 = element(t200955, 1.0); Value k_86914 = element(t200955, 2.0);
{
(void)({ const Value t200956 = P14_86901; ({ const Value t200957[] = {({ const Value t200958[] = {x_86912, y_86913, Value(7.0)}; call(G.ring3_3760, undefined, t200958, uint32_t(3)); }), TX(1424)}; invoke(t200956, NM(96), SITE(130492), t200957, uint32_t(2)); }); });
(void)({ const Value t200959 = P14_86901; ({ const Value t200960[] = {TX(46), ({ const Value t200961[] = {x_86912, y_86913, Value(6.3)}; call(G.ring3_3760, undefined, t200961, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200959, NM(257), SITE(130493), t200960, uint32_t(3)); }); });
(void)({ const Value t200962 = P14_86901; ({ const Value t200963[] = {({ const Value t200964[] = {x_86912, y_86913, Value(3.7)}; call(G.ring3_3760, undefined, t200964, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200962, NM(96), SITE(130494), t200963, uint32_t(2)); }); });
(void)({ const Value t200965 = P14_86901; ({ const Value t200966[] = {k_86914, ({ const Value t200967[] = {x_86912, y_86913, Value(2.6)}; call(G.ring3_3760, undefined, t200967, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200965, NM(257), SITE(130495), t200966, uint32_t(3)); }); });
(void)({ const Value t200968 = P14_86901; ({ const Value t200969[] = {({ const Value t200970[] = {x_86912, y_86913, Value(3.5)}; call(G.ring3_3760, undefined, t200970, uint32_t(3)); }), Value((num(y_86913) - 3.5)), add(y_86913, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200968, NM(1806), SITE(130496), t200969, uint32_t(4)); }); });
(void)({ const Value t200971 = P14_86901; ({ const Value t200972[] = {({ const Value t200973[] = {x_86912, y_86913, Value(2.6)}; call(G.ring3_3760, undefined, t200973, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200971, NM(1805), SITE(130497), t200972, uint32_t(4)); }); });
}
}
(void)({ const Value t200974 = P14_86901; ({ const Value t200975[] = {({ const Value t200976[] = {TX(9964)}; call(G.m_3758, undefined, t200976, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200974, NM(236), SITE(130498), t200975, uint32_t(4)); }); });
Value U2_86906 = ({ const Value t200977[] = {TX(9965)}; call(G.m_3758, undefined, t200977, uint32_t(1)); });
(void)({ const Value t200978 = P14_86901; ({ const Value t200979[] = {U2_86906, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200978, NM(236), SITE(130499), t200979, uint32_t(4)); }); });
(void)({ const Value t200980 = P14_86901; ({ const Value t200981[] = {({ const Value t200982[] = {TX(9966)}; call(G.s_3757, undefined, t200982, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200980, NM(1805), SITE(130500), t200981, uint32_t(4)); }); });
(void)({ const Value t200983 = P14_86901; ({ const Value t200984[] = {({ const Value t200985[] = {TX(9967)}; call(G.s_3757, undefined, t200985, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t200983, NM(1805), SITE(130501), t200984, uint32_t(4)); }); });
Value K_86907 = ({ const Value t200986[] = {TX(9968)}; call(G.s_3757, undefined, t200986, uint32_t(1)); });
(void)({ const Value t200987 = P14_86901; ({ const Value t200988[] = {K_86907, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200987, NM(1806), SITE(130502), t200988, uint32_t(4)); }); });
(void)({ const Value t200989 = P14_86901; ({ const Value t200990[] = {({ const Value t200991[] = {TX(9969)}; call(G.s_3757, undefined, t200991, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t200989, NM(183), SITE(130503), t200990, uint32_t(4)); }); });
(void)({ const Value t200992 = P14_86901; ({ const Value t200993[] = {({ const Value t200994[] = {TX(9970)}; call(G.s_3757, undefined, t200994, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.3)}; invoke(t200992, NM(1805), SITE(130504), t200993, uint32_t(4)); }); });
(void)({ const Value t200995 = P14_86901; ({ const Value t200996[] = {({ const Value t200997[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3761, undefined, t200997, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200995, NM(96), SITE(130505), t200996, uint32_t(3)); }); });
(void)({ const Value t200998 = P14_86901; ({ const Value t200999[] = {({ const Value t201000[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3760, undefined, t201000, uint32_t(3)); }), TX(1424)}; invoke(t200998, NM(181), SITE(130506), t200999, uint32_t(2)); }); });
(void)({ const Value t201001 = P14_86901; ({ const Value t201002[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t201001, NM(573), SITE(130507), t201002, uint32_t(4)); }); });
for (Walk t201003(listed({Value(43.0), Value(70.0)})); t201003.next();) { Value x_86915 = t201003.now();
(void)({ const Value t201004 = P14_86901; ({ const Value t201005[] = {({ const Value t201006[] = {x_86915, Value((less(x_86915, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3760, undefined, t201006, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.7)}; invoke(t201004, NM(1805), SITE(130508), t201005, uint32_t(4)); }); });
}
(void)({ const Value t201007 = P14_86901; ({ const Value t201008[] = {({ const Value t201009[] = {TX(9971)}; call(G.m_3758, undefined, t201009, uint32_t(1)); }), TX(1424)}; invoke(t201007, NM(181), SITE(130509), t201008, uint32_t(2)); }); });
Value D9_86908 = ({ const Value t201010[] = {TX(9972)}; call(G.m_3758, undefined, t201010, uint32_t(1)); });
(void)({ const Value t201011 = P14_86901; ({ const Value t201012[] = {D9_86908, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201011, NM(181), SITE(130510), t201012, uint32_t(2)); }); });
(void)({ const Value t201013 = P14_86901; ({ const Value t201014[] = {D9_86908, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t201013, NM(236), SITE(130511), t201014, uint32_t(4)); }); });
Value J4_86909 = ({ const Value t201015[] = {TX(9973)}; call(G.m_3758, undefined, t201015, uint32_t(1)); });
(void)({ const Value t201016 = P14_86901; ({ const Value t201017[] = {J4_86909}; invoke(t201016, NM(181), SITE(130512), t201017, uint32_t(1)); }); });
(void)({ const Value t201018 = P14_86901; ({ const Value t201019[] = {J4_86909, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t201018, NM(236), SITE(130513), t201019, uint32_t(4)); }); });
(void)({ const Value t201020 = P14_86901; ({ const Value t201021[] = {J4_86909, Value(0.3), TX(2505), Value(0.6)}; invoke(t201020, NM(183), SITE(130514), t201021, uint32_t(4)); }); });
(void)({ const Value t201022 = P14_86901; ({ const Value t201023[] = {({ const Value t201024[] = {TX(9974)}; call(G.s_3757, undefined, t201024, uint32_t(1)); })}; invoke(t201022, NM(96), SITE(130515), t201023, uint32_t(1)); }); });
(void)({ const Value t201025 = P14_86901; ({ const Value t201026[] = {({ const Value t201027[] = {TX(9974)}; call(G.s_3757, undefined, t201027, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t201025, NM(1806), SITE(130516), t201026, uint32_t(4)); }); });
(void)({ const Value t201028 = P14_86901; ({ const Value t201029[] = {({ const Value t201030[] = {TX(9974)}; call(G.s_3757, undefined, t201030, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t201028, NM(1805), SITE(130517), t201029, uint32_t(4)); }); });
(void)({ const Value t201031 = P14_86901; ({ const Value t201032[] = {({ const Value t201033[] = {TX(9975)}; call(G.s_3757, undefined, t201033, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201031, NM(96), SITE(130518), t201032, uint32_t(2)); }); });
Value E2_86910 = ({ const Value t201034[] = {TX(9976)}; call(G.s_3757, undefined, t201034, uint32_t(1)); });
(void)({ const Value t201035 = P14_86901; ({ const Value t201036[] = {E2_86910, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t201035, NM(96), SITE(130519), t201036, uint32_t(2)); }); });
(void)({ const Value t201037 = P14_86901; ({ const Value t201038[] = {E2_86910, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t201037, NM(1806), SITE(130520), t201038, uint32_t(4)); }); });
(void)({ const Value t201039 = P14_86901; ({ const Value t201040[] = {E2_86910, Value(0.4), TX(1424), Value(0.7)}; invoke(t201039, NM(1805), SITE(130521), t201040, uint32_t(4)); }); });
(void)({ const Value t201041 = P14_86901; ({ const Value t201042[] = {({ const Value t201043[] = {TX(9977)}; call(G.s_3757, undefined, t201043, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t201041, NM(96), SITE(130522), t201042, uint32_t(2)); }); });
Value O2_86911 = ({ const Value t201044[] = {TX(9978)}; call(G.s_3757, undefined, t201044, uint32_t(1)); });
(void)({ const Value t201045 = P14_86901; ({ const Value t201046[] = {O2_86911, TX(1424)}; invoke(t201045, NM(96), SITE(130523), t201046, uint32_t(2)); }); });
{ double y_86916 = 29.2; double q2_86917 = 0.0;
for (; (y_86916 < 41.6); (void)(y_86916 = (y_86916 + 0.95)), (q2_86917 = (q2_86917 + 1.0))) {
{ double x_86918 = (54.6 + (Jmod(q2_86917, 2.0) * 0.6));
for (; (x_86918 < 80.0); (void)(x_86918 = (x_86918 + 1.2))) {
if ((({ double t201049 = x_86918; (t201049 > (54.0 + (Jmax(0.0, (35.0 - y_86916)) * 0.85))); }) && ({ double t201050 = x_86918; (t201050 < (79.6 - (Jmax(0.0, (34.0 - y_86916)) * 1.1))); }))) {
(void)({ const Value t201051 = P14_86901; ({ const Value t201052[] = {({ const Value t201053[] = {Value(x_86918), Value(y_86916), Value(0.3)}; call(G.ring3_3760, undefined, t201053, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t201051, NM(96), SITE(130524), t201052, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201054 = P14_86901; ({ const Value t201055[] = {O2_86911, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t201054, NM(1805), SITE(130525), t201055, uint32_t(4)); }); });
for (Walk t201056(listed({Value(73.8), Value(61.8)})); t201056.next();) { Value x_86919 = t201056.now();
{
(void)({ const Value t201057 = P14_86901; ({ const Value t201058[] = {x_86919, Value(35.4), Value(5.3)}; invoke(t201057, NM(743), SITE(130526), t201058, uint32_t(3)); }); });
(void)({ const Value t201059 = P14_86901; ({ const Value t201060[] = {({ const Value t201061[] = {x_86919, Value(35.4), Value(5.0)}; call(G.ring3_3760, undefined, t201061, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t201059, NM(1805), SITE(130527), t201060, uint32_t(4)); }); });
(void)({ const Value t201062 = P14_86901; ({ const Value t201063[] = {({ const Value t201064[] = {x_86919, Value(35.4), Value(4.2)}; call(G.ring3_3760, undefined, t201064, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201062, NM(1806), SITE(130528), t201063, uint32_t(4)); }); });
}
}
(void)({ const Value t201065 = P14_86901; ({ const Value t201066[] = {({ const Value t201067[] = {TX(9979)}; call(G.s_3757, undefined, t201067, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201065, NM(1805), SITE(130529), t201066, uint32_t(4)); }); });
return undefined;
}
// function 121093
Value w14777(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86968 = c.fn->held_()[0]; const Value f3_86969 = c.fn->held_()[1];  Value s2_86970 = c[0]; 
Value k_86971 = add(n3_86968, s2_86970);
Value v_86972 = ({ const Value t201460 = G.kept12_3776; ({ const Value t201461[] = {k_86971}; invoke(t201460, NM(176), SITE(130664), t201461, uint32_t(1)); }); });
if (({ Value t201462 = v_86972; equal(t201462, ({ 0.0; undefined; })); })) {
(void)({ const Value t201463 = G.kept12_3776; ({ const Value t201464[] = {k_86971, (v_86972 = ({ const Value t201465[] = {s2_86970}; call(f3_86969, undefined, t201465, uint32_t(1)); }))}; invoke(t201463, NM(179), SITE(130665), t201464, uint32_t(2)); }); });
}
return v_86972;
}
// dash 122590
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87367 = c[0]; 
(void)({ const Value t204627 = P14_87367; ({ const Value t204628[] = {({ const Value t204629[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t204629, uint32_t(5)); }), TX(1424)}; invoke(t204627, NM(181), SITE(131707), t204628, uint32_t(2)); }); });
(void)({ const Value t204630 = P14_87367; ({ const Value t204631[] = {({ const Value t204632[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t204632, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204630, NM(236), SITE(131708), t204631, uint32_t(4)); }); });
(void)({ const Value t204633 = P14_87367; ({ const Value t204634[] = {({ const Value t204635[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3787, undefined, t204635, uint32_t(4)); }), TX(1424)}; invoke(t204633, NM(181), SITE(131709), t204634, uint32_t(2)); }); });
(void)({ const Value t204636 = P14_87367; ({ const Value t204637[] = {({ const Value t204638[] = {TX(10663)}; call(G.shut_3784, undefined, t204638, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204636, NM(236), SITE(131710), t204637, uint32_t(4)); }); });
(void)({ const Value t204639 = P14_87367; ({ const Value t204640[] = {({ const Value t204641[] = {TX(10664)}; call(G.shut_3784, undefined, t204641, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204639, NM(236), SITE(131711), t204640, uint32_t(4)); }); });
(void)({ const Value t204642 = P14_87367; ({ const Value t204643[] = {({ const Value t204644[] = {TX(10665)}; call(G.shut_3784, undefined, t204644, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204642, NM(236), SITE(131712), t204643, uint32_t(4)); }); });
(void)({ const Value t204645 = P14_87367; ({ const Value t204646[] = {({ const Value t204647[] = {TX(10666)}; call(G.shut_3784, undefined, t204647, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204645, NM(236), SITE(131713), t204646, uint32_t(4)); }); });
(void)({ const Value t204648 = P14_87367; ({ const Value t204649[] = {({ const Value t204650[] = {TX(10667)}; call(G.shut_3784, undefined, t204650, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204648, NM(236), SITE(131714), t204649, uint32_t(4)); }); });
(void)({ const Value t204651 = P14_87367; ({ const Value t204652[] = {({ const Value t204653[] = {TX(10668)}; call(G.run4_3785, undefined, t204653, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204651, NM(183), SITE(131715), t204652, uint32_t(4)); }); });
(void)({ const Value t204654 = P14_87367; ({ const Value t204655[] = {({ const Value t204656[] = {TX(10669)}; call(G.shut_3784, undefined, t204656, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204654, NM(236), SITE(131716), t204655, uint32_t(4)); }); });
(void)({ const Value t204657 = P14_87367; ({ const Value t204658[] = {({ const Value t204659[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204659, uint32_t(3)); }), TX(1424)}; invoke(t204657, NM(181), SITE(131717), t204658, uint32_t(2)); }); });
(void)({ const Value t204660 = P14_87367; ({ const Value t204661[] = {({ const Value t204662[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204662, uint32_t(3)); }), TX(1426)}; invoke(t204660, NM(181), SITE(131718), t204661, uint32_t(2)); }); });
for (Walk t204663(listed({Value((-28.4)), Value((-34.4))})); t204663.next();) { Value x_87368 = t204663.now();
{
(void)({ const Value t204664 = P14_87367; ({ const Value t204665[] = {({ const Value t204666[] = {x_87368, Value((-32.0)), Value(2.0)}; call(G.ov2_3786, undefined, t204666, uint32_t(3)); }), TX(1424)}; invoke(t204664, NM(181), SITE(131719), t204665, uint32_t(2)); }); });
(void)({ const Value t204667 = P14_87367; ({ const Value t204668[] = {({ const Value t204669[] = {x_87368, Value((-32.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204669, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204667, NM(181), SITE(131720), t204668, uint32_t(2)); }); });
}
}
(void)({ const Value t204670 = P14_87367; ({ const Value t204671[] = {({ const Value t204672[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204672, uint32_t(3)); }), TX(1424)}; invoke(t204670, NM(181), SITE(131721), t204671, uint32_t(2)); }); });
(void)({ const Value t204673 = P14_87367; ({ const Value t204674[] = {({ const Value t204675[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204675, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204673, NM(181), SITE(131722), t204674, uint32_t(2)); }); });
for (Walk t204676(listed({Value((-54.0)), Value((-44.0))})); t204676.next();) { Value x_87369 = t204676.now();
{
(void)({ const Value t204677 = P14_87367; ({ const Value t204678[] = {({ const Value t204679[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204679, uint32_t(3)); }), TX(2531)}; invoke(t204677, NM(181), SITE(131723), t204678, uint32_t(2)); }); });
(void)({ const Value t204680 = P14_87367; ({ const Value t204681[] = {({ const Value t204682[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204682, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204680, NM(236), SITE(131724), t204681, uint32_t(4)); }); });
(void)({ const Value t204683 = P14_87367; ({ const Value t204684[] = {({ const Value t204685[] = {x_87369, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204685, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204683, NM(183), SITE(131725), t204684, uint32_t(4)); }); });
(void)({ const Value t204686 = P14_87367; ({ const Value t204687[] = {({ const Value t204688[] = {x_87369, Value((-32.6)), Value(2.2)}; call(G.ov2_3786, undefined, t204688, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204686, NM(183), SITE(131726), t204687, uint32_t(4)); }); });
}
}
(void)({ const Value t204689 = P14_87367; ({ const Value t204690[] = {({ const Value t204691[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204691, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204689, NM(181), SITE(131727), t204690, uint32_t(2)); }); });
(void)({ const Value t204692 = P14_87367; ({ const Value t204693[] = {({ const Value t204694[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204694, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t204692, NM(183), SITE(131728), t204693, uint32_t(4)); }); });
for (Walk t204695(listed({Value(47.0), Value(61.0)})); t204695.next();) { Value x_87370 = t204695.now();
(void)({ const Value t204696 = P14_87367; ({ const Value t204697[] = {({ const Value t204698[] = {x_87370, Value((-40.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204698, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t204696, NM(181), SITE(131729), t204697, uint32_t(3)); }); });
}
(void)({ const Value t204699 = P14_87367; ({ const Value t204700[] = {({ const Value t204701[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3787, undefined, t204701, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204699, NM(181), SITE(131730), t204700, uint32_t(3)); }); });
return undefined;
}
// draw 123014
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87448 = c[0]; 
(void)({ const Value t205462 = P14_87448; ({ const Value t205463[] = {TX(10785), Value(1.0), TX(1423), Value(1.0)}; invoke(t205462, NM(1805), SITE(131986), t205463, uint32_t(4)); }); });
(void)({ const Value t205464 = P14_87448; ({ const Value t205465[] = {({ const Value t205466[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205466, uint32_t(4)); }), TX(1423)}; invoke(t205464, NM(96), SITE(131987), t205465, uint32_t(2)); }); });
(void)({ const Value t205467 = P14_87448; ({ const Value t205468[] = {({ const Value t205469[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3786, undefined, t205469, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205467, NM(555), SITE(131988), t205468, uint32_t(4)); }); });
(void)({ const Value t205470 = P14_87448; ({ const Value t205471[] = {({ const Value t205472[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205472, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205470, NM(1805), SITE(131989), t205471, uint32_t(4)); }); });
(void)({ const Value t205473[] = {P14_87448, ({ const Value t205474[] = {TX(10786)}; call(G.run4_3785, undefined, t205474, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3808, undefined, t205473, uint32_t(5)); });
(void)({ const Value t205475[] = {P14_87448, ({ const Value t205476[] = {TX(10787)}; call(G.run4_3785, undefined, t205476, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205475, uint32_t(5)); });
(void)({ const Value t205477 = P14_87448; ({ const Value t205478[] = {({ const Value t205479[] = {TX(10788)}; call(G.shut_3784, undefined, t205479, uint32_t(1)); }), TX(1423)}; invoke(t205477, NM(96), SITE(131990), t205478, uint32_t(2)); }); });
(void)({ const Value t205480 = P14_87448; ({ const Value t205481[] = {({ const Value t205482[] = {TX(10788)}; call(G.shut_3784, undefined, t205482, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205480, NM(1805), SITE(131991), t205481, uint32_t(4)); }); });
(void)({ const Value t205483[] = {P14_87448, TX(10789), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205483, uint32_t(5)); });
(void)({ const Value t205484[] = {P14_87448, TX(10790), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205484, uint32_t(5)); });
return undefined;
}
// front 123233
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87484 = c[0]; 
(void)({ const Value t205863[] = {P14_87484, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205863, uint32_t(2)); });
(void)({ const Value t205864[] = {P14_87484, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205864, uint32_t(3)); });
(void)({ const Value t205865 = P14_87484; ({ const Value t205866[] = {({ const Value t205867[] = {TX(10864)}; call(G.half2_3782, undefined, t205867, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205865, NM(181), SITE(132118), t205866, uint32_t(2)); }); });
(void)({ const Value t205868 = P14_87484; ({ const Value t205869[] = {TX(10865), Value(2.0), TX(2531), Value(1.0)}; invoke(t205868, NM(1805), SITE(132119), t205869, uint32_t(4)); }); });
Value e_87485 = ({ const Value t205870[] = {TX(10866)}; call(G.shut_3784, undefined, t205870, uint32_t(1)); });
(void)({ const Value t205871 = P14_87484; ({ const Value t205872[] = {e_87485, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205871, NM(181), SITE(132120), t205872, uint32_t(2)); }); });
(void)({ const Value t205873 = P14_87484; ({ const Value t205874[] = {e_87485, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205873, NM(236), SITE(132121), t205874, uint32_t(4)); }); });
(void)({ const Value t205875 = P14_87484; ({ const Value t205876[] = {TX(10867), Value(2.6), TX(1446), Value(1.0)}; invoke(t205875, NM(1805), SITE(132122), t205876, uint32_t(4)); }); });
(void)({ const Value t205877[] = {P14_87484, ({ const Value t205878[] = {TX(10868)}; call(G.half2_3782, undefined, t205878, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3801, undefined, t205877, uint32_t(4)); });
Value t_87486 = ({ const Value t205879[] = {TX(10869)}; call(G.half2_3782, undefined, t205879, uint32_t(1)); });
(void)({ const Value t205880 = P14_87484; ({ const Value t205881[] = {t_87486}; invoke(t205880, NM(181), SITE(132123), t205881, uint32_t(1)); }); });
(void)({ const Value t205882 = P14_87484; ({ const Value t205883[] = {t_87486, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205882, NM(236), SITE(132124), t205883, uint32_t(4)); }); });
(void)({ const Value t205884 = P14_87484; ({ const Value t205885[] = {t_87486, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205884, NM(1804), SITE(132125), t205885, uint32_t(4)); }); });
(void)({ const Value t205886 = P14_87484; ({ const Value t205887[] = {t_87486, Value(0.4), TX(2505), Value(0.7)}; invoke(t205886, NM(183), SITE(132126), t205887, uint32_t(4)); }); });
(void)({ const Value t205888 = P14_87484; ({ const Value t205889[] = {({ const Value t205890[] = {TX(10870)}; call(G.shut_3784, undefined, t205890, uint32_t(1)); }), TX(1424)}; invoke(t205888, NM(96), SITE(132127), t205889, uint32_t(2)); }); });
for (Walk t205891(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205891.next();) { Value y_87489 = t205891.now();
(void)({ const Value t205892 = P14_87484; ({ const Value t205893[] = {glue({TX(8974), y_87489, TX(10871)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205892, NM(1805), SITE(132128), t205893, uint32_t(4)); }); });
}
(void)({ const Value t205894[] = {P14_87484, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3800, undefined, t205894, uint32_t(2)); });
(void)({ const Value t205895[] = {P14_87484, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3803, undefined, t205895, uint32_t(4)); });
(void)({ const Value t205896[] = {P14_87484, ({ const Value t205897[] = {TX(10872)}; call(G.run4_3785, undefined, t205897, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205896, uint32_t(4)); });
(void)({ const Value t205898 = P14_87484; ({ const Value t205899[] = {TX(10873), Value(1.4), TX(2531), Value(1.0)}; invoke(t205898, NM(183), SITE(132129), t205899, uint32_t(4)); }); });
(void)({ const Value t205900 = P14_87484; ({ const Value t205901[] = {({ const Value t205902[] = {TX(10853)}; call(G.run4_3785, undefined, t205902, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205900, NM(1805), SITE(132130), t205901, uint32_t(4)); }); });
(void)({ const Value t205903[] = {P14_87484, TX(10852), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205903, uint32_t(5)); });
(void)({ const Value t205904[] = {P14_87484, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205904, uint32_t(3)); });
for (Walk t205905(listed({listed({TX(10874), Value(3.6), TX(2531)}), listed({TX(10875), Value(4.4), TX(2549)}), listed({TX(10876), Value(6.0), ({ const Value t205907[] = {P14_87484}; call(G.second_3809, undefined, t205907, uint32_t(1)); })})})); t205905.next();) { const Value t205906 = listOf(t205905.now()); Value d_87490 = element(t205906, 0.0); Value w_87491 = element(t205906, 1.0); Value q2_87492 = element(t205906, 2.0);
{
(void)({ const Value t205908 = P14_87484; ({ const Value t205909[] = {d_87490, add(w_87491, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205908, NM(1805), SITE(132131), t205909, uint32_t(4)); }); });
(void)({ const Value t205910 = P14_87484; ({ const Value t205911[] = {d_87490, w_87491, q2_87492, Value(1.0)}; invoke(t205910, NM(1805), SITE(132132), t205911, uint32_t(4)); }); });
(void)({ const Value t205912 = P14_87484; ({ const Value t205913[] = {d_87490, Value((num(w_87491) * 0.25)), TX(1575), Value(0.25)}; invoke(t205912, NM(1805), SITE(132133), t205913, uint32_t(4)); }); });
}
}
{ double y_87493 = 56.0;
for (; (y_87493 < 88.0); (void)(y_87493 = (y_87493 + 2.4))) {
(void)({ const Value t205915 = P14_87484; ({ const Value t205916[] = {glue({TX(10877), ({ const Value t205917[] = {Value(y_87493)}; call(G.R_3778, undefined, t205917, uint32_t(1)); }), TX(10878)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205915, NM(1805), SITE(132134), t205916, uint32_t(4)); }); });
} }
(void)({ const Value t205918 = P14_87484; ({ const Value t205919[] = {({ const Value t205920[] = {TX(10879)}; call(G.shut_3784, undefined, t205920, uint32_t(1)); }), ({ const Value t205921[] = {P14_87484}; call(G.second_3809, undefined, t205921, uint32_t(1)); })}; invoke(t205918, NM(96), SITE(132135), t205919, uint32_t(2)); }); });
(void)({ const Value t205922[] = {P14_87484, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3807, undefined, t205922, uint32_t(4)); });
(void)({ const Value t205923 = P14_87484; ({ const Value t205924[] = {({ const Value t205925[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3787, undefined, t205925, uint32_t(5)); }), TX(2531)}; invoke(t205923, NM(181), SITE(132136), t205924, uint32_t(2)); }); });
(void)({ const Value t205926 = P14_87484; ({ const Value t205927[] = {({ const Value t205928[] = {TX(10880)}; call(G.shut_3784, undefined, t205928, uint32_t(1)); }), TX(2510)}; invoke(t205926, NM(181), SITE(132137), t205927, uint32_t(2)); }); });
(void)({ const Value t205929 = P14_87484; ({ const Value t205930[] = {({ const Value t205931[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3786, undefined, t205931, uint32_t(3)); }), TX(2531)}; invoke(t205929, NM(96), SITE(132138), t205930, uint32_t(2)); }); });
Value g_87487 = ({ const Value t205932[] = {TX(10881)}; call(G.half2_3782, undefined, t205932, uint32_t(1)); });
(void)({ const Value t205933 = P14_87484; ({ const Value t205934[] = {g_87487}; invoke(t205933, NM(181), SITE(132139), t205934, uint32_t(1)); }); });
(void)({ const Value t205935 = P14_87484; ({ const Value t205936[] = {g_87487, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205935, NM(236), SITE(132140), t205936, uint32_t(4)); }); });
(void)({ const Value t205937 = P14_87484; ({ const Value t205938[] = {g_87487, Value(0.4), TX(2505), Value(0.75)}; invoke(t205937, NM(183), SITE(132141), t205938, uint32_t(4)); }); });
Value m3_87488 = ({ const Value t205939[] = {TX(10882)}; call(G.half2_3782, undefined, t205939, uint32_t(1)); });
(void)({ const Value t205940 = P14_87484; ({ const Value t205941[] = {m3_87488}; invoke(t205940, NM(181), SITE(132142), t205941, uint32_t(1)); }); });
(void)({ const Value t205942 = P14_87484; ({ const Value t205943[] = {m3_87488, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205942, NM(236), SITE(132143), t205943, uint32_t(4)); }); });
(void)({ const Value t205944 = P14_87484; ({ const Value t205945[] = {m3_87488, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205944, NM(1804), SITE(132144), t205945, uint32_t(4)); }); });
(void)({ const Value t205946 = P14_87484; ({ const Value t205947[] = {m3_87488, Value(0.45), TX(2505), Value(0.75)}; invoke(t205946, NM(183), SITE(132145), t205947, uint32_t(4)); }); });
(void)({ const Value t205948 = P14_87484; ({ const Value t205949[] = {({ const Value t205950[] = {TX(10883)}; call(G.half2_3782, undefined, t205950, uint32_t(1)); }), TX(1424)}; invoke(t205948, NM(181), SITE(132146), t205949, uint32_t(2)); }); });
(void)({ const Value t205951 = P14_87484; ({ const Value t205952[] = {TX(180), ({ const Value t205953[] = {TX(10884)}; call(G.shut_3784, undefined, t205953, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205951, NM(257), SITE(132147), t205952, uint32_t(3)); }); });
(void)({ const Value t205954 = P14_87484; ({ const Value t205955[] = {({ const Value t205956[] = {TX(10885)}; call(G.half2_3782, undefined, t205956, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205954, NM(236), SITE(132148), t205955, uint32_t(4)); }); });
for (Walk t205957(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205957.next();) { Value x_87494 = t205957.now();
(void)({ const Value t205958 = P14_87484; ({ const Value t205959[] = {glue({TX(1643), x_87494, TX(10886)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205958, NM(183), SITE(132149), t205959, uint32_t(4)); }); });
}
return undefined;
}
// dash 123868
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87670 = c[0]; 
(void)({ const Value t206894 = P14_87670; ({ const Value t206895[] = {TX(11066), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206894, NM(181), SITE(132505), t206895, uint32_t(2)); }); });
(void)({ const Value t206896 = P14_87670; ({ const Value t206897[] = {TX(11067), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206896, NM(236), SITE(132506), t206897, uint32_t(4)); }); });
Value H6_87671 = TX(11068);
(void)({ const Value t206898 = P14_87670; ({ const Value t206899[] = {H6_87671, TX(1424)}; invoke(t206898, NM(181), SITE(132507), t206899, uint32_t(2)); }); });
(void)({ const Value t206900 = P14_87670; ({ const Value t206901[] = {TX(11069), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206900, NM(183), SITE(132508), t206901, uint32_t(4)); }); });
(void)({ const Value t206902[] = {P14_87670, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206902, uint32_t(5)); });
(void)({ const Value t206903 = P14_87670; ({ const Value t206904[] = {TX(11070), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206903, NM(236), SITE(132509), t206904, uint32_t(4)); }); });
(void)({ const Value t206905[] = {P14_87670, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206905, uint32_t(6)); });
(void)({ const Value t206906[] = {P14_87670, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3862, undefined, t206906, uint32_t(6)); });
(void)({ const Value t206907 = P14_87670; ({ const Value t206908[] = {({ const Value t206909[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206909, uint32_t(5)); }), TX(1424)}; invoke(t206907, NM(181), SITE(132510), t206908, uint32_t(2)); }); });
(void)({ const Value t206910 = P14_87670; ({ const Value t206911[] = {({ const Value t206912[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t206912, uint32_t(5)); }), TX(1424)}; invoke(t206910, NM(181), SITE(132511), t206911, uint32_t(2)); }); });
(void)({ const Value t206913 = P14_87670; ({ const Value t206914[] = {({ const Value t206915[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3836, undefined, t206915, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206913, NM(181), SITE(132512), t206914, uint32_t(2)); }); });
for (Walk t206916(listed({Value(30.0), Value(37.2), Value(44.4)})); t206916.next();) { Value x_87672 = t206916.now();
{
(void)({ const Value t206917 = P14_87670; ({ const Value t206918[] = {({ const Value t206919[] = {x_87672, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206919, uint32_t(3)); }), TX(1424)}; invoke(t206917, NM(181), SITE(132513), t206918, uint32_t(2)); }); });
(void)({ const Value t206920 = P14_87670; ({ const Value t206921[] = {({ const Value t206922[] = {x_87672, Value((-47.6)), Value(2.9)}; call(G.ell_3835, undefined, t206922, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t206920, NM(183), SITE(132514), t206921, uint32_t(4)); }); });
(void)({ const Value t206923 = P14_87670; ({ const Value t206924[] = {glue({TX(1643), x_87672, TX(11071)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t206923, NM(183), SITE(132515), t206924, uint32_t(4)); }); });
}
}
(void)({ const Value t206925 = P14_87670; ({ const Value t206926[] = {TX(11072), Value(0.5), TX(1424), Value(0.6)}; invoke(t206925, NM(183), SITE(132516), t206926, uint32_t(4)); }); });
(void)({ const Value t206927 = P14_87670; ({ const Value t206928[] = {TX(11073), Value(0.6), TX(1424), Value(0.7)}; invoke(t206927, NM(183), SITE(132517), t206928, uint32_t(4)); }); });
(void)({ const Value t206929[] = {P14_87670, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3861, undefined, t206929, uint32_t(5)); });
(void)({ const Value t206930[] = {P14_87670, Value(50.0), Value(21.0)}; call(G.mirror7_3841, undefined, t206930, uint32_t(3)); });
return undefined;
}
// dash 124657
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87821 = c[0]; 
(void)({ const Value t208236 = P14_87821; ({ const Value t208237[] = {TX(11362), Value(1.6), TX(1424), Value(1.0)}; invoke(t208236, NM(183), SITE(133038), t208237, uint32_t(4)); }); });
(void)({ const Value t208238 = P14_87821; ({ const Value t208239[] = {TX(11363), Value(0.7), TX(2549), Value(0.95)}; invoke(t208238, NM(183), SITE(133039), t208239, uint32_t(4)); }); });
(void)({ const Value t208240 = P14_87821; ({ const Value t208241[] = {TX(11364), Value(0.7), TX(2549), Value(0.95)}; invoke(t208240, NM(183), SITE(133040), t208241, uint32_t(4)); }); });
(void)({ const Value t208242 = P14_87821; ({ const Value t208243[] = {TX(11365), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208242, NM(181), SITE(133041), t208243, uint32_t(2)); }); });
(void)({ const Value t208244 = P14_87821; ({ const Value t208245[] = {TX(11366), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208244, NM(236), SITE(133042), t208245, uint32_t(4)); }); });
(void)({ const Value t208246 = P14_87821; ({ const Value t208247[] = {({ const Value t208248[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208248, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208246, NM(181), SITE(133043), t208247, uint32_t(2)); }); });
(void)({ const Value t208249 = P14_87821; ({ const Value t208250[] = {({ const Value t208251[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3836, undefined, t208251, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208249, NM(183), SITE(133044), t208250, uint32_t(4)); }); });
(void)({ const Value t208252[] = {P14_87821, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2532)}; call(G.vent4_3861, undefined, t208252, uint32_t(5)); });
(void)({ const Value t208253 = P14_87821; ({ const Value t208254[] = {({ const Value t208255[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3836, undefined, t208255, uint32_t(5)); }), TX(1424)}; invoke(t208253, NM(181), SITE(133045), t208254, uint32_t(2)); }); });
(void)({ const Value t208256 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208257[] = {Value(function(w14943, "", 2, {P14_87821}, 2))}; invoke(t208256, NM(21), SITE(133046), t208257, uint32_t(1)); }); });
(void)({ const Value t208258 = P14_87821; ({ const Value t208259[] = {({ const Value t208260[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3836, undefined, t208260, uint32_t(5)); }), TX(1424)}; invoke(t208258, NM(181), SITE(133047), t208259, uint32_t(2)); }); });
(void)({ const Value t208261 = P14_87821; ({ const Value t208262[] = {({ const Value t208263[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3836, undefined, t208263, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208261, NM(181), SITE(133048), t208262, uint32_t(2)); }); });
for (Walk t208264(listed({Value(37.8), Value(56.2)})); t208264.next();) { Value x_87826 = t208264.now();
(void)({ const Value t208265 = P14_87821; ({ const Value t208266[] = {({ const Value t208267[] = {x_87826, Value((-26.0)), Value(1.7)}; call(G.ell_3835, undefined, t208267, uint32_t(3)); }), TX(2549)}; invoke(t208265, NM(181), SITE(133049), t208266, uint32_t(2)); }); });
}
Value H6_87822 = TX(11367);
(void)({ const Value t208268 = P14_87821; ({ const Value t208269[] = {H6_87822, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208268, NM(181), SITE(133050), t208269, uint32_t(2)); }); });
(void)({ const Value t208270 = P14_87821; ({ const Value t208271[] = {H6_87822, Value(0.5), TX(1424), Value(0.8)}; invoke(t208270, NM(183), SITE(133051), t208271, uint32_t(4)); }); });
(void)({ const Value t208272 = P14_87821; ({ const Value t208273[] = {TX(11368), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208272, NM(181), SITE(133052), t208273, uint32_t(2)); }); });
(void)({ const Value t208274 = P14_87821; ({ const Value t208275[] = {TX(11369)}; invoke(t208274, NM(181), SITE(133053), t208275, uint32_t(1)); }); });
(void)({ const Value t208276 = P14_87821; ({ const Value t208277[] = {TX(11369), TX(1416), Value(0.6)}; invoke(t208276, NM(181), SITE(133054), t208277, uint32_t(3)); }); });
(void)({ const Value t208278 = P14_87821; ({ const Value t208279[] = {TX(11370), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208278, NM(183), SITE(133055), t208279, uint32_t(4)); }); });
(void)({ const Value t208280[] = {P14_87821, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3841, undefined, t208280, uint32_t(5)); });
return undefined;
}
// arc 125158
Value w14982(const Call& c) { (void)c;     Value x_88041 = c[0]; Value y_88042 = c[1]; Value r_88043 = c[2]; Value R3_88044 = c[3]; Value a2_88045 = c[4]; Value b_88046 = c[5]; 
double n3_88048 = Jmax(2.0, std::ceil((std::fabs((num(b_88046) - num(a2_88045))) / 8.0))); Value o_88049 = Value(array());
{ double i_88052 = 0.0;
for (; (i_88052 <= n3_88048); (i_88052 = (i_88052 + 1.0))) {
(void)({ const Value t209111 = o_88049; ({ const Value t209112[] = {f14983(R3_88044, add(a2_88045, Value((({ double t209113 = (num(b_88046) - num(a2_88045)); (t209113 * i_88052); }) / n3_88048))), x_88041, y_88042)}; invoke(t209111, NM(2), SITE(133391), t209112, uint32_t(1)); }); });
} }
{ double i_88053 = n3_88048;
for (; (i_88053 >= 0.0); (i_88053 = (i_88053 - 1.0))) {
(void)({ const Value t209115 = o_88049; ({ const Value t209116[] = {f14983(r_88043, add(a2_88045, Value((({ double t209117 = (num(b_88046) - num(a2_88045)); (t209117 * i_88053); }) / n3_88048))), x_88041, y_88042)}; invoke(t209115, NM(2), SITE(133392), t209116, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209118 = o_88049; ({ const Value t209119[] = {TX(2502)}; invoke(t209118, NM(17), SITE(133393), t209119, uint32_t(1)); }); })), TX(2503));
}
// mesh3 126478
Value f15028(double q2_88304, double x02_88305, double x12_88306, double y02_88307, double y12_88308, double w_88309, double h4_88310, Value c3_88311, double a2_88312, Value P14_88294) { 
Value p_88313 = TX(2);
double n3_88314 = (w_88309 / 2.0);
{ double i_88315 = 0.0; Box* x_88316 = box(Value(x02_88305));
for (bool t211496 = false;; t211496 = true) { if (t211496) { x_88316 = box(x_88316->v); (void)(x_88316->v = add(x_88316->v, Value((n3_88314 * 1.5))));
(i_88315 = (i_88315 + 1.0));
 } if (!less(x_88316->v, Value(x12_88306), 0)) break;
{ Box* y_88317 = box(Value((y02_88307 + (truthy(Jmod(i_88315, 2.0)) ? (h4_88310 / 2.0) : 0.0))));
for (bool t211497 = false;; t211497 = true) { if (t211497) { y_88317 = box(y_88317->v); (void)(y_88317->v = add(y_88317->v, Value(h4_88310)));
 } if (!less(y_88317->v, Value(y12_88308), 0)) break;
{
Value v_88318 = ({ const Value t211498 = listed({listed({Value(n3_88314), Value(0.0)}), listed({Value((n3_88314 / 2.0)), Value((h4_88310 / 2.0))}), listed({Value(((-n3_88314) / 2.0)), Value((h4_88310 / 2.0))}), listed({Value((-n3_88314)), Value(0.0)}), listed({Value(((-n3_88314) / 2.0)), Value(((-h4_88310) / 2.0))})}); ({ const Value t211499[] = {Value(function(w15029, "", 1, {Value(reinterpret_cast<uint64_t>(x_88316), 0), Value(reinterpret_cast<uint64_t>(y_88317), 0)}, 2))}; invoke(t211498, NM(16), SITE(134313), t211499, uint32_t(1)); }); });
(void)(p_88313 = ({ Value t211502 = p_88313; add(t211502, add(add(TX(1643), ({ const Value t211500 = v_88318; ({ const Value t211501[] = {TX(2502)}; invoke(t211500, NM(17), SITE(134314), t211501, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211503 = P14_88294; ({ const Value t211504[] = {p_88313, Value(q2_88304), c3_88311, Value(a2_88312)}; invoke(t211503, NM(1805), SITE(134315), t211504, uint32_t(4)); }); });
return undefined;
}
// strip5 127858
Value f15083(double y02_88708, double y12_88709) { 
Value d_88710 = glue({TX(1643), ({ const Value t213787 = f15082(y02_88708, 0.0); ({ const Value t213788[] = {Value(1.0)}; invoke(t213787, NM(174), SITE(135218), t213788, uint32_t(1)); }); }), TX(1), Value(y02_88708)});
{ double y_88711 = y02_88708;
for (; (y_88711 <= (y12_88709 + 0.01)); (void)(y_88711 = (y_88711 + ((y12_88709 - y02_88708) / 4.0)))) {
(void)(d_88710 = ({ Value t213794 = d_88710; add(t213794, glue({TX(2502), ({ const Value t213790 = f15082(y_88711, 1.0); ({ const Value t213791[] = {Value(1.0)}; invoke(t213790, NM(174), SITE(135219), t213791, uint32_t(1)); }); }), TX(1), ({ const Value t213792 = Value(y_88711); ({ const Value t213793[] = {Value(1.0)}; invoke(t213792, NM(174), SITE(135220), t213793, uint32_t(1)); }); })})); }));
} }
{ double y_88712 = y12_88709;
for (; (y_88712 >= (y02_88708 - 0.01)); (void)(y_88712 = (y_88712 - ((y12_88709 - y02_88708) / 4.0)))) {
(void)(d_88710 = ({ Value t213800 = d_88710; add(t213800, glue({TX(2502), ({ const Value t213796 = f15082(y_88712, 0.0); ({ const Value t213797[] = {Value(1.0)}; invoke(t213796, NM(174), SITE(135221), t213797, uint32_t(1)); }); }), TX(1), ({ const Value t213798 = Value(y_88712); ({ const Value t213799[] = {Value(1.0)}; invoke(t213798, NM(174), SITE(135222), t213799, uint32_t(1)); }); })})); }));
} }
return add(d_88710, TX(2503));
}
// draw 128448
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88873 = c[0]; 
for (Walk t214780(listed({Value((-1.0)), Value(1.0)})); t214780.next();) { Value s2_88876 = t214780.now();
{
Value d_88877 = glue({TX(1643), Value((num(s2_88876) * 9.6)), TX(12663), Value((num(s2_88876) * 13.4)), TX(12664), Value((num(s2_88876) * 14.4)), TX(12665), Value((num(s2_88876) * 11.6)), TX(12666)});
(void)({ const Value t214781 = P14_88873; ({ const Value t214782[] = {d_88877, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214781, NM(181), SITE(135605), t214782, uint32_t(2)); }); });
(void)({ const Value t214783 = P14_88873; ({ const Value t214784[] = {d_88877, Value(0.3), TX(2505), Value(0.8)}; invoke(t214783, NM(183), SITE(135606), t214784, uint32_t(4)); }); });
}
}
Value R3_88874 = TX(12667);
(void)({ const Value t214785 = P14_88873; ({ const Value t214786[] = {R3_88874, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214785, NM(183), SITE(135607), t214786, uint32_t(4)); }); });
{
Value c2_88878 = get(P14_88873, NM(128), SITE(135608));
(void)({ const Value t214787 = c2_88878; invoke(t214787, NM(31), SITE(135609), nullptr, uint32_t(0)); });
(void)({ Value t214789; t214789 = ({ const Value t214790 = c2_88878; const Value t214791 = get(t214790, NM(1124), SITE(135610)); if (t214791.none()) goto L214788; ({ const Value t214792[] = {listed({Value(0.55), Value(0.55)})}; call(t214791, t214790, t214792, uint32_t(1)); }); }); L214788: t214789; });
(void)({ const Value t214793 = P14_88873; ({ const Value t214794[] = {R3_88874, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214793, NM(183), SITE(135611), t214794, uint32_t(4)); }); });
(void)({ const Value t214795 = c2_88878; invoke(t214795, NM(38), SITE(135612), nullptr, uint32_t(0)); });
}
(void)({ const Value t214796 = P14_88873; ({ const Value t214797[] = {TX(12668), Value(0.5), TX(1575), Value(0.5)}; invoke(t214796, NM(183), SITE(135613), t214797, uint32_t(4)); }); });
for (Walk t214798(listed({Value((-1.0)), Value(1.0)})); t214798.next();) { Value s2_88879 = t214798.now();
{
Value G16_88881 = glue({TX(1643), f15101(listed({listed({Value(11.0), Value(11.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88879), TX(2502), f15101(listed({listed({Value(12.6), Value((-7.4))})}), s2_88879), TX(2526), f15101(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88879), TX(2526), f15101(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88879), TX(2526), f15101(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88879), TX(2503)});
(void)({ const Value t214799 = P14_88873; ({ const Value t214800[] = {G16_88881, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214799, NM(181), SITE(135614), t214800, uint32_t(2)); }); });
(void)({ const Value t214801 = P14_88873; ({ const Value t214802[] = {G16_88881, Value(({ double t214803 = (num(s2_88879) * 8.0); Jmin(t214803, (num(s2_88879) * 18.5)); })), Value(({ double t214804 = (num(s2_88879) * 8.0); Jmax(t214804, (num(s2_88879) * 18.5)); })), (less(s2_88879, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214801, NM(1804), SITE(135615), t214802, uint32_t(4)); }); });
(void)({ const Value t214805 = P14_88873; ({ const Value t214806[] = {G16_88881, Value(0.3), TX(1424), Value(0.7)}; invoke(t214805, NM(183), SITE(135616), t214806, uint32_t(4)); }); });
}
}
Value F6_88875 = TX(12669);
(void)({ const Value t214807 = P14_88873; ({ const Value t214808[] = {F6_88875, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214807, NM(236), SITE(135617), t214808, uint32_t(4)); }); });
(void)({ const Value t214809 = P14_88873; ({ const Value t214810[] = {F6_88875, Value(0.3), TX(2505), Value(0.7)}; invoke(t214809, NM(183), SITE(135618), t214810, uint32_t(4)); }); });
(void)({ const Value t214811 = P14_88873; ({ const Value t214812[] = {({ const Value t214813[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214813, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214811, NM(181), SITE(135619), t214812, uint32_t(2)); }); });
(void)({ const Value t214814 = P14_88873; ({ const Value t214815[] = {({ const Value t214816[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3835, undefined, t214816, uint32_t(3)); }), TX(1424)}; invoke(t214814, NM(181), SITE(135620), t214815, uint32_t(2)); }); });
(void)({ const Value t214817 = P14_88873; ({ const Value t214818[] = {({ const Value t214819[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214819, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214817, NM(181), SITE(135621), t214818, uint32_t(2)); }); });
(void)({ const Value t214820 = P14_88873; ({ const Value t214821[] = {({ const Value t214822[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214822, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214820, NM(236), SITE(135622), t214821, uint32_t(4)); }); });
(void)({ const Value t214823 = P14_88873; ({ const Value t214824[] = {({ const Value t214825[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3835, undefined, t214825, uint32_t(4)); }), TX(1423)}; invoke(t214823, NM(181), SITE(135623), t214824, uint32_t(2)); }); });
(void)({ const Value t214826 = P14_88873; ({ const Value t214827[] = {({ const Value t214828[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3835, undefined, t214828, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214826, NM(181), SITE(135624), t214827, uint32_t(2)); }); });
for (Walk t214829(listed({Value((-8.9)), Value(8.9)})); t214829.next();) { Value x_88885 = t214829.now();
{
(void)({ const Value t214830 = P14_88873; ({ const Value t214831[] = {({ const Value t214832[] = {x_88885, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214832, uint32_t(3)); }), TX(1424)}; invoke(t214830, NM(181), SITE(135625), t214831, uint32_t(2)); }); });
(void)({ const Value t214833 = P14_88873; ({ const Value t214834[] = {({ const Value t214835[] = {x_88885, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214835, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t214833, NM(183), SITE(135626), t214834, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 129584
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89107 = c[0]; 
(void)({ const Value t217060[] = {P14_89107, Value(2.0), Value(25.0)}; call(G.stalks_3796, undefined, t217060, uint32_t(3)); });
Value c2_89108 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t217061(listed({Value((-1.0)), Value(1.0)})); t217061.next();) { Value k_89110 = t217061.now();
{
(void)({ const Value t217062[] = {P14_89107, listed({listed({Value((num(k_89110) * 6.0)), Value(1.8)}), listed({Value((num(k_89110) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89108}; call(G.spoke2_3794, undefined, t217062, uint32_t(5)); });
(void)({ const Value t217063 = P14_89107; ({ const Value t217064[] = {({ const Value t217065[] = {Value((num(k_89110) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3786, undefined, t217065, uint32_t(3)); }), TX(1424)}; invoke(t217063, NM(181), SITE(136375), t217064, uint32_t(2)); }); });
}
}
(void)({ const Value t217066[] = {P14_89107, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89108}; call(G.spoke2_3794, undefined, t217066, uint32_t(5)); });
(void)({ const Value t217067 = P14_89107; ({ const Value t217068[] = {({ const Value t217069[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3786, undefined, t217069, uint32_t(3)); }), TX(1424)}; invoke(t217067, NM(181), SITE(136376), t217068, uint32_t(2)); }); });
(void)({ const Value t217070[] = {P14_89107, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3793, undefined, t217070, uint32_t(4)); });
Value h4_89109 = ({ const Value t217071[] = {TX(13086)}; call(G.shut_3784, undefined, t217071, uint32_t(1)); });
(void)({ const Value t217072 = P14_89107; ({ const Value t217073[] = {h4_89109, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217072, NM(181), SITE(136377), t217073, uint32_t(2)); }); });
(void)({ const Value t217074 = P14_89107; ({ const Value t217075[] = {h4_89109, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217074, NM(236), SITE(136378), t217075, uint32_t(4)); }); });
(void)({ const Value t217076 = P14_89107; ({ const Value t217077[] = {h4_89109, Value(0.4), TX(1424), Value(0.7)}; invoke(t217076, NM(183), SITE(136379), t217077, uint32_t(4)); }); });
(void)({ const Value t217078 = P14_89107; ({ const Value t217079[] = {({ const Value t217080[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3786, undefined, t217080, uint32_t(3)); }), TX(1424)}; invoke(t217078, NM(181), SITE(136380), t217079, uint32_t(2)); }); });
(void)({ const Value t217081 = P14_89107; ({ const Value t217082[] = {({ const Value t217083[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3786, undefined, t217083, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217081, NM(183), SITE(136381), t217082, uint32_t(4)); }); });
return undefined;
}
// draw 130769
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89620 = c[0]; Value L3_89621 = c[1]; Value X_89622 = c[2]; 
const Value t219188 = listOf(({ const Value t219187[] = {P14_89620, L3_89621, X_89622, made(SHAPE(2086), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219187, uint32_t(4)); })); Value x_89623 = element(t219188, 0.0); Value y_89624 = element(t219188, 1.0);
(void)({ const Value t219189[] = {P14_89620, ({ const Value t219190[] = {Value((num(x_89623) * 0.72)), Value(0.0), Value((num(x_89623) * 0.4)), Value((num(y_89624) - 2.0))}; call(G.between4_3967, undefined, t219190, uint32_t(4)); }), Value(0.0), y_89624, Value(0.1)}; call(G.raise_3959, undefined, t219189, uint32_t(5)); });
(void)({ const Value t219191[] = {P14_89620, ({ const Value t219192[] = {Value((num(x_89623) * 0.72)), Value(0.0), Value((num(x_89623) * 0.4)), Value((num(y_89624) - 2.0))}; call(G.two5_3965, undefined, t219192, uint32_t(4)); }), Value(0.42)}; call(G.fold_3958, undefined, t219191, uint32_t(3)); });
(void)({ const Value t219193 = P14_89620; ({ const Value t219194[] = {({ const Value t219195[] = {Value(((-num(x_89623)) * 0.74)), Value(1.0), Value((num(x_89623) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219195, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219193, NM(181), SITE(137047), t219194, uint32_t(3)); }); });
return undefined;
}
// draw 130833
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89667 = c[0]; Value L3_89668 = c[1]; Value X_89669 = c[2]; 
const Value t219311 = listOf(({ const Value t219310[] = {P14_89667, L3_89668, X_89669, made(SHAPE(2086), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219310, uint32_t(4)); })); Value x_89670 = element(t219311, 0.0); Value y_89671 = element(t219311, 1.0);
(void)({ const Value t219312[] = {P14_89667, ({ const Value t219313[] = {Value((num(x_89670) * 0.66)), Value(0.0), Value((num(x_89670) * 0.7)), Value((num(y_89671) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219313, uint32_t(5)); }), Value(0.0), y_89671, Value(0.08)}; call(G.raise_3959, undefined, t219312, uint32_t(5)); });
(void)({ const Value t219314[] = {P14_89667, ({ const Value t219315[] = {Value((num(x_89670) * 0.66)), Value(0.0), Value((num(x_89670) * 0.7)), Value((num(y_89671) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219315, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219314, uint32_t(4)); });
(void)({ const Value t219316[] = {P14_89667, Value((num(({ const Value t219317[] = {Value(4.0)}; call(X_89669, undefined, t219317, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219318[] = {Value((num(L3_89668) - 30.0))}; call(X_89669, undefined, t219318, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89668, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219316, uint32_t(8)); });
(void)({ const Value t219319[] = {P14_89667, listed({listed({Value(25.4), Value((num(L3_89668) * 0.34))}), listed({Value(36.6), Value((num(L3_89668) * 0.34))}), listed({Value(33.4), Value((num(L3_89668) * 0.385))}), listed({Value(31.6), Value((num(L3_89668) * 0.46))}), listed({Value(30.4), Value((num(L3_89668) * 0.46))}), listed({Value(28.6), Value((num(L3_89668) * 0.385))})}), made(SHAPE(2109), {Value(0.75), Value(1.4)})}; call(G.hole3_3960, undefined, t219319, uint32_t(3)); });
Value q2_89672 = ({ const Value t219320[] = {Value((num(L3_89668) - 36.0))}; call(X_89669, undefined, t219320, uint32_t(1)); });
(void)({ const Value t219321[] = {P14_89667, Value((num(q2_89672) * 0.66)), Value((num(q2_89672) * 0.94)), Value((num(L3_89668) - 64.0)), Value((num(L3_89668) - 38.0))}; call(G.lid4_3963, undefined, t219321, uint32_t(5)); });
return undefined;
}
// turn5 131130
Value f15298(double a3_89917, Value b2_89918, Value z_89919, Value d_89910, double C5_89911, double S37_89912) { 
return listed({Value((num(d_89910) * ((26.0 + (a3_89917 * C5_89911)) + (num(b2_89918) * S37_89912)))), Value(((101.0 - (a3_89917 * S37_89912)) + (num(b2_89918) * C5_89911))), z_89919});
}
// constructor 131887
Value w15386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90199 = c[0]; 
(void)({ const Value t220507 = gl_90199; set(self, NM(312), t220507, SITE(137964)); t220507; });
(void)({ const Value t220508 = construct(global(NM(396), SITE(137965)), nullptr, uint32_t(0)); set(self, NM(554), t220508, SITE(137966)); t220508; });
(void)({ const Value t220509 = Value(array()); set(self, NM(470), t220509, SITE(137967)); t220509; });
(void)({ const Value t220514 = ({ const Value t220512 = ({ const Value t220510 = global(NM(5), SITE(137968)); ({ const Value t220511[] = {TX(18)}; invoke(t220510, NM(39), SITE(137969), t220511, uint32_t(1)); }); }); ({ const Value t220513[] = {TX(19)}; invoke(t220512, NM(41), SITE(137970), t220513, uint32_t(1)); }); }); set(self, NM(128), t220514, SITE(137971)); t220514; });
(void)({ const Value t220516 = ({ const Value t220515[] = {Value(30.0)}; construct(global(NM(510), SITE(137972)), t220515, uint32_t(1)); }); set(self, NM(217), t220516, SITE(137973)); t220516; });
(void)({ const double t220517 = 0.0; set(self, NM(115), Value(t220517), SITE(137974)); t220517; });
return self;
}
// function 131948
Value w15392(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90206 = c.fn->held_()[0]; const Value p_90236 = c.fn->held_()[1]; const Value b_90235 = c.fn->held_()[2]; const Value id_90241 = c.fn->held_()[3]; const Value g_90233 = c.fn->held_()[4];   
return ({ const Value t220656 = K_90206; ({ const Value t220657[] = {get(p_90236, NM(135), SITE(138103)), get(b_90235, NM(83), SITE(138104)), get(b_90235, NM(108), SITE(138105)), ({ Obj* t220658 = object(2); copyInto(t220658, get(p_90236, NM(112), SITE(138106))); t220658->put(NM(114), ({ const Value t220665 = ({ Value t220660; t220660 = ({ const Value t220663 = ({ const Value t220661 = get(self, NM(554), SITE(138107)); ({ const Value t220662[] = {id_90241}; invoke(t220661, NM(176), SITE(138108), t220662, uint32_t(1)); }); }); if (t220663.none()) goto L220659; get(t220663, NM(504), SITE(138109)); }); L220659: t220660; }); truthy(t220665) ? t220665 : Value(({ double t220664 = (less(get(g_90233, NM(100), SITE(138110)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220664 * ((Jmod(num(get(b_90235, NM(356), SITE(138111))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220658}; })}; invoke(t220656, NM(946), SITE(138112), t220657, uint32_t(4)); }); });
}
// function 132304
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value e_90517 = c[0]; 
return ({ Value t221227 = G.BOARD2_2841; element(t221227, get(e_90517, NM(135), SITE(138563))); });
}
// bays 132682
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90757 = c[0]; 
Value i_90758 = get(self, NM(53), SITE(138985));
return ({ double t221784 = (num(({ const Value t221782[] = {i_90758, add(get(i_90758, NM(77), SITE(138986)), x_90757)}; call(G.tar4_3361, undefined, t221782, uint32_t(2)); })) - 30.0); add(Value(t221784), ({ const Value t221783[] = {x_90757}; call(G.verge_1010, undefined, t221783, uint32_t(1)); })); });
}
// function 133150
Value w15489(const Call& c) { (void)c;   const Value o_90939 = c.fn->held_()[0];  Value p_90941 = c[0]; 
return listed({glue({TX(1433), get(o_90939, NM(135), SITE(139436)), TX(115), get(p_90941, NM(115), SITE(139437)), get(p_90941, NM(128), SITE(139438)), (truthy(get(o_90939, NM(1784), SITE(139439))) ? TX(1390) : TX(2))}), made(SHAPE(2144), {get(o_90939, NM(135), SITE(139440)), Value(!!truthy(get(o_90939, NM(1784), SITE(139441)))), ({ Obj* t222251 = object(1); copyInto(t222251, p_90941); Value{t222251}; })})});
}
// function 133393
Value w15516(const Call& c) { (void)c;     Box* s2_91135 = box(c[0]); 
return Value(function(w15517, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91135), 0)}, 2));
}
// function 134380
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91494 = c.fn->held_()[0]; const Value near13_91552 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value O2_91551 = c.fn->held_()[3]; const Value lit6_91533 = c.fn->held_()[4]; const Value ex_91517 = c.fn->held_()[5]; const Value ey_91518 = c.fn->held_()[6]; const Value ez_91519 = c.fn->held_()[7];  Value w2_91616 = c[0]; 
(void)({ const Value t224317 = gl_91494; ({ const Value t224318[] = {TX(13403), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), w2_91616})}; invoke(t224317, NM(179), SITE(141280), t224318, uint32_t(2)); }); });
for (Walk t224319(near13_91552); t224319.next();) { Value q2_91617 = t224319.now();
if ((less(w2_91616, Value(2.0), 0) || ((num(get(q2_91617, NM(77), SITE(141281))) - num(s2_91493)) < 420.0))) {
{
for (Walk t224320(get(q2_91617, NM(440), SITE(141282))); t224320.next();) { Value i_91618 = t224320.now();
if (truthy(({ const Value t224325 = ({ const Value t224324 = ({ Value t224322; t224322 = ({ const Value t224323 = i_91618; if (t224323.none()) goto L224321; get(t224323, NM(235), SITE(141283)); }); L224321: t224322; }); !truthy(t224324) ? t224324 : get(i_91618, NM(122), SITE(141284)); }); !truthy(t224325) ? t224325 : Value(equal(get(get(i_91618, NM(235), SITE(141285)), NM(56), SITE(141286)), TX(2420))); }))) {
{
(void)({ const Value t224326 = gl_91494; ({ const Value t224327[] = {get(i_91618, NM(122), SITE(141287))}; invoke(t224326, NM(919), SITE(141288), t224327, uint32_t(1)); }); });
(void)f15597(i_91618, gl_91494, lit6_91533);
(void)({ const Value t224328 = gl_91494; ({ const Value t224329[] = {TX(2491), f15586(q2_91617, ex_91517, ey_91518, ez_91519)}; invoke(t224328, NM(179), SITE(141289), t224329, uint32_t(2)); }); });
(void)({ const Value t224330 = gl_91494; ({ const Value t224331[] = {get(i_91618, NM(235), SITE(141290))}; invoke(t224330, NM(307), SITE(141291), t224331, uint32_t(1)); }); });
if (truthy(get(i_91618, NM(2554), SITE(141292)))) {
{
(void)({ const Value t224332 = gl_91494; ({ const Value t224333[] = {TX(3002), ({ const Value t224335 = ({ const Value t224334 = get(i_91618, NM(204), SITE(141293)); truthy(t224334) ? t224334 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224336[] = {Value(function(w15604, "", 2, {lit6_91533}, 2))}; invoke(t224335, NM(16), SITE(141294), t224336, uint32_t(1)); }); })}; invoke(t224332, NM(179), SITE(141295), t224333, uint32_t(2)); }); });
(void)({ const Value t224337 = gl_91494; ({ const Value t224338[] = {get(i_91618, NM(2554), SITE(141296))}; invoke(t224337, NM(307), SITE(141297), t224338, uint32_t(1)); }); });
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
// far_ 134746
Value w15636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91827 = c[0]; Value st4_91828 = c[1]; Value dt_91829 = c[2]; Value all6_91830 = c[3]; 
double v_91831 = std::fabs(num(({ const Value t224833 = get(st4_91828, NM(167), SITE(141751)); truthy(t224833) ? t224833 : Value(0.0); }))); Value met_91832 = ({ const Value t224834 = all6_91830; ({ const Value t224835[] = {Value(function(w15637, "", 1, {}, 2))}; invoke(t224834, NM(55), SITE(141752), t224835, uint32_t(1)); }); }); double to_91833 = ({ double t224838 = ({ Value t224837 = get(K_91827, NM(1314), SITE(141753)); (num(t224837) * num(({ const Value t224836[] = {Value(v_91831), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t224836, uint32_t(3)); }))); }); (t224838 * (truthy(met_91832) ? 0.5 : 1.0)); }); Value wide4_91834 = add(Value(1.0), ({ const Value t224839[] = {Value(v_91831), Value(30.0), Value(90.0)}; call(G.ease_225, undefined, t224839, uint32_t(3)); }));
(void)({ const Value t224844 = (truthy(({ const Value t224843 = get(st4_91828, NM(523), SITE(141756)); truthy(t224843) ? t224843 : Value(({ Value t224842 = get(self, NM(3367), SITE(141757)); equal(t224842, ({ 0.0; undefined; })); })); })) ? Value(to_91833) : ({ Value t224841 = get(self, NM(3367), SITE(141754)); add(t224841, Value(({ double t224840 = (to_91833 - num(get(self, NM(3367), SITE(141755)))); (t224840 * Jmin(1.0, (num(dt_91829) * 2.5))); }))); })); set(self, NM(3367), t224844, SITE(141758)); t224844; });
return (less(get(self, NM(3367), SITE(141761)), Value(0.98), 1) ? wide4_91834 : Value(({ Value t224846 = get(self, NM(3367), SITE(141759)); (num(t224846) * (1.0 + ({ double t224845 = (num(wide4_91834) - 1.0); (t224845 * num(get(self, NM(3367), SITE(141760)))); }))); })));
}
// lowest 136816
Value w15825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92598 = c[0]; Value box10_92599 = c[1]; Value k_92600 = c[2]; Value q2_92601 = c[3]; 
Value D9_92602 = ({ const Value t227583[] = {i_92598, get(element(G.ENDS_3971, i_92598), NM(1451), SITE(143258))}; call(G.chief_194, undefined, t227583, uint32_t(2)); }); Value f3_92603 = ({ const Value t227584 = get(q2_92601, NM(423), SITE(143259)); truthy(t227584) ? t227584 : Value(function(w15826, "", 0, {}, 2)); }); Value m3_92604 = ({ const Value t227585[] = {i_92598, box10_92599, k_92600}; call(G.aside4_4157, undefined, t227585, uint32_t(3)); });
double y_92605 = (-INFINITY);
for (Walk t227586(({ Arr* t227588 = array(2); t227588->push(listed({get(D9_92602, NM(7), SITE(143260)), get(D9_92602, NM(8), SITE(143261)), get(D9_92602, NM(126), SITE(143262))})); spread(t227588, ({ const Value t227589[] = {i_92598}; call(G.large_185, undefined, t227589, uint32_t(1)); })); Value{t227588}; })); t227586.next();) { const Value t227587 = listOf(t227586.now()); Value cx_92606 = element(t227587, 0.0); Value cy_92607 = element(t227587, 1.0); Value r_92608 = element(t227587, 2.0);
(void)(y_92605 = ({ double t227595 = y_92605; Jmax(t227595, ({ double t227594 = ((num(r_92608) - num(cy_92607)) * num(k_92600)); (t227594 - ({ Value t227593 = get(box10_92599, NM(182), SITE(143263)); (num(t227593) * num(({ const Value t227590[] = {Value((0.5 + ({ double t227591 = (((num(cx_92606) - num(r_92608)) - num(m3_92604)) * num(k_92600)); (t227591 / num(get(box10_92599, NM(4), SITE(143264)))); }))), Value((0.5 + ({ double t227592 = ((num(add(cx_92606, r_92608)) - num(m3_92604)) * num(k_92600)); (t227592 / num(get(box10_92599, NM(4), SITE(143265)))); })))}; call(f3_92603, undefined, t227590, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92601, NM(1133), SITE(143266)))) {
for (Walk t227596(({ const Value t227598[] = {i_92598, get(element(G.ENDS_3971, i_92598), NM(1451), SITE(143267))}; call(G.small_189, undefined, t227598, uint32_t(2)); })); t227596.next();) { const Value t227597 = listOf(t227596.now()); Value a2_92609 = element(t227597, 0.0); Value b_92610 = element(t227597, 1.0); Value low9_92611 = element(t227597, 2.0);
(void)(y_92605 = ({ double t227604 = y_92605; Jmax(t227604, ({ double t227603 = ((-num(low9_92611)) * num(k_92600)); (t227603 - ({ Value t227602 = get(box10_92599, NM(182), SITE(143268)); (num(t227602) * num(({ const Value t227599[] = {Value((0.5 + ({ double t227600 = ((num(a2_92609) - num(m3_92604)) * num(k_92600)); (t227600 / num(get(box10_92599, NM(4), SITE(143269)))); }))), Value((0.5 + ({ double t227601 = ((num(b_92610) - num(m3_92604)) * num(k_92600)); (t227601 / num(get(box10_92599, NM(4), SITE(143270)))); })))}; call(f3_92603, undefined, t227599, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92605);
}
// draw 136849
Value w15829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92558 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92625 = c[0]; Value box10_92626 = c[1]; Box* q2_92627 = box(c[2]); 
Value E2_92628 = ({ Value t227635 = G.ENDS_3971; element(t227635, get(q2_92627->v, NM(930), SITE(143310))); }); Value C5_92629 = ({ Value t227637; t227637 = ({ const Value t227638 = E2_92628; if (t227638.none()) goto L227636; get(t227638, NM(1451), SITE(143311)); }); L227636: t227637; });
if (!truthy(C5_92629)) {
return Value(false);
}
Value D9_92630 = ({ const Value t227639[] = {get(q2_92627->v, NM(930), SITE(143312)), C5_92629}; call(G.chief_194, undefined, t227639, uint32_t(2)); });
(void)({ const double t227640 = 0.0; set(self, NM(1117), Value(t227640), SITE(143313)); t227640; });
{
Value up6_92668 = ({ double t227660 = ({ Value t227652 = ({ const Value t227641 = get(C5_92629, NM(635), SITE(143314)); truthy(t227641) ? t227641 : Value(0.0); }); Value t227653 = (truthy(({ const Value t227647[] = {box10_92626}; call(G.upright2_4156, undefined, t227647, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227646 = ({ Value t227643; t227643 = ({ const Value t227645 = ({ Value t227644 = G.LIFT_4167; element(t227644, get(q2_92627->v, NM(930), SITE(143315))); }); if (t227645.none()) goto L227642; element(t227645, (truthy(get(q2_92627->v, NM(1326), SITE(143316))) ? 0.0 : 1.0)); }); L227642: t227643; }); truthy(t227646) ? t227646 : Value(0.0); })); Jmax(Jmax(num(t227652), num(t227653)), ((({ Value t227651 = get(q2_92627->v, NM(450), SITE(143321)); !equal(t227651, ({ 0.0; undefined; })); }) && !truthy(get(E2_92628, NM(637), SITE(143322)))) ? Jmin(8.0, ({ Value t227650 = ({ double t227649 = ({ Value t227648 = get(q2_92627->v, NM(607), SITE(143317)); (num(t227648) - num(get(box10_92626, NM(8), SITE(143318)))); }); add(Value(t227649), get(q2_92627->v, NM(450), SITE(143319))); }); (num(t227650) / num(get(q2_92627->v, NM(135), SITE(143320)))); })) : 0.0)); }); add(Value(t227660), (truthy(({ const Value t227659[] = {box10_92626}; call(G.upright2_4156, undefined, t227659, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227658 = ({ Value t227655; t227655 = ({ const Value t227657 = ({ Value t227656 = G.MORE_4168; element(t227656, get(q2_92627->v, NM(930), SITE(143323))); }); if (t227657.none()) goto L227654; element(t227657, (truthy(get(q2_92627->v, NM(1326), SITE(143324))) ? 0.0 : 1.0)); }); L227654: t227655; }); truthy(t227658) ? t227658 : Value(0.0); }))); });
if (less(up6_92668, Value(0.0), 1)) {
{
double u_92669 = ({ double t227661 = (Jround((num(up6_92668) * 4.0)) / 4.0); (t227661 * num(get(q2_92627->v, NM(135), SITE(143325)))); });
if (({ Value t227662 = get(C5_92629, NM(2659), SITE(143326)); !equal(t227662, ({ 0.0; undefined; })); })) {
(void)({ const double t227664 = Jmax(0.0, ({ double t227663 = (u_92669 / num(get(q2_92627->v, NM(135), SITE(143327)))); (t227663 - num(get(C5_92629, NM(2659), SITE(143328)))); })); set(self, NM(1117), Value(t227664), SITE(143329)); t227664; });
}
(void)(q2_92627->v = ({ Obj* t227665 = object(3); copyInto(t227665, q2_92627->v); t227665->put(NM(607), Value((num(get(q2_92627->v, NM(607), SITE(143330))) - u_92669))); t227665->put(NM(168), ({ const Value t227668 = get(q2_92627->v, NM(168), SITE(143331)); !truthy(t227668) ? t227668 : ({ const Value t227666 = get(q2_92627->v, NM(168), SITE(143332)); ({ const Value t227667[] = {Value(function(w15830, "", 1, {Value(u_92669)}, 2))}; invoke(t227666, NM(16), SITE(143333), t227667, uint32_t(1)); }); }); })); Value{t227665}; }));
}
}
}
(void)({ const Value t227669 = get(q2_92627->v, NM(607), SITE(143334)); set(self, NM(607), t227669, SITE(143335)); t227669; });
double mid5_92631 = ({ double t227672 = (num(get(box10_92626, NM(4), SITE(143336))) / 2.0); (t227672 - ({ Value t227671 = ({ const Value t227670[] = {get(q2_92627->v, NM(930), SITE(143337)), box10_92626, get(q2_92627->v, NM(135), SITE(143338))}; call(G.aside4_4157, undefined, t227670, uint32_t(3)); }); (num(t227671) * num(get(q2_92627->v, NM(135), SITE(143339)))); })); }); Value d_92632 = get(q2_92627->v, NM(2591), SITE(143340)); double W8_92633 = Jround((num(get(box10_92626, NM(4), SITE(143341))) * num(d_92632))); Value at14_92634 = (truthy(get(q2_92627->v, NM(168), SITE(143344))) ? element(get(q2_92627->v, NM(168), SITE(143342)), 1.0) : get(q2_92627->v, NM(607), SITE(143343))); Value tall2_92635 = (truthy(get(q2_92627->v, NM(168), SITE(143349))) ? Value(({ Value t227674 = ({ Value t227673 = get(box10_92626, NM(182), SITE(143345)); add(t227673, element(get(q2_92627->v, NM(168), SITE(143346)), 1.0)); }); (num(t227674) - num(element(get(q2_92627->v, NM(168), SITE(143347)), 0.0))); })) : get(box10_92626, NM(182), SITE(143348))); double H6_92636 = Jround((num(tall2_92635) * num(d_92632))); double k_92637 = (num(get(q2_92627->v, NM(135), SITE(143350))) * num(d_92632)); double hy2_92638 = (num(at14_92634) * num(d_92632)); Value l_92639 = ({ const Value t227675 = get(q2_92627->v, NM(271), SITE(143351)); ({ const Value t227676[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227675, NM(267), SITE(143352), t227676, uint32_t(1)); }); }); Value now4_92640 = ({ const Value t227677 = global(NM(1028), SITE(143353)); invoke(t227677, NM(939), SITE(143354), nullptr, uint32_t(0)); }); double glow3_92641 = ({ Value t227681 = ({ const Value t227678 = get(q2_92627->v, NM(258), SITE(143355)); truthy(t227678) ? t227678 : Value(0.0); }); (num(t227681) * num(({ const Value t227679[] = {Value((num(({ const Value t227680 = get(get(q2_92627->v, NM(271), SITE(143356)), NM(203), SITE(143357)); truthy(t227680) ? t227680 : Value(0.0); })) * 1.5))}; call(G.clamp14_4151, undefined, t227679, uint32_t(1)); }))); }); double burn2_92642 = (truthy(get(q2_92627->v, NM(258), SITE(143358))) ? 1.0 : 0.0); double glow22_92643 = (truthy(({ const Value t227682 = get(q2_92627->v, NM(258), SITE(143359)); truthy(t227682) ? t227682 : get(get(G.SEEN_140, NM(257), SITE(143360)), NM(1372), SITE(143361)); })) ? 0.85 : 0.0); Value O2_92644 = get(self, NM(2130), SITE(143362));
(void)({ const Value t227683 = O2_92644; ({ const Value t227684[] = {get(q2_92627->v, NM(930), SITE(143363)), get(q2_92627->v, NM(2211), SITE(143364)), ({ const Value t227685 = get(q2_92627->v, NM(1846), SITE(143365)); truthy(t227685) ? t227685 : Value(1.0); }), C5_92629}; invoke(t227683, NM(179), SITE(143366), t227684, uint32_t(4)); }); });
Value tight2_92645 = ({ const Value t227688 = ({ const Value t227687 = get(q2_92627->v, NM(1326), SITE(143367)); !truthy(t227687) ? t227687 : Value(!truthy(({ const Value t227686[] = {box10_92626}; call(G.upright2_4156, undefined, t227686, uint32_t(1)); }))); }); !truthy(t227688) ? t227688 : Value(!truthy(get(E2_92628, NM(637), SITE(143368)))); }); Value hid_92646 = (truthy(tight2_92645) ? Value(function(w15831, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92627), 0), box10_92626, C5_92629, Value(mid5_92631)}, 2)) : null); Value base10_92647 = ({ const Value t227695 = listed({tight2_92645, get(self, NM(1117), SITE(143369)), get(q2_92627->v, NM(930), SITE(143370)), get(q2_92627->v, NM(929), SITE(143371)), Value(W8_92633), Value(H6_92636), Value(Jround(hy2_92638)), ({ const Value t227689 = Value(k_92637); ({ const Value t227690[] = {Value(2.0)}; invoke(t227689, NM(174), SITE(143372), t227690, uint32_t(1)); }); }), get(get(q2_92627->v, NM(267), SITE(143373)), NM(128), SITE(143374)), ({ const Value t227692 = ({ const Value t227691 = get(get(q2_92627->v, NM(267), SITE(143375)), NM(13), SITE(143376)); truthy(t227691) ? t227691 : get(get(q2_92627->v, NM(267), SITE(143377)), NM(497), SITE(143378)); }); truthy(t227692) ? t227692 : TX(2); }), get(O2_92644, NM(193), SITE(143379)), ({ const Value t227693 = O2_92644; ({ const Value t227694[] = {get(q2_92627->v, NM(122), SITE(143380)), Value(0.0)}; invoke(t227693, NM(757), SITE(143381), t227694, uint32_t(2)); }); })}); invoke(t227695, NM(17), SITE(143382), nullptr, uint32_t(0)); }); Value key7_92648 = add(base10_92647, Value(Jround((glow3_92641 * 8.0)))); Value key22_92649 = ({ Value t227700 = add(add(add(base10_92647, TX(488)), Value(glow22_92643)), TX(488)); add(t227700, ({ const Value t227699 = ({ Value t227697; t227697 = ({ const Value t227698 = get(q2_92627->v, NM(3395), SITE(143383)); if (t227698.none()) goto L227696; get(t227698, NM(2111), SITE(143384)); }); L227696: t227697; }); truthy(t227699) ? t227699 : Value(0.0); })); }); bool far7_92650 = (!truthy(get(self, NM(183), SITE(143385))) || (({ double t227705 = ({ double t227703 = std::fabs(({ Value t227701 = element(l_92639, 0.0); (num(t227701) - num(element(get(self, NM(183), SITE(143386)), 0.0))); })); (t227703 + std::fabs(({ Value t227702 = element(l_92639, 1.0); (num(t227702) - num(element(get(self, NM(183), SITE(143387)), 1.0))); }))); }); (t227705 + std::fabs(({ Value t227704 = element(l_92639, 2.0); (num(t227704) - num(element(get(self, NM(183), SITE(143388)), 2.0))); }))); }) > 5.0)); Value other2_92651 = ({ const Value t227709 = get(q2_92627->v, NM(542), SITE(143389)); !truthy(t227709) ? t227709 : ({ const bool t227708 = !truthy(get(self, NM(3393), SITE(143390))); t227708 ? Value(t227708) : ({ const bool t227707 = ((((num(now4_92640) - num(get(self, NM(53), SITE(143391)))) > 1500.0) && less(get(self, NM(984), SITE(143392)), Value(1.0), 3)) && !less(get(q2_92627->v, NM(1290), SITE(143393)), Value(0.004), 1)); !t227707 ? Value(t227707) : ({ const Value t227706[] = {get(q2_92627->v, NM(542), SITE(143394)), get(self, NM(3393), SITE(143395))}; call(G.unlike_4170, undefined, t227706, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227712 = (!equal(get(self, NM(1318), SITE(143396)), Value(burn2_92642)) && equal(get(self, NM(88), SITE(143397)), base10_92647)); !t227712 ? Value(t227712) : ({ const bool t227711 = !equal(key7_92648, get(self, NM(1200), SITE(143398))); t227711 ? Value(t227711) : ({ const Value t227710 = get(self, NM(3392), SITE(143399)); !truthy(t227710) ? t227710 : Value(!equal(key22_92649, get(self, NM(3392), SITE(143400)))); }); }); }))) {
{
(void)({ const Value t227713 = self; ({ const Value t227714[] = {get(self, NM(385), SITE(143401)), get(self, NM(533), SITE(143402)), get(self, NM(3389), SITE(143403)), ({ const Value t227715[] = {({ const Value t227716 = get(q2_92627->v, NM(1290), SITE(143404)); truthy(t227716) ? t227716 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227715, uint32_t(1)); })}; invoke(t227713, NM(638), SITE(143405), t227714, uint32_t(4)); }); });
(void)({ const Value t227717 = self; ({ const Value t227718[] = {get(self, NM(3391), SITE(143406)), get(self, NM(206), SITE(143407)), get(self, NM(3390), SITE(143408)), ({ const Value t227719[] = {({ const Value t227720 = get(q2_92627->v, NM(1290), SITE(143409)); truthy(t227720) ? t227720 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227719, uint32_t(1)); })}; invoke(t227717, NM(638), SITE(143410), t227718, uint32_t(4)); }); });
(void)({ const double t227721 = 0.0; set(self, NM(984), Value(t227721), SITE(143411)); t227721; });
(void)({ const Value t227723 = ({ const Value t227722 = O2_92644; invoke(t227722, NM(3396), SITE(143412), nullptr, uint32_t(0)); }); set(self, NM(3397), t227723, SITE(143413)); t227723; });
}
}
(void)({ const double t227724 = burn2_92642; set(self, NM(1318), Value(t227724), SITE(143414)); t227724; });
(void)({ const Value t227725 = base10_92647; set(self, NM(88), t227725, SITE(143415)); t227725; });
double fresh4_92652 = 0.0;
if (truthy(({ const Value t227727 = ({ const bool t227726 = !equal(key7_92648, get(self, NM(1200), SITE(143416))); t227726 ? Value(t227726) : other2_92651; }); truthy(t227727) ? t227727 : Value((far7_92650 && ((num(now4_92640) - num(get(self, NM(53), SITE(143417)))) > 90.0))); }))) {
{
(void)({ const Value t227728 = key7_92648; set(self, NM(1200), t227728, SITE(143418)); t227728; });
(void)({ const Value t227729 = get(q2_92627->v, NM(542), SITE(143419)); set(self, NM(3393), t227729, SITE(143420)); t227729; });
(void)({ const Value t227730 = l_92639; set(self, NM(183), t227730, SITE(143421)); t227730; });
(void)({ const Value t227731 = now4_92640; set(self, NM(53), t227731, SITE(143422)); t227731; });
(void)(fresh4_92652 = 1.0);
(void)({ const Value t227732 = self; ({ const Value t227733[] = {Value(W8_92633), Value(H6_92636), Value(k_92637), Value(hy2_92638), get(q2_92627->v, NM(930), SITE(143423)), get(q2_92627->v, NM(267), SITE(143424)), get(q2_92627->v, NM(271), SITE(143425)), made(SHAPE(2180), {get(q2_92627->v, NM(929), SITE(143426)), Value(glow3_92641), Value(double((({ Value t227734 = get(get(q2_92627->v, NM(122), SITE(143427)), NM(1394), SITE(143428)); equal(t227734, ({ 0.0; undefined; })); }) || less(get(get(q2_92627->v, NM(122), SITE(143429)), NM(1394), SITE(143430)), Value(0.0), 1)))), get(q2_92627->v, NM(135), SITE(143431)), hid_92646}), Value((mid5_92631 * num(d_92632)))}; invoke(t227732, NM(3398), SITE(143432), t227733, uint32_t(9)); }); });
(void)({ const Value t227736 = ({ const Value t227735 = O2_92644; invoke(t227735, NM(3396), SITE(143433), nullptr, uint32_t(0)); }); set(self, NM(3399), t227736, SITE(143434)); t227736; });
}
}
Value under__92653 = (truthy(get(q2_92627->v, NM(2605), SITE(143436))) ? ({ const Value t227737[] = {({ const Value t227738 = get(q2_92627->v, NM(1290), SITE(143435)); truthy(t227738) ? t227738 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227737, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227741 = ({ const Value t227739 = get(q2_92627->v, NM(2605), SITE(143437)); !truthy(t227739) ? t227739 : Value(!equal(get(self, NM(3392), SITE(143438)), key22_92649)); }); !truthy(t227741) ? t227741 : Value(!truthy(({ const double t227740 = fresh4_92652; !truthy(t227740) ? Value(t227740) : Value(less(get(self, NM(984), SITE(143439)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227742 = key22_92649; set(self, NM(3392), t227742, SITE(143440)); t227742; });
(void)({ const Value t227743 = self; ({ const Value t227744[] = {Value(W8_92633), Value(H6_92636), Value(k_92637), Value(hy2_92638), get(q2_92627->v, NM(930), SITE(143441)), get(q2_92627->v, NM(267), SITE(143442)), get(q2_92627->v, NM(3395), SITE(143443)), made(SHAPE(2180), {get(q2_92627->v, NM(929), SITE(143444)), Value(glow22_92643), Value(double((({ Value t227745 = get(get(q2_92627->v, NM(122), SITE(143445)), NM(1394), SITE(143446)); equal(t227745, ({ 0.0; undefined; })); }) || less(get(get(q2_92627->v, NM(122), SITE(143447)), NM(1394), SITE(143448)), Value(0.0), 1)))), get(q2_92627->v, NM(135), SITE(143449)), hid_92646}), Value((mid5_92631 * num(d_92632))), get(self, NM(3389), SITE(143450)), get(self, NM(3390), SITE(143451)), ({ const Value t227746 = get(q2_92627->v, NM(542), SITE(143452)); !truthy(t227746) ? t227746 : G.UNDER2_4169; })}; invoke(t227743, NM(3398), SITE(143453), t227744, uint32_t(12)); }); });
(void)({ const Value t227748 = ({ const Value t227747 = O2_92644; invoke(t227747, NM(3396), SITE(143454), nullptr, uint32_t(0)); }); set(self, NM(3400), t227748, SITE(143455)); t227748; });
}
} else {
if (truthy(({ const bool t227749 = !truthy(get(q2_92627->v, NM(2605), SITE(143456))); !t227749 ? Value(t227749) : get(self, NM(3392), SITE(143457)); }))) {
{
(void)({ const Value t227750 = TX(2); set(self, NM(3392), t227750, SITE(143458)); t227750; });
(void)({ Value t227757 = get(self, NM(3389), SITE(143465)); ({ const double t227756 = ({ Value t227755 = get(self, NM(3389), SITE(143463)); ({ const double t227754 = ({ Value t227753 = get(self, NM(3390), SITE(143461)); ({ const double t227752 = ({ const double t227751 = 1.0; set(get(self, NM(3390), SITE(143459)), NM(40), Value(t227751), SITE(143460)); t227751; }); set(t227753, NM(27), Value(t227752), SITE(143462)); t227752; }); }); set(t227755, NM(40), Value(t227754), SITE(143464)); t227754; }); }); set(t227757, NM(27), Value(t227756), SITE(143466)); t227756; }); });
}
}
}
bool two7_92654 = (less(under__92653, Value(0.004), 1) && equal(get(self, NM(3392), SITE(143467)), key22_92649)); bool ready7_92655 = (!less(under__92653, Value(0.004), 1) || two7_92654);
if ((less(get(self, NM(984), SITE(143468)), Value(1.0), 0) && ready7_92655)) {
{
(void)({ const double t227759 = Jmin(1.0, num(({ Value t227758 = get(self, NM(984), SITE(143469)); add(t227758, Value((Jmax(num(get(q2_92627->v, NM(2413), SITE(143470))), 0.004) / 0.3))); }))); set(self, NM(984), Value(t227759), SITE(143471)); t227759; });
if (less(get(self, NM(984), SITE(143472)), Value(1.0), 3)) {
(void)({ Value t227766 = get(self, NM(385), SITE(143479)); ({ const double t227765 = ({ Value t227764 = get(self, NM(385), SITE(143477)); ({ const double t227763 = ({ Value t227762 = get(self, NM(3391), SITE(143475)); ({ const double t227761 = ({ const double t227760 = 1.0; set(get(self, NM(3391), SITE(143473)), NM(40), Value(t227760), SITE(143474)); t227760; }); set(t227762, NM(27), Value(t227761), SITE(143476)); t227761; }); }); set(t227764, NM(40), Value(t227763), SITE(143478)); t227763; }); }); set(t227766, NM(27), Value(t227765), SITE(143480)); t227765; }); });
}
}
}
Value f__92656 = get(self, NM(984), SITE(143481)); Value all6_92657 = ({ const Value t227767 = get(q2_92627->v, NM(609), SITE(143482)); !t227767.none() ? t227767 : Value(1.0); });
if (truthy(get(self, NM(3399), SITE(143483)))) {
{
(void)({ const Value t227768 = O2_92644; ({ const Value t227769[] = {get(self, NM(3399), SITE(143484)), (two7_92654 ? get(self, NM(3400), SITE(143485)) : null), under__92653}; invoke(t227768, NM(291), SITE(143486), t227769, uint32_t(3)); }); });
if (truthy(({ const bool t227770 = less(f__92656, Value(1.0), 0); !t227770 ? Value(t227770) : get(self, NM(3397), SITE(143487)); }))) {
(void)({ const Value t227771 = O2_92644; ({ const Value t227772[] = {get(self, NM(3397), SITE(143488)), ({ const Value t227773 = O2_92644; invoke(t227773, NM(3396), SITE(143489), nullptr, uint32_t(0)); }), f__92656}; invoke(t227771, NM(291), SITE(143490), t227772, uint32_t(3)); }); });
}
}
}
Value K_92658 = get(self, NM(1999), SITE(143491));
(void)({ const Value t227774 = get(D9_92630, NM(1955), SITE(143492)); set(K_92658, NM(637), t227774, SITE(143493)); t227774; });
if (({ Value t227779 = get(self, NM(56), SITE(143494)); !equal(t227779, ({ Value t227778 = add(get(q2_92627->v, NM(930), SITE(143495)), TX(488)); add(t227778, ({ Value t227776; t227776 = ({ const Value t227777 = get(q2_92627->v, NM(2211), SITE(143496)); if (t227777.none()) goto L227775; get(t227777, NM(1845), SITE(143497)); }); L227775: t227776; })); })); })) {
{
(void)({ const Value t227784 = ({ Value t227783 = add(get(q2_92627->v, NM(930), SITE(143498)), TX(488)); add(t227783, ({ Value t227781; t227781 = ({ const Value t227782 = get(q2_92627->v, NM(2211), SITE(143499)); if (t227782.none()) goto L227780; get(t227782, NM(1845), SITE(143500)); }); L227780: t227781; })); }); set(self, NM(56), t227784, SITE(143501)); t227784; });
(void)({ const Value t227785 = K_92658; ({ const Value t227786[] = {get(q2_92627->v, NM(2211), SITE(143502)), ({ const Value t227787 = get(q2_92627->v, NM(1846), SITE(143503)); truthy(t227787) ? t227787 : Value(1.0); })}; invoke(t227785, NM(2315), SITE(143504), t227786, uint32_t(2)); }); });
}
}
double wide4_92659 = ({ double t227788 = (num(get(D9_92630, NM(126), SITE(143505))) * 2.0); (t227788 * num(get(q2_92627->v, NM(135), SITE(143506)))); }); double over21_92660 = (equal(get(K_92658, NM(15), SITE(143507)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227789 = K_92658; ({ const Value t227790[] = {Value(Jmin(520.0, ((wide4_92659 * over21_92660) * Jmin(3.0, (num(d_92632) * 1.25)))))}; invoke(t227789, NM(177), SITE(143508), t227790, uint32_t(1)); }); });
(void)({ const Value t227791 = get(G.SEEN_140, NM(565), SITE(143509)); set(K_92658, NM(565), t227791, SITE(143510)); t227791; });
(void)({ const Value t227792 = get(G.SEEN_140, NM(107), SITE(143511)); set(K_92658, NM(107), t227792, SITE(143512)); t227792; });
(void)({ const Value t227793 = null; set(K_92658, NM(576), t227793, SITE(143513)); t227793; });
(void)({ const Value t227794 = K_92658; ({ const Value t227795[] = {get(q2_92627->v, NM(122), SITE(143514)), G.SEEN_140, get(q2_92627->v, NM(2413), SITE(143515))}; invoke(t227794, NM(307), SITE(143516), t227795, uint32_t(3)); }); });
(void)({ const Value t227796 = x_92625; invoke(t227796, NM(31), SITE(143517), nullptr, uint32_t(0)); });
(void)({ const Value t227798 = ({ const Value t227797 = get(q2_92627->v, NM(609), SITE(143518)); !t227797.none() ? t227797 : Value(1.0); }); set(x_92625, NM(45), t227798, SITE(143519)); t227798; });
(void)({ const bool t227799 = true; set(x_92625, NM(1155), Value(t227799), SITE(143520)); t227799; });
(void)({ const Value t227800 = x_92625; invoke(t227800, NM(159), SITE(143521), nullptr, uint32_t(0)); });
(void)({ const Value t227801 = x_92625; ({ const Value t227802[] = {get(box10_92626, NM(7), SITE(143522)), get(box10_92626, NM(8), SITE(143523)), get(box10_92626, NM(4), SITE(143524)), get(box10_92626, NM(182), SITE(143525))}; invoke(t227801, NM(214), SITE(143526), t227802, uint32_t(4)); }); });
(void)({ const Value t227803 = x_92625; invoke(t227803, NM(290), SITE(143527), nullptr, uint32_t(0)); });

(void)({ Value t227805 = get(self, NM(533), SITE(143528)); Value t227806 = get(self, NM(3389), SITE(143529)); Value t227807 = get(self, NM(385), SITE(143530)); Value t227808 = get(box10_92626, NM(7), SITE(143531)); double t227809 = (num(({ Value t227804 = get(box10_92626, NM(8), SITE(143532)); add(t227804, get(q2_92627->v, NM(607), SITE(143533))); })) - num(at14_92634)); f15832(t227805, t227806, t227807, t227808, t227809, get(box10_92626, NM(4), SITE(143534)), tall2_92635, f__92656, x_92625, all6_92657, two7_92654, under__92653); });
if (truthy(({ const Value t227817 = ({ const Value t227816 = ({ Value t227811; t227811 = ({ const Value t227812 = get(q2_92627->v, NM(542), SITE(143535)); if (t227812.none()) goto L227810; get(t227812, NM(790), SITE(143536)); }); L227810: t227811; }); !truthy(t227816) ? t227816 : ({ Value t227814; t227814 = ({ const Value t227815 = get(self, NM(2289), SITE(143537)); if (t227815.none()) goto L227813; lengthOf(t227815, SITE(143538)); }); L227813: t227814; }); }); !truthy(t227817) ? t227817 : Value(equal(all6_92657, Value(1.0))); }))) {
{
double t_92679 = (truthy(get(C5_92629, NM(3394), SITE(143539))) ? (-1.0) : 1.0);
(void)({ const Value t227818 = x_92625; invoke(t227818, NM(31), SITE(143540), nullptr, uint32_t(0)); });
(void)({ const Value t227819 = x_92625; ({ const Value t227820[] = {add(get(box10_92626, NM(7), SITE(143541)), Value(mid5_92631)), ({ Value t227821 = get(box10_92626, NM(8), SITE(143542)); add(t227821, get(q2_92627->v, NM(607), SITE(143543))); })}; invoke(t227819, NM(180), SITE(143544), t227820, uint32_t(2)); }); });
(void)({ const Value t227822 = x_92625; ({ const Value t227823[] = {Value((num(get(q2_92627->v, NM(135), SITE(143545))) * t_92679)), Value((-num(get(q2_92627->v, NM(135), SITE(143546)))))}; invoke(t227822, NM(155), SITE(143547), t227823, uint32_t(2)); }); });
(void)({ const Value t227824 = x_92625; ({ const Value t227825[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143548)))))}; invoke(t227824, NM(180), SITE(143549), t227825, uint32_t(2)); }); });
(void)({ Value t227828 = ({ const Value t227826 = get(self, NM(2289), SITE(143550)); ({ const Value t227827[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227826, NM(52), SITE(143551), t227827, uint32_t(1)); }); }); Value t227829 = get(get(q2_92627->v, NM(542), SITE(143552)), NM(790), SITE(143553)); f4677(x_92625, t227828, t227829, (less(get(q2_92627->v, NM(1290), SITE(143555)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92627->v, NM(542), SITE(143554))), t_92679); });
(void)({ const Value t227830 = x_92625; invoke(t227830, NM(38), SITE(143556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92629, NM(2112), SITE(143557)))) {
{
(void)({ const Value t227831 = x_92625; invoke(t227831, NM(31), SITE(143558), nullptr, uint32_t(0)); });
(void)({ const Value t227832 = x_92625; ({ const Value t227833[] = {add(get(box10_92626, NM(7), SITE(143559)), Value(mid5_92631)), ({ Value t227834 = get(box10_92626, NM(8), SITE(143560)); add(t227834, get(q2_92627->v, NM(607), SITE(143561))); })}; invoke(t227832, NM(180), SITE(143562), t227833, uint32_t(2)); }); });
(void)({ const Value t227835 = x_92625; ({ const Value t227836[] = {get(q2_92627->v, NM(135), SITE(143563)), get(q2_92627->v, NM(135), SITE(143564))}; invoke(t227835, NM(155), SITE(143565), t227836, uint32_t(2)); }); });
(void)({ Value t227837 = get(C5_92629, NM(2112), SITE(143566)); Value t227838 = get(q2_92627->v, NM(122), SITE(143567)); bool t227839 = less(get(K_92658, NM(608), SITE(143568)), Value(0.3), 1); f4625(x_92625, t227837, t227838, t227839, get(q2_92627->v, NM(258), SITE(143569))); });
(void)({ const Value t227840 = x_92625; invoke(t227840, NM(38), SITE(143570), nullptr, uint32_t(0)); });
}
}
Value own8_92662 = made(SHAPE(2181), {get(q2_92627->v, NM(102), SITE(143571)), get(q2_92627->v, NM(135), SITE(143572)), Value(k_92637), hid_92646});
(void)({ const Value t227841 = x_92625; invoke(t227841, NM(31), SITE(143573), nullptr, uint32_t(0)); });
(void)({ const Value t227842 = x_92625; ({ const Value t227843[] = {add(get(box10_92626, NM(7), SITE(143574)), Value(mid5_92631)), ({ Value t227844 = get(box10_92626, NM(8), SITE(143575)); add(t227844, get(q2_92627->v, NM(607), SITE(143576))); })}; invoke(t227842, NM(180), SITE(143577), t227843, uint32_t(2)); }); });
(void)({ const Value t227845 = x_92625; ({ const Value t227846[] = {get(q2_92627->v, NM(135), SITE(143578)), get(q2_92627->v, NM(135), SITE(143579))}; invoke(t227845, NM(155), SITE(143580), t227846, uint32_t(2)); }); });
(void)({ const Value t227847 = O2_92644; ({ const Value t227848[] = {x_92625, get(q2_92627->v, NM(122), SITE(143581)), get(q2_92627->v, NM(2413), SITE(143582)), own8_92662}; invoke(t227847, NM(790), SITE(143583), t227848, uint32_t(4)); }); });
(void)({ const Value t227849 = x_92625; invoke(t227849, NM(38), SITE(143584), nullptr, uint32_t(0)); });
Value cx_92663 = ({ Value t227851 = add(get(box10_92626, NM(7), SITE(143585)), Value(mid5_92631)); add(t227851, Value(({ Value t227850 = get(D9_92630, NM(7), SITE(143586)); (num(t227850) * num(get(q2_92627->v, NM(135), SITE(143587)))); }))); }); double cy_92664 = ({ Value t227854 = ({ Value t227852 = get(box10_92626, NM(8), SITE(143588)); add(t227852, get(q2_92627->v, NM(607), SITE(143589))); }); (num(t227854) - ({ Value t227853 = get(D9_92630, NM(8), SITE(143590)); (num(t227853) * num(get(q2_92627->v, NM(135), SITE(143591)))); })); }); double r_92665 = (wide4_92659 / 2.0);
(void)({ const Value t227861 = ({ Arr* t227855 = array(2); spread(t227855, (equal(get(q2_92627->v, NM(930), SITE(143593)), Value(13.0)) ? ({ const Value t227856 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227857[] = {Value(function(w15834, "", 1, {cx_92663, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227856, NM(16), SITE(143592), t227857, uint32_t(1)); }); }) : listed({listed({cx_92663, Value(cy_92664), Value(r_92665)})}))); spread(t227855, ({ const Value t227859 = ({ const Value t227858[] = {get(q2_92627->v, NM(930), SITE(143594))}; call(G.large_185, undefined, t227858, uint32_t(1)); }); ({ const Value t227860[] = {Value(function(w15835, "", 1, {cx_92663, D9_92630, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227859, NM(16), SITE(143595), t227860, uint32_t(1)); }); })); Value{t227855}; }); set(self, NM(801), t227861, SITE(143596)); t227861; });
(void)({ const Value t227867 = ({ const Value t227865 = (truthy(({ const Value t227864[] = {box10_92626}; call(G.upright2_4156, undefined, t227864, uint32_t(1)); })) ? Value(array()) : ({ const Value t227863 = ({ Value t227862 = G.KNOBS_4171; element(t227862, get(q2_92627->v, NM(930), SITE(143597))); }); truthy(t227863) ? t227863 : Value(array()); })); ({ const Value t227866[] = {Value(function(w15836, "", 1, {cx_92663, D9_92630, Value(reinterpret_cast<uint64_t>(q2_92627), 0), Value(cy_92664)}, 2))}; invoke(t227865, NM(16), SITE(143598), t227866, uint32_t(1)); }); }); set(self, NM(3401), t227867, SITE(143599)); t227867; });
(void)({ const Value t227871 = ({ const Value t227869 = ({ const Value t227868[] = {get(q2_92627->v, NM(930), SITE(143600)), C5_92629}; call(G.small_189, undefined, t227868, uint32_t(2)); }); ({ const Value t227870[] = {Value(function(w15837, "", 1, {box10_92626, Value(mid5_92631), Value(reinterpret_cast<uint64_t>(q2_92627), 0)}, 2))}; invoke(t227869, NM(16), SITE(143601), t227870, uint32_t(1)); }); }); set(self, NM(3402), t227871, SITE(143602)); t227871; });
{
Value f3_92691 = ({ const Value t227872[] = {get(q2_92627->v, NM(930), SITE(143603)), C5_92629}; call(G.tank_191, undefined, t227872, uint32_t(2)); });
(void)({ const bool t227876 = ((!!truthy(f3_92691) && ((mid5_92631 + ({ Value t227873 = element(f3_92691, 0.0); (num(t227873) * num(get(q2_92627->v, NM(135), SITE(143604)))); })) > (-2.0))) && ({ double t227875 = (mid5_92631 + ({ Value t227874 = element(f3_92691, 1.0); (num(t227874) * num(get(q2_92627->v, NM(135), SITE(143605)))); })); less(Value(t227875), add(get(box10_92626, NM(4), SITE(143606)), Value(2.0)), 0); })); set(self, NM(441), Value(t227876), SITE(143607)); t227876; });
}
if (!truthy(get(D9_92630, NM(539), SITE(143608)))) {
(void)({ const Value t227877 = self; ({ const Value t227878[] = {x_92625, K_92658, cx_92663, Value(cy_92664), Value(r_92665), Value(over21_92660)}; invoke(t227877, NM(2054), SITE(143609), t227878, uint32_t(6)); }); });
}
if (truthy(({ const bool t227879 = equal(get(q2_92627->v, NM(930), SITE(143610)), Value(1.0)); !t227879 ? Value(t227879) : get(D9_92630, NM(126), SITE(143611)); }))) {
{
double s2_92692 = (r_92665 / 77.2);
(void)({ const Value t227880 = x_92625; invoke(t227880, NM(31), SITE(143612), nullptr, uint32_t(0)); });
(void)({ const Value t227881 = x_92625; ({ const Value t227882[] = {cx_92663, Value((cy_92664 + (20.0 * s2_92692)))}; invoke(t227881, NM(180), SITE(143613), t227882, uint32_t(2)); }); });
(void)({ const Value t227883 = x_92625; ({ const Value t227884[] = {Value(s2_92692), Value(s2_92692)}; invoke(t227883, NM(155), SITE(143614), t227884, uint32_t(2)); }); });
Value p_92693 = ({ const Value t227885[] = {x_92625, Value(s2_92692)}; construct(G.Pen_109, t227885, uint32_t(2)); });
(void)({ const Value t227889 = ({ const Value t227888 = get(G.SEEN_140, NM(257), SITE(143615)); !truthy(t227888) ? t227888 : Value(less(({ const Value t227886 = global(NM(14), SITE(143616)); ({ Arr* t227887 = array(1); spread(t227887, get(get(G.SEEN_140, NM(257), SITE(143617)), NM(490), SITE(143618))); const Value t227887r = invoke(t227886, NM(288), SITE(143619), t227887->a, uint32_t(t227887->n)); keep(t227887); t227887r; }); }), Value(0.5), 0)); }); set(p_92693, NM(326), t227889, SITE(143620)); t227889; });
(void)({ const Value t227890 = p_92693; ({ const Value t227891[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227892 = p_92693; ({ const Value t227893[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227892, NM(1699), SITE(143621), t227893, uint32_t(3)); }); }), TX(5162)}; invoke(t227890, NM(278), SITE(143622), t227891, uint32_t(4)); }); });
(void)({ const Value t227894 = p_92693; ({ const Value t227895[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5819), get(K_92658, NM(242), SITE(143623)), TX(5501)}; invoke(t227894, NM(257), SITE(143624), t227895, uint32_t(6)); }); });
(void)({ const Value t227896 = x_92625; invoke(t227896, NM(38), SITE(143625), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92627->v, NM(930), SITE(143626)), Value(12.0))) {
{
(void)({ const Value t227897 = x_92625; invoke(t227897, NM(31), SITE(143627), nullptr, uint32_t(0)); });
(void)({ const Value t227898 = x_92625; ({ const Value t227899[] = {cx_92663, Value(cy_92664)}; invoke(t227898, NM(180), SITE(143628), t227899, uint32_t(2)); }); });
double s2_92694 = (r_92665 / 100.0); Value p_92695 = ({ const Value t227900[] = {x_92625, Value(s2_92694)}; construct(G.Pen_109, t227900, uint32_t(2)); }); Value t_92696 = ({ const Value t227901 = get(q2_92627->v, NM(122), SITE(143629)); truthy(t227901) ? t227901 : Value(object()); }); bool go4_92697 = !!truthy(get(t_92696, NM(1394), SITE(143630))); bool all7_92698 = less(get(K_92658, NM(608), SITE(143631)), Value(0.0), 1);
(void)({ const Value t227902 = x_92625; ({ const Value t227903[] = {Value(s2_92694), Value(s2_92694)}; invoke(t227902, NM(155), SITE(143632), t227903, uint32_t(2)); }); });
(void)({ const Value t227907 = ({ const Value t227906 = get(G.SEEN_140, NM(257), SITE(143633)); !truthy(t227906) ? t227906 : Value(less(({ const Value t227904 = global(NM(14), SITE(143634)); ({ Arr* t227905 = array(1); spread(t227905, get(get(G.SEEN_140, NM(257), SITE(143635)), NM(490), SITE(143636))); const Value t227905r = invoke(t227904, NM(288), SITE(143637), t227905->a, uint32_t(t227905->n)); keep(t227905); t227905r; }); }), Value(0.5), 0)); }); set(p_92695, NM(326), t227907, SITE(143638)); t227907; });
bool oil3_92699 = (go4_92697 && less(({ const Value t227908 = get(t_92696, NM(2481), SITE(143639)); truthy(t227908) ? t227908 : Value(0.0); }), Value(0.7), 0)); bool dry6_92700 = (go4_92697 && !!truthy(get(t_92696, NM(2522), SITE(143640))));
for (Walk t227909(listed({listed({Value((-89.0)), Value((-64.0)), TX(5983), Value(oil3_92699)}), listed({Value(105.0), Value(38.0), TX(5200), Value(dry6_92700)}), listed({Value(89.0), Value((-64.0)), TX(5984), Value((go4_92697 && !truthy(get(t_92696, NM(35), SITE(143641)))))})})); t227909.next();) { const Value t227910 = listOf(t227909.now()); Value X_92701 = element(t227910, 0.0); Value Y_92702 = element(t227910, 1.0); Value c2_92703 = element(t227910, 2.0); Value on13_92704 = element(t227910, 3.0);
if (truthy(({ const Value t227911 = on13_92704; truthy(t227911) ? t227911 : Value((go4_92697 && all7_92698)); }))) {
(void)({ const Value t227912 = p_92695; ({ const Value t227913[] = {Value((({ double t227914 = (num(X_92701) * 10.0); (t227914 * num(get(q2_92627->v, NM(135), SITE(143642)))); }) / r_92665)), Value((({ double t227915 = (num(Y_92702) * 10.0); (t227915 * num(get(q2_92627->v, NM(135), SITE(143643)))); }) / r_92665)), Value(((90.0 * num(get(q2_92627->v, NM(135), SITE(143644)))) / r_92665)), c2_92703, ({ const bool t227916 = (go4_92697 && all7_92698); t227916 ? Value(t227916) : on13_92704; }), TX(4107)}; invoke(t227912, NM(257), SITE(143645), t227913, uint32_t(6)); }); });
}
}
(void)({ const Value t227917 = x_92625; invoke(t227917, NM(38), SITE(143646), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92658, NM(576), SITE(143647)))) {
(void)({ const Value t227918 = get(get(G.Tach_148, NM(3403), SITE(143648)), NM(72), SITE(143649)); ({ Arr* t227919 = array(4); t227919->push(K_92658); t227919->push(x_92625); t227919->push(made(SHAPE(2182), {cx_92663, Value(0.0), Value((52.0 + (r_92665 * 0.8))), Value((r_92665 * 1.6)), Value(((cy_92664 - r_92665) - 15.0))})); spread(t227919, get(K_92658, NM(576), SITE(143650))); const Value t227919r = invoke(t227918, NM(226), SITE(143651), t227919->a, uint32_t(t227919->n)); keep(t227919); t227919r; }); });
}
Value w_92666 = get(C5_92629, NM(539), SITE(143652)); double R3_92667 = (num(get(self, NM(90), SITE(143653))) / num(d_92632));
(void)({ const Value t227920 = x_92625; invoke(t227920, NM(31), SITE(143654), nullptr, uint32_t(0)); });
(void)({ const Value t227921 = x_92625; ({ const Value t227922[] = {({ Value t227924 = add(get(box10_92626, NM(7), SITE(143655)), Value(mid5_92631)); add(t227924, Value(({ Value t227923 = get(w_92666, NM(7), SITE(143656)); (num(t227923) * num(get(q2_92627->v, NM(135), SITE(143657)))); }))); }), Value(({ Value t227929 = ({ Value t227925 = get(box10_92626, NM(8), SITE(143658)); add(t227925, get(q2_92627->v, NM(607), SITE(143659))); }); (num(t227929) - ({ Value t227928 = ({ const Value t227926 = _Cab_92558->v; ({ const Value t227927[] = {get(q2_92627->v, NM(930), SITE(143660))}; invoke(t227926, NM(3384), SITE(143661), t227927, uint32_t(1)); }); }); (num(t227928) * num(get(q2_92627->v, NM(135), SITE(143662)))); })); }))}; invoke(t227921, NM(180), SITE(143663), t227922, uint32_t(2)); }); });
(void)({ const Value t227930 = x_92625; ({ const Value t227931[] = {Value(1.0), ({ const Value t227932 = get(w_92666, NM(3010), SITE(143664)); truthy(t227932) ? t227932 : Value(1.0); })}; invoke(t227930, NM(155), SITE(143665), t227931, uint32_t(2)); }); });
(void)({ const Value t227933 = x_92625; ({ const Value t227934[] = {(truthy(get(E2_92628, NM(637), SITE(143668))) ? ({ const Value t227935[] = {Value((num(get(q2_92627->v, NM(363), SITE(143666))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4151, undefined, t227935, uint32_t(3)); }) : get(q2_92627->v, NM(363), SITE(143667)))}; invoke(t227933, NM(556), SITE(143669), t227934, uint32_t(1)); }); });
(void)({ Value t227936 = get(self, NM(206), SITE(143670)); Value t227937 = get(self, NM(3390), SITE(143671)); f15832(t227936, t227937, get(self, NM(3391), SITE(143672)), Value((-R3_92667)), (-R3_92667), Value((2.0 * R3_92667)), Value((2.0 * R3_92667)), f__92656, x_92625, all6_92657, two7_92654, under__92653); });
if (truthy(({ const Value t227946 = ({ const Value t227941 = ({ Value t227939; t227939 = ({ const Value t227940 = get(q2_92627->v, NM(542), SITE(143673)); if (t227940.none()) goto L227938; get(t227940, NM(790), SITE(143674)); }); L227938: t227939; }); !truthy(t227941) ? t227941 : Value(equal(all6_92657, Value(1.0))); }); !truthy(t227946) ? t227946 : ({ Value t227943; t227943 = ({ const Value t227944 = get(self, NM(2289), SITE(143675)); if (t227944.none()) goto L227942; ({ const Value t227945[] = {Value(function(w15838, "", 1, {}, 2))}; invoke(t227944, NM(55), SITE(143676), t227945, uint32_t(1)); }); }); L227942: t227943; }); }))) {
{
(void)({ const Value t227947 = x_92625; invoke(t227947, NM(31), SITE(143677), nullptr, uint32_t(0)); });
(void)({ const Value t227948 = x_92625; ({ const Value t227949[] = {get(q2_92627->v, NM(135), SITE(143678)), Value((-num(get(q2_92627->v, NM(135), SITE(143679)))))}; invoke(t227948, NM(155), SITE(143680), t227949, uint32_t(2)); }); });
(void)({ Value t227952 = ({ const Value t227950 = get(self, NM(2289), SITE(143681)); ({ const Value t227951[] = {Value(function(w15839, "", 1, {}, 2))}; invoke(t227950, NM(52), SITE(143682), t227951, uint32_t(1)); }); }); Value t227953 = get(get(q2_92627->v, NM(542), SITE(143683)), NM(790), SITE(143684)); f4677(x_92625, t227952, t227953, (less(get(q2_92627->v, NM(1290), SITE(143686)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92627->v, NM(542), SITE(143685))), MISSING); });
(void)({ const Value t227954 = x_92625; invoke(t227954, NM(38), SITE(143687), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227955 = get(O2_92644, NM(171), SITE(143688)); ({ const Value t227956[] = {Value(function(w15840, "", 1, {}, 2))}; invoke(t227955, NM(55), SITE(143689), t227956, uint32_t(1)); }); }))) {
{
(void)({ const Value t227957 = x_92625; ({ const Value t227958[] = {get(q2_92627->v, NM(135), SITE(143690)), get(q2_92627->v, NM(135), SITE(143691))}; invoke(t227957, NM(155), SITE(143692), t227958, uint32_t(2)); }); });
(void)({ const Value t227959 = O2_92644; ({ const Value t227960[] = {x_92625, get(q2_92627->v, NM(122), SITE(143693)), Value(0.0), ({ Obj* t227961 = object(2); copyInto(t227961, own8_92662); t227961->put(NM(295), Value(1.0)); Value{t227961}; })}; invoke(t227959, NM(790), SITE(143694), t227960, uint32_t(4)); }); });
}
}
(void)({ const Value t227962 = x_92625; invoke(t227962, NM(38), SITE(143695), nullptr, uint32_t(0)); });
if (truthy(get(D9_92630, NM(539), SITE(143696)))) {
(void)({ const Value t227963 = self; ({ const Value t227964[] = {x_92625, K_92658, cx_92663, Value(cy_92664), Value(r_92665), Value(over21_92660)}; invoke(t227963, NM(2054), SITE(143697), t227964, uint32_t(6)); }); });
}
(void)({ const Value t227965 = x_92625; invoke(t227965, NM(38), SITE(143698), nullptr, uint32_t(0)); });
return Value(true);
}
// helm 139904
Value w16051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93914 = get(({ Value t231461 = G.ART_1315; element(t231461, get(self, NM(110), SITE(146485))); }), NM(550), SITE(146486));
return ({ const Value t231462 = h4_93914; truthy(t231462) ? t231462 : listed({element(get(self, NM(538), SITE(146487)), 0.0), get(get(self, NM(3158), SITE(146488)), NM(428), SITE(146489))}); });
}
// clamp19 140217
Value w16067(const Call& c) { (void)c;     Value x_94036 = c[0]; Value t231900 = c[1]; if (t231900.undef()) t231900 = Value(0.0); Value a2_94037 = t231900; Value t231901 = c[2]; if (t231901.undef()) t231901 = Value(1.0); Value b_94038 = t231901; 
return (less(x_94036, a2_94037, 0) ? a2_94037 : (less(x_94036, b_94038, 1) ? b_94038 : x_94036));
}
// ground 140477
Value w16087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94159 = c[0]; Value L3_94160 = c[1]; Value k_94161 = c[2]; Value u_94162 = c[3]; 
Value m3_94163 = get(self, NM(235), SITE(147226)); Value C5_94164 = get(self, NM(128), SITE(147227)); Value v_94165 = get(self, NM(899), SITE(147228)); double ca_94166 = std::cos(num(get(m3_94163, NM(95), SITE(147229)))); double sa_94167 = std::sin(num(get(m3_94163, NM(95), SITE(147230)))); double slip3_94168 = std::fabs(({ double t232282 = ((-num(get(m3_94163, NM(2648), SITE(147231)))) * sa_94167); (t232282 + (num(get(m3_94163, NM(3492), SITE(147232))) * ca_94166)); })); Value hot3_94169 = (equal(k_94161, TX(4987)) ? ({ const Value t232283[] = {Value((num(v_94165) / 14.0))}; call(G.clamp19_4282, undefined, t232283, uint32_t(1)); }) : ({ const Value t232284[] = {Value((slip3_94168 / 6.0))}; call(G.clamp19_4282, undefined, t232284, uint32_t(1)); }));
if (less(hot3_94169, Value(0.06), 1)) {
{
{ Value i_94170 = ({ const Value t232286 = L3_94160; ({ const Value t232287[] = {Value(3.0), Value((55.0 * num(hot3_94169))), dt_94159}; invoke(t232286, NM(2796), SITE(147233), t232287, uint32_t(3)); }); });
for (; truthy(({ const double t232288 = num(i_94170); i_94170 = Value((t232288 - 1.0)); t232288; })); ) {
(void)({ const Value t232289 = L3_94160; ({ const Value t232290[] = {Value(0.0), ({ Value t232291 = get(m3_94163, NM(7), SITE(147234)); add(t232291, Value((num((truthy(double(i32(num(i_94170)) & i32(1.0))) ? get(C5_94164, NM(359), SITE(147235)) : get(C5_94164, NM(555), SITE(147236)))) * ca_94166))); }), Value(0.06), Value((num(get(m3_94163, NM(2648), SITE(147237))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232292[] = {({ double t232293 = (num(u_94162) * 50.0); add(Value(t232293), i_94170); })}; call(G.rand_4288, undefined, t232292, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94169))))}; invoke(t232289, NM(795), SITE(147238), t232290, uint32_t(7)); }); });
} }
}
}
for (Walk t232294(({ const Value t232296 = listed({get(C5_94164, NM(359), SITE(147239)), get(C5_94164, NM(555), SITE(147240))}); invoke(t232296, NM(51), SITE(147241), nullptr, uint32_t(0)); })); t232294.next();) { const Value t232295 = listOf(t232294.now()); Value j_94171 = element(t232295, 0.0); Value d_94172 = element(t232295, 1.0);
for (Walk t232297(listed({Value((-1.0)), Value(1.0)})); t232297.next();) { Value s2_94173 = t232297.now();
{
double o_94174 = ((num(s2_94173) * num(get(C5_94164, NM(4), SITE(147242)))) * 0.42); double X_94175 = (num(({ Value t232298 = get(m3_94163, NM(7), SITE(147243)); add(t232298, Value((num(d_94172) * ca_94166))); })) - (o_94174 * sa_94167)); Value Z6_94176 = add(({ Value t232299 = get(m3_94163, NM(108), SITE(147244)); add(t232299, Value((num(d_94172) * sa_94167))); }), Value((o_94174 * ca_94166))); double n3_94177 = ({ double t232300 = (num(j_94171) * 2.0); (t232300 + (less(s2_94173, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94178 = element(({ const Value t232302 = self; Value t232301 = get(t232302, NM(1271), SITE(147245)); if (!truthy(t232301)) { t232301 = Value(array()); set(t232302, NM(1271), t232301, SITE(147246)); } t232301; }), n3_94177); Value on13_94179 = ({ const bool t232305 = less(hot3_94169, Value(0.1), 1); t232305 ? Value(t232305) : ({ const Value t232304 = ({ const bool t232303 = equal(k_94161, TX(6748)); !t232303 ? Value(t232303) : j_94171; }); !truthy(t232304) ? t232304 : Value(less(s2_94173, Value(0.0), 1)); }); });
if (truthy(({ const Value t232308 = ({ const Value t232306 = on13_94179; !truthy(t232306) ? t232306 : was_94178; }); !truthy(t232308) ? t232308 : Value((({ double t232307 = (X_94175 - num(element(was_94178, 0.0))); Jhypot(t232307, (num(Z6_94176) - num(element(was_94178, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3489), SITE(147247)), SITE(147248)), Value(700.0), 0)) {
(void)({ const Value t232309 = get(self, NM(3489), SITE(147249)); ({ const Value t232310[] = {listed({element(was_94178, 0.0), element(was_94178, 1.0), Value(X_94175), Z6_94176, Value((equal(k_94161, TX(6748)) ? 0.7 : (0.35 + (0.5 * num(hot3_94169))))), Value((equal(k_94161, TX(6748)) ? 2.0 : 0.0))})}; invoke(t232309, NM(2), SITE(147250), t232310, uint32_t(1)); }); });
}
(void)({ Value t232312 = get(self, NM(1271), SITE(147251)); ({ const Value t232311 = listed({Value(X_94175), Z6_94176}); put(t232312, Value(n3_94177), t232311); t232311; }); });
}
} else {
if ((!truthy(on13_94179) || !truthy(was_94178))) {
(void)({ Value t232314 = get(self, NM(1271), SITE(147252)); ({ const Value t232313 = listed({Value(X_94175), Z6_94176}); put(t232314, Value(n3_94177), t232313); t232313; }); });
}
}
}
}
}
if (truthy(({ const Value t232315 = get(self, NM(3495), SITE(147253)); !truthy(t232315) ? t232315 : Value(less(v_94165, Value(3.0), 1)); }))) {
{ Value i_94180 = ({ const Value t232317 = L3_94160; ({ const Value t232318[] = {Value(1.0), Value((80.0 * num(({ const Value t232319[] = {Value((num(v_94165) / 20.0))}; call(G.clamp19_4282, undefined, t232319, uint32_t(1)); })))), dt_94159}; invoke(t232317, NM(2796), SITE(147254), t232318, uint32_t(3)); }); });
for (; truthy(({ const double t232320 = num(i_94180); i_94180 = Value((t232320 - 1.0)); t232320; })); ) {
(void)({ const Value t232321 = L3_94160; ({ const Value t232322[] = {element(get(self, NM(1326), SITE(147255)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232323[] = {({ double t232324 = (num(u_94162) * 60.0); add(Value(t232324), i_94180); })}; call(G.rand_4288, undefined, t232323, uint32_t(1)); }))))), Value(({ Value t232326 = get(m3_94163, NM(2648), SITE(147256)); (num(t232326) * (0.5 + (0.4 * num(({ const Value t232325[] = {add(u_94162, i_94180)}; call(G.rand_4288, undefined, t232325, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232327[] = {({ double t232328 = (num(u_94162) * 20.0); add(Value(t232328), i_94180); })}; call(G.rand_4288, undefined, t232327, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232329[] = {i_94180}; call(G.rand_4288, undefined, t232329, uint32_t(1)); })))))}; invoke(t232321, NM(3163), SITE(147257), t232322, uint32_t(5)); }); });
} }
}
if (equal(k_94161, TX(1110))) {
{ Value i_94181 = ({ const Value t232331 = L3_94160; ({ const Value t232332[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94162)) * 0.32)))), dt_94159}; invoke(t232331, NM(2796), SITE(147258), t232332, uint32_t(3)); }); });
for (; truthy(({ const double t232333 = num(i_94181); i_94181 = Value((t232333 - 1.0)); t232333; })); ) {
(void)({ const Value t232334 = L3_94160; ({ const Value t232335[] = {Value((less(({ const Value t232336[] = {({ double t232337 = (num(u_94162) * 70.0); add(Value(t232337), i_94181); })}; call(G.rand_4288, undefined, t232336, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232338 = get(m3_94163, NM(7), SITE(147259)); add(t232338, get(C5_94164, NM(1916), SITE(147260))); }), Value((num(get(C5_94164, NM(182), SITE(147261))) * 0.5)), Value((num(v_94165) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232334, NM(795), SITE(147262), t232335, uint32_t(7)); }); });
} }
}
if ((equal(k_94161, TX(13770)) || equal(k_94161, TX(6748)))) {
{ Value i_94182 = ({ const Value t232340 = L3_94160; ({ const Value t232341[] = {Value(1.0), Value((num(({ const Value t232342[] = {Value((num(v_94165) / 20.0))}; call(G.clamp19_4282, undefined, t232342, uint32_t(1)); })) * 70.0)), dt_94159}; invoke(t232340, NM(2796), SITE(147263), t232341, uint32_t(3)); }); });
for (; truthy(({ const double t232343 = num(i_94182); i_94182 = Value((t232343 - 1.0)); t232343; })); ) {
(void)({ const Value t232344 = L3_94160; ({ const Value t232345[] = {({ Value t232346 = get(m3_94163, NM(7), SITE(147264)); add(t232346, (equal(k_94161, TX(6748)) ? get(C5_94164, NM(555), SITE(147265)) : Value(0.0))); }), Value(0.03), Value((num(v_94165) * (0.5 + (0.4 * num(({ const Value t232347[] = {({ double t232348 = (num(u_94162) * 40.0); add(Value(t232348), i_94182); })}; call(G.rand_4288, undefined, t232347, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232349[] = {({ double t232350 = (num(u_94162) * 17.0); add(Value(t232350), i_94182); })}; call(G.rand_4288, undefined, t232349, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232351[] = {i_94182}; call(G.rand_4288, undefined, t232351, uint32_t(1)); })))))}; invoke(t232344, NM(3163), SITE(147266), t232345, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 140810
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value v_94487 = c[0]; 
return ({ const Value t232920[] = {add(v_94487, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4282, undefined, t232920, uint32_t(3)); });
}
// ahead 141266
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94646 = c[0]; Value FIN_94647 = c[1]; Value end_94648 = c[2]; 
(void)({ const bool t233396 = !!truthy(ve_94646); set(self, NM(2159), Value(t233396), SITE(148291)); t233396; });
if ((!truthy(get(self, NM(1701), SITE(148292))) || !truthy(ve_94646))) {
{
if (truthy(({ const Value t233400 = get(self, NM(1475), SITE(148293)); !truthy(t233400) ? t233400 : Value(!truthy(({ const Value t233399 = ve_94646; !truthy(t233399) ? t233399 : ({ const Value t233397 = get(self, NM(1475), SITE(148294)); ({ const Value t233398[] = {Value((1.0 / 60.0))}; invoke(t233397, NM(458), SITE(148295), t233398, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233401 = self; invoke(t233401, NM(2373), SITE(148296), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1475), SITE(148297)))) {
{
if (!truthy(get(self, NM(2696), SITE(148298)))) {
(void)({ const Value t233412 = ({ const Value t233410 = ({ const Value t233402 = global(NM(2949), SITE(148299)); ({ const Value t233403[] = {listed({({ const Value t233404 = global(NM(2949), SITE(148300)); ({ const Value t233405[] = {G.ride_exports_4017}; invoke(t233404, NM(2950), SITE(148301), t233405, uint32_t(1)); }); }), ({ const Value t233406 = global(NM(2949), SITE(148302)); ({ const Value t233407[] = {G.meet_exports_3443}; invoke(t233406, NM(2950), SITE(148303), t233407, uint32_t(1)); }); }), ({ const Value t233408 = global(NM(2949), SITE(148304)); ({ const Value t233409[] = {G.crash_exports_4189}; invoke(t233408, NM(2950), SITE(148305), t233409, uint32_t(1)); }); })})}; invoke(t233402, NM(270), SITE(148306), t233403, uint32_t(1)); }); }); ({ const Value t233411[] = {Value(function(w16167, "", 1, {self}, 2)), Value(function(w16168, "", 1, {self}, 2))}; invoke(t233410, NM(1219), SITE(148307), t233411, uint32_t(2)); }); }); set(self, NM(2696), t233412, SITE(148308)); t233412; });
}
return null;
}
}
Value R3_94649 = get(self, NM(90), SITE(148309)); double s2_94650 = (Jround((num(get(ve_94646, NM(77), SITE(148310))) / 100.0)) * 100.0);
if (((((({ Value t233413 = get(R3_94649, NM(88), SITE(148311)); !equal(t233413, get(ve_94646, NM(1125), SITE(148312))); }) || !equal(get(R3_94649, NM(77), SITE(148313)), Value(s2_94650))) || !equal(get(R3_94649, NM(1632), SITE(148314)), FIN_94647)) || !equal(get(R3_94649, NM(75), SITE(148315)), end_94648)) || ({ Value t233414 = get(R3_94649, NM(909), SITE(148316)); !equal(t233414, get(ve_94646, NM(909), SITE(148317))); }))) {
{
(void)({ const Value t233415 = global(NM(50), SITE(148318)); ({ const Value t233416[] = {R3_94649, made(SHAPE(2234), {get(ve_94646, NM(1125), SITE(148319)), Value(s2_94650), FIN_94647, end_94648, get(ve_94646, NM(909), SITE(148320))})}; invoke(t233415, NM(427), SITE(148321), t233416, uint32_t(2)); }); });
Value w_94655 = ({ const Value t233420 = ({ const Value t233417 = self; ({ const Value t233418[] = {get(ve_94646, NM(1125), SITE(148322)), made(SHAPE(2235), {Value(s2_94650), FIN_94647, end_94648, ({ const Value t233419 = get(ve_94646, NM(909), SITE(148323)); truthy(t233419) ? t233419 : TX(2); })})}; invoke(t233417, NM(92), SITE(148324), t233418, uint32_t(2)); }); }); set(R3_94649, NM(119), t233420, SITE(148325)); t233420; });
(void)({ const Value t233421 = Value(function(w16169, "", 1, {ve_94646}, 2)); set(w_94655, NM(490), t233421, SITE(148326)); t233421; });
}
}
return get(self, NM(1475), SITE(148327));
}
// bulbs 141720
Value w16193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94868 = c[0]; Value high4_94869 = c[1]; Value w_94870 = c[2]; Value h4_94871 = c[3]; 
Value v_94872 = ({ Value t234294; t234294 = ({ const Value t234295 = get(get(A3_94868, NM(312), SITE(149185)), NM(3273), SITE(149186)); if (t234295.none()) goto L234293; get(t234295, NM(322), SITE(149187)); }); L234293: t234294; }); Value m3_94873 = get(get(A3_94868, NM(4), SITE(149188)), NM(92), SITE(149189));
if ((!truthy(v_94872) || !truthy(m3_94873))) {
return null;
}
double a2_94874 = 1000000000.0; double b_94875 = (-1000000000.0);
for (Walk t234296(listed({Value(0.86), Value(2.74)})); t234296.next();) { Value u_94876 = t234296.now();
{
Value p_94877 = ({ const Value t234297 = get(A3_94868, NM(1433), SITE(149190)); ({ const Value t234298[] = {add(get(m3_94873, NM(77), SITE(149191)), Value(11.0)), Value((-1.85)), u_94876}; invoke(t234297, NM(826), SITE(149192), t234298, uint32_t(3)); }); }); double x_94878 = ({ Value t234299 = element(p_94877, 0.0); (num(t234299) - num(element(get(A3_94868, NM(805), SITE(149193)), 0.0))); }); double y_94879 = ({ Value t234300 = element(p_94877, 1.0); (num(t234300) - num(element(get(A3_94868, NM(805), SITE(149194)), 1.0))); }); double z_94880 = ({ Value t234301 = element(p_94877, 2.0); (num(t234301) - num(element(get(A3_94868, NM(805), SITE(149195)), 2.0))); }); Value k_94881 = ({ double t234304 = ({ double t234303 = ({ double t234302 = (num(element(v_94872, 3.0)) * x_94878); (t234302 + (num(element(v_94872, 7.0)) * y_94879)); }); (t234303 + (num(element(v_94872, 11.0)) * z_94880)); }); add(Value(t234304), element(v_94872, 15.0)); });
if (less(k_94881, Value(1.0), 0)) {
return null;
}
Value q2_94882 = add(high4_94869, Value(({ double t234308 = ((1.0 - (num(({ double t234307 = ({ double t234306 = ({ double t234305 = (num(element(v_94872, 1.0)) * x_94878); (t234305 + (num(element(v_94872, 5.0)) * y_94879)); }); (t234306 + (num(element(v_94872, 9.0)) * z_94880)); }); add(Value(t234307), element(v_94872, 13.0)); })) / num(k_94881))) / 2.0); (t234308 * (num(h4_94871) - num(high4_94869))); })));
(void)(a2_94874 = Jmin(a2_94874, num(q2_94882)));
(void)(b_94875 = Jmax(b_94875, num(q2_94882)));
}
}
return listed({Value(a2_94874), Value(b_94875)});
}
// wetShare 142471
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value v_95127 = c[0]; Value h4_95128 = c[1]; 
double mm_95129 = Jmin(60.0, num(h4_95128)); double vf_95130 = (22.2 * Jpow((Jmax(mm_95129, 0.3) / 7.0), (-0.259))); double swim2_95131 = ({ Value t235088 = ({ const Value t235086[] = {Value(mm_95129), Value(0.6), Value(1.8)}; call(G.ease_225, undefined, t235086, uint32_t(3)); }); (num(t235088) * num(({ const Value t235087[] = {v_95127, Value((0.66 * vf_95130)), Value((1.21 * vf_95130))}; call(G.ease_225, undefined, t235087, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95129)) * Jmin(num(v_95127), 36.0)) / 36.0)) * (1.0 - ({ double t235090 = (0.09 * num(({ const Value t235089[] = {Value(mm_95129), Value(1.0), Value(2.5)}; call(G.ease_225, undefined, t235089, uint32_t(3)); }))); (t235090 * Jmin(1.0, (num(v_95127) / 14.0))); }))) * (1.0 - (0.9 * swim2_95131))));
}
// function 143806
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ double t237261 = ({ Value t237258 = ({ const Value t237255[] = {e_95582, TX(14025), TX(14026)}; call(G.at12_4391, undefined, t237255, uint32_t(3)); }); (num(t237258) * num(({ const Value t237256 = e_95582; ({ const Value t237257[] = {Value((-1.0)), Value(4.0)}; invoke(t237256, NM(377), SITE(151793), t237257, uint32_t(2)); }); }))); }); (t237261 * num((equal(get(e_95582, NM(376), SITE(151795)), TX(14026)) ? Value(0.7) : ({ const Value t237259 = e_95582; ({ const Value t237260[] = {Value(270.0), Value(110.0)}; invoke(t237259, NM(395), SITE(151794), t237260, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143865
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95636 = c[0]; 
return Value(({ double t237634 = (({ double t237633 = ({ double t237632 = ({ Value t237630 = get(e_95636, NM(847), SITE(151962)); (num(t237630) * (truthy(({ const Value t237629 = ({ const Value t237626 = e_95636; ({ const Value t237627[] = {TX(1854)}; invoke(t237626, NM(53), SITE(151963), t237627, uint32_t(1)); }); }); truthy(t237629) ? t237629 : ({ const Value t237628[] = {e_95636, TX(1907), TX(1908), TX(2355)}; call(G.at12_4391, undefined, t237628, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237632 * num(({ const Value t237631[] = {get(e_95636, NM(104), SITE(151964)), Value((-9.0)), Value((-2.0))}; call(G.up3_4389, undefined, t237631, uint32_t(3)); }))); }); (t237633 * (0.4 + (0.8 * num(get(e_95636, NM(263), SITE(151965)))))); }) * 0.7); (t237634 * double(less(get(e_95636, NM(182), SITE(151966)), Value(2100.0), 0))); }));
}
// function 143885
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95655 = c[0]; 
return Value((({ Value t237820 = ({ const Value t237816[] = {e_95655, TX(156), TX(117), TX(118), TX(6582)}; call(G.at12_4391, undefined, t237816, uint32_t(5)); }); (num(t237820) * num(({ Value t237819 = ({ Value t237817 = get(e_95655, NM(263), SITE(152038)); add(t237817, get(e_95655, NM(3664), SITE(152039))); }); add(t237819, Value(({ double t237818 = (0.3 * num(get(e_95655, NM(326), SITE(152040)))); (t237818 * ((less(get(e_95655, NM(102), SITE(152041)), Value(5.0), 1) && less(get(e_95655, NM(102), SITE(152042)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 143941
Value w16623(const Call& c) { Globals& G = *now_; (void)c;     Value e_95708 = c[0]; 
return Value(({ Value t238088 = ({ const Value t238086[] = {e_95708}; call(G.eve5_4407, undefined, t238086, uint32_t(1)); }); (num(t238088) * num(({ const Value t238087[] = {e_95708}; call(G.dry5_4405, undefined, t238087, uint32_t(1)); }))); }));
}
// function 144024
Value w16652(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value((({ double t238183 = ({ double t238180 = ({ Value t238177 = ({ const Value t238175 = e_95742; ({ const Value t238176[] = {TX(1854)}; invoke(t238175, NM(53), SITE(152215), t238176, uint32_t(1)); }); }); (num(t238177) * (equal(get(e_95742, NM(78), SITE(152216)), TX(42)) ? 1.0 : 0.3)); }); (t238180 * num(({ const Value t238178 = e_95742; ({ const Value t238179[] = {Value((-2.0)), Value(3.0)}; invoke(t238178, NM(377), SITE(152217), t238179, uint32_t(2)); }); }))); }); (t238183 * num(add(({ const Value t238181 = e_95742; ({ const Value t238182[] = {Value(30.0), Value(190.0)}; invoke(t238181, NM(395), SITE(152218), t238182, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 144027
Value w16655(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value(({ double t238210 = ({ Value t238207 = ({ const Value t238204 = e_95745; ({ const Value t238205[] = {TX(14003), TX(14007)}; invoke(t238204, NM(53), SITE(152227), t238205, uint32_t(2)); }); }); (num(t238207) * num(({ double t238206 = (num(get(e_95745, NM(326), SITE(152228))) * 1.6); add(Value(t238206), get(e_95745, NM(3664), SITE(152229))); }))); }); (t238210 * num(({ const Value t238208 = e_95745; ({ const Value t238209[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238208, NM(395), SITE(152230), t238209, uint32_t(3)); }); }))); }));
}
// function 144474
Value w16831(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0]; const Value t_96000 = c.fn->held_()[1]; const double long5_96011 = num(c.fn->held_()[2]);  Value q2_96021 = c[0]; 
return Value((((!equal(q2_96021, r_95998) && ({ Value t239782 = get(q2_96021, NM(167), SITE(153343)); equal(t239782, get(r_95998, NM(167), SITE(153344))); })) && less(get(q2_96021, NM(115), SITE(153345)), Value(0.0), 2)) && ({ Value t239783 = get(q2_96021, NM(494), SITE(153346)); less(t239783, add(t_96000, Value(long5_96011)), 1); })));
}
// function 144912
Value w16884(const Call& c) { (void)c;     Value r_96231 = c[0]; 
return ({ const Value t240467 = r_96231; invoke(t240467, NM(1216), SITE(154000), nullptr, uint32_t(0)); });
}
// function 145248
Value w16913(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96374 = c[0]; 
return element(H6_96362, k2_96374);
}
// function 145250
Value w16916(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96378 = c[0]; 
return element(element(H6_96362, k2_96378), 1.0);
}
// sing 145269
static Sleeper g16922(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96387 = c[0]; 
if (!truthy(({ const Value t241078 = self; invoke(t241078, NM(790), SITE(154548), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241079 = self; invoke(t241079, NM(3449), SITE(154549), nullptr, uint32_t(0)); });
Value c2_96388 = get(self, NM(1992), SITE(154550)); Value t0_96389 = get(self, NM(122), SITE(154551)); Value buf2_96390 = (co_await Wait{({ const Value t241080 = self; ({ const Value t241081[] = {add(TX(14117), get(m3_96387, NM(135), SITE(154552)))}; invoke(t241080, NM(3647), SITE(154553), t241081, uint32_t(1)); }); })});
if (truthy(({ const Value t241082 = get(m3_96387, NM(2132), SITE(154554)); truthy(t241082) ? t241082 : Value(!equal(get(self, NM(939), SITE(154555)), m3_96387)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96390) || !equal(c2_96388, get(self, NM(1992), SITE(154556))))) {
{
(void)({ const Value t241083 = null; set(self, NM(939), t241083, SITE(154557)); t241083; });
(void)({ const Value t241084 = add(get(self, NM(122), SITE(154558)), Value(15.0)); set(self, NM(3722), t241084, SITE(154559)); t241084; });
co_return undefined;
}
}
Value s2_96391 = ({ const Value t241085 = c2_96388; invoke(t241085, NM(3648), SITE(154560), nullptr, uint32_t(0)); }); Value g_96392 = ({ const Value t241086 = c2_96388; invoke(t241086, NM(3643), SITE(154561), nullptr, uint32_t(0)); }); Value a2_96393 = add(get(c2_96388, NM(3625), SITE(154562)), Value(0.02));
(void)({ const double t241089 = ({ double t241088 = (num(({ Value t241087 = get(m3_96387, NM(53), SITE(154563)); add(t241087, get(self, NM(122), SITE(154564))); })) - num(t0_96389)); Jmin(t241088, (num(get(buf2_96390, NM(3652), SITE(154565))) - 5.0)); }); set(m3_96387, NM(53), Value(t241089), SITE(154566)); t241089; });
(void)({ const double t241092 = ({ Value t241091 = ({ Value t241090 = get(self, NM(122), SITE(154567)); add(t241090, get(buf2_96390, NM(3652), SITE(154568))); }); (num(t241091) - num(get(m3_96387, NM(53), SITE(154569)))); }); set(m3_96387, NM(504), Value(t241092), SITE(154570)); t241092; });
(void)({ const Value t241093 = buf2_96390; set(s2_96391, NM(1662), t241093, SITE(154571)); t241093; });
(void)({ const Value t241094 = get(g_96392, NM(627), SITE(154572)); ({ const Value t241095[] = {Value(0.0), a2_96393}; invoke(t241094, NM(3650), SITE(154573), t241095, uint32_t(2)); }); });
(void)({ const Value t241096 = get(g_96392, NM(627), SITE(154574)); ({ const Value t241097[] = {Value(1.0), add(a2_96393, Value(0.25))}; invoke(t241096, NM(3651), SITE(154575), t241097, uint32_t(2)); }); });
(void)({ const Value t241098 = get(get(self, NM(1056), SITE(154576)), NM(627), SITE(154577)); ({ const Value t241099[] = {({ const Value t241100[] = {({ const Value t241102 = get(({ Value t241101 = get(self, NM(3707), SITE(154578)); element(t241101, get(m3_96387, NM(135), SITE(154579))); }), NM(903), SITE(154580)); truthy(t241102) ? t241102 : Value(0.0); })}; call(G.db2_4424, undefined, t241100, uint32_t(1)); }), a2_96393}; invoke(t241098, NM(3650), SITE(154581), t241099, uint32_t(2)); }); });
(void)({ const Value t241103 = s2_96391; ({ const Value t241104[] = {g_96392}; invoke(t241103, NM(3635), SITE(154582), t241104, uint32_t(1)); }); });
(void)({ const Value t241105 = g_96392; ({ const Value t241106[] = {get(self, NM(787), SITE(154583))}; invoke(t241105, NM(3635), SITE(154584), t241106, uint32_t(1)); }); });
(void)({ const Value t241107 = Value(function(w16923, "", 0, {g_96392, s2_96391}, 2)); set(s2_96391, NM(3655), t241107, SITE(154585)); t241107; });
(void)({ const Value t241108 = s2_96391; ({ const Value t241109[] = {a2_96393, get(m3_96387, NM(53), SITE(154586))}; invoke(t241108, NM(932), SITE(154587), t241109, uint32_t(2)); }); });
(void)({ const Value t241110 = get(self, NM(122), SITE(154588)); set(m3_96387, NM(3724), t241110, SITE(154589)); t241110; });
(void)({ const Value t241111 = s2_96391; set(m3_96387, NM(845), t241111, SITE(154590)); t241111; });
(void)({ const Value t241112 = g_96392; set(m3_96387, NM(627), t241112, SITE(154591)); t241112; });
co_return undefined;
}
Value w16922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146073
Value w17003(const Call& c) { (void)c;   const Value c2_96728 = c.fn->held_()[0]; const Value b_96731 = c.fn->held_()[1];  Value ok2_96739 = c[0]; Value no_96740 = c[1]; 
Value p_96741 = ({ const Value t242265 = c2_96728; ({ const Value t242266[] = {b_96731, ok2_96739, no_96740}; invoke(t242265, NM(3646), SITE(155740), t242266, uint32_t(3)); }); });
(void)({ Value t242268; t242268 = ({ const Value t242269 = p_96741; if (t242269.none()) goto L242267; const Value t242270 = get(t242269, NM(1219), SITE(155741)); if (t242270.none()) goto L242267; ({ const Value t242271[] = {ok2_96739, no_96740}; call(t242270, t242269, t242271, uint32_t(2)); }); }); L242267: t242268; });
return undefined;
}
// function 146205
Value w17015(const Call& c) { (void)c;     Value r_96790 = c[0]; 
return (truthy(get(r_96790, NM(1215), SITE(155861))) ? ({ const Value t242404 = r_96790; invoke(t242404, NM(1216), SITE(155860), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146401
Value w17065(const Call& c) { (void)c;   const double low9_96918 = num(c.fn->held_()[0]);  Value c2_96936 = c[0]; 
return Value(less(get(c2_96936, NM(1041), SITE(156155)), Value((low9_96918 + 0.101)), 2));
}
// function 146432
Value w17078(const Call& c) { (void)c;     Value w_96966 = c[0]; 
return get(w_96966, NM(2687), SITE(156252));
}
// stop2 149143
Value w17351(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98401 = c.fn->held_()[0]; const Value foot8_98396 = c.fn->held_()[1];   
(void)({ const Value t246911 = self; invoke(t246911, NM(178), SITE(159718), nullptr, uint32_t(0)); });
return ((less(again3_98401, Value(0.0), 1) && less(foot8_98396, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), again3_98401}) : null);
}
// need3 150228
Value f17471(Value L3_98882, double air_98886, Value x_98704) { 
return ({ const Value t248632 = L3_98882; ({ const Value t248633[] = {Value(function(w17472, "", 2, {Value(air_98886), x_98704}, 2)), Value((-air_98886))}; invoke(t248632, NM(498), SITE(161837), t248633, uint32_t(2)); }); });
}
// name 150612
Value w17507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98995 = c[0]; 
if (!truthy(code_98995)) {
return TX(2);
}
if (truthy(({ const Value t248968 = code_98995; ({ const Value t248969[] = {TX(1)}; invoke(t248968, NM(277), SITE(162092), t248969, uint32_t(1)); }); }))) {
return ({ const Value t248973 = ({ const Value t248971 = ({ const Value t248970[] = {code_98995}; call(G.codes_4551, undefined, t248970, uint32_t(1)); }); ({ const Value t248972[] = {Value(function(w17508, "", 1, {self}, 2))}; invoke(t248971, NM(16), SITE(162093), t248972, uint32_t(1)); }); }); ({ const Value t248974[] = {TX(14344)}; invoke(t248973, NM(17), SITE(162094), t248974, uint32_t(1)); }); });
}
if (equal(element(code_98995, 0.0), TX(572))) {
return ({ const Value t248981 = ({ Value t248978 = ({ const Value t248975 = self; invoke(t248975, NM(3849), SITE(162095), nullptr, uint32_t(0)); }); element(t248978, num(({ const Value t248976 = code_98995; ({ const Value t248977[] = {Value(1.0)}; invoke(t248976, NM(211), SITE(162096), t248977, uint32_t(1)); }); }))); }); truthy(t248981) ? t248981 : glue({TX(14345), Value((num(({ const Value t248979 = code_98995; ({ const Value t248980[] = {Value(1.0)}; invoke(t248979, NM(211), SITE(162097), t248980, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98996 = num(element(code_98995, 1.0)); Value d_98997 = element(code_98995, 2.0);
return (truthy(element(listed({TX(14350), TX(14350), TX(14351), TX(14351)}), n3_98996)) ? glue({((n3_98996 < 2.0) ? TX(14346) : TX(14347)), TX(14348), (truthy(Jmod(n3_98996, 2.0)) ? (equal(d_98997, TX(1372)) ? TX(790) : TX(2724)) : (equal(d_98997, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14349), Value((n3_98996 + 1.0)), d_98997}));
}
// only 151957
Value w17684(const Call& c) { Globals& G = *now_; (void)c;     Value x_99237 = c[0]; 
return ({ const Value t249442 = ({ const Value t249439[] = {x_99237}; call(G.know_4582, undefined, t249439, uint32_t(1)); }); !truthy(t249442) ? t249442 : Value(!truthy(({ const Value t249440 = listed({TX(2453), TX(2451), TX(3166)}); ({ const Value t249441[] = {get(get(x_99237, NM(217), SITE(162564)), NM(3866), SITE(162565))}; invoke(t249440, NM(277), SITE(162566), t249441, uint32_t(1)); }); }))); });
}
// act 152010
Value w17705(const Call& c) { (void)c;     Value x_99254 = c[0]; Value k_99255 = c[1]; 
if (equal(k_99255, TX(14906))) {
(void)({ Value t249455 = get(x_99254, NM(181), SITE(162579)); ({ const double t249454 = ({ const double t249453 = 1.0; set(get(x_99254, NM(181), SITE(162577)), NM(3865), Value(t249453), SITE(162578)); t249453; }); set(t249455, NM(2001), Value(t249454), SITE(162580)); t249454; }); });
}
(void)({ const Value t249456 = k_99255; set(get(x_99254, NM(181), SITE(162581)), NM(3868), t249456, SITE(162582)); t249456; });
return undefined;
}
// act 152095
Value w17728(const Call& c) { (void)c;     Value x_99278 = c[0]; Value k_99279 = c[1]; Value D9_99280 = c[2]; 
(void)({ const Value t249469 = TX(2964); set(get(get(x_99278, NM(77), SITE(162599)), NM(1984), SITE(162600)), NM(75), t249469, SITE(162601)); t249469; });
(void)({ const double t249470 = 1.0; set(get(x_99278, NM(181), SITE(162602)), NM(257), Value(t249470), SITE(162603)); t249470; });
(void)({ const Value t249471 = D9_99280; ({ const Value t249472[] = {get(x_99278, NM(77), SITE(162604))}; invoke(t249471, NM(2504), SITE(162605), t249472, uint32_t(1)); }); });
if (equal(k_99279, TX(205))) {
{
(void)({ const double t249473 = 0.0; set(get(x_99278, NM(181), SITE(162606)), NM(1742), Value(t249473), SITE(162607)); t249473; });
(void)({ const double t249474 = 1.0; set(get(x_99278, NM(181), SITE(162608)), NM(3870), Value(t249474), SITE(162609)); t249474; });
(void)({ const Value t249475 = D9_99280; ({ const Value t249476[] = {get(x_99278, NM(77), SITE(162610)), TX(14411)}; invoke(t249475, NM(3871), SITE(162611), t249476, uint32_t(2)); }); });
}
}
return undefined;
}
// with 152116
Value w17732(const Call& c) { (void)c;      
return made(SHAPE(2449), {TX(15035)});
}
// function 152397
Value w17806(const Call& c) { (void)c;     Value x_99357 = c[0]; 
return get(get(x_99357, NM(181), SITE(162762)), NM(74), SITE(162763));
}
// low6 152890
Value w17885(const Call& c) { (void)c;     Value t_99483 = c[0]; 
return (truthy(t_99483) ? ({ Value t249702 = ({ const Value t249699 = element(t_99483, 0.0); invoke(t249699, NM(1980), SITE(162885), nullptr, uint32_t(0)); }); add(t249702, ({ const Value t249700 = t_99483; ({ const Value t249701[] = {Value(1.0)}; invoke(t249700, NM(211), SITE(162886), t249701, uint32_t(1)); }); })); }) : t_99483);
}
// newPrice 152991
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99527 = c[0]; Value i_99528 = c[1]; 
return ({ const Value t249766[] = {Value((num(({ Value t249769 = ({ Value t249768 = get(element(G.CARS4_4615, i_99528), NM(2016), SITE(162933)); add(t249768, Value((0.14 * num(({ Value t249767 = get(element(G.CARS4_4615, i_99528), NM(1916), SITE(162934)); add(t249767, get(element(G.CARS4_4615, i_99528), NM(82), SITE(162935))); }))))); }); add(t249769, Value((0.2 * num(get(element(G.CARS4_4615, i_99528), NM(2017), SITE(162936)))))); })) * 1.28))}; call(G.round52_4605, undefined, t249766, uint32_t(1)); });
}
// trapOf 153023
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99535 = c[0]; Value et_99536 = c[1]; Value t249783 = c[2]; if (t249783.undef()) t249783 = Value(2.0); Value dist_99537 = t249783; 
return Value((({ Value t249786 = element(get(({ Value t249784 = G.T3_4620; element(t249784, get(car3_99535, NM(110), SITE(162958))); }), NM(1862), SITE(162959)), dist_99537); (num(t249786) * num(element(get(({ Value t249785 = G.T3_4620; element(t249785, get(car3_99535, NM(110), SITE(162960))); }), NM(1861), SITE(162961)), dist_99537))); }) / num(et_99536)));
}
// function 153051
Value w17927(const Call& c) { (void)c;     Value l2_99579 = c[0]; 
return Value(!looseEqual(get(l2_99579, NM(2052), SITE(163012)), null));
}
// function 153051
Value w17929(const Call& c) { (void)c;   const Value ground5_99575 = c.fn->held_()[0];  Value q2_99581 = c[0]; 
return Value(equal(({ const Value t249879 = get(q2_99581, NM(236), SITE(163014)); truthy(t249879) ? t249879 : TX(2); }), ground5_99575));
}
// function 153166
Value w17957(const Call& c) { (void)c;   const Value car3_99629 = c.fn->held_()[0];  Value l_99630 = c[0]; 
return Value(({ Value t249966 = ({ const Value t249965 = get(car3_99629, NM(1973), SITE(163070)); truthy(t249965) ? t249965 : Value(0.0); }); less(t249966, get(l_99630, NM(53), SITE(163071)), 3); }));
}
// title 153611
Value w18056(const Call& c) { (void)c;     Value r_99747 = c[0]; 
return glue({get(r_99747, NM(115), SITE(163249)), TX(15410)});
}
// text 153613
Value w18066(const Call& c) { (void)c;      
return TX(15416);
}
// hopeOf 155600
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100202 = c[0]; Value c2_100203 = c[1]; Value dist_100204 = c[2]; 
Value m3_100205 = ({ const Value t251711[] = {s2_100202, get(c2_100203, NM(110), SITE(164448)), dist_100204}; call(G.markOf_4853, undefined, t251711, uint32_t(3)); }); Value e_100206 = ({ const Value t251712[] = {c2_100203, dist_100204}; call(G.expected_4712, undefined, t251712, uint32_t(2)); });
return glue({TX(15699), ({ const Value t251713[] = {m3_100205}; call(G.sec5_4606, undefined, t251713, uint32_t(1)); }), TX(3480), (less(e_100206, m3_100205, 2) ? TX(15700) : (less(e_100206, Value((num(m3_100205) * 1.008)), 2) ? TX(15701) : glue({TX(15702), ({ const Value t251714[] = {Value((num(e_100206) - num(m3_100205)))}; call(G.sec5_4606, undefined, t251714, uint32_t(1)); }), TX(15703)}))), TX(197)});
}
// function 155774
Value w18329(const Call& c) { (void)c;   const Value p_100341 = c.fn->held_()[0];  const Value t252401 = listOf(c[0]); Value k_100344 = element(t252401, 0.0); Value n3_100345 = element(t252401, 1.0); 
return listed({n3_100345, ({ const Value t252402 = get(p_100341, NM(1903), SITE(165175)); ({ const Value t252403[] = {k_100344}; invoke(t252402, NM(277), SITE(165176), t252403, uint32_t(1)); }); })});
}
// function 155779
Value w18335(const Call& c) { (void)c;   const Value o_100350 = c.fn->held_()[0];  Value x_100356 = c[0]; 
return Value((!truthy(get(o_100350, NM(2155), SITE(165205))) || !truthy(({ const Value t252443 = x_100356; ({ const Value t252444[] = {TX(15946)}; invoke(t252443, NM(354), SITE(165206), t252444, uint32_t(1)); }); }))));
}
// function 155810
Value w18365(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value f3_100409 = c[0]; 
return Value(!equal(f3_100409, get(c2_100369, NM(1922), SITE(165538))));
}
// function 155874
Value w18414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100492 = c[0]; 
return ({ const Value t253090[] = {glue({TX(16142), ({ const Value t253091[] = {v_100492}; call(G.money_4604, undefined, t253091, uint32_t(1)); })}), listed({TX(3013), v_100492}), made(SHAPE(2492), {v_100492, glue({TX(16143), ({ const Value t253092[] = {Value((num(v_100492) * 1.12))}; call(G.money_4604, undefined, t253092, uint32_t(1)); }), TX(2801)}), (({ Value t253094 = get(get(s2_100484, NM(1926), SITE(165881)), NM(3893), SITE(165882)); less(t253094, ({ const Value t253093[] = {s2_100484}; call(G.stamp2_4718, undefined, t253093, uint32_t(1)); }), 1); }) ? TX(15525) : TX(2))})}; call(G.ch_4861, undefined, t253090, uint32_t(3)); });
}
// settled 155928
Value w18438(const Call& c) { (void)c;     Value S37_100531 = c[0]; Value r_100532 = c[1]; 
return Value((({ Value t253144 = get(S37_100531, NM(2321), SITE(165923)); equal(t253144, get(get(r_100532, NM(930), SITE(165924)), NM(110), SITE(165925))); }) && (({ Value t253146 = ({ const Value t253145 = global(NM(1028), SITE(165926)); invoke(t253145, NM(939), SITE(165927), nullptr, uint32_t(0)); }); (num(t253146) - num(get(S37_100531, NM(2325), SITE(165928)))); }) > 1200.0)));
}
// function 156868
Value w18535(const Call& c) { (void)c;     Value c2_100758 = c[0]; 
(void)({ const Value t253821 = c2_100758; ({ const Value t253822[] = {TX(3797), Value(function(w18536, "", 1, {c2_100758}, 2))}; invoke(t253821, NM(2212), SITE(166783), t253822, uint32_t(2)); }); });
return undefined;
}
// function 157054
Value w18565(const Call& c) { (void)c;     Value q2_100862 = c[0]; 
return Value((num(q2_100862) / 100.0));
}
// function 157393
Value w18604(const Call& c) { (void)c;     Value p2_100974 = c[0]; 
return ({ const Value t254387 = p2_100974; ({ const Value t254388[] = {Value((-0.21)), Value((-0.3)), Value(function(w18605, "", 1, {}, 2))}; invoke(t254387, NM(431), SITE(167368), t254388, uint32_t(3)); }); });
}
// plan 157517
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6857;
}
// lift4 158161
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101161 = c[0]; Value G16_101162 = c[1]; Value up6_101163 = c[2]; Value near13_101164 = c[3]; Value P14_101165 = c[4]; Value s2_101166 = c[5]; 
if (!truthy(get(P14_101165, NM(645), SITE(167644)))) {
return undefined;
}
double deck4_101167 = ({ double t254874 = G.DECK3_4958; Jmax(t254874, num(({ const Value t254873 = ({ Value t254871; t254871 = ({ const Value t254872 = get(s2_101166, NM(930), SITE(167645)); if (t254872.none()) goto L254870; get(t254872, NM(1145), SITE(167646)); }); L254870: t254871; }); !t254873.none() ? t254873 : up6_101163; }))); }); Value c2_101168 = get(P14_101165, NM(128), SITE(167647)); Value R3_101169 = get(P14_101165, NM(336), SITE(167648));
(void)({ const Value t254875[] = {Value(function(w18703, "", 1, {c2_101168, near13_101164, R3_101169, Value(deck4_101167)}, 2))}; call(floor9_101161, undefined, t254875, uint32_t(1)); });
return undefined;
}
// function 158301
Value w18731(const Call& c) { (void)c;   const Value c2_101230 = c.fn->held_()[0];  Value p_101232 = c[0]; 
(void)({ const Value t255046 = p_101232; ({ const Value t255047[] = {Value(0.02), Value(0.0), Value(function(w18732, "", 1, {}, 2))}; invoke(t255046, NM(431), SITE(167786), t255047, uint32_t(3)); }); });
{ double n3_101234 = 0.0;
for (; (n3_101234 < 3.0); (n3_101234 = (n3_101234 + 1.0))) {
{
Value f3_101235 = ({ Value t255049 = get(c2_101230, NM(122), SITE(167787)); f58(t255049, 0.3, n3_101234, Value(3.0), undefined); });
(void)({ const Value t255050 = p_101232; ({ const Value t255051[] = {Value((0.02 + (0.02 * std::sin(({ double t255052 = (num(get(c2_101230, NM(122), SITE(167788))) * 1.6); (t255052 + (n3_101234 * 2.0)); }))))), Value((0.11 + (num(f3_101235) * 0.3))), Value((0.025 + (num(f3_101235) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101235) * M_PI))))}; invoke(t255050, NM(314), SITE(167789), t255051, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158767
Value w18867(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101468 = c.fn->held_()[0]; const Value u_101469 = c.fn->held_()[1];  Value q2_101470 = c[0]; Value i_101471 = c[1]; 
return Value(double(i32(num(({ const Value t255628[] = {q2_101470, element(b_101468, i_101471), u_101469}; call(G.mix23_5016, undefined, t255628, uint32_t(3)); }))) | i32(0.0)));
}
// function 159337
Value w18917(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101598 = c.fn->held_()[0]; const Value s2_101599 = c.fn->held_()[1];  Value p2_101601 = c[0]; 
(void)({ const Value t255938 = p2_101601; ({ const Value t255939[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255940 = p2_101601; ({ const Value t255941[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3704)}), listed({Value(0.3), TX(16425)}), listed({Value(1.0), TX(5451)})}; invoke(t255940, NM(236), SITE(168526), t255941, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255938, NM(126), SITE(168527), t255939, uint32_t(7)); }); });
(void)({ const Value t255942 = p2_101601; ({ const Value t255943[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16426), TX(16427), Value(0.01)}; invoke(t255942, NM(126), SITE(168528), t255943, uint32_t(7)); }); });
(void)({ const Value t255944 = p2_101601; ({ const Value t255945[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16428), TX(4153), Value(0.008)}; invoke(t255944, NM(126), SITE(168529), t255945, uint32_t(7)); }); });
(void)({ const Value t255946 = p2_101601; ({ const Value t255947[] = {Value(0.49), Value(0.765), Value(0.033), TX(16428)}; invoke(t255946, NM(112), SITE(168530), t255947, uint32_t(4)); }); });
(void)({ const Value t255948 = p2_101601; ({ const Value t255949[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101598) * (truthy(get(s2_101599, NM(1592), SITE(168531))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101598) * (truthy(get(s2_101599, NM(1592), SITE(168532))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5038, Value(0.008)}; invoke(t255948, NM(183), SITE(168533), t255949, uint32_t(3)); }); });
(void)({ const Value t255950 = p2_101601; ({ const Value t255951[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101599, NM(1592), SITE(168534))) ? TX(7131) : TX(16429)), Value(0.0)}; invoke(t255950, NM(112), SITE(168535), t255951, uint32_t(5)); }); });
(void)({ const Value t255952 = p2_101601; ({ const Value t255953[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255952, NM(112), SITE(168536), t255953, uint32_t(4)); }); });
(void)({ const Value t255954 = p2_101601; ({ const Value t255955[] = {Value(0.3), Value(0.38), Value(0.175), TX(16430)}; invoke(t255954, NM(112), SITE(168537), t255955, uint32_t(4)); }); });
(void)({ const Value t255956 = get(p2_101601, NM(7), SITE(168538)); invoke(t255956, NM(31), SITE(168539), nullptr, uint32_t(0)); });
(void)({ const Value t255957 = get(p2_101601, NM(7), SITE(168540)); invoke(t255957, NM(159), SITE(168541), nullptr, uint32_t(0)); });
(void)({ const Value t255958 = get(p2_101601, NM(7), SITE(168542)); ({ const Value t255959[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5034}; invoke(t255958, NM(175), SITE(168543), t255959, uint32_t(5)); }); });
(void)({ const Value t255960 = get(p2_101601, NM(7), SITE(168544)); invoke(t255960, NM(290), SITE(168545), nullptr, uint32_t(0)); });
if (truthy(get(s2_101599, NM(1592), SITE(168546)))) {
(void)({ const Value t255961 = p2_101601; ({ const Value t255962[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101598) * 5.0))))), TX(16431), Value(0.0)}; invoke(t255961, NM(126), SITE(168547), t255962, uint32_t(6)); }); });
}
double a2_101602 = (truthy(get(s2_101599, NM(1592), SITE(168548))) ? (num(t_101598) * 5.4) : 0.6);
for (Walk t255963(listed({listed({Value(0.0), TX(3833)}), listed({Value(1.0), TX(4221)}), listed({Value(2.0), TX(4273)}), listed({Value(3.0), TX(4219)})})); t255963.next();) { const Value t255964 = listOf(t255963.now()); Value n3_101603 = element(t255964, 0.0); Value c2_101604 = element(t255964, 1.0);
(void)({ const Value t255965 = p2_101601; ({ const Value t255966[] = {Value((0.3 + (0.1 * std::cos((a2_101602 + (num(n3_101603) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101602 + (num(n3_101603) * 1.6)))))), Value(0.07), Value(0.045), c2_101604, Value(0.0)}; invoke(t255965, NM(216), SITE(168549), t255966, uint32_t(6)); }); });
}
if (truthy(get(s2_101599, NM(2172), SITE(168550)))) {
(void)({ const Value t255967 = p2_101601; ({ const Value t255968[] = {Value((0.3 + (0.1 * std::cos((a2_101602 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101602 + 3.0))))), Value(function(w18918, "", 1, {}, 2)), Value(a2_101602)}; invoke(t255967, NM(431), SITE(168551), t255968, uint32_t(4)); }); });
}
(void)({ const Value t255969 = get(p2_101601, NM(7), SITE(168552)); invoke(t255969, NM(38), SITE(168553), nullptr, uint32_t(0)); });
(void)({ const Value t255970 = p2_101601; ({ const Value t255971[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255970, NM(175), SITE(168554), t255971, uint32_t(7)); }); });
(void)({ const Value t255972 = p2_101601; ({ const Value t255973[] = {TX(16432), Value(0.3), Value(0.06), Value(0.035), TX(4123)}; invoke(t255972, NM(122), SITE(168555), t255973, uint32_t(5)); }); });
return undefined;
}
// function 159881
Value w18953(const Call& c) { (void)c;     Value c2_101706 = c[0]; 
return ({ const Value t256335 = c2_101706; ({ const Value t256336[] = {TX(3786), Value(function(w18954, "", 1, {c2_101706}, 2))}; invoke(t256335, NM(2212), SITE(168735), t256336, uint32_t(2)); }); });
}
// function 159881
Value w18954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101706 = c.fn->held_()[0];  Value p_101707 = c[0]; 
return ({ const Value t256337[] = {p_101707, Value(0.92), Value(0.72), get(c2_101706, NM(77), SITE(168736)), get(c2_101706, NM(122), SITE(168737))}; call(G.outside4_5068, undefined, t256337, uint32_t(5)); });
}
// function 160233
Value w19034(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160557
Value w19082(const Call& c) { (void)c;     Value p2_102009 = c[0]; 
return ({ const Value t257262 = p2_102009; ({ const Value t257263[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4455), Value(0.0)}; invoke(t257262, NM(221), SITE(169388), t257263, uint32_t(3)); }); });
}
// mix 161949
Value w19204(const Call& c) { (void)c;     Value c2_102368 = c[0]; 
return f5840(({ Obj* t257963 = object(2); copyInto(t257963, c2_102368); t257963->put(NM(1273), TX(2375)); Value{t257963}; }));
}
// function 162305
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102400 = c[0]; 
const Value t257995 = c2_102400; needObject(t257995); Value P14_102401 = get(t257995, NM(633), SITE(169828)); double way3_102402 = Jmod(num(get(c2_102400, NM(115), SITE(169829))), 3.0); Value w_102403 = ({ const Value t257996[] = {TX(2884), get(P14_102401, NM(447), SITE(169830))}; construct(G.Way2_4929, t257996, uint32_t(2)); });
(void)({ const Value t257999 = ({ const Value t257997 = w_102403; ({ const Value t257998[] = {Value(1.0)}; invoke(t257997, NM(644), SITE(169831), t257998, uint32_t(1)); }); }); ({ const Value t258000[] = {TX(988), Value(2.2)}; invoke(t257999, NM(922), SITE(169832), t258000, uint32_t(2)); }); });
Value t1_102404 = get(w_102403, NM(122), SITE(169833));
(void)({ const Value t258003 = ({ const Value t258001 = w_102403; ({ const Value t258002[] = {Value((-1.0))}; invoke(t258001, NM(644), SITE(169834), t258002, uint32_t(1)); }); }); ({ const Value t258004[] = {TX(762), Value(1.6)}; invoke(t258003, NM(922), SITE(169835), t258004, uint32_t(2)); }); });
(void)({ const Value t258005 = w_102403; ({ const Value t258006[] = {TX(470), Value(1.6)}; invoke(t258005, NM(922), SITE(169836), t258006, uint32_t(2)); }); });
if ((way3_102402 == 0.0)) {
{
(void)({ const Value t258009 = ({ const Value t258007 = w_102403; ({ const Value t258008[] = {Value(1.0)}; invoke(t258007, NM(644), SITE(169837), t258008, uint32_t(1)); }); }); ({ const Value t258010[] = {TX(988), Value(2.2)}; invoke(t258009, NM(922), SITE(169838), t258010, uint32_t(2)); }); });
}
} else {
if ((way3_102402 == 1.0)) {
{
(void)({ const Value t258015 = ({ const Value t258013 = ({ const Value t258011 = w_102403; ({ const Value t258012[] = {add(get(P14_102401, NM(126), SITE(169839)), Value(0.52))}; invoke(t258011, NM(918), SITE(169840), t258012, uint32_t(1)); }); }); ({ const Value t258014[] = {TX(180), Value(3.0)}; invoke(t258013, NM(922), SITE(169841), t258014, uint32_t(2)); }); }); ({ const Value t258016[] = {get(P14_102401, NM(447), SITE(169842))}; invoke(t258015, NM(918), SITE(169843), t258016, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t258021 = ({ const Value t258019 = ({ const Value t258017 = w_102403; ({ const Value t258018[] = {Value((num(get(P14_102401, NM(128), SITE(169844))) - 0.4))}; invoke(t258017, NM(918), SITE(169845), t258018, uint32_t(1)); }); }); ({ const Value t258020[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value(0.3)})})})}; invoke(t258019, NM(922), SITE(169846), t258020, uint32_t(3)); }); }); ({ const Value t258022[] = {get(P14_102401, NM(447), SITE(169847))}; invoke(t258021, NM(918), SITE(169848), t258022, uint32_t(1)); }); });
}
}
}
(void)({ const Value t258025 = ({ const Value t258023 = w_102403; ({ const Value t258024[] = {TX(816), Value(1.4)}; invoke(t258023, NM(922), SITE(169849), t258024, uint32_t(2)); }); }); invoke(t258025, NM(75), SITE(169850), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102403, NM(122), SITE(169851)), listed({listed({Value(0.3), TX(2884), TX(3904)}), listed({((way3_102402 == 0.0) ? add(t1_102404, Value(3.6)) : ((way3_102402 == 1.0) ? ({ Value t258027 = add(t1_102404, Value(4.0)); add(t258027, Value((({ Value t258026 = add(get(P14_102401, NM(126), SITE(169852)), Value(0.52)); (num(t258026) - num(get(P14_102401, NM(447), SITE(169853)))); }) / 1.15))); }) : ({ Value t258029 = add(t1_102404, Value(3.4)); add(t258029, Value((({ double t258028 = (num(get(P14_102401, NM(128), SITE(169854))) - 0.4); (t258028 - num(get(P14_102401, NM(447), SITE(169855)))); }) / 1.15))); }))), TX(2884), element(listed({TX(16676), TX(16677), TX(16678)}), way3_102402)})}), Value(array()), Value(function(w19223, "at", 1, {w_102403, Value(way3_102402), t1_102404, P14_102401, c2_102400}, 0))});
}
// function 162387
Value w19247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102465 = c[0]; 
const Value t258173 = c2_102465; needObject(t258173); Value P14_102466 = get(t258173, NM(633), SITE(169970)); Value G16_102467 = get(t258173, NM(425), SITE(169971)); Value r_102468 = get(get(G16_102467, NM(359), SITE(169972)), NM(126), SITE(169973)); Value a2_102469 = add(get(P14_102466, NM(447), SITE(169974)), Value(0.5)); double v_102470 = 1.5; Value w_102471 = ({ const Value t258174[] = {TX(2884), get(P14_102466, NM(447), SITE(169975))}; construct(G.Way2_4929, t258174, uint32_t(2)); }); double stop2_102472 = ((num(get(P14_102466, NM(300), SITE(169976))) - num(r_102468)) - 0.05);

double hit2_102474 = 0.0;
while (((hit2_102474 < 6.0) && less(f19248(Value(hit2_102474), a2_102469, v_102470), Value(stop2_102472), 0))) {
(void)(hit2_102474 = (hit2_102474 + 0.01));
}
(void)({ const Value t258185 = ({ const Value t258183 = ({ const Value t258181 = ({ const Value t258179 = ({ const Value t258177 = ({ const Value t258175 = w_102471; ({ const Value t258176[] = {Value(1.0)}; invoke(t258175, NM(644), SITE(169977), t258176, uint32_t(1)); }); }); ({ const Value t258178[] = {TX(926), Value(0.9)}; invoke(t258177, NM(922), SITE(169978), t258178, uint32_t(2)); }); }); ({ const Value t258180[] = {Value(Jmin((stop2_102472 - 0.5), (num(get(P14_102466, NM(300), SITE(169979))) - 0.9))), Value(1.9), made(SHAPE(191), {Value(1.0)})}; invoke(t258179, NM(918), SITE(169980), t258180, uint32_t(3)); }); }); ({ const Value t258182[] = {TX(180), Value(1.0)}; invoke(t258181, NM(922), SITE(169981), t258182, uint32_t(2)); }); }); ({ const Value t258184[] = {get(P14_102466, NM(447), SITE(169982)), Value(1.0)}; invoke(t258183, NM(918), SITE(169983), t258184, uint32_t(2)); }); }); invoke(t258185, NM(75), SITE(169984), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102471, NM(122), SITE(169985)), listed({listed({Value(0.5), TX(2884), TX(16686)})}), listed({listed({Value(0.0), TX(4377), Value(0.0), Value(0.4), Value(hit2_102474)}), listed({Value(hit2_102474), TX(4417), Value(0.0), Value(1.0)})}), Value(function(w19249, "at", 1, {Value(stop2_102472), P14_102466, w_102471, r_102468, G16_102467, a2_102469, c2_102465, Value(v_102470)}, 0))});
}
// function 162492
Value w19277(const Call& c) { (void)c;     Value p2_102564 = c[0]; 
return ({ const Value t258419 = p2_102564; ({ const Value t258420[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258419, NM(315), SITE(170178), t258420, uint32_t(3)); }); });
}
// function 163474
Value w19428(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259676 = listOf(c[0]); Value t_102960 = element(t259676, 0.0); Value w_102961 = element(t259676, 1.0); Value when_102962 = element(t259676, 2.0); 
return listed({t_102960, w_102961, (truthy(element(G.BY_5167, when_102962)) ? when_102962 : ({ Value t259679 = ({ const Value t259678 = get(self, NM(2625), SITE(171330)); Value t259677 = get(t259678, NM(2039), SITE(171328)); if (!truthy(t259677)) { t259677 = Value(object()); set(t259678, NM(2039), t259677, SITE(171329)); } t259677; }); f5862(t259679, w_102961, when_102962, get(get(self, NM(167), SITE(171331)), NM(115), SITE(171332)), undefined); }))});
}
// function 164220
Value w19573(const Call& c) { (void)c;   const Value f3_103365 = c.fn->held_()[0];  Value x_103366 = c[0]; 
return Value(equal(get(x_103366, NM(181), SITE(172764)), f3_103365));
}
// look5 164377
Value w19604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103452 = c[0]; Value G16_103453 = c[1]; Value t261274 = c[2]; if (t261274.undef()) t261274 = Value(1.32); Value more7_103454 = t261274; 
Value a2_103455 = add(({ const Value t261275[] = {P14_103452}; call(G.spot4_5242, undefined, t261275, uint32_t(1)); }), more7_103454); double w_103456 = ((num(a2_103455) - num(get(G16_103453, NM(534), SITE(172888)))) + 0.35);
return listed({Value((num(add(get(G16_103453, NM(534), SITE(172889)), a2_103455)) / 2.0)), Value(1.15), ({ const Value t261276[] = {Value((({ Value t261277 = get(P14_103452, NM(300), SITE(172890)); (num(t261277) - num(get(P14_103452, NM(12), SITE(172891)))); }) / w_103456)), Value(1.0), Value(1.4)}; call(G.clamp43_5228, undefined, t261276, uint32_t(3)); })});
}
// hen 164961
Value w19690(const Call& c) { Globals& G = *now_; (void)c;     Value p_103642 = c[0]; Value a2_103643 = c[1]; Value b_103644 = c[2]; Value o_103645 = c[3]; 
return ({ const Value t261773[] = {p_103642, a2_103643, b_103644, Value(function(w19691, "", 2, {o_103645}, 2))}; call(G.px2_5295, undefined, t261773, uint32_t(4)); });
}
// function 165718
Value w19797(const Call& c) { (void)c;   const Value a2_104122 = c.fn->held_()[0]; const Value n3_104128 = c.fn->held_()[1]; const Value z_104124 = c.fn->held_()[2]; const Value b_104123 = c.fn->held_()[3];  Value q2_104129 = c[0]; 
return ({ const Value t262891 = q2_104129; !truthy(t262891) ? t262891 : listed({({ Value t262889 = add(a2_104122, Value((({ double t262888 = ({ Value t262887 = ({ double t262886 = (num(n3_104128) * 0.74); add(Value(t262886), element(q2_104129, 0.0)); }); (num(t262887) - (less(n3_104128, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262888 - (less(n3_104128, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104124)))); add(t262889, Value(((num(element(q2_104129, 1.0)) * num(z_104124)) * 0.18))); }), add(b_104123, Value((num(({ Value t262890 = element(q2_104129, 1.0); add(t262890, Value((0.05 * std::sin((num(n3_104128) * 3.0))))); })) * num(z_104124))))}); });
}
// f3 167361
Value f20000(Value s2_105014, Value a2_105002, double e_105009, double v_105010, Value b_105003) { 
double z_105015 = (1.0 - std::exp(((-3.1) * num(s2_105014))));
return listed({add(a2_105002, Value(((std::cos(e_105009) * v_105010) * z_105015))), Value(({ Value t265273 = add(b_105003, Value(((std::sin(e_105009) * v_105010) * z_105015))); (num(t265273) - ((0.34 * num(s2_105014)) * num(s2_105014))); }))});
}
// back 167682
Value w20046(const Call& c) { Globals& G = *now_; (void)c;     Value p_105241 = c[0]; Value w_105242 = c[1]; Value h4_105243 = c[2]; 
(void)({ const Value t265731[] = {p_105241, w_105242, h4_105243, TX(17320), TX(17321)}; call(G.night10_5432, undefined, t265731, uint32_t(5)); });
{ double i_105244 = 0.0;
for (; (i_105244 < 16.0); (i_105244 = (i_105244 + 1.0))) {
(void)({ const Value t265733 = p_105241; ({ const Value t265734[] = {Value((i_105244 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t265735[] = {Value(1.0), Value(i_105244)}; call(G.hash_226, undefined, t265735, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t265736[] = {Value(2.0), Value(i_105244)}; call(G.hash_226, undefined, t265736, uint32_t(2)); }))))), TX(17322), Value(0.0)}; invoke(t265733, NM(112), SITE(176035), t265734, uint32_t(5)); }); });
} }
{ double i_105245 = 0.0;
for (; (i_105245 < 9.0); (i_105245 = (i_105245 + 1.0))) {
(void)({ const Value t265738 = p_105241; ({ const Value t265739[] = {Value(({ double t265741 = (0.6 + (i_105245 * 1.2)); (t265741 + (0.5 * num(({ const Value t265740[] = {Value(3.0), Value(i_105245)}; call(G.hash_226, undefined, t265740, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t265742[] = {Value(4.0), Value(i_105245)}; call(G.hash_226, undefined, t265742, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_105245, 3.0)) ? TX(4109) : TX(17323)), Value(0.0)}; invoke(t265738, NM(126), SITE(176036), t265739, uint32_t(6)); }); });
} }
(void)({ const Value t265743 = p_105241; ({ const Value t265744[] = {Value((-0.1)), Value(0.3), add(w_105242, Value(0.2)), Value(0.32), TX(17324), Value(0.0)}; invoke(t265743, NM(126), SITE(176037), t265744, uint32_t(6)); }); });
(void)({ const Value t265745[] = {p_105241, w_105242, TX(17325), Value(0.34)}; call(G.tarmac2_5434, undefined, t265745, uint32_t(4)); });
(void)({ const Value t265746 = p_105241; ({ const Value t265747[] = {Value((-0.1)), Value(0.3), add(w_105242, Value(0.2)), Value(0.025), TX(3704), Value(0.0)}; invoke(t265746, NM(126), SITE(176038), t265747, uint32_t(6)); }); });
{ double a2_105246 = 0.3;
for (; less(Value(a2_105246), w_105242, 0); (void)(a2_105246 = (a2_105246 + 1.35))) {
(void)({ const Value t265749 = p_105241; ({ const Value t265750[] = {Value(a2_105246), Value(0.34), Value(0.07), Value(0.44), TX(4719)}; invoke(t265749, NM(126), SITE(176039), t265750, uint32_t(5)); }); });
} }
(void)({ const Value t265751 = p_105241; ({ const Value t265752[] = {Value((-0.1)), Value(0.62), add(w_105242, Value(0.2)), Value(0.17), ({ const Value t265753 = p_105241; ({ const Value t265754[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4719)}), listed({Value(0.5), TX(4307)}), listed({Value(1.0), TX(1625)})}; invoke(t265753, NM(236), SITE(176040), t265754, uint32_t(7)); }); })}; invoke(t265751, NM(126), SITE(176041), t265752, uint32_t(5)); }); });
(void)({ const Value t265755 = p_105241; ({ const Value t265756[] = {Value((-0.1)), Value(0.695), add(w_105242, Value(0.2)), Value(0.02), TX(1636), Value(0.0)}; invoke(t265755, NM(126), SITE(176042), t265756, uint32_t(6)); }); });
(void)({ const Value t265757 = p_105241; ({ const Value t265758[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265757, NM(126), SITE(176043), t265758, uint32_t(5)); }); });
(void)({ const Value t265759 = p_105241; ({ const Value t265760[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4163)}; invoke(t265759, NM(126), SITE(176044), t265760, uint32_t(5)); }); });
(void)({ const Value t265761 = p_105241; ({ const Value t265762[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17276), G.INK20_5413, Value(0.04)}; invoke(t265761, NM(126), SITE(176045), t265762, uint32_t(7)); }); });
(void)({ const Value t265763 = p_105241; ({ const Value t265764[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4166), Value(0.03), Value(0.02)}; invoke(t265763, NM(126), SITE(176046), t265764, uint32_t(8)); }); });
(void)({ const Value t265765 = p_105241; ({ const Value t265766[] = {TX(17326), Value(0.8), Value(1.6), Value(0.3), TX(17327)}; invoke(t265765, NM(122), SITE(176047), t265766, uint32_t(5)); }); });
return undefined;
}
// live 167772
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value p_105273 = c[0]; Value t_105274 = c[1]; 
Value x_105275 = ({ const Value t265871[] = {Value(4.6), Value(6.7), ({ const Value t265872[] = {t_105274, Value(0.9), Value(4.4)}; call(G.st3_5370, undefined, t265872, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265871, uint32_t(3)); });
(void)({ const Value t265873[] = {p_105273, made(SHAPE(1043), {Value(0.0), Value(2.0)}), x_105275, Value(1.0), made(SHAPE(1045), {Value((num(x_105275) * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t265873, uint32_t(5)); });
(void)({ const Value t265874[] = {p_105273, Value(9.15), TX(2621), ({ Obj* t265875 = object(4); t265875->put(NM(122), t_105274); t265875->put(NM(114), Value((-1.0))); t265875->put(NM(113), (less(t_105274, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265875, (less(t_105274, Value(4.5), 0) ? made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265876[] = {Value((num(t_105274) * 5.0))}; call(G.sin9_5418, undefined, t265876, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265877[] = {Value(((num(t_105274) * 5.0) + 0.4))}; call(G.sin9_5418, undefined, t265877, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265875}; })}; call(G.man2_5423, undefined, t265874, uint32_t(4)); });
(void)({ const Value t265878[] = {p_105273, t_105274, TX(4419), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2727), {TX(626), TX(627)})}; call(G.walk3_5424, undefined, t265878, uint32_t(5)); });
(void)({ const Value t265879 = p_105273; ({ const Value t265880[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16546), G.INK20_5413}; invoke(t265879, NM(216), SITE(176088), t265880, uint32_t(6)); }); });
return undefined;
}
// function 167887
Value w20074(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105316 = c[0]; 
return ({ const Value t265998 = p3_105316; ({ const Value t265999[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3994), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t265998, NM(126), SITE(176137), t265999, uint32_t(8)); }); });
}
// back 167916
Value w20078(const Call& c) { Globals& G = *now_; (void)c;     Value p_105321 = c[0]; Value w_105322 = c[1]; Value h4_105323 = c[2]; 
(void)({ const Value t266004 = p_105321; ({ const Value t266005[] = {Value((-0.1)), Value(0.0), add(w_105322, Value(0.2)), add(h4_105323, Value(0.1)), TX(17366), Value(0.0)}; invoke(t266004, NM(126), SITE(176141), t266005, uint32_t(6)); }); });
(void)({ const Value t266006 = p_105321; ({ const Value t266007[] = {Value((-0.1)), Value(0.0), add(w_105322, Value(0.2)), Value(0.8), TX(17367), Value(0.0)}; invoke(t266006, NM(126), SITE(176142), t266007, uint32_t(6)); }); });
(void)({ const Value t266008 = p_105321; ({ const Value t266009[] = {Value((-0.1)), Value(0.8), add(w_105322, Value(0.2)), Value(0.03), TX(17368), Value(0.0)}; invoke(t266008, NM(126), SITE(176143), t266009, uint32_t(6)); }); });
{ double a2_105324 = 0.4;
for (; less(Value(a2_105324), w_105322, 0); (void)(a2_105324 = (a2_105324 + 1.2))) {
(void)({ const Value t266011 = p_105321; ({ const Value t266012[] = {listed({listed({Value(a2_105324), Value(0.83)}), listed({Value(a2_105324), h4_105323})}), TX(17369), Value(0.01)}; invoke(t266011, NM(183), SITE(176144), t266012, uint32_t(3)); }); });
} }
(void)({ const Value t266013 = p_105321; ({ const Value t266014[] = {Value(0.5), Value(1.05), Value(function(w20079, "", 1, {}, 2))}; invoke(t266013, NM(431), SITE(176145), t266014, uint32_t(3)); }); });
(void)({ const Value t266015 = p_105321; ({ const Value t266016[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17370), G.INK20_5413, Value(0.01)}; invoke(t266015, NM(126), SITE(176146), t266016, uint32_t(7)); }); });
(void)({ const Value t266017 = p_105321; ({ const Value t266018[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17276), Value(0.014)}; invoke(t266017, NM(183), SITE(176147), t266018, uint32_t(3)); }); });
(void)({ const Value t266019 = p_105321; ({ const Value t266020[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6977), Value(0.008)}; invoke(t266019, NM(183), SITE(176148), t266020, uint32_t(3)); }); });
(void)({ const Value t266021 = p_105321; ({ const Value t266022[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6977), Value(0.008)}; invoke(t266021, NM(183), SITE(176149), t266022, uint32_t(3)); }); });
(void)({ const Value t266023[] = {p_105321, w_105322, TX(17371), Value(0.06)}; call(G.tarmac2_5434, undefined, t266023, uint32_t(4)); });
return undefined;
}
// function 168420
Value w20166(const Call& c) { (void)c;     Value p2_105542 = c[0]; 
return ({ const Value t266607 = p2_105542; ({ const Value t266608[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17438), Value(0.06)}; invoke(t266607, NM(183), SITE(176384), t266608, uint32_t(3)); }); });
}
// back 170098
Value w20423(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106287 = c.fn->held_()[0];  Value p_106288 = c[0]; Value w_106289 = c[1]; Value h4_106290 = c[2]; 
(void)({ const Value t268663[] = {p_106288, w_106289, h4_106290, ({ Obj* t268664 = object(3); copyInto(t268664, G.NIGHTFIELD_5510); t268664->put(NM(2300), Value(0.9)); t268664->put(NM(2301), Value(0.26)); Value{t268664}; })}; call(G.strip3_5505, undefined, t268663, uint32_t(4)); });
(void)({ const Value t268665[] = {p_106288, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268667; t268667 = ({ const Value t268669 = ({ const Value t268668 = get(q2_106287, NM(302), SITE(177347)); if (t268668.none()) goto L268666; get(t268668, NM(181), SITE(177348)); }); if (t268669.none()) goto L268666; get(t268669, NM(74), SITE(177349)); }); L268666: t268667; })))})}; call(G.rail2_5481, undefined, t268665, uint32_t(5)); });
(void)({ const Value t268670[] = {p_106288, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268670, uint32_t(4)); });
for (Walk t268671(listed({Value(3.0), Value(3.22)})); t268671.next();) { Value a2_106291 = t268671.now();
(void)({ const Value t268672[] = {p_106288, a2_106291, Value(0.0), Value(0.0)}; call(G.hole4_5491, undefined, t268672, uint32_t(4)); });
}
return undefined;
}
// lineday 170122
Value w20426(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17800), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20427, "back", 3, {}, 2)), Value(function(w20428, "live", 3, {}, 2))});
}
// since 170433
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106402 = c[0]; Value t_106403 = c[1]; Value t269028 = c[2]; if (t269028.undef()) t269028 = Value(0.0); Value a2_106404 = t269028; Value t269029 = c[3]; if (t269029.undef()) t269029 = Value(1.0); Value b_106405 = t269029; 
return (truthy(({ const Value t269031 = get(q2_106402, NM(523), SITE(177507)); truthy(t269031) ? t269031 : get(q2_106402, NM(1729), SITE(177508)); })) ? Value(1.0) : ({ const Value t269030[] = {t_106403, a2_106404, add(a2_106404, b_106405)}; call(G.st3_5370, undefined, t269030, uint32_t(3)); }));
}
// function 170530
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106493 = c[0]; 
(void)({ const Value t269195 = p2_106493; ({ const Value t269196[] = {Value((-0.1)), Value(0.02), Value(G.w9_5518), Value(0.16), ({ const Value t269197 = p2_106493; ({ const Value t269198[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269197, NM(236), SITE(177593), t269198, uint32_t(7)); }); })}; invoke(t269195, NM(126), SITE(177594), t269196, uint32_t(5)); }); });
{ double i_106494 = 0.0;
for (; (i_106494 < 30.0); (i_106494 = (i_106494 + 1.0))) {
(void)({ const Value t269200 = p2_106493; ({ const Value t269201[] = {Value((num(({ const Value t269202[] = {Value(i_106494), Value(3.0)}; call(G.hash_226, undefined, t269202, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t269203[] = {Value(i_106494), Value(4.0)}; call(G.hash_226, undefined, t269203, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t269204[] = {Value(i_106494), Value(5.0)}; call(G.hash_226, undefined, t269204, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t269205[] = {Value(i_106494), Value(6.0)}; call(G.hash_226, undefined, t269205, uint32_t(2)); }))))), (truthy(Jmod(i_106494, 3.0)) ? TX(17559) : TX(17560)), Value(0.0)}; invoke(t269200, NM(216), SITE(177595), t269201, uint32_t(6)); }); });
} }
return undefined;
}
// live 170549
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value p_106509 = c[0]; Value t_106510 = c[1]; Value q3_106511 = c[2]; 
Value gone2_106512 = (equal(get(q3_106511, NM(919), SITE(177610)), TX(2482)) ? ({ const Value t269225[] = {({ const Value t269226[] = {q3_106511, t_106510}; call(G.now3_5517, undefined, t269226, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5370, undefined, t269225, uint32_t(3)); }) : Value(0.0));
(void)({ double t269230 = (0.98 + (0.3 * num(gone2_106512))); Value t269231 = ({ const Value t269227[] = {q3_106511, Value(1.35)}; call(G.pit2_5515, undefined, t269227, uint32_t(2)); }); f5985(p_106509, TX(2453), t269230, t269231, 1.35, made(SHAPE(2826), {t_106510, (truthy(gone2_106512) ? TX(4693) : TX(941)), Value((less(gone2_106512, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106512) ? TX(2724) : TX(2)), Value((truthy(gone2_106512) ? 0.0 : (-0.6))), ({ const Value t269228 = q3_106511; ({ const Value t269229[] = {TX(2453), t_106510}; invoke(t269228, NM(2286), SITE(177611), t269229, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269232[] = {p_106509, Value(1.7), get(q3_106511, NM(200), SITE(177612))}; call(G.link_5524, undefined, t269232, uint32_t(3)); });
(void)({ const Value t269233 = p_106509; ({ const Value t269234[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106511, NM(200), SITE(177613))})}), TX(4163), Value(0.045)}; invoke(t269233, NM(255), SITE(177614), t269234, uint32_t(3)); }); });
(void)({ double t269235 = (num(get(q3_106511, NM(200), SITE(177615))) * 0.46); f5993(p_106509, TX(4680), Value(0.235), Value(t269235), Value(0.12), 1.1, get(G.CUFF_5520, NM(2059), SITE(177616))); });
return undefined;
}
// function 170698
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106609 = c[0]; 
(void)({ const Value t269504 = p2_106609; ({ const Value t269505[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17182), G.INK21_5468, Value(0.004)}; invoke(t269504, NM(216), SITE(177734), t269505, uint32_t(7)); }); });
(void)({ const Value t269506 = p2_106609; ({ const Value t269507[] = {TX(17931), TX(17182), G.INK21_5468, Value(0.004)}; invoke(t269506, NM(217), SITE(177735), t269507, uint32_t(4)); }); });
(void)({ const Value t269508 = p2_106609; ({ const Value t269509[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3722), Value(0.0)}; invoke(t269508, NM(126), SITE(177736), t269509, uint32_t(6)); }); });
return undefined;
}
// key 171250
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106981 = c[0]; 
return ({ const Value t270364[] = {Value(0.7), Value(0.0), Value(function(w20648, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20649, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270364, uint32_t(4)); });
}
// function 172036
Value w20763(const Call& c) { (void)c;   const Value c2_107216 = c.fn->held_()[0];  Value x_107221 = c[0]; 
return Value(({ Value t271458 = get(x_107221, NM(49), SITE(179257)); equal(t271458, get(c2_107216, NM(1915), SITE(179258))); }));
}
// home 172208
Value w20810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107326 = c[0]; 
Value s2_107327 = get(self, NM(77), SITE(179672)); Value now4_107328 = f5177(s2_107327); Value car3_107329 = get(now4_107328, NM(930), SITE(179673)); Value q2_107330 = get(self, NM(4032), SITE(179674)); Value out10_107331 = listed({(truthy(({ const Value t271814 = q2_107330; !truthy(t271814) ? t271814 : Value(({ Value t271813 = get(q2_107330, NM(1901), SITE(179678)); equal(t271813, get(s2_107327, NM(1901), SITE(179679))); })); })) ? ({ const Value t271811 = self; ({ const Value t271812[] = {get(q2_107330, NM(193), SITE(179675)), get(q2_107330, NM(2047), SITE(179676)), listed({TX(3023)})}; invoke(t271811, NM(870), SITE(179677), t271812, uint32_t(3)); }); }) : TX(2)), ({ const Value t271815 = self; invoke(t271815, NM(2073), SITE(179680), nullptr, uint32_t(0)); })});
Value fresh4_107332 = ({ const Value t271816 = get(now4_107328, NM(2158), SITE(179681)); !truthy(t271816) ? t271816 : Value(!truthy(get(get(now4_107328, NM(2158), SITE(179682)), NM(1947), SITE(179683)))); });
for (Walk t271817(get(now4_107328, NM(2159), SITE(179684))); t271817.next();) { Value g_107335 = t271817.now();
if ((equal(get(g_107335, NM(56), SITE(179685)), TX(866)) && !truthy(fresh4_107332))) {
(void)({ const Value t271818 = out10_107331; ({ const Value t271819[] = {Value((less(lengthOf(get(g_107335, NM(37), SITE(179686)), SITE(179687)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18196), ({ const Value t271820 = self; ({ const Value t271821[] = {g_107335}; invoke(t271820, NM(4041), SITE(179688), t271821, uint32_t(1)); }); }), TX(18173), ({ const Value t271822[] = {get(g_107335, NM(1939), SITE(179689))}; call(G.h3_5544, undefined, t271822, uint32_t(1)); }), TX(18197), ({ const Value t271823[] = {get(g_107335, NM(37), SITE(179690))}; call(G.h3_5544, undefined, t271823, uint32_t(1)); }), TX(18198), ({ const Value t271826 = ({ const Value t271824 = get(g_107335, NM(1953), SITE(179691)); ({ const Value t271825[] = {Value(function(w20811, "", 1, {self}, 2))}; invoke(t271824, NM(16), SITE(179692), t271825, uint32_t(1)); }); }); ({ const Value t271827[] = {TX(2)}; invoke(t271826, NM(17), SITE(179693), t271827, uint32_t(1)); }); }), TX(18141)})}; invoke(t271818, NM(318), SITE(179694), t271819, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107328, NM(2158), SITE(179695)))) {
if (truthy(fresh4_107332)) { (void)({ const Value t271828 = out10_107331; ({ Arr* t271829 = array(4); t271829->push(Value(1.0)); t271829->push(Value(0.0)); t271829->push(({ const Value t271830 = get(self, NM(2340), SITE(179696)); ({ const Value t271831[] = {get(now4_107328, NM(2158), SITE(179697))}; invoke(t271830, NM(1729), SITE(179698), t271831, uint32_t(1)); }); })); spread(t271829, ({ const Value t271834 = ({ const Value t271832 = get(now4_107328, NM(2159), SITE(179699)); ({ const Value t271833[] = {Value(function(w20812, "", 1, {}, 2))}; invoke(t271832, NM(52), SITE(179700), t271833, uint32_t(1)); }); }); ({ const Value t271835[] = {Value(function(w20813, "", 1, {now4_107328}, 2))}; invoke(t271834, NM(16), SITE(179701), t271835, uint32_t(1)); }); })); const Value t271829r = invoke(t271828, NM(318), SITE(179702), t271829->a, uint32_t(t271829->n)); keep(t271829); t271829r; }); });
 } else { (void)({ const Value t271836 = out10_107331; ({ const Value t271837[] = {({ const Value t271838 = get(self, NM(2340), SITE(179703)); ({ const Value t271839[] = {get(now4_107328, NM(2158), SITE(179704))}; invoke(t271838, NM(1729), SITE(179705), t271839, uint32_t(1)); }); })}; invoke(t271836, NM(2), SITE(179706), t271837, uint32_t(1)); }); });
 }
}
if (truthy(car3_107329)) {
(void)({ const Value t271840 = out10_107331; ({ const Value t271841[] = {glue({TX(18199), (truthy(get(car3_107329, NM(1952), SITE(179708))) ? TX(18200) : glue({TX(18201), get(car3_107329, NM(49), SITE(179707)), TX(18202)})), TX(18203), ({ const Value t271842[] = {(truthy(get(car3_107329, NM(1952), SITE(179711))) ? ({ const Value t271843[] = {get(car3_107329, NM(110), SITE(179709))}; call(G.carName_4621, undefined, t271843, uint32_t(1)); }) : ({ const Value t271844[] = {get(car3_107329, NM(110), SITE(179710))}; call(G.ours2_4624, undefined, t271844, uint32_t(1)); }))}; call(G.h3_5544, undefined, t271842, uint32_t(1)); }), TX(16195), ({ const Value t271845[] = {made(SHAPE(1043), {get(car3_107329, NM(110), SITE(179712)), ({ const Value t271846[] = {car3_107329}; call(G.coatOf_4694, undefined, t271846, uint32_t(1)); })})}; call(G.pic_5537, undefined, t271845, uint32_t(1)); }), TX(17046), ({ const Value t271847[] = {get(now4_107328, NM(520), SITE(179713))}; call(G.h3_5544, undefined, t271847, uint32_t(1)); }), (truthy(({ const Value t271853 = ({ const Value t271851 = get(car3_107329, NM(1952), SITE(179715)); truthy(t271851) ? t271851 : Value(looseEqual(get(car3_107329, NM(1973), SITE(179716)), null)); }); truthy(t271853) ? t271853 : Value(!truthy(({ const Value t271852[] = {get(car3_107329, NM(110), SITE(179717))}; call(G.roadable_4691, undefined, t271852, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271848[] = {get(({ Value t271850 = G.FEEL_4735; element(t271850, ({ const Value t271849[] = {car3_107329}; call(G.feelAt_4736, undefined, t271849, uint32_t(1)); })); }), NM(64), SITE(179714))}; call(G.h3_5544, undefined, t271848, uint32_t(1)); }), TX(2801)})), TX(4801), ({ const Value t271854[] = {({ const Value t271855[] = {s2_107327, car3_107329}; call(G.asLeft_4867, undefined, t271855, uint32_t(2)); })}; call(G.bars4_5550, undefined, t271854, uint32_t(1)); }), TX(4841)})}; invoke(t271840, NM(2), SITE(179718), t271841, uint32_t(1)); }); });
} else {
(void)({ const Value t271856 = out10_107331; ({ const Value t271857[] = {glue({TX(18204), (truthy(lengthOf(get(s2_107327, NM(1391), SITE(179719)), SITE(179720))) ? TX(18205) : TX(18206)), TX(18207)})}; invoke(t271856, NM(2), SITE(179721), t271857, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107327, NM(1391), SITE(179722)), SITE(179723)), Value(1.0), 1)) {
(void)({ const Value t271858 = out10_107331; ({ const Value t271859[] = {glue({TX(18208), ({ const Value t271864 = ({ const Value t271862 = ({ const Value t271860 = get(s2_107327, NM(1391), SITE(179724)); ({ const Value t271861[] = {Value(function(w20814, "", 1, {car3_107329}, 2))}; invoke(t271860, NM(52), SITE(179725), t271861, uint32_t(1)); }); }); ({ const Value t271863[] = {Value(function(w20815, "", 1, {}, 2))}; invoke(t271862, NM(16), SITE(179726), t271863, uint32_t(1)); }); }); ({ const Value t271865[] = {TX(2)}; invoke(t271864, NM(17), SITE(179727), t271865, uint32_t(1)); }); }), TX(2694)})}; invoke(t271858, NM(2), SITE(179728), t271859, uint32_t(1)); }); });
}
for (Walk t271866(get(now4_107328, NM(2159), SITE(179729))); t271866.next();) { Value g_107341 = t271866.now();
if (!equal(get(g_107341, NM(56), SITE(179730)), TX(866))) {
(void)({ const Value t271867 = out10_107331; ({ const Value t271868[] = {({ const Value t271869 = self; ({ const Value t271870[] = {TX(3934), get(g_107341, NM(1939), SITE(179731)), TX(2), TX(15722), Value(function(w20816, "", 0, {g_107341, self}, 2))}; invoke(t271869, NM(4042), SITE(179732), t271870, uint32_t(5)); }); })}; invoke(t271867, NM(2), SITE(179733), t271868, uint32_t(1)); }); });
}
}
for (Walk t271871(get(now4_107328, NM(2160), SITE(179734))); t271871.next();) { Value d_107343 = t271871.now();
{
Value x_107344 = get(d_107343, NM(2007), SITE(179735));
if (truthy(get(d_107343, NM(860), SITE(179736)))) {
continue;
}
Value rows3_107345 = (truthy(x_107344) ? listed({({ Obj* t271872 = object(2); copyInto(t271872, x_107344); t271872->put(NM(1954), glue({get(d_107343, NM(64), SITE(179737)), TX(2765), get(x_107344, NM(1954), SITE(179738))})); Value{t271872}; })}) : Value(array()));
(void)({ const Value t271873 = out10_107331; ({ const Value t271874[] = {glue({TX(18186), ({ const Value t271877 = ({ const Value t271875 = rows3_107345; ({ const Value t271876[] = {Value(function(w20818, "", 1, {self}, 2))}; invoke(t271875, NM(16), SITE(179739), t271876, uint32_t(1)); }); }); ({ const Value t271878[] = {TX(2)}; invoke(t271877, NM(17), SITE(179740), t271878, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107343, NM(1615), SITE(179758)), SITE(179759))) ? ({ Value t271886 = (truthy(({ Value t271883 = get(self, NM(1829), SITE(179744)); element(t271883, get(d_107343, NM(64), SITE(179745))); })) ? ({ const Value t271881 = ({ const Value t271879 = get(d_107343, NM(1615), SITE(179741)); ({ const Value t271880[] = {Value(function(w20819, "", 1, {self}, 2))}; invoke(t271879, NM(16), SITE(179742), t271880, uint32_t(1)); }); }); ({ const Value t271882[] = {TX(2)}; invoke(t271881, NM(17), SITE(179743), t271882, uint32_t(1)); }); }) : TX(2)); add(t271886, glue({TX(18187), get(d_107343, NM(64), SITE(179746)), TX(18209), (truthy(x_107344) ? (truthy(({ Value t271884 = get(self, NM(1829), SITE(179750)); element(t271884, get(d_107343, NM(64), SITE(179751))); })) ? TX(18210) : glue({lengthOf(get(d_107343, NM(1615), SITE(179747)), SITE(179748)), TX(18211), get(d_107343, NM(64), SITE(179749))})) : glue({get(d_107343, NM(64), SITE(179752)), TX(2765), get(d_107343, NM(2055), SITE(179753))})), TX(18212), (truthy(({ Value t271885 = get(self, NM(1829), SITE(179754)); element(t271885, get(d_107343, NM(64), SITE(179755))); })) ? TX(4796) : TX(4795)), TX(18213)})); }) : (truthy(x_107344) ? TX(2) : glue({TX(18214), get(d_107343, NM(64), SITE(179756)), TX(2765), ({ const Value t271887[] = {get(d_107343, NM(2055), SITE(179757))}; call(G.h3_5544, undefined, t271887, uint32_t(1)); }), TX(2649)}))), TX(2694)})}; invoke(t271873, NM(2), SITE(179760), t271874, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107328, NM(1189), SITE(179761)), SITE(179762)))) {
(void)({ const Value t271888 = out10_107331; ({ const Value t271889[] = {glue({TX(18186), ({ const Value t271892 = ({ const Value t271890 = get(now4_107328, NM(1189), SITE(179763)); ({ const Value t271891[] = {Value(function(w20820, "", 1, {self}, 2))}; invoke(t271890, NM(16), SITE(179764), t271891, uint32_t(1)); }); }); ({ const Value t271893[] = {TX(2)}; invoke(t271892, NM(17), SITE(179765), t271893, uint32_t(1)); }); }), TX(2694)})}; invoke(t271888, NM(2), SITE(179766), t271889, uint32_t(1)); }); });
}
for (Walk t271894(get(now4_107328, NM(2161), SITE(179767))); t271894.next();) { Value p_107349 = t271894.now();
(void)({ const Value t271895 = out10_107331; ({ const Value t271896[] = {glue({TX(18215), ({ const Value t271897[] = {get(p_107349, NM(1506), SITE(179768))}; call(G.h3_5544, undefined, t271897, uint32_t(1)); }), TX(18160), ({ const Value t271898[] = {get(p_107349, NM(37), SITE(179769))}; call(G.h3_5544, undefined, t271898, uint32_t(1)); }), TX(2762), get(p_107349, NM(939), SITE(179770)), TX(2744), get(p_107349, NM(1371), SITE(179771)), TX(15737), get(p_107349, NM(871), SITE(179772)), TX(16187)})}; invoke(t271895, NM(2), SITE(179773), t271896, uint32_t(1)); }); });
}
if (truthy(get(now4_107328, NM(2089), SITE(179774)))) {
(void)({ const Value t271899 = out10_107331; ({ const Value t271900[] = {glue({TX(18216), ({ const Value t271901[] = {get(now4_107328, NM(2089), SITE(179775))}; call(G.h3_5544, undefined, t271901, uint32_t(1)); }), TX(2649)})}; invoke(t271899, NM(2), SITE(179776), t271900, uint32_t(1)); }); });
}
Value wide4_107333 = ({ const Value t271904 = ({ const Value t271902 = get(get(self, NM(324), SITE(179777)), NM(18), SITE(179778)); ({ const Value t271903[] = {TX(4531)}; invoke(t271902, NM(2345), SITE(179779), t271903, uint32_t(1)); }); }); !truthy(t271904) ? t271904 : Value(less(global(NM(10), SITE(179780)), Value(520.0), 2)); }); Value tiles3_107334 = glue({TX(18217), ({ const Value t271907 = ({ const Value t271905 = get(now4_107328, NM(2163), SITE(179781)); ({ const Value t271906[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271905, NM(16), SITE(179782), t271906, uint32_t(1)); }); }); ({ const Value t271908[] = {TX(2)}; invoke(t271907, NM(17), SITE(179783), t271908, uint32_t(1)); }); }), TX(2694)});
if (!truthy(wide4_107333)) {
(void)({ const Value t271909 = out10_107331; ({ const Value t271910[] = {tiles3_107334}; invoke(t271909, NM(2), SITE(179784), t271910, uint32_t(1)); }); });
}
if (truthy(get(now4_107328, NM(1896), SITE(179785)))) {
(void)({ const Value t271911 = out10_107331; ({ const Value t271912[] = {({ const Value t271913 = get(self, NM(2340), SITE(179786)); ({ const Value t271914[] = {get(now4_107328, NM(1896), SITE(179787))}; invoke(t271913, NM(1896), SITE(179788), t271914, uint32_t(1)); }); })}; invoke(t271911, NM(2), SITE(179789), t271912, uint32_t(1)); }); });
}
if (truthy(({ const bool t271916 = !truthy(({ const Value t271915[] = {s2_107327, TX(2892)}; call(G.hint_6830, undefined, t271915, uint32_t(2)); })); !t271916 ? Value(t271916) : lengthOf(get(s2_107327, NM(2036), SITE(179790)), SITE(179791)); }))) {
(void)({ const Value t271917 = out10_107331; ({ const Value t271918[] = {glue({TX(18216), ({ const Value t271919[] = {get(({ const Value t271920 = get(s2_107327, NM(2036), SITE(179792)); ({ const Value t271921[] = {Value((-1.0))}; invoke(t271920, NM(53), SITE(179793), t271921, uint32_t(1)); }); }), NM(122), SITE(179794))}; call(G.h3_5544, undefined, t271919, uint32_t(1)); }), TX(2649)})}; invoke(t271917, NM(2), SITE(179795), t271918, uint32_t(1)); }); });
}
return made(SHAPE(2882), {glue({TX(18218), get(s2_107327, NM(1901), SITE(179796)), TX(2744), Value(G.WEEKS_4598)}), glue({TX(3599), get(s2_107327, NM(395), SITE(179797))}), ({ const Value t271922 = out10_107331; ({ const Value t271923[] = {TX(2)}; invoke(t271922, NM(17), SITE(179798), t271923, uint32_t(1)); }); }), ({ Value t271936 = ({ Value t271926 = (truthy(wide4_107333) ? tiles3_107334 : TX(2)); add(t271926, ({ const Value t271924 = self; ({ const Value t271925[] = {get(now4_107328, NM(1962), SITE(179799)), get(get(now4_107328, NM(1962), SITE(179800)), NM(1133), SITE(179801))}; invoke(t271924, NM(1962), SITE(179802), t271925, uint32_t(2)); }); })); }); add(t271936, (truthy(get(now4_107328, NM(2162), SITE(179815))) ? glue({TX(18219), Value((num(({ const Value t271927 = get(self, NM(74), SITE(179803)); ({ const Value t271928[] = {get(now4_107328, NM(2162), SITE(179804))}; invoke(t271927, NM(2), SITE(179805), t271928, uint32_t(1)); }); })) - 1.0)), TX(4798), ({ const Value t271929[] = {get(get(now4_107328, NM(2162), SITE(179806)), NM(1954), SITE(179807))}; call(G.h3_5544, undefined, t271929, uint32_t(1)); }), (truthy(get(get(now4_107328, NM(2162), SITE(179813)), NM(1133), SITE(179814))) ? glue({TX(18094), ({ const Value t271934 = ({ const Value t271932 = ({ const Value t271930 = get(get(now4_107328, NM(2162), SITE(179808)), NM(1133), SITE(179809)); ({ const Value t271931[] = {TX(1864)}; invoke(t271930, NM(20), SITE(179810), t271931, uint32_t(1)); }); }); ({ const Value t271933[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t271932, NM(16), SITE(179811), t271933, uint32_t(1)); }); }); ({ const Value t271935[] = {TX(2)}; invoke(t271934, NM(17), SITE(179812), t271935, uint32_t(1)); }); }), TX(18080)}) : TX(2)), TX(4841)}) : TX(2))); })});
}
// function 172275
Value w20846(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107399 = c[0]; 
return ({ const Value t272136 = self; ({ const Value t272137[] = {c2_107399}; invoke(t272136, NM(1380), SITE(179991), t272137, uint32_t(1)); }); });
}
// function 172398
Value w20908(const Call& c) { (void)c;   const Value main_107534 = c.fn->held_()[0];  Value c2_107544 = c[0]; 
return Value((!equal(c2_107544, main_107534) && !equal(({ Value t272603; t272603 = ({ const Value t272604 = get(c2_107544, NM(922), SITE(180475)); if (t272604.none()) goto L272602; element(t272604, 0.0); }); L272602: t272603; }), TX(16079))));
}
// say 172444
Value w20917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107556 = c[0]; Value who4_107557 = c[1]; Value text2_107558 = c[2]; Value t272634 = c[3]; if (t272634.undef()) t272634 = TX(2); Value set7_107559 = t272634; 
(void)({ const Value t272635 = self; invoke(t272635, NM(944), SITE(180493), nullptr, uint32_t(0)); });
Value x_107560 = ({ const Value t272636 = self; invoke(t272636, NM(100), SITE(180494), nullptr, uint32_t(0)); });
if ((!truthy(x_107560) || !truthy(who4_107557))) {
return Value(0.0);
}
(void)({ const Value t272637 = get(self, NM(167), SITE(180495)); ({ const Value t272638[] = {x_107560, listed({who4_107557})}; invoke(t272637, NM(570), SITE(180496), t272638, uint32_t(2)); }); });
return ({ const Value t272639 = get(self, NM(167), SITE(180497)); ({ const Value t272640[] = {({ const Value t272641[] = {scene3_107556, who4_107557, text2_107558}; call(G.lineId_4596, undefined, t272641, uint32_t(3)); }), made(SHAPE(2890), {(truthy(({ const Value t272644 = element(G.ROOM13_5552, set7_107559); !truthy(t272644) ? t272644 : Value(!truthy(({ const Value t272642 = G.PHONE2_5553; ({ const Value t272643[] = {scene3_107556}; invoke(t272642, NM(57), SITE(180498), t272643, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5552, set7_107559) : TX(2848)), (truthy(({ const Value t272647 = G.PHONE2_5553; ({ const Value t272648[] = {scene3_107556}; invoke(t272647, NM(57), SITE(180500), t272648, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272645 = self; ({ const Value t272646[] = {who4_107557}; invoke(t272645, NM(84), SITE(180499), t272646, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272639, NM(967), SITE(180501), t272640, uint32_t(2)); }); });
}
// function 174630
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274654 = G.sheet9_5780; !truthy(t274654) ? t274654 : Value(!equal(G.sheet9_5780, TX(2974))); })) ? f6061(G.sheet9_5780, undefined) : f6061(G.last5_5781, undefined));
}
// function 174982
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5717, undefined, nullptr, uint32_t(0));
}
// function 174993
Value w21342(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)w57, "townfolk.js:76 function"},
{(const void*)w100, "leafwork.js:36 function"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)w369, "road.js:26 function"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)w477, "roadcars.js:75 function"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)f2402, "nevadaview.js:76 tint4"},
{(const void*)f2441, "nevadaview.js:312 fronts4"}, {(const void*)w2441, "nevadaview.js:312 fronts4"},
{(const void*)w2513, "nevadaland.js:137 function"},
{(const void*)f2636, "africaview.js:97 r"}, {(const void*)w2636, "africaview.js:97 r"},
{(const void*)f2640, "africaview.js:100 mat5"}, {(const void*)w2640, "africaview.js:100 mat5"},
{(const void*)f2686, "africamarket.js:64 word3"},
{(const void*)f2734, "asiaview.js:127 path4"},
{(const void*)f2806, "asiaplaces.js:78 either3"},
{(const void*)f2841, "africaplaces.js:40 snowcaps"},
{(const void*)f2851, "africaplaces.js:56 barerows"},
{(const void*)w2888, "asiabazaar.js:47 function"},
{(const void*)f2902, "floridaview.js:92 done2"},
{(const void*)w2919, "floridaview.js:305 function"},
{(const void*)f2966, "floridaplaces.js:92 garage3"},
{(const void*)w3026, "moonstamp.js:42 lay"},
{(const void*)f3154, "mooncity.js:147 P14"},
{(const void*)f3193, "mooncity.js:199 clear2"},
{(const void*)f3208, "mooncity.js:219 under4"},
{(const void*)f3214, "mooncity.js:231 r"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)w3257, "moonsky.js:67 function"},
{(const void*)f3258, "moonsky.js:68 h4"},
{(const void*)f3274, "moonlockview.js:71 rockRoof"},
{(const void*)f3287, "moonlockview.js:95 G16"},
{(const void*)f3368, "dreamview.js:174 own8"},
{(const void*)w3408, "japankit.js:170 function"},
{(const void*)w3420, "japantokyo.js:15 function"},
{(const void*)w3461, "japantokyo.js:131 function"},
{(const void*)w3540, "japantokyo.js:232 function"},
{(const void*)w3557, "japantowns.js:30 function"},
{(const void*)f3718, "portal.js:33 wet7"},
{(const void*)w3828, "sites.js:312 function"},
{(const void*)f3889, "mend.js:23 way3"},
{(const void*)w4064, "form3.js:196 function"},
{(const void*)w4139, "storypeople.js:28 small9"},
{(const void*)w4143, "storypeople.js:35 function"},
{(const void*)f4251, "tokyo.js:15 F6"}, {(const void*)w4251, "tokyo.js:15 F6"},
{(const void*)w4293, "wetland.js:24 function"},
{(const void*)w4352, "skin.js:32 function"},
{(const void*)w4373, "solid.js:12 function"},
{(const void*)w4493, "solid.js:93 function"},
{(const void*)w4512, "solid.js:117 function"},
{(const void*)f4606, "traffic.js:447 longnose"},
{(const void*)w4645, "rows.js:10 function"},
{(const void*)w4771, "ground.js:39 longer"},
{(const void*)f4806, "builder.js:22 putBack"},
{(const void*)f4880, "builder.js:35 buildable"},
{(const void*)w4926, "builder.js:136 price"},
{(const void*)f4951, "story.js:531 ctx"}, {(const void*)w4951, "story.js:531 ctx"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)f5122, "career.js:758 p"},
{(const void*)w5197, "career.js:926 function"},
{(const void*)w5229, "shopcal.js:15 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)f5323, "shopway.js:9 aim"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)w5404, "shopollie.js:92 function"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)f5484, "shophome.js:41 still10"}, {(const void*)w5484, "shophome.js:41 still10"},
{(const void*)w5489, "shophome.js:48 function"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)f5764, "shopacts.js:20 on52"},
{(const void*)w5812, "shopacts.js:82 at"},
{(const void*)w5824, "shopacts.js:98 function"},
{(const void*)w5909, "shopdeal.js:97 at"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)w6114, "clocks.js:1 large"},
{(const void*)w6181, "draw.js:161 there"},
{(const void*)w6196, "draw.js:183 constructor"},
{(const void*)w6228, "draw.js:233 setCar"},
{(const void*)w6307, "dials2.js:122 live"},
{(const void*)w6339, "dials2.js:211 max"},
{(const void*)w6538, "dials.js:151 press"},
{(const void*)w6547, "dials.js:172 function"},
{(const void*)w6583, "dials.js:276 pos"},
{(const void*)f6604, "dials.js:317 side7"},
{(const void*)f6607, "dials.js:324 clip2"},
{(const void*)w6720, "dials.js:499 squat"},
{(const void*)w6742, "dials.js:565 function"},
{(const void*)w6812, "clocks.js:206 reach"},
{(const void*)w6858, "clocks.js:267 tint"},
{(const void*)w6949, "ready.js:26 mixc"},
{(const void*)w6966, "roadshape.js:17 base"},
{(const void*)f7335, "alpsview.js:78 top2"},
{(const void*)w7382, "alpsview.js:150 maypole"},
{(const void*)w7457, "germanysights.js:114 manor"},
{(const void*)w7547, "germanyland.js:109 function"},
{(const void*)w7570, "germanyregions.js:7 blossom"},
{(const void*)w7595, "germanylittles.js:5 cyc"},
{(const void*)w7615, "germanylittles.js:41 pickers"},
{(const void*)w7637, "germanylittles.js:80 pinkpipes"},
{(const void*)w7651, "germanylittles.js:101 function"},
{(const void*)w7779, "roadfast.js:14 taken"},
{(const void*)w7796, "roadfast.js:54 run"},
{(const void*)w7899, "roadroom.js:47 headon"},
{(const void*)w7925, "roadhand.js:20 theirs"},
{(const void*)w8120, "figure.js:90 rake"},
{(const void*)w8358, "roadstop.js:94 doorOf"},
{(const void*)w8370, "roadstop.js:120 others"},
{(const void*)g8430, "stationlocal.js:10 function"}, {(const void*)w8430, "stationlocal.js:10 function"},
{(const void*)g8507, "stationplays.js:85 function"}, {(const void*)w8507, "stationplays.js:85 function"},
{(const void*)g8522, "stationplays.js:94 function"}, {(const void*)w8522, "stationplays.js:94 function"},
{(const void*)g8524, "stationplays.js:96 function"}, {(const void*)w8524, "stationplays.js:96 function"},
{(const void*)g8575, "stationplays.js:125 function"}, {(const void*)w8575, "stationplays.js:125 function"},
{(const void*)w8638, "stationlife.js:105 side"},
{(const void*)w8661, "stationlife.js:135 function"},
{(const void*)w8692, "stationlife.js:175 pick"},
{(const void*)w8725, "stationlife.js:209 function"},
{(const void*)f8869, "roadherd.js:47 cost"},
{(const void*)w9083, "shopthings.js:1 spanner"},
{(const void*)w9092, "roadage.js:40 pick3"},
{(const void*)w9098, "roadage.js:47 soft_"},
{(const void*)f9143, "roadage.js:90 lights3"},
{(const void*)w9271, "clouds.js:109 side2"},
{(const void*)w9273, "clouds.js:115 constructor"},
{(const void*)w9347, "wild.js:27 constructor"},
{(const void*)w9381, "wild.js:85 function"},
{(const void*)w9407, "wild.js:139 hitch"},
{(const void*)w9465, "weatherview.js:110 function"},
{(const void*)w9472, "weatherview.js:130 front"},
{(const void*)f9475, "weatherview.js:144 high4"},
{(const void*)w9580, "shopthings.js:133 function"},
{(const void*)w9698, "light.js:27 curve"},
{(const void*)w9840, "alpssights.js:57 malga"},
{(const void*)w9987, "alpsregions.js:7 function"},
{(const void*)w10011, "alpslittles.js:8 heap2"},
{(const void*)w10105, "nevadaview.js:19 tube3"},
{(const void*)w10112, "nevadaview.js:27 stick"},
{(const void*)w10251, "nevadaland.js:4 reservoir"},
{(const void*)w10273, "nevadaland.js:26 blob"},
{(const void*)w10351, "nevadacanyon.js:9 strat"},
{(const void*)w10393, "nevadasights.js:22 R3"},
{(const void*)w10412, "nevadasights.js:40 function"},
{(const void*)w10423, "nevadasights.js:51 function"},
{(const void*)w10513, "nevadasights.js:157 function"},
{(const void*)w10616, "nevadalittles.js:121 logpile"},
{(const void*)w10625, "nevadalittles.js:129 function"},
{(const void*)w10671, "nevadalittles.js:186 rvbreak"},
{(const void*)w10692, "nevadacity.js:30 lightball"},
{(const void*)w10753, "nevada.js:47 species"},
{(const void*)w10894, "africalittles.js:60 bikeman"},
{(const void*)w11121, "africamarket.js:44 function"},
{(const void*)w11336, "asiaplaces.js:157 caverock"},
{(const void*)w11389, "asiaplaces.js:212 function"},
{(const void*)w11418, "asiaplaces.js:252 seaglow"},
{(const void*)w11493, "africaplaces.js:170 dhows"},
{(const void*)w11601, "africa.js:137 species"},
{(const void*)w11651, "asiabazaar.js:35 function"},
{(const void*)w11687, "asia.js:5 day12"},
{(const void*)w11735, "floridaview.js:9 P27"},
{(const void*)w11826, "floridaview.js:199 balloons"},
{(const void*)w12044, "floridaplaces.js:226 function"},
{(const void*)w12064, "floridaplaces.js:240 function"},
{(const void*)w12141, "floridacity.js:58 regions8"},
{(const void*)w12260, "moonstamp.js:18 disc"},
{(const void*)w12387, "moontown.js:112 sun"},
{(const void*)w12414, "mooncity.js:15 may"},
{(const void*)w12448, "mooncity.js:127 height"},
{(const void*)w12690, "japankit.js:15 higan"},
{(const void*)w12794, "japantokyo.js:87 mirror6"},
{(const void*)w12947, "japanlittles.js:18 tint"},
{(const void*)w13147, "track.js:9 true"},
{(const void*)w13199, "stamps.js:57 function"},
{(const void*)w13208, "coarse.js:8 rowOf2"},
{(const void*)w13425, "sites.js:216 function"},
{(const void*)w13464, "alive.js:13 r"},
{(const void*)w13467, "stop.js:8 tar4"},
{(const void*)f13506, "close.js:23 free4"},
{(const void*)w13578, "moon.js:74 function"},
{(const void*)w13719, "moon.js:162 rails"},
{(const void*)w13759, "moon.js:205 measure"},
{(const void*)w13850, "meet.js:1 canopy"},
{(const void*)w13948, "scene.js:31 free"},
{(const void*)w13989, "scene.js:99 function"},
{(const void*)w14017, "scene.js:116 function"},
{(const void*)w14022, "scene.js:116 function"},
{(const void*)f14098, "scene.js:177 pts3"},
{(const void*)w14149, "scene.js:236 work"},
{(const void*)w14236, "sky.js:16 one8"},
{(const void*)w14435, "traffic.js:263 function"},
{(const void*)w14517, "traffic.js:406 nose"},
{(const void*)w14607, "traffic.js:553 front"},
{(const void*)w14645, "traffic.js:620 nose"},
{(const void*)w14653, "traffic.js:636 first"},
{(const void*)w14770, "v12.js:15 rear"},
{(const void*)w14777, "young.js:5 function"},
{(const void*)w14860, "young.js:525 dash"},
{(const void*)w14874, "young.js:644 draw"},
{(const void*)w14881, "young.js:701 front"},
{(const void*)w14914, "street.js:149 dash"},
{(const void*)w14942, "street.js:410 dash"},
{(const void*)w14982, "icons.js:40 arc"},
{(const void*)f15028, "icons.js:597 mesh3"},
{(const void*)f15083, "cars3.js:292 strip5"},
{(const void*)w15100, "cars3.js:456 draw"},
{(const void*)w15140, "cars2.js:386 draw"},
{(const void*)w15226, "hoods.js:82 draw"},
{(const void*)w15237, "hoods.js:93 draw"},
{(const void*)f15298, "out.js:45 turn5"},
{(const void*)w15386, "herd.js:8 constructor"},
{(const void*)w15392, "herd.js:16 function"},
{(const void*)w15439, "moonview.js:75 function"},
{(const void*)w15465, "yard.js:18 bays"},
{(const void*)w15489, "others.js:16 function"},
{(const void*)w15516, "fall.js:5 function"},
{(const void*)w15603, "view.js:71 function"},
{(const void*)w15636, "view.js:139 far_"},
{(const void*)w15825, "cab.js:56 lowest"},
{(const void*)w15829, "cab.js:60 draw"},
{(const void*)w16051, "scene.js:631 helm"},
{(const void*)w16067, "crash.js:9 clamp19"},
{(const void*)w16087, "crash.js:58 ground"},
{(const void*)w16111, "crash.js:122 function"},
{(const void*)w16166, "strip.js:22 ahead"},
{(const void*)w16193, "strip.js:95 bulbs"},
{(const void*)w16300, "ground.js:22 wetShare"},
{(const void*)w16500, "surroundlife.js:91 function"},
{(const void*)w16554, "surroundlife.js:148 function"},
{(const void*)w16573, "surroundlife.js:168 function"},
{(const void*)w16623, "surroundlife.js:209 function"},
{(const void*)w16652, "surround.js:41 function"},
{(const void*)w16655, "surround.js:44 function"},
{(const void*)w16831, "surround.js:235 function"},
{(const void*)w16884, "station.js:44 function"},
{(const void*)w16913, "station.js:126 function"},
{(const void*)w16916, "station.js:127 function"},
{(const void*)g16922, "station.js:131 sing"}, {(const void*)w16922, "station.js:131 sing"},
{(const void*)w17003, "radio.js:49 function"},
{(const void*)w17015, "announcer.js:27 function"},
{(const void*)w17065, "announcer.js:79 function"},
{(const void*)w17078, "announcer.js:91 function"},
{(const void*)w17351, "roadaid.js:65 stop2"},
{(const void*)f17471, "tour.js:232 need3"},
{(const void*)w17507, "pad.js:31 name"},
{(const void*)w17684, "story.js:264 only"},
{(const void*)w17705, "story.js:294 act"},
{(const void*)w17728, "story.js:334 act"},
{(const void*)w17732, "story.js:339 with"},
{(const void*)w17806, "story.js:474 function"},
{(const void*)w17885, "career.js:170 low6"},
{(const void*)w17905, "career.js:213 newPrice"},
{(const void*)w17911, "career.js:232 trapOf"},
{(const void*)w17927, "career.js:245 function"},
{(const void*)w17929, "career.js:245 function"},
{(const void*)w17957, "career.js:312 function"},
{(const void*)w18056, "career.js:495 title"},
{(const void*)w18066, "career.js:497 text"},
{(const void*)w18265, "career.js:916 hopeOf"},
{(const void*)w18329, "career.js:1006 function"},
{(const void*)w18335, "career.js:1007 function"},
{(const void*)w18365, "career.js:1020 function"},
{(const void*)w18414, "career.js:1048 function"},
{(const void*)w18438, "careerrun.js:16 settled"},
{(const void*)w18535, "shoprudy.js:71 function"},
{(const void*)w18565, "shopcar.js:33 function"},
{(const void*)w18604, "shopmarta.js:50 function"},
{(const void*)w18647, "shopollie.js:1 plan"},
{(const void*)w18702, "shopollie.js:84 lift4"},
{(const void*)w18731, "shopollie.js:107 function"},
{(const void*)w18867, "shopdrive.js:6 function"},
{(const void*)w18917, "shophome.js:25 function"},
{(const void*)w18953, "shophome.js:88 function"},
{(const void*)w18954, "shophome.js:88 function"},
{(const void*)w19034, "shophome.js:146 function"},
{(const void*)w19082, "shopshed.js:58 function"},
{(const void*)w19204, "shopacts.js:170 mix"},
{(const void*)w19222, "shoplife.js:21 function"},
{(const void*)w19247, "shoplife.js:28 function"},
{(const void*)w19277, "shoplife.js:36 function"},
{(const void*)w19428, "shop.js:30 function"},
{(const void*)w19573, "shopdeal.js:16 function"},
{(const void*)w19604, "shopdeal.js:58 look5"},
{(const void*)w19690, "firstplaces.js:12 hen"},
{(const void*)w19797, "firstevening.js:32 function"},
{(const void*)f20000, "lastweek.js:77 f3"},
{(const void*)w20046, "weekcard.js:65 back"},
{(const void*)w20053, "weekcard.js:78 live"},
{(const void*)w20074, "weekcard.js:95 function"},
{(const void*)w20078, "weekcard.js:101 back"},
{(const void*)w20166, "weekcard.js:156 function"},
{(const void*)w20423, "storyart.js:132 back"},
{(const void*)w20426, "storyart.js:134 lineday"},
{(const void*)w20465, "storyart.js:157 since"},
{(const void*)w20490, "storyart.js:173 function"},
{(const void*)w20497, "storyart.js:177 live"},
{(const void*)w20526, "storyart.js:188 function"},
{(const void*)w20647, "storyart.js:230 key"},
{(const void*)w20763, "careerview.js:119 function"},
{(const void*)w20810, "careerview.js:173 home"},
{(const void*)w20846, "careerview.js:203 function"},
{(const void*)w20908, "careerview.js:269 function"},
{(const void*)w20917, "storyvoice.js:20 say"},
{(const void*)w21249, "main.js:446 function"},
{(const void*)w21331, "main.js:501 function"},
{(const void*)w21342, "main.js:501 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
