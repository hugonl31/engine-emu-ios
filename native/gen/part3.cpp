#include "game.hpp"
// tray 8557
Value w125(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
(void)({ double t1101 = (num(x_6528) - 0.1); Value t1102 = add(y_6529, Value(0.03)); f62(Value(t1101), t1102, 0.4, 0.03, ({ const Value t1100[] = {TX(103)}; call(tint4_6520, undefined, t1100, uint32_t(1)); }), undefined, area5_6523); });
for (Walk t1103(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t1103.next();) { Value a2_6570 = t1103.now();
(void)({ Value t1105 = add(x_6528, a2_6570); Value t1106 = add(y_6529, Value(0.06)); f62(t1105, t1106, 0.06, 0.1, ({ const Value t1104[] = {TX(138)}; call(tint4_6520, undefined, t1104, uint32_t(1)); }), Value(false), area5_6523); });
}
return undefined;
}
// skis 8656
Value w150(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value it_6530 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
for (Walk t1242(listed({Value(0.0), Value(0.075)})); t1242.next();) { Value q2_6581 = t1242.now();
(void)({ Value t1244 = listed({listed({Value((num(x_6528) - 0.74)), add(add(y_6529, Value(0.02)), q2_6581)}), listed({add(x_6528, Value(0.8)), add(add(y_6529, Value(0.1)), q2_6581)}), listed({add(x_6528, Value(0.9)), add(add(y_6529, Value(0.16)), q2_6581)})}); f63(t1244, 0.035, (truthy(q2_6581) ? it_6530 : ({ const Value t1243[] = {TX(169)}; call(tint4_6520, undefined, t1243, uint32_t(1)); })), line8_6521, c2_6517, w_6518); });
}
(void)({ Value t1246 = listed({listed({Value((num(x_6528) - 0.5)), Value((num(y_6529) - 0.02))}), listed({add(x_6528, Value(0.66)), add(y_6529, Value(0.02))})}); f63(t1246, 0.016, ({ const Value t1245[] = {TX(170)}; call(tint4_6520, undefined, t1245, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// at11 9039
double f171(double X2_6733, Value m4_6734, Value w_6699, Value side7_6703, bool front5_6716, Value q2_6707) { Globals& G = *now_; 
Value S37_6735 = ({ const Value t1587 = w_6699; ({ const Value t1588[] = {Value(X2_6733)}; invoke(t1587, NM(305), SITE(898), t1588, uint32_t(1)); }); }); double k2_6736 = (less(side7_6703, Value(0.0), 0) ? (num(({ const Value t1589[] = {S37_6735}; call(G.farOf_42, undefined, t1589, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t1590[] = {S37_6735}; call(G.nearOf_41, undefined, t1590, uint32_t(1)); }))));
return (front5_6716 ? (truthy(get(q2_6707, NM(295), SITE(899))) ? ((k2_6736 + 7.2) + (2.9 * num(m4_6734))) : Jmax((k2_6736 + 2.0), (27.4 - (3.2 * num(m4_6734))))) : ((k2_6736 + 1.5) + (4.2 * num(m4_6734))));
}
// function 11110
Value w293(const Call& c) { (void)c;     Value p_7833 = c[0]; 
return element(p_7833, 1.0);
}
// foot7 13112
double f344(double q2_8230, Value a2_8224, Value y_8178, double W6_8182, Value m3_8176, double H5_8183, Value i_8170) { 
return ((({ Value t4302 = element(a2_8224, 1.0); (num(t4302) - (num(y_8178) - (f340((1.0 + (q2_8230 / W6_8182)), H5_8183, i_8170) * num(m3_8176)))); }) / num(m3_8176)) - 2.0);
}
// function 18822
Value w544(const Call& c) { Globals& G = *now_; (void)c;   const double id_9329 = num(c.fn->held_()[0]); const Value c2_9322 = c.fn->held_()[1]; const Value T4_9326 = c.fn->held_()[2]; const Value look7_9328 = c.fn->held_()[3];  Value p_9336 = c[0]; Value i_9337 = c[1]; 
if (less(({ const Value t6360[] = {Value(id_9329), Value(56.0), i_9337}; call(G.hash_28, undefined, t6360, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t6361 = element(p_9336, 0.0); Value t6362 = element(p_9336, 1.0); Value t6363 = add(Value((id_9329 * 7.0)), i_9337); f541(c2_9322, T4_9326, t6361, t6362, t6363, look7_9328, Value(object())); });
}
return undefined;
}
// box10 19329
Value f568(Value x02_9527, Value x12_9528, double y02_9529, double y12_9530, Value col_9531, double A3_9532, Value al_9516, Value c2_9513, Value T4_9518) { if (missing(A3_9532)) A3_9532 = 1.0; 
(void)({ const double t6808 = (num(al_9516) * A3_9532); set(c2_9513, NM(72), Value(t6808), SITE(4410)); t6808; });
(void)({ const Value t6810 = ({ const Value t6809[] = {col_9531}; call(T4_9518, undefined, t6809, uint32_t(1)); }); set(c2_9513, NM(49), t6810, SITE(4411)); t6810; });
(void)({ const Value t6811 = c2_9513; ({ const Value t6812[] = {x02_9527, Value(y02_9529), Value((num(x12_9528) - num(x02_9527))), Value((y12_9530 - y02_9529))}; invoke(t6811, NM(73), SITE(4412), t6812, uint32_t(4)); }); });
return undefined;
}
// at11 22744
double f593(double k_9770, Value K_9681, Value row7_9684, double i0_9685, double j_9761, double side7_9717, double g_9698) { 
return ({ Value t7533 = get(K_9681, NM(705), SITE(4974)); (num(t7533) - (({ Value t7532 = ({ const Value t7530 = row7_9684; ({ const Value t7531[] = {Value(((i0_9685 + j_9761) + (side7_9717 * k_9770)))}; invoke(t7530, NM(6), SITE(4975), t7531, uint32_t(1)); }); }); (num(t7532) - num(get(K_9681, NM(706), SITE(4976)))); }) * g_9698)); });
}
// eyeAt 23916
Value w636(const Call& c) { Globals& G = *now_; (void)c;   const bool near11_9914 = truthy(c.fn->held_()[0]); const double px3_9908 = num(c.fn->held_()[1]); const bool blink2_9931 = truthy(c.fn->held_()[2]); Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_9925 = c.fn->held_()[4]; const Value hcol_9924 = c.fn->held_()[5]; const Value iris_10211 = c.fn->held_()[6]; const Value q2_9904 = c.fn->held_()[7];  Value X_10215 = c[0]; Value Y_10216 = c[1]; Value r_10217 = c[2]; 
if ((!near11_9914 && (px3_9908 < 20.0))) {
return undefined;
}
if (blink2_9931) {
{
(void)({ const Value t8993 = c2_9898->v; invoke(t8993, NM(148), SITE(5894), nullptr, uint32_t(0)); });
(void)({ const Value t8994 = c2_9898->v; ({ const Value t8995[] = {Value((num(X_10215) - num(r_10217))), Y_10216}; invoke(t8994, NM(149), SITE(5895), t8995, uint32_t(2)); }); });
(void)({ const Value t8996 = c2_9898->v; ({ const Value t8997[] = {add(X_10215, r_10217), Value((num(Y_10216) - (num(r_10217) * 0.2)))}; invoke(t8996, NM(62), SITE(5896), t8997, uint32_t(2)); }); });
(void)({ const Value t8998 = ink_9925; set(c2_9898->v, NM(146), t8998, SITE(5897)); t8998; });
(void)({ Value t9000 = c2_9898->v; ({ const double t8999 = (num(r_10217) * 0.5); set(t9000, NM(147), Value(t8999), SITE(5898)); t8999; }); });
(void)({ const Value t9001 = c2_9898->v; invoke(t9001, NM(150), SITE(5899), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9002 = c2_9898->v; invoke(t9002, NM(148), SITE(5900), nullptr, uint32_t(0)); });
(void)({ const Value t9003 = c2_9898->v; ({ const Value t9004[] = {X_10215, Y_10216, Value((num(r_10217) * 1.18)), Value(0.0), Value(G.TAU16_710)}; invoke(t9003, NM(162), SITE(5901), t9004, uint32_t(5)); }); });
(void)({ Value t9007 = c2_9898->v; ({ const Value t9006 = ({ const Value t9005[] = {hcol_9924, TX(485), Value(0.5)}; call(G.blend2_725, undefined, t9005, uint32_t(3)); }); set(t9007, NM(49), t9006, SITE(5902)); t9006; }); });
(void)({ const Value t9008 = c2_9898->v; invoke(t9008, NM(74), SITE(5903), nullptr, uint32_t(0)); });
(void)({ const Value t9009 = c2_9898->v; invoke(t9009, NM(148), SITE(5904), nullptr, uint32_t(0)); });
(void)({ const Value t9010 = c2_9898->v; ({ const Value t9011[] = {X_10215, Y_10216, r_10217, Value(0.0), Value(G.TAU16_710)}; invoke(t9010, NM(162), SITE(5905), t9011, uint32_t(5)); }); });
(void)({ const Value t9012 = iris_10211; set(c2_9898->v, NM(49), t9012, SITE(5906)); t9012; });
(void)({ const Value t9013 = c2_9898->v; invoke(t9013, NM(74), SITE(5907), nullptr, uint32_t(0)); });
(void)({ const Value t9014 = c2_9898->v; invoke(t9014, NM(148), SITE(5908), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9016 = ({ const Value t9015 = get(q2_9904, NM(175), SITE(5909)); !truthy(t9015) ? t9015 : Value(!truthy(get(q2_9904, NM(764), SITE(5910)))); }); truthy(t9016) ? t9016 : get(q2_9904, NM(780), SITE(5911)); }))) {
(void)({ const Value t9017 = c2_9898->v; ({ const Value t9018[] = {X_10215, Y_10216, Value((truthy(get(q2_9904, NM(780), SITE(5912))) ? (num(r_10217) * 0.34) : (num(r_10217) * 0.75))), Value((truthy(get(q2_9904, NM(780), SITE(5913))) ? (num(r_10217) * 0.85) : (num(r_10217) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t9017, NM(170), SITE(5914), t9018, uint32_t(7)); }); });
} else {
(void)({ const Value t9019 = c2_9898->v; ({ const Value t9020[] = {X_10215, Y_10216, Value((num(r_10217) * 0.74)), Value(0.0), Value(G.TAU16_710)}; invoke(t9019, NM(162), SITE(5915), t9020, uint32_t(5)); }); });
}
(void)({ const Value t9021 = TX(485); set(c2_9898->v, NM(49), t9021, SITE(5916)); t9021; });
(void)({ const Value t9022 = c2_9898->v; invoke(t9022, NM(74), SITE(5917), nullptr, uint32_t(0)); });
if ((px3_9908 > 34.0)) {
{
(void)({ const Value t9023 = c2_9898->v; invoke(t9023, NM(148), SITE(5918), nullptr, uint32_t(0)); });
(void)({ const Value t9024 = c2_9898->v; ({ const Value t9025[] = {add(X_10215, Value((num(r_10217) * 0.3))), add(Y_10216, Value((num(r_10217) * 0.4))), Value((num(r_10217) * 0.28)), Value(0.0), Value(G.TAU16_710)}; invoke(t9024, NM(162), SITE(5919), t9025, uint32_t(5)); }); });
(void)({ const Value t9026 = TX(542); set(c2_9898->v, NM(49), t9026, SITE(5920)); t9026; });
(void)({ const Value t9027 = c2_9898->v; invoke(t9027, NM(74), SITE(5921), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27024
Value w739(const Call& c) { (void)c;   const Value near11_11139 = c.fn->held_()[0]; const Value i_11123 = c.fn->held_()[1];  Value X_11160 = c[0]; 
return add(f735(X_11160, i_11123), Value(0.25));
}
// far6 27743
Value f778(Value X_11378, Value i_11351) { Globals& G = *now_; 
double d_11379 = std::fabs((num(X_11378) - num(get(i_11351, NM(283), SITE(8117)))));
return ({ const Value t12566[] = {Value(G.KERB2_929), Value(Jmin(28.1, num(({ Value t12569 = ({ const Value t12567[] = {Value(d_11379)}; call(G.laneZ2_928, undefined, t12567, uint32_t(1)); }); add(t12569, ({ const Value t12568[] = {Value(d_11379)}; call(G.inner_843, undefined, t12568, uint32_t(1)); })); })))), ({ const Value t12570[] = {Value(d_11379), Value(44.0), Value(78.0)}; call(G.ease_27, undefined, t12570, uint32_t(3)); })}; call(G.mix_25, undefined, t12566, uint32_t(3)); });
}
Value w778(const Call& c) { (void)c; const Value i_11351 = c.fn->held_()[0]; return Value(f778(c[0], i_11351)); }
// function 27902
Value w816(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11494 = c.fn->held_()[0]; const Value X_11502 = c.fn->held_()[1]; const double T4_11499 = num(c.fn->held_()[2]); const Value Y_11503 = c.fn->held_()[3];  const Value t12859 = listOf(c[0]); Value a2_11527 = element(t12859, 0.0); Value b_11528 = element(t12859, 1.0); Value e_11529 = element(t12859, 2.0); Value f3_11530 = element(t12859, 3.0); Value deep4_11531 = element(t12859, 4.0); Value j_11532 = c[1]; 
if (less(deep4_11531, Value(2.0), 1)) {
return undefined;
}
{ double v_11533 = 0.0;
for (; (v_11533 < 5.0); (v_11533 = (v_11533 + 1.0))) {
{
double u_11534 = (0.25 + (0.75 * num(({ const Value t12861[] = {j_11532, Value(v_11533), Value(5.0)}; call(G.hash_28, undefined, t12861, uint32_t(3)); })))); double A3_11535 = ({ double t12865 = ({ double t12862 = (num(f3_11530) - num(b_11528)); std::atan2(t12862, (num(e_11529) - num(a2_11527))); }); (t12865 + ({ double t12864 = (truthy(double(i32(v_11533) & i32(1.0))) ? 1.0 : (-1.0)); (t12864 * (0.35 + (0.5 * num(({ const Value t12863[] = {j_11532, Value(v_11533), Value(6.0)}; call(G.hash_28, undefined, t12863, uint32_t(3)); }))))); })); }); double R3_11536 = (0.035 + (0.045 * num(({ const Value t12866[] = {j_11532, Value(v_11533), Value(7.0)}; call(G.hash_28, undefined, t12866, uint32_t(3)); })))); Value p_11537 = add(a2_11527, Value(((num(e_11529) - num(a2_11527)) * u_11534))); Value w2_11538 = add(b_11528, Value(((num(f3_11530) - num(b_11528)) * u_11534)));
(void)({ const Value t12867 = c2_11494; ({ const Value t12868[] = {add(X_11502, Value((num(p_11537) * T4_11499))), Value((num(Y_11503) - (num(w2_11538) * T4_11499)))}; invoke(t12867, NM(149), SITE(8295), t12868, uint32_t(2)); }); });
(void)({ const Value t12869 = c2_11494; ({ const Value t12870[] = {add(X_11502, Value((num(add(p_11537, Value((std::cos(A3_11535) * R3_11536)))) * T4_11499))), Value((num(Y_11503) - (num(add(w2_11538, Value((std::sin(A3_11535) * R3_11536)))) * T4_11499)))}; invoke(t12869, NM(62), SITE(8296), t12870, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 29576
Value w1050(const Call& c) { (void)c;   const Value S37_12073 = c.fn->held_()[0];  Value b_12079 = c[0]; 
return ({ const Value t16156 = b_12079; ({ const Value t16157[] = {({ const Value t16158 = S37_12073; ({ const Value t16159[] = {TX(985), TX(217), TX(961)}; invoke(t16158, NM(896), SITE(10350), t16159, uint32_t(3)); }); }), Value(8.0)}; invoke(t16156, NM(899), SITE(10351), t16157, uint32_t(2)); }); });
}
// function 29602
static Sleeper g1057(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12091 = c[0]; 
Value o_12092 = ({ const Value t16219 = S37_12091; ({ const Value t16220[] = {TX(695), TX(35)}; invoke(t16219, NM(897), SITE(10394), t16220, uint32_t(2)); }); }); Value d_12093 = ({ const Value t16221 = S37_12091; ({ const Value t16222[] = {({ const Value t16223[] = {S37_12091}; call(G.breed_964, undefined, t16223, uint32_t(1)); }), o_12092, made(SHAPE(174), {Value(false)})}; invoke(t16221, NM(898), SITE(10395), t16222, uint32_t(3)); }); });
(void)({ const bool t16224 = true; set(d_12093, NM(586), Value(t16224), SITE(10396)); t16224; });
(void)({ const bool t16225 = true; set(d_12093, NM(900), Value(t16225), SITE(10397)); t16225; });
(void)({ const Value t16226 = add(get(o_12092, NM(0), SITE(10398)), Value(5.0)); set(d_12093, NM(0), t16226, SITE(10399)); t16226; });
(void)({ const double t16227 = 1.0; set(d_12093, NM(121), Value(t16227), SITE(10400)); t16227; });
(void)({ const Value t16228 = TX(484); set(o_12092, NM(574), t16228, SITE(10401)); t16228; });
(void)({ const Value t16229 = S37_12091; ({ const Value t16230[] = {TX(1064), Value((-12.0)), o_12092}; invoke(t16229, NM(879), SITE(10402), t16230, uint32_t(3)); }); });
{ Box* i_12094 = box(Value(0.0));
for (bool t16231 = false;; t16231 = true) { if (t16231) { i_12094 = box(i_12094->v); (i_12094->v = Value((num(i_12094->v) + 1.0)));
 } if (!less(i_12094->v, Value(4.0), 0)) break;
{
Value x_12095 = ({ Value t16235 = ({ Value t16232 = get(S37_12091, NM(0), SITE(10403)); add(t16232, Value((truthy(double(i32(num(i_12094->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16235, ({ const Value t16233 = S37_12091; ({ const Value t16234[] = {Value((-1.0)), Value(1.0)}; invoke(t16233, NM(304), SITE(10404), t16234, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16236 = S37_12091; ({ const Value t16237[] = {({ const Value t16238 = d_12093; ({ const Value t16239[] = {x_12095, Value((num(get(S37_12091, NM(298), SITE(10405))) - 0.1)), made(SHAPE(171), {Value(4.6)})}; invoke(t16238, NM(895), SITE(10406), t16239, uint32_t(3)); }); }), ({ const Value t16240 = Value(function(w1058, "", 0, {S37_12091, o_12092, x_12095, Value(reinterpret_cast<uint64_t>(i_12094), 0)}, 0)); call(t16240, undefined, nullptr, uint32_t(0)); })}; invoke(t16236, NM(396), SITE(10407), t16237, uint32_t(2)); }); })});
(void)({ const Value t16241[] = {S37_12091, d_12093}; call(G.bark_965, undefined, t16241, uint32_t(2)); });
(void)(co_await Each{({ const Value t16242 = o_12092; ({ const Value t16243[] = {TX(1051), Value(1.4)}; invoke(t16242, NM(899), SITE(10408), t16243, uint32_t(2)); }); })});
}
} }
(void)({ const double t16244 = 0.0; set(o_12092, NM(574), Value(t16244), SITE(10409)); t16244; });
(void)(co_await Each{({ const Value t16245 = o_12092; ({ const Value t16246[] = {TX(773), Value(2.0)}; invoke(t16245, NM(899), SITE(10410), t16246, uint32_t(2)); }); })});
(void)({ const double t16248 = (({ Value t16247 = get(d_12093, NM(0), SITE(10411)); less(t16247, get(o_12092, NM(0), SITE(10412)), 1); }) ? 1.0 : (-1.0)); set(o_12092, NM(121), Value(t16248), SITE(10413)); t16248; });
(void)(co_await Each{({ const Value t16249 = o_12092; ({ const Value t16250[] = {TX(800), Value(2.0), made(SHAPE(94), {TX(688)})}; invoke(t16249, NM(899), SITE(10414), t16250, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16251 = d_12093; ({ const Value t16252[] = {({ Value t16253 = get(o_12092, NM(0), SITE(10415)); add(t16253, Value((num(get(o_12092, NM(121), SITE(10416))) * 0.6))); }), Value((num(get(S37_12091, NM(298), SITE(10417))) - 0.1)), made(SHAPE(171), {Value(2.0)})}; invoke(t16251, NM(895), SITE(10418), t16252, uint32_t(3)); }); })});
(void)({ const double t16254 = 0.3; set(d_12093, NM(737), Value(t16254), SITE(10419)); t16254; });
(void)(co_await Each{({ const Value t16255 = o_12092; ({ const Value t16256[] = {TX(800), Value(3.0)}; invoke(t16255, NM(899), SITE(10420), t16256, uint32_t(2)); }); })});
(void)({ const double t16257 = 0.0; set(d_12093, NM(737), Value(t16257), SITE(10421)); t16257; });
(void)({ const bool t16259 = ({ const bool t16258 = false; set(d_12093, NM(900), Value(t16258), SITE(10422)); t16258; }); set(d_12093, NM(586), Value(t16259), SITE(10423)); t16259; });
(void)({ const bool t16260 = true; set(d_12093, NM(903), Value(t16260), SITE(10424)); t16260; });
(void)(co_await Each{({ const Value t16261 = o_12092; invoke(t16261, NM(901), SITE(10425), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30853
static Sleeper g1188(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12400 = c[0]; 
Value g_12401 = ({ const Value t18694[] = {S37_12400}; call(G.truck_953, undefined, t18694, uint32_t(1)); }); Value a2_12402 = ({ const Value t18695 = S37_12400; ({ const Value t18696[] = {TX(700), (truthy(g_12401) ? TX(32) : ({ const Value t18697 = S37_12400; ({ const Value t18698[] = {TX(35), TX(32)}; invoke(t18697, NM(896), SITE(12107), t18698, uint32_t(2)); }); }))}; invoke(t18695, NM(897), SITE(12108), t18696, uint32_t(2)); }); }); const Value t18700 = listOf((truthy(g_12401) ? ({ const Value t18699[] = {S37_12400, g_12401}; call(G.ends_954, undefined, t18699, uint32_t(2)); }) : listed({add(get(S37_12400, NM(0), SITE(12109)), Value(6.0))}))); Value b_12403 = element(t18700, 0.0);
(void)(co_await Each{({ const Value t18701 = a2_12402; ({ const Value t18702[] = {Value((num(b_12403) - 0.7)), (truthy(g_12401) ? Value(23.9) : get(G.Z_961, NM(107), SITE(12110))), made(SHAPE(171), {Value(1.1)})}; invoke(t18701, NM(895), SITE(12111), t18702, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18703 = a2_12402; ({ const Value t18704[] = {TX(693), Value(1.2), made(SHAPE(173), {Value((-1.0))})}; invoke(t18703, NM(899), SITE(12112), t18704, uint32_t(3)); }); })});
(void)({ const double t18705 = 1.0; set(a2_12402, NM(121), Value(t18705), SITE(12113)); t18705; });
(void)({ const Value t18706 = S37_12400; ({ const Value t18707[] = {TX(1217), Value((-27.0)), a2_12402, Value(0.6)}; invoke(t18706, NM(879), SITE(12114), t18707, uint32_t(4)); }); });
Value p_12404 = ({ const Value t18708 = S37_12400; ({ const Value t18709[] = {TX(1218), add(get(a2_12402, NM(0), SITE(12115)), Value(0.16)), Value((num(get(a2_12402, NM(298), SITE(12116))) - 0.02)), made(SHAPE(205), {Value(0.8)})}; invoke(t18708, NM(904), SITE(12117), t18709, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18710 = a2_12402; ({ const Value t18711[] = {TX(1219), ({ const Value t18712 = S37_12400; ({ const Value t18713[] = {Value(7.0), Value(14.0)}; invoke(t18712, NM(304), SITE(12118), t18713, uint32_t(2)); }); })}; invoke(t18710, NM(899), SITE(12119), t18711, uint32_t(2)); }); })});
(void)({ const bool t18714 = true; set(p_12404, NM(905), Value(t18714), SITE(12120)); t18714; });
(void)({ const Value t18715 = S37_12400; ({ const Value t18716[] = {TX(1006), add(get(a2_12402, NM(0), SITE(12121)), Value(0.4)), get(a2_12402, NM(298), SITE(12122)), Value(90.0), made(SHAPE(186), {Value(0.3)})}; invoke(t18715, NM(910), SITE(12123), t18716, uint32_t(5)); }); });
if (truthy(({ const Value t18717 = S37_12400; ({ const Value t18718[] = {Value(0.4)}; invoke(t18717, NM(702), SITE(12124), t18718, uint32_t(1)); }); }))) {
(void)({ const Value t18719 = a2_12402; ({ const Value t18720[] = {TX(1220), Value((-22.0))}; invoke(t18719, NM(944), SITE(12125), t18720, uint32_t(2)); }); });
}
if (truthy(({ const Value t18721 = S37_12400; ({ const Value t18722[] = {Value(0.3)}; invoke(t18721, NM(702), SITE(12126), t18722, uint32_t(1)); }); }))) {
(void)({ const Value t18723 = S37_12400; ({ const Value t18724[] = {TX(1221), Value((-20.0)), a2_12402}; invoke(t18723, NM(879), SITE(12127), t18724, uint32_t(3)); }); });
}
(void)({ const Value t18725 = S37_12400; ({ const Value t18726[] = {TX(1222), Value((-28.0)), a2_12402, Value(0.5)}; invoke(t18725, NM(879), SITE(12128), t18726, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18727 = a2_12402; ({ const Value t18728[] = {TX(719), Value(0.8)}; invoke(t18727, NM(899), SITE(12129), t18728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18729 = a2_12402; ({ const Value t18730[] = {TX(773), Value(1.5)}; invoke(t18729, NM(899), SITE(12130), t18730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18731 = a2_12402; ({ const Value t18732[] = {Value((truthy(g_12401) ? 1.0 : 0.0))}; invoke(t18731, NM(901), SITE(12131), t18732, uint32_t(1)); }); })});
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31032
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12472 = c[0]; 
Value l_12473 = listed({({ const Value t19116 = S37_12472; ({ const Value t19117[] = {TX(955), TX(35)}; invoke(t19116, NM(897), SITE(12366), t19117, uint32_t(2)); }); }), ({ const Value t19118 = S37_12472; ({ const Value t19119[] = {TX(732), TX(35)}; invoke(t19118, NM(897), SITE(12367), t19119, uint32_t(2)); }); }), ({ const Value t19120 = S37_12472; ({ const Value t19121[] = {TX(955), TX(35)}; invoke(t19120, NM(897), SITE(12368), t19121, uint32_t(2)); }); })});
(void)({ const Value t19122 = S37_12472; ({ const Value t19123[] = {TX(1231), Value((-24.0)), element(l_12473, 0.0)}; invoke(t19122, NM(879), SITE(12369), t19123, uint32_t(3)); }); });
{ double r_12475 = 0.0;
for (; (r_12475 < 5.0); (r_12475 = (r_12475 + 1.0))) {
{
Value at11_12476 = ({ Value t19127 = get(S37_12472, NM(0), SITE(12370)); add(t19127, ({ const Value t19125 = S37_12472; ({ const Value t19126[] = {Value((-2.5)), Value(2.5)}; invoke(t19125, NM(304), SITE(12371), t19126, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19128 = S37_12472; ({ Arr* t19129 = array(1); spread(t19129, ({ const Value t19130 = l_12473; ({ const Value t19131[] = {Value(function(w1218, "", 2, {at11_12476, S37_12472}, 2))}; invoke(t19130, NM(41), SITE(12372), t19131, uint32_t(1)); }); })); const Value t19129r = invoke(t19128, NM(396), SITE(12373), t19129->a, uint32_t(t19129->n)); keep(t19129); t19129r; }); })});
if (truthy(({ const Value t19132 = S37_12472; ({ const Value t19133[] = {Value(0.5)}; invoke(t19132, NM(702), SITE(12374), t19133, uint32_t(1)); }); }))) {
(void)({ const Value t19134 = S37_12472; ({ const Value t19135[] = {TX(969), Value((-21.0)), element(l_12473, Jmod(r_12475, 3.0))}; invoke(t19134, NM(879), SITE(12375), t19135, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19136 = S37_12472; ({ const Value t19137[] = {({ const Value t19138 = element(l_12473, Jmod(r_12475, 3.0)); ({ const Value t19139[] = {TX(961), Value(1.4)}; invoke(t19138, NM(899), SITE(12376), t19139, uint32_t(2)); }); }), ({ const Value t19140 = element(l_12473, Jmod((r_12475 + 1.0), 3.0)); ({ const Value t19141[] = {TX(742), Value(1.4)}; invoke(t19140, NM(899), SITE(12377), t19141, uint32_t(2)); }); })}; invoke(t19136, NM(396), SITE(12378), t19137, uint32_t(2)); }); })});
}
} }
Value m3_12474 = ({ const Value t19142 = S37_12472; ({ const Value t19143[] = {TX(897), TX(35)}; invoke(t19142, NM(897), SITE(12379), t19143, uint32_t(2)); }); });
(void)({ const Value t19144 = TX(970); set(m3_12474, NM(94), t19144, SITE(12380)); t19144; });
(void)({ const Value t19145 = m3_12474; ({ const Value t19146[] = {TX(1064), Value((-24.0))}; invoke(t19145, NM(944), SITE(12381), t19146, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19147 = m3_12474; ({ const Value t19148[] = {Value((num(get(S37_12472, NM(0), SITE(12382))) - 4.0)), get(S37_12472, NM(298), SITE(12383))}; invoke(t19147, NM(895), SITE(12384), t19148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19149 = m3_12474; ({ const Value t19150[] = {TX(970), Value(1.6)}; invoke(t19149, NM(899), SITE(12385), t19150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19151 = S37_12472; ({ Arr* t19152 = array(2); t19152->push(({ const Value t19153 = m3_12474; ({ const Value t19154[] = {Value((-1.0))}; invoke(t19153, NM(901), SITE(12386), t19154, uint32_t(1)); }); })); spread(t19152, ({ const Value t19155 = l_12473; ({ const Value t19156[] = {Value(function(w1219, "", 1, {}, 2))}; invoke(t19155, NM(41), SITE(12387), t19156, uint32_t(1)); }); })); const Value t19152r = invoke(t19151, NM(396), SITE(12388), t19152->a, uint32_t(t19152->n)); keep(t19152); t19152r; }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31169
static Sleeper g1235(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12521 = c[0]; 
Value T4_12522 = ({ const Value t19408 = get(S37_12521, NM(848), SITE(12563)); ({ const Value t19409[] = {S37_12521, get(S37_12521, NM(0), SITE(12564))}; invoke(t19408, NM(935), SITE(12565), t19409, uint32_t(2)); }); });
if (!truthy(T4_12522)) {
co_return undefined;
}
const Value t19411 = listOf(({ const Value t19410[] = {T4_12522}; call(G.seats_949, undefined, t19410, uint32_t(1)); })); Value p_12523 = element(t19411, 0.0); Value q2_12524 = element(t19411, 1.0); Value a2_12525 = ({ const Value t19412 = S37_12521; ({ const Value t19413[] = {({ const Value t19414 = S37_12521; ({ const Value t19415[] = {TX(729), TX(684)}; invoke(t19414, NM(896), SITE(12566), t19415, uint32_t(2)); }); }), TX(35)}; invoke(t19412, NM(897), SITE(12567), t19413, uint32_t(2)); }); }); Value b_12526 = ({ const Value t19416 = S37_12521; ({ const Value t19417[] = {TX(897), TX(35)}; invoke(t19416, NM(897), SITE(12568), t19417, uint32_t(2)); }); });
(void)({ const Value t19418 = b_12526; const Value t19420 = get(t19418, NM(0), SITE(12569)); const double t19421 = (num(t19420) - 0.9); set(t19418, NM(0), Value(t19421), SITE(12570)); t19421; });
(void)(co_await Each{({ const Value t19422 = S37_12521; ({ const Value t19423[] = {({ const Value t19424 = a2_12525; ({ const Value t19425[] = {element(p_12523, 0.0), element(p_12523, 1.0)}; invoke(t19424, NM(895), SITE(12571), t19425, uint32_t(2)); }); }), ({ const Value t19426 = b_12526; ({ const Value t19427[] = {element(q2_12524, 0.0), element(q2_12524, 1.0)}; invoke(t19426, NM(895), SITE(12572), t19427, uint32_t(2)); }); })}; invoke(t19422, NM(396), SITE(12573), t19423, uint32_t(2)); }); })});
(void)({ const Value t19428 = element(p_12523, 2.0); set(a2_12525, NM(121), t19428, SITE(12574)); t19428; });
(void)({ const Value t19429 = element(q2_12524, 2.0); set(b_12526, NM(121), t19429, SITE(12575)); t19429; });
(void)({ const Value t19431 = ({ const Value t19430 = TX(765); set(a2_12525, NM(94), t19430, SITE(12576)); t19430; }); set(a2_12525, NM(574), t19431, SITE(12577)); t19431; });
(void)({ const Value t19432 = TX(764); set(a2_12525, NM(10), t19432, SITE(12578)); t19432; });
(void)({ const Value t19434 = ({ const Value t19433 = TX(877); set(b_12526, NM(94), t19433, SITE(12579)); t19433; }); set(b_12526, NM(574), t19434, SITE(12580)); t19434; });
Value off3_12527 = ({ const Value t19435 = S37_12521; ({ const Value t19436[] = {TX(764), a2_12525, Value((-19.0))}; invoke(t19435, NM(914), SITE(12581), t19436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19437 = b_12526; ({ const Value t19438[] = {TX(1021), Value(8.0)}; invoke(t19437, NM(899), SITE(12582), t19438, uint32_t(2)); }); })});
Value c2_12528 = ({ const Value t19439 = S37_12521; ({ const Value t19440[] = {TX(695), TX(32)}; invoke(t19439, NM(897), SITE(12583), t19440, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19441 = c2_12528; ({ const Value t19442[] = {add(get(T4_12522, NM(0), SITE(12584)), Value(2.4)), Value(24.0)}; invoke(t19441, NM(895), SITE(12585), t19442, uint32_t(2)); }); })});
(void)({ const double t19443 = (-1.0); set(c2_12528, NM(121), Value(t19443), SITE(12586)); t19443; });
(void)(co_await Each{({ const Value t19444 = c2_12528; ({ const Value t19445[] = {TX(985), Value(6.0)}; invoke(t19444, NM(899), SITE(12587), t19445, uint32_t(2)); }); })});
if (truthy(({ const Value t19446 = S37_12521; ({ const Value t19447[] = {Value(0.6)}; invoke(t19446, NM(702), SITE(12588), t19447, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19448 = c2_12528; ({ const Value t19449[] = {TX(984), Value(9.0)}; invoke(t19448, NM(899), SITE(12589), t19449, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19450 = c2_12528; ({ const Value t19451[] = {TX(827), Value(1.6)}; invoke(t19450, NM(899), SITE(12590), t19451, uint32_t(2)); }); })});
(void)({ const Value t19452 = S37_12521; ({ const Value t19453[] = {({ const Value t19454 = c2_12528; ({ const Value t19455[] = {Value(1.0)}; invoke(t19454, NM(901), SITE(12591), t19455, uint32_t(1)); }); })}; invoke(t19452, NM(86), SITE(12592), t19453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19456 = b_12526; ({ const Value t19457[] = {TX(877), ({ const Value t19458 = S37_12521; ({ const Value t19459[] = {Value(12.0), Value(26.0)}; invoke(t19458, NM(304), SITE(12593), t19459, uint32_t(2)); }); })}; invoke(t19456, NM(899), SITE(12594), t19457, uint32_t(2)); }); })});
(void)call(off3_12527, undefined, nullptr, uint32_t(0));
(void)({ const Value t19460 = ({ 0.0; undefined; }); set(a2_12525, NM(10), t19460, SITE(12595)); t19460; });
(void)({ const double t19462 = ({ const double t19461 = 0.0; set(b_12526, NM(574), Value(t19461), SITE(12596)); t19461; }); set(a2_12525, NM(574), Value(t19462), SITE(12597)); t19462; });
(void)({ const Value t19463 = S37_12521; ({ const Value t19464[] = {TX(976), Value((-24.0)), b_12526}; invoke(t19463, NM(879), SITE(12598), t19464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19465 = S37_12521; ({ const Value t19466[] = {({ const Value t19467 = a2_12525; ({ const Value t19468[] = {TX(741), Value(2.0)}; invoke(t19467, NM(899), SITE(12599), t19468, uint32_t(2)); }); }), ({ const Value t19469 = b_12526; ({ const Value t19470[] = {TX(985), Value(2.0)}; invoke(t19469, NM(899), SITE(12600), t19470, uint32_t(2)); }); })}; invoke(t19465, NM(396), SITE(12601), t19466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = S37_12521; ({ const Value t19472[] = {({ const Value t19473 = a2_12525; ({ const Value t19474[] = {Value((-1.0))}; invoke(t19473, NM(901), SITE(12602), t19474, uint32_t(1)); }); }), ({ const Value t19475 = b_12526; ({ const Value t19476[] = {Value((-1.0))}; invoke(t19475, NM(901), SITE(12603), t19476, uint32_t(1)); }); })}; invoke(t19471, NM(396), SITE(12604), t19472, uint32_t(2)); }); })});
co_return undefined;
}
Value w1235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33398
Value w1356(const Call& c) { (void)c;     Value a2_12930 = c[0]; 
return ({ const Value t22027 = ({ 0.0; undefined; }); set(a2_12930, NM(10), t22027, SITE(14244)); t22027; });
}
// function 37876
Value w1481(const Call& c) { (void)c;   const double x02_13601 = num(c.fn->held_()[0]); const double cm_13605 = num(c.fn->held_()[1]); const double W6_13603 = num(c.fn->held_()[2]);  const Value t24038 = listOf(c[0]); Value wx_13676 = element(t24038, 0.0); Value r_13677 = element(t24038, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_13676) - num(r_13677)) - 45.0) - x02_13601) / cm_13605)))), Value(Jmin(W6_13603, std::ceil(((num(add(add(wx_13676, r_13677), Value(45.0))) - x02_13601) / cm_13605))))});
}
// function 42898
Value w1644(const Call& c) { (void)c;   const Value c2_14738 = c.fn->held_()[0]; Box* e_14813 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_14749 = c.fn->held_()[2]; const Value q2_14736 = c.fn->held_()[3]; const double mid6_14762 = num(c.fn->held_()[4]); const Value dip2_14761 = c.fn->held_()[5]; const Value sd_14759 = c.fn->held_()[6];  Value p_14816 = c[0]; Value i_14817 = c[1]; 
return ({ const Value t27111 = c2_14738; const Value t27112 = element(t27111, (truthy(i_14817) ? TX(56) : TX(57))); ({ const Value t27113[] = {element(p_14816, 0.0), Value(({ Value t27115 = element(p_14816, 1.0); (num(t27115) - (({ Value t27114 = e_14813->v; f1642(t27114, element(p_14816, 3.0), q2_14736, mid6_14762, dip2_14761, sd_14759); }) * num(m3_14749))); }))}; call(t27112, t27111, t27113, uint32_t(2)); }); });
}
// function 43977
Value w1692(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15201 = c.fn->held_()[0]; const double s0_15202 = num(c.fn->held_()[1]); const Value c2_15125 = c.fn->held_()[2]; const Value PX_15126 = c.fn->held_()[3]; const Value PY_15127 = c.fn->held_()[4]; const Value H5_15135 = c.fn->held_()[5];  const Value t27613 = listOf(c[0]); Value x_15203 = element(t27613, 0.0); Value o_15204 = element(t27613, 1.0); Value i_15205 = c[1]; 
Value X_15206 = add(x_15203, Value((({ double t27615 = (num(x_15203) - num(get(m3_15201, NM(80), SITE(18301)))); (t27615 < (({ Value t27614 = get(m3_15201, NM(343), SITE(18302)); (num(t27614) - num(get(m3_15201, NM(80), SITE(18303)))); }) / 2.0)); }) ? (-s0_15202) : s0_15202))); Value z_15207 = add(Value(G.OURS_32), o_15204);
(void)({ const Value t27616 = c2_15125; const Value t27617 = element(t27616, (truthy(i_15205) ? TX(56) : TX(57))); ({ const Value t27618[] = {({ const Value t27619[] = {X_15206, z_15207}; call(PX_15126, undefined, t27619, uint32_t(2)); }), ({ const Value t27620[] = {({ const Value t27621[] = {X_15206}; call(H5_15135, undefined, t27621, uint32_t(1)); }), z_15207}; call(PY_15127, undefined, t27620, uint32_t(2)); })}; call(t27617, t27616, t27618, uint32_t(2)); }); });
return undefined;
}
// one7 46122
Value f1810(Value q2_16408, Value n3_16409, Value z_16375, Value f3_16268, Value dz_16269, Value r_16370, double id_16394, double seed2_16395, Value stay_16282, Value X_16392, double m3_16376, Value carX_16275, double at11_16389, double dr_16380, Value s2_16270, double come_16393, Value yh_16267, Value box10_16264, double soon2_16287, Value right_16265, Value here3_16273, double clear_16280, Value L2_16263, Value H5_16276, Value K_16261, Value cx_16278, Value rain2_16281, Box* SPOT2_16296, Box* drawn_16291, Value time_16272, Value c2_16262) { 
Value Z5_16410 = add(z_16375, element(q2_16408, 2.0)); double M6_16411 = (num(f3_16268) / num(add(Z5_16410, dz_16269)));
(void)({ Value t29562 = element(q2_16408, 0.0); double t29563 = (id_16394 + (num(add(n3_16409, Value(1.0))) * 100000000.0)); double t29564 = (seed2_16395 + (17.0 * num(add(n3_16409, Value(1.0))))); Value t29565 = (truthy(stay_16282) ? add(X_16392, Value((num(element(q2_16408, 1.0)) * m3_16376))) : add(carX_16275, Value((((num(add(Value(at11_16389), element(q2_16408, 1.0))) - dr_16380) - num(s2_16270)) * M6_16411)))); Value t29566 = element(q2_16408, 3.0); Value t29567 = element(q2_16408, 4.0); Value t29568 = element(q2_16408, 5.0); f1807(r_16370, t29562, t29563, t29564, Z5_16410, M6_16411, t29565, t29566, t29567, t29568, come_16393, Value(({ Value t29561 = element(q2_16408, 6.0); (num(t29561) * num(get(r_16370, NM(1209), SITE(19310)))); })), undefined, undefined, undefined, f3_16268, yh_16267, dz_16269, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, stay_16282, rain2_16281, carX_16275, SPOT2_16296, drawn_16291, time_16272, c2_16262); });
return undefined;
}
// tarOf 51024
Value f1906(Box* frost_17250, Box* L2_17220, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; 
return ({ const Value t32711[] = {f2120(({ const Value t32712 = L2_17220->v; ({ const Value t32713[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t32712, NM(393), SITE(21269), t32713, uint32_t(1)); }); }), Value(0.3), snowy7_17249, white2_17214), get(L2_17220->v, NM(92), SITE(21270)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17220->v, NM(437), SITE(21271)))))))}; call(G.mixc_1336, undefined, t32711, uint32_t(3)); });
}
// function 53211
Value w2066(const Call& c) { (void)c;   Box* X_18803 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18808 = c[0]; 
return Value((equal(get(q2_18808, NM(9), SITE(23210)), TX(253)) && (std::fabs(({ Value t36128 = get(q2_18808, NM(283), SITE(23211)); (num(t36128) - num(X_18803->v)); })) < 14.0)));
}
// orb 50295
Value f2146(Value o_19268, double r_19269, Value moon3_19270, Value turn5_19243, Value box10_17168, Box* k_17187, Box* here3_17191, Box* L2_17220, Value world_17169, Box* sunEl_17203, Box* c2_17167, Box* view10_17201, Value st4_17170, Box* w_17172, Box* f3_17188, Value cx_19242, Box* yh_17196, Box* RG_17181, Box* ra_17215, Box* rt_17217, Box* rb_17216) { Globals& G = *now_; 
Value p_19271 = ({ Value t37037 = get(o_19268, NM(438), SITE(23725)); f2144(t37037, ({ Value t37036 = get(o_19268, NM(435), SITE(23726)); add(t37036, Value(({ double t37035 = (1.7 * G.RAD7_1399); (t37035 * (1.0 - num(({ const Value t37033[] = {Value(({ Value t37034 = get(o_19268, NM(435), SITE(23727)); (num(t37034) / G.RAD7_1399); })), Value(3.0), Value(20.0)}; call(G.ease_27, undefined, t37033, uint32_t(3)); })))); }))); }), view10_17201, st4_17170, w_17172, f3_17188, cx_19242, yh_17196); });
if (((!truthy(p_19271) || less(get(o_19268, NM(435), SITE(23728)), Value((-0.06)), 0)) || ({ Value t37039 = element(p_19271, 1.0); less(t37039, Value(({ Value t37038 = get(box10_17168, NM(33), SITE(23729)); (num(t37038) - Jmax((9.0 * r_19269), ((118.0 * num(k_17187->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t37040 = listOf(p_19271); Value X_19272 = element(t37040, 0.0); Value Y2_19273 = element(t37040, 1.0); double a2_19274 = ({ double t37048 = ({ double t37045 = ({ double t37043 = (truthy(moon3_19270) ? (1.0 - num(({ const Value t37041[] = {get(here3_17191->v, NM(333), SITE(23730)), Value(0.3), Value(0.85)}; call(G.ease_27, undefined, t37041, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17191->v, NM(333), SITE(23731)))))); (t37043 * num((truthy(moon3_19270) ? ({ const Value t37042[] = {Value(0.4), Value(1.0), get(L2_17220->v, NM(437), SITE(23732))}; call(G.mix_25, undefined, t37042, uint32_t(3)); }) : Value(1.0)))); }); (t37045 * (1.0 - num(({ const Value t37044[] = {get(L2_17220->v, NM(1162), SITE(23733)), Value((truthy(moon3_19270) ? 0.1 : 0.35)), Value((truthy(moon3_19270) ? 0.6 : 0.95))}; call(G.ease_27, undefined, t37044, uint32_t(3)); })))); }); (t37048 * (truthy(get(get(world_17169, NM(287), SITE(23735)), NM(314), SITE(23736))) ? (1.0 - ({ Value t37047 = f2109(TX(1648), RG_17181, ra_17215, rt_17217, rb_17216); (num(t37047) * num(({ const Value t37046[] = {Value((-num(get(o_19268, NM(435), SITE(23734))))), Value(0.005), Value(0.055)}; call(G.ease_27, undefined, t37046, uint32_t(3)); }))); })) : 1.0)); }); double low9_19275 = (1.0 - num(({ const Value t37049[] = {get(o_19268, NM(435), SITE(23737)), Value(0.0), Value(0.25)}; call(G.ease_27, undefined, t37049, uint32_t(3)); })));
if (!truthy(moon3_19270)) {
{
double R3_19278 = ({ double t37051 = ((118.0 * num(k_17187->v)) / 11.0); (t37051 * num(({ const Value t37050[] = {Value(0.75), Value(1.0), get(L2_17220->v, NM(712), SITE(23738))}; call(G.mix_25, undefined, t37050, uint32_t(3)); }))); }); double A4_19279 = ({ double t37054 = (a2_19274 * num(({ const Value t37052[] = {Value(0.3), Value(0.62), get(L2_17220->v, NM(712), SITE(23739))}; call(G.mix_25, undefined, t37052, uint32_t(3)); }))); (t37054 * num(({ const Value t37053[] = {sunEl_17203->v, Value((-3.4)), Value((-0.4))}; call(G.ease_27, undefined, t37053, uint32_t(3)); }))); }); Value h5_19280 = ({ const Value t37055 = c2_17167->v; ({ const Value t37056[] = {X_19272, Y2_19273, Value(0.0), X_19272, Y2_19273, Value(R3_19278)}; invoke(t37055, NM(282), SITE(23740), t37056, uint32_t(6)); }); }); Value q2_19281 = ({ const Value t37057[] = {get(L2_17220->v, NM(130), SITE(23741)), G.WHITE8_1409, Value((0.35 * num(({ const Value t37058[] = {sunEl_17203->v, Value(0.0), Value(8.0)}; call(G.ease_27, undefined, t37058, uint32_t(3)); }))))}; call(G.mixc_1336, undefined, t37057, uint32_t(3)); });
(void)({ const Value t37059 = h5_19280; ({ const Value t37060[] = {Value(0.0), ({ const Value t37061[] = {q2_19281, Value(A4_19279)}; call(G.css_1335, undefined, t37061, uint32_t(2)); })}; invoke(t37059, NM(68), SITE(23742), t37060, uint32_t(2)); }); });
(void)({ const Value t37062 = h5_19280; ({ const Value t37063[] = {Value(0.1), ({ const Value t37064[] = {q2_19281, Value((A4_19279 * 0.62))}; call(G.css_1335, undefined, t37064, uint32_t(2)); })}; invoke(t37062, NM(68), SITE(23743), t37063, uint32_t(2)); }); });
(void)({ const Value t37065 = h5_19280; ({ const Value t37066[] = {Value(0.3), ({ const Value t37067[] = {get(L2_17220->v, NM(130), SITE(23744)), Value((A4_19279 * 0.25))}; call(G.css_1335, undefined, t37067, uint32_t(2)); })}; invoke(t37065, NM(68), SITE(23745), t37066, uint32_t(2)); }); });
(void)({ const Value t37068 = h5_19280; ({ const Value t37069[] = {Value(0.62), ({ const Value t37070[] = {get(L2_17220->v, NM(130), SITE(23746)), Value((A4_19279 * 0.06))}; call(G.css_1335, undefined, t37070, uint32_t(2)); })}; invoke(t37068, NM(68), SITE(23747), t37069, uint32_t(2)); }); });
(void)({ const Value t37071 = h5_19280; ({ const Value t37072[] = {Value(1.0), ({ const Value t37073[] = {get(L2_17220->v, NM(130), SITE(23748)), Value(0.0)}; call(G.css_1335, undefined, t37073, uint32_t(2)); })}; invoke(t37071, NM(68), SITE(23749), t37072, uint32_t(2)); }); });
(void)({ const Value t37074 = h5_19280; set(c2_17167->v, NM(49), t37074, SITE(23750)); t37074; });
(void)({ const Value t37075 = c2_17167->v; ({ const Value t37076[] = {Value((num(X_19272) - R3_19278)), Value((num(Y2_19273) - R3_19278)), Value((2.0 * R3_19278)), Value((2.0 * R3_19278))}; invoke(t37075, NM(73), SITE(23751), t37076, uint32_t(4)); }); });
}
}
Value gl_19276 = ({ const Value t37077 = c2_17167->v; ({ const Value t37078[] = {X_19272, Y2_19273, Value((r_19269 * 0.6)), X_19272, Y2_19273, Value((r_19269 * 9.0))}; invoke(t37077, NM(282), SITE(23752), t37078, uint32_t(6)); }); }); Value col_19277 = (truthy(moon3_19270) ? ({ const Value t37079[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19275)}; call(G.mixc_1336, undefined, t37079, uint32_t(3)); }) : get(L2_17220->v, NM(130), SITE(23753)));
{
double g0_19282 = ((truthy(moon3_19270) ? ({ double t37080 = (0.26 * num(get(L2_17220->v, NM(437), SITE(23754)))); (t37080 * num(get(o_19268, NM(351), SITE(23755)))); }) : 0.2) * a2_19274);
(void)({ const Value t37081 = gl_19276; ({ const Value t37082[] = {Value(0.0), ({ const Value t37083[] = {col_19277, Value(g0_19282)}; call(G.css_1335, undefined, t37083, uint32_t(2)); })}; invoke(t37081, NM(68), SITE(23756), t37082, uint32_t(2)); }); });
if (truthy(moon3_19270)) {
{
(void)({ const Value t37084 = gl_19276; ({ const Value t37085[] = {Value(0.12), ({ const Value t37086[] = {col_19277, Value((g0_19282 * 0.52))}; call(G.css_1335, undefined, t37086, uint32_t(2)); })}; invoke(t37084, NM(68), SITE(23757), t37085, uint32_t(2)); }); });
(void)({ const Value t37087 = gl_19276; ({ const Value t37088[] = {Value(0.3), ({ const Value t37089[] = {col_19277, Value((g0_19282 * 0.22))}; call(G.css_1335, undefined, t37089, uint32_t(2)); })}; invoke(t37087, NM(68), SITE(23758), t37088, uint32_t(2)); }); });
(void)({ const Value t37090 = gl_19276; ({ const Value t37091[] = {Value(0.6), ({ const Value t37092[] = {col_19277, Value((g0_19282 * 0.06))}; call(G.css_1335, undefined, t37092, uint32_t(2)); })}; invoke(t37090, NM(68), SITE(23759), t37091, uint32_t(2)); }); });
}
}
(void)({ const Value t37093 = gl_19276; ({ const Value t37094[] = {Value(1.0), ({ const Value t37095[] = {col_19277, Value(0.0)}; call(G.css_1335, undefined, t37095, uint32_t(2)); })}; invoke(t37093, NM(68), SITE(23760), t37094, uint32_t(2)); }); });
}
(void)({ const Value t37096 = gl_19276; set(c2_17167->v, NM(49), t37096, SITE(23761)); t37096; });
(void)({ const Value t37097 = c2_17167->v; ({ const Value t37098[] = {Value((num(X_19272) - (r_19269 * 9.0))), Value((num(Y2_19273) - (r_19269 * 9.0))), Value((r_19269 * 18.0)), Value((r_19269 * 18.0))}; invoke(t37097, NM(73), SITE(23762), t37098, uint32_t(4)); }); });
(void)({ Value t37101 = c2_17167->v; ({ const Value t37100 = ({ const Value t37099[] = {col_19277, Value((0.95 * a2_19274))}; call(G.css_1335, undefined, t37099, uint32_t(2)); }); set(t37101, NM(49), t37100, SITE(23763)); t37100; }); });
if (!truthy(moon3_19270)) {
{
double seen2_19283 = (a2_19274 * (1.0 - num(({ const Value t37102[] = {get(here3_17191->v, NM(333), SITE(23764)), Value(0.5), Value(0.85)}; call(G.ease_27, undefined, t37102, uint32_t(3)); }))));
if ((seen2_19283 < 0.01)) {
return undefined;
}
double R3_19284 = (r_19269 * 1.5); Value q2_19285 = ({ const Value t37103 = c2_17167->v; ({ const Value t37104[] = {X_19272, Y2_19273, Value(0.0), X_19272, Y2_19273, Value(R3_19284)}; invoke(t37103, NM(282), SITE(23765), t37104, uint32_t(6)); }); }); Value core_19286 = ({ const Value t37105[] = {get(L2_17220->v, NM(130), SITE(23766)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t37106[] = {Value(0.45), Value(0.95), ({ const Value t37107[] = {sunEl_17203->v, Value((-2.2)), Value(2.2)}; call(G.ease_27, undefined, t37107, uint32_t(3)); })}; call(G.mix_25, undefined, t37106, uint32_t(3)); })}; call(G.mixc_1336, undefined, t37105, uint32_t(3)); });
(void)({ const Value t37108 = q2_19285; ({ const Value t37109[] = {Value(0.0), ({ const Value t37110[] = {core_19286, Value(seen2_19283)}; call(G.css_1335, undefined, t37110, uint32_t(2)); })}; invoke(t37108, NM(68), SITE(23767), t37109, uint32_t(2)); }); });
(void)({ const Value t37111 = q2_19285; ({ const Value t37112[] = {Value(0.46), ({ const Value t37113[] = {core_19286, Value(seen2_19283)}; call(G.css_1335, undefined, t37113, uint32_t(2)); })}; invoke(t37111, NM(68), SITE(23768), t37112, uint32_t(2)); }); });
(void)({ const Value t37114 = q2_19285; ({ const Value t37115[] = {Value(0.64), ({ const Value t37116[] = {({ const Value t37117[] = {core_19286, get(L2_17220->v, NM(130), SITE(23769)), Value(0.35)}; call(G.mixc_1336, undefined, t37117, uint32_t(3)); }), Value((0.82 * seen2_19283))}; call(G.css_1335, undefined, t37116, uint32_t(2)); })}; invoke(t37114, NM(68), SITE(23770), t37115, uint32_t(2)); }); });
(void)({ const Value t37118 = q2_19285; ({ const Value t37119[] = {Value(0.8), ({ const Value t37120[] = {get(L2_17220->v, NM(130), SITE(23771)), Value((0.3 * seen2_19283))}; call(G.css_1335, undefined, t37120, uint32_t(2)); })}; invoke(t37118, NM(68), SITE(23772), t37119, uint32_t(2)); }); });
(void)({ const Value t37121 = q2_19285; ({ const Value t37122[] = {Value(1.0), ({ const Value t37123[] = {get(L2_17220->v, NM(130), SITE(23773)), Value(0.0)}; call(G.css_1335, undefined, t37123, uint32_t(2)); })}; invoke(t37121, NM(68), SITE(23774), t37122, uint32_t(2)); }); });
(void)({ const Value t37124 = q2_19285; set(c2_17167->v, NM(49), t37124, SITE(23775)); t37124; });
(void)({ const Value t37125 = c2_17167->v; invoke(t37125, NM(148), SITE(23776), nullptr, uint32_t(0)); });
(void)({ const Value t37126 = c2_17167->v; ({ const Value t37127[] = {X_19272, Y2_19273, Value(R3_19284), Value(0.0), Value(G.TAU31_1398)}; invoke(t37126, NM(162), SITE(23777), t37127, uint32_t(5)); }); });
(void)({ const Value t37128 = c2_17167->v; invoke(t37128, NM(74), SITE(23778), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37135 = c2_17167->v; ({ const Value t37134 = ({ const Value t37129[] = {({ const Value t37130[] = {col_19277, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1336, undefined, t37130, uint32_t(3)); }), Value(({ double t37133 = ((0.05 + (0.045 * (1.0 - num(({ const Value t37131[] = {get(o_19268, NM(351), SITE(23779)), Value(0.02), Value(0.35)}; call(G.ease_27, undefined, t37131, uint32_t(3)); }))))) * a2_19274); (t37133 * num(({ const Value t37132[] = {get(L2_17220->v, NM(437), SITE(23780)), Value(0.3), Value(1.0)}; call(G.ease_27, undefined, t37132, uint32_t(3)); }))); }))}; call(G.css_1335, undefined, t37129, uint32_t(2)); }); set(t37135, NM(49), t37134, SITE(23781)); t37134; }); });
(void)({ const Value t37136 = c2_17167->v; invoke(t37136, NM(148), SITE(23782), nullptr, uint32_t(0)); });
(void)({ const Value t37137 = c2_17167->v; ({ const Value t37138[] = {X_19272, Y2_19273, Value(r_19269), Value(0.0), Value(G.TAU31_1398)}; invoke(t37137, NM(162), SITE(23783), t37138, uint32_t(5)); }); });
(void)({ const Value t37139 = c2_17167->v; invoke(t37139, NM(74), SITE(23784), nullptr, uint32_t(0)); });
(void)({ const Value t37140 = c2_17167->v; invoke(t37140, NM(54), SITE(23785), nullptr, uint32_t(0)); });
(void)({ const Value t37141 = c2_17167->v; ({ const Value t37142[] = {X_19272, Y2_19273}; invoke(t37141, NM(120), SITE(23786), t37142, uint32_t(2)); }); });
(void)({ const Value t37143 = c2_17167->v; ({ const Value t37144[] = {Value(({ double t37146 = ((truthy(get(o_19268, NM(629), SITE(23787))) ? 1.0 : (-1.0)) * 0.55); (t37146 * (1.0 - num(({ const Value t37145[] = {get(o_19268, NM(435), SITE(23788)), Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t37145, uint32_t(3)); })))); }))}; invoke(t37143, NM(124), SITE(23789), t37144, uint32_t(1)); }); });
if (!truthy(get(o_19268, NM(629), SITE(23790)))) {
(void)({ const Value t37147 = c2_17167->v; ({ const Value t37148[] = {Value((-1.0)), Value(1.0)}; invoke(t37147, NM(122), SITE(23791), t37148, uint32_t(2)); }); });
}
(void)({ Value t37152 = c2_17167->v; ({ const Value t37151 = ({ const Value t37149[] = {(less(get(o_19268, NM(351), SITE(23792)), Value(0.4), 0) ? ({ const Value t37150[] = {col_19277, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1336, undefined, t37150, uint32_t(3)); }) : col_19277), Value(Jmin(1.0, ((less(get(o_19268, NM(351), SITE(23793)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19274)))}; call(G.css_1335, undefined, t37149, uint32_t(2)); }); set(t37152, NM(49), t37151, SITE(23794)); t37151; }); });
(void)({ const Value t37153 = c2_17167->v; invoke(t37153, NM(148), SITE(23795), nullptr, uint32_t(0)); });
(void)({ const Value t37154 = c2_17167->v; ({ const Value t37155[] = {Value(0.0), Value(0.0), Value(r_19269), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t37154, NM(162), SITE(23796), t37155, uint32_t(5)); }); });
(void)({ const Value t37156 = c2_17167->v; ({ const Value t37157[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19268, NM(351), SITE(23797))))))) * r_19269)), Value(r_19269), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19268, NM(351), SITE(23798)), Value(0.5), 0))}; invoke(t37156, NM(170), SITE(23799), t37157, uint32_t(8)); }); });
(void)({ const Value t37158 = c2_17167->v; invoke(t37158, NM(74), SITE(23800), nullptr, uint32_t(0)); });
(void)({ const Value t37159 = c2_17167->v; invoke(t37159, NM(61), SITE(23801), nullptr, uint32_t(0)); });
return undefined;
}
// function 50694
Value w2159(const Call& c) { (void)c;   Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17168 = c.fn->held_()[2]; Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19325 = c[0]; Value i_19326 = c[1]; Value l_19327 = c[2]; 
return Value(((equal(({ const Value t37183 = l_19327; ({ const Value t37184[] = {b_19325}; invoke(t37183, NM(471), SITE(23837), t37184, uint32_t(1)); }); }), i_19326) && ({ Value t37187 = ({ Value t37185 = get(b_19325, NM(283), SITE(23838)); add(t37185, get(b_19325, NM(458), SITE(23839))); }); less(t37187, Value((num(s2_17190->v) - (({ double t37186 = ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(23840)))) + 60.0); (t37186 * num(add(get(b_19325, NM(449), SITE(23841)), dz_17180->v))); }) / num(f3_17188->v)))), 1); })) && ({ double t37190 = ({ Value t37188 = get(b_19325, NM(283), SITE(23842)); (num(t37188) - num(get(b_19325, NM(458), SITE(23843)))); }); less(Value(t37190), add(s2_17190->v, Value((({ double t37189 = ((num(right_17198->v) - num(carX_17194->v)) + 60.0); (t37189 * num(add(get(b_19325, NM(449), SITE(23844)), dz_17180->v))); }) / num(f3_17188->v)))), 0); })));
}
// function 54165
Value w2236(const Call& c) { (void)c;   const Value t_19760 = c.fn->held_()[0]; const Value o_19756 = c.fn->held_()[1]; const Value m3_19757 = c.fn->held_()[2]; const Value q2_19758 = c.fn->held_()[3]; const Value z_19759 = c.fn->held_()[4];  Value i_19761 = c[0]; 
return Value(({ double t37740 = ({ double t37738 = ({ double t37735 = ({ double t37732 = Jpow((1.0 - num(t_19760)), 3.0); (t37732 * num(element(o_19756, i_19761))); }); (t37735 + ({ double t37734 = ({ double t37733 = (3.0 * num(t_19760)); (t37733 * Jpow((1.0 - num(t_19760)), 2.0)); }); (t37734 * num(element(m3_19757, i_19761))); })); }); (t37738 + ({ double t37737 = ({ double t37736 = ((3.0 * num(t_19760)) * num(t_19760)); (t37736 * (1.0 - num(t_19760))); }); (t37737 * num(element(q2_19758, i_19761))); })); }); (t37740 + ({ double t37739 = Jpow(num(t_19760), 3.0); (t37739 * num(element(z_19759, i_19761))); })); }));
}
// build3 55006
Value f2254(Value sc_19897, Value L2_19898, Value out7_19899, Value step3_19900, Value fine_19901) { Globals& G = *now_; 
Value w_19902 = get(sc_19897, NM(32), SITE(24335)); Value S03_19903 = get(out7_19899, NM(283), SITE(24336)); Value S110_19904 = add(S03_19903, get(out7_19899, NM(11), SITE(24337)));
for (Walk t37910(get(out7_19899, NM(303), SITE(24338))); t37910.next();) { Value g_19905 = t37910.now();
{
if (((!equal(get(g_19905, NM(9), SITE(24339)), TX(213)) || less(get(g_19905, NM(85), SITE(24340)), S03_19903, 2)) || less(get(g_19905, NM(283), SITE(24341)), S110_19904, 3))) {
continue;
}
double a2_19906 = Jmax(num(get(g_19905, NM(283), SITE(24342))), num(S03_19903)); double b_19907 = Jmin(num(get(g_19905, NM(85), SITE(24343))), num(S110_19904)); Value l_19908 = listed({Value(a2_19906)});
{ Value s2_19917 = add(S03_19903, step3_19900);
for (; less(s2_19917, Value(b_19907), 0); (void)(s2_19917 = add(s2_19917, step3_19900))) {
if (less(s2_19917, Value((a2_19906 + 0.5)), 1)) {
(void)({ const Value t37912 = l_19908; ({ const Value t37913[] = {s2_19917}; invoke(t37912, NM(5), SITE(24344), t37913, uint32_t(1)); }); });
}
} }
(void)({ const Value t37914 = l_19908; ({ const Value t37915[] = {Value(b_19907)}; invoke(t37914, NM(5), SITE(24345), t37915, uint32_t(1)); }); });
Value C3_19909 = construct(global(NM(511), SITE(24346)), nullptr, uint32_t(0)); Value lo_19912 = Value(function(w2257, "lo", 1, {}, 2)); Value ro_19913 = Value(function(w2258, "ro", 1, {}, 2)); Value roof4_19915 = (less(get(sc_19897, NM(445), SITE(24347)), Value(0.2), 1) ? f2259(({ const Value t37916[] = {G.CON_1494, Value(0.9)}; call(G.dim_1495, undefined, t37916, uint32_t(2)); }), sc_19897) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_19916 = ({ const Value t37917[] = {G.CON_1494, Value(0.42)}; call(G.dim_1495, undefined, t37917, uint32_t(2)); });
{ double i_19926 = 0.0;
for (; ({ double t37919 = (i_19926 + 1.0); less(Value(t37919), lengthOf(l_19908, SITE(24348)), 0); }); (i_19926 = (i_19926 + 1.0))) {
{
Value p_19927 = f2255(element(l_19908, i_19926), C3_19909, sc_19897, out7_19899); Value q2_19928 = f2255(element(l_19908, (i_19926 + 1.0)), C3_19909, sc_19897, out7_19899);
(void)f2260(lo_19912, (-0.4), lo_19912, G.ROOF2_1491, shade8_19916, MISSING, L2_19898, p_19927, q2_19928, out7_19899);
(void)({ double t37921 = G.ROOF2_1491; double t37922 = G.ROOF2_1491; f2260(lo_19912, t37921, ro_19913, t37922, ({ const Value t37920[] = {G.CON_1494, Value(0.32)}; call(G.dim_1495, undefined, t37920, uint32_t(2)); }), MISSING, L2_19898, p_19927, q2_19928, out7_19899); });
(void)({ double t37924 = G.ROOF2_1491; double t37925 = (G.ROOF2_1491 + 1.0); f2260(ro_19913, t37924, ro_19913, t37925, ({ const Value t37923[] = {G.CON_1494, Value(0.8)}; call(G.dim_1495, undefined, t37923, uint32_t(2)); }), MISSING, L2_19898, p_19927, q2_19928, out7_19899); });
(void)({ Value t37926 = Value(function(w2261, "", 1, {ro_19913}, 2)); double t37927 = G.ROOF2_1491; Value t37928 = Value(function(w2262, "", 1, {ro_19913}, 2)); double t37929 = (G.ROOF2_1491 + 1.0); f2260(t37926, t37927, t37928, t37929, G.CON_1494, MISSING, L2_19898, p_19927, q2_19928, out7_19899); });
(void)({ double t37931 = G.ROOF2_1491; Value t37932 = Value(function(w2263, "", 1, {ro_19913}, 2)); double t37933 = G.ROOF2_1491; f2260(ro_19913, t37931, t37932, t37933, ({ const Value t37930[] = {G.CON_1494, Value(0.3)}; call(G.dim_1495, undefined, t37930, uint32_t(2)); }), MISSING, L2_19898, p_19927, q2_19928, out7_19899); });
(void)({ Value t37934 = Value(function(w2264, "", 1, {ro_19913}, 2)); double t37935 = (G.ROOF2_1491 + 1.0); Value t37936 = Value(function(w2265, "", 1, {lo_19912}, 2)); double t37937 = (G.TOP3_1492 + 0.3); f2260(t37934, t37935, t37936, t37937, roof4_19915, (less(get(sc_19897, NM(445), SITE(24349)), Value(0.2), 1) ? 3.0 : 0.0), L2_19898, p_19927, q2_19928, out7_19899); });
(void)({ Value t37939 = Value(function(w2266, "", 1, {lo_19912}, 2)); f2260(lo_19912, 0.0, t37939, 0.16, ({ const Value t37938[] = {G.CON_1494, Value(0.5)}; call(G.dim_1495, undefined, t37938, uint32_t(2)); }), MISSING, L2_19898, p_19927, q2_19928, out7_19899); });
}
} }
for (Walk t37940(listed({get(g_19905, NM(283), SITE(24350)), get(g_19905, NM(85), SITE(24351))})); t37940.next();) { Value s2_19942 = t37940.now();
if ((less(s2_19942, S03_19903, 3) && less(s2_19942, S110_19904, 0))) {
{
Value p_19943 = f2255(s2_19942, C3_19909, sc_19897, out7_19899); Value r_19945 = add(f2258(p_19943), Value(0.4)); double k_19946 = f2257(p_19943);
(void)({ double t37941 = G.ROOF2_1491; double t37942 = G.ROOF2_1491; double t37943 = (G.ROOF2_1491 + 1.0); double t37944 = (G.TOP3_1492 + 0.1); f2267((k_19946 - 0.5), t37941, r_19945, t37942, t37943, t37944, G.CON_1494, L2_19898, p_19943, out7_19899); });
(void)({ double t37945 = G.ROOF2_1491; double t37946 = G.ROOF2_1491; f2267((k_19946 - 0.5), (-1.0), Value(k_19946), (-1.0), t37945, t37946, G.CON_1494, L2_19898, p_19943, out7_19899); });
(void)({ double t37948 = (G.TOP3_1492 + 0.5); double t37949 = (G.TOP3_1492 + 3.6); f2267((k_19946 - 7.0), (-1.0), Value((k_19946 - 0.5)), (-1.0), t37948, t37949, ({ const Value t37947[] = {G.CON_1494, Value(0.94)}; call(G.dim_1495, undefined, t37947, uint32_t(2)); }), L2_19898, p_19943, out7_19899); });
(void)({ double t37950 = (num(r_19945) - 0.6); double t37951 = G.ROOF2_1491; double t37952 = G.ROOF2_1491; f2267(t37950, 0.0, r_19945, 0.0, t37951, t37952, G.CON_1494, L2_19898, p_19943, out7_19899); });
}
}
}
if (!truthy(fine_19901)) {
continue;
}
{ double s2_19954 = ({ double t37955 = std::ceil((a2_19906 / G.BAY2_1493)); (t37955 * G.BAY2_1493); });
for (; (s2_19954 < b_19907); (void)(s2_19954 = ({ double t37953 = s2_19954; (t37953 + G.BAY2_1493); }))) {
{
Value p_19955 = f2255(Value(s2_19954), C3_19909, sc_19897, out7_19899);
(void)({ const Value t37956 = sc_19897; ({ const Value t37957[] = {L2_19898, p_19955, Value(function(w2268, "", 3, {out7_19899}, 2)), add(f2258(p_19955), Value(0.2)), Value(0.44), Value(G.ROOF2_1491), Value(0.55), G.CON_1494}; invoke(t37956, NM(858), SITE(24352), t37957, uint32_t(8)); }); });
(void)({ const Value t37958 = L2_19898; ({ const Value t37959[] = {f2256(p_19955, Value((f2257(p_19955) + 0.03)), 0.0, out7_19899), ({ Value t37960 = f2255(Value(Jmin(b_19907, (s2_19954 + 0.5))), C3_19909, sc_19897, out7_19899); f2256(t37960, Value((f2257(p_19955) + 0.03)), 0.0, out7_19899); }), ({ Value t37961 = f2255(Value(Jmin(b_19907, (s2_19954 + 0.5))), C3_19909, sc_19897, out7_19899); double t37962 = (f2257(p_19955) + 0.03); f2256(t37961, Value(t37962), G.ROOF2_1491, out7_19899); }), ({ double t37963 = (f2257(p_19955) + 0.03); f2256(p_19955, Value(t37963), G.ROOF2_1491, out7_19899); }), ({ const Value t37964[] = {G.CON_1494, Value(0.54)}; call(G.dim_1495, undefined, t37964, uint32_t(2)); }), Value(3.0)}; invoke(t37958, NM(1481), SITE(24353), t37959, uint32_t(6)); }); });
double y_19956 = (G.ROOF2_1491 - 0.05);
for (Walk t37965(listed({listed({Value(f2257(p_19955)), f2258(p_19955)})})); t37965.next();) { const Value t37966 = listOf(t37965.now()); Value o_19960 = element(t37966, 0.0); Value e_19961 = element(t37966, 1.0);
(void)({ const Value t37967 = L2_19898; ({ const Value t37968[] = {f2256(p_19955, o_19960, (y_19956 - 0.28), out7_19899), f2256(p_19955, e_19961, (y_19956 - 0.28), out7_19899), f2256(p_19955, e_19961, y_19956, out7_19899), f2256(p_19955, o_19960, y_19956, out7_19899), ({ const Value t37969[] = {G.CON_1494, Value(0.46)}; call(G.dim_1495, undefined, t37969, uint32_t(2)); }), Value(3.0)}; invoke(t37967, NM(1481), SITE(24354), t37968, uint32_t(6)); }); });
}
}
} }
{ double s2_19962 = (std::ceil((a2_19906 / 14.0)) * 14.0);
for (; (s2_19962 < b_19907); (void)(s2_19962 = (s2_19962 + 14.0))) {
{
Value p_19963 = f2255(Value(s2_19962), C3_19909, sc_19897, out7_19899); double o_19964 = ((-num(get(p_19963, NM(1482), SITE(24355)))) + 1.4);
(void)({ const Value t37971 = L2_19898; ({ const Value t37972[] = {f2256(p_19963, Value((o_19964 - 0.3)), (G.ROOF2_1491 - 0.3), out7_19899), f2256(p_19963, Value((o_19964 + 0.3)), (G.ROOF2_1491 - 0.3), out7_19899), ({ Value t37973 = f2255(Value(Jmin(b_19907, (s2_19962 + 1.4))), C3_19909, sc_19897, out7_19899); f2256(t37973, Value((o_19964 + 0.3)), (G.ROOF2_1491 - 0.3), out7_19899); }), ({ Value t37974 = f2255(Value(Jmin(b_19907, (s2_19962 + 1.4))), C3_19909, sc_19897, out7_19899); f2256(t37974, Value((o_19964 - 0.3)), (G.ROOF2_1491 - 0.3), out7_19899); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t37971, NM(1481), SITE(24356), t37972, uint32_t(6)); }); });
(void)({ const Value t37975 = get(out7_19899, NM(384), SITE(24357)); ({ const Value t37976[] = {made(SHAPE(400), {f2256(p_19963, Value(o_19964), (G.ROOF2_1491 - 0.4), out7_19899), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f2256(p_19963, Value((o_19964 + 1.5)), 0.05, out7_19899)})}; invoke(t37975, NM(5), SITE(24358), t37976, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 56212
Value w2314(const Call& c) { (void)c;   const Value c2_20355 = c.fn->held_()[0];  Value p_20378 = c[0]; Value i_20379 = c[1]; 
return ({ const Value t38770 = c2_20355; const Value t38771 = element(t38770, (truthy(i_20379) ? TX(56) : TX(57))); ({ const Value t38772[] = {element(p_20378, 0.0), element(p_20378, 1.0)}; call(t38771, t38770, t38772, uint32_t(2)); }); });
}
// bad 56641
Value f2360(Value X_20749, Value world_20729) { 
return ({ const Value t39551 = world_20729; ({ const Value t39552[] = {X_20749, Value(function(w2361, "", 1, {}, 2))}; invoke(t39551, NM(424), SITE(25230), t39552, uint32_t(2)); }); });
}
// f3 58060
Value f2367(Value q2_20844, double d_20845, Value K_20824) { Globals& G = *now_; if (missing(d_20845)) d_20845 = 0.3; 
return ({ const Value t39809 = K_20824; ({ const Value t39810[] = {({ const Value t39811 = K_20824; ({ const Value t39812[] = {({ const Value t39813 = get(K_20824, NM(97), SITE(25363)); ({ const Value t39814[] = {q2_20844}; invoke(t39813, NM(393), SITE(25364), t39814, uint32_t(1)); }); }), G.BLACK7_1558, Value(d_20845)}; invoke(t39811, NM(360), SITE(25365), t39812, uint32_t(3)); }); })}; invoke(t39809, NM(359), SITE(25366), t39810, uint32_t(1)); }); });
}
// put5 59433
Value f2428(Value a2_21365, Value b_21366, Value t_21367, double L0_21359, double nb_21360, Value hide_21361) { Globals& G = *now_; 
{ double q2_21368 = Jmax(0.0, std::ceil(({ double t40881 = (num(a2_21365) - L0_21359); (t40881 / G.BIN2_1725); })));
for (; ({ double t40883 = q2_21368; (t40883 <= Jmin((nb_21360 - 1.0), (std::floor(({ double t40882 = (num(b_21366) - L0_21359); (t40882 / G.BIN2_1725); })) - 1.0))); }); (q2_21368 = (q2_21368 + 1.0))) {
if (less(t_21367, element(hide_21361, q2_21368), 0)) {
(void)({ const Value t40884 = t_21367; put(hide_21361, Value(q2_21368), t40884); t40884; });
}
} }
return undefined;
}
// lockSounds 61038
Value f2562(Value w_22361, Value s2_22362) { Globals& G = *now_; 
Value q2_22363 = ({ const Value t43390[] = {w_22361, s2_22362}; call(G.lockAt_1767, undefined, t43390, uint32_t(2)); }); Value S37_22364 = ({ const Value t43392 = q2_22363; !truthy(t43392) ? t43392 : ({ const Value t43391[] = {w_22361, q2_22363}; call(G.stateOf_1774, undefined, t43391, uint32_t(2)); }); });
return (truthy(S37_22364) ? ({ const Value t43395 = ({ const Value t43393 = get(S37_22364, NM(901), SITE(27414)); ({ const Value t43394[] = {Value(0.0)}; invoke(t43393, NM(87), SITE(27415), t43394, uint32_t(1)); }); }); ({ const Value t43396[] = {Value(function(w2563, "", 1, {s2_22362}, 2))}; invoke(t43395, NM(41), SITE(27416), t43396, uint32_t(1)); }); }) : Value(array()));
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1])); }
// t 63282
Value f2684(Value q2_23055, Value K_23046, Value U2_23048) { 
return ({ const Value t44955 = K_23046; ({ const Value t44956[] = {({ const Value t44957 = U2_23048; ({ const Value t44958[] = {q2_23055}; invoke(t44957, NM(99), SITE(28410), t44958, uint32_t(1)); }); })}; invoke(t44955, NM(359), SITE(28411), t44956, uint32_t(1)); }); });
}
// cave 63849
Value f2729(Value K_23438, Value t_23439) { Globals& G = *now_; 
const Value t45984 = K_23438; needObject(t45984); Value c2_23440 = get(t45984, NM(127), SITE(28978)); Value PX_23441 = get(t45984, NM(419), SITE(28979)); Value PY_23442 = get(t45984, NM(420), SITE(28980)); Value world_23443 = get(t45984, NM(308), SITE(28981)); Value box10_23444 = get(t45984, NM(259), SITE(28982)); Value right_23445 = get(t45984, NM(422), SITE(28983)); Value bot_23446 = get(t45984, NM(417), SITE(28984)); Value X02_23447 = get(t45984, NM(306), SITE(28985)); Value X12_23448 = get(t45984, NM(307), SITE(28986)); double TZ2_23449 = 29.0;
(void)f2735(K_23438, t_23439);
for (Walk t45985(get(t_23439, NM(1356), SITE(28987))); t45985.next();) { Value h4_23450 = t45985.now();
{
if ((({ Value t45986 = get(h4_23450, NM(343), SITE(28988)); less(t45986, Value((num(X02_23447) - 40.0)), 0); }) || ({ Value t45987 = get(h4_23450, NM(80), SITE(28989)); less(t45987, add(X12_23448, Value(40.0)), 1); }))) {
{
if (((({ Value t45988 = get(h4_23450, NM(80), SITE(28990)); (num(t45988) - num(get(K_23438, NM(283), SITE(28991)))); }) > 0.0) && (({ Value t45989 = get(h4_23450, NM(80), SITE(28992)); (num(t45989) - num(get(K_23438, NM(283), SITE(28993)))); }) < 900.0))) {
(void)(void)(({ const Value t45990[] = {world_23443, h4_23450}; call(G.hallPlace_1866, undefined, t45990, uint32_t(2)); })), f2734();
}
continue;
}
}
Value Q_23451 = ({ const Value t45991[] = {world_23443, h4_23450}; call(G.hallPlace_1866, undefined, t45991, uint32_t(2)); });
Value l_23453 = Value(array());
(void)f2731(get(h4_23450, NM(80), SITE(28994)), 1.0, 0.0, l_23453, h4_23450, world_23443);
Value n3_23455 = lengthOf(l_23453, SITE(28995));
(void)f2731(get(h4_23450, NM(343), SITE(28996)), (-1.0), 1.0, l_23453, h4_23450, world_23443);
Value p_23456 = ({ const Value t45998 = ({ Arr* t45992 = array(2); spread(t45992, ({ const Value t45993 = l_23453; ({ const Value t45994[] = {Value(0.0), n3_23455}; invoke(t45993, NM(358), SITE(28997), t45994, uint32_t(2)); }); })); spread(t45992, ({ const Value t45997 = ({ const Value t45995 = l_23453; ({ const Value t45996[] = {n3_23455}; invoke(t45995, NM(358), SITE(28998), t45996, uint32_t(1)); }); }); invoke(t45997, NM(160), SITE(28999), nullptr, uint32_t(0)); })); Value{t45992}; }); ({ const Value t45999[] = {Value(function(w2732, "", 1, {PX_23441, Value(TZ2_23449), PY_23442}, 2))}; invoke(t45998, NM(41), SITE(29000), t45999, uint32_t(1)); }); });
(void)({ const Value t46000 = c2_23440; invoke(t46000, NM(54), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t46001 = c2_23440; invoke(t46001, NM(148), SITE(29002), nullptr, uint32_t(0)); });
(void)({ const Value t46002 = p_23456; ({ const Value t46003[] = {Value(function(w2733, "", 2, {c2_23440}, 2))}; invoke(t46002, NM(12), SITE(29003), t46003, uint32_t(1)); }); });
(void)({ const Value t46004 = c2_23440; invoke(t46004, NM(158), SITE(29004), nullptr, uint32_t(0)); });
(void)({ const Value t46005 = c2_23440; invoke(t46005, NM(414), SITE(29005), nullptr, uint32_t(0)); });
(void)f2695(K_23438, Q_23451);
(void)({ const Value t46006 = c2_23440; invoke(t46006, NM(61), SITE(29006), nullptr, uint32_t(0)); });
for (Walk t46007(listed({listed({Value(1.0), n3_23455}), listed({n3_23455, Value((num(lengthOf(p_23456, SITE(29007))) - 1.0))})})); t46007.next();) { const Value t46008 = listOf(t46007.now()); Value a2_23467 = element(t46008, 0.0); Value b_23468 = element(t46008, 1.0);
{
(void)({ const Value t46009 = c2_23440; invoke(t46009, NM(148), SITE(29008), nullptr, uint32_t(0)); });
{ Value i_23469 = a2_23467;
for (; less(i_23469, b_23468, 0); (i_23469 = Value((num(i_23469) + 1.0)))) {
(void)({ const Value t46011 = c2_23440; ({ const Value t46012[] = {element(element(p_23456, i_23469), 0.0), element(element(p_23456, i_23469), 1.0)}; invoke(t46011, NM(62), SITE(29009), t46012, uint32_t(2)); }); });
} }
(void)({ const Value t46019 = ({ const Value t46013 = K_23438; ({ const Value t46014[] = {({ const Value t46015 = K_23438; ({ const Value t46016[] = {({ const Value t46017 = get(K_23438, NM(97), SITE(29010)); ({ const Value t46018[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t46017, NM(393), SITE(29011), t46018, uint32_t(1)); }); }), get(get(K_23438, NM(97), SITE(29012)), NM(287), SITE(29013)), Value(0.1)}; invoke(t46015, NM(360), SITE(29014), t46016, uint32_t(3)); }); }), Value(0.9)}; invoke(t46013, NM(359), SITE(29015), t46014, uint32_t(2)); }); }); set(c2_23440, NM(146), t46019, SITE(29016)); t46019; });
(void)({ const double t46020 = 2.4; set(c2_23440, NM(147), Value(t46020), SITE(29017)); t46020; });
(void)({ const Value t46021 = c2_23440; invoke(t46021, NM(150), SITE(29018), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_23444; undefined; });
(void)({ right_23445; undefined; });
(void)({ bot_23446; undefined; });
return undefined;
}
Value w2729(const Call& c) { (void)c;  return Value(f2729(c[0], c[1])); }
// function 66544
Value w2873(const Call& c) { (void)c;   const double X_24490 = num(c.fn->held_()[0]);  Value q2_24495 = c[0]; 
return Value(((equal(get(q2_24495, NM(9), SITE(30458)), TX(253)) && less(Value(X_24490), add(get(q2_24495, NM(283), SITE(30459)), Value(50.0)), 1)) && (X_24490 < (num(get(q2_24495, NM(85), SITE(30460))) - 90.0))));
}
// function 68794
Value w2949(const Call& c) { (void)c;   const Value l_24976 = c.fn->held_()[0];  Value i_24991 = c[0]; 
return Value(equal(get(element(l_24976, i_24991), NM(9), SITE(31469)), TX(1958)));
}
// hash3 69954
double f3116(double q2_25908) { 
double s2_25909 = (std::sin(((q2_25908 * 91.7) + 3.1)) * 43758.5453);
return (s2_25909 - std::floor(s2_25909));
}
// function 82423
Value w3375(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27629 = num(c.fn->held_()[0]); const double h4_27631 = num(c.fn->held_()[1]); const double w_27630 = num(c.fn->held_()[2]); const Value C3_27632 = c.fn->held_()[3];  Value K2_27651 = c[0]; Value P15_27652 = c[1]; 
(void)({ const Value t54254[] = {K2_27651, P15_27652, listed({listed({Value(a2_27629), Value(0.0)}), listed({Value(a2_27629), Value(h4_27631)}), listed({Value((a2_27629 + w_27630)), Value(h4_27631)}), listed({Value((a2_27629 + w_27630)), Value(0.0)})}), C3_27632, Value(0.34)}; call(G.wash3_2558, undefined, t54254, uint32_t(5)); });
(void)({ const Value t54255 = P15_27652; ({ const Value t54256[] = {Value((a2_27629 + (w_27630 / 2.0))), Value(2.0), Value((w_27630 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t54255, NM(385), SITE(34623), t54256, uint32_t(5)); }); });
return undefined;
}
// function 82459
Value w3382(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27660 = c.fn->held_()[0]; const Value r_27658 = c.fn->held_()[1];  Value K3_27685 = c[0]; 
return ({ const Value t54417[] = {K3_27685, made(SHAPE(529), {X_27660}), Value(58.4), ({ Arr* t54418 = array(2); t54418->push(listed({Value((3.0 + (5.0 * num(({ const Value t54419[] = {Value(10.0)}; call(r_27658, undefined, t54419, uint32_t(1)); }))))), TX(1762), ({ Value t54421 = listed({TX(2067), TX(2068), TX(2069)}); element(t54421, double(i32((num(({ const Value t54420[] = {Value(11.0)}; call(r_27658, undefined, t54420, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t54418, (less(({ const Value t54425[] = {Value(12.0)}; call(r_27658, undefined, t54425, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t54422[] = {Value(13.0)}; call(r_27658, undefined, t54422, uint32_t(1)); }))))), TX(1297), ({ Value t54424 = listed({TX(2070), TX(2071), TX(2072)}); element(t54424, double(i32((num(({ const Value t54423[] = {Value(14.0)}; call(r_27658, undefined, t54423, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t54418}; })}; call(G.cars3_2557, undefined, t54417, uint32_t(4)); });
}
// function 85139
Value w3465(const Call& c) { (void)c;   const Value c2_28219 = c.fn->held_()[0]; const Value x_28238 = c.fn->held_()[1]; const double m3_28239 = num(c.fn->held_()[2]); const Value PY_28231 = c.fn->held_()[3]; const Value base9_28240 = c.fn->held_()[4]; const double z_28234 = num(c.fn->held_()[5]);  const Value t55684 = listOf(c[0]); Value a2_28249 = element(t55684, 0.0); Value h4_28250 = element(t55684, 1.0); Value i_28251 = c[1]; 
return ({ const Value t55685 = c2_28219; const Value t55686 = element(t55685, (truthy(i_28251) ? TX(56) : TX(57))); ({ const Value t55687[] = {add(x_28238, Value(((num(a2_28249) * 1000.0) * m3_28239))), ({ const Value t55688[] = {add(base9_28240, Value(((num(h4_28250) - 1000.0) * 1.12))), Value(z_28234)}; call(PY_28231, undefined, t55688, uint32_t(2)); })}; call(t55686, t55685, t55687, uint32_t(2)); }); });
}
// smoke3 85530
Value f3488(Value S37_28476, double x_28477, double y_28478, double tall_28479, double al_28480) { Globals& G = *now_; if (missing(tall_28479)) tall_28479 = 4.0; if (missing(al_28480)) al_28480 = 0.18; 
const Value t55987 = S37_28476; needObject(t55987); Value K_28481 = get(t55987, NM(965), SITE(35744)); Value P14_28482 = get(t55987, NM(99), SITE(35745)); Value c2_28483 = get(K_28481, NM(127), SITE(35746)); double w_28484 = ((-num(({ const Value t55988 = get(get(K_28481, NM(309), SITE(35747)), NM(398), SITE(35748)); truthy(t55988) ? t55988 : Value(0.0); }))) * 0.22);
if (less(get(S37_28476, NM(901), SITE(35749)), Value(0.1), 0)) {
return undefined;
}
{ double e_28485 = 0.0;
for (; (e_28485 < 5.0); (e_28485 = (e_28485 + 1.0))) {
{
const Value t55991 = listOf(({ Value t55990 = get(K_28481, NM(90), SITE(35750)); f23(t55990, Value(0.16), Value(e_28485), Value(((x_28477 * 13.0) + 400.0))); })); Value u_28486 = element(t55991, 0.0); Value r_28487 = element(t55991, 1.0);
(void)({ Value t56006 = ({ const Value t55992 = P14_28482; ({ const Value t55993[] = {Value(({ double t55997 = ({ double t55995 = (x_28477 + (((w_28484 * num(u_28486)) * num(u_28486)) * 2.0)); (t55995 + ((0.3 * (num(({ const Value t55994[] = {Value(1.0)}; call(r_28487, undefined, t55994, uint32_t(1)); })) - 0.5)) * num(u_28486))); }); (t55997 + (0.25 * num(({ const Value t55996[] = {Value(e_28485), Value(3.0), Value((num(get(K_28481, NM(90), SITE(35751))) * 0.5))}; call(G.noise_29, undefined, t55996, uint32_t(3)); })))); }))}; invoke(t55992, NM(300), SITE(35752), t55993, uint32_t(1)); }); }); Value t56007 = ({ const Value t55998 = P14_28482; ({ const Value t55999[] = {Value((y_28478 + (num(u_28486) * tall_28479)))}; invoke(t55998, NM(367), SITE(35753), t55999, uint32_t(1)); }); }); double t56008 = ({ double t56001 = (0.2 + (num(u_28486) * (0.6 + (0.5 * num(({ const Value t56000[] = {Value(2.0)}; call(r_28487, undefined, t56000, uint32_t(1)); })))))); (t56001 * num(get(S37_28476, NM(361), SITE(35754)))); }); Value t56009 = ({ const Value t56002 = K_28481; ({ const Value t56003[] = {get(get(K_28481, NM(97), SITE(35755)), NM(399), SITE(35756)), G.WHITE23_2670, Value((0.4 * num(get(get(K_28481, NM(97), SITE(35757)), NM(389), SITE(35758)))))}; invoke(t56002, NM(360), SITE(35759), t56003, uint32_t(3)); }); }); double t56010 = ({ double t56005 = ({ double t56004 = ((1.3 * al_28480) * num(get(S37_28476, NM(901), SITE(35760)))); (t56004 * Jmin(1.0, (num(u_28486) * 6.0))); }); (t56005 * Jpow((1.0 - num(u_28486)), 1.3)); }); f191(c2_28483, t56006, t56007, t56008, t56009, Value(t56010), Value(e_28485)); });
}
} }
return undefined;
}
// r 86063
Value f3508(Value e_28594, Value world_28581, Value n3_28580, Box* i_28589) { Globals& G = *now_; 
return ({ const Value t56271[] = {get(world_28581, NM(296), SITE(35912)), add(Value((2780.0 + (num(n3_28580) * 31.0))), e_28594), i_28589->v}; call(G.hash_28, undefined, t56271, uint32_t(3)); });
}
Value w3508(const Call& c) { (void)c; const Value world_28581 = c.fn->held_()[0]; const Value n3_28580 = c.fn->held_()[1]; Box* i_28589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3508(c[0], world_28581, n3_28580, i_28589)); }
// function 86728
Value w3563(const Call& c) { (void)c;   const double X_29095 = num(c.fn->held_()[0]);  Value q2_29101 = c[0]; 
return Value(((equal(get(q2_29101, NM(9), SITE(36497)), TX(253)) && less(Value(X_29095), add(get(q2_29101, NM(283), SITE(36498)), Value(61.0)), 1)) && (X_29095 < (num(get(q2_29101, NM(85), SITE(36499))) - 104.0))));
}
// R3 87964
Value f3573(Value q2_29163, Value world_29157, Value K_29144) { 
return (equal(Value(kindOf(get(q2_29163, NM(1678), SITE(36601)))), TX(252)) ? ({ const Value t57463 = q2_29163; ({ const Value t57464[] = {Value(Jmod(num(({ Value t57465 = get(world_29157, NM(464), SITE(36596)); add(t57465, Value((num(get(get(K_29144, NM(310), SITE(36597)), NM(89), SITE(36598))) / 24.0))); })), 365.0))}; invoke(t57463, NM(1678), SITE(36599), t57464, uint32_t(1)); }); }) : ({ const Value t57466 = get(q2_29163, NM(1678), SITE(36600)); truthy(t57466) ? t57466 : Value(100000.0); }));
}
// done2 94542
Value f3684(Box* l_30181, Value c2_30162, Value PX_30166, double z1_30174, Value PY_30167, Value K_30161, double z0_30175, Value css11_30163, Value mixc12_30164, Value L2_30165, Value sky2_30180) { Globals& G = *now_; 
if (less(lengthOf(l_30181->v, SITE(37770)), Value(2.0), 0)) {
{
(void)(l_30181->v = Value(array()));
return undefined;
}
}
(void)({ const Value t59486 = c2_30162; invoke(t59486, NM(148), SITE(37771), nullptr, uint32_t(0)); });
(void)({ const Value t59487 = l_30181->v; ({ const Value t59488[] = {Value(function(w3685, "", 2, {c2_30162, PX_30166, Value(z1_30174), PY_30167, K_30161}, 2))}; invoke(t59487, NM(12), SITE(37772), t59488, uint32_t(1)); }); });
for (Walk t59489(({ const Value t59491 = ({ const Value t59490 = l_30181->v; invoke(t59490, NM(358), SITE(37773), nullptr, uint32_t(0)); }); invoke(t59491, NM(160), SITE(37774), nullptr, uint32_t(0)); })); t59489.next();) { Value X_30187 = t59489.now();
(void)({ const Value t59492 = c2_30162; ({ const Value t59493[] = {({ const Value t59494[] = {X_30187, Value(z0_30175)}; call(PX_30166, undefined, t59494, uint32_t(2)); }), add(({ const Value t59495[] = {({ const Value t59496[] = {K_30161, X_30187}; call(G.levOf_2964, undefined, t59496, uint32_t(2)); }), Value(z0_30175)}; call(PY_30167, undefined, t59495, uint32_t(2)); }), Value(1.0))}; invoke(t59492, NM(62), SITE(37775), t59493, uint32_t(2)); }); });
}
(void)({ const Value t59497 = c2_30162; invoke(t59497, NM(158), SITE(37776), nullptr, uint32_t(0)); });
Value g_30184 = ({ const Value t59498 = c2_30162; ({ const Value t59499[] = {Value(0.0), ({ const Value t59500[] = {({ const Value t59501[] = {K_30161, element(l_30181->v, 0.0)}; call(G.levOf_2964, undefined, t59501, uint32_t(2)); }), Value(z1_30174)}; call(PY_30167, undefined, t59500, uint32_t(2)); }), Value(0.0), ({ const Value t59502[] = {({ const Value t59503[] = {K_30161, element(l_30181->v, 0.0)}; call(G.levOf_2964, undefined, t59503, uint32_t(2)); }), Value(z0_30175)}; call(PY_30167, undefined, t59502, uint32_t(2)); })}; invoke(t59498, NM(66), SITE(37777), t59499, uint32_t(4)); }); });
(void)({ const Value t59504 = g_30184; ({ const Value t59505[] = {Value(0.0), ({ const Value t59506[] = {({ const Value t59507[] = {({ const Value t59508[] = {({ const Value t59509 = L2_30165; ({ const Value t59510[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t59509, NM(393), SITE(37778), t59510, uint32_t(1)); }); }), sky2_30180, Value(0.24)}; call(mixc12_30164, undefined, t59508, uint32_t(3)); }), get(L2_30165, NM(287), SITE(37779)), Value(0.25)}; call(mixc12_30164, undefined, t59507, uint32_t(3)); })}; call(css11_30163, undefined, t59506, uint32_t(1)); })}; invoke(t59504, NM(68), SITE(37780), t59505, uint32_t(2)); }); });
(void)({ const Value t59511 = g_30184; ({ const Value t59512[] = {Value(0.3), ({ const Value t59513[] = {({ const Value t59514[] = {({ const Value t59515 = L2_30165; ({ const Value t59516[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t59515, NM(393), SITE(37781), t59516, uint32_t(1)); }); }), sky2_30180, Value(0.16)}; call(mixc12_30164, undefined, t59514, uint32_t(3)); })}; call(css11_30163, undefined, t59513, uint32_t(1)); })}; invoke(t59511, NM(68), SITE(37782), t59512, uint32_t(2)); }); });
(void)({ const Value t59517 = g_30184; ({ const Value t59518[] = {Value(1.0), ({ const Value t59519[] = {({ const Value t59520[] = {({ const Value t59521 = L2_30165; ({ const Value t59522[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t59521, NM(393), SITE(37783), t59522, uint32_t(1)); }); }), sky2_30180, Value(0.12)}; call(mixc12_30164, undefined, t59520, uint32_t(3)); })}; call(css11_30163, undefined, t59519, uint32_t(1)); })}; invoke(t59517, NM(68), SITE(37784), t59518, uint32_t(2)); }); });
(void)({ const Value t59523 = g_30184; set(c2_30162, NM(49), t59523, SITE(37785)); t59523; });
(void)({ const Value t59524 = c2_30162; invoke(t59524, NM(74), SITE(37786), nullptr, uint32_t(0)); });
(void)(l_30181->v = Value(array()));
return undefined;
}
// function 98207
Value w3745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30740 = c[0]; Value P14_30741 = c[1]; Value r_30742 = c[2]; Value i_30743 = c[3]; Value G14_30744 = c[4]; Value X_30745 = c[5]; 
double n3_30746 = ((std::fabs(num(i_30743)) * 3.0) + 1.0);
if (less(({ const Value t60997[] = {Value(1.0)}; call(r_30742, undefined, t60997, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t60998 = P14_30741; ({ const Value t60999[] = {Value(0.0), Value(0.0), G14_30744, Value(2.0), ({ const Value t61001 = ({ const Value t61000[] = {K2_30740}; call(G.near6_1563, undefined, t61000, uint32_t(1)); }); ({ const Value t61002[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61001, undefined, t61002, uint32_t(1)); }); })}; invoke(t60998, NM(259), SITE(38431), t60999, uint32_t(5)); }); });
(void)({ const Value t61003 = P14_30741; ({ const Value t61004[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G14_30744) - 0.1)), Value(2.5)}), listed({add(G14_30744, Value(0.2)), Value(2.0)})}), ({ const Value t61006 = ({ const Value t61005[] = {K2_30740}; call(G.near6_1563, undefined, t61005, uint32_t(1)); }); ({ const Value t61007[] = {element(G.TILE5_3041, 0.0)}; call(t61006, undefined, t61007, uint32_t(1)); }); })}; invoke(t61003, NM(129), SITE(38432), t61004, uint32_t(2)); }); });
(void)({ const Value t61008[] = {K2_30740, P14_30741, Value(4.0), Value(6.5), TX(1833), ({ const Value t61009[] = {Value(n3_30746), Value(6.0)}; call(G.mod2_1706, undefined, t61009, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_1693, undefined, t61008, uint32_t(8)); });
(void)({ const Value t61010[] = {K2_30740, P14_30741, Value(9.6), Value(6.0), TX(2207), ({ const Value t61011[] = {Value((n3_30746 + 1.0)), Value(6.0)}; call(G.mod2_1706, undefined, t61011, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_1693, undefined, t61010, uint32_t(8)); });
(void)({ const Value t61012 = P14_30741; ({ const Value t61013[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61015 = ({ const Value t61014[] = {K2_30740}; call(G.near6_1563, undefined, t61014, uint32_t(1)); }); ({ const Value t61016[] = {element(G.WOOD3_3042, 1.0)}; call(t61015, undefined, t61016, uint32_t(1)); }); })}; invoke(t61012, NM(259), SITE(38433), t61013, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61017[] = {Value(1.0)}; call(r_30742, undefined, t61017, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3742(K2_30740, P14_30741, 0.4, (num(G14_30744) - 0.8), n3_30746, X_30745);
}
} else {
{
(void)f3736(K2_30740, P14_30741, 0.0, (num(G14_30744) * 0.5), n3_30746, X_30745, undefined);
(void)({ double t61018 = (num(G14_30744) * 0.5); f3736(K2_30740, P14_30741, t61018, (num(G14_30744) * 0.5), (n3_30746 + 1.0), X_30745, undefined); });
}
}
}
return undefined;
}
// X 98976
double f3802(double u_31235, double a2_31218, Value L__31226, Value w_31222) { Globals& G = *now_; 
return ((a2_31218 + 0.15) + ({ double t62587 = (num(L__31226) * u_31235); (t62587 * num(({ const Value t62586[] = {Value(0.42), Value(1.0), w_31222}; call(G.mix_25, undefined, t62586, uint32_t(3)); }))); }));
}
// function 100029
Value w3813(const Call& c) { (void)c;     Value r_31333 = c[0]; 
return ({ const Value t62828 = get(r_31333, NM(1688), SITE(39298)); truthy(t62828) ? t62828 : Value(0.0); });
}
// function 103011
Value w3872(const Call& c) { (void)c;   const Value q2_31722 = c.fn->held_()[0];  Value x_31725 = c[0]; 
return Value((Jround((num(x_31725) - num(element(get(q2_31722, NM(0), SITE(39631)), 0.0)))) * 4.0));
}
// rack 106276
Value f4087(Value P14_32782, double back4_32783) { Globals& G = *now_; 
(void)({ const Value t65364[] = {P14_32782, ({ const Value t65365[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3204, undefined, t65365, uint32_t(4)); }), Value(function(w4088, "", 0, {P14_32782}, 2))}; call(G.inside7_3211, undefined, t65364, uint32_t(3)); });
Value B8_32784 = (truthy(back4_32783) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4079(P14_32782, (truthy(back4_32783) ? TX(1760) : TX(1759)), 0.0, 112.0, 1.0, element(B8_32784, 0.0), !truthy(back4_32783));
(void)({ const Value t65366[] = {P14_32782, Value(262.0), Value(122.0), TX(1457)}; call(G.deck2_3288, undefined, t65366, uint32_t(4)); });
(void)f4079(P14_32782, (truthy(back4_32783) ? TX(1762) : TX(1760)), 0.0, 270.0, 0.84, element(B8_32784, 1.0), !truthy(back4_32783));
(void)({ const Value t65367[] = {P14_32782, Value(104.0), Value(124.0), TX(1457)}; call(G.deck2_3288, undefined, t65367, uint32_t(4)); });
for (Walk t65368(listed({listed({Value(106.0), Value(396.0)})})); t65368.next();) { const Value t65369 = listOf(t65368.now()); Value y02_32785 = element(t65369, 0.0); Value y12_32786 = element(t65369, 1.0);
{
Value p_32787 = ({ const Value t65370[] = {Value(112.0), y02_32785, Value(125.0), y12_32786, Value(2.0)}; call(G.bx_3204, undefined, t65370, uint32_t(5)); });
(void)({ const Value t65371 = P14_32782; ({ const Value t65372[] = {p_32787, TX(1457)}; invoke(t65371, NM(343), SITE(40584), t65372, uint32_t(2)); }); });
(void)({ const Value t65373 = P14_32782; ({ const Value t65374[] = {p_32787, y02_32785, y12_32786, listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t65373, NM(1711), SITE(40585), t65374, uint32_t(4)); }); });
(void)({ const Value t65375 = P14_32782; ({ const Value t65376[] = {p_32787, Value(0.6), TX(2299), Value(0.7)}; invoke(t65375, NM(1710), SITE(40586), t65376, uint32_t(4)); }); });
{ double y_32788 = 128.0;
for (; (y_32788 < 390.0); (void)(y_32788 = (y_32788 + 18.0))) {
(void)({ const Value t65378 = P14_32782; ({ const Value t65379[] = {({ const Value t65380[] = {Value(118.4), Value(y_32788), Value(3.2)}; call(G.ov_3205, undefined, t65380, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t65378, NM(343), SITE(40587), t65379, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t65381 = P14_32782; ({ const Value t65382[] = {TX(2326), Value(4.0), TX(2317), Value(1.0)}; invoke(t65381, NM(1710), SITE(40588), t65382, uint32_t(4)); }); });
if (truthy(back4_32783)) {
for (Walk t65383(listed({Value(58.0)})); t65383.next();) { Value x_32789 = t65383.now();
{
Value r_32790 = ({ const Value t65384[] = {Value((num(x_32789) - 20.0)), Value(92.0), add(x_32789, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3204, undefined, t65384, uint32_t(5)); });
(void)({ const Value t65385 = P14_32782; ({ const Value t65386[] = {r_32790, TX(2318)}; invoke(t65385, NM(343), SITE(40589), t65386, uint32_t(2)); }); });
{ double q2_32791 = (-14.0);
for (; (q2_32791 < 18.0); (void)(q2_32791 = (q2_32791 + 8.0))) {
(void)({ const Value t65388 = P14_32782; ({ const Value t65389[] = {glue({TX(2295), add(x_32789, Value(q2_32791)), TX(2327), add(x_32789, Value(q2_32791)), TX(2328)}), Value(2.0), TX(1435), Value(0.7)}; invoke(t65388, NM(1710), SITE(40590), t65389, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 139468
Value w4281(const Call& c) { (void)c;   const Value k_34017 = c.fn->held_()[0];  Value e_34024 = c[0]; 
return Value(equal(get(e_34024, NM(88), SITE(42384)), k_34017));
}
// function 139916
Value w4394(const Call& c) { (void)c;     Value l_34347 = c[0]; 
return get(l_34347, NM(304), SITE(43230));
}
// function 140240
Value w4439(const Call& c) { Globals& G = *now_; (void)c;     Value i_34483 = c[0]; 
return made(SHAPE(693), {i_34483, ({ const Value t69615[] = {Value(((num(get(element(G.CARS3_4135, i_34483), NM(1878), SITE(43681))) * 0.0075) + 45.0))}; call(G.round52_4125, undefined, t69615, uint32_t(1)); }), ({ const Value t69616[] = {Value(Jmax(150.0, (num(get(element(G.CARS3_4135, i_34483), NM(1878), SITE(43682))) * 0.12)))}; call(G.round52_4125, undefined, t69616, uint32_t(1)); })});
}
// function 140272
Value w4444(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34498 = c.fn->held_()[0];  Value c2_34502 = c[0]; 
return ({ const Value t69668 = ({ const Value t69667[] = {s2_34498, c2_34502}; call(G.ready5_4215, undefined, t69667, uint32_t(2)); }); !truthy(t69668) ? t69668 : Value(!truthy(get(c2_34502, NM(1818), SITE(43725)))); });
}
// function 141491
Value w4491(const Call& c) { (void)c;     Value __34662 = c[0]; Value k3_34663 = c[1]; 
return k3_34663;
}
// function 143785
Value w4689(const Call& c) { (void)c;   const Value s2_35353 = c.fn->held_()[0];  Value p2_35370 = c[0]; 
(void)({ const Value t72514 = p2_35370; ({ const Value t72515[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3619), Value(1.0), Value(0.015)}; invoke(t72514, NM(313), SITE(46315), t72515, uint32_t(7)); }); });
(void)({ const Value t72516 = p2_35370; ({ const Value t72517[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3622)}; invoke(t72516, NM(313), SITE(46316), t72517, uint32_t(5)); }); });
if (!equal(get(s2_35353, NM(2045), SITE(46317)), Value(1.0))) {
(void)({ const Value t72518 = p2_35370; ({ const Value t72519[] = {Value(0.09), Value(0.13), Value(function(w4690, "", 1, {}, 2)), Value((-0.75))}; invoke(t72518, NM(546), SITE(46318), t72519, uint32_t(4)); }); });
}
(void)({ const Value t72520 = p2_35370; ({ const Value t72521[] = {TX(3623), Value(0.15), Value(0.025), Value(0.05), TX(403)}; invoke(t72520, NM(89), SITE(46319), t72521, uint32_t(5)); }); });
return undefined;
}
// function 144096
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35420 = c.fn->held_()[0]; const double v_35430 = num(c.fn->held_()[1]);  Value p2_35438 = c[0]; 
return ({ const Value t72645[] = {p2_35438, made(SHAPE(760), {get(G14_35420, NM(305), SITE(46396)), Value((v_35430 > 0.5))})}; call(G.gearbox_3723, undefined, t72645, uint32_t(2)); });
}
// view 144179
Value w4731(const Call& c) { (void)c;   const Value G14_35496 = c.fn->held_()[0]; const Value a2_35507 = c.fn->held_()[1];  Value t_35523 = c[0]; 
return (less(t_35523, Value(8.7), 0) ? listed({add(get(G14_35496, NM(171), SITE(46468)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t72786 = a2_35507; ({ const Value t72787[] = {t_35523}; invoke(t72786, NM(433), SITE(46469), t72787, uint32_t(1)); }); }));
}
// function 144727
Value w4776(const Call& c) { Globals& G = *now_; (void)c;   const double w_35658 = num(c.fn->held_()[0]); const double h4_35659 = num(c.fn->held_()[1]); const Value lo_35666 = c.fn->held_()[2]; const Value up6_35665 = c.fn->held_()[3]; const Value wet6_35663 = c.fn->held_()[4]; const Value z_35667 = c.fn->held_()[5]; const Value t_35661 = c.fn->held_()[6]; const Value s2_35660 = c.fn->held_()[7]; const Value d_35662 = c.fn->held_()[8];  Value p2_35672 = c[0]; 
(void)({ const Value t73195 = p2_35672; ({ const Value t73196[] = {Value(0.0), Value(0.0), Value(w_35658), Value(h4_35659), ({ const Value t73197 = p2_35672; ({ const Value t73198[] = {Value(0.0), Value((h4_35659 * 0.3)), Value(0.0), Value(h4_35659), listed({Value(0.0), ({ const Value t73199[] = {lo_35666}; call(G.css9_4458, undefined, t73199, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73200[] = {up6_35665}; call(G.css9_4458, undefined, t73200, uint32_t(1)); })})}; invoke(t73197, NM(362), SITE(46670), t73198, uint32_t(6)); }); }), Value(0.0)}; invoke(t73195, NM(313), SITE(46671), t73196, uint32_t(6)); }); });
(void)({ const Value t73201 = p2_35672; ({ const Value t73202[] = {glue({TX(3768), Value((h4_35659 * 0.34)), TX(1528), Value((w_35658 * 0.4)), TX(335), Value((h4_35659 * 0.52)), TX(335), Value(w_35658), TX(335), Value((h4_35659 * 0.36)), TX(3769)}), f4772((equal(wet6_35663, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_35662), Value(0.0)}; invoke(t73201, NM(285), SITE(46672), t73202, uint32_t(3)); }); });
(void)({ const Value t73203 = p2_35672; ({ const Value t73204[] = {glue({TX(3768), Value((h4_35659 * 0.25)), TX(1528), Value((w_35658 * 0.6)), TX(335), Value((h4_35659 * 0.33)), TX(335), Value(w_35658), TX(335), Value((h4_35659 * 0.22)), TX(3769)}), f4772((equal(wet6_35663, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_35667, TX(3770)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_35662), Value(0.0)}; invoke(t73203, NM(285), SITE(46673), t73204, uint32_t(3)); }); });
(void)({ const Value t73205 = p2_35672; ({ const Value t73206[] = {Value((w_35658 * 0.72)), Value((h4_35659 * 0.2)), Value(function(w4777, "", 1, {z_35667, t_35661, d_35662}, 2))}; invoke(t73205, NM(546), SITE(46674), t73206, uint32_t(3)); }); });
(void)({ const Value t73207 = p2_35672; ({ const Value t73208[] = {listed({listed({Value(0.0), Value((h4_35659 * 0.47))}), listed({Value((w_35658 * 0.62)), Value((h4_35659 * 0.46))})}), f4772(listed({Value(200.0), Value(200.0), Value(196.0)}), d_35662), Value(0.006)}; invoke(t73207, NM(330), SITE(46675), t73208, uint32_t(3)); }); });
if (!truthy(wet6_35663)) {
(void)({ const Value t73209 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t73210[] = {Value(function(w4778, "", 2, {p2_35672, Value(h4_35659), t_35661, d_35662}, 2))}; invoke(t73209, NM(12), SITE(46676), t73210, uint32_t(1)); }); });
}
(void)({ const Value t73211 = p2_35672; ({ const Value t73212[] = {({ const Value t73213[] = {Value((w_35658 * 0.1)), Value((w_35658 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_35661) * 0.11)))))}; call(G.mix21_4415, undefined, t73213, uint32_t(3)); }), Value((h4_35659 * 0.1)), Value(function(w4780, "", 1, {t_35661, d_35662}, 2)), Value(0.0), Value(((std::cos((num(t_35661) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t73211, NM(546), SITE(46677), t73212, uint32_t(6)); }); });
if (({ Value t73214 = get(s2_35660, NM(2065), SITE(46678)); !equal(t73214, ({ 0.0; undefined; })); })) {
{
double u_35685 = (Jmod(num(t_35661), 26.0) / 9.0);
if ((u_35685 < 1.0)) {
(void)({ const Value t73215 = p2_35672; ({ const Value t73216[] = {({ const Value t73217[] = {Value((-0.2)), Value((w_35658 + 0.2)), Value(u_35685)}; call(G.mix21_4415, undefined, t73217, uint32_t(3)); }), Value(((h4_35659 * 0.8) + (0.03 * std::sin((num(t_35661) * 1.3))))), Value(function(w4781, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_35661) * 3.0))))}; invoke(t73215, NM(546), SITE(46679), t73216, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t73218 = get(s2_35660, NM(2066), SITE(46680)); !truthy(t73218) ? t73218 : Value(!equal(wet6_35663, Value(1.0))); }))) {
(void)({ const Value t73219 = p2_35672; ({ const Value t73220[] = {Value((w_35658 * 0.3)), Value((h4_35659 * 0.15)), Value(function(w4782, "", 1, {}, 2))}; invoke(t73219, NM(546), SITE(46681), t73220, uint32_t(3)); }); });
}
if ((less(d_35662, Value(0.35), 0) && !truthy(wet6_35663))) {
{ double n3_35690 = 0.0;
for (; (n3_35690 < 8.0); (n3_35690 = (n3_35690 + 1.0))) {
(void)({ const Value t73222 = p2_35672; ({ const Value t73223[] = {Value(((Jmod((n3_35690 * 37.0), 100.0) / 100.0) * w_35658)), Value((h4_35659 * (0.6 + (Jmod((n3_35690 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(((0.35 - num(d_35662)) * 2.0)), TX(43)}), Value(0.0)}; invoke(t73222, NM(313), SITE(46682), t73223, uint32_t(6)); }); });
} }
}
if (equal(wet6_35663, Value(1.0))) {
{ double n3_35691 = 0.0;
for (; (n3_35691 < 30.0); (n3_35691 = (n3_35691 + 1.0))) {
{
double a2_35692 = ((Jmod((n3_35691 * 61.0), 100.0) / 100.0) * w_35658); double b_35693 = (h4_35659 - Jmod(({ double t73225 = ((Jmod((n3_35691 * 37.0), 100.0) / 100.0) * h4_35659); (t73225 + (num(t_35661) * 2.6)); }), h4_35659));
(void)({ const Value t73226 = p2_35672; ({ const Value t73227[] = {listed({listed({Value(a2_35692), Value(b_35693)}), listed({Value((a2_35692 - 0.008)), Value((b_35693 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t73226, NM(330), SITE(46683), t73227, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35663, Value(2.0))) {
{ double n3_35694 = 0.0;
for (; (n3_35694 < 30.0); (n3_35694 = (n3_35694 + 1.0))) {
(void)({ const Value t73229 = p2_35672; ({ const Value t73230[] = {Value(Jmod(({ double t73232 = ((Jmod((n3_35694 * 61.0), 100.0) / 100.0) * w_35658); (t73232 + (0.03 * std::sin(({ double t73231 = (num(t_35661) * 0.8); (t73231 + n3_35694); })))); }), w_35658)), Value((h4_35659 - Jmod(({ double t73233 = ((Jmod((n3_35694 * 37.0), 100.0) / 100.0) * h4_35659); (t73233 + (num(t_35661) * 0.22)); }), h4_35659))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t73229, NM(313), SITE(46684), t73230, uint32_t(6)); }); });
} }
}
if (equal(wet6_35663, Value(3.0))) {
(void)({ const Value t73234 = p2_35672; ({ const Value t73235[] = {Value(0.0), Value(0.0), Value(w_35658), Value(h4_35659), ({ const Value t73236[] = {({ const Value t73237[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35662}; call(G.mixc10_4457, undefined, t73237, uint32_t(3)); }), Value(0.6)}; call(G.css9_4458, undefined, t73236, uint32_t(2)); }), Value(0.0)}; invoke(t73234, NM(313), SITE(46685), t73235, uint32_t(6)); }); });
}
return undefined;
}
// function 145858
Value w4858(const Call& c) { (void)c;     Value q3_35982 = c[0]; 
return listed({get(q3_35982, NM(1), SITE(47138)), q3_35982});
}
// at 147652
Value w5031(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36462 = num(c.fn->held_()[0]); const double t1_36463 = num(c.fn->held_()[1]); const Value X_36461 = c.fn->held_()[2]; const Value d_36458 = c.fn->held_()[3]; const Value G14_36460 = c.fn->held_()[4]; const double x02_36465 = num(c.fn->held_()[5]);  Value t_36468 = c[0]; 
bool run9_36469 = less(t_36468, Value(0.6), 1); Value u_36470 = ({ const Value t75388[] = {Value(((num(t_36468) - t0_36462) / (t1_36463 - t0_36462)))}; call(G.clamp37_4552, undefined, t75388, uint32_t(1)); }); double f3_36471 = (num(u_36470) * num(u_36470)); double sag_36472 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t75389[] = {Value((((num(t_36468) - t0_36462) + 0.5) / 0.4))}; call(G.clamp37_4552, undefined, t75389, uint32_t(1)); }))), 3.0)))); double up6_36473 = ({ Value t75394 = ({ const Value t75390[] = {Value(sag_36472), Value(G.UP_4580), ({ const Value t75391[] = {t_36468, Value(t0_36462), Value((t0_36462 + 0.5))}; call(G.S19_4556, undefined, t75391, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75390, uint32_t(3)); }); (num(t75394) - ({ double t75393 = ({ double t75392 = (0.012 * std::sin(((num(t_36468) - t0_36462) * 9.0))); (t75392 * std::exp(((-Jmax(0.0, (num(t_36468) - t0_36462))) * 1.8))); }); (t75393 * (less(t_36468, Value(t0_36462), 1) ? 1.0 : 0.0)); })); }); double j_36474 = (run9_36469 ? (0.013 * std::sin((num(t_36468) * 31.0))) : 0.0); Value y_36475 = ({ Value t75395 = listed({listed({Value(0.0), X_36461, TX(773)}), listed({Value((t0_36462 + 0.2)), X_36461, TX(937)}), listed({Value(9.0), X_36461, TX(208)}), listed({Value(10.4), X_36461, TX(999)})}); f4697(t_36468, TX(2701), t75395, made(SHAPE(173), {Value((-1.0))})); }); Value z_36476 = ({ Value t75396 = listed({listed({Value(0.0), add(X_36461, Value(0.85)), TX(952)}), listed({Value((t0_36462 + 0.4)), add(X_36461, Value(0.85)), TX(693)}), listed({Value(9.0), add(X_36461, Value(0.85)), TX(773)})}); f4697(t_36468, TX(2596), t75396, made(SHAPE(173), {Value((-1.0))})); });
return made(SHAPE(821), {made(SHAPE(822), {Value(run9_36469), Value(up6_36473), Value((less(t_36468, Value(t0_36462), 0) ? j_36474 : 0.0))}), listed({z_36476, y_36475}), (less(t_36468, Value(t0_36462), 0) ? listed({({ const Value t75397[] = {d_36458, G14_36460, Value(sag_36472), Value(0.0), Value(j_36474), made(SHAPE(823), {Value(run9_36469), t_36468, Value(less(t_36468, Value((t0_36462 - 0.5)), 1))})}; call(G.ghost_4581, undefined, t75397, uint32_t(6)); })}) : listed({({ const Value t75398[] = {d_36458, G14_36460, Value(up6_36473), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4581, undefined, t75398, uint32_t(6)); })})), (less(t_36468, Value(t0_36462), 0) ? Value(array()) : listed({Value(function(w5032, "", 1, {u_36470, G14_36460, Value(x02_36465), Value(f3_36471), Value(run9_36469), t_36468, Value(j_36474)}, 2))})), made(SHAPE(824), {Value(Jmin(num(t_36468), 5.0)), ({ const Value t75399[] = {t_36468, Value(6.0), Value(8.0)}; call(G.S19_4556, undefined, t75399, uint32_t(3)); })}), Value(function(w5034, "fx", 2, {Value(run9_36469), G14_36460, d_36458, t_36468, Value(t1_36463), Value(x02_36465)}, 2))});
}
// function 147673
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36495 = c.fn->held_()[0];  Value p2_36501 = c[0]; 
return ({ const Value t75439[] = {p2_36501, made(SHAPE(823), {Value(1.0), t_36495, Value(1.0)})}; call(G.hung2_3778, undefined, t75439, uint32_t(2)); });
}
// fx 147675
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36495 = c.fn->held_()[0]; const double t0_36487 = num(c.fn->held_()[1]); const double x02_36488 = num(c.fn->held_()[2]); const Value G14_36485 = c.fn->held_()[3];  Value x__36502 = c[0]; Value V3_36503 = c[1]; 
if (truthy(({ const Value t75440[] = {t_36495, Value((t0_36487 + 0.28)), Value((t0_36487 + 1.6))}; call(G.on6_4557, undefined, t75440, uint32_t(3)); }))) {
(void)({ const Value t75441[] = {x__36502, ({ const Value t75442 = V3_36503; ({ const Value t75443[] = {add(f5037(t_36495, x02_36488, G14_36485, t0_36487), Value(0.4))}; invoke(t75442, NM(300), SITE(47907), t75443, uint32_t(1)); }); }), Value(({ Value t75444 = get(V3_36503, NM(33), SITE(47908)); (num(t75444) - (0.04 * num(get(V3_36503, NM(88), SITE(47909))))); })), get(V3_36503, NM(88), SITE(47910)), t_36495, Value(16.0), Value(0.9)}; call(G.sparks2_4376, undefined, t75441, uint32_t(7)); });
}
return undefined;
}
// ditched 147778
Value f5080(Value c2_36605) { 
const Value t75647 = c2_36605; needObject(t75647); Value P14_36606 = get(t75647, NM(99), SITE(48064)); Value G14_36607 = get(t75647, NM(540), SITE(48065)); Value X_36608 = get(P14_36606, NM(0), SITE(48066)); double len_36609 = 13.0;

return made(SHAPE(795), {Value(len_36609), listed({Value(6.8)}), Value(function(w5082, "view", 1, {P14_36606}, 2)), listed({listed({Value(2.6), TX(2596), TX(4138)}), listed({Value(8.6), TX(3060), TX(4139)})}), listed({listed({Value(0.1), TX(4133), Value(0.0), Value(0.5), Value(len_36609)}), listed({Value(1.0), TX(4140), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4134), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1741), Value(0.0), Value(0.2), Value(len_36609)})}), Value(function(w5083, "at", 1, {P14_36606, X_36608}, 0))});
}
Value w5080(const Call& c) { (void)c;  return Value(f5080(c[0])); }
// at 150999
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37478 = c.fn->held_()[0]; const Value go4_37490 = c.fn->held_()[1]; const Value z_37483 = c.fn->held_()[2]; const Value a2_37479 = c.fn->held_()[3]; const Value t1_37486 = c.fn->held_()[4]; const Value kick_37485 = c.fn->held_()[5]; const Value t2_37487 = c.fn->held_()[6]; const bool back4_37488 = truthy(c.fn->held_()[7]); const bool dealer2_37480 = truthy(c.fn->held_()[8]); const Value len0_37489 = c.fn->held_()[9]; const Value d_37476 = c.fn->held_()[10]; const Value f3_37482 = c.fn->held_()[11]; const bool girls_37493 = truthy(c.fn->held_()[12]); const Value foot7_37492 = c.fn->held_()[13]; const Value b_37481 = c.fn->held_()[14]; const Value P14_37477 = c.fn->held_()[15];  Value t_37495 = c[0]; 
Value g_37496 = ({ const Value t77243[] = {G14_37478, Value((num(t_37495) - num(go4_37490)))}; call(G.away_4716, undefined, t77243, uint32_t(2)); }); Value m3_37497 = ({ const Value t77244 = z_37483; ({ const Value t77245[] = {t_37495}; invoke(t77244, NM(6), SITE(49110), t77245, uint32_t(1)); }); }); Value y_37498 = made(SHAPE(831), {TX(2701), add(a2_37479, Value(1.0)), Value((-1.0)), (less(t_37495, Value((num(t1_37486) - 1.0)), 0) ? ((less(t_37495, kick_37485, 1) && less(t_37495, add(kick_37485, Value(1.6)), 0)) ? TX(693) : TX(952)) : TX(208)), t_37495}); Value it_37499 = Value(array());
if (truthy(({ const Value t77247 = ({ const Value t77246 = m3_37497; !truthy(t77246) ? t77246 : Value(less(t_37495, Value((num(t1_37486) - 0.6)), 1)); }); !truthy(t77247) ? t77247 : Value(less(t_37495, add(t2_37487, Value(1.6)), 0)); }))) {
{
(void)({ const Value t77248 = it_37499; ({ const Value t77249[] = {f5276(m3_37497, y_37498, t_37495, t1_37486, TX(2782)), f5276(y_37498, m3_37497, t_37495, t2_37487, TX(4288))}; invoke(t77248, NM(5), SITE(49111), t77249, uint32_t(2)); }); });
if (truthy(({ const Value t77250[] = {t_37495, add(t1_37486, Value(1.6)), Value((num(t2_37487) - 0.6))}; call(G.on10_4701, undefined, t77250, uint32_t(3)); }))) {
{
(void)({ const Value t77251 = TX(2782); set(y_37498, NM(10), t77251, SITE(49112)); t77251; });
(void)({ const Value t77252 = made(SHAPE(3), {listed({Value((0.3 + (0.03 * std::sin((num(t_37495) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_37498, NM(99), t77252, SITE(49113)); t77252; });
}
}
}
}
if (less(t_37495, go4_37490, 1)) {
{
(void)({ const Value t77253 = ((back4_37488 && less(t_37495, add(go4_37490, Value(2.0)), 0)) ? TX(208) : ((less(t_37495, add(go4_37490, Value(1.4)), 1) && !dealer2_37480) ? (back4_37488 ? TX(937) : TX(999)) : TX(970))); set(y_37498, NM(94), t77253, SITE(49114)); t77253; });
if ((back4_37488 && less(t_37495, add(go4_37490, Value(2.0)), 0))) {
(void)({ const Value t77254 = made(SHAPE(842), {listed({Value(0.34), Value(0.3)})}); set(y_37498, NM(99), t77254, SITE(49115)); t77254; });
}
}
}
if (truthy(({ const Value t77255 = m3_37497; !truthy(t77255) ? t77255 : Value(less(t_37495, len0_37489, 1)); }))) {
(void)({ const double t77256 = 1.0; set(m3_37497, NM(298), Value(t77256), SITE(49116)); t77256; });
}
Value girl_37500 = ((equal(get(d_37476, NM(886), SITE(49118)), TX(732)) && less(t_37495, add(len0_37489, Value(1.0)), 0)) ? made(SHAPE(921), {TX(732), add(get(G14_37478, NM(646), SITE(49117)), Value(0.02)), Value((-1.0)), TX(4075), t_37495, Value(1.0)}) : null);
return made(SHAPE(913), {made(SHAPE(922), {g_37496, Value((num(g_37496) / num(get(f3_37482, NM(313), SITE(49119))))), Value((num(g_37496) / num(get(f3_37482, NM(313), SITE(49120))))), Value(0.0), Value(((less(t_37495, go4_37490, 1) || (girls_37493 && less(t_37495, add(kick_37485, Value(2.2)), 1))) && !truthy(foot7_37492))), Value((less(t_37495, add(kick_37485, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_37495) - num(kick_37485))) * 0.06))) : ((girls_37493 && less(t_37495, add(kick_37485, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_37495) * 90.0))) : 0.0))), Value(((less(t_37495, get(z_37483, NM(89), SITE(49121)), 1) && !truthy(foot7_37492)) ? 1.0 : 0.0))}), ({ Arr* t77257 = array(4); spread(t77257, (truthy(({ const Value t77259 = foot7_37492; !truthy(t77259) ? t77259 : Value(less(t_37495, get(z_37483, NM(89), SITE(49122)), 1)); })) ? listed({({ const Value t77258[] = {b_37481, G14_37478, t_37495, g_37496}; call(G.leads_4717, undefined, t77258, uint32_t(4)); })}) : Value(array()))); spread(t77257, (truthy(girl_37500) ? listed({girl_37500}) : Value(array()))); t77257->push(y_37498); spread(t77257, (truthy(m3_37497) ? listed({m3_37497}) : Value(array()))); Value{t77257}; }), (dealer2_37480 ? listed({Value(function(w5285, "", 1, {P14_37477}, 2))}) : Value(array())), listed({Value(function(w5287, "", 1, {G14_37478, d_37476}, 2))}), ({ Arr* t77260 = array(3); t77260->push(Value(function(w5288, "", 1, {g_37496, G14_37478, d_37476, t_37495}, 2))); spread(t77260, ({ const Value t77261 = it_37499; ({ const Value t77262[] = {global(NM(615), SITE(49123))}; invoke(t77261, NM(4), SITE(49124), t77262, uint32_t(1)); }); })); spread(t77260, (truthy(({ const bool t77264 = back4_37488; !t77264 ? Value(t77264) : ({ const Value t77263[] = {t_37495, go4_37490, add(go4_37490, Value(2.0))}; call(G.on10_4701, undefined, t77263, uint32_t(3)); }); })) ? listed({Value(function(w5290, "", 1, {y_37498}, 2))}) : Value(array()))); Value{t77260}; })});
}
// function 151096
Value w5313(const Call& c) { (void)c;   const Value a2_37557 = c.fn->held_()[0]; const Value t_37565 = c.fn->held_()[1];  const Value t77382 = listOf(c[0]); Value w_37568 = element(t77382, 0.0); Value q2_37569 = element(t77382, 1.0); Value n3_37570 = c[1]; 
return ({ Obj* t77383 = object(6); t77383->put(NM(886), w_37568); t77383->put(NM(0), add(a2_37557, q2_37569)); t77383->put(NM(121), Value((-1.0))); t77383->put(NM(94), (less(t_37565, Value(1.6), 0) ? TX(952) : element(listed({TX(985), TX(827), TX(970)}), n3_37570))); t77383->put(NM(89), add(t_37565, Value((num(n3_37570) * 0.3)))); copyInto(t77383, (equal(n3_37570, Value(1.0)) ? made(SHAPE(455), {Value(1.0)}) : Value(0.0))); Value{t77383}; });
}
// function 151183
Value w5337(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37650 = c.fn->held_()[0]; const double B8_37646 = num(c.fn->held_()[1]); const Value d_37639 = c.fn->held_()[2];  Value p2_37669 = c[0]; 
(void)({ const Value t77487 = p2_37669; ({ const Value t77488[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t77487, NM(82), SITE(49281), t77488, uint32_t(3)); }); });
(void)({ const Value t77489 = p2_37669; ({ const Value t77490[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4325), G.INK16_4725, Value(0.012)}; invoke(t77489, NM(313), SITE(49282), t77490, uint32_t(7)); }); });
for (Walk t77491(listed({Value(0.12), Value(0.26), Value(0.4)})); t77491.next();) { Value y_37670 = t77491.now();
(void)({ const Value t77492 = p2_37669; ({ const Value t77493[] = {listed({listed({Value((-0.24)), y_37670}), listed({Value(0.24), y_37670})}), TX(4326), Value(0.012)}; invoke(t77492, NM(330), SITE(49283), t77493, uint32_t(3)); }); });
}
(void)({ const Value t77494 = p2_37669; ({ const Value t77495[] = {TX(4327), Value(0.0), Value(0.3), Value(0.07), TX(4328)}; invoke(t77494, NM(89), SITE(49284), t77495, uint32_t(5)); }); });
(void)({ const Value t77496 = p2_37669; ({ const Value t77497[] = {Value(0.0), Value(0.5), Value(function(w5338, "", 1, {t_37650, Value(B8_37646), d_37639}, 2))}; invoke(t77496, NM(546), SITE(49285), t77497, uint32_t(3)); }); });
if (less(t_37650, Value(B8_37646), 1)) {
(void)({ const Value t77498 = p2_37669; ({ const Value t77499[] = {Value(0.02), Value(0.0), Value(function(w5339, "", 1, {t_37650}, 2))}; invoke(t77498, NM(546), SITE(49286), t77499, uint32_t(3)); }); });
}
return undefined;
}
// filmOf3 151232
Value f5341(Value a2_37676, Value s2_37677, Value n3_37678, Value coat3_37679, Value classes_37680, Value show3_37681, Value homeOf2_37682) { 
Value w_37683 = made(SHAPE(939), {get(n3_37678, NM(1789), SITE(49292)), ({ double t77511 = ((num(get(n3_37678, NM(510), SITE(49293))) - 1.0) * 20.0); add(Value(t77511), get(n3_37678, NM(1789), SITE(49294))); })});
if ((equal(({ Value t77513; t77513 = ({ const Value t77514 = show3_37681; if (t77514.none()) goto L77512; get(t77514, NM(1868), SITE(49295)); }); L77512: t77513; }), TX(2562)) && !equal(a2_37676, TX(2643)))) {
{
Value c2_37685 = ({ const Value t77515 = get(n3_37678, NM(1371), SITE(49296)); ({ const Value t77516[] = {Value(function(w5342, "", 1, {show3_37681}, 2))}; invoke(t77515, NM(469), SITE(49297), t77516, uint32_t(1)); }); }); Value b_37686 = ({ const Value t77517 = get(s2_37677, NM(1371), SITE(49298)); ({ const Value t77518[] = {Value(function(w5343, "", 1, {c2_37685}, 2))}; invoke(t77517, NM(469), SITE(49299), t77518, uint32_t(1)); }); });
if (truthy(({ const Value t77522 = ({ const Value t77521 = ({ const Value t77519 = c2_37685; !truthy(t77519) ? t77519 : b_37686; }); !truthy(t77521) ? t77521 : Value(({ Value t77520 = get(b_37686, NM(302), SITE(49300)); !equal(t77520, get(c2_37685, NM(302), SITE(49301))); })); }); !truthy(t77522) ? t77522 : Value(less(get(c2_37685, NM(302), SITE(49302)), Value(0.0), 0)); }))) {
return made(SHAPE(848), {TX(2570), ({ Obj* t77523 = object(8); copyInto(t77523, w_37683); t77523->put(NM(302), get(c2_37685, NM(302), SITE(49303))); t77523->put(NM(999), ({ const Value t77524[] = {c2_37685}; call(coat3_37679, undefined, t77524, uint32_t(1)); })); t77523->put(NM(534), get(show3_37681, NM(534), SITE(49304))); t77523->put(NM(657), ({ const Value t77525 = get(get(show3_37681, NM(133), SITE(49305)), NM(657), SITE(49306)); truthy(t77525) ? t77525 : null; })); t77523->put(NM(2057), get(get(show3_37681, NM(133), SITE(49307)), NM(2057), SITE(49308))); t77523->put(NM(2058), get(get(show3_37681, NM(133), SITE(49309)), NM(2058), SITE(49310))); copyInto(t77523, (equal(get(show3_37681, NM(534), SITE(49311)), TX(3796)) ? made(SHAPE(940), {({ const Value t77526[] = {n3_37678}; call(homeOf2_37682, undefined, t77526, uint32_t(1)); })}) : Value(0.0))); Value{t77523}; })});
}
}
}
Value e_37684 = get(s2_37677, NM(1899), SITE(49312));
if (truthy(({ const Value t77531 = ({ const bool t77527 = equal(a2_37676, TX(2795)); !t77527 ? Value(t77527) : e_37684; }); !truthy(t77531) ? t77531 : ({ Value t77529; t77529 = ({ const Value t77530 = get(n3_37678, NM(1900), SITE(49313)); if (t77530.none()) goto L77528; get(t77530, NM(1989), SITE(49314)); }); L77528: t77529; }); }))) {
{
Value l_37689 = ({ const Value t77532 = get(get(n3_37678, NM(1900), SITE(49315)), NM(1802), SITE(49316)); ({ const Value t77533[] = {Value((-1.0))}; invoke(t77532, NM(6), SITE(49317), t77533, uint32_t(1)); }); }); Value car3_37690 = (equal(get(e_37684, NM(1965), SITE(49322)), TX(3037)) ? get(s2_37677, NM(1890), SITE(49318)) : ({ const Value t77536 = ({ const Value t77534 = get(s2_37677, NM(1371), SITE(49319)); ({ const Value t77535[] = {Value(function(w5344, "", 1, {e_37684}, 2))}; invoke(t77534, NM(469), SITE(49320), t77535, uint32_t(1)); }); }); truthy(t77536) ? t77536 : element(get(s2_37677, NM(1371), SITE(49321)), 0.0); })); Value q2_37691 = ({ const Value t77539 = car3_37690; !truthy(t77539) ? t77539 : ({ Obj* t77537 = object(4); copyInto(t77537, w_37683); t77537->put(NM(302), get(car3_37690, NM(302), SITE(49323))); t77537->put(NM(999), ((looseEqual(get(car3_37690, NM(999), SITE(49324)), null) && equal(get(e_37684, NM(1965), SITE(49325)), TX(3037))) ? Value(0.0) : ({ const Value t77538[] = {car3_37690}; call(coat3_37679, undefined, t77538, uint32_t(1)); }))); t77537->put(NM(510), get(s2_37677, NM(510), SITE(49326))); Value{t77537}; }); });
if (truthy(({ const bool t77542 = ((!truthy(q2_37691) || !truthy(l_37689)) || !less(get(l_37689, NM(1919), SITE(49327)), Value(0.0), 1)); t77542 ? Value(t77542) : ({ const Value t77540 = listed({TX(2981), TX(3020), TX(2934)}); ({ const Value t77541[] = {get(e_37684, NM(9), SITE(49328))}; invoke(t77540, NM(401), SITE(49329), t77541, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_37684, NM(9), SITE(49330)), TX(3009))) {
{
Value m3_37694 = ({ Value t77543 = get(n3_37678, NM(989), SITE(49331)); element(t77543, glue({get(car3_37690, NM(302), SITE(49332)), TX(2621), get(e_37684, NM(1308), SITE(49333))})); });
return (truthy(m3_37694) ? made(SHAPE(848), {TX(3078), ({ Obj* t77544 = object(5); copyInto(t77544, q2_37691); t77544->put(NM(9), TX(3009)); t77544->put(NM(1919), get(m3_37694, NM(1919), SITE(49334))); t77544->put(NM(1213), get(e_37684, NM(733), SITE(49335))); t77544->put(NM(2150), Value(equal(get(e_37684, NM(1308), SITE(49336)), Value(4.0)))); Value{t77544}; })}) : null);
}
}
Value key7_37692 = ({ const Value t77546 = ({ const Value t77545 = get(e_37684, NM(1925), SITE(49337)); truthy(t77545) ? t77545 : get(e_37684, NM(1960), SITE(49338)); }); truthy(t77546) ? t77546 : (truthy(get(e_37684, NM(1428), SITE(49340))) ? TX(207) : get(e_37684, NM(9), SITE(49339))); });
if (!truthy(({ const Value t77549 = ({ const Value t77547 = global(NM(2), SITE(49341)); ({ const Value t77548[] = {get(s2_37677, NM(1903), SITE(49342))}; invoke(t77547, NM(1122), SITE(49343), t77548, uint32_t(1)); }); }); ({ const Value t77550[] = {global(NM(615), SITE(49344))}; invoke(t77549, NM(8), SITE(49345), t77550, uint32_t(1)); }); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77551 = object(3); copyInto(t77551, q2_37691); t77551->put(NM(9), TX(4306)); t77551->put(NM(1919), ({ const Value t77552 = get(l_37689, NM(1919), SITE(49346)); ({ const Value t77553[] = {Value(3.0)}; invoke(t77552, NM(81), SITE(49347), t77553, uint32_t(1)); }); })); Value{t77551}; })});
}
if (truthy(({ const Value t77554 = get(e_37684, NM(1925), SITE(49348)); !truthy(t77554) ? t77554 : Value(!truthy(element(get(s2_37677, NM(1903), SITE(49349)), key7_37692))); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77555 = object(4); copyInto(t77555, q2_37691); t77555->put(NM(9), TX(4246)); t77555->put(NM(1925), ({ Value t77557; t77557 = ({ const Value t77558 = element(classes_37680, get(e_37684, NM(1925), SITE(49350))); if (t77558.none()) goto L77556; get(t77558, NM(18), SITE(49351)); }); L77556: t77557; })); t77555->put(NM(1919), ({ const Value t77559 = get(l_37689, NM(1919), SITE(49352)); ({ const Value t77560[] = {Value(3.0)}; invoke(t77559, NM(81), SITE(49353), t77560, uint32_t(1)); }); })); Value{t77555}; })});
}
}
}
if (truthy(({ const Value t77565 = ({ Value t77562; t77562 = ({ const Value t77564 = ({ const Value t77563 = get(n3_37678, NM(277), SITE(49354)); if (t77563.none()) goto L77561; get(t77563, NM(1829), SITE(49355)); }); if (t77564.none()) goto L77561; lengthOf(t77564, SITE(49356)); }); L77561: t77562; }); !truthy(t77565) ? t77565 : Value(!truthy(get(s2_37677, NM(277), SITE(49357)))); }))) {
{
Value k_37695 = ({ const Value t77566 = get(get(n3_37678, NM(277), SITE(49358)), NM(1829), SITE(49359)); ({ const Value t77567[] = {Value((-1.0))}; invoke(t77566, NM(6), SITE(49360), t77567, uint32_t(1)); }); }); Value p_37696 = get(n3_37678, NM(277), SITE(49361)); Value c2_37697 = element(({ const Value t77568 = get(n3_37678, NM(1371), SITE(49362)); ({ const Value t77569[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t77568, NM(4), SITE(49363), t77569, uint32_t(1)); }); }), 0.0);
if (truthy(c2_37697)) {
return made(SHAPE(848), {TX(4332), ({ Obj* t77570 = object(7); copyInto(t77570, w_37683); t77570->put(NM(302), get(c2_37697, NM(302), SITE(49364))); t77570->put(NM(999), ({ const Value t77571[] = {c2_37697}; call(coat3_37679, undefined, t77571, uint32_t(1)); })); t77570->put(NM(1925), get(element(classes_37680, k_37695), NM(18), SITE(49365))); t77570->put(NM(733), element(get(element(classes_37680, k_37695), NM(18), SITE(49366)), 0.0)); t77570->put(NM(510), get(p_37696, NM(510), SITE(49367))); t77570->put(NM(304), lengthOf(get(n3_37678, NM(1902), SITE(49368)), SITE(49369))); Value{t77570}; })});
}
}
}
return null;
}
// tempOf 156117
Value f5366(Value i_37788) { Globals& G = *now_; 
if (truthy(get(G.S36_4958, NM(2158), SITE(49572)))) {
return ({ const Value t77800 = get(get(G.S36_4958, NM(2158), SITE(49573)), NM(2175), SITE(49574)); !t77800.none() ? t77800 : Value(18.0); });
}
Value w_37789 = element(get(G.S36_4958, NM(2176), SITE(49575)), i_37788);
return Value((truthy(w_37789) ? (18.0 + ({ double t77803 = (num(element(w_37789, 0.0)) - 18.0); (t77803 * std::exp(((-({ Value t77802 = ({ const Value t77801 = global(NM(625), SITE(49576)); invoke(t77801, NM(916), SITE(49577), nullptr, uint32_t(0)); }); (num(t77802) - num(element(w_37789, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 157588
Value w5410(const Call& c) { Globals& G = *now_; (void)c;     Value b_37913 = c[0]; 
bool on13_37914 = ({ double t78383 = num(get(get(b_37913, NM(2224), SITE(50244)), NM(2213), SITE(50245))); equal(Value(t78383), get(G.S36_4958, NM(2213), SITE(50246))); });
(void)({ const Value t78384 = get(b_37913, NM(43), SITE(50247)); ({ const Value t78385[] = {TX(1957), Value(on13_37914)}; invoke(t78384, NM(44), SITE(50248), t78385, uint32_t(2)); }); });
(void)({ const Value t78386 = b_37913; ({ const Value t78387[] = {TX(4452), Value(on13_37914)}; invoke(t78386, NM(2217), SITE(50249), t78387, uint32_t(2)); }); });
return undefined;
}
// begin3 158586
static Sleeper g5437(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t79258 = c[0]; if (t79258.undef()) t79258 = Value(true); Value sound_38021 = t79258; 
if (truthy(get(G.S36_4958, NM(2198), SITE(51260)))) {
co_return undefined;
}
(void)({ const bool t79259 = true; set(G.S36_4958, NM(2198), Value(t79259), SITE(51261)); t79259; });
(void)({ const bool t79261 = true; set(({ const Value t79260[] = {TX(4608)}; call(G.__4931, undefined, t79260, uint32_t(1)); }), NM(928), Value(t79261), SITE(51262)); t79261; });
(void)({ const Value t79262 = get(G.body2_4932, NM(43), SITE(51263)); ({ const Value t79263[] = {TX(2984)}; invoke(t79262, NM(2240), SITE(51264), t79263, uint32_t(1)); }); });
(void)({ const Value t79264 = G.host3_4939; ({ const Value t79265[] = {TX(4609), made(SHAPE(59), {Value(false)})}; invoke(t79264, NM(2174), SITE(51265), t79265, uint32_t(2)); }); });
if (truthy(sound_38021)) {
{
(void)(co_await Wait{({ const Value t79266 = G.host3_4939; invoke(t79266, NM(2281), SITE(51266), nullptr, uint32_t(0)); })});
(void)({ const bool t79267 = true; set(G.pa_4940, NM(1542), Value(t79267), SITE(51267)); t79267; });
(void)({ const Value t79269 = ({ const Value t79268 = G.stand6_4941; invoke(t79268, NM(673), SITE(51268), nullptr, uint32_t(0)); }); ({ const Value t79270[] = {G.sets_6140}; invoke(t79269, NM(1232), SITE(51269), t79270, uint32_t(1)); }); });
}
}
{ bool t79273 = false; Value t79272; try {
(void)({ Value t79279 = G.S36_4958; ({ const Value t79278 = (co_await Wait{({ Value t79275; t79275 = ({ const Value t79276 = get(global(NM(2282), SITE(51270)), NM(2283), SITE(51271)); if (t79276.none()) goto L79274; ({ const Value t79277[] = {TX(1530)}; invoke(t79276, NM(2284), SITE(51272), t79277, uint32_t(1)); }); }); L79274: t79275; })}); set(t79279, NM(954), t79278, SITE(51273)); t79278; }); });
}
 catch (Thrown& t79271) { t79273 = true; t79272 = t79271.v; } if (t79273) { 
} }
co_return undefined;
}
Value w5437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit 695
Value w5544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_38270 = c[0]; 
if ((less(get(self, NM(1151), SITE(51869)), Value(0.12), 0) && less(px3_38270, get(self, NM(2359), SITE(51870)), 2))) {
return undefined;
}
(void)({ const Value t79981 = px3_38270; set(self, NM(2359), t79981, SITE(51871)); t79981; });
(void)({ const double t79982 = 0.0; set(self, NM(1151), Value(t79982), SITE(51872)); t79982; });
return undefined;
}
// channels 1562
Value w5610(const Call& c) { Globals& G = *now_; (void)c;     Value car3_38755 = c[0]; 
return ({ const Value t81096 = ({ const Value t81095[] = {car3_38755}; call(G.metric_130, undefined, t81095, uint32_t(1)); }); ({ const Value t81097[] = {Value(function(w5611, "", 1, {}, 2))}; invoke(t81096, NM(41), SITE(52897), t81097, uint32_t(1)); }); });
}
// back 2301
Value w5719(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39117 = c.fn->held_()[0];  Value p_39276 = c[0]; Value S37_39277 = c[1]; Value D9_39278 = c[2]; 
Value x_39279 = get(p_39276, NM(0), SITE(53709));
(void)({ const Value t82167 = p_39276; ({ const Value t82168[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4857), TX(4897), Value(1.4)}; invoke(t82167, NM(402), SITE(53710), t82168, uint32_t(5)); }); });
(void)({ const Value t82169 = p_39276; ({ const Value t82170[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t82171 = p_39276; ({ const Value t82172[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4898), TX(4899), TX(4900), TX(4901), TX(4902)}; invoke(t82171, NM(1040), SITE(53711), t82172, uint32_t(9)); }); })}; invoke(t82169, NM(259), SITE(53712), t82170, uint32_t(6)); }); });
(void)({ const Value t82173 = x_39279; invoke(t82173, NM(54), SITE(53713), nullptr, uint32_t(0)); });
(void)({ const Value t82174 = x_39279; invoke(t82174, NM(414), SITE(53714), nullptr, uint32_t(0)); });
{ double i_39280 = 0.0;
for (; (i_39280 < 78.0); (i_39280 = (i_39280 + 1.0))) {
(void)({ const Value t82176 = p_39276; ({ const Value t82177[] = {(truthy(Jmod(i_39280, 3.0)) ? TX(4903) : TX(4904)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_39280 * 2.0))), Value(160.0), Value(((-72.0) + (i_39280 * 2.0)))}; invoke(t82176, NM(92), SITE(53715), t82177, uint32_t(6)); }); });
} }
(void)({ const Value t82178 = x_39279; invoke(t82178, NM(61), SITE(53716), nullptr, uint32_t(0)); });
(void)({ const Value t82179 = p_39276; ({ const Value t82180[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4804)}; invoke(t82179, NM(130), SITE(53717), t82180, uint32_t(4)); }); });
(void)({ const Value t82181 = p_39276; ({ const Value t82182[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4905)}; invoke(t82181, NM(450), SITE(53718), t82182, uint32_t(5)); }); });
(void)({ const Value t82183 = p_39276; ({ const Value t82184[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4857), TX(4262)}; invoke(t82183, NM(196), SITE(53719), t82184, uint32_t(5)); }); });
(void)({ const Value t82185 = p_39276; ({ const Value t82186[] = {S37_39277, get(S37_39277, NM(278), SITE(53720)), get(S37_39277, NM(412), SITE(53721)), Value(73.5), Value(3.4), TX(4906)}; invoke(t82185, NM(878), SITE(53722), t82186, uint32_t(6)); }); });
(void)({ const Value t82187 = p_39276; ({ const Value t82188[] = {S37_39277, Value(75.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4907), TX(4907), TX(4908)})})}; invoke(t82187, NM(2430), SITE(53723), t82188, uint32_t(3)); }); });
(void)({ const Value t82189 = p_39276; ({ const Value t82190[] = {S37_39277, Value(53.0), Value(13.5), TX(4907), made(SHAPE(1021), {ITAL_39117, TX(4909)})}; invoke(t82189, NM(2431), SITE(53724), t82190, uint32_t(5)); }); });
(void)({ const Value t82191 = p_39276; ({ const Value t82192[] = {add(TX(4910), get(S37_39277, NM(2432), SITE(53725))), Value(0.0), Value(18.0), Value(7.6), TX(4911)}; invoke(t82191, NM(696), SITE(53726), t82192, uint32_t(5)); }); });
(void)({ const Value t82193 = listed({TX(4867), TX(4869), TX(4912), TX(4866), TX(4749), TX(4870)}); ({ const Value t82194[] = {Value(function(w5720, "", 2, {p_39276, self}, 2))}; invoke(t82193, NM(12), SITE(53727), t82194, uint32_t(1)); }); });
(void)({ const Value t82195 = p_39276; ({ const Value t82196[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4804), TX(4913), Value(1.4)}; invoke(t82195, NM(259), SITE(53728), t82196, uint32_t(8)); }); });
{ double i_39283 = 0.0;
for (; (i_39283 < 9.0); (i_39283 = (i_39283 + 1.0))) {
if (((i_39283 < 3.0) || (i_39283 > 5.0))) {
{
double q2_39284 = ((-140.0) + (i_39283 * 35.0));
(void)({ const Value t82198 = p_39276; ({ const Value t82199[] = {Value(q2_39284), Value(64.0), Value(5.4), ({ const Value t82200 = p_39276; ({ const Value t82201[] = {Value(q2_39284), Value(64.0), Value(6.0)}; invoke(t82200, NM(2442), SITE(53729), t82201, uint32_t(3)); }); })}; invoke(t82198, NM(130), SITE(53730), t82199, uint32_t(4)); }); });
(void)({ const Value t82202 = p_39276; ({ const Value t82203[] = {TX(2541), Value(2.8), Value(q2_39284), Value(64.0), Value(q2_39284), Value((55.0 + (double(i32(i_39283) & i32(1.0)) * 18.0)))}; invoke(t82202, NM(92), SITE(53731), t82203, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// paper2 2614
Value f5738(double x_39422, double y_39423, double r_39424, double k_39425, Value p_39416) { 
(void)({ const Value t82658 = p_39416; ({ const Value t82659[] = {Value(x_39422), Value(y_39423), Value((r_39424 + 1.6)), TX(4804)}; invoke(t82658, NM(130), SITE(53984), t82659, uint32_t(4)); }); });
(void)({ const Value t82660 = p_39416; ({ const Value t82661[] = {Value((x_39422 + k_39425)), Value((y_39423 - (k_39425 * 0.6))), Value(r_39424), ({ const Value t82662 = p_39416; ({ const Value t82663[] = {Value((x_39422 - r_39424)), Value((y_39423 - r_39424)), Value((x_39422 + r_39424)), Value((y_39423 + r_39424)), TX(5025), TX(5026)}; invoke(t82662, NM(1040), SITE(53985), t82663, uint32_t(6)); }); })}; invoke(t82660, NM(130), SITE(53986), t82661, uint32_t(4)); }); });
(void)({ const Value t82664 = p_39416; ({ const Value t82665[] = {Value((x_39422 + k_39425)), Value((y_39423 - (k_39425 * 0.6))), Value((r_39424 - 1.4)), Value(0.8), TX(5019)}; invoke(t82664, NM(450), SITE(53987), t82665, uint32_t(5)); }); });
return undefined;
}
// back 2900
Value w5760(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39573 = c[0]; Value S37_39574 = c[1]; Value D9_39575 = c[2]; 
Value W6_39576 = TX(5095); Value st4_39577 = made(SHAPE(995), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t83019 = p_39573; ({ const Value t83020[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t83021 = p_39573; ({ const Value t83022[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5096), TX(4961), TX(5040)}; invoke(t83021, NM(1040), SITE(54205), t83022, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83019, NM(402), SITE(54206), t83020, uint32_t(5)); }); });
(void)({ const Value t83023 = p_39573; ({ const Value t83024[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5016), TX(4778), Value(1.2)}; invoke(t83023, NM(402), SITE(54207), t83024, uint32_t(5)); }); });
(void)({ const Value t83025[] = {p_39573, Value((-26.0)), Value(0.0), Value(60.0), Value(f5692(D9_39575)), made(SHAPE(1045), {Value((-128.0)), Value(128.0), Value(8.4), st4_39577, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39129, undefined, t83025, uint32_t(6)); });
(void)({ const Value t83026 = p_39573; ({ const Value t83027[] = {get(U2_39112, NM(304), SITE(54208)), Value((-26.0)), Value(20.0), Value(6.8), W6_39576}; invoke(t83026, NM(696), SITE(54209), t83027, uint32_t(5)); }); });
(void)({ const Value t83028 = p_39573; ({ const Value t83029[] = {S37_39574, Value(56.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39576, W6_39576, W6_39576}), TX(5097)})}; invoke(t83028, NM(2430), SITE(54210), t83029, uint32_t(3)); }); });
(void)({ const Value t83030 = p_39573; ({ const Value t83031[] = {S37_39574, get(S37_39574, NM(278), SITE(54211)), get(S37_39574, NM(412), SITE(54212)), Value(57.0), Value(3.0), TX(5098)}; invoke(t83030, NM(878), SITE(54213), t83031, uint32_t(6)); }); });
(void)({ const Value t83032 = p_39573; ({ const Value t83033[] = {S37_39574, Value(39.0), Value(12.0), W6_39576, made(SHAPE(1021), {st4_39577, TX(5099)})}; invoke(t83032, NM(2431), SITE(54214), t83033, uint32_t(5)); }); });
(void)({ const Value t83034 = p_39573; ({ const Value t83035[] = {add(add(TX(4794), get(S37_39574, NM(2432), SITE(54215))), TX(4808)), Value(104.0), Value(26.0), Value(6.6), W6_39576, made(SHAPE(1024), {Value(46.0)})}; invoke(t83034, NM(696), SITE(54216), t83035, uint32_t(6)); }); });
for (Walk t83036(get(self, NM(1129), SITE(54217))); t83036.next();) { const Value t83037 = listOf(t83036.now()); Value X_39578 = element(t83037, 0.0); Value y_39579 = element(t83037, 1.0); Value a2_39580 = element(t83037, 2.0); Value b_39581 = element(t83037, 3.0); Value n3_39582 = element(t83037, 4.0);
{
{ double k_39583 = 0.0;
for (; (k_39583 <= 4.0); (k_39583 = (k_39583 + 1.0))) {
{
Value w_39584 = ({ const Value t83039[] = {Value((20.0 + (k_39583 * 22.5)))}; call(clk2_39101, undefined, t83039, uint32_t(1)); }); double c2_39585 = std::cos(num(w_39584)); double s2_39586 = std::sin(num(w_39584)); bool hot3_39587 = (equal(n3_39582, TX(4751)) ? (k_39583 == 4.0) : (k_39583 == 0.0));
(void)({ const Value t83040 = p_39573; ({ const Value t83041[] = {(hot3_39587 ? TX(5097) : W6_39576), Value((truthy(Jmod(k_39583, 2.0)) ? 1.1 : 2.2)), Value(((num(X_39578) - 12.0) + (c2_39585 * 38.0))), add(y_39579, Value((s2_39586 * 38.0))), Value(((num(X_39578) - 12.0) + (c2_39585 * 31.0))), add(y_39579, Value((s2_39586 * 31.0)))}; invoke(t83040, NM(92), SITE(54218), t83041, uint32_t(6)); }); });
}
} }
(void)({ const Value t83042 = p_39573; ({ const Value t83043[] = {(equal(n3_39582, TX(4751)) ? b_39581 : b_39581), add(X_39578, Value(8.0)), Value((num(y_39579) - 42.0)), Value(7.0), W6_39576, st4_39577}; invoke(t83042, NM(2429), SITE(54219), t83043, uint32_t(6)); }); });
(void)({ const Value t83044 = p_39573; ({ const Value t83045[] = {a2_39580, add(X_39578, Value(26.0)), add(y_39579, Value(24.0)), Value(7.0), W6_39576, st4_39577}; invoke(t83044, NM(2429), SITE(54220), t83045, uint32_t(6)); }); });
(void)({ const Value t83046 = p_39573; ({ const Value t83047[] = {n3_39582, Value((num(X_39578) - 6.0)), add(y_39579, Value(34.0)), Value(6.0), TX(5100), made(SHAPE(1024), {Value(34.0)})}; invoke(t83046, NM(696), SITE(54221), t83047, uint32_t(6)); }); });
}
}
(void)({ const Value t83048 = p_39573; ({ const Value t83049[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5101), TX(4804), Value(0.8)}; invoke(t83048, NM(259), SITE(54222), t83049, uint32_t(8)); }); });
return undefined;
}
// max 3106
Value w5778(const Call& c) { (void)c;      
return Value(11000.0);
}
// function 3224
Value w5787(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_39767 = c.fn->held_()[1]; const Value W6_39770 = c.fn->held_()[2];  const Value t83524 = listOf(c[0]); Value x_39776 = element(t83524, 0.0); Value y_39777 = element(t83524, 1.0); Value i_39778 = c[1]; 
double r_39779 = (less(i_39778, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_39780 = 0.0;
for (; (k_39780 <= 4.0); (k_39780 = (k_39780 + 1.0))) {
{
Value a2_39781 = ({ const Value t83526[] = {Value(((-60.0) + (k_39780 * 30.0)))}; call(clk2_39101, undefined, t83526, uint32_t(1)); }); double c2_39782 = std::cos(num(a2_39781)); double s2_39783 = std::sin(num(a2_39781));
(void)({ const Value t83527 = p_39767; ({ const Value t83528[] = {((equal(i_39778, Value(3.0)) ? (k_39780 == 0.0) : (!equal(i_39778, Value(1.0)) && (k_39780 == 4.0))) ? TX(5188) : W6_39770), Value((truthy(Jmod(k_39780, 2.0)) ? 0.9 : 1.6)), add(x_39776, Value((c2_39782 * r_39779))), add(add(y_39777, Value(6.0)), Value((s2_39783 * r_39779))), add(x_39776, Value((c2_39782 * (r_39779 - 4.4)))), add(add(y_39777, Value(6.0)), Value((s2_39783 * (r_39779 - 4.4))))}; invoke(t83527, NM(92), SITE(54502), t83528, uint32_t(6)); }); });
}
} }
(void)({ const Value t83529 = p_39767; ({ const Value t83530[] = {element(listed({TX(4747), TX(4749), TX(4754), TX(4751)}), i_39778), x_39776, add(y_39777, Value((less(i_39778, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1570), made(SHAPE(1032), {Value(4.6), Value(26.0)})}; invoke(t83529, NM(696), SITE(54503), t83530, uint32_t(6)); }); });
return undefined;
}
// text 4674
Value w5880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40393 = c[0]; Value px3_40394 = c[1]; Value py2_40395 = c[2]; Value size2_40396 = c[3]; Value color_40397 = c[4]; Value t84941 = c[5]; if (t84941.undef()) t84941 = Value(object()); Value o_40398 = t84941; 
if (truthy(({ const Value t84942 = get(o_40398, NM(2439), SITE(55309)); !truthy(t84942) ? t84942 : Value(less(get(self, NM(88), SITE(55310)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_40399 = get(self, NM(0), SITE(55311)); double q2_40400 = ({ Value t84944 = ({ const Value t84943 = get(o_40398, NM(411), SITE(55312)); truthy(t84943) ? t84943 : Value((truthy(get(o_40398, NM(2439), SITE(55313))) ? 8.6 : 9.6)); }); Jmax(num(t84944), (num(size2_40396) * num(get(self, NM(88), SITE(55314))))); }); double f3_40401 = (1.0 / num(get(self, NM(88), SITE(55315))));
(void)({ const Value t84945 = x_40399; invoke(t84945, NM(54), SITE(55316), nullptr, uint32_t(0)); });
(void)({ const Value t84946 = x_40399; ({ const Value t84947[] = {px3_40394, add(py2_40395, Value((truthy(get(o_40398, NM(2439), SITE(55317))) ? (0.16 * ((q2_40400 * f3_40401) - num(size2_40396))) : 0.0)))}; invoke(t84946, NM(120), SITE(55318), t84947, uint32_t(2)); }); });
if (truthy(get(o_40398, NM(105), SITE(55319)))) {
(void)({ const Value t84948 = x_40399; ({ const Value t84949[] = {get(o_40398, NM(105), SITE(55320))}; invoke(t84948, NM(124), SITE(55321), t84949, uint32_t(1)); }); });
}
(void)({ const Value t84953 = glue({(truthy(get(o_40398, NM(302), SITE(55322))) ? TX(5380) : TX(26)), ({ const Value t84950 = get(o_40398, NM(32), SITE(55323)); truthy(t84950) ? t84950 : Value(600.0); }), TX(335), Value(q2_40400), TX(5381), ({ Value t84952 = G.FN_167; element(t84952, ({ const Value t84951 = get(o_40398, NM(101), SITE(55324)); truthy(t84951) ? t84951 : TX(2805); })); })}); set(x_40399, NM(48), t84953, SITE(55325)); t84953; });
Value sx_40402 = ({ const Value t84954 = get(o_40398, NM(339), SITE(55326)); truthy(t84954) ? t84954 : Value(1.0); });
if (truthy(get(o_40398, NM(2399), SITE(55327)))) {
(void)(sx_40402 = Value(({ Value t84959 = sx_40402; (num(t84959) * Jmin(1.0, ({ Value t84958 = get(o_40398, NM(2399), SITE(55328)); (num(t84958) / ({ double t84957 = (num(get(({ const Value t84955 = x_40399; ({ const Value t84956[] = {s2_40393}; invoke(t84955, NM(50), SITE(55329), t84956, uint32_t(1)); }); }), NM(51), SITE(55330))) * f3_40401); (t84957 * num(sx_40402)); })); }))); })));
}
(void)({ const Value t84960 = x_40399; ({ const Value t84961[] = {Value((f3_40401 * num(sx_40402))), Value(f3_40401)}; invoke(t84960, NM(122), SITE(55331), t84961, uint32_t(2)); }); });
(void)({ const Value t84962 = color_40397; set(x_40399, NM(49), t84962, SITE(55332)); t84962; });
(void)({ const Value t84964 = ({ const Value t84963 = get(o_40398, NM(397), SITE(55333)); truthy(t84963) ? t84963 : TX(34); }); set(x_40399, NM(52), t84964, SITE(55334)); t84964; });
(void)({ const Value t84966 = ({ const Value t84965 = get(o_40398, NM(808), SITE(55335)); truthy(t84965) ? t84965 : TX(181); }); set(x_40399, NM(280), t84966, SITE(55336)); t84966; });
(void)({ const Value t84967 = x_40399; ({ const Value t84968[] = {s2_40393, Value(0.0), Value(0.0)}; invoke(t84967, NM(53), SITE(55337), t84968, uint32_t(3)); }); });
(void)({ const Value t84969 = x_40399; invoke(t84969, NM(61), SITE(55338), nullptr, uint32_t(0)); });
return undefined;
}
// volt 5124
Value w5927(const Call& c) { (void)c;     Value t_40757 = c[0]; 
return Value((truthy(get(t_40757, NM(2178), SITE(55721))) ? 0.72 : (truthy(get(t_40757, NM(1374), SITE(55720))) ? 0.52 : 0.0)));
}
// back 5623
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value p_40951 = c[0]; Value S37_40952 = c[1]; Value D9_40953 = c[2]; 
(void)({ const Value t86287 = p_40951; ({ const Value t86288[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5040), TX(5142), Value(1.4)}; invoke(t86287, NM(402), SITE(56175), t86288, uint32_t(5)); }); });
(void)({ const Value t86289 = p_40951; ({ const Value t86290[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5573)}; invoke(t86289, NM(402), SITE(56176), t86290, uint32_t(3)); }); });
(void)({ const Value t86291 = p_40951; ({ const Value t86292[] = {Value(50.0), Value(3.0), Value(87.0), TX(5574)}; invoke(t86291, NM(130), SITE(56177), t86292, uint32_t(4)); }); });
(void)({ const Value t86293 = p_40951; ({ const Value t86294[] = {Value(50.0), Value(3.0), Value(85.6), TX(5575), TX(4839)}; invoke(t86293, NM(196), SITE(56178), t86294, uint32_t(5)); }); });
(void)({ const Value t86295 = p_40951; ({ const Value t86296[] = {S37_40952, Value(83.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5576), TX(5576), TX(5577)}), TX(4849)})}; invoke(t86295, NM(2430), SITE(56179), t86296, uint32_t(3)); }); });
(void)({ const Value t86297 = p_40951; ({ const Value t86298[] = {S37_40952, get(S37_40952, NM(278), SITE(56180)), get(S37_40952, NM(412), SITE(56181)), Value(84.2), Value(2.6), TX(4849)}; invoke(t86297, NM(878), SITE(56182), t86298, uint32_t(6)); }); });
(void)({ const Value t86299 = p_40951; ({ const Value t86300[] = {S37_40952, Value(60.0), Value(13.5), TX(5576), made(SHAPE(1021), {made(SHAPE(995), {Value(0.72), Value(0.13), Value(0.5)}), TX(5578)})}; invoke(t86299, NM(2431), SITE(56183), t86300, uint32_t(5)); }); });
(void)({ const Value t86301 = p_40951; ({ const Value t86302[] = {add(TX(5054), get(S37_40952, NM(2432), SITE(56184))), Value(50.0), Value(32.0), Value(8.0), TX(5579)}; invoke(t86301, NM(696), SITE(56185), t86302, uint32_t(5)); }); });
(void)({ const Value t86303 = p_40951; ({ const Value t86304[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5580), TX(5581)}; invoke(t86303, NM(259), SITE(56186), t86304, uint32_t(7)); }); });
for (Walk t86305(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t86307[] = {D9_40953}; call(G.two_180, undefined, t86307, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3546)}), listed({Value((-109.0)), Value(27.0), TX(4752)}), listed({Value((-61.0)), Value(27.0), TX(4751)})})); t86305.next();) { const Value t86306 = listOf(t86305.now()); Value px3_40954 = element(t86306, 0.0); Value py2_40955 = element(t86306, 1.0); Value n3_40956 = element(t86306, 2.0);
(void)({ const Value t86308 = p_40951; ({ const Value t86309[] = {px3_40954, py2_40955, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1072), {Value(4.0), n3_40956, TX(5576), TX(5574), Value(1.2), (equal(n3_40956, TX(4752)) ? TX(4849) : null), Value(8.4), Value(0.56)})}; invoke(t86308, NM(1148), SITE(56187), t86309, uint32_t(6)); }); });
}
return undefined;
}
// back 6363
Value w6025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41270 = c[0]; Value S37_41271 = c[1]; Value D9_41272 = c[2]; 
(void)({ const Value t87357 = p_41270; ({ const Value t87358[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t87359 = p_41270; ({ const Value t87360[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5770), TX(5771), TX(5772)}; invoke(t87359, NM(1040), SITE(56855), t87360, uint32_t(7)); }); }), TX(5773), Value(1.4)}; invoke(t87357, NM(259), SITE(56856), t87358, uint32_t(8)); }); });

(void)f6026(Value((-62.0)), Value(4.0), Value(76.0), p_41270);
for (Walk t87361(get(self, NM(349), SITE(56857))); t87361.next();) { const Value t87362 = listOf(t87361.now()); Value x_41277 = element(t87362, 0.0); Value y_41278 = element(t87362, 1.0); Value r_41279 = element(t87362, 2.0);
(void)f6026(x_41277, y_41278, r_41279, p_41270);
}
(void)({ const Value t87363 = p_41270; ({ const Value t87364[] = {S37_41271, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5774), TX(5774), TX(5775)}), TX(5776)})}; invoke(t87363, NM(2430), SITE(56858), t87364, uint32_t(3)); }); });
(void)({ const Value t87365 = p_41270; ({ const Value t87366[] = {S37_41271, get(S37_41271, NM(278), SITE(56859)), get(S37_41271, NM(412), SITE(56860)), Value(73.0), Value(2.6), TX(5776)}; invoke(t87365, NM(878), SITE(56861), t87366, uint32_t(6)); }); });
(void)({ const Value t87367 = p_41270; ({ const Value t87368[] = {S37_41271, Value(51.0), Value(13.0), TX(5774), made(SHAPE(1021), {G.TALL_184, TX(5345)})}; invoke(t87367, NM(2431), SITE(56862), t87368, uint32_t(5)); }); });
(void)({ const Value t87369 = p_41270; ({ const Value t87370[] = {add(TX(4910), get(S37_41271, NM(2432), SITE(56863))), Value((-62.0)), Value(34.0), Value(8.0), TX(5777)}; invoke(t87369, NM(696), SITE(56864), t87370, uint32_t(5)); }); });
for (Walk t87371(listed({listed({Value(0.0), TX(4869)}), listed({Value(1.0), TX(4867)}), listed({Value(5.0), TX(4912)})})); t87371.next();) { const Value t87372 = listOf(t87371.now()); Value i_41280 = element(t87372, 0.0); Value n3_41281 = element(t87372, 1.0);
(void)({ const Value t87373 = p_41270; ({ Arr* t87374 = array(4); spread(t87374, element(get(self, NM(349), SITE(56865)), i_41280)); t87374->push(Value((-120.0))); t87374->push(Value(120.0)); t87374->push(made(SHAPE(1051), {Value(4.0), n3_41281, TX(5774), TX(5778), Value(0.8), Value(7.6), Value(0.58)})); const Value t87374r = invoke(t87373, NM(1148), SITE(56866), t87374->a, uint32_t(t87374->n)); keep(t87374); t87374r; }); });
}
(void)({ const Value t87375 = p_41270; ({ const Value t87376[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3679), TX(5779)}; invoke(t87375, NM(259), SITE(56867), t87376, uint32_t(7)); }); });
return undefined;
}
// point 7696
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value t_41834 = c[0]; 
return made(SHAPE(3), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t88844[] = {Value((num(t_41834) * 3.0))}; call(G.sin_238, undefined, t88844, uint32_t(1)); })))))}), G.E_252});
}
// twist 7781
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value t_41887 = c[0]; 
double b_41888 = (num(t_41887) * 6.0);
return made(SHAPE(1117), {Value(0.84), Value((0.05 * num(({ const Value t88925[] = {Value(b_41888)}; call(G.sin_238, undefined, t88925, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t88926[] = {Value(b_41888)}; call(G.sin_238, undefined, t88926, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t88927[] = {Value(b_41888)}; call(G.sin_238, undefined, t88927, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t88928[] = {Value(b_41888)}; call(G.sin_238, undefined, t88928, uint32_t(1)); })))))})})});
}
// cry 7807
Value w6215(const Call& c) { Globals& G = *now_; (void)c;     Value t_41905 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t88973[] = {Value((num(t_41905) * 8.0))}; call(G.sin_238, undefined, t88973, uint32_t(1)); }))))), Value(0.35)});
}
// golf 7849
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value t_41935 = c[0]; 
double u_41936 = Jmod(num(t_41935), 5.0); double a2_41937 = ({ Value t89011 = ({ const Value t89009[] = {Value(u_41936), Value(0.8), Value(1.8)}; call(G.ease2_248, undefined, t89009, uint32_t(3)); }); (num(t89011) * (1.0 - num(({ const Value t89010[] = {Value(u_41936), Value(2.1), Value(2.3)}; call(G.ease2_248, undefined, t89010, uint32_t(3)); })))); }); double b_41938 = ({ Value t89014 = ({ const Value t89012[] = {Value(u_41936), Value(2.1), Value(2.5)}; call(G.ease2_248, undefined, t89012, uint32_t(3)); }); (num(t89014) * (1.0 - num(({ const Value t89013[] = {Value(u_41936), Value(3.6), Value(4.4)}; call(G.ease2_248, undefined, t89013, uint32_t(3)); })))); });
return made(SHAPE(1109), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_41937)) + (0.25 * b_41938))), Value((((-0.4) + (0.55 * a2_41937)) + (0.6 * b_41938)))}), listed({Value(((0.28 - (0.5 * a2_41937)) + (0.25 * b_41938))), Value((((-0.38) + (0.5 * a2_41937)) + (0.58 * b_41938)))}), Value((0.25 - (0.4 * b_41938)))});
}
// function 11088
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value world_42592 = c.fn->held_()[0];  Value q2_42677 = c[0]; 
return ({ const Value t90524[] = {world_42592, element(q2_42677, 2.0)}; call(G.far2_388, undefined, t90524, uint32_t(2)); });
}
// dykesheep 11270
Value w6430(const Call& c) { (void)c;     Value K_42713 = c[0]; Value q2_42714 = c[1]; Value T4_42715 = c[2]; 
(void)({ const Value t90597 = K_42713; ({ const Value t90598[] = {q2_42714, TX(1248), made(SHAPE(1154), {Value((9.0 + double(i32((num(({ const Value t90599 = T4_42715; ({ const Value t90600[] = {Value(1.0)}; invoke(t90599, NM(313), SITE(59045), t90600, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(5972), TX(5972)}), listed({TX(5973), TX(5973)}), listed({TX(5973), TX(5974)})})})}; invoke(t90597, NM(1427), SITE(59046), t90598, uint32_t(3)); }); });
return undefined;
}
// function 12827
Value w6569(const Call& c) { (void)c;   const Value K_43489 = c.fn->held_()[0]; const Value i_43490 = c.fn->held_()[1]; const double w_43500 = num(c.fn->held_()[2]);  Value a2_43522 = c[0]; 
return Value((f6565(a2_43522, K_43489, i_43490, w_43500) - 1.5));
}
// ibex 13159
Value w6584(const Call& c) { (void)c;     Value K_43621 = c[0]; Value q2_43622 = c[1]; 
(void)({ const Value t92931 = K_43621; ({ const Value t92932[] = {q2_43622, TX(493), made(SHAPE(226), {Value(10.0)})}; invoke(t92931, NM(1427), SITE(60541), t92932, uint32_t(3)); }); });
return undefined;
}
// function 15229
Value w6706(const Call& c) { (void)c;     Value v_44699 = c[0]; 
return Value((num(v_44699) * 0.9));
}
// sure 15711
Value w6760(const Call& c) { Globals& G = *now_; (void)c;   const Value K_45040 = c.fn->held_()[0]; const Value zz_45057 = c.fn->held_()[1]; const Value G14_45058 = c.fn->held_()[2];  Value g_45060 = c[0]; 
return ({ const Value t97360[] = {K_45040, zz_45057, g_45060, G14_45058}; call(G.kindAt_416, undefined, t97360, uint32_t(4)); });
}
// see 19777
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45953 = c[0]; Value lane3_45954 = c[1]; 
Value T4_45955 = get(self, NM(807), SITE(64828)); Value q2_45956 = ({ Obj* t99480 = object(2); copyInto(t99480, G.DARK3_645); copyInto(t99480, get(get(self, NM(1129), SITE(64829)), NM(79), SITE(64830))); Value{t99480}; }); bool day17_45957 = !truthy(get(T4_45955, NM(2505), SITE(64831))); Value used_45958 = (truthy(lane3_45954) ? Value(1.0) : ({ const Value t99481[] = {Value(std::exp(((30.0 - num(get(T4_45955, NM(1748), SITE(64832)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_24, undefined, t99481, uint32_t(3)); })); double p_45959 = (num((less(get(o_45953, NM(121), SITE(64834)), Value(0.0), 1) ? Value(0.95) : get(q2_45956, NM(2508), SITE(64833)))) * num(used_45958));
(void)({ const double t99482 = 0.0; set(o_45953, NM(2507), Value(t99482), SITE(64835)); t99482; });
if (less(({ const Value t99483 = self; invoke(t99483, NM(1282), SITE(64836), nullptr, uint32_t(0)); }), Value(p_45959), 1)) {
return undefined;
}
Value r_45960 = ({ const Value t99484 = self; invoke(t99484, NM(1282), SITE(64837), nullptr, uint32_t(0)); });
bool f3_45961 = less(r_45960, (day17_45957 ? Value(0.4) : get(q2_45956, NM(677), SITE(64838))), 0);
if (truthy(({ const bool t99490 = (less(r_45960, Value((1.0 - num((day17_45957 ? Value(0.8) : get(q2_45956, NM(2494), SITE(64839)))))), 1) && ({ Value t99485 = get(T4_45955, NM(90), SITE(64840)); less(t99485, get(self, NM(98), SITE(64841)), 1); })); !t99490 ? Value(t99490) : ({ const Value t99486 = self; ({ const Value t99487[] = {o_45953, ({ const Value t99488[] = {get(q2_45956, NM(2498), SITE(64842)), ({ const Value t99489 = self; invoke(t99489, NM(1282), SITE(64843), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99488, uint32_t(2)); }), (day17_45957 ? TX(6156) : TX(1427))}; invoke(t99486, NM(2494), SITE(64844), t99487, uint32_t(3)); }); }); }))) {
{
(void)({ const double t99491 = 1.0; set(o_45953, NM(2507), Value(t99491), SITE(64845)); t99491; });
(void)({ const Value t99494 = ({ Value t99493 = add(get(T4_45955, NM(90), SITE(64846)), Value(0.6)); add(t99493, Value((1.6 * num(({ const Value t99492 = self; invoke(t99492, NM(1282), SITE(64847), nullptr, uint32_t(0)); }))))); }); set(self, NM(98), t99494, SITE(64848)); t99494; });
}
} else {
(void)(f3_45961 = true);
}
if (f3_45961) {
(void)({ const double t99496 = (0.9 + (0.6 * num(({ const Value t99495 = self; invoke(t99495, NM(1282), SITE(64849), nullptr, uint32_t(0)); })))); set(o_45953, NM(351), Value(t99496), SITE(64850)); t99496; });
}
return undefined;
}
// keep 20860
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46435 = c[0]; 
if (truthy(({ const Value t100748 = ({ const Value t100745 = ({ const Value t100743 = ({ const Value t100742 = ({ const Value t100741 = ({ const Value t100740 = ({ const bool t100739 = (!truthy(get(o_46435, NM(1949), SITE(66220))) || less(get(o_46435, NM(121), SITE(66221)), Value(0.0), 0)); t100739 ? Value(t100739) : get(o_46435, NM(636), SITE(66222)); }); truthy(t100740) ? t100740 : get(o_46435, NM(679), SITE(66223)); }); truthy(t100741) ? t100741 : get(o_46435, NM(2511), SITE(66224)); }); truthy(t100742) ? t100742 : get(o_46435, NM(905), SITE(66225)); }); truthy(t100743) ? t100743 : get(o_46435, NM(137), SITE(66226)); }); truthy(t100745) ? t100745 : Value(({ Value t100744 = get(o_46435, NM(2405), SITE(66227)); !equal(t100744, ({ 0.0; undefined; })); })); }); truthy(t100748) ? t100748 : ({ const Value t100746 = get(self, NM(330), SITE(66228)); ({ const Value t100747[] = {o_46435}; invoke(t100746, NM(401), SITE(66229), t100747, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t100749 = get(self, NM(330), SITE(66230)); ({ const Value t100750[] = {o_46435}; invoke(t100749, NM(5), SITE(66231), t100750, uint32_t(1)); }); });
if (({ Value t100751 = lengthOf(get(self, NM(330), SITE(66232)), SITE(66233)); less(t100751, Value(G.MOST3_675), 1); })) {
{
Value s2_46436 = get(get(self, NM(807), SITE(66234)), NM(283), SITE(66235));
Box* far6_46437 = box(Value(0.0));
(void)({ const Value t100752 = get(self, NM(330), SITE(66236)); ({ const Value t100753[] = {Value(function(w7080, "", 2, {s2_46436, Value(reinterpret_cast<uint64_t>(far6_46437), 0), self}, 2))}; invoke(t100752, NM(12), SITE(66237), t100753, uint32_t(1)); }); });
(void)({ const Value t100754 = get(self, NM(330), SITE(66238)); ({ const Value t100755[] = {far6_46437->v, Value(1.0)}; invoke(t100754, NM(87), SITE(66239), t100755, uint32_t(2)); }); });
}
}
return undefined;
}
// flee 21446
Value w7140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46765 = c[0]; Value r_46766 = c[1]; Value t_46767 = c[2]; Value why_46768 = c[3]; Value how_46769 = c[4]; 
Value T4_46770 = get(self, NM(807), SITE(66969)); Value S37_46771 = get(self, NM(131), SITE(66970)); bool first3_46772 = ({ Value t101524 = get(o_46765, NM(2545), SITE(66971)); equal(t101524, ({ 0.0; undefined; })); });
if (truthy(get(r_46766, NM(86), SITE(66972)))) {
{
Value q2_46774 = get(r_46766, NM(86), SITE(66973)); Value was_46775 = get(q2_46774, NM(2545), SITE(66974));
(void)({ const Value t101525 = ({ 0.0; undefined; }); set(q2_46774, NM(1900), t101525, SITE(66975)); t101525; });
(void)({ const double t101526 = 0.0; set(q2_46774, NM(2543), Value(t101526), SITE(66976)); t101526; });
(void)({ const Value t101529 = ({ const Value t101527 = S37_46771; ({ const Value t101528[] = {q2_46774, get(r_46766, NM(618), SITE(66977))}; invoke(t101527, NM(1900), SITE(66978), t101528, uint32_t(2)); }); }); set(q2_46774, NM(2545), t101529, SITE(66979)); t101529; });
(void)({ const Value t101530 = get(T4_46770, NM(811), SITE(66980)); ({ const Value t101531[] = {q2_46774, get(q2_46774, NM(2545), SITE(66981)), Value(1.1), Value(true)}; invoke(t101530, NM(1900), SITE(66982), t101531, uint32_t(4)); }); });
if (truthy(({ const bool t101532 = equal(was_46775, ({ 0.0; undefined; })); t101532 ? Value(t101532) : get(r_46766, NM(1212), SITE(66983)); }))) {
{
({ const Value t101533 = get(self, NM(2147), SITE(66984)); const Value t101534 = (truthy(get(r_46766, NM(1212), SITE(66985))) ? TX(6175) : TX(6176)); const Value t101535 = element(t101533, t101534); const double t101536 = (num(t101535) + 1.0); put(t101533, t101534, Value(t101536)); t101536; });
(void)({ const Value t101537 = self; ({ const Value t101538[] = {q2_46774, Value(G.LONG_643), TX(6174), Value(0.15)}; invoke(t101537, NM(1980), SITE(66986), t101538, uint32_t(4)); }); });
}
}
if (truthy(get(r_46766, NM(1212), SITE(66987)))) {
(void)({ const Value t101539 = get(get(r_46766, NM(1212), SITE(66988)), NM(829), SITE(66989)); set(q2_46774, NM(829), t101539, SITE(66990)); t101539; });
}
(void)({ const Value t101540 = add(get(T4_46770, NM(90), SITE(66991)), Value(1.2)); set(q2_46774, NM(2580), t101540, SITE(66992)); t101540; });
(void)({ Value t101542; t101542 = ({ const Value t101543 = self; const Value t101544 = get(t101543, NM(1802), SITE(66993)); if (t101544.none()) goto L101541; ({ const Value t101545[] = {made(SHAPE(1267), {q2_46774, (truthy(get(r_46766, NM(1212), SITE(66994))) ? Value(9.0) : t_46767), ({ const Value t101546 = get(r_46766, NM(1212), SITE(66995)); truthy(t101546) ? t101546 : made(SHAPE(1268), {get(r_46766, NM(618), SITE(66996)), Value(false)}); }), (truthy(get(r_46766, NM(1212), SITE(66997))) ? TX(6175) : TX(6176))})}; call(t101544, t101543, t101545, uint32_t(1)); }); }); L101541: t101542; });
}
}
Value l_46773 = ({ const Value t101547 = S37_46771; ({ const Value t101548[] = {o_46765, get(r_46766, NM(298), SITE(66998))}; invoke(t101547, NM(1900), SITE(66999), t101548, uint32_t(2)); }); });
(void)({ const Value t101549 = ({ 0.0; undefined; }); set(o_46765, NM(1900), t101549, SITE(67000)); t101549; });
(void)({ const double t101550 = 0.0; set(o_46765, NM(2543), Value(t101550), SITE(67001)); t101550; });
(void)({ const Value t101551 = l_46773; set(o_46765, NM(2545), t101551, SITE(67002)); t101551; });
(void)({ const Value t101552 = get(r_46766, NM(829), SITE(67003)); set(o_46765, NM(2581), t101552, SITE(67004)); t101552; });
(void)({ const Value t101553 = (truthy(get(r_46766, NM(1284), SITE(67006))) ? get(r_46766, NM(298), SITE(67005)) : ({ 0.0; undefined; })); set(o_46765, NM(2577), t101553, SITE(67007)); t101553; });
(void)({ const Value t101554 = get(T4_46770, NM(811), SITE(67008)); ({ const Value t101555[] = {o_46765, l_46773, Value(Jmax(0.7, Jmin(3.0, num(add(t_46767, Value(0.5)))))), Value(true)}; invoke(t101554, NM(1900), SITE(67009), t101555, uint32_t(4)); }); });
if ((((!truthy(get(r_46766, NM(829), SITE(67010))) && (std::fabs((num(l_46773) - Jround(num(l_46773)))) < 0.2)) && less(l_46773, Value((-0.2)), 1)) && less(l_46773, Value((num(({ const Value t101556[] = {get(o_46765, NM(659), SITE(67011)), get(o_46765, NM(121), SITE(67012))}; call(G.lanesOf_43, undefined, t101556, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t101557 = Jround(num(l_46773)); set(o_46765, NM(632), Value(t101557), SITE(67013)); t101557; });
(void)({ const double t101558 = 0.0; set(o_46765, NM(2560), Value(t101558), SITE(67014)); t101558; });
}
}
(void)({ Value t101560; t101560 = ({ const Value t101561 = self; const Value t101562 = get(t101561, NM(1802), SITE(67015)); if (t101562.none()) goto L101559; ({ const Value t101563[] = {made(SHAPE(1267), {o_46765, t_46767, r_46766, why_46768})}; call(t101562, t101561, t101563, uint32_t(1)); }); }); L101559: t101560; });
if (!first3_46772) {
return undefined;
}
({ const Value t101564 = get(self, NM(2147), SITE(67016)); const Value t101565 = why_46768; const Value t101566 = element(t101564, t101565); const double t101567 = (num(t101566) + 1.0); put(t101564, t101565, Value(t101567)); t101567; });
(void)({ const double t101568 = 1.0; set(self, NM(2078), Value(t101568), SITE(67017)); t101568; });
(void)({ const Value t101569 = why_46768; set(self, NM(1284), t101569, SITE(67018)); t101569; });
if (!equal(how_46769, ({ 0.0; undefined; }))) {
(void)({ const Value t101570 = self; ({ const Value t101571[] = {o_46765, how_46769, TX(6174)}; invoke(t101570, NM(1980), SITE(67019), t101571, uint32_t(3)); }); });
}
return undefined;
}
// shut 26007
Value w7262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47560 = c[0]; Value side7_47561 = c[1]; Value t103778 = c[2]; if (t103778.undef()) t103778 = Value(0.0); Value r_47562 = t103778; 
Value w_47563 = get(self, NM(32), SITE(69425)); Value l_47564 = ({ const Value t103779 = w_47563; ({ const Value t103780[] = {Value((({ double t103781 = (num(X_47560) - num(r_47562)); (t103781 - num(get(G.STOP_570, NM(320), SITE(69426)))); }) - 60.0)), add(({ Value t103782 = add(X_47560, r_47562); add(t103782, get(G.STOP_570, NM(320), SITE(69427))); }), Value(60.0))}; invoke(t103779, NM(303), SITE(69428), t103780, uint32_t(2)); }); });
for (Walk t103783(l_47564); t103783.next();) { Value i_47566 = t103783.now();
{
Value k_47567 = get(i_47566, NM(9), SITE(69429));
if (((((equal(k_47567, TX(211)) || equal(k_47567, TX(212))) || equal(k_47567, TX(213))) || equal(k_47567, TX(304))) || equal(k_47567, TX(668)))) {
{
if ((({ Value t103784 = add(X_47560, r_47562); less(t103784, get(i_47566, NM(283), SITE(69430)), 1); }) && ({ double t103785 = (num(X_47560) - num(r_47562)); less(Value(t103785), get(i_47566, NM(85), SITE(69431)), 0); }))) {
return k_47567;
}
}
} else {
if (equal(k_47567, TX(253))) {
{
if ((({ Value t103786 = add(X_47560, r_47562); less(t103786, get(i_47566, NM(283), SITE(69432)), 1); }) && ({ double t103788 = (num(X_47560) - num(r_47562)); less(Value(t103788), ({ const Value t103787 = get(i_47566, NM(85), SITE(69433)); !t103787.none() ? t103787 : get(i_47566, NM(283), SITE(69434)); }), 0); }))) {
return k_47567;
}
}
} else {
if ((equal(k_47567, TX(17)) || equal(k_47567, TX(18)))) {
{
if (truthy((less(side7_47561, Value(0.0), 1) ? Value(({ double t103789 = std::fabs((num(X_47560) - num(get(i_47566, NM(283), SITE(69435))))); less(Value(t103789), add(add(get(G.STOP_570, NM(320), SITE(69436)), Value(45.0)), r_47562), 0); })) : ({ const Value t103791 = get(i_47566, NM(277), SITE(69437)); !truthy(t103791) ? t103791 : Value(({ double t103790 = std::fabs((num(X_47560) - num(get(i_47566, NM(283), SITE(69438))))); less(Value(t103790), add(Value(60.0), r_47562), 0); })); })))) {
return k_47567;
}
}
} else {
if (equal(k_47567, TX(334))) {
{
if (({ double t103792 = std::fabs((num(X_47560) - num(get(i_47566, NM(283), SITE(69439))))); less(Value(t103792), add(Value(30.0), r_47562), 0); })) {
return k_47567;
}
}
}
}
}
}
}
}
Value C3_47565 = get(w_47563, NM(1370), SITE(69440));
if (truthy(({ Value t103794; t103794 = ({ const Value t103795 = C3_47565; if (t103795.none()) goto L103793; get(t103795, NM(803), SITE(69441)); }); L103793: t103794; }))) {
{
double n3_47568 = std::floor((num(X_47560) / 6000.0));
{ double j_47569 = (n3_47568 - 1.0);
for (; (j_47569 <= (n3_47568 + 1.0)); (j_47569 = (j_47569 + 1.0))) {
{
Value q2_47570 = ({ const Value t103797 = C3_47565; ({ const Value t103798[] = {Value(j_47569)}; invoke(t103797, NM(803), SITE(69442), t103798, uint32_t(1)); }); });
if (truthy(({ const Value t103800 = q2_47570; !truthy(t103800) ? t103800 : Value(({ double t103799 = std::fabs((num(get(q2_47570, NM(283), SITE(69443))) - num(X_47560))); less(Value(t103799), add(Value(34.0), r_47562), 0); })); }))) {
return TX(6208);
}
}
} }
}
}
if (truthy(({ const Value t103801 = lengthOf(l_47564, SITE(69444)); !truthy(t103801) ? t103801 : Value(equal(r_47562, Value(0.0))); }))) {
{
for (Walk t103802(l_47564); t103802.next();) { Value i_47571 = t103802.now();
if ((((equal(get(i_47571, NM(9), SITE(69445)), TX(311)) && less(side7_47561, Value(0.0), 0)) && less(get(i_47571, NM(298), SITE(69446)), Value(130.0), 0)) && (std::fabs((num(get(i_47571, NM(283), SITE(69447))) - num(X_47560))) < 26.0))) {
return TX(311);
}
}
}
}
return TX(26);
}
// function 27414
Value w7396(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_48028 = c.fn->held_()[0];  Value g_48041 = c[0]; 
return listed({(less(get(g_48041, NM(89), SITE(70538)), Value(0.0), 0) ? get(g_48041, NM(891), SITE(70536)) : get(g_48041, NM(283), SITE(70537))), get(g_48041, NM(11), SITE(70539)), (truthy(({ const bool t105232 = less(get(g_48041, NM(89), SITE(70541)), Value(0.0), 0); !t105232 ? Value(t105232) : ({ const Value t105231 = ({ const Value t105228 = ({ const Value t105226 = ({ const Value t105224 = get(self, NM(824), SITE(70542)); !truthy(t105224) ? t105224 : Value(equal(lane3_48028, TX(6196))); }); !truthy(t105226) ? t105226 : Value(({ Value t105225 = get(get(self, NM(824), SITE(70543)), NM(283), SITE(70544)); less(t105225, get(g_48041, NM(283), SITE(70545)), 1); })); }); !truthy(t105228) ? t105228 : Value(({ Value t105227 = get(get(self, NM(824), SITE(70546)), NM(283), SITE(70547)); less(t105227, get(g_48041, NM(891), SITE(70548)), 0); })); }); truthy(t105231) ? t105231 : ({ const Value t105229 = get(self, NM(330), SITE(70549)); ({ const Value t105230[] = {Value(function(w7397, "", 1, {g_48041, lane3_48028}, 2))}; invoke(t105229, NM(8), SITE(70550), t105230, uint32_t(1)); }); }); }); })) ? ({ const Value t105223[] = {get(g_48041, NM(11), SITE(70540))}; call(G.into_860, undefined, t105223, uint32_t(1)); }) : Value(0.0))});
}
// function 33088
static Sleeper g7583(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48631 = c[0]; 
Value a2_48632 = ({ const Value t108397 = S37_48631; ({ const Value t108398[] = {TX(695)}; invoke(t108397, NM(897), SITE(73045), t108398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108399 = a2_48632; ({ const Value t108400[] = {get(S37_48631, NM(0), SITE(73046)), get(S37_48631, NM(298), SITE(73047))}; invoke(t108399, NM(895), SITE(73048), t108400, uint32_t(2)); }); })});
(void)({ const Value t108401 = S37_48631; ({ const Value t108402[] = {TX(962), Value((-22.0)), a2_48632}; invoke(t108401, NM(879), SITE(73049), t108402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108403 = a2_48632; ({ const Value t108404[] = {TX(937), Value(1.4)}; invoke(t108403, NM(899), SITE(73050), t108404, uint32_t(2)); }); })});
{ double i_48633 = 0.0;
for (; (i_48633 < 4.0); (i_48633 = (i_48633 + 1.0))) {
{
(void)(co_await Each{({ const Value t108406 = a2_48632; ({ const Value t108407[] = {({ Value t108410 = get(S37_48631, NM(0), SITE(73051)); add(t108410, ({ const Value t108408 = S37_48631; ({ const Value t108409[] = {Value((-1.2)), Value(1.2)}; invoke(t108408, NM(304), SITE(73052), t108409, uint32_t(2)); }); })); }), get(S37_48631, NM(298), SITE(73053)), made(SHAPE(171), {Value(0.6)})}; invoke(t108406, NM(895), SITE(73054), t108407, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108411 = a2_48632; ({ const Value t108412[] = {TX(799), ({ const Value t108413 = S37_48631; ({ const Value t108414[] = {Value(1.0), Value(2.4)}; invoke(t108413, NM(304), SITE(73055), t108414, uint32_t(2)); }); })}; invoke(t108411, NM(899), SITE(73056), t108412, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108415 = S37_48631; ({ const Value t108416[] = {Value(0.4)}; invoke(t108415, NM(702), SITE(73057), t108416, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108417 = a2_48632; ({ const Value t108418[] = {TX(1229), Value(3.0)}; invoke(t108417, NM(899), SITE(73058), t108418, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t108419 = a2_48632; ({ const Value t108420[] = {(truthy(({ const Value t108421 = S37_48631; ({ const Value t108422[] = {Value(0.6)}; invoke(t108421, NM(702), SITE(73059), t108422, uint32_t(1)); }); })) ? TX(827) : TX(803)), Value(2.0)}; invoke(t108419, NM(899), SITE(73060), t108420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108423 = a2_48632; invoke(t108423, NM(901), SITE(73061), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7583(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7583(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 33763
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48686 = c[0]; Value x_48687 = c[1]; Value z_48688 = c[2]; Value w_48689 = c[3]; Value d_48690 = c[4]; 
return ({ const Value t108643 = ({ const Value t108640 = ({ const Value t108637 = get(L2_48686, NM(824), SITE(73208)); !truthy(t108637) ? t108637 : Value(!equal(get(get(L2_48686, NM(906), SITE(73209)), NM(9), SITE(73210)), TX(18))); }); !truthy(t108640) ? t108640 : Value(({ Value t108639 = ({ const Value t108638[] = {Value((num(x_48687) - num(get(get(L2_48686, NM(824), SITE(73211)), NM(0), SITE(73212)))))}; call(G.abs6_978, undefined, t108638, uint32_t(1)); }); less(t108639, add(Value((num(get(get(L2_48686, NM(824), SITE(73213)), NM(11), SITE(73214))) / 2.0)), w_48689), 0); })); }); !truthy(t108643) ? t108643 : Value(({ Value t108642 = ({ const Value t108641[] = {Value((num(z_48688) - num(get(get(L2_48686, NM(824), SITE(73215)), NM(298), SITE(73216)))))}; call(G.abs6_978, undefined, t108641, uint32_t(1)); }); less(t108642, add(Value(0.8), d_48690), 0); })); });
}
// n3 34650
double f7703(double a2_49018, double b_49019, Value R3_49009) { 
return (a2_49018 + ((b_49019 - a2_49018) * num(call(R3_49009, undefined, nullptr, uint32_t(0)))));
}
// function 34691
Value w7716(const Call& c) { (void)c;   const Value L2_49034 = c.fn->held_()[0];  Value q2_49047 = c[0]; 
return Value(({ Value t109887 = element(get(q2_49047, NM(103), SITE(74355)), 0.0); equal(t109887, element(get(element(L2_49034, 0.0), NM(103), SITE(74356)), 0.0)); }));
}
// deep4 34771
Value f7735(Value a2_49130, Value c2_49131, Value P14_49113, Value b_49127) { Globals& G = *now_; 
double X_49132 = ({ Value t110024 = add(a2_49130, P14_49113); (num(t110024) - num(get(b_49127, NM(0), SITE(74508)))); }); double Y_49133 = ({ double t110025 = (30.0 - num(c2_49131)); (t110025 - num(get(b_49127, NM(33), SITE(74509)))); });
return ({ const Value t110026[] = {Value(({ Value t110029 = ({ const Value t110027[] = {Value(({ double t110028 = (X_49132 * num(get(b_49127, NM(127), SITE(74510)))); (t110028 + (Y_49133 * num(get(b_49127, NM(283), SITE(74511))))); }))}; call(G.abs7_998, undefined, t110027, uint32_t(1)); }); (num(t110029) - num(get(b_49127, NM(80), SITE(74512)))); })), Value(({ Value t110032 = ({ const Value t110030[] = {Value(({ double t110031 = (Y_49133 * num(get(b_49127, NM(127), SITE(74513)))); (t110031 - (X_49132 * num(get(b_49127, NM(283), SITE(74514))))); }))}; call(G.abs7_998, undefined, t110030, uint32_t(1)); }); (num(t110032) - num(get(b_49127, NM(343), SITE(74515)))); }))}; call(G.max8_997, undefined, t110026, uint32_t(2)); });
}
// locked 34847
Value w7748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110166 = ({ const Value t110164 = ({ const Value t110163 = self; invoke(t110163, NM(396), SITE(74599), nullptr, uint32_t(0)); }); ({ const Value t110165[] = {Value(function(w7749, "", 1, {}, 2))}; invoke(t110164, NM(4), SITE(74600), t110165, uint32_t(1)); }); }); ({ const Value t110167[] = {Value(function(w7750, "", 1, {self}, 2))}; invoke(t110166, NM(41), SITE(74601), t110167, uint32_t(1)); }); });
}
// stone 34997
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value K_49267 = c[0]; Value a2_49268 = c[1]; Value x_49269 = c[2]; Value y_49270 = c[3]; Value m3_49271 = c[4]; Value t_49272 = c[5]; Value line8_49273 = c[6]; 
Value P14_49274 = ({ const Value t110333[] = {K_49267, a2_49268, x_49269, y_49270, m3_49271, line8_49273}; call(G.pen2_1020, undefined, t110333, uint32_t(6)); }); Value k_49275 = ({ const Value t110334 = get(a2_49268, NM(326), SITE(74736)); truthy(t110334) ? t110334 : Value(1.0); });
if (truthy(get(a2_49268, NM(351), SITE(74737)))) {
{
Value g_49276 = ({ const Value t110335 = get(K_49267, NM(127), SITE(74738)); ({ const Value t110336[] = {x_49269, Value((num(y_49270) - (0.08 * num(m3_49271)))), Value(0.0), x_49269, Value((num(y_49270) - (0.08 * num(m3_49271)))), Value((0.9 * num(m3_49271)))}; invoke(t110335, NM(282), SITE(74739), t110336, uint32_t(6)); }); });
(void)({ const Value t110337 = g_49276; ({ const Value t110338[] = {Value(0.0), TX(6277)}; invoke(t110337, NM(68), SITE(74740), t110338, uint32_t(2)); }); });
(void)({ const Value t110339 = g_49276; ({ const Value t110340[] = {Value(1.0), TX(6278)}; invoke(t110339, NM(68), SITE(74741), t110340, uint32_t(2)); }); });
(void)({ const Value t110341 = g_49276; set(get(K_49267, NM(127), SITE(74742)), NM(49), t110341, SITE(74743)); t110341; });
(void)({ const Value t110342 = get(K_49267, NM(127), SITE(74744)); ({ const Value t110343[] = {Value((num(x_49269) - (0.9 * num(m3_49271)))), Value((num(y_49270) - num(m3_49271))), Value((1.8 * num(m3_49271))), Value((1.8 * num(m3_49271)))}; invoke(t110342, NM(73), SITE(74745), t110343, uint32_t(4)); }); });
}
}
(void)({ const Value t110344 = P14_49274; ({ const Value t110345[] = {listed({listed({Value(((-0.17) * num(k_49275))), Value(0.0)}), listed({Value(((-0.19) * num(k_49275))), Value(0.1)}), listed({Value(((-0.09) * num(k_49275))), Value(0.19)}), listed({Value((0.1 * num(k_49275))), Value(0.18)}), listed({Value((0.18 * num(k_49275))), Value(0.09)}), listed({Value((0.15 * num(k_49275))), Value(0.0)})}), (truthy(get(a2_49268, NM(351), SITE(74747))) ? TX(6279) : ({ const Value t110346[] = {({ const Value t110347 = get(a2_49268, NM(159), SITE(74746)); truthy(t110347) ? t110347 : TX(6280); })}; call(t_49272, undefined, t110346, uint32_t(1)); }))}; invoke(t110344, NM(402), SITE(74748), t110345, uint32_t(2)); }); });
return undefined;
}
// smoke 35277
Value w7823(const Call& c) { Globals& G = *now_; (void)c;     Value K_49653 = c[0]; Value a2_49654 = c[1]; Value x_49655 = c[2]; Value y_49656 = c[3]; Value m3_49657 = c[4]; Value t_49658 = c[5]; 
Value P14_49659 = ({ const Value t110853[] = {K_49653, a2_49654, x_49655, y_49656, m3_49657}; call(G.pen2_1020, undefined, t110853, uint32_t(5)); });
(void)({ const Value t110854 = get(K_49653, NM(127), SITE(74972)); invoke(t110854, NM(54), SITE(74973), nullptr, uint32_t(0)); });
{ double i_49660 = 0.0;
for (; (i_49660 < 7.0); (i_49660 = (i_49660 + 1.0))) {
{
Value u_49661 = ({ Value t110856 = get(K_49653, NM(90), SITE(74974)); f22(t110856, 0.3, i_49660, Value(7.0), undefined); });
(void)({ Value t110860 = get(K_49653, NM(127), SITE(74976)); ({ const double t110859 = ({ Value t110858 = ({ const Value t110857 = get(a2_49654, NM(927), SITE(74975)); truthy(t110857) ? t110857 : Value(0.35); }); (num(t110858) * (1.0 - num(u_49661))); }); set(t110860, NM(72), Value(t110859), SITE(74977)); t110859; }); });
(void)({ const Value t110861 = P14_49659; ({ const Value t110862[] = {Value(({ double t110864 = (0.25 * std::sin(({ double t110863 = (num(u_49661) * 5.0); (t110863 + (i_49660 * 2.0)); }))); (t110864 + (num(u_49661) * 0.5)); })), ({ Value t110866 = ({ const Value t110865 = get(a2_49654, NM(103), SITE(74978)); truthy(t110865) ? t110865 : Value(0.9); }); add(t110866, Value((num(u_49661) * 2.0))); }), Value((0.12 + (0.35 * num(u_49661)))), ({ const Value t110867[] = {({ const Value t110868 = get(a2_49654, NM(159), SITE(74979)); truthy(t110868) ? t110868 : TX(92); })}; call(t_49658, undefined, t110867, uint32_t(1)); }), Value(false)}; invoke(t110861, NM(130), SITE(74980), t110862, uint32_t(5)); }); });
}
} }
(void)({ const Value t110869 = get(K_49653, NM(127), SITE(74981)); invoke(t110869, NM(61), SITE(74982), nullptr, uint32_t(0)); });
return undefined;
}
// hills 38124
Value w7919(const Call& c) { (void)c;     Value x_50166 = c[0]; Value w_50167 = c[1]; Value h4_50168 = c[2]; Value y_50169 = c[3]; Value a2_50170 = c[4]; Value col_50171 = c[5]; Value r_50172 = c[6]; 
(void)({ const Value t112155 = col_50171; set(x_50166, NM(49), t112155, SITE(76007)); t112155; });
(void)({ const Value t112156 = x_50166; invoke(t112156, NM(148), SITE(76008), nullptr, uint32_t(0)); });
(void)({ const Value t112157 = x_50166; ({ const Value t112158[] = {Value(0.0), h4_50168}; invoke(t112157, NM(149), SITE(76009), t112158, uint32_t(2)); }); });
{ double i_50173 = 0.0;
for (; (i_50173 <= 24.0); (i_50173 = (i_50173 + 1.0))) {
(void)({ const Value t112160 = x_50166; ({ const Value t112161[] = {Value(((num(w_50167) * i_50173) / 24.0)), Value(({ double t112163 = (num(h4_50168) * num(y_50169)); (t112163 + ({ double t112162 = (num(a2_50170) * num(h4_50168)); (t112162 * (num(call(r_50172, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t112160, NM(62), SITE(76010), t112161, uint32_t(2)); }); });
} }
(void)({ const Value t112164 = x_50166; ({ const Value t112165[] = {w_50167, h4_50168}; invoke(t112164, NM(62), SITE(76011), t112165, uint32_t(2)); }); });
(void)({ const Value t112166 = x_50166; invoke(t112166, NM(74), SITE(76012), nullptr, uint32_t(0)); });
return undefined;
}
// function 43561
Value w8060(const Call& c) { (void)c;   const Value o_50750 = c.fn->held_()[0]; const Value u_50757 = c.fn->held_()[1];   
return Value((num(add(o_50750, u_50757)) - 0.2));
}
// veilOver 47932
Value w8358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52629 = c[0]; Value z_52630 = c[1]; 
const Value t117721 = K_52629; needObject(t117721); Value c2_52631 = get(t117721, NM(127), SITE(79645)); Value box10_52632 = get(t117721, NM(259), SITE(79646)); Value right_52633 = get(t117721, NM(422), SITE(79647)); Value css11_52634 = get(t117721, NM(359), SITE(79648)); Value L2_52635 = get(t117721, NM(97), SITE(79649)); Value yh_52636 = get(t117721, NM(705), SITE(79650)); Value bot_52637 = get(t117721, NM(417), SITE(79651)); Value here3_52638 = get(t117721, NM(309), SITE(79652)); double a2_52639 = (1.0 - std::exp(({ double t117722 = ((-2.1) * num(z_52630)); (t117722 / num(get(here3_52638, NM(331), SITE(79653)))); })));
if ((a2_52639 < 0.03)) {
return undefined;
}
Value g_52640 = ({ const Value t117723 = c2_52631; ({ const Value t117724[] = {Value(0.0), get(box10_52632, NM(33), SITE(79654)), Value(0.0), add(yh_52636, Value(2.0))}; invoke(t117723, NM(66), SITE(79655), t117724, uint32_t(4)); }); });
(void)({ const Value t117725 = g_52640; ({ const Value t117726[] = {Value(0.0), ({ const Value t117727[] = {get(L2_52635, NM(38), SITE(79656)), Value(a2_52639)}; call(css11_52634, undefined, t117727, uint32_t(2)); })}; invoke(t117725, NM(68), SITE(79657), t117726, uint32_t(2)); }); });
(void)({ const Value t117728 = g_52640; ({ const Value t117729[] = {Value(1.0), ({ const Value t117730[] = {get(L2_52635, NM(399), SITE(79658)), Value(a2_52639)}; call(css11_52634, undefined, t117730, uint32_t(2)); })}; invoke(t117728, NM(68), SITE(79659), t117729, uint32_t(2)); }); });
(void)({ const Value t117731 = g_52640; set(c2_52631, NM(49), t117731, SITE(79660)); t117731; });
(void)({ const Value t117732 = c2_52631; ({ const Value t117733[] = {get(box10_52632, NM(0), SITE(79661)), get(box10_52632, NM(33), SITE(79662)), Value((num(right_52633) - num(get(box10_52632, NM(0), SITE(79663))))), Value((num(bot_52637) - num(get(box10_52632, NM(33), SITE(79664)))))}; invoke(t117732, NM(73), SITE(79665), t117733, uint32_t(4)); }); });
return undefined;
}
// s8 48700
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value v_53434 = c[0]; 
if (less(v_53434, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_53434, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_53434, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_53434)));
}
double q2_53435 = (num(v_53434) * 4096.0); double i_53436 = double(i32(q2_53435) | i32(0.0));
return ({ Value t119057 = element(G.TO8_1344, i_53436); add(t119057, Value((({ Value t119056 = element(G.TO8_1344, (i_53436 + 1.0)); (num(t119056) - num(element(G.TO8_1344, i_53436))); }) * (q2_53435 - i_53436)))); });
}
// topOf 49994
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value l_53910 = c[0]; 
Value y_53911 = ({ const Value t119988 = G.TOPS3_1435; ({ const Value t119989[] = {l_53910}; invoke(t119988, NM(325), SITE(81342), t119989, uint32_t(1)); }); });
if (({ Value t119990 = y_53911; equal(t119990, ({ 0.0; undefined; })); })) {
{
(void)(y_53911 = Value(1.0));
for (Walk t119991(({ const Value t119992 = get(l_53910, NM(355), SITE(81343)); truthy(t119992) ? t119992 : Value(array()); })); t119991.next();) { Value q2_53912 = t119991.now();
if (less(lengthOf(q2_53912, SITE(81344)), Value(5.0), 1)) {
{ double i_53913 = 0.0;
for (; ({ double t119994 = i_53913; less(Value(t119994), lengthOf(q2_53912, SITE(81345)), 0); }); (i_53913 = (i_53913 + 1.0))) {
{
Value a2_53914 = element(q2_53912, i_53913); Value b_53915 = element(q2_53912, ({ double t119995 = (i_53913 + 1.0); Jmod(t119995, num(lengthOf(q2_53912, SITE(81346)))); }));
if (({ bool t119996 = less(element(a2_53914, 0.0), Value(0.0), 2); !(t119996 == less(element(b_53915, 0.0), Value(0.0), 2)); })) {
{
Value v_53916 = ({ Value t120001 = element(a2_53914, 1.0); add(t120001, Value(({ double t120000 = ({ double t119998 = ({ Value t119997 = element(b_53915, 1.0); (num(t119997) - num(element(a2_53914, 1.0))); }); (t119998 * (0.0 - num(element(a2_53914, 0.0)))); }); (t120000 / ({ Value t119999 = element(b_53915, 0.0); (num(t119999) - num(element(a2_53914, 0.0))); })); }))); });
if (less(v_53916, Value(0.1), 1)) {
(void)(y_53911 = Value(Jmin(num(y_53911), num(v_53916))));
}
}
}
}
} }
}
}
(void)({ const Value t120002 = G.TOPS3_1435; ({ const Value t120003[] = {l_53910, (y_53911 = (less(y_53911, Value(1.0), 0) ? add(y_53911, Value(0.015)) : Value(0.42)))}; invoke(t120002, NM(328), SITE(81347), t120003, uint32_t(2)); }); });
}
}
return y_53911;
}
// dodges 50130
Value w8525(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t120157 = G.fine__1461; !equal(t120157, ({ 0.0; undefined; })); })) {
return G.fine__1461;
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return (G.fine__1461 = Value(true));
}
{ try {
Value e_53974 = ({ const Value t120159 = global(NM(30), SITE(81428)); ({ const Value t120160[] = {TX(453)}; invoke(t120159, NM(721), SITE(81429), t120160, uint32_t(1)); }); });
(void)({ const double t120162 = ({ const double t120161 = 512.0; set(e_53974, NM(481), Value(t120161), SITE(81430)); t120161; }); set(e_53974, NM(51), Value(t120162), SITE(81431)); t120162; });
Value x_53975 = ({ const Value t120163 = e_53974; ({ const Value t120164[] = {TX(454)}; invoke(t120163, NM(722), SITE(81432), t120164, uint32_t(1)); }); }); Value g_53976 = ({ const Value t120165 = x_53975; ({ const Value t120166[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t120165, NM(66), SITE(81433), t120166, uint32_t(4)); }); });
(void)({ const Value t120167 = g_53976; ({ const Value t120168[] = {Value(0.0), TX(559)}; invoke(t120167, NM(68), SITE(81434), t120168, uint32_t(2)); }); });
(void)({ const Value t120169 = g_53976; ({ const Value t120170[] = {Value(0.5), TX(559)}; invoke(t120169, NM(68), SITE(81435), t120170, uint32_t(2)); }); });
(void)({ const Value t120171 = g_53976; ({ const Value t120172[] = {Value(0.5), TX(1963)}; invoke(t120171, NM(68), SITE(81436), t120172, uint32_t(2)); }); });
(void)({ const Value t120173 = g_53976; ({ const Value t120174[] = {Value(1.0), TX(1963)}; invoke(t120173, NM(68), SITE(81437), t120174, uint32_t(2)); }); });
(void)({ const Value t120175 = TX(6463); set(x_53975, NM(49), t120175, SITE(81438)); t120175; });
(void)({ const Value t120176 = x_53975; ({ const Value t120177[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120176, NM(73), SITE(81439), t120177, uint32_t(4)); }); });
(void)({ const Value t120178 = TX(1748); set(x_53975, NM(65), t120178, SITE(81440)); t120178; });
(void)({ const Value t120179 = g_53976; set(x_53975, NM(49), t120179, SITE(81441)); t120179; });
(void)({ const Value t120180 = x_53975; ({ const Value t120181[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120180, NM(73), SITE(81442), t120181, uint32_t(4)); }); });
Value a2_53977 = element(get(({ const Value t120182 = x_53975; ({ const Value t120183[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120182, NM(1018), SITE(81443), t120183, uint32_t(4)); }); }), NM(724), SITE(81444)), 0.0); Value b_53978 = element(get(({ const Value t120184 = x_53975; ({ const Value t120185[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120184, NM(1018), SITE(81445), t120185, uint32_t(4)); }); }), NM(724), SITE(81446)), 0.0);
(void)(G.fine__1461 = Value(((std::fabs((num(a2_53977) - 120.0)) < 5.0) && (std::fabs((num(b_53978) - 60.0)) < 3.0))));
(void)({ const double t120187 = ({ const double t120186 = 0.0; set(e_53974, NM(481), Value(t120186), SITE(81447)); t120186; }); set(e_53974, NM(51), Value(t120187), SITE(81448)); t120187; });
}
 catch (Thrown& t120158) { (void)t120158; 
(void)(G.fine__1461 = Value(false));
} }
return G.fine__1461;
}
// function 54686
Value w8581(const Call& c) { (void)c;     Value a2_54207 = c[0]; Value b_54208 = c[1]; 
return Value(({ Value t120685 = get(b_54208, NM(449), SITE(81904)); (num(t120685) - num(get(a2_54207, NM(449), SITE(81905)))); }));
}
// W6 55148
Value f8619(Value q2_54407, Value o_54385) { 
return listed({Value(Jmod(num(get(q2_54407, NM(283), SITE(82280))), 4000.0)), o_54385});
}
// function 55216
Value w8627(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54470 = c.fn->held_()[0]; const Value t_54471 = c.fn->held_()[1];  Value v_54472 = c[0]; Value i_54473 = c[1]; 
return ({ const Value t121182[] = {v_54472, element(b_54470, i_54473), t_54471}; call(G.mix_25, undefined, t121182, uint32_t(3)); });
}
// duster 55784
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value t_54712 = c[0]; 
double V3_54713 = 46.0; double L2_54714 = 190.0; double R3_54715 = 85.0; const Value t121436 = listOf(({ const Value t121435[] = {t_54712, Value(V3_54713), Value(L2_54714), Value(R3_54715)}; call(G.lap_1551, undefined, t121435, uint32_t(4)); })); Value x_54716 = element(t121436, 0.0); Value off3_54717 = element(t121436, 1.0); Value h4_54718 = element(t121436, 2.0); double up6_54720 = f8665(x_54716, L2_54714, R3_54715); double dir_54721 = (less(h4_54718, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1455), {x_54716, off3_54717, h4_54718, Value(up6_54720), Value((std::atan((f8665(add(x_54716, Value(dir_54721)), L2_54714, R3_54715) - up6_54720)) * std::fabs(num(h4_54718)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_54716))) / 14.0))))});
}
// X 55969
double f8697(double u_54883, double bend3_54876) { 
return ((bend3_54876 * u_54883) * u_54883);
}
// banyan 56095
Value w8713(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121828[] = {Value(5.0), ({ const Value t121829[] = {G.banyan_1587}; call(G.mid3_1591, undefined, t121829, uint32_t(1)); })}; call(G.set3_1574, undefined, t121828, uint32_t(2)); });
}
// tinhouses 57109
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value K_55252 = c[0]; Value i_55253 = c[1]; Value T4_55254 = c[2]; 
const Value t122691 = T4_55254; needObject(t122691); Value r_55255 = get(t122691, NM(313), SITE(83191)); Value sea_55256 = get(({ Value t122694 = get(K_55252, NM(487), SITE(83192)); element(t122694, get(({ const Value t122692 = get(K_55252, NM(308), SITE(83193)); ({ const Value t122693[] = {get(i_55253, NM(283), SITE(83194)), Value(12.0)}; invoke(t122692, NM(6), SITE(83195), t122693, uint32_t(2)); }); }), NM(491), SITE(83196))); }), NM(575), SITE(83197)); Value lev_55257 = (less(({ Value t122696; t122696 = ({ const Value t122700 = get(({ Value t122699 = get(K_55252, NM(487), SITE(83198)); element(t122699, get(({ const Value t122697 = get(K_55252, NM(308), SITE(83199)); ({ const Value t122698[] = {get(i_55253, NM(283), SITE(83200)), Value(12.0)}; invoke(t122697, NM(6), SITE(83201), t122698, uint32_t(2)); }); }), NM(491), SITE(83202))); }), NM(536), SITE(83203)); if (t122700.none()) goto L122695; get(t122700, NM(537), SITE(83204)); }); L122695: t122696; }), Value(1.0), 1) ? Value(3.0) : null); Value B8_55258 = (truthy(({ const Value t122702 = lev_55257; !truthy(t122702) ? t122702 : Value(less(get(i_55253, NM(298), SITE(83208)), Value(150.0), 1)); })) ? Value((num(({ const Value t122701[] = {get(K_55252, NM(308), SITE(83205)), get(i_55253, NM(283), SITE(83206))}; call(G.far2_388, undefined, t122701, uint32_t(2)); })) - 5.0)) : get(i_55253, NM(298), SITE(83207))); Value y_55259 = (!equal(B8_55258, get(i_55253, NM(298), SITE(83211))) ? ({ const Value t122703 = K_55252; ({ const Value t122704[] = {lev_55257, B8_55258}; invoke(t122703, NM(420), SITE(83209), t122704, uint32_t(2)); }); }) : get(T4_55254, NM(33), SITE(83210))); Value P14_55260 = ({ const Value t122705[] = {K_55252, (!equal(B8_55258, get(i_55253, NM(298), SITE(83215))) ? ({ const Value t122706 = K_55252; ({ const Value t122707[] = {get(i_55253, NM(283), SITE(83212)), B8_55258}; invoke(t122706, NM(419), SITE(83213), t122707, uint32_t(2)); }); }) : get(T4_55254, NM(300), SITE(83214))), y_55259, Value(({ Value t122708 = get(K_55252, NM(101), SITE(83216)); (num(t122708) / num(add(B8_55258, get(K_55252, NM(409), SITE(83217))))); })), get(T4_55254, NM(92), SITE(83218))}; call(G.pen3_1566, undefined, t122705, uint32_t(5)); }); double n3_55261 = (5.0 + double(i32((num(({ const Value t122709[] = {Value(1.0)}; call(r_55255, undefined, t122709, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t122710 = K_55252; needObject(t122710); Value c2_55262 = get(t122710, NM(127), SITE(83219));
(void)({ const double t122711 = 0.9; set(c2_55262, NM(147), Value(t122711), SITE(83220)); t122711; });
double a2_55263 = ((-n3_55261) * 4.6);
(void)({ const Value t122712[] = {K_55252, P14_55260, Value((a2_55263 - 3.0)), Value(12.0), Value(4.0), ({ const Value t122713 = T4_55254; ({ const Value t122714[] = {listed({Value(74.0), Value(106.0), Value(56.0)})}; invoke(t122713, NM(366), SITE(83221), t122714, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t122712, uint32_t(6)); });
(void)({ const Value t122715[] = {K_55252, P14_55260, Value((a2_55263 + (n3_55261 * 5.0))), Value(14.0), Value(6.0), ({ const Value t122716 = T4_55254; ({ const Value t122717[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t122716, NM(366), SITE(83222), t122717, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t122715, uint32_t(6)); });
{ Box* j_55264 = box(Value(0.0));
for (bool t122718 = false;; t122718 = true) { if (t122718) { j_55264 = box(j_55264->v); (j_55264->v = Value((num(j_55264->v) + 1.0)));
 } if (!less(j_55264->v, Value(n3_55261), 0)) break;
{
double w_55265 = (5.4 + (2.6 * num(({ const Value t122719[] = {add(Value(10.0), j_55264->v)}; call(r_55255, undefined, t122719, uint32_t(1)); })))); double up6_55266 = (2.5 + (0.5 * num(({ const Value t122720[] = {add(Value(16.0), j_55264->v)}; call(r_55255, undefined, t122720, uint32_t(1)); }))));
if (less(({ const Value t122721[] = {add(Value(80.0), j_55264->v)}; call(r_55255, undefined, t122721, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t122722[] = {K_55252, P14_55260, Value((a2_55263 + (w_55265 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t122723[] = {add(Value(84.0), j_55264->v)}; call(r_55255, undefined, t122723, uint32_t(1)); }))))), add(Value(2.0), j_55264->v), ({ const Value t122724 = T4_55254; ({ const Value t122725[] = {listed({Value(72.0), Value(104.0), Value(54.0)})}; invoke(t122724, NM(366), SITE(83223), t122725, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t122722, uint32_t(6)); });
}
(void)({ double t122728 = a2_55263; Value t122729 = ({ const Value t122726 = Value(function(w8750, "", 1, {Value(reinterpret_cast<uint64_t>(j_55264), 0)}, 2)); ({ const Value t122727[] = {r_55255}; call(t122726, undefined, t122727, uint32_t(1)); }); }); Value t122730 = get(T4_55254, NM(366), SITE(83224)); f2364(K_55252, P14_55260, t122728, w_55265, up6_55266, t122729, 30.0, t122730, made(SHAPE(560), {Value(0.6)})); });
if (truthy(({ const Value t122732 = lev_55257; !truthy(t122732) ? t122732 : Value(less(({ const Value t122731[] = {add(Value(60.0), j_55264->v)}; call(r_55255, undefined, t122731, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t122733[] = {K_55252, P14_55260, Value((a2_55263 + (w_55265 * 0.5))), Value(4.4), ({ const Value t122734 = T4_55254; ({ const Value t122735[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t122734, NM(366), SITE(83225), t122735, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t122733, uint32_t(5)); });
}
(void)(a2_55263 = ({ double t122737 = a2_55263; (t122737 + ((w_55265 + 1.0) + (1.6 * num(({ const Value t122736[] = {add(Value(70.0), j_55264->v)}; call(r_55255, undefined, t122736, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_55257)) {
(void)({ const Value t122738[] = {K_55252, ({ const Value t122739 = P14_55260; ({ const Value t122740[] = {Value((((-n3_55261) * 4.6) + (n3_55261 * 4.0)))}; invoke(t122739, NM(300), SITE(83226), t122740, uint32_t(1)); }); }), add(y_55259, Value(1.0)), Value(((n3_55261 * 8.4) * num(get(P14_55260, NM(361), SITE(83227))))), Value((2.0 * num(get(P14_55260, NM(361), SITE(83228))))), Value(0.22)}; call(G.mirrorOf_1613, undefined, t122738, uint32_t(6)); });
}
if (less(get(get(K_55252, NM(97), SITE(83229)), NM(79), SITE(83230)), Value(0.01), 1)) {
{
Value l_55270 = Value(array());
{ double j_55271 = 0.0;
for (; (j_55271 < n3_55261); (j_55271 = (j_55271 + 1.0))) {
(void)({ const Value t122742 = l_55270; ({ const Value t122743[] = {listed({Value(((((-n3_55261) * 4.6) + 3.0) + (j_55271 * 8.0))), Value(4.2)})}; invoke(t122742, NM(5), SITE(83231), t122743, uint32_t(1)); }); });
} }
(void)({ const Value t122744[] = {K_55252, P14_55260, l_55270, G.KEROSENE_1603, Value(0.9), Value(2.6)}; call(G.lampRow_1616, undefined, t122744, uint32_t(6)); });
(void)({ const Value t122747 = ({ const Value t122745 = K_55252; ({ const Value t122746[] = {G.KEROSENE_1603, Value((0.2 * num(get(get(K_55252, NM(97), SITE(83232)), NM(79), SITE(83233)))))}; invoke(t122745, NM(359), SITE(83234), t122746, uint32_t(2)); }); }); set(c2_55262, NM(49), t122747, SITE(83235)); t122747; });
for (Walk t122748(l_55270); t122748.next();) { const Value t122749 = listOf(t122748.now()); Value x_55272 = element(t122749, 0.0);
(void)({ const Value t122750 = c2_55262; ({ const Value t122751[] = {Value((num(({ const Value t122752 = P14_55260; ({ const Value t122753[] = {x_55272}; invoke(t122752, NM(300), SITE(83236), t122753, uint32_t(1)); }); })) - 0.6)), add(y_55259, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t122750, NM(73), SITE(83237), t122751, uint32_t(4)); }); });
}
}
}
(void)({ sea_55256; undefined; });
return undefined;
}
// bay 57211
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value K_55333 = c[0]; Value i_55334 = c[1]; Value T4_55335 = c[2]; 
const Value t122953 = K_55333; needObject(t122953); Value c2_55336 = get(t122953, NM(127), SITE(83383)); Value css11_55337 = get(t122953, NM(359), SITE(83384)); Value mixc12_55338 = get(t122953, NM(360), SITE(83385)); Value L2_55339 = get(t122953, NM(97), SITE(83386)); const Value t122954 = T4_55335; needObject(t122954); Value r_55340 = get(t122954, NM(313), SITE(83387)); double m3_55341 = Jmax(num(get(T4_55335, NM(361), SITE(83388))), 0.1); double y_55342 = ({ Value t122957 = add(get(K_55333, NM(705), SITE(83389)), Value(1.2)); Jmax(num(t122957), num(({ const Value t122955 = K_55333; ({ const Value t122956[] = {Value(4.0), get(i_55334, NM(298), SITE(83390))}; invoke(t122955, NM(420), SITE(83391), t122956, uint32_t(2)); }); }))); }); Value P14_55343 = ({ const Value t122958[] = {K_55333, get(T4_55335, NM(300), SITE(83392)), Value(y_55342), Value(m3_55341), get(T4_55335, NM(92), SITE(83393))}; call(G.pen3_1566, undefined, t122958, uint32_t(5)); }); Value n3_55344 = get(L2_55339, NM(79), SITE(83394)); Value body3_55345 = ({ const Value t122959[] = {({ const Value t122960[] = {({ const Value t122961[] = {({ const Value t122962 = K_55333; ({ const Value t122963[] = {get(i_55334, NM(298), SITE(83395))}; invoke(t122962, NM(408), SITE(83396), t122963, uint32_t(1)); }); }), get(L2_55339, NM(399), SITE(83397)), Value(0.35)}; call(mixc12_55338, undefined, t122961, uint32_t(3)); }), (less(get(L2_55339, NM(389), SITE(83399)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_55339, NM(287), SITE(83398))), Value(0.4)}; call(mixc12_55338, undefined, t122960, uint32_t(3)); })}; call(css11_55337, undefined, t122959, uint32_t(1)); });
(void)({ const double t122964 = 0.7; set(c2_55336, NM(147), Value(t122964), SITE(83400)); t122964; });
if (less(n3_55344, Value(0.05), 1)) {
{
(void)({ const Value t122965 = c2_55336; invoke(t122965, NM(54), SITE(83401), nullptr, uint32_t(0)); });
(void)({ const Value t122966 = c2_55336; ({ const Value t122967[] = {get(T4_55335, NM(300), SITE(83402)), Value(y_55342)}; invoke(t122966, NM(120), SITE(83403), t122967, uint32_t(2)); }); });
(void)({ const Value t122968 = c2_55336; ({ const Value t122969[] = {Value(1.0), Value(0.25)}; invoke(t122968, NM(122), SITE(83404), t122969, uint32_t(2)); }); });
(void)({ const Value t122970[] = {K_55333, Value(0.0), Value(0.0), Value((1500.0 * m3_55341)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_55344)))}; call(G.glow_1567, undefined, t122970, uint32_t(6)); });
(void)({ const Value t122971 = c2_55336; invoke(t122971, NM(61), SITE(83405), nullptr, uint32_t(0)); });
}
}
Value win3_55346 = Value(array());
{ double j_55347 = 0.0;
for (; (j_55347 < 34.0); (j_55347 = (j_55347 + 1.0))) {
{
double a2_55348 = ({ double t122974 = ((j_55347 - 17.0) * 42.0); (t122974 + (24.0 * num(({ const Value t122973[] = {Value(1.0), Value(j_55347)}; call(r_55340, undefined, t122973, uint32_t(2)); })))); }); double mid6_55349 = Jmax(0.0, (1.0 - (std::fabs((j_55347 - 20.0)) / 12.0))); double h4_55350 = ({ double t122977 = (14.0 + (24.0 * num(({ const Value t122975[] = {Value(2.0), Value(j_55347)}; call(r_55340, undefined, t122975, uint32_t(2)); })))); (t122977 + ((90.0 * mid6_55349) * Jpow(num(({ const Value t122976[] = {Value(3.0), Value(j_55347)}; call(r_55340, undefined, t122976, uint32_t(2)); })), 2.0))); }); double w_55351 = (20.0 + (22.0 * num(({ const Value t122978[] = {Value(4.0), Value(j_55347)}; call(r_55340, undefined, t122978, uint32_t(2)); }))));
(void)({ const Value t122979 = P14_55343; ({ const Value t122980[] = {Value(a2_55348), Value((-8.0)), Value(w_55351), Value((h4_55350 + 8.0)), body3_55345, Value((m3_55341 > 0.14))}; invoke(t122979, NM(259), SITE(83406), t122980, uint32_t(6)); }); });
{ double e_55352 = 0.0;
for (; (e_55352 < 3.0); (e_55352 = (e_55352 + 1.0))) {
(void)({ const Value t122982 = win3_55346; ({ const Value t122983[] = {listed({Value((a2_55348 + (w_55351 * num(({ const Value t122984[] = {Value((20.0 + e_55352)), Value(j_55347)}; call(r_55340, undefined, t122984, uint32_t(2)); }))))), Value((h4_55350 * num(({ const Value t122985[] = {Value((30.0 + e_55352)), Value(j_55347)}; call(r_55340, undefined, t122985, uint32_t(2)); })))), ({ const Value t122986[] = {Value((40.0 + e_55352)), Value(j_55347)}; call(r_55340, undefined, t122986, uint32_t(2)); })})}; invoke(t122982, NM(5), SITE(83407), t122983, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t122987 = c2_55336; invoke(t122987, NM(148), SITE(83408), nullptr, uint32_t(0)); });
(void)({ const Value t122988 = c2_55336; ({ const Value t122989[] = {({ const Value t122990 = P14_55343; ({ const Value t122991[] = {Value((-560.0))}; invoke(t122990, NM(300), SITE(83409), t122991, uint32_t(1)); }); }), ({ const Value t122992 = P14_55343; ({ const Value t122993[] = {Value(58.0)}; invoke(t122992, NM(367), SITE(83410), t122993, uint32_t(1)); }); }), Value((56.0 * m3_55341)), Value(0.0), Value(G.TAU33_1555)}; invoke(t122988, NM(162), SITE(83411), t122989, uint32_t(5)); }); });
(void)({ const Value t122997 = (less(n3_55344, Value(0.2), 1) ? ({ const Value t122994[] = {({ Value t122996 = G.NEON2_1561; element(t122996, ({ Value t122995 = G.COLS2_1562; element(t122995, Jmod(std::floor((num(get(K_55333, NM(90), SITE(83412))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_55344)))}; call(css11_55337, undefined, t122994, uint32_t(2)); }) : get(T4_55335, NM(92), SITE(83413))); set(c2_55336, NM(146), t122997, SITE(83414)); t122997; });
(void)({ const Value t122998 = c2_55336; invoke(t122998, NM(150), SITE(83415), nullptr, uint32_t(0)); });
if (less(n3_55344, Value(0.1), 1)) {
{
for (Walk t122999(win3_55346); t122999.next();) { const Value t123000 = listOf(t122999.now()); Value a2_55353 = element(t123000, 0.0); Value b_55354 = element(t123000, 1.0); Value q2_55355 = element(t123000, 2.0);
{
(void)({ const Value t123005 = ({ const Value t123001[] = {(less(q2_55355, Value(0.16), 0) ? ({ const Value t123004 = ({ Value t123003 = G.NEON2_1561; element(t123003, ({ Value t123002 = G.COLS2_1562; element(t123002, double(i32((num(q2_55355) * 40.0)) | i32(0.0))); })); }); truthy(t123004) ? t123004 : G.WARM7_1557; }) : G.WARM7_1557), Value((0.85 * num(n3_55344)))}; call(css11_55337, undefined, t123001, uint32_t(2)); }); set(c2_55336, NM(49), t123005, SITE(83416)); t123005; });
(void)({ const Value t123006 = c2_55336; ({ const Value t123007[] = {({ const Value t123008 = P14_55343; ({ const Value t123009[] = {a2_55353}; invoke(t123008, NM(300), SITE(83417), t123009, uint32_t(1)); }); }), ({ const Value t123010 = P14_55343; ({ const Value t123011[] = {b_55354}; invoke(t123010, NM(367), SITE(83418), t123011, uint32_t(1)); }); }), Value((less(q2_55355, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t123006, NM(73), SITE(83419), t123007, uint32_t(4)); }); });
}
}
{ double j_55356 = 0.0;
for (; (j_55356 < 26.0); (j_55356 = (j_55356 + 1.0))) {
{
Value x_55357 = ({ const Value t123013 = P14_55343; ({ const Value t123014[] = {Value(({ double t123016 = ((j_55356 - 13.0) * 56.0); (t123016 + (20.0 * num(({ const Value t123015[] = {Value(50.0), Value(j_55356)}; call(r_55340, undefined, t123015, uint32_t(2)); })))); }))}; invoke(t123013, NM(300), SITE(83420), t123014, uint32_t(1)); }); }); double l_55358 = (5.0 + (12.0 * num(({ const Value t123017[] = {Value(51.0), Value(j_55356)}; call(r_55340, undefined, t123017, uint32_t(2)); }))));
(void)({ const Value t123023 = ({ const Value t123018[] = {(less(({ const Value t123022[] = {Value(52.0), Value(j_55356)}; call(r_55340, undefined, t123022, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t123021 = G.NEON2_1561; element(t123021, ({ Value t123020 = G.COLS2_1562; element(t123020, double(i32((num(({ const Value t123019[] = {Value(53.0), Value(j_55356)}; call(r_55340, undefined, t123019, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM7_1557), Value((0.28 * num(n3_55344)))}; call(css11_55337, undefined, t123018, uint32_t(2)); }); set(c2_55336, NM(49), t123023, SITE(83421)); t123023; });
(void)({ const Value t123024 = c2_55336; ({ const Value t123025[] = {add(x_55357, Value((std::sin(({ double t123026 = (num(get(K_55333, NM(90), SITE(83422))) * 1.3); (t123026 + j_55356); })) * 0.6))), Value((y_55342 + 1.0)), Value(1.2), Value(l_55358)}; invoke(t123024, NM(73), SITE(83423), t123025, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// walkers 57988
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_55923 = c[0]; Value q2_55924 = c[1]; Value T4_55925 = c[2]; 
const Value t124653 = T4_55925; needObject(t124653); Value r_55926 = get(t124653, NM(313), SITE(84561)); double dir_55927 = (less(({ const Value t124654[] = {Value(1.0)}; call(r_55926, undefined, t124654, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55928 = (Jmod(({ double t124656 = (num(get(K_55923, NM(90), SITE(84562))) * 1.1); (t124656 + (num(({ const Value t124655[] = {Value(2.0)}; call(r_55926, undefined, t124655, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_55929 = add(get(q2_55924, NM(283), SITE(84563)), Value((dir_55927 * u_55928))); const Value t124658 = listOf(({ const Value t124657[] = {K_55923, X_55929, get(q2_55924, NM(298), SITE(84564))}; call(G.foot3_1608, undefined, t124657, uint32_t(3)); })); Value x_55930 = element(t124658, 0.0); Value y_55931 = element(t124658, 1.0); Value m3_55932 = element(t124658, 2.0); Value P14_55933 = ({ const Value t124659[] = {K_55923, x_55930, y_55931, m3_55932, get(T4_55925, NM(365), SITE(84565)), Value(dir_55927)}; call(G.pen3_1566, undefined, t124659, uint32_t(6)); }); Value f3_55934 = get(T4_55925, NM(74), SITE(84566)); double k_55935 = double(i32((num(({ const Value t124660[] = {Value(6.0)}; call(r_55926, undefined, t124660, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t124661[] = {Value(3.0)}; call(r_55926, undefined, t124661, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t124662[] = {K_55923, X_55929, get(q2_55924, NM(298), SITE(84567)), get(q2_55924, NM(302), SITE(84568)), made(SHAPE(1178), {Value((u_55928 * 4.2)), Value(dir_55927)})}; call(G.farmer_1609, undefined, t124662, uint32_t(5)); });
if (less(m3_55932, Value(3.0), 1)) {
{
double b_55936 = (0.05 * std::sin((u_55928 * 8.4)));
(void)({ const Value t124663 = P14_55933; ({ const Value t124664[] = {listed({listed({Value((-1.1)), Value((1.34 + b_55936))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_55936))})}), null, ({ const Value t124665[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_55934, undefined, t124665, uint32_t(1)); })}; invoke(t124663, NM(596), SITE(84569), t124664, uint32_t(3)); }); });
for (Walk t124666(listed({Value((-1.1)), Value(1.1)})); t124666.next();) { Value a2_55937 = t124666.now();
{
(void)({ const Value t124667 = P14_55933; ({ const Value t124668[] = {listed({listed({listed({a2_55937, Value((1.34 + b_55936))}), listed({Value((num(a2_55937) - 0.26)), Value((0.5 + b_55936))})}), listed({listed({a2_55937, Value((1.34 + b_55936))}), listed({add(a2_55937, Value(0.26)), Value((0.5 + b_55936))})})}), get(T4_55925, NM(365), SITE(84570)), Value(0.7)}; invoke(t124667, NM(372), SITE(84571), t124668, uint32_t(3)); }); });
(void)({ const Value t124669 = P14_55933; ({ const Value t124670[] = {listed({listed({Value((num(a2_55937) - 0.34)), Value((0.5 + b_55936))}), listed({a2_55937, Value((0.2 + b_55936)), add(a2_55937, Value(0.34)), Value((0.5 + b_55936))})}), ({ const Value t124671[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_55934, undefined, t124671, uint32_t(1)); })}; invoke(t124669, NM(596), SITE(84572), t124670, uint32_t(2)); }); });
(void)({ const Value t124672 = P14_55933; ({ const Value t124673[] = {({ const Value t124674[] = {Value(k_55935), a2_55937, Value((0.56 + b_55936)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t124674, uint32_t(7)); }), ({ const Value t124675[] = {({ Value t124676 = G.FRUIT2_1618; element(t124676, Jmod((k_55935 + (less(a2_55937, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_55934, undefined, t124675, uint32_t(1)); })}; invoke(t124672, NM(129), SITE(84573), t124673, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t124677 = K_55923; ({ const Value t124678[] = {X_55929, get(q2_55924, NM(298), SITE(84574)), ({ Obj* t124679 = object(4); copyInto(t124679, ({ const Value t124680 = K_55923; ({ const Value t124681[] = {get(q2_55924, NM(302), SITE(84575))}; invoke(t124680, NM(466), SITE(84576), t124681, uint32_t(1)); }); })); t124679->put(NM(93), Value((u_55928 * 4.2))); t124679->put(NM(121), Value(dir_55927)); t124679->put(NM(10), (less(({ const Value t124682[] = {Value(4.0)}; call(r_55926, undefined, t124682, uint32_t(1)); }), Value(0.3), 0) ? TX(228) : ({ 0.0; undefined; }))); Value{t124679}; })}; invoke(t124677, NM(312), SITE(84577), t124678, uint32_t(3)); }); });
if (less(({ const Value t124683[] = {Value(5.0)}; call(r_55926, undefined, t124683, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t124684 = K_55923; ({ const Value t124685[] = {Value((num(X_55929) - (dir_55927 * 0.7))), get(q2_55924, NM(298), SITE(84578)), ({ Obj* t124686 = object(4); copyInto(t124686, ({ const Value t124687 = K_55923; ({ const Value t124688[] = {add(get(q2_55924, NM(302), SITE(84579)), Value(3.0))}; invoke(t124687, NM(466), SITE(84580), t124688, uint32_t(1)); }); })); t124686->put(NM(93), Value((u_55928 * 6.0))); t124686->put(NM(121), Value(dir_55927)); t124686->put(NM(88), Value(0.62)); Value{t124686}; })}; invoke(t124684, NM(312), SITE(84581), t124685, uint32_t(3)); }); });
}
if (less(get(get(K_55923, NM(309), SITE(84582)), NM(293), SITE(84583)), Value(0.15), 1)) {
{
(void)({ const Value t124689 = P14_55933; ({ const Value t124690[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t124691[] = {element(G.FRUIT2_1618, k_55935)}; call(f3_55934, undefined, t124691, uint32_t(1)); })}; invoke(t124689, NM(596), SITE(84584), t124690, uint32_t(2)); }); });
(void)({ const Value t124692 = P14_55933; ({ const Value t124693[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t124692, NM(372), SITE(84585), t124693, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// X 58681
double f8895(double u_56299, double b_56293, Value s2_56292) { 
return ((b_56293 * std::sin((u_56299 * 2.6))) + (0.08 * std::sin(num(add(Value((u_56299 * 7.0)), s2_56292)))));
}
// ends2 60823
Value w9026(const Call& c) { (void)c;     Value q2_56940 = c[0]; 
return (less(get(q2_56940, NM(301), SITE(85631)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_56940, NM(301), SITE(85630)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// roofOver 61113
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value w_57013 = c[0]; Value s2_57014 = c[1]; 
Value c2_57015 = ({ const Value t126646[] = {w_57013, s2_57014}; call(G.chapter_1783, undefined, t126646, uint32_t(2)); }); Value q2_57016 = ({ const Value t126647 = get(c2_57015, NM(1116), SITE(85745)); truthy(t126647) ? t126647 : get(c2_57015, NM(822), SITE(85746)); });
if (!truthy(q2_57016)) {
return TX(26);
}
Value l_57017 = get(q2_57016, NM(2801), SITE(85747));
return ((less(s2_57014, element(get(element(l_57017, 0.0), NM(1530), SITE(85749)), 0.0), 1) && less(s2_57014, ({ const Value t126650 = get(({ const Value t126648 = l_57017; ({ const Value t126649[] = {Value((-1.0))}; invoke(t126648, NM(6), SITE(85750), t126649, uint32_t(1)); }); }), NM(1530), SITE(85751)); ({ const Value t126651[] = {Value((-1.0))}; invoke(t126650, NM(6), SITE(85752), t126651, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_57015, NM(1116), SITE(85748))) ? TX(1644) : TX(1421)) : TX(26));
}
// path 61222
Value w9066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_57078 = c[0]; 
const Value t126739 = self; needObject(t126739); Value c2_57079 = get(t126739, NM(127), SITE(85808));
(void)({ const Value t126740 = c2_57079; invoke(t126740, NM(148), SITE(85809), nullptr, uint32_t(0)); });
for (Walk t126741(l_57078); t126741.next();) { Value p_57080 = t126741.now();
if (less(lengthOf(p_57080, SITE(85810)), Value(2.0), 1)) { (void)({ const Value t126742 = c2_57079; ({ const Value t126743[] = {element(p_57080, 0.0), element(p_57080, 1.0), element(p_57080, 2.0), element(p_57080, 3.0)}; invoke(t126742, NM(157), SITE(85811), t126743, uint32_t(4)); }); });
 } else { (void)({ const Value t126744 = c2_57079; ({ const Value t126745[] = {element(p_57080, 0.0), element(p_57080, 1.0)}; invoke(t126744, NM(62), SITE(85812), t126745, uint32_t(2)); }); });
 }
}
return undefined;
}
// landmark2 62400
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value sq_57787 = c[0]; Value seed2_57788 = c[1]; Value i_57789 = c[2]; 
double b_57790 = std::floor((num(i_57789) / 40.0)); double k_57791 = (num(i_57789) - (b_57790 * 40.0));
return ({ const Value t128333 = G.ONCE_1851; ({ const Value t128334[] = {Value(function(w9203, "", 2, {sq_57787, Value(k_57791), seed2_57788, Value(b_57790)}, 2))}; invoke(t128333, NM(469), SITE(86627), t128334, uint32_t(1)); }); });
}
// balconies 62882
Value w9237(const Call& c) { (void)c;     Value sd_57877 = c[0]; Value w_57878 = c[1]; Value h4_57879 = c[2]; 
Value l_57881 = Value(array());
{ double f3_57883 = 0.0;
for (; ({ double t128436 = f3_57883; (t128436 < Jround(((num(h4_57879) - 4.1) / 3.3))); }); (f3_57883 = (f3_57883 + 1.0))) {
if (less(f9238((20.0 + f3_57883), sd_57877), Value(0.62), 0)) {
(void)({ const Value t128437 = l_57881; ({ const Value t128438[] = {listed({Value(({ double t128439 = ((-num(w_57878)) / 2.0); (t128439 + (num(w_57878) * (0.06 + (0.3 * num(f9238((30.0 + f3_57883), sd_57877)))))); })), Value((num(w_57878) * (0.3 + (0.4 * num(f9238((40.0 + f3_57883), sd_57877)))))), Value((4.6 + (f3_57883 * 3.3)))})}; invoke(t128437, NM(5), SITE(86716), t128438, uint32_t(1)); }); });
}
} }
return l_57881;
}
// more 63226
Value w9247(const Call& c) { (void)c;     Value K_57918 = c[0]; Value Q_57919 = c[1]; Value U2_57920 = c[2]; 
return f2671(K_57918, Q_57919, 57.4, U2_57920);
}
// ground 63260
Value w9259(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 67615
Value w9557(const Call& c) { (void)c;     Value v_59353 = c[0]; 
return Value((num(v_59353) / 255.0));
}
// function 67729
Value w9583(const Call& c) { (void)c;     Value f3_59541 = c[0]; 
return get(f3_59541, NM(1484), SITE(89059));
}
// function 67738
Value w9588(const Call& c) { (void)c;   Box* s2_59551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_59552 = c[0]; 
return Value((std::fabs((num(g_59552) - num(s2_59551->v))) < 1.1));
}
// bar3 67783
Value f9595(double d0_59602, double d1_59603, double x02_59604, Value x12_59605, Value col_59606, double y_59607, Value F6_59519, Value g_59579, Value L2_59518, Value pt_59520) { 
Value p_59608 = ({ const Value t132457[] = {add(g_59579, Value(d0_59602))}; call(F6_59519, undefined, t132457, uint32_t(1)); }); Value r_59609 = ({ const Value t132458[] = {add(g_59579, Value(d1_59603))}; call(F6_59519, undefined, t132458, uint32_t(1)); });
(void)({ const Value t132459 = L2_59518; ({ const Value t132460[] = {({ const Value t132461[] = {p_59608, Value(x02_59604), Value(y_59607)}; call(pt_59520, undefined, t132461, uint32_t(3)); }), ({ const Value t132462[] = {p_59608, x12_59605, Value(y_59607)}; call(pt_59520, undefined, t132462, uint32_t(3)); }), ({ const Value t132463[] = {r_59609, x12_59605, Value(y_59607)}; call(pt_59520, undefined, t132463, uint32_t(3)); }), ({ const Value t132464[] = {r_59609, Value(x02_59604), Value(y_59607)}; call(pt_59520, undefined, t132464, uint32_t(3)); }), col_59606, Value(18.0)}; invoke(t132459, NM(1481), SITE(89083), t132460, uint32_t(6)); }); });
return undefined;
}
// o 67893
Value f9622(Value z0_59775, Value clip2_59764, Value side7_59768, Value k_59757) { 
return Value(function(w9623, "", 1, {clip2_59764, side7_59768, z0_59775, k_59757}, 2));
}
Value w9622(const Call& c) { (void)c; const Value clip2_59764 = c.fn->held_()[0]; const Value side7_59768 = c.fn->held_()[1]; const Value k_59757 = c.fn->held_()[2]; return Value(f9622(c[0], clip2_59764, side7_59768, k_59757)); }
// function 67977
Value w9651(const Call& c) { (void)c;   const Value o_59884 = c.fn->held_()[0]; const double e_59888 = num(c.fn->held_()[1]);  Value f3_59898 = c[0]; 
return Value((num(({ const Value t132807[] = {f3_59898}; call(o_59884, undefined, t132807, uint32_t(1)); })) - e_59888));
}
// put 68381
Value w9732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60269 = c[0]; 
const Value t133340 = get(self, NM(1130), SITE(89810)); needObject(t133340); Value c2_60270 = get(t133340, NM(127), SITE(89811)); Value c22_60271 = get(t133340, NM(2818), SITE(89812)); Value gl_60272 = get(t133340, NM(75), SITE(89813));
Value n3_60274 = (equal(get(d_60269, NM(388), SITE(89815)), Value(false)) ? Value(0.0) : get(self, NM(304), SITE(89814)));
if (less(n3_60274, Value(0.99), 1)) {
(void)f9733(c2_60270, 1.0, d_60269);
} else {
{
(void)f9733(c2_60270, 0.0, d_60269);
if (less(n3_60274, Value(0.01), 1)) {
{
(void)f9733(c22_60271, 1.0, d_60269);
(void)({ const Value t133341 = c2_60270; ({ const Value t133342[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t133341, NM(1017), SITE(89816), t133342, uint32_t(6)); }); });
(void)({ const Value t133343 = n3_60274; set(c2_60270, NM(72), t133343, SITE(89817)); t133343; });
(void)({ const Value t133344 = c2_60270; ({ const Value t133345[] = {get(c22_60271, NM(1468), SITE(89818)), Value(0.0), Value(0.0)}; invoke(t133344, NM(329), SITE(89819), t133345, uint32_t(3)); }); });
(void)({ const double t133346 = 1.0; set(c2_60270, NM(72), Value(t133346), SITE(89820)); t133346; });
}
}
}
}
if (truthy(({ const Value t133347 = G.GLOWS_2073; ({ const Value t133348[] = {get(d_60269, NM(341), SITE(89821))}; invoke(t133347, NM(357), SITE(89822), t133348, uint32_t(1)); }); }))) {
{
double e_60277 = ({ double t133349 = (4.0 * num(get(d_60269, NM(659), SITE(89823)))); Jmin(t133349, (num(get(d_60269, NM(746), SITE(89824))) * 0.2)); }); double f3_60278 = ({ double t133350 = (4.0 * num(get(d_60269, NM(659), SITE(89825)))); Jmin(t133350, (num(get(d_60269, NM(349), SITE(89826))) * 0.3)); });
(void)({ const Value t133351 = c2_60270; ({ const Value t133352[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t133351, NM(1017), SITE(89827), t133352, uint32_t(6)); }); });
(void)({ const Value t133353 = TX(1750); set(c2_60270, NM(65), t133353, SITE(89828)); t133353; });
Value g_60279 = ({ const Value t133354 = c2_60270; ({ const Value t133355[] = {Value(0.0), Value(0.0), get(d_60269, NM(746), SITE(89829)), Value(0.0)}; invoke(t133354, NM(66), SITE(89830), t133355, uint32_t(4)); }); });
for (Walk t133356(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_60277 / num(get(d_60269, NM(746), SITE(89831))))), Value(1.0)}), listed({Value((1.0 - (e_60277 / num(get(d_60269, NM(746), SITE(89832)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t133356.next();) { const Value t133357 = listOf(t133356.now()); Value u_60281 = element(t133357, 0.0); Value v_60282 = element(t133357, 1.0);
(void)({ const Value t133358 = g_60279; ({ const Value t133359[] = {u_60281, glue({TX(4715), v_60282, TX(43)})}; invoke(t133358, NM(68), SITE(89833), t133359, uint32_t(2)); }); });
}
(void)({ const Value t133360 = g_60279; set(c2_60270, NM(49), t133360, SITE(89834)); t133360; });
(void)({ const Value t133361 = c2_60270; ({ const Value t133362[] = {Value(0.0), Value(0.0), get(d_60269, NM(746), SITE(89835)), get(d_60269, NM(349), SITE(89836))}; invoke(t133361, NM(73), SITE(89837), t133362, uint32_t(4)); }); });
bool up6_60280 = !equal(get(d_60269, NM(9), SITE(89838)), TX(1899));
(void)(g_60279 = ({ const Value t133363 = c2_60270; ({ const Value t133364[] = {Value(0.0), (up6_60280 ? Value(0.0) : get(d_60269, NM(349), SITE(89839))), Value(0.0), (up6_60280 ? get(d_60269, NM(349), SITE(89840)) : Value(0.0))}; invoke(t133363, NM(66), SITE(89841), t133364, uint32_t(4)); }); }));
for (Walk t133365(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_60278 / num(get(d_60269, NM(349), SITE(89842))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t133365.next();) { const Value t133366 = listOf(t133365.now()); Value u_60283 = element(t133366, 0.0); Value v_60284 = element(t133366, 1.0);
(void)({ const Value t133367 = g_60279; ({ const Value t133368[] = {u_60283, glue({TX(4715), v_60284, TX(43)})}; invoke(t133367, NM(68), SITE(89843), t133368, uint32_t(2)); }); });
}
(void)({ const Value t133369 = g_60279; set(c2_60270, NM(49), t133369, SITE(89844)); t133369; });
(void)({ const Value t133370 = c2_60270; ({ const Value t133371[] = {Value(0.0), Value(0.0), get(d_60269, NM(746), SITE(89845)), get(d_60269, NM(349), SITE(89846))}; invoke(t133370, NM(73), SITE(89847), t133371, uint32_t(4)); }); });
}
}
(void)({ const Value t133372 = gl_60272; ({ const Value t133373[] = {get(self, NM(89), SITE(89848)), get(c2_60270, NM(1468), SITE(89849)), get(d_60269, NM(0), SITE(89850)), get(d_60269, NM(33), SITE(89851)), Value(false)}; invoke(t133372, NM(74), SITE(89852), t133373, uint32_t(5)); }); });
return undefined;
}
// mesh 68470
Value w9750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_60363 = c[0]; Value out7_60364 = c[1]; Value i_60365 = c[2]; 
Value V3_60366 = Value(array()); Value q2_60367 = get(self, NM(659), SITE(89946)); double a2_60368 = ({ Value t133469 = get(i_60365, NM(88), SITE(89947)); (num(t133469) * G.CHUNK_2058); }); double b_60369 = (a2_60368 + G.CHUNK_2058); Value D9_60370 = get(self, NM(836), SITE(89948)); Value put5_60373 = Value(function(w9753, "put5", 5, {D9_60370, V3_60366, self}, 2)); double H5_60374 = 6.2;
for (Walk t133470(({ const Value t133472 = ({ Arr* t133471 = array(1); spread(t133471, get(self, NM(2843), SITE(89949))); Value{t133471}; }); invoke(t133472, NM(160), SITE(89950), nullptr, uint32_t(0)); })); t133470.next();) { Value e_60399 = t133470.now();
if (f9755(get(e_60399, NM(300), SITE(89951)), a2_60368, b_60369)) {
{
Value f3_60400 = f9751(Value(({ Value t133473 = get(e_60399, NM(300), SITE(89952)); (num(t133473) - (num(get(e_60399, NM(746), SITE(89953))) / 2.0)); })), sc_60363, out7_60364); Value g_60401 = f9751(({ Value t133474 = get(e_60399, NM(300), SITE(89954)); add(t133474, Value((num(get(e_60399, NM(746), SITE(89955))) / 2.0))); }), sc_60363, out7_60364);
for (Walk t133475(listed({listed({Value(function(w9756, "", 0, {}, 2)), f3_60400, g_60401, Value((-1.0)), Value(1.0)}), listed({Value(function(w9757, "", 1, {}, 2)), g_60401, f3_60400, Value((-1.0)), Value(1.0)})})); t133475.next();) { const Value t133476 = listOf(t133475.now()); Value o_60403 = element(t133476, 0.0); Value x_60404 = element(t133476, 1.0); Value y_60405 = element(t133476, 2.0); Value m0_60406 = element(t133476, 3.0); Value m1_60407 = element(t133476, 4.0);
(void)({ const Value t133477[] = {get(e_60399, NM(341), SITE(89956)), f9752(x_60404, ({ const Value t133478[] = {x_60404}; call(o_60403, undefined, t133478, uint32_t(1)); }), Value(0.0), out7_60364), f9752(y_60405, ({ const Value t133479[] = {y_60405}; call(o_60403, undefined, t133479, uint32_t(1)); }), Value(0.0), out7_60364), f9752(y_60405, ({ const Value t133480[] = {y_60405}; call(o_60403, undefined, t133480, uint32_t(1)); }), Value(H5_60374), out7_60364), f9752(x_60404, ({ const Value t133481[] = {x_60404}; call(o_60403, undefined, t133481, uint32_t(1)); }), Value(H5_60374), out7_60364), Value(0.92), m0_60406, m1_60407}; call(put5_60373, undefined, t133477, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_60367, NM(9), SITE(89957)), TX(1421))) {
{ double x_60408 = (std::floor((num(get(q2_60367, NM(343), SITE(89958))) / 12.0)) - 1.0);
for (; ({ double t133483 = (x_60408 * 12.0); less(Value(t133483), get(q2_60367, NM(80), SITE(89959)), 3); }); (x_60408 = (x_60408 - 1.0))) {
{
double s2_60409 = (x_60408 * 12.0);
if (!f9755(Value(s2_60409), a2_60368, b_60369)) {
continue;
}
Value f3_60410 = f9751(Value(s2_60409), sc_60363, out7_60364); Value g_60411 = f9751(Value((s2_60409 + 12.0)), sc_60363, out7_60364); Value key7_60412 = add(TX(6674), Value(Jmod((Jmod(x_60408, 6.0) + 6.0), 6.0))); Value d_60413 = ({ const Value t133484 = D9_60370; ({ const Value t133485[] = {key7_60412}; invoke(t133484, NM(325), SITE(89960), t133485, uint32_t(1)); }); });
if (({ Value t133489 = ({ Value t133487; t133487 = ({ const Value t133488 = d_60413; if (t133488.none()) goto L133486; get(t133488, NM(0), SITE(89961)); }); L133486: t133487; }); equal(t133489, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t133490(listed({Value((-8.62)), add(get(f3_60410, NM(1484), SITE(89962)), Value(1.62))})); t133490.next();) { Value o_60414 = t133490.now();
(void)({ const Value t133491[] = {key7_60412, f9752(f3_60410, o_60414, add(Value(H5_60374), element(get(d_60413, NM(259), SITE(89963)), 1.0)), out7_60364), f9752(g_60411, o_60414, add(Value(H5_60374), element(get(d_60413, NM(259), SITE(89964)), 1.0)), out7_60364), f9752(g_60411, o_60414, add(Value(H5_60374), element(get(d_60413, NM(259), SITE(89965)), 3.0)), out7_60364), f9752(f3_60410, o_60414, add(Value(H5_60374), element(get(d_60413, NM(259), SITE(89966)), 3.0)), out7_60364)}; call(put5_60373, undefined, t133491, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t133492 = get(q2_60367, NM(1530), SITE(89967)); ({ const Value t133493[] = {Value(function(w9758, "", 2, {put5_60373, q2_60367, sc_60363, out7_60364, Value(a2_60368), Value(b_60369)}, 2))}; invoke(t133492, NM(12), SITE(89968), t133493, uint32_t(1)); }); });
if (equal(get(q2_60367, NM(9), SITE(89969)), TX(1644))) {
{
Value s2_60425 = (less(get(q2_60367, NM(301), SITE(89972)), Value(0.0), 1) ? Value((num(get(q2_60367, NM(80), SITE(89970))) - 9.3)) : add(get(q2_60367, NM(343), SITE(89971)), Value(9.3)));
if ((f9755(s2_60425, a2_60368, b_60369) && less(get(q2_60367, NM(301), SITE(89973)), Value(0.0), 1))) {
{
Value f3_60426 = f9751(s2_60425, sc_60363, out7_60364); double y_60427 = 7.35;
(void)({ const Value t133494[] = {TX(6675), f9752(f3_60426, Value((-6.5)), Value(y_60427), out7_60364), f9752(f3_60426, Value(1.6), Value(y_60427), out7_60364), f9752(f3_60426, Value(1.6), Value((y_60427 + 1.33)), out7_60364), f9752(f3_60426, Value((-6.5)), Value((y_60427 + 1.33)), out7_60364)}; call(put5_60373, undefined, t133494, uint32_t(5)); });
}
}
}
}
for (Walk t133495(get(self, NM(2050), SITE(89974))); t133495.next();) { Value w_60428 = t133495.now();
if (f9755(get(w_60428, NM(300), SITE(89975)), a2_60368, b_60369)) {
{
Value f3_60429 = f9751(get(w_60428, NM(300), SITE(89976)), sc_60363, out7_60364); Value d_60430 = ({ const Value t133496 = D9_60370; ({ const Value t133497[] = {get(w_60428, NM(341), SITE(89977))}; invoke(t133496, NM(325), SITE(89978), t133497, uint32_t(1)); }); });
if (({ Value t133501 = ({ Value t133499; t133499 = ({ const Value t133500 = d_60430; if (t133500.none()) goto L133498; get(t133500, NM(0), SITE(89979)); }); L133498: t133499; }); equal(t133501, ({ 0.0; undefined; })); })) {
continue;
}
const Value t133502 = listOf(f9752(f3_60429, Value((30.0 - num(get(w_60428, NM(298), SITE(89980))))), Value(0.0), out7_60364)); Value x_60431 = element(t133502, 0.0); Value z_60432 = element(t133502, 2.0); double y_60433 = ({ Value t133503 = get(f3_60429, NM(349), SITE(89981)); (num(t133503) - num(get(out7_60364, NM(33), SITE(89982)))); }); Value u_60434 = Value(function(w9760, "u", 1, {d_60430, self}, 2)); Value v_60435 = Value(function(w9761, "v", 1, {d_60430, self}, 2)); const Value t133504 = listOf(get(d_60430, NM(259), SITE(89983))); Value m0_60436 = element(t133504, 0.0); Value h0_60437 = element(t133504, 1.0); Value m1_60438 = element(t133504, 2.0); Value h1_60439 = element(t133504, 3.0);
for (Walk t133505(listed({listed({m0_60436, h0_60437}), listed({m1_60438, h0_60437}), listed({m1_60438, h1_60439}), listed({m0_60436, h0_60437}), listed({m1_60438, h1_60439}), listed({m0_60436, h1_60439})})); t133505.next();) { const Value t133506 = listOf(t133505.now()); Value m3_60442 = element(t133506, 0.0); Value h4_60443 = element(t133506, 1.0);
(void)({ const Value t133507 = V3_60366; ({ const Value t133508[] = {x_60431, add(Value(y_60433), h4_60443), z_60432, ({ const Value t133509[] = {m3_60442}; call(u_60434, undefined, t133509, uint32_t(1)); }), ({ const Value t133510[] = {h4_60443}; call(v_60435, undefined, t133510, uint32_t(1)); }), ({ const Value t133511 = m3_60442; truthy(t133511) ? t133511 : Value(0.001); }), Value(1.0)}; invoke(t133507, NM(5), SITE(89984), t133508, uint32_t(7)); }); });
}
}
}
}
return V3_60366;
}
// f0 70766
Value w9869(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_60806 = c.fn->held_()[0]; const Value z_60808 = c.fn->held_()[1];  Value X_60820 = c[0]; 
return (less(side7_60806, Value(0.0), 0) ? ({ const Value t134436 = self; ({ const Value t134437[] = {X_60820, z_60808}; invoke(t134436, NM(37), SITE(90604), t134437, uint32_t(2)); }); }) : ({ const Value t134438 = self; ({ const Value t134439[] = {X_60820, z_60808}; invoke(t134438, NM(422), SITE(90605), t134439, uint32_t(2)); }); }));
}
// frost 70836
Value w9880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60899 = c[0]; Value t134541 = c[1]; if (t134541.undef()) t134541 = Value(1.0); Value k_60900 = t134541; 
return (less(get(self, NM(445), SITE(90689)), Value(0.01), 1) ? ({ const Value t134542[] = {c2_60899, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(445), SITE(90688))) * 0.88) * num(k_60900)))}; call(G.mixc6_2198, undefined, t134542, uint32_t(3)); }) : c2_60899);
}
// function 70919
Value w9902(const Call& c) { (void)c;   const Value sm_60992 = c.fn->held_()[0];  Value t_61017 = c[0]; 
return Value((less(sm_60992, add(get(t_61017, NM(283), SITE(91009)), Value(40.0)), 1) && less(sm_60992, Value((num(get(t_61017, NM(85), SITE(91010))) - 40.0)), 0)));
}
// function 71015
Value w9923(const Call& c) { (void)c;     Value i_61082 = c[0]; 
return Value((equal(get(i_61082, NM(9), SITE(91109)), TX(17)) || (equal(get(i_61082, NM(9), SITE(91110)), TX(18)) && ({ Value t134938 = get(i_61082, NM(296), SITE(91111)); !equal(t134938, ({ 0.0; undefined; })); }))));
}
// fence 71179
Value w9952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_61229 = c[0]; Value at11_61230 = c[1]; Value out7_61231 = c[2]; 
Value a2_61232 = get(out7_61231, NM(283), SITE(91356)); Value b_61233 = add(a2_61232, get(out7_61231, NM(11), SITE(91357))); Value E2_61234 = get(self, NM(301), SITE(91358)); Value WALL6_61235 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_61237 = construct(global(NM(511), SITE(91359)), nullptr, uint32_t(0)); Value C3_61238 = Value(function(w9955, "C3", 1, {cols_61237, out7_61231, self}, 2));
for (Walk t135292(listed({Value((-1.0)), Value(1.0)})); t135292.next();) { Value side7_61250 = t135292.now();
{
for (Walk t135293(({ const Value t135294 = E2_61234; ({ const Value t135295[] = {a2_61232, b_61233, side7_61250}; invoke(t135294, NM(1431), SITE(91360), t135295, uint32_t(3)); }); })); t135293.next();) { Value g_61251 = t135293.now();
{
double x02_61252 = Jmax(num(get(g_61251, NM(80), SITE(91361))), num(a2_61232)); double x12_61253 = Jmin(num(get(g_61251, NM(343), SITE(91362))), num(b_61233));
if (((x12_61253 - x02_61252) < 0.5)) {
continue;
}
Value o_61254 = Value(function(w9957, "o", 1, {side7_61250, self}, 2)); Value l_61256 = f9956(x02_61252, x12_61253, 10.0);
if (equal(get(g_61251, NM(9), SITE(91363)), Value(2.0))) {
{
{ double X_61263 = (std::ceil(((x02_61252 + 0.9) / 5.0)) * 5.0);
for (; (X_61263 < x12_61253); (void)(X_61263 = (X_61263 + 5.0))) {
if (({ double t135297 = (X_61263 + 1.7); less(Value(t135297), get(g_61251, NM(343), SITE(91364)), 0); })) {
{
Value p_61264 = ({ const Value t135298[] = {Value(X_61263)}; call(C3_61238, undefined, t135298, uint32_t(1)); });
(void)({ const Value t135299 = self; ({ const Value t135300[] = {L2_61229, p_61264, at11_61230, ({ const Value t135301[] = {p_61264}; call(o_61254, undefined, t135301, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t135302 = self; ({ const Value t135303[] = {WALL6_61235, Value(0.6)}; invoke(t135302, NM(405), SITE(91365), t135303, uint32_t(2)); }); })}; invoke(t135299, NM(858), SITE(91366), t135300, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_61265 = 0.0;
for (; ({ double t135305 = (i_61265 + 1.0); less(Value(t135305), lengthOf(l_61256, SITE(91367)), 0); }); (i_61265 = (i_61265 + 1.0))) {
{
Value A3_61266 = element(l_61256, i_61265); Value B8_61267 = element(l_61256, (i_61265 + 1.0));
if (equal(get(g_61251, NM(9), SITE(91368)), Value(1.0))) {
{
(void)f9959((-0.1), 0.78, f9953(WALL6_61235, 0.92), MISSING, MISSING, L2_61229, A3_61266, B8_61267, C3_61238, g_61251, at11_61230, o_61254, side7_61250);
(void)f9959(0.78, 0.78, ({ const Value t135306 = self; ({ const Value t135307[] = {f9953(WALL6_61235, 1.06), Value(0.9)}; invoke(t135306, NM(405), SITE(91369), t135307, uint32_t(2)); }); }), 0.0, 0.42, L2_61229, A3_61266, B8_61267, C3_61238, g_61251, at11_61230, o_61254, side7_61250);
(void)f9959(0.78, (-0.6), f9953(WALL6_61235, 0.7), 0.42, MISSING, L2_61229, A3_61266, B8_61267, C3_61238, g_61251, at11_61230, o_61254, side7_61250);
}
} else {
{
(void)f9959(0.44, 0.74, G.STEEL5_2200, MISSING, MISSING, L2_61229, A3_61266, B8_61267, C3_61238, g_61251, at11_61230, o_61254, side7_61250);
(void)f9959(0.74, 0.77, G.WHITE20_2202, MISSING, MISSING, L2_61229, A3_61266, B8_61267, C3_61238, g_61251, at11_61230, o_61254, side7_61250);
}
}
}
} }
if (!truthy(get(g_61251, NM(9), SITE(91370)))) {
{ double X_61274 = (std::ceil((x02_61252 / 5.0)) * 5.0);
for (; (X_61274 < x12_61253); (void)(X_61274 = (X_61274 + 5.0))) {
{
Value p_61275 = ({ const Value t135309[] = {Value(X_61274)}; call(C3_61238, undefined, t135309, uint32_t(1)); }); Value u_61276 = ({ const Value t135310 = g_61251; ({ const Value t135311[] = {Value(X_61274)}; invoke(t135310, NM(104), SITE(91371), t135311, uint32_t(1)); }); });
if (less(u_61276, Value(0.15), 1)) {
(void)({ const Value t135312 = self; ({ const Value t135313[] = {L2_61229, p_61275, at11_61230, ({ Value t135315 = ({ const Value t135314[] = {p_61275}; call(o_61254, undefined, t135314, uint32_t(1)); }); add(t135315, Value((num(side7_61250) * 0.06))); }), Value(0.1), Value((0.5 * num(u_61276))), Value(0.1), G.POLE3_2201}; invoke(t135312, NM(858), SITE(91372), t135313, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t135316 = E2_61234; ({ const Value t135317[] = {add(a2_61232, Value(1.0))}; invoke(t135316, NM(1366), SITE(91373), t135317, uint32_t(1)); }); }))) {
{
Value ch2_61277 = ({ const Value t135318 = get(self, NM(32), SITE(91374)); ({ const Value t135319[] = {add(a2_61232, Value(1.0))}; invoke(t135318, NM(289), SITE(91375), t135319, uint32_t(1)); }); }); Value m3_61278 = (less(side7_61250, Value(0.0), 1) ? ({ Value t135320 = get(ch2_61277, NM(467), SITE(91376)); add(t135320, get(ch2_61277, NM(85), SITE(91377))); }) : Value(0.0)); Value l_61279 = (less(side7_61250, Value(0.0), 0) ? ({ const Value t135321 = get(self, NM(310), SITE(91378)); ({ const Value t135322[] = {a2_61232, b_61233}; invoke(t135321, NM(2868), SITE(91379), t135322, uint32_t(2)); }); }) : ({ const Value t135323 = get(self, NM(310), SITE(91380)); ({ const Value t135324[] = {Value((num(m3_61278) - num(b_61233))), Value((num(m3_61278) - num(a2_61232)))}; invoke(t135323, NM(2868), SITE(91381), t135324, uint32_t(2)); }); }));
for (Walk t135325(l_61279); t135325.next();) { Value q2_61280 = t135325.now();
{
Value X_61281 = (less(side7_61250, Value(0.0), 0) ? get(q2_61280, NM(283), SITE(91382)) : Value((num(m3_61278) - num(get(q2_61280, NM(283), SITE(91383))))));
if (truthy(({ const Value t135334 = ({ const Value t135331 = ({ const Value t135330 = ({ const Value t135329 = ({ const Value t135326 = get(q2_61280, NM(1360), SITE(91384)); truthy(t135326) ? t135326 : Value(less(get(q2_61280, NM(298), SITE(91385)), Value(46.0), 0)); }); truthy(t135329) ? t135329 : Value(!truthy(({ const Value t135327 = E2_61234; ({ const Value t135328[] = {get(q2_61280, NM(18), SITE(91386))}; invoke(t135327, NM(1365), SITE(91387), t135328, uint32_t(1)); }); }))); }); truthy(t135330) ? t135330 : Value(less(X_61281, a2_61232, 0)); }); truthy(t135331) ? t135331 : Value(less(X_61281, b_61233, 3)); }); truthy(t135334) ? t135334 : Value(!truthy(({ const Value t135332 = E2_61234; ({ const Value t135333[] = {X_61281, get(q2_61280, NM(298), SITE(91388)), side7_61250}; invoke(t135332, NM(1413), SITE(91389), t135333, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_61282 = ({ const Value t135335 = self; ({ const Value t135336[] = {X_61281, out7_61231}; invoke(t135335, NM(368), SITE(91390), t135336, uint32_t(2)); }); }); Value e_61283 = (less(side7_61250, Value(0.0), 0) ? get(p_61282, NM(1482), SITE(91391)) : get(p_61282, NM(1484), SITE(91392))); double o1_61284 = (less(side7_61250, Value(0.0), 0) ? ((num(get(q2_61280, NM(298), SITE(91393))) - 30.0) + 2.0) : ((num(({ Value t135337 = get(p_61282, NM(1601), SITE(91394)); add(t135337, get(q2_61280, NM(298), SITE(91395))); })) - 35.6) + 2.0)); Value col_61285 = ({ const Value t135338 = self; ({ const Value t135339[] = {({ const Value t135340[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t135341 = self; ({ const Value t135342[] = {X_61281, Value(56.0), Value(0.0), side7_61250}; invoke(t135341, NM(1485), SITE(91396), t135342, uint32_t(4)); }); }), NM(127), SITE(91397)), Value(0.4)}; call(G.mixc6_2198, undefined, t135340, uint32_t(3)); }), Value(0.6)}; invoke(t135338, NM(405), SITE(91398), t135339, uint32_t(2)); }); }); Value P14_61286 = Value(function(w9960, "P14", 2, {e_61283, X_61281, out7_61231, at11_61230, side7_61250, self}, 2));
{ double o_61291 = (num(e_61283) - 0.05);
for (; (o_61291 < o1_61284); (void)(o_61291 = (o_61291 + 2.5))) {
{
double u_61292 = Jmin(o1_61284, (o_61291 + 2.5));
for (Walk t135344(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t135344.next();) { const Value t135345 = listOf(t135344.now()); Value d0_61293 = element(t135345, 0.0); Value d1_61294 = element(t135345, 1.0);
{
Value s0_61295 = (less(side7_61250, Value(0.0), 0) ? d1_61294 : d0_61293); Value s1_61296 = (less(side7_61250, Value(0.0), 0) ? d0_61293 : d1_61294);
(void)({ const Value t135346 = L2_61229; ({ const Value t135347[] = {({ const Value t135348[] = {Value(o_61291), s0_61295}; call(P14_61286, undefined, t135348, uint32_t(2)); }), ({ const Value t135349[] = {Value(o_61291), s1_61296}; call(P14_61286, undefined, t135349, uint32_t(2)); }), ({ const Value t135350[] = {Value(u_61292), s1_61296}; call(P14_61286, undefined, t135350, uint32_t(2)); }), ({ const Value t135351[] = {Value(u_61292), s0_61295}; call(P14_61286, undefined, t135351, uint32_t(2)); }), col_61285, Value(0.0), listed({add(X_61281, d0_61293), Value(o_61291)}), listed({add(X_61281, d1_61294), Value(o_61291)}), listed({add(X_61281, d1_61294), Value(u_61292)}), listed({add(X_61281, d0_61293), Value(u_61292)})}; invoke(t135346, NM(1481), SITE(91399), t135347, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t135352(({ const Value t135353 = E2_61234; ({ const Value t135354[] = {a2_61232, b_61233, side7_61250}; invoke(t135353, NM(1410), SITE(91400), t135354, uint32_t(3)); }); })); t135352.next();) { Value q2_61297 = t135352.now();
if (!truthy(get(q2_61297, NM(290), SITE(91401)))) {
{
Value l_61298 = ({ double t135355 = Jmax(num(a2_61232), num(get(q2_61297, NM(80), SITE(91402)))); f9956(t135355, Jmin(num(b_61233), num(get(q2_61297, NM(343), SITE(91403)))), 5.0); }); Value tar5_61301 = (equal(get(get(get(self, NM(32), SITE(91404)), NM(287), SITE(91405)), NM(1), SITE(91406)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_61302 = ({ const Value t135356 = self; ({ const Value t135357[] = {(truthy(get(q2_61297, NM(1363), SITE(91410))) ? tar5_61301 : ({ const Value t135358[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t135359 = self; ({ const Value t135360[] = {get(q2_61297, NM(283), SITE(91407)), Value(46.0), Value(0.0), side7_61250}; invoke(t135359, NM(1485), SITE(91408), t135360, uint32_t(4)); }); }), NM(127), SITE(91409)), Value(0.3)}; call(G.mixc6_2198, undefined, t135358, uint32_t(3)); })), Value(0.6)}; invoke(t135356, NM(405), SITE(91411), t135357, uint32_t(2)); }); });
{ double i_61305 = 0.0;
for (; ({ double t135362 = (i_61305 + 1.0); less(Value(t135362), lengthOf(l_61298, SITE(91412)), 0); }); (i_61305 = (i_61305 + 1.0))) {
{
Value A3_61306 = element(l_61298, i_61305); Value B8_61307 = element(l_61298, (i_61305 + 1.0)); bool j_61310 = less(side7_61250, Value(0.0), 0);
(void)({ const Value t135363 = L2_61229; ({ const Value t135364[] = {(j_61310 ? f9963(A3_61306, 1.0, C3_61238, at11_61230, side7_61250, q2_61297) : f9963(A3_61306, 0.0, C3_61238, at11_61230, side7_61250, q2_61297)), (j_61310 ? f9963(A3_61306, 0.0, C3_61238, at11_61230, side7_61250, q2_61297) : f9963(A3_61306, 1.0, C3_61238, at11_61230, side7_61250, q2_61297)), (j_61310 ? f9963(B8_61307, 0.0, C3_61238, at11_61230, side7_61250, q2_61297) : f9963(B8_61307, 1.0, C3_61238, at11_61230, side7_61250, q2_61297)), (j_61310 ? f9963(B8_61307, 1.0, C3_61238, at11_61230, side7_61250, q2_61297) : f9963(B8_61307, 0.0, C3_61238, at11_61230, side7_61250, q2_61297)), col_61302, Value((truthy(get(q2_61297, NM(1363), SITE(91413))) ? 3.0 : 0.0)), f9964(A3_61306, side7_61250), f9964(A3_61306, side7_61250), f9964(B8_61307, side7_61250), f9964(B8_61307, side7_61250)}; invoke(t135363, NM(1481), SITE(91414), t135364, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 71720
Value w10040(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_61825 = c.fn->held_()[0]; const Value sg_61850 = c.fn->held_()[1]; const Value out7_61826 = c.fn->held_()[2]; const Value off3_61832 = c.fn->held_()[3];  Value m3_61853 = c[0]; Value b_61854 = c[1]; 
Value p_61855 = ({ const Value t136444 = self; ({ const Value t136445[] = {Value(({ Value t136446 = add(get(i_61825, NM(300), SITE(92622)), Value(25.0)); (num(t136446) - (num(sg_61850) * num(m3_61853))); })), out7_61826}; invoke(t136444, NM(368), SITE(92623), t136445, uint32_t(2)); }); }); Value o_61856 = ({ const Value t136447[] = {p_61855, ({ Value t136448 = f10037(p_61855, i_61825, off3_61832); add(t136448, Value((num(sg_61850) * num(b_61854)))); })}; call(G.bow2_1486, undefined, t136447, uint32_t(2)); });
return listed({({ Value t136449 = get(p_61855, NM(0), SITE(92624)); add(t136449, Value((num(get(p_61855, NM(127), SITE(92625))) * num(o_61856)))); }), Value(({ Value t136450 = get(p_61855, NM(349), SITE(92626)); (num(t136450) - num(get(out7_61826, NM(33), SITE(92627)))); })), ({ Value t136451 = get(p_61855, NM(298), SITE(92628)); add(t136451, Value((num(get(p_61855, NM(304), SITE(92629))) * num(o_61856)))); })});
}
// liftstation 73405
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_62912 = c[0]; Value i_62913 = c[1]; Value T4_62914 = c[2]; 
double dir_62915 = (less(({ const Value t139005 = T4_62914; ({ const Value t139006[] = {Value(1.0)}; invoke(t139005, NM(313), SITE(94378), t139006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_62916 = f228(K_62912, T4_62914, made(SHAPE(1192), {Value(1.0), Value(dir_62915)})); const Value t139007 = K_62912; needObject(t139007); Value c2_62917 = get(t139007, NM(127), SITE(94379)); Value css11_62918 = get(t139007, NM(359), SITE(94380));
Value s0_62919 = ({ Value t139012 = get(i_62913, NM(283), SITE(94381)); add(t139012, Value(({ double t139011 = ({ Value t139010 = get(T4_62914, NM(300), SITE(94382)); (num(t139010) - num(({ const Value t139008 = K_62912; ({ const Value t139009[] = {get(i_62913, NM(283), SITE(94383)), get(i_62913, NM(298), SITE(94384))}; invoke(t139008, NM(419), SITE(94385), t139009, uint32_t(2)); }); }))); }); (t139011 / num(get(T4_62914, NM(361), SITE(94386)))); }))); }); double z1_62920 = Jmax(1200.0, (num(get(i_62913, NM(298), SITE(94387))) * 5.0)); double N8_62922 = 8.0; Value M6_62923 = ({ const Value t139013 = global(NM(319), SITE(94388)); ({ const Value t139014[] = {made(SHAPE(14), {Value((N8_62922 + 1.0))}), Value(function(w10180, "", 2, {Value(N8_62922), i_62913, Value(z1_62920), K_62912, s0_62919, Value(dir_62915)}, 2))}; invoke(t139013, NM(320), SITE(94389), t139014, uint32_t(2)); }); });
double top2_62924 = 1000000000.0;
for (Walk t139015(M6_62923); t139015.next();) { Value q2_62933 = t139015.now();
{
(void)(top2_62924 = ({ double t139016 = top2_62924; Jmin(t139016, num(get(q2_62933, NM(33), SITE(94390)))); }));
(void)({ const double t139017 = top2_62924; set(q2_62933, NM(335), Value(t139017), SITE(94391)); t139017; });
(void)({ const double t139018 = (equal(q2_62933, element(M6_62923, 0.0)) ? 9.8 : 13.0); set(q2_62933, NM(103), Value(t139018), SITE(94392)); t139018; });
(void)({ const double t139019 = (equal(q2_62933, element(M6_62923, 0.0)) ? 1.4 : 2.6); set(q2_62933, NM(32), Value(t139019), SITE(94393)); t139019; });
}
}

{
Value q2_62941 = element(M6_62923, N8_62922); double w_62942 = (9.0 * num(get(q2_62941, NM(361), SITE(94394)))); double h4_62943 = (5.0 * num(get(q2_62941, NM(361), SITE(94395))));
(void)({ const Value t139022 = ({ const Value t139020 = T4_62914; ({ const Value t139021[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t139020, NM(366), SITE(94396), t139021, uint32_t(1)); }); }); set(c2_62917, NM(49), t139022, SITE(94397)); t139022; });
(void)({ const Value t139023 = c2_62917; ({ const Value t139024[] = {Value((num(get(q2_62941, NM(0), SITE(94398))) - w_62942)), Value((num(get(q2_62941, NM(335), SITE(94399))) - h4_62943)), Value((2.0 * w_62942)), Value(h4_62943)}; invoke(t139023, NM(73), SITE(94400), t139024, uint32_t(4)); }); });
(void)({ const Value t139027 = ({ const Value t139025 = T4_62914; ({ const Value t139026[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t139025, NM(366), SITE(94401), t139026, uint32_t(1)); }); }); set(c2_62917, NM(49), t139027, SITE(94402)); t139027; });
(void)({ const Value t139028 = c2_62917; ({ const Value t139029[] = {Value((num(get(q2_62941, NM(0), SITE(94403))) - (w_62942 * 1.1))), Value((num(get(q2_62941, NM(335), SITE(94404))) - (h4_62943 * 1.5))), Value((2.2 * w_62942)), Value((h4_62943 * 0.55))}; invoke(t139028, NM(73), SITE(94405), t139029, uint32_t(4)); }); });
}
{ double e_62944 = (N8_62922 - 1.0);
for (; (e_62944 >= 0.0); (e_62944 = (e_62944 - 1.0))) {
{
Value q2_62945 = element(M6_62923, (e_62944 + 1.0));
if (((e_62944 + 1.0) < N8_62922)) {
{
(void)({ const Value t139031 = f10181(q2_62945, css11_62918, K_62912); set(c2_62917, NM(146), t139031, SITE(94406)); t139031; });
(void)({ const double t139032 = Jmax(0.8, (0.55 * num(get(q2_62945, NM(361), SITE(94407))))); set(c2_62917, NM(147), Value(t139032), SITE(94408)); t139032; });
(void)({ const Value t139033 = c2_62917; invoke(t139033, NM(148), SITE(94409), nullptr, uint32_t(0)); });
(void)({ const Value t139034 = c2_62917; ({ const Value t139035[] = {get(q2_62945, NM(0), SITE(94410)), get(q2_62945, NM(335), SITE(94411))}; invoke(t139034, NM(149), SITE(94412), t139035, uint32_t(2)); }); });
(void)({ const Value t139036 = c2_62917; ({ const Value t139037[] = {get(q2_62945, NM(0), SITE(94413)), Value(({ Value t139039 = get(q2_62945, NM(33), SITE(94414)); (num(t139039) - ({ Value t139038 = get(q2_62945, NM(103), SITE(94415)); (num(t139038) * num(get(q2_62945, NM(361), SITE(94416)))); })); }))}; invoke(t139036, NM(62), SITE(94417), t139037, uint32_t(2)); }); });
(void)({ const Value t139040 = c2_62917; ({ const Value t139041[] = {Value(({ Value t139043 = get(q2_62945, NM(0), SITE(94418)); (num(t139043) - ({ Value t139042 = get(q2_62945, NM(32), SITE(94419)); (num(t139042) * num(get(q2_62945, NM(361), SITE(94420)))); })); })), Value(({ Value t139045 = get(q2_62945, NM(33), SITE(94421)); (num(t139045) - ({ Value t139044 = get(q2_62945, NM(103), SITE(94422)); (num(t139044) * num(get(q2_62945, NM(361), SITE(94423)))); })); }))}; invoke(t139040, NM(149), SITE(94424), t139041, uint32_t(2)); }); });
(void)({ const Value t139046 = c2_62917; ({ const Value t139047[] = {({ Value t139049 = get(q2_62945, NM(0), SITE(94425)); add(t139049, Value(({ Value t139048 = get(q2_62945, NM(32), SITE(94426)); (num(t139048) * num(get(q2_62945, NM(361), SITE(94427)))); }))); }), Value(({ Value t139051 = get(q2_62945, NM(33), SITE(94428)); (num(t139051) - ({ Value t139050 = get(q2_62945, NM(103), SITE(94429)); (num(t139050) * num(get(q2_62945, NM(361), SITE(94430)))); })); }))}; invoke(t139046, NM(62), SITE(94431), t139047, uint32_t(2)); }); });
(void)({ const Value t139052 = c2_62917; invoke(t139052, NM(150), SITE(94432), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139053 = f10181(element(M6_62923, e_62944), css11_62918, K_62912); set(c2_62917, NM(146), t139053, SITE(94433)); t139053; });
(void)({ const double t139054 = Jmax(0.6, (0.1 * num(get(element(M6_62923, e_62944), NM(361), SITE(94434))))); set(c2_62917, NM(147), Value(t139054), SITE(94435)); t139054; });
(void)({ const Value t139055 = c2_62917; invoke(t139055, NM(148), SITE(94436), nullptr, uint32_t(0)); });
for (Walk t139056(listed({Value((-1.0)), Value(1.0)})); t139056.next();) { Value o_62946 = t139056.now();
{ double g_62947 = 0.0;
for (; (g_62947 <= 8.0); (g_62947 = (g_62947 + 1.0))) {
(void)({ const Value t139058 = c2_62917; const Value t139059 = element(t139058, (truthy(g_62947) ? TX(56) : TX(57))); ({ Arr* t139060 = array(1); spread(t139060, ({ double t139061 = e_62944; f10182(t139061, (g_62947 / 8.0), o_62946, M6_62923); })); const Value t139060r = call(t139059, t139058, t139060->a, uint32_t(t139060->n)); keep(t139060); t139060r; }); });
} }
}
(void)({ const Value t139062 = c2_62917; invoke(t139062, NM(150), SITE(94437), nullptr, uint32_t(0)); });
if ((less(get(K_62912, NM(292), SITE(94438)), Value(8.0), 1) && less(get(K_62912, NM(292), SITE(94439)), Value(22.0), 0))) {
for (Walk t139063(listed({Value((-1.0)), Value(1.0)})); t139063.next();) { Value o_62948 = t139063.now();
{ double j_62949 = 1.0;
for (; (j_62949 >= 0.0); (j_62949 = (j_62949 - 1.0))) {
{
double v_62950 = Jmod((Jmod(({ double t139065 = ((num(o_62948) * num(get(K_62912, NM(90), SITE(94440)))) / 14.0); (t139065 + (j_62949 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t139066 = listOf(f10182(e_62944, v_62950, o_62948, M6_62923)); Value x_62951 = element(t139066, 0.0); Value y_62952 = element(t139066, 1.0); Value m3_62953 = ({ const Value t139067[] = {get(element(M6_62923, e_62944), NM(361), SITE(94441)), get(element(M6_62923, (e_62944 + 1.0)), NM(361), SITE(94442)), Value(v_62950)}; call(G.mix_25, undefined, t139067, uint32_t(3)); });
if (less(m3_62953, Value(0.12), 0)) {
continue;
}
(void)({ const Value t139068 = get(P14_62916, NM(365), SITE(94443)); set(c2_62917, NM(146), t139068, SITE(94444)); t139068; });
(void)({ const double t139069 = Jmax(0.6, (0.1 * num(m3_62953))); set(c2_62917, NM(147), Value(t139069), SITE(94445)); t139069; });
(void)({ const Value t139070 = c2_62917; invoke(t139070, NM(148), SITE(94446), nullptr, uint32_t(0)); });
(void)({ const Value t139071 = c2_62917; ({ const Value t139072[] = {x_62951, y_62952}; invoke(t139071, NM(149), SITE(94447), t139072, uint32_t(2)); }); });
(void)({ const Value t139073 = c2_62917; ({ const Value t139074[] = {x_62951, add(y_62952, Value((1.5 * num(m3_62953))))}; invoke(t139073, NM(62), SITE(94448), t139074, uint32_t(2)); }); });
(void)({ const Value t139075 = c2_62917; invoke(t139075, NM(150), SITE(94449), nullptr, uint32_t(0)); });
(void)({ const Value t139078 = ({ const Value t139076 = T4_62914; ({ const Value t139077[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t139076, NM(366), SITE(94450), t139077, uint32_t(1)); }); }); set(c2_62917, NM(49), t139078, SITE(94451)); t139078; });
(void)({ const Value t139079 = c2_62917; ({ const Value t139080[] = {Value((num(x_62951) - (1.1 * num(m3_62953)))), add(y_62952, Value((1.5 * num(m3_62953)))), Value((2.2 * num(m3_62953))), Value((2.3 * num(m3_62953)))}; invoke(t139079, NM(73), SITE(94452), t139080, uint32_t(4)); }); });
(void)({ const Value t139088 = ({ const Value t139081[] = {({ const Value t139082 = K_62912; ({ const Value t139083[] = {({ const Value t139084 = get(K_62912, NM(97), SITE(94453)); ({ const Value t139085[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t139084, NM(393), SITE(94454), t139085, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t139086 = get(K_62912, NM(97), SITE(94455)); ({ const Value t139087[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t139086, NM(84), SITE(94456), t139087, uint32_t(4)); }); }))))}; invoke(t139082, NM(360), SITE(94457), t139083, uint32_t(3)); }); })}; call(css11_62918, undefined, t139081, uint32_t(1)); }); set(c2_62917, NM(49), t139088, SITE(94458)); t139088; });
(void)({ const Value t139089 = c2_62917; ({ const Value t139090[] = {Value((num(x_62951) - (0.9 * num(m3_62953)))), add(y_62952, Value((1.8 * num(m3_62953)))), Value((1.8 * num(m3_62953))), Value((0.9 * num(m3_62953)))}; invoke(t139089, NM(73), SITE(94459), t139090, uint32_t(4)); }); });
if (less(m3_62953, Value(1.2), 1)) {
{
(void)({ const Value t139091 = get(T4_62914, NM(92), SITE(94460)); set(c2_62917, NM(146), t139091, SITE(94461)); t139091; });
(void)({ const double t139092 = 0.7; set(c2_62917, NM(147), Value(t139092), SITE(94462)); t139092; });
(void)({ const Value t139093 = c2_62917; ({ const Value t139094[] = {Value((num(x_62951) - (1.1 * num(m3_62953)))), add(y_62952, Value((1.5 * num(m3_62953)))), Value((2.2 * num(m3_62953))), Value((2.3 * num(m3_62953)))}; invoke(t139093, NM(475), SITE(94463), t139094, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t139095 = P14_62916; ({ const Value t139096[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t139095, NM(129), SITE(94464), t139096, uint32_t(2)); }); });
(void)({ const Value t139097 = P14_62916; ({ const Value t139098[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t139099 = K_62912; ({ const Value t139100[] = {({ const Value t139101 = K_62912; ({ const Value t139102[] = {({ const Value t139103 = get(K_62912, NM(97), SITE(94465)); ({ const Value t139104[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139103, NM(393), SITE(94466), t139104, uint32_t(1)); }); }), G.WARM2_340, Value((0.5 * num(({ const Value t139105 = get(K_62912, NM(97), SITE(94467)); ({ const Value t139106[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t139105, NM(84), SITE(94468), t139106, uint32_t(4)); }); }))))}; invoke(t139101, NM(360), SITE(94469), t139102, uint32_t(3)); }); })}; invoke(t139099, NM(359), SITE(94470), t139100, uint32_t(1)); }); })}; invoke(t139097, NM(129), SITE(94471), t139098, uint32_t(2)); }); });
(void)({ const Value t139107 = P14_62916; ({ const Value t139108[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_62913, NM(296), SITE(94472)), made(SHAPE(525), {Value(1.0), Value(0.9)})}; invoke(t139107, NM(380), SITE(94473), t139108, uint32_t(10)); }); });
(void)({ const Value t139109 = P14_62916; ({ const Value t139110[] = {TX(6711), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t139109, NM(60), SITE(94474), t139110, uint32_t(5)); }); });
return undefined;
}
// runOf 73679
Value w10217(const Call& c) { (void)c;     Value i_63126 = c[0]; 
double d_63127 = (truthy(double(i32(num(get(i_63126, NM(296), SITE(94753)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_63128 = get(i_63126, NM(296), SITE(94754));
return made(SHAPE(1619), {Value(function(w10218, "X", 1, {i_63126, Value(d_63127), sd_63128}, 2)), Value(function(w10219, "w", 1, {sd_63128}, 2))});
}
// chestnuts 74695
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value K_63594 = c[0]; Value q2_63595 = c[1]; Value T4_63596 = c[2]; 
Value P14_63597 = f228(K_63594, T4_63596, undefined); double glow3_63598 = (0.4 + (0.4 * num(get(get(K_63594, NM(97), SITE(95372)), NM(79), SITE(95373)))));
(void)({ const Value t140496 = P14_63597; ({ const Value t140497[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t140496, NM(381), SITE(95374), t140497, uint32_t(5)); }); });
(void)({ const Value t140498 = P14_63597; ({ const Value t140499[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t140498, NM(374), SITE(95375), t140499, uint32_t(5)); }); });
(void)({ const Value t140500 = P14_63597; ({ const Value t140501[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t140502 = K_63594; ({ const Value t140503[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_63598)}; invoke(t140502, NM(359), SITE(95376), t140503, uint32_t(2)); }); })}; invoke(t140500, NM(259), SITE(95377), t140501, uint32_t(5)); }); });
(void)({ const Value t140504 = P14_63597; ({ const Value t140505[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t140504, NM(386), SITE(95378), t140505, uint32_t(7)); }); });
(void)({ const Value t140506[] = {P14_63597, TX(6834), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board4_2347, undefined, t140506, uint32_t(7)); });
if (less(get(get(K_63594, NM(309), SITE(95379)), NM(293), SITE(95380)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t140507[] = {K_63594, q2_63595, Value((-1.6)), made(SHAPE(1627), {Value(1.0), Value(3.0), TX(6835), TX(640)})}; call(G.one3_2341, undefined, t140507, uint32_t(4)); });
{ double e_63599 = 0.0;
for (; (e_63599 < 3.0); (e_63599 = (e_63599 + 1.0))) {
(void)({ const Value t140509[] = {K_63594, q2_63595, Value((3.4 + e_63599)), made(SHAPE(1626), {Value((-1.0)), Value(3.0), TX(6095), ((e_63599 == 1.0) ? TX(638) : ({ 0.0; undefined; }))}), Value((e_63599 + 1.0))}; call(G.one3_2341, undefined, t140509, uint32_t(5)); });
} }
return undefined;
}
// watertrough 74773
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value K_63632 = c[0]; Value q2_63633 = c[1]; Value T4_63634 = c[2]; 
Value P14_63635 = f228(K_63632, T4_63634, undefined); double t_63636 = (num(get(K_63632, NM(90), SITE(95429))) * 1.6);
Value l_63637 = Value(array());
{ double e_63638 = 0.0;
for (; (e_63638 < 8.0); (e_63638 = (e_63638 + 1.0))) {
(void)({ const Value t140609 = l_63637; ({ const Value t140610[] = {listed({listed({Value(((-10.0) + (e_63638 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_63638 * 2.8))), Value((1.5 - (e_63638 * 0.09)))})})}; invoke(t140609, NM(5), SITE(95430), t140610, uint32_t(1)); }); });
} }
(void)({ const Value t140611 = P14_63635; ({ const Value t140612[] = {l_63637, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t140611, NM(372), SITE(95431), t140612, uint32_t(3)); }); });
(void)({ const Value t140613 = P14_63635; ({ const Value t140614[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t140613, NM(129), SITE(95432), t140614, uint32_t(2)); }); });
if (less(get(get(K_63632, NM(309), SITE(95433)), NM(294), SITE(95434)), Value(1.0), 1)) {
{
(void)({ const Value t140615 = P14_63635; ({ const Value t140616[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t140617 = K_63632; ({ const Value t140618[] = {({ const Value t140619 = K_63632; ({ const Value t140620[] = {get(get(K_63632, NM(97), SITE(95435)), NM(399), SITE(95436)), G.WHITE2_339, Value(0.5)}; invoke(t140619, NM(360), SITE(95437), t140620, uint32_t(3)); }); }), Value(0.85)}; invoke(t140617, NM(359), SITE(95438), t140618, uint32_t(2)); }); }), Value(1.3)}; invoke(t140615, NM(372), SITE(95439), t140616, uint32_t(3)); }); });
(void)({ const Value t140621 = P14_63635; ({ const Value t140622[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t140623 = K_63632; ({ const Value t140624[] = {({ const Value t140625 = K_63632; ({ const Value t140626[] = {get(get(K_63632, NM(97), SITE(95440)), NM(399), SITE(95441)), G.WHITE2_339, Value(0.5)}; invoke(t140625, NM(360), SITE(95442), t140626, uint32_t(3)); }); }), Value(0.85)}; invoke(t140623, NM(359), SITE(95443), t140624, uint32_t(2)); }); }), Value(1.4)}; invoke(t140621, NM(372), SITE(95444), t140622, uint32_t(3)); }); });
}
}
(void)({ const Value t140627 = P14_63635; ({ const Value t140628[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t140627, NM(130), SITE(95445), t140628, uint32_t(4)); }); });
(void)({ const Value t140629 = P14_63635; ({ const Value t140630[] = {({ const Value t140631 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140632[] = {Value(function(w10342, "", 1, {Value(t_63636)}, 2))}; invoke(t140631, NM(41), SITE(95446), t140632, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t140629, NM(372), SITE(95447), t140630, uint32_t(3)); }); });
if (truthy(({ const Value t140633[] = {K_63632}; call(G.out3_2338, undefined, t140633, uint32_t(1)); }))) {
(void)({ const Value t140634 = K_63632; ({ const Value t140635[] = {({ Obj* t140636 = object(2); copyInto(t140636, q2_63633); t140636->put(NM(283), Value((num(get(q2_63633, NM(283), SITE(95448))) - 4.0))); Value{t140636}; }), Value(14.0), Value(1.1), ({ Obj* t140637 = object(2); copyInto(t140637, ({ const Value t140638 = K_63632; ({ const Value t140639[] = {get(q2_63633, NM(302), SITE(95449))}; invoke(t140638, NM(466), SITE(95450), t140639, uint32_t(1)); }); })); t140637->put(NM(10), TX(228)); Value{t140637}; })}; invoke(t140634, NM(1452), SITE(95451), t140635, uint32_t(4)); }); });
}
return undefined;
}
// skischool 75014
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value K_63776 = c[0]; Value q2_63777 = c[1]; Value T4_63778 = c[2]; 
if ((!truthy(({ const Value t140922[] = {K_63776}; call(G.snowy3_2340, undefined, t140922, uint32_t(1)); })) || !truthy(({ const Value t140923[] = {K_63776}; call(G.out3_2338, undefined, t140923, uint32_t(1)); })))) {
return undefined;
}
Value g_63779 = ({ const Value t140924[] = {K_63776, Value(16.0), Value(0.7), Value((num(({ const Value t140925 = T4_63778; ({ const Value t140926[] = {Value(1.0)}; invoke(t140925, NM(313), SITE(95630), t140926, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t140924, uint32_t(4)); });
{ double e_63780 = 0.0;
for (; (e_63780 < 7.0); (e_63780 = (e_63780 + 1.0))) {
{
double X_63781 = ({ Value t140930 = ({ Value t140928 = get(q2_63777, NM(283), SITE(95631)); add(t140928, get(g_63779, NM(0), SITE(95632))); }); (num(t140930) - (({ Value t140929 = get(g_63779, NM(121), SITE(95633)); (num(t140929) * e_63780); }) * 1.5)); }); const Value t140933 = listOf(({ const Value t140931 = T4_63778; ({ const Value t140932[] = {Value(X_63781)}; invoke(t140931, NM(6), SITE(95634), t140932, uint32_t(1)); }); })); Value x_63782 = element(t140933, 0.0); Value y_63783 = element(t140933, 1.0); const Value t140934 = K_63776; needObject(t140934); Value c2_63784 = get(t140934, NM(127), SITE(95635));
(void)({ const Value t140935 = c2_63784; invoke(t140935, NM(148), SITE(95636), nullptr, uint32_t(0)); });
(void)({ const Value t140936 = c2_63784; ({ const Value t140937[] = {Value((num(x_63782) - (0.6 * num(get(T4_63778, NM(361), SITE(95637)))))), y_63783}; invoke(t140936, NM(149), SITE(95638), t140937, uint32_t(2)); }); });
(void)({ const Value t140938 = c2_63784; ({ const Value t140939[] = {add(x_63782, Value((0.65 * num(get(T4_63778, NM(361), SITE(95639)))))), y_63783}; invoke(t140938, NM(62), SITE(95640), t140939, uint32_t(2)); }); });
(void)({ const Value t140942 = ({ const Value t140940 = T4_63778; ({ const Value t140941[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t140940, NM(74), SITE(95641), t140941, uint32_t(1)); }); }); set(c2_63784, NM(146), t140942, SITE(95642)); t140942; });
(void)({ const double t140943 = 1.4; set(c2_63784, NM(147), Value(t140943), SITE(95643)); t140943; });
(void)({ const Value t140944 = c2_63784; invoke(t140944, NM(150), SITE(95644), nullptr, uint32_t(0)); });
(void)({ const Value t140945 = K_63776; ({ const Value t140946[] = {Value(X_63781), get(q2_63777, NM(298), SITE(95645)), (truthy(e_63780) ? ({ Obj* t140947 = object(7); copyInto(t140947, ({ const Value t140948 = K_63776; ({ const Value t140949[] = {({ Value t140950 = get(q2_63777, NM(302), SITE(95646)); add(t140950, Value(e_63780)); })}; invoke(t140948, NM(466), SITE(95647), t140949, uint32_t(1)); }); })); t140947->put(NM(88), Value(0.6)); t140947->put(NM(183), Value(1.0)); t140947->put(NM(168), ({ Value t140951 = listed({TX(6854), TX(6855), TX(6864)}); element(t140951, Jmod(e_63780, 3.0)); })); t140947->put(NM(116), TX(6865)); t140947->put(NM(121), get(g_63779, NM(121), SITE(95648))); t140947->put(NM(94), TX(970)); Value{t140947}; }) : ({ Obj* t140952 = object(5); copyInto(t140952, ({ const Value t140953 = K_63776; ({ const Value t140954[] = {get(q2_63777, NM(302), SITE(95649))}; invoke(t140953, NM(466), SITE(95650), t140954, uint32_t(1)); }); })); t140952->put(NM(116), TX(6866)); t140952->put(NM(121), get(g_63779, NM(121), SITE(95651))); t140952->put(NM(183), Value(3.0)); t140952->put(NM(168), TX(6866)); Value{t140952}; }))}; invoke(t140945, NM(312), SITE(95652), t140946, uint32_t(3)); }); });
}
} }
return undefined;
}
// rig 75671
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value name_64074 = c[0]; Value high4_64075 = c[1]; Value box10_64076 = c[2]; Value ribs3_64077 = c[3]; 
(void)({ Value t141489 = G.RIG_2391; ({ const Value t141488 = listed({({ const Value t141486[] = {box10_64076}; call(G.P24_2365, undefined, t141486, uint32_t(1)); }), ({ const Value t141487[] = {ribs3_64077}; call(G.P24_2365, undefined, t141487, uint32_t(1)); })}); put(t141489, name_64074, t141488); t141488; }); });
(void)({ Value t141490 = made(SHAPE(1644), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6873), TX(6874), TX(6875), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2388, TX(6876)}); f2781(name_64074, t141490, made(SHAPE(1645), {Value(3.4), Value((-12.3)), high4_64075, TX(6877), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// motel 76074
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value K_64108 = c[0]; Value i_64109 = c[1]; Value T4_64110 = c[2]; 
const Value t141525 = T4_64110; needObject(t141525); Value r_64111 = get(t141525, NM(313), SITE(95956)); Value P14_64112 = ({ const Value t141526[] = {K_64108, get(T4_64110, NM(300), SITE(95957)), add(get(T4_64110, NM(33), SITE(95958)), Value(1.0)), get(T4_64110, NM(361), SITE(95959)), get(T4_64110, NM(92), SITE(95960))}; call(G.pen5_2369, undefined, t141526, uint32_t(5)); }); Value mat5_64113 = ({ const Value t141527[] = {K_64108}; call(G.near8_2367, undefined, t141527, uint32_t(1)); }); double n3_64114 = 7.0; Value wall4_64115 = ({ const Value t141528[] = {({ Value t141530 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t141530, double(i32((num(({ const Value t141529[] = {Value(1.0)}; call(r_64111, undefined, t141529, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_64113, undefined, t141528, uint32_t(1)); }); Value door4_64116 = ({ const Value t141531[] = {({ Value t141533 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t141533, double(i32((num(({ const Value t141532[] = {Value(2.0)}; call(r_64111, undefined, t141532, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_64113, undefined, t141531, uint32_t(1)); }); Value roof4_64117 = ({ const Value t141534[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_64113, undefined, t141534, uint32_t(1)); }); const Value t141535 = K_64108; needObject(t141535); Value c2_64118 = get(t141535, NM(127), SITE(95961));
(void)({ const double t141536 = 0.9; set(c2_64118, NM(147), Value(t141536), SITE(95962)); t141536; });
(void)({ const Value t141537 = P14_64112; ({ const Value t141538[] = {Value(4.0), Value(0.0), Value((n3_64114 * 4.3)), Value(2.9), wall4_64115}; invoke(t141537, NM(259), SITE(95963), t141538, uint32_t(5)); }); });
{ double e_64120 = 0.0;
for (; (e_64120 < n3_64114); (e_64120 = (e_64120 + 1.0))) {
{
double a2_64121 = (4.0 + (e_64120 * 4.3));
(void)({ const Value t141540 = P14_64112; ({ const Value t141541[] = {Value((a2_64121 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_64116}; invoke(t141540, NM(259), SITE(95964), t141541, uint32_t(5)); }); });
(void)({ const Value t141542 = P14_64112; ({ const Value t141543[] = {Value((a2_64121 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t141544[] = {K_64108, ({ const Value t141545[] = {Value((20.0 + e_64120))}; call(r_64111, undefined, t141545, uint32_t(1)); })}; call(G.pane3_2368, undefined, t141544, uint32_t(2)); }), Value(true)}; invoke(t141542, NM(259), SITE(95965), t141543, uint32_t(6)); }); });
(void)({ const Value t141546 = P14_64112; ({ const Value t141547[] = {Value((a2_64121 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t141548[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_64113, undefined, t141548, uint32_t(1)); }), Value(false)}; invoke(t141546, NM(259), SITE(95966), t141547, uint32_t(6)); }); });
if (less(get(get(K_64108, NM(97), SITE(95967)), NM(79), SITE(95968)), Value(0.01), 1)) {
{
(void)({ const Value t141551 = ({ const Value t141549 = K_64108; ({ const Value t141550[] = {G.WARM13_2363, get(get(K_64108, NM(97), SITE(95969)), NM(79), SITE(95970))}; invoke(t141549, NM(359), SITE(95971), t141550, uint32_t(2)); }); }); set(c2_64118, NM(49), t141551, SITE(95972)); t141551; });
(void)({ const Value t141552 = c2_64118; ({ const Value t141553[] = {Value((num(({ const Value t141554 = P14_64112; ({ const Value t141555[] = {Value((a2_64121 + 1.62))}; invoke(t141554, NM(300), SITE(95973), t141555, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t141556 = P14_64112; ({ const Value t141557[] = {Value(2.2)}; invoke(t141556, NM(367), SITE(95974), t141557, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t141552, NM(73), SITE(95975), t141553, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t141558 = P14_64112; ({ const Value t141559[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_64114 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_64114 * 4.3))), Value(2.8)})}), roof4_64117}; invoke(t141558, NM(129), SITE(95976), t141559, uint32_t(2)); }); });
if (less(get(get(K_64108, NM(97), SITE(95977)), NM(79), SITE(95978)), Value(0.01), 1)) {
(void)({ const Value t141560[] = {K_64108, P14_64112, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_64114 * 4.3))), Value(3.3)})})}), ({ Value t141562 = G.NEON3_2366; element(t141562, ({ Value t141561 = G.COLS4_2398; element(t141561, Jmod(num(get(i_64109, NM(296), SITE(95979))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2371, undefined, t141560, uint32_t(5)); });
}
(void)({ const Value t141563 = P14_64112; ({ const Value t141564[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_64115}; invoke(t141563, NM(129), SITE(95980), t141564, uint32_t(2)); }); });
(void)({ const Value t141565 = P14_64112; ({ const Value t141566[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_64117}; invoke(t141565, NM(129), SITE(95981), t141566, uint32_t(2)); }); });
(void)({ const Value t141567 = P14_64112; ({ const Value t141568[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t141569 = K_64108; ({ const Value t141570[] = {({ const Value t141571 = K_64108; ({ const Value t141572[] = {({ const Value t141573 = get(K_64108, NM(97), SITE(95982)); ({ const Value t141574[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t141573, NM(393), SITE(95983), t141574, uint32_t(1)); }); }), G.WARM13_2363, Value((0.75 * num(get(get(K_64108, NM(97), SITE(95984)), NM(79), SITE(95985)))))}; invoke(t141571, NM(360), SITE(95986), t141572, uint32_t(3)); }); })}; invoke(t141569, NM(359), SITE(95987), t141570, uint32_t(1)); }); })}; invoke(t141567, NM(129), SITE(95988), t141568, uint32_t(2)); }); });
(void)({ const Value t141575 = P14_64112; ({ const Value t141576[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t141575, NM(372), SITE(95989), t141576, uint32_t(1)); }); });
(void)({ const Value t141577 = P14_64112; ({ const Value t141578[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_64116}; invoke(t141577, NM(259), SITE(95990), t141578, uint32_t(5)); }); });
(void)({ const Value t141579 = P14_64112; ({ const Value t141580[] = {TX(6881), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t141581 = K_64108; ({ const Value t141582[] = {G.WHITE21_2362, Value(0.8)}; invoke(t141581, NM(359), SITE(95991), t141582, uint32_t(2)); }); })}; invoke(t141579, NM(60), SITE(95992), t141580, uint32_t(5)); }); });
if (less(({ const Value t141583[] = {Value(3.0)}; call(r_64111, undefined, t141583, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t141584 = P14_64112; ({ const Value t141585[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t141586[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_64113, undefined, t141586, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_64110, NM(361), SITE(95993))))))}; invoke(t141584, NM(372), SITE(95994), t141585, uint32_t(3)); }); });
Value l2_64122 = Value(array());
{ double e_64123 = 0.0;
for (; (e_64123 < 11.0); (e_64123 = (e_64123 + 1.0))) {
{
double t_64124 = ((-0.35) + ((e_64123 / 10.0) * 3.85));
(void)({ const Value t141588 = l2_64122; ({ const Value t141589[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_64124) * 1.4))), Value((8.3 + (std::sin(t_64124) * 1.2)))}), listed({Value((37.2 + (std::cos(t_64124) * 2.3))), Value((7.9 + (std::sin(t_64124) * 1.0)))})})}; invoke(t141588, NM(5), SITE(95995), t141589, uint32_t(1)); }); });
}
} }
(void)({ const Value t141590 = P14_64112; ({ const Value t141591[] = {l2_64122, ({ const Value t141592[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; call(mat5_64113, undefined, t141592, uint32_t(1)); }), Value(1.5)}; invoke(t141590, NM(372), SITE(95996), t141591, uint32_t(3)); }); });
}
}
(void)f3256(K_64108, P14_64112, (-17.0), made(SHAPE(1646), {get(i_64109, NM(296), SITE(95997)), ({ Value t141593 = get(G.NAMES5_2397, NM(2921), SITE(95998)); element(t141593, Jmod(num(get(i_64109, NM(296), SITE(95999))), 6.0)); })}));
Value l_64119 = Value(array());
{ double e_64125 = 0.0;
for (; (e_64125 < 4.0); (e_64125 = (e_64125 + 1.0))) {
if (less(({ const Value t141595[] = {Value((40.0 + e_64125))}; call(r_64111, undefined, t141595, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t141596 = l_64119; ({ const Value t141597[] = {listed({Value((7.0 + (e_64125 * 8.2))), ({ Value t141599 = listed({TX(1297), TX(1762), TX(1763), TX(6056), TX(449)}); element(t141599, double(i32((num(({ const Value t141598[] = {Value((44.0 + e_64125))}; call(r_64111, undefined, t141598, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t141601 = listed({TX(2070), TX(2067), TX(95), TX(6615), TX(6882)}); element(t141601, double(i32((num(({ const Value t141600[] = {Value((48.0 + e_64125))}; call(r_64111, undefined, t141600, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t141602[] = {Value((52.0 + e_64125))}; call(r_64111, undefined, t141602, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t141596, NM(5), SITE(96000), t141597, uint32_t(1)); }); });
}
} }
(void)({ const Value t141603[] = {K_64108, i_64109, Value((num(get(i_64109, NM(298), SITE(96001))) - 6.0)), l_64119}; call(G.cars_2399, undefined, t141603, uint32_t(4)); });
if (less(({ const Value t141604[] = {Value(6.0)}; call(r_64111, undefined, t141604, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t141605[] = {K_64108, Value((1.0 - num(({ const Value t141606[] = {K_64108, ({ const Value t141607[] = {Value(61.0)}; call(r_64111, undefined, t141607, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2400, undefined, t141606, uint32_t(4)); })))), Value(function(w10452, "", 0, {K_64108, i_64109, r_64111}, 2))}; call(G.shown_2401, undefined, t141605, uint32_t(3)); });
}
return undefined;
}
// crater 76236
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64185 = c[0]; Value i_64186 = c[1]; Value T4_64187 = c[2]; 
const Value t141872 = T4_64187; needObject(t141872); Value r_64188 = get(t141872, NM(313), SITE(96158)); const Value t141873 = K_64185; needObject(t141873); Value c2_64189 = get(t141873, NM(127), SITE(96159)); Value css11_64190 = get(t141873, NM(359), SITE(96160)); Value mixc12_64191 = get(t141873, NM(360), SITE(96161)); Value L2_64192 = get(t141873, NM(97), SITE(96162)); double m3_64193 = (num(get(T4_64187, NM(361), SITE(96163))) * 1.7); Value P14_64194 = ({ const Value t141874[] = {K_64185, get(T4_64187, NM(300), SITE(96164)), add(get(T4_64187, NM(33), SITE(96165)), Value(2.0)), Value(m3_64193), get(T4_64187, NM(92), SITE(96166))}; call(G.pen5_2369, undefined, t141874, uint32_t(5)); }); double w_64195 = 230.0; double h4_64196 = 78.0; Value col_64197 = ({ const Value t141875[] = {({ const Value t141876[] = {({ const Value t141877 = K_64185; ({ const Value t141878[] = {get(i_64186, NM(298), SITE(96167)), ({ const Value t141879 = L2_64192; ({ const Value t141880[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t141879, NM(393), SITE(96168), t141880, uint32_t(1)); }); })}; invoke(t141877, NM(408), SITE(96169), t141878, uint32_t(2)); }); }), get(L2_64192, NM(287), SITE(96170)), Value(0.2)}; call(mixc12_64191, undefined, t141876, uint32_t(3)); })}; call(css11_64190, undefined, t141875, uint32_t(1)); });
(void)({ const Value t141881 = P14_64194; ({ const Value t141882[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t141883[] = {({ const Value t141884[] = {({ const Value t141885 = K_64185; ({ const Value t141886[] = {get(i_64186, NM(298), SITE(96171)), ({ const Value t141887 = L2_64192; ({ const Value t141888[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t141887, NM(393), SITE(96172), t141888, uint32_t(1)); }); })}; invoke(t141885, NM(408), SITE(96173), t141886, uint32_t(2)); }); }), get(L2_64192, NM(287), SITE(96174)), Value(0.2)}; call(mixc12_64191, undefined, t141884, uint32_t(3)); })}; call(css11_64190, undefined, t141883, uint32_t(1)); }), Value(false)}; invoke(t141881, NM(129), SITE(96175), t141882, uint32_t(3)); }); });
(void)({ const Value t141889 = P14_64194; ({ const Value t141890[] = {listed({listed({Value((-w_64195)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_64196 - 6.0))}), listed({Value((-70.0)), Value(h4_64196)}), listed({Value((-30.0)), Value((h4_64196 - 9.0))}), listed({Value(24.0), Value((h4_64196 - 12.0))}), listed({Value(66.0), Value((h4_64196 - 3.0))}), listed({Value(80.0), Value((h4_64196 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_64195), Value(4.0)})}), col_64197}; invoke(t141889, NM(129), SITE(96176), t141890, uint32_t(2)); }); });
(void)({ const Value t141891 = P14_64194; ({ const Value t141892[] = {listed({listed({Value((-70.0)), Value(h4_64196)}), listed({Value((-30.0)), Value((h4_64196 - 9.0))}), listed({Value(24.0), Value((h4_64196 - 12.0))}), listed({Value(66.0), Value((h4_64196 - 3.0))}), listed({Value(30.0), Value((h4_64196 - 20.0))}), listed({Value((-34.0)), Value((h4_64196 - 17.0))})}), ({ const Value t141893[] = {G.BLACK13_2364, Value(0.35)}; call(css11_64190, undefined, t141893, uint32_t(2)); }), Value(false)}; invoke(t141891, NM(129), SITE(96177), t141892, uint32_t(3)); }); });
Value d_64198 = ({ const Value t141894[] = {K_64185}; call(G.sunSide2_2394, undefined, t141894, uint32_t(1)); }); Value l_64199 = Value(array());
{ double e_64200 = 0.0;
for (; (e_64200 < 9.0); (e_64200 = (e_64200 + 1.0))) {
{
double a2_64201 = ((-1.0) + (e_64200 / 4.0));
(void)({ const Value t141896 = l_64199; ({ const Value t141897[] = {listed({listed({Value((a2_64201 * 66.0)), Value((h4_64196 - 12.0))}), listed({Value((a2_64201 * (120.0 + (20.0 * num(({ const Value t141898[] = {Value(e_64200)}; call(r_64188, undefined, t141898, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_64201 * (170.0 + (30.0 * num(({ const Value t141899[] = {Value((e_64200 + 9.0))}; call(r_64188, undefined, t141899, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t141896, NM(5), SITE(96178), t141897, uint32_t(1)); }); });
}
} }
(void)({ const Value t141900 = P14_64194; ({ const Value t141901[] = {l_64199, ({ const Value t141902[] = {G.BLACK13_2364, Value(0.22)}; call(css11_64190, undefined, t141902, uint32_t(2)); }), Value(0.8)}; invoke(t141900, NM(372), SITE(96179), t141901, uint32_t(3)); }); });
(void)({ const Value t141903 = P14_64194; ({ const Value t141904[] = {listed({listed({Value((num(d_64198) * (-6.0))), Value((h4_64196 - 13.0))}), listed({Value((num(d_64198) * (-70.0))), Value((h4_64196 - 4.0))}), listed({Value((num(d_64198) * (-84.0))), Value((h4_64196 - 6.0))}), listed({Value((num(d_64198) * (-150.0))), Value(26.0)}), listed({Value((num(d_64198) * (-w_64195))), Value(4.0)}), listed({Value((num(d_64198) * (-40.0))), Value(6.0)}), listed({Value((num(d_64198) * (-30.0))), Value(40.0)})}), ({ const Value t141905[] = {G.BLACK13_2364, Value((0.26 * num(add(Value(0.3), get(L2_64192, NM(388), SITE(96180))))))}; call(css11_64190, undefined, t141905, uint32_t(2)); }), Value(false)}; invoke(t141903, NM(129), SITE(96181), t141904, uint32_t(3)); }); });
return undefined;
}
// plot 77024
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64734 = c[0]; Value i_64735 = c[1]; 
double b_64736 = std::floor((num(i_64735) / 16.0)); Value l_64737 = f3257(sd_64734, b_64736); Value k_64738 = element(l_64737, (num(i_64735) - (b_64736 * 16.0))); double N8_64739 = (equal(k_64738, Value(0.0)) ? 9.0 : 4.0); Value all6_64740 = lengthOf(({ const Value t143679 = l_64737; ({ const Value t143680[] = {Value(function(w10545, "", 1, {k_64738}, 2))}; invoke(t143679, NM(4), SITE(97372), t143680, uint32_t(1)); }); }), SITE(97373)); Value o_64741 = lengthOf(({ const Value t143683 = ({ const Value t143681 = l_64737; ({ const Value t143682[] = {Value(0.0), Value((num(i_64735) - (b_64736 * 16.0)))}; invoke(t143681, NM(358), SITE(97374), t143682, uint32_t(2)); }); }); ({ const Value t143684[] = {Value(function(w10546, "", 1, {k_64738}, 2))}; invoke(t143683, NM(4), SITE(97375), t143684, uint32_t(1)); }); }), SITE(97376)); double at11_64742 = ((N8_64739 == 9.0) ? Jmod((Jmod(num(add(o_64741, Value((b_64736 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_64740, Value(1.0)) ? (1.0 + double(i32(b_64736) & i32(1.0))) : (equal(o_64741, Value((num(all6_64740) - 1.0))) ? 3.0 : Jmod(num(o_64741), 3.0))));
return made(SHAPE(1655), {element(element(G.KIND9_2415, k_64738), 0.0), element(element(G.KIND9_2415, k_64738), 1.0), Value((less(k_64738, Value(2.0), 0) ? 6.0 : ((equal(k_64738, Value(3.0)) || equal(k_64738, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at11_64742 + 0.5) / N8_64739))});
}
// function 77174
Value w10548(const Call& c) { (void)c;     const Value t143690 = listOf(c[0]); Value k_64747 = element(t143690, 0.0); Value g_64748 = element(t143690, 1.0); 
return listed({k_64747, Value(function(w10549, "", 3, {g_64748}, 2))});
}
// over10 77575
Value w10596(const Call& c) { (void)c;     Value first3_64944 = c[0]; Value water5_64945 = c[1]; 
return Value(function(w10597, "", 9, {first3_64944, water5_64945}, 2));
}
// function 77783
Value w10611(const Call& c) { (void)c;   const Value t_65009 = c.fn->held_()[0]; const double room7_65011 = num(c.fn->held_()[1]); const Value busy3_65012 = c.fn->held_()[2];  const Value t144118 = listOf(c[0]); Value h4_65017 = element(t144118, 0.0); const Value t144119 = listOf(element(t144118, 1.0)); Value what_65018 = element(t144119, 0.0); Value z_65019 = element(t144119, 1.0); Value i_65020 = c[1]; 
Value s2_65021 = ({ Value t144121 = add(get(t_65009, NM(283), SITE(97570)), Value(350.0)); add(t144121, Value((room7_65011 * num(({ Value t144120 = add(i_65020, Value(0.3)); add(t144120, Value((0.4 * num(h4_65017)))); }))))); });
for (Walk t144122(busy3_65012); t144122.next();) { Value q2_65022 = t144122.now();
if ((std::fabs(({ Value t144123 = get(q2_65022, NM(283), SITE(97571)); (num(t144123) - num(s2_65021)); })) < 190.0)) {
(void)(s2_65021 = ({ Value t144125 = get(q2_65022, NM(283), SITE(97572)); add(t144125, Value((({ Value t144124 = s2_65021; less(t144124, get(q2_65022, NM(283), SITE(97573)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1659), {what_65018, z_65019, s2_65021, Value(double(i32((num(h4_65017) * 10000.0)) | i32(0.0))), TX(311)});
}
// atSign 77899
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_65069 = c[0]; Value X_65070 = c[1]; 
double i_65071 = Jround(((num(X_65070) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_65070) - (i_65071 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t144198[] = {K_65069, Value(i_65071)}; call(G.kindOf3_2470, undefined, t144198, uint32_t(2)); }), Value(0.3))));
}
// function 78073
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     const Value t144205 = listOf(c[0]); Value k_65073 = element(t144205, 0.0); Value f3_65074 = element(t144205, 1.0); 
return listed({k_65073, (truthy(({ const Value t144208 = G.FLOAT2_2475; ({ const Value t144209[] = {k_65073}; invoke(t144208, NM(401), SITE(97660), t144209, uint32_t(1)); }); })) ? f3_65074 : ({ const Value t144206 = global(NM(2), SITE(97658)); ({ const Value t144207[] = {Value(function(w10632, "", 3, {f3_65074}, 2)), made(SHAPE(755), {f3_65074})}; invoke(t144206, NM(542), SITE(97659), t144207, uint32_t(2)); }); }))});
}
// lakesail 79996
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_65801 = c[0]; Value i_65802 = c[1]; Value T4_65803 = c[2]; 
if (less(get(({ const Value t146091 = get(K_65801, NM(308), SITE(98811)); ({ const Value t146092[] = {get(i_65802, NM(283), SITE(98812)), Value(13.0)}; invoke(t146091, NM(6), SITE(98813), t146092, uint32_t(2)); }); }), NM(294), SITE(98814)), Value(5.0), 0)) {
return undefined;
}
Value o_65804 = ({ const Value t146093[] = {K_65801, i_65802, T4_65803, Value(1.2), Value(420.0)}; call(G.afloat2_2254, undefined, t146093, uint32_t(5)); });
if (!truthy(o_65804)) {
return undefined;
}
Value P14_65805 = ({ const Value t146094[] = {K_65801, get(o_65804, NM(807), SITE(98815)), made(SHAPE(1616), {get(o_65804, NM(121), SITE(98816)), Value(Jmax(1.0, (1.6 / num(get(o_65804, NM(361), SITE(98817))))))})}; call(G.kit3_2511, undefined, t146094, uint32_t(3)); });
for (Walk t146095(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t146095.next();) { const Value t146096 = listOf(t146095.now()); Value a2_65806 = element(t146096, 0.0); Value k_65807 = element(t146096, 1.0); Value q2_65808 = element(t146096, 2.0);
{
double e_65809 = (0.04 * std::sin(num(add(Value((num(get(K_65801, NM(90), SITE(98818))) * 0.8)), a2_65806))));
(void)({ const Value t146097 = P14_65805; ({ const Value t146098[] = {listed({listed({Value((num(a2_65806) - (3.4 * num(k_65807)))), Value(0.0)}), listed({Value((num(a2_65806) - (3.7 * num(k_65807)))), Value((0.8 * num(k_65807)))}), listed({add(a2_65806, Value((3.6 * num(k_65807)))), Value((0.9 * num(k_65807)))}), listed({add(a2_65806, Value((2.8 * num(k_65807)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t146097, NM(129), SITE(98819), t146098, uint32_t(2)); }); });
(void)({ const Value t146099 = P14_65805; ({ const Value t146100[] = {listed({listed({Value(({ double t146101 = (num(a2_65806) - 0.1); (t146101 + ((10.0 * num(k_65807)) * e_65809)); })), Value((10.4 * num(k_65807)))}), listed({Value((num(a2_65806) - 0.1)), Value((1.4 * num(k_65807)))}), listed({Value((num(a2_65806) - (3.2 * num(k_65807)))), Value((1.5 * num(k_65807)))})}), q2_65808}; invoke(t146099, NM(129), SITE(98820), t146100, uint32_t(2)); }); });
(void)({ const Value t146102 = P14_65805; ({ const Value t146103[] = {listed({listed({({ Value t146104 = add(a2_65806, Value(0.2)); add(t146104, Value(((9.0 * num(k_65807)) * e_65809))); }), Value((9.0 * num(k_65807)))}), listed({add(a2_65806, Value(0.2)), Value((1.5 * num(k_65807)))}), listed({add(a2_65806, Value((3.2 * num(k_65807)))), Value((1.3 * num(k_65807)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t146102, NM(129), SITE(98821), t146103, uint32_t(2)); }); });
(void)({ const Value t146105[] = {K_65801, P14_65805, Value((num(a2_65806) - (3.0 * num(k_65807)))), add(a2_65806, Value((3.0 * num(k_65807)))), Value(1.1)}; call(G.mirror_351, undefined, t146105, uint32_t(5)); });
}
}
(void)({ const double t146106 = 1.0; set(get(K_65801, NM(127), SITE(98822)), NM(72), Value(t146106), SITE(98823)); t146106; });
return undefined;
}
// canyonwalk 80807
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value K_66357 = c[0]; Value q2_66358 = c[1]; Value T4_66359 = c[2]; 
(void)({ const Value t147502[] = {K_66357, q2_66358, Value(2.0), Value(7.0), made(SHAPE(1685), {TX(228), Value(2.0), TX(6977)})}; call(G.walkers2_2551, undefined, t147502, uint32_t(5)); });
return undefined;
}
// skaters 81013
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value K_66476 = c[0]; Value q2_66477 = c[1]; Value T4_66478 = c[2]; 
Value P14_66479 = f228(K_66476, T4_66478, undefined);
for (Walk t147776(listed({Value((-1.0)), Value(1.0)})); t147776.next();) { Value d_66481 = t147776.now();
(void)({ const Value t147777 = P14_66479; ({ const Value t147778[] = {({ const Value t147779 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t147780[] = {Value(function(w10892, "", 1, {d_66481}, 2))}; invoke(t147779, NM(41), SITE(99867), t147780, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t147777, NM(129), SITE(99868), t147778, uint32_t(2)); }); });
}
Value g_66480 = ({ const Value t147781[] = {K_66476, Value(2.1), Value(2.4), ({ const Value t147782 = T4_66478; ({ const Value t147783[] = {Value(1.0)}; invoke(t147782, NM(313), SITE(99869), t147783, uint32_t(1)); }); })}; call(G.toFro_347, undefined, t147781, uint32_t(4)); });
(void)({ const Value t147784 = P14_66479; ({ const Value t147785[] = {listed({listed({listed({Value((num(get(g_66480, NM(0), SITE(99870))) - 0.4)), Value(0.14)}), listed({add(get(g_66480, NM(0), SITE(99871)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_66478, NM(361), SITE(99872))))))}; invoke(t147784, NM(372), SITE(99873), t147785, uint32_t(3)); }); });
for (Walk t147786(listed({Value((-0.24)), Value(0.24)})); t147786.next();) { Value a2_66484 = t147786.now();
(void)({ const Value t147787 = P14_66479; ({ const Value t147788[] = {add(get(g_66480, NM(0), SITE(99874)), a2_66484), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t147787, NM(130), SITE(99875), t147788, uint32_t(5)); }); });
}
(void)({ const Value t147789[] = {K_66476, get(q2_66477, NM(298), SITE(99876)), ({ const Value t147790 = P14_66479; ({ const Value t147791[] = {get(g_66480, NM(0), SITE(99877))}; invoke(t147790, NM(300), SITE(99878), t147791, uint32_t(1)); }); }), ({ const Value t147792 = P14_66479; ({ const Value t147793[] = {Value(0.15)}; invoke(t147792, NM(367), SITE(99879), t147793, uint32_t(1)); }); }), get(q2_66477, NM(302), SITE(99880)), made(SHAPE(1700), {({ const Value t147794 = get(g_66480, NM(121), SITE(99881)); truthy(t147794) ? t147794 : Value(1.0); }), Value(0.88), Value(4.0), TX(2241), TX(1015)})}; call(G.manAt_2538, undefined, t147789, uint32_t(6)); });
(void)({ const Value t147795[] = {K_66476, q2_66477, Value(5.6), made(SHAPE(1701), {Value((-1.0)), Value(0.85), TX(877)}), Value(1.0)}; call(G.one4_2537, undefined, t147795, uint32_t(5)); });
(void)({ const Value t147796[] = {K_66476, q2_66477, Value((-5.4)), made(SHAPE(1695), {Value(1.0), Value(0.86), TX(638)}), Value(2.0)}; call(G.one4_2537, undefined, t147796, uint32_t(5)); });
return undefined;
}
// planepole 81339
Value w10928(const Call& c) { (void)c;     Value K_66668 = c[0]; Value q2_66669 = c[1]; Value T4_66670 = c[2]; 
Value P14_66671 = f228(K_66668, T4_66670, made(SHAPE(173), {Value((less(({ const Value t148275 = T4_66670; ({ const Value t148276[] = {Value(1.0)}; invoke(t148275, NM(313), SITE(100151), t148276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t148277 = P14_66671; ({ const Value t148278[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t148277, NM(259), SITE(100152), t148278, uint32_t(5)); }); });
(void)({ const Value t148279 = P14_66671; ({ const Value t148280[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t148279, NM(129), SITE(100153), t148280, uint32_t(2)); }); });

(void)({ const Value t148281 = P14_66671; ({ const Value t148282[] = {f10929(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t148281, NM(129), SITE(100154), t148282, uint32_t(2)); }); });
(void)({ const Value t148283 = P14_66671; ({ const Value t148284[] = {f10929(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t148283, NM(129), SITE(100155), t148284, uint32_t(2)); }); });
(void)({ const Value t148285 = P14_66671; ({ const Value t148286[] = {f10929(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t148285, NM(129), SITE(100156), t148286, uint32_t(3)); }); });
(void)({ const Value t148287 = P14_66671; ({ const Value t148288[] = {f10929(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t148287, NM(129), SITE(100157), t148288, uint32_t(3)); }); });
(void)({ const Value t148289 = P14_66671; ({ Arr* t148290 = array(4); spread(t148290, element(f10929(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t148290->push(Value(0.32)); t148290->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t148290->push(Value(false)); const Value t148290r = invoke(t148289, NM(130), SITE(100158), t148290->a, uint32_t(t148290->n)); keep(t148290); t148290r; }); });
return undefined;
}
// sacks 83500
Value w11134(const Call& c) { (void)c;     Value c2_67743 = c[0]; Value a2_67744 = c[1]; Value b_67745 = c[2]; Value y_67746 = c[3]; 
{ double r_67747 = 0.0;
for (; (r_67747 < 3.0); (r_67747 = (r_67747 + 1.0))) {
{ Value x_67748 = add(a2_67744, Value((r_67747 * 0.22)));
for (; ({ Value t150648 = x_67748; less(t150648, Value(({ double t150647 = (num(b_67745) - 0.4); (t150647 - (r_67747 * 0.2)); })), 0); }); (void)(x_67748 = add(x_67748, Value(0.56)))) {
{
Value Y_67749 = add(y_67746, Value((r_67747 * 0.24)));
(void)({ const Value t150649 = c2_67743; ({ const Value t150650[] = {add(x_67748, Value(0.06)), Y_67749}; invoke(t150649, NM(149), SITE(101472), t150650, uint32_t(2)); }); });
(void)({ const Value t150651 = c2_67743; ({ const Value t150652[] = {Value((num(x_67748) - 0.03)), add(Y_67749, Value(0.12)), add(x_67748, Value(0.08)), add(Y_67749, Value(0.24))}; invoke(t150651, NM(157), SITE(101473), t150652, uint32_t(4)); }); });
(void)({ const Value t150653 = c2_67743; ({ const Value t150654[] = {add(x_67748, Value(0.48)), add(Y_67749, Value(0.24))}; invoke(t150653, NM(62), SITE(101474), t150654, uint32_t(2)); }); });
(void)({ const Value t150655 = c2_67743; ({ const Value t150656[] = {add(x_67748, Value(0.58)), add(Y_67749, Value(0.12)), add(x_67748, Value(0.48)), Y_67749}; invoke(t150655, NM(157), SITE(101475), t150656, uint32_t(4)); }); });
(void)({ const Value t150657 = c2_67743; invoke(t150657, NM(158), SITE(101476), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// kudus 83678
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value K_67903 = c[0]; Value q2_67904 = c[1]; Value T4_67905 = c[2]; 
(void)({ Value t150865 = ({ const Value t150864[] = {T4_67905, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t150864, uint32_t(4)); }); f3421(K_67903, q2_67904, T4_67905, TX(7413), t150865, 14.0, made(SHAPE(1751), {Value(function(w11174, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 84239
Value w11252(const Call& c) { (void)c;     Value a2_68323 = c[0]; Value b_68324 = c[1]; 
return Value(({ Value t152059 = element(b_68324, 1.0); (num(t152059) - num(element(a2_68323, 1.0))); }));
}
// baobab 84248
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_68325 = c[0]; Value i_68326 = c[1]; Value T4_68327 = c[2]; 
if (!truthy(({ const Value t152064[] = {K_68325, i_68326, Value((-14.0)), Value(14.0)}; call(G.wide2_2651, undefined, t152064, uint32_t(4)); }))) {
return undefined;
}
Value P14_68328 = ({ const Value t152065[] = {K_68325, i_68326, T4_68327}; call(G.at5_2650, undefined, t152065, uint32_t(3)); }); double h4_68329 = (11.0 + (4.0 * num(({ const Value t152066 = T4_68327; ({ const Value t152067[] = {Value(1.0)}; invoke(t152066, NM(313), SITE(102371), t152067, uint32_t(1)); }); })))); double w_68330 = (2.1 + (0.8 * num(({ const Value t152068 = T4_68327; ({ const Value t152069[] = {Value(2.0)}; invoke(t152068, NM(313), SITE(102372), t152069, uint32_t(1)); }); })))); Value bark2_68331 = ({ const Value t152070 = T4_68327; ({ const Value t152071[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t152070, NM(366), SITE(102373), t152071, uint32_t(1)); }); }); Value ends4_68333 = Value(array());
(void)({ Value t152073; t152073 = ({ const Value t152074 = T4_68327; const Value t152075 = get(t152074, NM(82), SITE(102374)); if (t152075.none()) goto L152072; ({ const Value t152076[] = {({ const Value t152077 = P14_68328; ({ const Value t152078[] = {Value(0.0)}; invoke(t152077, NM(300), SITE(102375), t152078, uint32_t(1)); }); }), ({ const Value t152079 = P14_68328; ({ const Value t152080[] = {Value(0.0)}; invoke(t152079, NM(367), SITE(102376), t152080, uint32_t(1)); }); }), Value(4.0)}; call(t152075, t152074, t152076, uint32_t(3)); }); }); L152072: t152073; });
for (Walk t152081(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t152081.next();) { Value a2_68344 = t152081.now();
(void)f11255(((num(a2_68344) * w_68330) * 0.62), (h4_68329 * 0.56), a2_68344, ((h4_68329 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_68344))))), 0.62, 2.0, P14_68328, bark2_68331, T4_68327, ends4_68333);
}
(void)({ const Value t152082 = P14_68328; ({ const Value t152083[] = {listed({listed({Value(((-w_68330) * 1.3)), Value(0.0)}), listed({Value((-w_68330)), Value((h4_68329 * 0.06))}), listed({Value(((-w_68330) * 0.92)), Value((h4_68329 * 0.2))}), listed({Value(((-w_68330) * 0.98)), Value((h4_68329 * 0.36))}), listed({Value(((-w_68330) * 0.8)), Value((h4_68329 * 0.5))}), listed({Value(((-w_68330) * 0.5)), Value((h4_68329 * 0.6))}), listed({Value(((-w_68330) * 0.16)), Value((h4_68329 * 0.57))}), listed({Value((w_68330 * 0.2)), Value((h4_68329 * 0.61))}), listed({Value((w_68330 * 0.58)), Value((h4_68329 * 0.57))}), listed({Value((w_68330 * 0.84)), Value((h4_68329 * 0.48))}), listed({Value((w_68330 * 1.02)), Value((h4_68329 * 0.33))}), listed({Value((w_68330 * 0.94)), Value((h4_68329 * 0.16))}), listed({Value((w_68330 * 1.04)), Value((h4_68329 * 0.05))}), listed({Value((w_68330 * 1.36)), Value(0.0)})}), bark2_68331}; invoke(t152082, NM(129), SITE(102377), t152083, uint32_t(2)); }); });
(void)({ const Value t152084 = P14_68328; ({ const Value t152085[] = {listed({listed({Value((w_68330 * 0.3)), Value(0.0)}), listed({Value((w_68330 * 0.42)), Value((h4_68329 * 0.3))}), listed({Value((w_68330 * 0.34)), Value((h4_68329 * 0.59))}), listed({Value((w_68330 * 0.58)), Value((h4_68329 * 0.57))}), listed({Value((w_68330 * 0.84)), Value((h4_68329 * 0.48))}), listed({Value((w_68330 * 1.02)), Value((h4_68329 * 0.33))}), listed({Value((w_68330 * 0.94)), Value((h4_68329 * 0.16))}), listed({Value((w_68330 * 1.04)), Value((h4_68329 * 0.05))}), listed({Value((w_68330 * 1.36)), Value(0.0)})}), ({ const Value t152086 = K_68325; ({ const Value t152087[] = {G.BLACK14_2620, Value(0.14)}; invoke(t152086, NM(359), SITE(102378), t152087, uint32_t(2)); }); }), Value(false)}; invoke(t152084, NM(129), SITE(102379), t152085, uint32_t(3)); }); });
if (less(get(P14_68328, NM(361), SITE(102380)), Value(3.0), 1)) {
(void)({ const Value t152088 = P14_68328; ({ const Value t152089[] = {({ const Value t152090 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t152091[] = {Value(function(w11256, "", 1, {Value(w_68330), Value(h4_68329)}, 2))}; invoke(t152090, NM(41), SITE(102381), t152091, uint32_t(1)); }); }), ({ const Value t152092 = K_68325; ({ const Value t152093[] = {G.BLACK14_2620, Value(0.2)}; invoke(t152092, NM(359), SITE(102382), t152093, uint32_t(2)); }); }), Value(0.8)}; invoke(t152088, NM(372), SITE(102383), t152089, uint32_t(3)); }); });
}
Value g_68334 = ({ const Value t152094[] = {K_68325}; call(G.green2_2660, undefined, t152094, uint32_t(1)); });
if (less(g_68334, Value(0.15), 1)) {
{
for (Walk t152095(ends4_68333); t152095.next();) { const Value t152096 = listOf(t152095.now()); Value a2_68346 = element(t152096, 0.0); Value b_68347 = element(t152096, 1.0);
if (less(b_68347, Value((h4_68329 * 0.74)), 1)) {
{
(void)({ const Value t152097 = P14_68328; ({ const Value t152098[] = {listed({listed({Value((num(a2_68346) - 1.1)), b_68347}), listed({Value((num(a2_68346) - 0.7)), add(b_68347, Value(0.7))}), listed({a2_68346, add(b_68347, Value(0.9))}), listed({add(a2_68346, Value(0.8)), add(b_68347, Value(0.6))}), listed({add(a2_68346, Value(1.1)), b_68347}), listed({a2_68346, Value((num(b_68347) - 0.3))})}), ({ const Value t152099 = T4_68327; ({ const Value t152100[] = {listed({Value(112.0), Value(138.0), Value(74.0)}), Value((0.9 * num(g_68334)))}; invoke(t152099, NM(366), SITE(102384), t152100, uint32_t(2)); }); }), Value(false)}; invoke(t152097, NM(129), SITE(102385), t152098, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t152101 = K_68325; ({ const Value t152102[] = {Value((num(get(i_68326, NM(283), SITE(102386))) - 3.4)), Value((num(get(i_68326, NM(298), SITE(102387))) - 1.0)), ({ Obj* t152103 = object(3); copyInto(t152103, ({ const Value t152104 = K_68325; ({ const Value t152105[] = {Value(Jmod(num(get(i_68326, NM(296), SITE(102388))), 97.0))}; invoke(t152104, NM(466), SITE(102389), t152105, uint32_t(1)); }); })); t152103->put(NM(94), TX(877)); t152103->put(NM(649), TX(2080)); Value{t152103}; })}; invoke(t152101, NM(312), SITE(102390), t152102, uint32_t(3)); }); });
(void)({ const Value t152106 = K_68325; ({ const Value t152107[] = {Value((num(get(i_68326, NM(283), SITE(102391))) - 4.6)), Value((num(get(i_68326, NM(298), SITE(102392))) - 1.0)), ({ Obj* t152108 = object(4); copyInto(t152108, ({ const Value t152109 = K_68325; ({ const Value t152110[] = {Value(Jmod(num(get(i_68326, NM(296), SITE(102393))), 91.0))}; invoke(t152109, NM(466), SITE(102394), t152110, uint32_t(1)); }); })); t152108->put(NM(94), TX(877)); t152108->put(NM(649), TX(2080)); t152108->put(NM(121), Value(1.0)); Value{t152108}; })}; invoke(t152106, NM(312), SITE(102395), t152107, uint32_t(3)); }); });
return undefined;
}
// function 84294
Value w11260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68348 = c.fn->held_()[0]; const Value i_68349 = c.fn->held_()[1]; const Value T4_68350 = c.fn->held_()[2]; const double n3_68351 = num(c.fn->held_()[3]);   
Value F6_68367 = ({ const Value t152176[] = {K_68348, i_68349, T4_68350, Value((f11258(1.0, n3_68351, T4_68350) + 3.6))}; call(G.at5_2650, undefined, t152176, uint32_t(4)); });
(void)f3419(K_68348, F6_68367, 0.0, 0.9);
(void)({ const Value t152177 = K_68348; ({ const Value t152178[] = {add(({ Value t152179 = get(i_68349, NM(283), SITE(102437)); add(t152179, Value(f11258(1.0, n3_68351, T4_68350))); }), Value(5.0)), Value((num(get(i_68349, NM(298), SITE(102438))) - 1.0)), ({ Obj* t152180 = object(4); copyInto(t152180, ({ const Value t152181 = K_68348; ({ const Value t152182[] = {Value(Jmod(num(get(i_68349, NM(296), SITE(102439))), 83.0))}; invoke(t152181, NM(466), SITE(102440), t152182, uint32_t(1)); }); })); t152180->put(NM(94), TX(877)); t152180->put(NM(649), TX(2080)); t152180->put(NM(121), Value((-1.0))); Value{t152180}; })}; invoke(t152177, NM(312), SITE(102441), t152178, uint32_t(3)); }); });
(void)({ const Value t152183 = K_68348; ({ const Value t152184[] = {add(({ Value t152185 = get(i_68349, NM(283), SITE(102442)); add(t152185, Value(f11258(1.0, n3_68351, T4_68350))); }), Value(2.2)), Value((num(get(i_68349, NM(298), SITE(102443))) - 1.0)), ({ Obj* t152186 = object(3); copyInto(t152186, ({ const Value t152187 = K_68348; ({ const Value t152188[] = {Value(Jmod(num(get(i_68349, NM(296), SITE(102444))), 79.0))}; invoke(t152187, NM(466), SITE(102445), t152188, uint32_t(1)); }); })); t152186->put(NM(94), TX(877)); t152186->put(NM(649), TX(2080)); Value{t152186}; })}; invoke(t152183, NM(312), SITE(102446), t152184, uint32_t(3)); }); });
(void)({ const Value t152189[] = {K_68348, F6_68367, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2626, undefined, t152189, uint32_t(6)); });
return undefined;
}
// onPavement 85424
Value w11354(const Call& c) { (void)c;     Value K_68873 = c[0]; 
Value Q_68874 = ({ const Value t153848 = global(NM(2), SITE(103605)); ({ const Value t153849[] = {K_68873}; invoke(t153848, NM(1462), SITE(103606), t153849, uint32_t(1)); }); });
(void)({ const Value t153850 = Value(function(w11356, "", 3, {K_68873}, 2)); set(Q_68874, NM(312), t153850, SITE(103607)); t153850; });
(void)({ const Value t153851 = Value(function(w11359, "", 4, {K_68873}, 2)); set(Q_68874, NM(923), t153851, SITE(103608)); t153851; });
if (truthy(get(K_68873, NM(108), SITE(103609)))) {
(void)({ const Value t153852 = Value(function(w11362, "", 7, {K_68873}, 2)); set(Q_68874, NM(108), t153852, SITE(103610)); t153852; });
}
return Q_68874;
}
// behind4 85946
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K_69093 = c[0]; 
return f3489(K_69093, made(SHAPE(1792), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11427, "kinds", 1, {}, 2)), G.draw2_2690}));
}
// treefern 86114
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69167 = c[0]; 
Value m3_69168 = listed({({ const Value t154709[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick_1577, undefined, t154709, uint32_t(6)); })});
{ double i_69170 = 0.0;
for (; (i_69170 < 9.0); (i_69170 = (i_69170 + 1.0))) {
{
Value a2_69171 = ({ Value t154713 = ({ const Value t154711[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69170 / 8.0))}; call(G.mix_25, undefined, t154711, uint32_t(3)); }); add(t154713, Value((0.12 * (num(({ const Value t154712[] = {s2_69167, Value(i_69170)}; call(G.hash_28, undefined, t154712, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154714 = m3_69168; ({ const Value t154715[] = {({ const Value t154716[] = {Value(0.0), Value(0.72), a2_69171, Value((0.44 + (0.08 * num(({ const Value t154717[] = {s2_69167, Value(i_69170), Value(2.0)}; call(G.hash_28, undefined, t154717, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69171)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_1581, undefined, t154716, uint32_t(7)); })}; invoke(t154714, NM(5), SITE(104105), t154715, uint32_t(1)); }); });
}
} }
Value g_69169 = ({ const Value t154718[] = {m3_69168}; call(G.many_1576, undefined, t154718, uint32_t(1)); });
(void)({ const Value t154719 = element(m3_69168, 0.0); set(g_69169, NM(356), t154719, SITE(104106)); t154719; });
return g_69169;
}
// day11 89263
Value w11678(const Call& c) { (void)c;     Value e_70873 = c[0]; 
return Value(less(get(e_70873, NM(79), SITE(107023)), Value(0.6), 0));
}
// dry 90101
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value d_71008 = c[0]; 
return Value(((0.24 * num(({ const Value t159746[] = {d_71008}; call(G.green3_2776, undefined, t159746, uint32_t(1)); }))) - 0.14));
}
// function 90645
Value w11755(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71068 = c.fn->held_()[0]; const Value K_71071 = c.fn->held_()[1];   
{ double e_71072 = 0.0;
for (; (e_71072 < 5.0); (e_71072 = (e_71072 + 1.0))) {
{
double x_71073 = ((-1.55) + (e_71072 * 0.7));
(void)f3485(S37_71068, x_71073, 0.04, 0.64, 0.16, undefined);
(void)({ double t159902 = (0.24 + (0.14 * num(({ const Value t159898 = S37_71068; ({ const Value t159899[] = {Value((20.0 + e_71072))}; invoke(t159898, NM(313), SITE(107130), t159899, uint32_t(1)); }); })))); Value t159903 = ({ Value t159901 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159901, Jmod(double(i32(num(({ double t159900 = e_71072; add(Value(t159900), get(S37_71068, NM(302), SITE(107131))); }))) & i32(31.0)), 5.0)); }); f3483(S37_71068, x_71073, 0.18, 0.56, t159902, t159903, 5.0, (e_71072 * 7.0)); });
}
} }
(void)({ const Value t159904[] = {K_71071, add(get(S37_71068, NM(300), SITE(107132)), Value(2.2)), add(get(S37_71068, NM(298), SITE(107133)), Value(0.2)), Value(double(i32(num(get(S37_71068, NM(302), SITE(107134)))) & i32(4095.0))), made(SHAPE(1209), {Value((-1.0)), TX(877)})}; call(G.farmer_1609, undefined, t159904, uint32_t(5)); });
return undefined;
}
// delta 91103
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value X_71361 = c[0]; Value z_71362 = c[1]; Value base9_71363 = c[2]; Value k_71364 = c[3]; Value sd_71365 = c[4]; Value w_71366 = c[5]; 
Value q2_71367 = ({ const Value t160623[] = {sd_71365, add(Value(1440.0), k_71364), Value((num(X_71361) / ((num(z_71362) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t160623, uint32_t(3)); }); double up6_71368 = Jmax(0.0, (num(base9_71363) - 9.5)); double W6_71369 = (G.WATER2_2840 + up6_71368);
if (((up6_71368 > 1.0) && less(z_71362, Value(60.0), 1))) {
return Value(({ double t160624 = (num(base9_71363) - 2.0); (t160624 + (0.4 * num(q2_71367))); }));
}
if (less(z_71362, Value(60.0), 0)) {
return Value(({ double t160625 = Jmax((W6_71369 + 1.9), (num(base9_71363) - 1.6)); (t160625 + (0.3 * num(q2_71367))); }));
}
if (less(z_71362, Value(80.0), 0)) {
return Value(((W6_71369 + 1.7) + (0.4 * num(q2_71367))));
}
if (less(z_71362, Value(120.0), 0)) {
return Value((W6_71369 + (less(({ const Value t160626[] = {sd_71365, Value(1450.0), Value((num(X_71361) / 500.0))}; call(G.noise_29, undefined, t160626, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71367))) : (-3.0))));
}
if (less(z_71362, Value(200.0), 0)) {
return Value((W6_71369 - 4.0));
}
if (less(z_71362, Value(300.0), 0)) {
return Value((less(({ const Value t160627[] = {w_71366, X_71361}; call(G.far2_388, undefined, t160627, uint32_t(2)); }), Value(262.0), 0) ? ((W6_71369 + 1.4) + (0.6 * num(q2_71367))) : (W6_71369 - 4.0)));
}
return Value(({ double t160629 = ((W6_71369 + 2.0) + (num(q2_71367) * 0.8)); (t160629 + ({ double t160628 = (Jmax(0.0, (num(z_71362) - 6000.0)) * 0.0014); (t160628 * num(add(Value(1.0), q2_71367))); })); }));
}
// species 91177
Value w11835(const Call& c) { (void)c;     Value r_71373 = c[0]; 
return (less(r_71373, Value(0.34), 0) ? listed({TX(6986), Value(7.0), Value(13.0)}) : (less(r_71373, Value(0.5), 0) ? listed({TX(7567), Value(7.0), Value(12.0)}) : (less(r_71373, Value(0.72), 0) ? listed({TX(1047), Value(2.6), Value(4.6)}) : (less(r_71373, Value(0.84), 0) ? listed({TX(7568), Value(6.0), Value(11.0)}) : listed({TX(7569), Value(8.0), Value(14.0)})))));
}
// function 92584
Value w11912(const Call& c) { (void)c;     Value y_71657 = c[0]; 
return listed({listed({Value((-138.0)), y_71657}), listed({Value((88.0 - ((num(y_71657) - 18.0) * 0.6))), y_71657})});
}
// function 92812
Value w11930(const Call& c) { (void)c;     Value __71847 = c[0]; Value e_71848 = c[1]; 
return listed({add(Value((-9.5)), e_71848), Value(3.35)});
}
// seaplane 92926
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value K_71921 = c[0]; Value i_71922 = c[1]; Value T4_71923 = c[2]; 
const Value t162010 = K_71921; needObject(t162010); Value c2_71924 = get(t162010, NM(127), SITE(108321)); Value time_71925 = get(t162010, NM(90), SITE(108322)); double t_71926 = (Jmod(num(add(time_71925, Value(Jmod(num(get(i_71922, NM(296), SITE(108323))), 124.0)))), 124.0) - 34.0); double a2_71927 = ({ double t162015 = ({ double t162013 = (1.0 - num(({ const Value t162011[] = {get(get(K_71921, NM(97), SITE(108324)), NM(79), SITE(108325)), Value(0.3), Value(0.7)}; call(G.ease_27, undefined, t162011, uint32_t(3)); }))); (t162013 * num(({ const Value t162012[] = {Value(t_71926), Value((-34.0)), Value((-30.0))}; call(G.ease_27, undefined, t162012, uint32_t(3)); }))); }); (t162015 * (1.0 - num(({ const Value t162014[] = {Value(t_71926), Value(80.0), Value(84.0)}; call(G.ease_27, undefined, t162014, uint32_t(3)); })))); });
if ((a2_71927 < 0.02)) {
return undefined;
}
double X_71928 = ((t_71926 < 24.0) ? ((-620.0) + (26.0 * t_71926)) : ((4.0 + ((1.0 - std::exp(((-(t_71926 - 24.0)) / 7.0))) * 90.0)) + ((t_71926 > 48.0) ? (Jpow((t_71926 - 48.0), 2.0) * 1.5) : 0.0))); double h4_71929 = ((t_71926 < 20.0) ? (Jpow((20.0 - t_71926), 1.35) * 0.55) : ((t_71926 > 56.0) ? (Jpow((t_71926 - 56.0), 1.6) * 0.9) : 0.0)); Value z_71930 = get(i_71922, NM(298), SITE(108326)); double m3_71931 = ({ Value t162016 = get(K_71921, NM(101), SITE(108327)); (num(t162016) / num(add(z_71930, get(K_71921, NM(409), SITE(108328))))); }); Value P14_71932 = ({ const Value t162017[] = {K_71921, ({ const Value t162018 = K_71921; ({ const Value t162019[] = {add(get(i_71922, NM(283), SITE(108329)), Value(X_71928)), z_71930}; invoke(t162018, NM(419), SITE(108330), t162019, uint32_t(2)); }); }), ({ const Value t162020 = K_71921; ({ const Value t162021[] = {Value(h4_71929), z_71930}; invoke(t162020, NM(420), SITE(108331), t162021, uint32_t(2)); }); }), Value((m3_71931 * 1.3)), get(T4_71923, NM(92), SITE(108332))}; call(G.pen3_1566, undefined, t162017, uint32_t(5)); });
(void)({ const Value t162022 = c2_71924; invoke(t162022, NM(54), SITE(108333), nullptr, uint32_t(0)); });
(void)({ const double t162023 = a2_71927; set(c2_71924, NM(72), Value(t162023), SITE(108334)); t162023; });
(void)({ const double t162024 = 0.9; set(c2_71924, NM(147), Value(t162024), SITE(108335)); t162024; });
if (((h4_71929 < 0.3) && ((t_71926 < 34.0) || (t_71926 > 50.0)))) {
(void)({ const Value t162025 = P14_71932; ({ const Value t162026[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t162027 = K_71921; ({ const Value t162028[] = {G.WHITE26_2860, Value(0.6)}; invoke(t162027, NM(359), SITE(108336), t162028, uint32_t(2)); }); }), Value(false)}; invoke(t162025, NM(129), SITE(108337), t162026, uint32_t(3)); }); });
}
(void)({ const Value t162029 = P14_71932; ({ const Value t162030[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t162031 = T4_71923; ({ const Value t162032[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t162031, NM(366), SITE(108338), t162032, uint32_t(1)); }); })}; invoke(t162029, NM(596), SITE(108339), t162030, uint32_t(2)); }); });
(void)({ const Value t162033 = P14_71932; ({ const Value t162034[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t162035 = K_71921; ({ const Value t162036[] = {get(K_71921, NM(92), SITE(108340)), Value(0.8)}; invoke(t162035, NM(359), SITE(108341), t162036, uint32_t(2)); }); })}; invoke(t162033, NM(372), SITE(108342), t162034, uint32_t(2)); }); });
(void)({ const Value t162037 = P14_71932; ({ const Value t162038[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t162039 = T4_71923; ({ const Value t162040[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t162039, NM(366), SITE(108343), t162040, uint32_t(1)); }); })}; invoke(t162037, NM(596), SITE(108344), t162038, uint32_t(2)); }); });
(void)({ const Value t162041 = P14_71932; ({ const Value t162042[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t162043 = T4_71923; ({ const Value t162044[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t162043, NM(366), SITE(108345), t162044, uint32_t(1)); }); })}; invoke(t162041, NM(129), SITE(108346), t162042, uint32_t(2)); }); });
(void)({ const Value t162045 = P14_71932; ({ const Value t162046[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t162047 = K_71921; ({ const Value t162048[] = {({ const Value t162049 = K_71921; ({ const Value t162050[] = {({ const Value t162051 = get(K_71921, NM(97), SITE(108347)); ({ const Value t162052[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t162051, NM(393), SITE(108348), t162052, uint32_t(1)); }); }), get(get(K_71921, NM(97), SITE(108349)), NM(287), SITE(108350)), Value(0.2)}; invoke(t162049, NM(360), SITE(108351), t162050, uint32_t(3)); }); })}; invoke(t162047, NM(359), SITE(108352), t162048, uint32_t(1)); }); }), Value(false)}; invoke(t162045, NM(129), SITE(108353), t162046, uint32_t(3)); }); });
(void)({ const Value t162053 = P14_71932; ({ const Value t162054[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t162055 = K_71921; ({ const Value t162056[] = {get(K_71921, NM(92), SITE(108354)), Value(0.5)}; invoke(t162055, NM(359), SITE(108355), t162056, uint32_t(2)); }); }), Value(1.0)}; invoke(t162053, NM(372), SITE(108356), t162054, uint32_t(3)); }); });
(void)({ const Value t162057 = c2_71924; invoke(t162057, NM(61), SITE(108357), nullptr, uint32_t(0)); });
return undefined;
}
// bonfire 93566
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_72357 = c[0]; Value q2_72358 = c[1]; Value T4_72359 = c[2]; 
Value P14_72360 = ({ const Value t163457[] = {K_72357, T4_72359}; call(G.small6_2872, undefined, t163457, uint32_t(2)); }); Value t_72361 = get(K_72357, NM(90), SITE(109207)); double f3_72362 = (0.8 + ({ double t163458 = (0.2 * std::sin((num(t_72361) * 9.0))); (t163458 * std::sin((num(t_72361) * 5.3))); }));
(void)({ const Value t163459[] = {K_72357, ({ const Value t163460 = P14_72360; ({ const Value t163461[] = {Value(0.0)}; invoke(t163460, NM(300), SITE(109208), t163461, uint32_t(1)); }); }), ({ const Value t163462 = P14_72360; ({ const Value t163463[] = {Value(0.6)}; invoke(t163462, NM(367), SITE(109209), t163463, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72359, NM(361), SITE(109210))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72362) * num(get(get(K_72357, NM(97), SITE(109211)), NM(79), SITE(109212)))))}; call(G.glow_1567, undefined, t163459, uint32_t(6)); });
for (Walk t163464(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163464.next();) { const Value t163465 = listOf(t163464.now()); Value a2_72363 = element(t163465, 0.0); Value h4_72364 = element(t163465, 1.0); Value col_72365 = element(t163465, 2.0);
(void)({ const Value t163466 = P14_72360; ({ const Value t163467[] = {listed({listed({Value((num(a2_72363) - 0.4)), Value(0.05)}), listed({Value((num(a2_72363) - 0.35)), Value((0.5 * num(h4_72364))), add(a2_72363, Value((0.1 * std::sin(({ double t163468 = (num(t_72361) * 7.0); (t163468 + (num(a2_72363) * 9.0)); }))))), Value(((1.3 * num(h4_72364)) * f3_72362))}), listed({add(a2_72363, Value(0.4)), Value((0.5 * num(h4_72364))), add(a2_72363, Value(0.4)), Value(0.05)})}), ({ const Value t163469 = K_72357; ({ const Value t163470[] = {col_72365, Value(0.92)}; invoke(t163469, NM(359), SITE(109213), t163470, uint32_t(2)); }); }), Value(false)}; invoke(t163466, NM(596), SITE(109214), t163467, uint32_t(3)); }); });
}
(void)({ const Value t163471 = P14_72360; ({ const Value t163472[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163473 = T4_72359; ({ const Value t163474[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163473, NM(74), SITE(109215), t163474, uint32_t(1)); }); }), Value(2.0)}; invoke(t163471, NM(372), SITE(109216), t163472, uint32_t(3)); }); });
for (Walk t163475(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163475.next();) { const Value t163476 = listOf(t163475.now()); Value a2_72366 = element(t163476, 0.0); Value d_72367 = element(t163476, 1.0);
(void)({ const Value t163477 = K_72357; ({ const Value t163478[] = {add(get(q2_72358, NM(283), SITE(109217)), a2_72366), get(q2_72358, NM(298), SITE(109218)), ({ Obj* t163479 = object(4); copyInto(t163479, ({ const Value t163480 = K_72357; ({ const Value t163481[] = {Value(({ double t163482 = (double(i32((num(a2_72366) * 7.0)) | i32(0.0)) + 50.0); (t163482 + double(i32(num(get(q2_72358, NM(302), SITE(109219)))) & i32(7.0))); }))}; invoke(t163480, NM(466), SITE(109220), t163481, uint32_t(1)); }); })); t163479->put(NM(94), TX(877)); t163479->put(NM(649), TX(2080)); t163479->put(NM(121), d_72367); Value{t163479}; })}; invoke(t163477, NM(312), SITE(109221), t163478, uint32_t(3)); }); });
}
return undefined;
}
// flat5 94451
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value X_72864 = c[0]; Value z_72865 = c[1]; Value base9_72866 = c[2]; Value k_72867 = c[3]; Value sd_72868 = c[4]; 
Value n3_72869 = ({ const Value t164816[] = {sd_72868, k_72867, X_72864, z_72865}; call(G.roll3_2946, undefined, t164816, uint32_t(4)); });
return Value(({ double t164819 = ({ double t164817 = (num(base9_72866) - 0.8); (t164817 + ((Jmin(num(z_72865), 1400.0) * 0.0008) * num(n3_72869))); }); (t164819 + (less(z_72865, Value(1500.0), 1) ? (3.0 + ({ double t164818 = (0.0009 * num(z_72865)); (t164818 * num(add(Value(1.0), n3_72869))); })) : 0.0)); }));
}
// function 95167
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value __73033 = c[0]; Value e_73034 = c[1]; 
double a2_73035 = ({ double t165337 = (num(e_73034) / 10.0); (t165337 * G.TAU53_2926); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73035) * 1.3))), Value((2.0 + (std::sin(a2_73035) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73035) * 1.65))), Value((2.0 + (std::sin(a2_73035) * 1.65)))})});
}
// function 95926
Value w12175(const Call& c) { (void)c;     Value __73560 = c[0]; Value e_73561 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73561) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73561) * 20.0)))})});
}
// function 95975
Value w12180(const Call& c) { (void)c;   const Value x_73589 = c.fn->held_()[0];  Value __73590 = c[0]; Value e_73591 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73591)) & i32(1.0))) ? add(Value((-12.0)), x_73589) : Value((num(x_73589) - 4.0))), Value((11.0 + (num(e_73591) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73591)) & i32(1.0))) ? (num(x_73589) - 4.0) : (num(x_73589) - 12.0))), Value((20.0 + (num(e_73591) * 9.0)))})});
}
// function 97043
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value e_74137 = c[0]; 
return ({ const Value t168657 = ({ const Value t168656[] = {e_74137}; call(G.day15_3010, undefined, t168656, uint32_t(1)); }); !truthy(t168657) ? t168657 : Value(less(get(get(e_74137, NM(309), SITE(112184)), NM(294), SITE(112185)), Value(14.0), 1)); });
}
// species 97617
Value w12327(const Call& c) { (void)c;     Value r_74172 = c[0]; 
return (less(r_74172, Value(0.4), 0) ? listed({TX(2145), Value(5.0), Value(10.0)}) : (less(r_74172, Value(0.64), 0) ? listed({TX(7818), Value(8.0), Value(15.0)}) : (less(r_74172, Value(0.84), 0) ? listed({TX(7816), Value(3.0), Value(5.0)}) : listed({TX(7814), Value(1.0), Value(2.0)}))));
}
// function 97962
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value o_74252 = c[0]; Value w_74253 = c[1]; Value s2_74254 = c[2]; 
for (Walk t168804(G.NONE2_3040); t168804.next();) { Value k_74255 = t168804.now();
if (equal(Value(kindOf(element(o_74252, k_74255))), TX(1608))) {
(void)({ const double t168805 = 0.0; put(o_74252, k_74255, Value(t168805)); t168805; });
}
}
(void)({ const bool t168806 = false; set(o_74252, NM(370), Value(t168806), SITE(112270)); t168806; });
(void)({ const double t168807 = 4000000.0; set(o_74252, NM(331), Value(t168807), SITE(112271)); t168807; });
(void)({ const Value t168809 = ({ const Value t168808[] = {w_74253, s2_74254}; call(G.roofOver_1787, undefined, t168808, uint32_t(2)); }); set(o_74252, NM(375), t168809, SITE(112272)); t168809; });
(void)({ const bool t168810 = !!truthy(get(o_74252, NM(375), SITE(112273))); set(o_74252, NM(605), Value(t168810), SITE(112274)); t168810; });
return undefined;
}
// lot2 98277
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value K_74340 = c[0]; Value i_74341 = c[1]; Value x02_74342 = c[2]; Value x12_74343 = c[3]; Value z0_74344 = c[4]; Value z1_74345 = c[5]; Value q2_74346 = c[6]; 
const Value t168973 = K_74340; needObject(t168973); Value c2_74347 = get(t168973, NM(127), SITE(112347)); double n3_74348 = 10.0;
(void)({ const Value t168974 = c2_74347; invoke(t168974, NM(148), SITE(112348), nullptr, uint32_t(0)); });
{ double e_74353 = 0.0;
for (; (e_74353 <= n3_74348); (e_74353 = (e_74353 + 1.0))) {
(void)({ const Value t168976 = c2_74347; const Value t168977 = element(t168976, (truthy(e_74353) ? TX(56) : TX(57))); ({ Arr* t168978 = array(1); spread(t168978, f12362(e_74353, z0_74344, i_74341, x02_74342, x12_74343, n3_74348, K_74340)); const Value t168978r = call(t168977, t168976, t168978->a, uint32_t(t168978->n)); keep(t168978); t168978r; }); });
} }
{ double e_74354 = n3_74348;
for (; (e_74354 >= 0.0); (e_74354 = (e_74354 - 1.0))) {
(void)({ const Value t168980 = c2_74347; ({ Arr* t168981 = array(1); spread(t168981, f12362(e_74354, z1_74345, i_74341, x02_74342, x12_74343, n3_74348, K_74340)); const Value t168981r = invoke(t168980, NM(62), SITE(112349), t168981->a, uint32_t(t168981->n)); keep(t168981); t168981r; }); });
} }
(void)({ const Value t168982 = c2_74347; invoke(t168982, NM(158), SITE(112350), nullptr, uint32_t(0)); });
(void)({ const Value t168986 = ({ const Value t168984 = ({ const Value t168983[] = {K_74340}; call(G.near6_1563, undefined, t168983, uint32_t(1)); }); ({ const Value t168985[] = {q2_74346}; call(t168984, undefined, t168985, uint32_t(1)); }); }); set(c2_74347, NM(49), t168986, SITE(112351)); t168986; });
(void)({ const Value t168987 = c2_74347; invoke(t168987, NM(74), SITE(112352), nullptr, uint32_t(0)); });
return undefined;
}
// stagehall 99660
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K_74946 = c[0]; Value i_74947 = c[1]; Value T4_74948 = c[2]; 
Value P14_74949 = ({ const Value t170733[] = {K_74946, T4_74948}; call(G.at6_3053, undefined, t170733, uint32_t(2)); }); Value q2_74950 = ({ const Value t170734[] = {K_74946}; call(G.near6_1563, undefined, t170734, uint32_t(1)); }); Value wood4_74951 = ({ const Value t170735[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_74950, undefined, t170735, uint32_t(1)); }); Value l_74952 = Value(array());
(void)({ const Value t170736[] = {K_74946, P14_74949, ({ const Value t170737 = global(NM(319), SITE(113269)); ({ const Value t170738[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12438, "", 2, {T4_74948}, 2))}; invoke(t170737, NM(320), SITE(113270), t170738, uint32_t(2)); }); }), get(i_74947, NM(296), SITE(113271))}; call(G.trees_3058, undefined, t170736, uint32_t(4)); });
(void)({ const Value t170739 = P14_74949; ({ const Value t170740[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t170741[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_74950, undefined, t170741, uint32_t(1)); })}; invoke(t170739, NM(259), SITE(113272), t170740, uint32_t(5)); }); });
{ double e_74955 = 0.0;
for (; (e_74955 <= 9.0); (e_74955 = (e_74955 + 1.0))) {
(void)({ const Value t170743 = l_74952; ({ const Value t170744[] = {listed({listed({Value(((-18.0) + (e_74955 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_74955 * 4.0))), Value(13.0)})})}; invoke(t170743, NM(5), SITE(113273), t170744, uint32_t(1)); }); });
} }
for (Walk t170745(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t170745.next();) { Value y_74956 = t170745.now();
(void)({ const Value t170746 = l_74952; ({ const Value t170747[] = {listed({listed({Value((-18.0)), y_74956}), listed({Value(18.0), y_74956})})}; invoke(t170746, NM(5), SITE(113274), t170747, uint32_t(1)); }); });
}
(void)({ const Value t170748 = P14_74949; ({ const Value t170749[] = {l_74952, wood4_74951, Value(Jmax(1.3, (0.6 * num(get(P14_74949, NM(361), SITE(113275))))))}; invoke(t170748, NM(372), SITE(113276), t170749, uint32_t(3)); }); });
(void)({ const Value t170750 = P14_74949; ({ const Value t170751[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_74951}; invoke(t170750, NM(259), SITE(113277), t170751, uint32_t(5)); }); });
(void)({ const Value t170752 = P14_74949; ({ const Value t170753[] = {({ Arr* t170754 = array(2); t170754->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t170754, ({ const Value t170755 = global(NM(319), SITE(113278)); ({ const Value t170756[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w12439, "", 2, {}, 2))}; invoke(t170755, NM(320), SITE(113279), t170756, uint32_t(2)); }); })); Value{t170754}; }), wood4_74951, Value(1.2)}; invoke(t170752, NM(372), SITE(113280), t170753, uint32_t(3)); }); });
(void)({ const Value t170757 = get(K_74946, NM(127), SITE(113281)); invoke(t170757, NM(54), SITE(113282), nullptr, uint32_t(0)); });
(void)({ const Value t170758 = get(K_74946, NM(127), SITE(113283)); ({ const Value t170759[] = {Value(0.0), Value(((-13.4) * num(get(P14_74949, NM(361), SITE(113284)))))}; invoke(t170758, NM(120), SITE(113285), t170759, uint32_t(2)); }); });
(void)f3726(K_74946, P14_74949, 0.0, 27.0, made(SHAPE(1847), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t170760 = get(K_74946, NM(127), SITE(113286)); invoke(t170760, NM(61), SITE(113287), nullptr, uint32_t(0)); });
if (less(({ const Value t170761[] = {K_74946}; call(G.eve_1652, undefined, t170761, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t170762[] = {K_74946, P14_74949, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo3_1657, undefined, t170762, uint32_t(8)); });
}
if (less(get(get(K_74946, NM(97), SITE(113288)), NM(389), SITE(113289)), Value(0.3), 1)) {
{ double e_74959 = 0.0;
for (; (e_74959 < 8.0); (e_74959 = (e_74959 + 1.0))) {
(void)({ const Value t170764 = P14_74949; ({ const Value t170765[] = {listed({listed({listed({({ double t170768 = ((-16.0) + (e_74959 * 4.4)); add(Value(t170768), ({ const Value t170766 = T4_74948; ({ const Value t170767[] = {Value(e_74959)}; invoke(t170766, NM(313), SITE(113290), t170767, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t170771 = ((-16.0) + (e_74959 * 4.4)); add(Value(t170771), ({ const Value t170769 = T4_74948; ({ const Value t170770[] = {Value(e_74959)}; invoke(t170769, NM(313), SITE(113291), t170770, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t170772[] = {({ Value t170773 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t170773, Jmod(e_74959, 3.0)); })}; call(q2_74950, undefined, t170772, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_74949, NM(361), SITE(113292))))))}; invoke(t170764, NM(372), SITE(113293), t170765, uint32_t(3)); }); });
} }
}
return undefined;
}
// fieldshrine 100443
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value K_75439 = c[0]; Value q2_75440 = c[1]; Value T4_75441 = c[2]; 
Value P14_75442 = ({ const Value t172069[] = {K_75439, T4_75441}; call(G.at7_3092, undefined, t172069, uint32_t(2)); }); Value f3_75443 = ({ const Value t172070[] = {K_75439}; call(G.near6_1563, undefined, t172070, uint32_t(1)); });
(void)({ const Value t172071[] = {K_75439, P14_75442, Value((-1.6)), Value(8.0), TX(1839), ({ const Value t172072[] = {get(q2_75440, NM(302), SITE(113981)), Value(6.0)}; call(G.mod2_1706, undefined, t172072, uint32_t(2)); })}; call(G.grow2_1693, undefined, t172071, uint32_t(6)); });
(void)({ const Value t172073[] = {K_75439, P14_75442, Value(2.4), Value(6.0), TX(6529), ({ const Value t172074[] = {add(get(q2_75440, NM(302), SITE(113982)), Value(1.0)), Value(6.0)}; call(G.mod2_1706, undefined, t172074, uint32_t(2)); })}; call(G.grow2_1693, undefined, t172073, uint32_t(6)); });
(void)({ const Value t172075[] = {K_75439, P14_75442, Value((-0.6)), Value(2.4), G.VERM_1637, Value(object())}; call(G.torii_1663, undefined, t172075, uint32_t(6)); });
(void)({ const Value t172076 = P14_75442; ({ const Value t172077[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t172078[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_75443, undefined, t172078, uint32_t(1)); })}; invoke(t172076, NM(259), SITE(113983), t172077, uint32_t(5)); }); });
(void)({ const Value t172079 = P14_75442; ({ const Value t172080[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t172081[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_75443, undefined, t172081, uint32_t(1)); })}; invoke(t172079, NM(259), SITE(113984), t172080, uint32_t(5)); }); });
(void)({ const Value t172082 = P14_75442; ({ const Value t172083[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t172084[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_75443, undefined, t172084, uint32_t(1)); })}; invoke(t172082, NM(129), SITE(113985), t172083, uint32_t(2)); }); });
return undefined;
}
// luckycat 100750
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_75672 = c[0]; Value q2_75673 = c[1]; Value T4_75674 = c[2]; 
Value P14_75675 = ({ const Value t172787[] = {K_75672, T4_75674}; call(G.at7_3092, undefined, t172787, uint32_t(2)); }); Value f3_75676 = ({ const Value t172788[] = {K_75672}; call(G.near6_1563, undefined, t172788, uint32_t(1)); }); Value w_75677 = ({ const Value t172789[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_75676, undefined, t172789, uint32_t(1)); }); Value r_75678 = ({ const Value t172790[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_75676, undefined, t172790, uint32_t(1)); }); Value g_75679 = ({ const Value t172791[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_75676, undefined, t172791, uint32_t(1)); }); double up6_75680 = (0.14 * std::sin((num(get(K_75672, NM(90), SITE(114406))) * 2.6)));
(void)({ const Value t172792 = T4_75674; ({ const Value t172793[] = {get(T4_75674, NM(0), SITE(114407)), get(T4_75674, NM(33), SITE(114408)), Value(0.7)}; invoke(t172792, NM(82), SITE(114409), t172793, uint32_t(3)); }); });
(void)({ const Value t172794 = P14_75675; ({ const Value t172795[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t172796[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_75676, undefined, t172796, uint32_t(1)); })}; invoke(t172794, NM(259), SITE(114410), t172795, uint32_t(5)); }); });
(void)({ const Value t172797 = P14_75675; ({ const Value t172798[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_75677}; invoke(t172797, NM(596), SITE(114411), t172798, uint32_t(2)); }); });
(void)({ const Value t172799 = P14_75675; ({ const Value t172800[] = {Value(0.0), Value(1.62), Value(0.44), w_75677}; invoke(t172799, NM(130), SITE(114412), t172800, uint32_t(4)); }); });
(void)({ const Value t172801 = P14_75675; ({ const Value t172802[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_75677}; invoke(t172801, NM(129), SITE(114413), t172802, uint32_t(2)); }); });
(void)({ const Value t172803 = P14_75675; ({ const Value t172804[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_75677}; invoke(t172803, NM(129), SITE(114414), t172804, uint32_t(2)); }); });
(void)({ const Value t172805 = P14_75675; ({ const Value t172806[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_75680))})})}), w_75677, Value(Jmax(2.4, (0.2 * num(get(P14_75675, NM(361), SITE(114415))))))}; invoke(t172805, NM(372), SITE(114416), t172806, uint32_t(3)); }); });
(void)({ const Value t172807 = P14_75675; ({ const Value t172808[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_75678, Value(Jmax(1.6, (0.1 * num(get(P14_75675, NM(361), SITE(114417))))))}; invoke(t172807, NM(372), SITE(114418), t172808, uint32_t(3)); }); });
(void)({ const Value t172809 = P14_75675; ({ const Value t172810[] = {Value(0.0), Value(1.18), Value(0.1), g_75679, Value(false)}; invoke(t172809, NM(130), SITE(114419), t172810, uint32_t(5)); }); });
(void)({ const Value t172811 = P14_75675; ({ const Value t172812[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_75679}; invoke(t172811, NM(259), SITE(114420), t172812, uint32_t(5)); }); });
(void)({ const Value t172813 = P14_75675; ({ const Value t172814[] = {TX(7976), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t172815[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_75676, undefined, t172815, uint32_t(1)); })}; invoke(t172813, NM(60), SITE(114421), t172814, uint32_t(5)); }); });
(void)({ const Value t172816 = P14_75675; ({ const Value t172817[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t172818[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_75676, undefined, t172818, uint32_t(1)); }), Value(1.1)}; invoke(t172816, NM(372), SITE(114422), t172817, uint32_t(3)); }); });
return undefined;
}
// boars 100998
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_75856 = c[0]; Value q2_75857 = c[1]; Value T4_75858 = c[2]; 
(void)({ const Value t173320[] = {K_75856, get(q2_75857, NM(283), SITE(114716)), get(q2_75857, NM(298), SITE(114717)), get(q2_75857, NM(302), SITE(114718)), Value(30.0), Value(0.9), Value(object()), Value(function(w12577, "", 3, {K_75856, q2_75857}, 2))}; call(G.goes_3057, undefined, t173320, uint32_t(8)); });
return undefined;
}
// cyclists 101055
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K_75903 = c[0]; Value q2_75904 = c[1]; Value T4_75905 = c[2]; 
double n3_75906 = (2.0 + double(i32((num(({ const Value t173425 = T4_75905; ({ const Value t173426[] = {Value(1.0)}; invoke(t173425, NM(313), SITE(114759), t173426, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75907 = (less(({ const Value t173427 = T4_75905; ({ const Value t173428[] = {Value(2.0)}; invoke(t173427, NM(313), SITE(114760), t173428, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t173432 = listOf(({ const Value t173429[] = {get(K_75903, NM(90), SITE(114761)), Value(6.4), Value(170.0), Value((num(({ const Value t173430 = T4_75905; ({ const Value t173431[] = {Value(3.0)}; invoke(t173430, NM(313), SITE(114762), t173431, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_1703, undefined, t173429, uint32_t(5)); })); Value u_75908 = element(t173432, 0.0); Value a2_75909 = element(t173432, 1.0); Value g_75910 = get(get(K_75903, NM(127), SITE(114763)), NM(72), SITE(114764)); Value H5_75911 = get(get(K_75903, NM(308), SITE(114765)), NM(481), SITE(114766));
if (less(a2_75909, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t173434 = get(K_75903, NM(127), SITE(114767)); ({ const double t173433 = (num(g_75910) * num(a2_75909)); set(t173434, NM(72), Value(t173433), SITE(114768)); t173433; }); });
{ double j_75912 = 0.0;
for (; (j_75912 < n3_75906); (j_75912 = (j_75912 + 1.0))) {
(void)({ const Value t173436 = K_75903; ({ const Value t173437[] = {made(SHAPE(1857), {TX(1884), add(Value(700.0), ({ const Value t173438[] = {({ Value t173439 = get(q2_75904, NM(302), SITE(114769)); add(t173439, Value(j_75912)); }), Value(90.0)}; call(G.mod2_1706, undefined, t173438, uint32_t(2)); })), ({ Value t173440 = get(q2_75904, NM(283), SITE(114770)); add(t173440, Value((dir_75907 * (num(u_75908) - (j_75912 * 3.1))))); }), Value(dir_75907), Value((6.4 * dir_75907)), Value(1.8), ({ Value t173441 = listed({TX(567), TX(8002), TX(6861)}); element(t173441, Jmod(j_75912, 3.0)); }), Value(((num(u_75908) - (j_75912 * 3.1)) / 0.34))}), get(q2_75904, NM(298), SITE(114771)), H5_75911}; invoke(t173436, NM(1450), SITE(114772), t173437, uint32_t(3)); }); });
} }
(void)({ const Value t173442 = g_75910; set(get(K_75903, NM(127), SITE(114773)), NM(72), t173442, SITE(114774)); t173442; });
return undefined;
}
// function 101715
Value w12653(const Call& c) { (void)c;     Value q2_76213 = c[0]; 
return Value(!equal(element(q2_76213, 0.0), TX(8015)));
}
// function 102282
Value w12668(const Call& c) { (void)c;     Value r_76228 = c[0]; 
return listed({r_76228, ({ const Value t174026 = get(r_76228, NM(1115), SITE(115053)); !t174026.none() ? t174026 : Value(1.0); })});
}
// back 104417
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76725 = c[0]; 
(void)({ const Value t175322[] = {P14_76725, TX(8049)}; call(G.line5_3227, undefined, t175322, uint32_t(2)); });
(void)({ const Value t175323 = P14_76725; ({ const Value t175324[] = {({ const Value t175325[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3206, undefined, t175325, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t175323, NM(330), SITE(115911), t175324, uint32_t(4)); }); });
(void)({ const Value t175326 = P14_76725; ({ const Value t175327[] = {({ const Value t175328[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3204, undefined, t175328, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t175326, NM(101), SITE(115912), t175327, uint32_t(3)); }); });
(void)({ const Value t175329[] = {P14_76725, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8050), Value(true), Value(2.2)}; call(G.lam_5873, undefined, t175329, uint32_t(5)); });
(void)({ const Value t175330 = P14_76725; ({ const Value t175331[] = {TX(1432), ({ const Value t175332[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3204, undefined, t175332, uint32_t(5)); })}; invoke(t175330, NM(383), SITE(115913), t175331, uint32_t(2)); }); });
(void)({ const Value t175333 = P14_76725; ({ const Value t175334[] = {({ const Value t175335[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3204, undefined, t175335, uint32_t(5)); }), TX(8043)}; invoke(t175333, NM(343), SITE(115914), t175334, uint32_t(2)); }); });
return undefined;
}
// vents 104908
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76822 = c[0]; Value x02_76823 = c[1]; Value x12_76824 = c[2]; Value y02_76825 = c[3]; Value y12_76826 = c[4]; Value n3_76827 = c[5]; Value t175830 = c[6]; if (t175830.undef()) t175830 = TX(1435); Value col_76828 = t175830; 
Value d_76829 = ({ const Value t175831[] = {x02_76823, y02_76825, x12_76824, y12_76826, Value(1.5)}; call(G.bx_3204, undefined, t175831, uint32_t(5)); });
(void)({ const Value t175832 = P14_76822; ({ const Value t175833[] = {d_76829, TX(2304), Value(0.55)}; invoke(t175832, NM(101), SITE(116049), t175833, uint32_t(3)); }); });
{ double i_76830 = 0.0;
for (; less(Value(i_76830), n3_76827, 0); (i_76830 = (i_76830 + 1.0))) {
{
Value y_76831 = ({ const Value t175835[] = {({ const Value t175836[] = {y02_76825, y12_76826, Value(((i_76830 + 0.5) / num(n3_76827)))}; call(G.I_3202, undefined, t175836, uint32_t(3)); })}; call(G.N4_3201, undefined, t175835, uint32_t(1)); });
(void)({ const Value t175837 = P14_76822; ({ const Value t175838[] = {glue({TX(2295), add(x02_76823, Value(1.5)), TX(25), y_76831, TX(2296), Value((num(x12_76824) - 1.5)), TX(25), y_76831}), Value(1.3), col_76828, Value(0.9)}; invoke(t175837, NM(330), SITE(116050), t175838, uint32_t(4)); }); });
}
} }
return undefined;
}
// face 106947
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77173 = c[0]; 
(void)({ const Value t177955 = P14_77173; ({ const Value t177956[] = {({ const Value t177957[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3204, undefined, t177957, uint32_t(4)); }), TX(1435), Value(0.55)}; invoke(t177955, NM(101), SITE(116665), t177956, uint32_t(3)); }); });
return undefined;
}
// vannose 107043
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77196 = c[0]; 
(void)({ const Value t178071 = P14_77196; ({ const Value t178072[] = {({ const Value t178073[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3204, undefined, t178073, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178071, NM(101), SITE(116699), t178072, uint32_t(3)); }); });
(void)({ const Value t178074[] = {P14_77196, ({ const Value t178075[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_3206, undefined, t178075, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3247, undefined, t178074, uint32_t(5)); });
(void)({ const Value t178076 = P14_77196; ({ const Value t178077[] = {TX(8228), Value(2.6), TX(1435), Value(1.0)}; invoke(t178076, NM(1710), SITE(116700), t178077, uint32_t(4)); }); });
Value d_77197 = ({ const Value t178078[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t178078, uint32_t(7)); });
(void)({ const Value t178079 = P14_77196; ({ const Value t178080[] = {d_77197, Value(0.7), TX(2299), Value(0.7)}; invoke(t178079, NM(330), SITE(116701), t178080, uint32_t(4)); }); });
(void)({ const Value t178081 = P14_77196; ({ const Value t178082[] = {d_77197, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1435), Value(0.16)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t178081, NM(362), SITE(116702), t178082, uint32_t(4)); }); });
(void)({ const Value t178083 = P14_77196; ({ const Value t178084[] = {({ const Value t178085[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3204, undefined, t178085, uint32_t(5)); }), TX(2304)}; invoke(t178083, NM(343), SITE(116703), t178084, uint32_t(2)); }); });
(void)({ const Value t178086 = P14_77196; ({ const Value t178087[] = {({ const Value t178088[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3204, undefined, t178088, uint32_t(5)); }), TX(1618)}; invoke(t178086, NM(343), SITE(116704), t178087, uint32_t(2)); }); });
(void)({ const Value t178089 = P14_77196; ({ const Value t178090[] = {({ const Value t178091[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3204, undefined, t178091, uint32_t(5)); }), TX(1618)}; invoke(t178089, NM(343), SITE(116705), t178090, uint32_t(2)); }); });
(void)({ const Value t178092[] = {P14_77196}; call(G.drawbar_3300, undefined, t178092, uint32_t(1)); });
return undefined;
}
// slim 107056
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77198 = c[0]; Value x_77199 = c[1]; Value y_77200 = c[2]; Value t178093 = c[3]; if (t178093.undef()) t178093 = Value(34.0); Value r_77201 = t178093; Value t178094 = c[4]; if (t178094.undef()) t178094 = TX(2338); Value col_77202 = t178094; 
(void)({ const Value t178095 = P14_77198; ({ const Value t178096[] = {({ const Value t178097[] = {Value((num(x_77199) - 2.2)), y_77200, add(x_77199, Value(2.2)), add(y_77200, Value((2.0 * num(r_77201)))), Value(2.0)}; call(G.bx_3204, undefined, t178097, uint32_t(5)); }), col_77202}; invoke(t178095, NM(101), SITE(116706), t178096, uint32_t(2)); }); });
return undefined;
}
// flat7 107483
Value w13033(const Call& c) { (void)c;     Value q2_77303 = c[0]; 
return ({ Obj* t178618 = object(7); t178618->put(NM(32), get(q2_77303, NM(32), SITE(116876))); t178618->put(NM(103), get(q2_77303, NM(103), SITE(116877))); t178618->put(NM(152), ({ const Value t178619 = get(q2_77303, NM(152), SITE(116878)); truthy(t178619) ? t178619 : Value(100.0); })); t178618->put(NM(106), Value(true)); copyInto(t178618, ({ const Value t178620 = get(q2_77303, NM(1559), SITE(116879)); truthy(t178620) ? t178620 : Value(object()); })); t178618->put(NM(660), get(q2_77303, NM(660), SITE(116880))); t178618->put(NM(473), get(q2_77303, NM(473), SITE(116881))); Value{t178618}; });
}
// nose 108436
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77469 = c[0]; 
(void)({ const Value t179813[] = {P14_77469, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3326, undefined, t179813, uint32_t(5)); });
(void)({ Value t179814 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4073(P14_77469, t179814, TX(35), made(SHAPE(598), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_77470 = ({ const Value t179815[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_3206, undefined, t179815, uint32_t(5)); });
(void)({ const Value t179816 = P14_77469; ({ const Value t179817[] = {d_77470, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t179816, NM(101), SITE(117274), t179817, uint32_t(2)); }); });
(void)({ const Value t179818[] = {P14_77469, TX(318), ({ const Value t179819[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3204, undefined, t179819, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179818, uint32_t(3)); });
(void)({ const Value t179820[] = {P14_77469, TX(1738), ({ const Value t179821[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3204, undefined, t179821, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179820, uint32_t(3)); });
(void)({ const Value t179822[] = {P14_77469, Value(66.0), Value(96.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5876, undefined, t179822, uint32_t(6)); });
(void)({ const Value t179823 = P14_77469; ({ const Value t179824[] = {({ const Value t179825[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3204, undefined, t179825, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t179823, NM(101), SITE(117275), t179824, uint32_t(3)); }); });
(void)({ const Value t179826 = P14_77469; ({ const Value t179827[] = {({ const Value t179828[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3204, undefined, t179828, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t179826, NM(101), SITE(117276), t179827, uint32_t(3)); }); });
return undefined;
}
// first 108545
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77486 = c[0]; Value back4_77487 = c[1]; 
for (Walk t179913(listed({Value(118.0)})); t179913.next();) { Value x_77489 = t179913.now();
{
Value d_77490 = ({ const Value t179914[] = {Value((num(x_77489) - 33.0)), Value(0.0), add(x_77489, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3204, undefined, t179914, uint32_t(5)); });
(void)({ const Value t179915 = P14_77486; ({ const Value t179916[] = {d_77490, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t179915, NM(343), SITE(117300), t179916, uint32_t(2)); }); });
{ double y_77491 = 5.0;
for (; (y_77491 < 118.0); (void)(y_77491 = (y_77491 + 12.0))) {
{
(void)({ const Value t179918 = P14_77486; ({ const Value t179919[] = {({ const Value t179920[] = {Value((num(x_77489) - 31.0)), Value(y_77491), add(x_77489, Value(31.0)), Value((y_77491 + 7.0)), Value(1.6)}; call(G.bx_3204, undefined, t179920, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t179918, NM(343), SITE(117301), t179919, uint32_t(2)); }); });
(void)({ const Value t179921 = P14_77486; ({ const Value t179922[] = {glue({TX(2295), Value((num(x_77489) - 31.0)), TX(25), Value((y_77491 + 7.0)), TX(2296), add(x_77489, Value(31.0)), TX(25), Value((y_77491 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t179921, NM(1710), SITE(117302), t179922, uint32_t(4)); }); });
(void)({ const Value t179923 = P14_77486; ({ const Value t179924[] = {({ const Value t179925[] = {Value((num(x_77489) - 5.0)), Value((y_77491 + 1.0)), add(x_77489, Value(5.0)), Value((y_77491 + 6.0)), Value(1.0)}; call(G.bx_3204, undefined, t179925, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t179923, NM(343), SITE(117303), t179924, uint32_t(2)); }); });
}
} }
(void)({ const Value t179926 = P14_77486; ({ const Value t179927[] = {d_77490, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t179926, NM(1711), SITE(117304), t179927, uint32_t(4)); }); });
(void)({ const Value t179928 = P14_77486; ({ const Value t179929[] = {({ const Value t179930[] = {Value((num(x_77489) - 34.0)), Value(116.0), add(x_77489, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3204, undefined, t179930, uint32_t(5)); }), TX(1457)}; invoke(t179928, NM(343), SITE(117305), t179929, uint32_t(2)); }); });
(void)({ const Value t179931 = P14_77486; ({ const Value t179932[] = {({ const Value t179933[] = {Value((num(x_77489) - 34.0)), Value(116.0), add(x_77489, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3204, undefined, t179933, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3212, Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t179931, NM(1711), SITE(117306), t179932, uint32_t(4)); }); });
}
}
Value c2_77488 = ({ const Value t179934[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3203, undefined, t179934, uint32_t(6)); });
if (truthy(back4_77487)) {
{
(void)({ const Value t179935 = P14_77486; ({ const Value t179936[] = {c2_77488, TX(1427)}; invoke(t179935, NM(101), SITE(117307), t179936, uint32_t(2)); }); });
(void)({ const Value t179937 = P14_77486; ({ const Value t179938[] = {c2_77488, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t179937, NM(362), SITE(117308), t179938, uint32_t(4)); }); });
(void)({ const Value t179939[] = {P14_77486, ({ const Value t179940[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3204, undefined, t179940, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3247, undefined, t179939, uint32_t(5)); });
(void)({ const Value t179941 = P14_77486; ({ const Value t179942[] = {({ const Value t179943[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3204, undefined, t179943, uint32_t(5)); }), TX(2318)}; invoke(t179941, NM(343), SITE(117309), t179942, uint32_t(2)); }); });
Value k_77492 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t179944(k_77492); t179944.next();) { const Value t179945 = listOf(t179944.now()); Value x_77493 = element(t179945, 0.0); Value y_77494 = element(t179945, 1.0); Value w_77495 = element(t179945, 2.0); Value h4_77496 = element(t179945, 3.0); Value col_77497 = element(t179945, 4.0);
{
Value d_77498 = ({ const Value t179946[] = {x_77493, y_77494, add(x_77493, w_77495), add(y_77494, h4_77496), Value(3.0)}; call(G.bx_3204, undefined, t179946, uint32_t(5)); });
(void)({ const Value t179947 = P14_77486; ({ const Value t179948[] = {d_77498, col_77497}; invoke(t179947, NM(101), SITE(117310), t179948, uint32_t(2)); }); });
(void)({ const Value t179949 = P14_77486; ({ const Value t179950[] = {d_77498, y_77494, add(y_77494, h4_77496), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.6), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t179949, NM(362), SITE(117311), t179950, uint32_t(4)); }); });
(void)({ const Value t179951 = P14_77486; ({ const Value t179952[] = {d_77498, Value(0.9), TX(1435), Value(0.7)}; invoke(t179951, NM(330), SITE(117312), t179952, uint32_t(4)); }); });
(void)({ const Value t179953 = P14_77486; ({ const Value t179954[] = {({ const Value t179955[] = {add(x_77493, Value(6.0)), add(y_77494, Value(6.0)), Value((num(add(x_77493, w_77495)) - 6.0)), Value((num(add(y_77494, h4_77496)) - 6.0)), Value(2.0)}; call(G.bx_3204, undefined, t179955, uint32_t(5)); }), Value(0.8), TX(1435), Value(0.35)}; invoke(t179953, NM(330), SITE(117313), t179954, uint32_t(4)); }); });
(void)({ const Value t179956 = P14_77486; ({ const Value t179957[] = {({ const Value t179958[] = {Value((num(add(x_77493, Value((num(w_77495) / 2.0)))) - 8.0)), Value((num(add(y_77494, h4_77496)) - 16.0)), add(add(x_77493, Value((num(w_77495) / 2.0))), Value(8.0)), Value((num(add(y_77494, h4_77496)) - 11.0)), Value(1.0)}; call(G.bx_3204, undefined, t179958, uint32_t(5)); }), TX(1435), Value(0.6)}; invoke(t179956, NM(101), SITE(117314), t179957, uint32_t(3)); }); });
}
}
(void)({ const Value t179959 = P14_77486; ({ const Value t179960[] = {TX(8348), Value(3.4), TX(2336), Value(1.0)}; invoke(t179959, NM(1710), SITE(117315), t179960, uint32_t(4)); }); });
(void)({ const Value t179961 = P14_77486; ({ const Value t179962[] = {TX(8349), Value(3.0), TX(2336), Value(1.0)}; invoke(t179961, NM(330), SITE(117316), t179962, uint32_t(4)); }); });
(void)({ const Value t179963 = P14_77486; ({ const Value t179964[] = {TX(8350), Value(2.0), TX(2336), Value(1.0)}; invoke(t179963, NM(330), SITE(117317), t179964, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t179965 = P14_77486; ({ const Value t179966[] = {c2_77488, TX(1457)}; invoke(t179965, NM(101), SITE(117318), t179966, uint32_t(2)); }); });
(void)({ const Value t179967 = P14_77486; ({ const Value t179968[] = {c2_77488, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3212, Value(0.35)}), listed({Value(0.4), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179967, NM(362), SITE(117319), t179968, uint32_t(4)); }); });
(void)({ const Value t179969 = P14_77486; ({ const Value t179970[] = {c2_77488, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3212, Value(0.34)}), listed({Value(0.1), G.SH_3212, Value(0.0)}), listed({Value(0.9), G.SH_3212, Value(0.0)}), listed({Value(1.0), G.SH_3212, Value(0.34)})})}; invoke(t179969, NM(1709), SITE(117320), t179970, uint32_t(4)); }); });
(void)({ const Value t179971 = P14_77486; ({ const Value t179972[] = {c2_77488, Value(0.7), TX(2299), Value(0.7)}; invoke(t179971, NM(330), SITE(117321), t179972, uint32_t(4)); }); });
(void)({ Value t179973 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4073(P14_77486, t179973, TX(35), made(SHAPE(598), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t179974 = P14_77486; ({ const Value t179975[] = {TX(8351), Value(2.6), TX(1457), Value(1.0)}; invoke(t179974, NM(330), SITE(117322), t179975, uint32_t(4)); }); });
for (Walk t179976(listed({Value(34.0), Value(70.0)})); t179976.next();) { Value x_77499 = t179976.now();
{
(void)({ const Value t179977 = P14_77486; ({ const Value t179978[] = {({ const Value t179979[] = {Value((num(x_77499) - 9.0)), Value(322.0), add(x_77499, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3204, undefined, t179979, uint32_t(5)); }), TX(1435)}; invoke(t179977, NM(343), SITE(117323), t179978, uint32_t(2)); }); });
(void)({ const Value t179980 = P14_77486; ({ const Value t179981[] = {({ const Value t179982[] = {Value((num(x_77499) - 7.0)), Value(323.6), add(x_77499, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3204, undefined, t179982, uint32_t(5)); }), TX(1618)}; invoke(t179980, NM(343), SITE(117324), t179981, uint32_t(2)); }); });
}
}
(void)({ const Value t179983 = P14_77486; ({ const Value t179984[] = {({ const Value t179985[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3204, undefined, t179985, uint32_t(5)); }), TX(2349)}; invoke(t179983, NM(101), SITE(117325), t179984, uint32_t(2)); }); });
}
}
(void)({ const Value t179986[] = {P14_77486, Value(40.0), Value(341.0)}; call(G.beacon2_3325, undefined, t179986, uint32_t(3)); });
return undefined;
}
// function 111016
Value w13218(const Call& c) { (void)c;     const Value t184730 = listOf(c[0]); Value x_78121 = element(t184730, 0.0); Value y_78122 = element(t184730, 1.0); Value c2_78123 = element(t184730, 2.0); 
return listed({Value((-num(x_78121))), y_78122, c2_78123});
}
// bonnet 111914
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78416 = c[0]; 
Value b_78417 = ({ const Value t186602[] = {TX(9611)}; call(G.shut_3360, undefined, t186602, uint32_t(1)); });
(void)({ const Value t186603 = P14_78416; ({ const Value t186604[] = {b_78417, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t186603, NM(362), SITE(119580), t186604, uint32_t(4)); }); });
(void)({ const Value t186605 = P14_78416; ({ const Value t186606[] = {({ const Value t186607[] = {TX(9612)}; call(G.run4_3361, undefined, t186607, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186605, NM(330), SITE(119581), t186606, uint32_t(4)); }); });
(void)({ const Value t186608 = P14_78416; ({ const Value t186609[] = {({ const Value t186610[] = {TX(9613)}; call(G.run4_3361, undefined, t186610, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186608, NM(330), SITE(119582), t186609, uint32_t(4)); }); });
(void)({ const Value t186611 = P14_78416; ({ const Value t186612[] = {({ const Value t186613[] = {TX(9614)}; call(G.run4_3361, undefined, t186613, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t186611, NM(330), SITE(119583), t186612, uint32_t(4)); }); });
(void)({ const Value t186614 = P14_78416; ({ const Value t186615[] = {({ const Value t186616[] = {TX(9615)}; call(G.run4_3361, undefined, t186616, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.35)}; invoke(t186614, NM(330), SITE(119584), t186615, uint32_t(4)); }); });
return undefined;
}
// dash 112210
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78457 = c[0]; 
(void)({ const Value t187229[] = {P14_78457, Value(1.0), Value((-54.0)), Value((-78.0)), Value(136.0), Value(150.0)}; call(G.pillars_3374, undefined, t187229, uint32_t(6)); });
(void)({ const Value t187230 = P14_78457; ({ const Value t187231[] = {({ const Value t187232[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box5_3363, undefined, t187232, uint32_t(5)); }), TX(1435)}; invoke(t187230, NM(101), SITE(119780), t187231, uint32_t(2)); }); });
(void)({ const Value t187233 = P14_78457; ({ const Value t187234[] = {({ const Value t187235[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box5_3363, undefined, t187235, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t187233, NM(362), SITE(119781), t187234, uint32_t(4)); }); });
(void)({ const Value t187236 = P14_78457; ({ const Value t187237[] = {({ const Value t187238[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3363, undefined, t187238, uint32_t(4)); }), TX(1435)}; invoke(t187236, NM(101), SITE(119782), t187237, uint32_t(2)); }); });
Value g_78458 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_78459 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t187239 = P14_78457; ({ const Value t187240[] = {({ const Value t187241[] = {TX(9752)}; call(G.shut_3360, undefined, t187241, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_78459}), listed({Value(0.75), g_78458}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t187239, NM(362), SITE(119783), t187240, uint32_t(4)); }); });
(void)({ const Value t187242 = P14_78457; ({ const Value t187243[] = {({ const Value t187244[] = {TX(9753)}; call(G.shut_3360, undefined, t187244, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t187242, NM(362), SITE(119784), t187243, uint32_t(4)); }); });
(void)({ const Value t187245 = P14_78457; ({ const Value t187246[] = {({ const Value t187247[] = {TX(9754)}; call(G.shut_3360, undefined, t187247, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t187245, NM(362), SITE(119785), t187246, uint32_t(4)); }); });
(void)({ const Value t187248 = P14_78457; ({ const Value t187249[] = {({ const Value t187250[] = {TX(9755)}; call(G.run4_3361, undefined, t187250, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t187248, NM(330), SITE(119786), t187249, uint32_t(4)); }); });
(void)({ const Value t187251 = P14_78457; ({ const Value t187252[] = {({ const Value t187253[] = {TX(9756)}; call(G.shut_3360, undefined, t187253, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t187251, NM(362), SITE(119787), t187252, uint32_t(4)); }); });
(void)({ const Value t187254 = P14_78457; ({ const Value t187255[] = {({ const Value t187256[] = {TX(9757)}; call(G.shut_3360, undefined, t187256, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t187254, NM(362), SITE(119788), t187255, uint32_t(4)); }); });
(void)({ const Value t187257 = P14_78457; ({ const Value t187258[] = {({ const Value t187259[] = {TX(9758)}; call(G.run4_3361, undefined, t187259, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.9)}; invoke(t187257, NM(330), SITE(119789), t187258, uint32_t(4)); }); });
for (Walk t187260(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t187260.next();) { Value x_78460 = t187260.now();
(void)({ const Value t187261 = P14_78457; ({ const Value t187262[] = {glue({TX(2295), x_78460, TX(9759)}), Value(0.3), TX(1435), Value(0.7)}; invoke(t187261, NM(330), SITE(119790), t187262, uint32_t(4)); }); });
}
for (Walk t187263(listed({Value((-35.4)), Value(28.4)})); t187263.next();) { Value x_78461 = t187263.now();
{
(void)({ const Value t187264 = P14_78457; ({ const Value t187265[] = {({ const Value t187266[] = {x_78461, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3363, undefined, t187266, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t187264, NM(101), SITE(119791), t187265, uint32_t(2)); }); });
(void)({ const Value t187267 = P14_78457; ({ const Value t187268[] = {({ const Value t187269[] = {x_78461, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3363, undefined, t187269, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t187267, NM(101), SITE(119792), t187268, uint32_t(2)); }); });
(void)({ const Value t187270 = P14_78457; ({ const Value t187271[] = {({ const Value t187272[] = {x_78461, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3363, undefined, t187272, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t187270, NM(330), SITE(119793), t187271, uint32_t(4)); }); });
(void)({ const Value t187273 = P14_78457; ({ const Value t187274[] = {({ const Value t187275[] = {x_78461, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box5_3363, undefined, t187275, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.4)}; invoke(t187273, NM(330), SITE(119794), t187274, uint32_t(4)); }); });
(void)({ const Value t187276 = P14_78457; ({ const Value t187277[] = {({ const Value t187278[] = {add(x_78461, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box5_3363, undefined, t187278, uint32_t(4)); }), TX(2336), Value(0.5)}; invoke(t187276, NM(101), SITE(119795), t187277, uint32_t(3)); }); });
}
}
(void)({ const Value t187279[] = {P14_78457, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3371, undefined, t187279, uint32_t(7)); });
(void)({ const Value t187280 = P14_78457; ({ const Value t187281[] = {({ const Value t187282[] = {TX(9760)}; call(G.shut_3360, undefined, t187282, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_78459}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t187280, NM(362), SITE(119796), t187281, uint32_t(4)); }); });
(void)({ const Value t187283[] = {P14_78457, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3371, undefined, t187283, uint32_t(7)); });
(void)({ const Value t187284[] = {P14_78457, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3371, undefined, t187284, uint32_t(7)); });
(void)({ const Value t187285 = P14_78457; ({ const Value t187286[] = {({ const Value t187287[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box5_3363, undefined, t187287, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t187285, NM(101), SITE(119797), t187286, uint32_t(2)); }); });
for (Walk t187288(listed({Value(45.0), Value(52.4), Value(59.8)})); t187288.next();) { Value x_78462 = t187288.now();
{
(void)({ const Value t187289 = P14_78457; ({ const Value t187290[] = {({ const Value t187291[] = {x_78462, Value((-41.0)), Value(2.6)}; call(G.ov2_3362, undefined, t187291, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t187289, NM(101), SITE(119798), t187290, uint32_t(2)); }); });
(void)({ const Value t187292 = P14_78457; ({ const Value t187293[] = {glue({TX(2295), x_78462, TX(9761)}), Value(0.6), TX(1578), Value(0.7)}; invoke(t187292, NM(330), SITE(119799), t187293, uint32_t(4)); }); });
}
}
(void)({ const Value t187294 = P14_78457; ({ const Value t187295[] = {({ const Value t187296[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box5_3363, undefined, t187296, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t187294, NM(101), SITE(119800), t187295, uint32_t(2)); }); });
(void)({ const Value t187297 = P14_78457; ({ const Value t187298[] = {({ const Value t187299[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box5_3363, undefined, t187299, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t187297, NM(101), SITE(119801), t187298, uint32_t(3)); }); });
(void)({ const Value t187300 = P14_78457; ({ const Value t187301[] = {({ const Value t187302[] = {TX(9762)}; call(G.run4_3361, undefined, t187302, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.35)}; invoke(t187300, NM(330), SITE(119802), t187301, uint32_t(4)); }); });
(void)({ const Value t187303 = P14_78457; ({ const Value t187304[] = {({ const Value t187305[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box5_3363, undefined, t187305, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t187303, NM(101), SITE(119803), t187304, uint32_t(2)); }); });
return undefined;
}
// draw 112245
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78463 = c[0]; 
Value c2_78464 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t187306 = P14_78463; ({ const Value t187307[] = {({ const Value t187308[] = {TX(9763)}; call(G.half2_3358, undefined, t187308, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t187306, NM(362), SITE(119804), t187307, uint32_t(4)); }); });
(void)({ const Value t187309 = P14_78463; ({ const Value t187310[] = {({ const Value t187311[] = {TX(9764)}; call(G.run4_3361, undefined, t187311, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t187309, NM(1710), SITE(119805), t187310, uint32_t(4)); }); });
for (Walk t187312(listed({Value((-1.0)), Value(1.0)})); t187312.next();) { Value k_78465 = t187312.now();
{
Value q2_78466 = ({ const Value t187313[] = {Value(((num(k_78465) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box5_3363, undefined, t187313, uint32_t(5)); });
(void)({ const Value t187314 = P14_78463; ({ const Value t187315[] = {q2_78466, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t187314, NM(101), SITE(119806), t187315, uint32_t(2)); }); });
(void)({ const Value t187316 = P14_78463; ({ const Value t187317[] = {q2_78466, Value(0.3), TX(2318), Value(0.5)}; invoke(t187316, NM(330), SITE(119807), t187317, uint32_t(4)); }); });
(void)({ const Value t187318 = P14_78463; ({ const Value t187319[] = {({ const Value t187320[] = {Value((num(k_78465) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3362, undefined, t187320, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t187318, NM(101), SITE(119808), t187319, uint32_t(2)); }); });
(void)({ const Value t187321 = P14_78463; ({ const Value t187322[] = {({ const Value t187323[] = {Value((num(k_78465) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3362, undefined, t187323, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t187321, NM(101), SITE(119809), t187322, uint32_t(2)); }); });
}
}
(void)({ const Value t187324[] = {P14_78463, Value(19.0), Value(2.9), c2_78464}; call(G.rim2_3369, undefined, t187324, uint32_t(4)); });
(void)({ const Value t187325 = P14_78463; ({ const Value t187326[] = {({ const Value t187327[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3362, undefined, t187327, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t187325, NM(330), SITE(119810), t187326, uint32_t(4)); }); });
(void)({ const Value t187328 = P14_78463; ({ const Value t187329[] = {({ const Value t187330[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3362, undefined, t187330, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t187328, NM(362), SITE(119811), t187329, uint32_t(4)); }); });
return undefined;
}
// mir 115008
Value w13406(const Call& c) { (void)c;     Value d_79116 = c[0]; 
return ({ const Value t192230 = d_79116; ({ const Value t192231[] = {regex(TX(4270), "g"), Value(function(w13407, "", 3, {}, 2))}; invoke(t192230, NM(1653), SITE(121632), t192231, uint32_t(2)); }); });
}
// draw 117689
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79805 = c[0]; 
(void)({ const Value t196905 = P14_79805; ({ const Value t196906[] = {({ const Value t196907[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t196907, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t196905, NM(330), SITE(123440), t196906, uint32_t(4)); }); });
(void)({ const Value t196908 = P14_79805; ({ const Value t196909[] = {({ const Value t196910[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3412, undefined, t196910, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t196908, NM(330), SITE(123441), t196909, uint32_t(4)); }); });
(void)({ const Value t196911 = P14_79805; ({ const Value t196912[] = {({ const Value t196913[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3412, undefined, t196913, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t196911, NM(330), SITE(123442), t196912, uint32_t(4)); }); });
Value H5_79806 = TX(11674);
(void)({ const Value t196914 = P14_79805; ({ const Value t196915[] = {H5_79806, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t196914, NM(101), SITE(123443), t196915, uint32_t(2)); }); });
(void)({ const Value t196916 = P14_79805; ({ const Value t196917[] = {H5_79806, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t196916, NM(362), SITE(123444), t196917, uint32_t(4)); }); });
(void)({ const Value t196918 = P14_79805; ({ const Value t196919[] = {H5_79806, Value(0.35), TX(1435), Value(0.8)}; invoke(t196918, NM(330), SITE(123445), t196919, uint32_t(4)); }); });
for (Walk t196920(listed({Value((-1.0)), Value(1.0)})); t196920.next();) { Value s2_79807 = t196920.now();
{
(void)({ const Value t196921 = P14_79805; ({ const Value t196922[] = {glue({TX(2295), Value((num(s2_79807) * 9.0)), TX(11675), Value((num(s2_79807) * 9.6)), TX(2384), Value((num(s2_79807) * 10.0)), TX(11676), Value((num(s2_79807) * 9.4)), TX(11677)}), Value(0.3), TX(1435), Value(0.7)}; invoke(t196921, NM(330), SITE(123446), t196922, uint32_t(4)); }); });
}
}
(void)({ const Value t196923 = P14_79805; ({ const Value t196924[] = {({ const Value t196925[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3412, undefined, t196925, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t196923, NM(101), SITE(123447), t196924, uint32_t(2)); }); });
(void)({ const Value t196926 = P14_79805; ({ const Value t196927[] = {({ const Value t196928[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3412, undefined, t196928, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t196926, NM(362), SITE(123448), t196927, uint32_t(4)); }); });
{ double i_79808 = 0.0;
for (; (i_79808 < 6.0); (i_79808 = (i_79808 + 1.0))) {
{
double a2_79809 = (((i_79808 * M_PI) / 3.0) + 0.5);
(void)({ const Value t196930 = P14_79805; ({ const Value t196931[] = {({ const Value t196932[] = {Value((3.7 * std::cos(a2_79809))), Value((3.7 * std::sin(a2_79809))), Value(0.42)}; call(G.ell_3412, undefined, t196932, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t196930, NM(101), SITE(123449), t196931, uint32_t(2)); }); });
}
} }
(void)({ const Value t196933 = P14_79805; ({ const Value t196934[] = {({ const Value t196935[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3412, undefined, t196935, uint32_t(3)); }), TX(1435)}; invoke(t196933, NM(101), SITE(123450), t196934, uint32_t(2)); }); });
(void)({ const Value t196936 = P14_79805; ({ const Value t196937[] = {({ const Value t196938[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3412, undefined, t196938, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196936, NM(330), SITE(123451), t196937, uint32_t(4)); }); });
(void)({ const Value t196939 = P14_79805; ({ const Value t196940[] = {({ const Value t196941[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box6_3413, undefined, t196941, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t196939, NM(101), SITE(123452), t196940, uint32_t(3)); }); });
return undefined;
}
// bulb 119695
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80275 = c[0]; Value x_80276 = c[1]; Value y_80277 = c[2]; Value r_80278 = c[3]; Value c2_80279 = c[4]; 
(void)({ const Value t200727 = P14_80275; ({ const Value t200728[] = {({ const Value t200729[] = {x_80276, y_80277, add(r_80278, Value(0.7))}; call(G.ov2_3362, undefined, t200729, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t200727, NM(101), SITE(124788), t200728, uint32_t(2)); }); });
(void)({ const Value t200730 = P14_80275; ({ const Value t200731[] = {({ const Value t200732[] = {x_80276, y_80277, add(r_80278, Value(0.5))}; call(G.ov2_3362, undefined, t200732, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t200730, NM(330), SITE(124789), t200731, uint32_t(4)); }); });
(void)({ const Value t200733 = P14_80275; ({ const Value t200734[] = {({ const Value t200735[] = {x_80276, y_80277, r_80278}; call(G.ov2_3362, undefined, t200735, uint32_t(3)); }), Value((num(y_80277) - num(r_80278))), add(y_80277, r_80278), listed({listed({Value(0.0), ({ const Value t200736 = c2_80279; ({ const Value t200737[] = {Value(function(w13578, "", 1, {}, 2))}; invoke(t200736, NM(41), SITE(124790), t200737, uint32_t(1)); }); })}), listed({Value(0.7), c2_80279}), listed({Value(1.0), ({ const Value t200738 = c2_80279; ({ const Value t200739[] = {Value(function(w13579, "", 1, {}, 2))}; invoke(t200738, NM(41), SITE(124791), t200739, uint32_t(1)); }); })})})}; invoke(t200733, NM(362), SITE(124792), t200734, uint32_t(4)); }); });
(void)({ const Value t200740 = P14_80275; ({ const Value t200741[] = {({ const Value t200742[] = {Value((num(x_80276) - (num(r_80278) * 0.3))), add(y_80277, Value((num(r_80278) * 0.4))), Value((num(r_80278) * 0.28))}; call(G.ov2_3362, undefined, t200742, uint32_t(3)); }), TX(1578), Value(0.5)}; invoke(t200740, NM(101), SITE(124793), t200741, uint32_t(3)); }); });
return undefined;
}
// step 121623
Value w13739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81100 = c[0]; Value K_81101 = c[1]; Value st4_81102 = c[2]; 
Value w_81103 = get(A3_81100, NM(32), SITE(126280)); Value land_81104 = get(K_81101, NM(287), SITE(126281)); Value s2_81105 = get(st4_81102, NM(283), SITE(126282)); Value v_81106 = ({ const Value t203687 = get(st4_81102, NM(321), SITE(126283)); truthy(t203687) ? t203687 : Value(0.0); }); Value time_81107 = ({ const Value t203688 = get(st4_81102, NM(90), SITE(126284)); truthy(t203688) ? t203688 : Value(0.0); }); Value L2_81108 = get(K_81101, NM(97), SITE(126285)); Value here3_81109 = get(K_81101, NM(309), SITE(126286)); Value off3_81110 = ({ const Value t203689 = get(st4_81102, NM(829), SITE(126287)); truthy(t203689) ? t203689 : Value(0.0); }); Value len_81111 = ({ const Value t203690 = get(st4_81102, NM(11), SITE(126288)); truthy(t203690) ? t203690 : Value(4.5); }); bool xmas_81112 = (less(get(K_81101, NM(446), SITE(126289)), Value(332.0), 1) && less(get(K_81101, NM(446), SITE(126290)), Value(359.0), 0)); Value dt_81113 = ({ const Value t203691[] = {Value((num(time_81107) - num(({ const Value t203692 = get(self, NM(90), SITE(126291)); !t203692.none() ? t203692 : time_81107; })))), Value(0.0), Value(0.1)}; call(G.clamp_24, undefined, t203691, uint32_t(3)); });
(void)({ const Value t203693 = time_81107; set(self, NM(90), t203693, SITE(126292)); t203693; });
(void)({ const Value t203694 = dt_81113; set(self, NM(2272), t203694, SITE(126293)); t203694; });
Value race_81114 = ({ const Value t203696 = get(w_81103, NM(288), SITE(126294)); !truthy(t203696) ? t203696 : ({ const Value t203695 = get(st4_81102, NM(288), SITE(126295)); truthy(t203695) ? t203695 : Value(object()); }); }); Value R3_81115 = ({ Value t203698; t203698 = ({ const Value t203699 = race_81114; if (t203699.none()) goto L203697; get(t203699, NM(1623), SITE(126296)); }); L203697: t203698; });
if (truthy(race_81114)) {
{
Value q2_81121 = ({ const Value t203701 = self; Value t203700 = get(t203701, NM(3059), SITE(126297)); if (!truthy(t203700)) { t203700 = made(SHAPE(1936), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t203701, NM(3059), t203700, SITE(126298)); } t203700; });
if (truthy(R3_81115)) {
(void)({ const Value t203702 = global(NM(2), SITE(126299)); ({ const Value t203703[] = {q2_81121, made(SHAPE(1937), {get(R3_81115, NM(9), SITE(126300)), get(R3_81115, NM(999), SITE(126301)), ({ const Value t203704 = get(R3_81115, NM(647), SITE(126302)); truthy(t203704) ? t203704 : Value(0.0); }), ({ const Value t203705 = get(R3_81115, NM(321), SITE(126303)); truthy(t203705) ? t203705 : Value(0.0); }), ({ double t203713 = ({ Value t203708 = ({ Value t203706 = get(get(w_81103, NM(288), SITE(126304)), NM(283), SITE(126305)); add(t203706, get(R3_81115, NM(1621), SITE(126306))); }); (num(t203708) - (num(lengthOf(({ Value t203707 = G.ART_1142; element(t203707, get(R3_81115, NM(9), SITE(126307))); }), SITE(126308))) / 2.0)); }); add(Value(t203713), ({ const Value t203712 = ({ Value t203710; t203710 = get(({ const Value t203711 = get(R3_81115, NM(1420), SITE(126309)); if (t203711.none()) goto L203709; get(t203711, NM(702), SITE(126310)); }), NM(482), SITE(126311)); L203709: t203710; }); truthy(t203712) ? t203712 : Value(0.0); })); }), get(R3_81115, NM(1420), SITE(126312))})}; invoke(t203702, NM(542), SITE(126313), t203703, uint32_t(2)); }); });
}
if (truthy(({ const Value t203723 = get(q2_81121, NM(3060), SITE(126314)); !truthy(t203723) ? t203723 : Value(({ Value t203722 = get(q2_81121, NM(1213), SITE(126315)); !equal(t203722, ({ Value t203721 = add(({ Value t203715; t203715 = ({ const Value t203716 = R3_81115; if (t203716.none()) goto L203714; get(t203716, NM(9), SITE(126316)); }); L203714: t203715; }), TX(255)); add(t203721, ({ Value t203718; t203718 = ({ const Value t203720 = ({ const Value t203719 = R3_81115; if (t203719.none()) goto L203717; get(t203719, NM(999), SITE(126317)); }); if (t203720.none()) goto L203717; get(t203720, NM(127), SITE(126318)); }); L203717: t203718; })); })); })); }))) {
(void)({ const Value t203724 = null; set(q2_81121, NM(3060), t203724, SITE(126319)); t203724; });
}
(void)({ const Value t203733 = ({ Value t203732 = add(({ Value t203726; t203726 = ({ const Value t203727 = R3_81115; if (t203727.none()) goto L203725; get(t203727, NM(9), SITE(126320)); }); L203725: t203726; }), TX(255)); add(t203732, ({ Value t203729; t203729 = ({ const Value t203731 = ({ const Value t203730 = R3_81115; if (t203730.none()) goto L203728; get(t203730, NM(999), SITE(126321)); }); if (t203731.none()) goto L203728; get(t203731, NM(127), SITE(126322)); }); L203728: t203729; })); }); set(q2_81121, NM(1213), t203733, SITE(126323)); t203733; });
(void)({ const Value t203734 = made(SHAPE(1938), {(truthy(R3_81115) ? listed({q2_81121}) : Value(array())), Value(0.0), made(SHAPE(1939), {Value(0.0)}), made(SHAPE(420), {Value(false)})}); set(self, NM(807), t203734, SITE(126324)); t203734; });
}
} else {
(void)({ Value t203736; t203736 = ({ const Value t203737 = get(w_81103, NM(1370), SITE(126325)); if (t203737.none()) goto L203735; ({ const Value t203738[] = {made(SHAPE(352), {Value((less(get(get(land_81104, NM(686), SITE(126326)), NM(901), SITE(126327)), Value(0.5), 1) && less(get(get(land_81104, NM(686), SITE(126328)), NM(1372), SITE(126329)), Value(2.0), 0))), s2_81105, v_81106, time_81107, len_81111, get(L2_81108, NM(79), SITE(126330)), here3_81109, get(K_81101, NM(446), SITE(126331)), get(get(land_81104, NM(686), SITE(126332)), NM(330), SITE(126333)), get(land_81104, NM(1305), SITE(126334))})}; invoke(t203737, NM(512), SITE(126335), t203738, uint32_t(1)); }); }); L203735: t203736; });
}
if (!truthy(race_81114)) {
(void)({ const Value t203739 = s2_81105; set(get(land_81104, NM(686), SITE(126336)), NM(283), t203739, SITE(126337)); t203739; });
}
Value T4_81116 = (truthy(race_81114) ? get(self, NM(807), SITE(126338)) : ({ const Value t203743 = ({ const Value t203740 = get(land_81104, NM(686), SITE(126339)); ({ const Value t203741[] = {made(SHAPE(353), {s2_81105, v_81106, time_81107, get(L2_81108, NM(79), SITE(126340)), ({ const Value t203742 = get(st4_81102, NM(686), SITE(126341)); !t203742.none() ? t203742 : Value(1.0); }), get(st4_81102, NM(537), SITE(126342)), made(SHAPE(354), {G.ART_1142}), Value(less(off3_81110, Value(0.4), 1)), off3_81110, made(SHAPE(355), {get(K_81101, NM(1142), SITE(126343)), get(K_81101, NM(1346), SITE(126344))}), get(st4_81102, NM(1374), SITE(126345)), len_81111, get(st4_81102, NM(89), SITE(126346)), get(st4_81102, NM(1375), SITE(126347)), made(SHAPE(356), {get(K_81101, NM(445), SITE(126348)), Value(xmas_81112)}), Value(true), Value(900.0)})}; invoke(t203740, NM(512), SITE(126349), t203741, uint32_t(1)); }); }); set(self, NM(807), t203743, SITE(126350)); t203743; }));
if (!truthy(race_81114)) {
(void)({ const Value t203744 = get(land_81104, NM(1378), SITE(126351)); ({ const Value t203745[] = {made(SHAPE(357), {s2_81105, v_81106, get(st4_81102, NM(828), SITE(126352)), time_81107, get(st4_81102, NM(556), SITE(126353)), len_81111, off3_81110, Value(((!!truthy(({ Value t203747; t203747 = ({ const Value t203748 = get(st4_81102, NM(556), SITE(126354)); if (t203748.none()) goto L203746; get(t203748, NM(635), SITE(126355)); }); L203746: t203747; })) && (std::fabs(num(v_81106)) < 0.3)) && less(off3_81110, Value(9.0), 1))), made(SHAPE(356), {get(K_81101, NM(445), SITE(126356)), Value(xmas_81112)})})}; invoke(t203744, NM(512), SITE(126357), t203745, uint32_t(1)); }); });
}
Value out7_81117 = get(T4_81116, NM(901), SITE(126358)); Value side7_81118 = add(Value((-num(({ const Value t203749[] = {({ const Value t203750 = w_81103; ({ const Value t203751[] = {s2_81105}; invoke(t203750, NM(305), SITE(126359), t203751, uint32_t(1)); }); }), out7_81117}; call(G.oursAt_40, undefined, t203749, uint32_t(2)); })))), off3_81110);
Value vs_81119 = (less(dt_81113, Value(0.0), 1) ? Value(((num(side7_81118) - num(get(self, NM(301), SITE(126360)))) / num(dt_81113))) : ({ const Value t203752 = get(self, NM(3061), SITE(126361)); truthy(t203752) ? t203752 : Value(0.0); }));
(void)({ const Value t203753 = side7_81118; set(self, NM(301), t203753, SITE(126362)); t203753; });
if (less(dt_81113, Value(0.0), 1)) {
{
Value va_81122 = ({ const Value t203754[] = {vs_81119, Value((-9.0)), Value(9.0)}; call(G.clamp_24, undefined, t203754, uint32_t(3)); }); Value lat2_81123 = ({ Value t203760 = ({ const Value t203755[] = {Value(((num(va_81122) - num(({ const Value t203756 = get(self, NM(3061), SITE(126363)); truthy(t203756) ? t203756 : Value(0.0); }))) / num(dt_81113))), Value((-14.0)), Value(14.0)}; call(G.clamp_24, undefined, t203755, uint32_t(3)); }); add(t203760, Value(({ double t203759 = (num(v_81106) * num(v_81106)); (t203759 * num(get(({ const Value t203757 = get(A3_81100, NM(1413), SITE(126364)); ({ const Value t203758[] = {s2_81105, Value(object())}; invoke(t203757, NM(6), SITE(126365), t203758, uint32_t(2)); }); }), NM(88), SITE(126366)))); }))); }); Value a2_81124 = ({ const Value t203761[] = {Value(((num(v_81106) - num(({ const Value t203762 = get(self, NM(321), SITE(126367)); !t203762.none() ? t203762 : v_81106; }))) / num(dt_81113))), Value((-14.0)), Value(14.0)}; call(G.clamp_24, undefined, t203761, uint32_t(3)); });
(void)({ const Value t203767 = ({ Value t203766 = ({ const Value t203763 = get(self, NM(3061), SITE(126368)); truthy(t203763) ? t203763 : Value(0.0); }); add(t203766, Value(({ double t203765 = (num(va_81122) - num(({ const Value t203764 = get(self, NM(3061), SITE(126369)); truthy(t203764) ? t203764 : Value(0.0); }))); (t203765 * Jmin(1.0, (num(dt_81113) * 14.0))); }))); }); set(self, NM(3061), t203767, SITE(126370)); t203767; });
(void)({ const Value t203768 = self; const Value t203770 = get(t203768, NM(2531), SITE(126371)); const Value t203771 = add(t203770, Value(({ double t203772 = (num(a2_81124) - num(get(self, NM(2531), SITE(126372)))); (t203772 * Jmin(1.0, (num(dt_81113) * 6.0))); }))); set(t203768, NM(2531), t203771, SITE(126373)); t203771; });
(void)({ const Value t203773 = v_81106; set(self, NM(321), t203773, SITE(126374)); t203773; });
(void)({ const Value t203774 = self; const Value t203776 = get(t203774, NM(652), SITE(126375)); const Value t203777 = add(t203776, Value(({ double t203780 = ({ Value t203779 = ({ const Value t203778[] = {Value((num(lat2_81123) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_24, undefined, t203778, uint32_t(3)); }); (num(t203779) - num(get(self, NM(652), SITE(126376)))); }); (t203780 * Jmin(1.0, (num(dt_81113) * 7.0))); }))); set(t203774, NM(652), t203777, SITE(126377)); t203777; });
(void)({ const Value t203781 = self; const Value t203783 = get(t203781, NM(110), SITE(126378)); const Value t203784 = add(t203783, Value(({ double t203787 = ({ Value t203786 = ({ const Value t203785[] = {Value((num(get(self, NM(2531), SITE(126379))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_24, undefined, t203785, uint32_t(3)); }); (num(t203786) - num(get(self, NM(110), SITE(126380)))); }); (t203787 * Jmin(1.0, (num(dt_81113) * 6.0))); }))); set(t203781, NM(110), t203784, SITE(126381)); t203784; });
}
}
{
Value a2_81125 = ({ Value t203796 = ({ const Value t203788[] = {Value(std::fabs(num(v_81106))), Value(38.0), Value(88.0)}; call(G.ease_27, undefined, t203788, uint32_t(3)); }); add(t203796, Value(({ double t203795 = (0.5 * num(({ const Value t203789[] = {Value((num(({ const Value t203793 = ({ Value t203791; t203791 = ({ const Value t203792 = get(T4_81116, NM(811), SITE(126382)); if (t203792.none()) goto L203790; get(t203792, NM(1117), SITE(126383)); }); L203790: t203791; }); truthy(t203793) ? t203793 : Value(0.0); })) * 1.4))}; call(G.clamp_24, undefined, t203789, uint32_t(1)); }))); (t203795 * num(({ const Value t203794[] = {Value(std::fabs(num(v_81106))), Value(3.0), Value(12.0)}; call(G.ease_27, undefined, t203794, uint32_t(3)); }))); }))); });
(void)({ const double t203798 = ({ double t203797 = (num(a2_81125) * 0.011); (t203797 * f13740(61.0, time_81107)); }); set(self, NM(3058), Value(t203798), SITE(126384)); t203798; });
(void)({ const double t203800 = ({ double t203799 = (num(a2_81125) * 0.0024); (t203799 * f13740(43.0, time_81107)); }); set(self, NM(3057), Value(t203800), SITE(126385)); t203800; });
}
Value me__81120 = ({ const Value t203802 = self; Value t203801 = get(t203802, NM(1212), SITE(126386)); if (!truthy(t203801)) { t203801 = Value(object()); set(t203802, NM(1212), t203801, SITE(126387)); } t203801; });
(void)({ double t203808 = (0.28 * num(len_81111)); double t203809 = ({ double t203805 = (num(v_81106) * num(v_81106)); (t203805 * num(get(({ const Value t203803 = get(A3_81100, NM(1413), SITE(126388)); ({ const Value t203804[] = {s2_81105, Value(object())}; invoke(t203803, NM(6), SITE(126389), t203804, uint32_t(2)); }); }), NM(88), SITE(126390)))); }); f4116(me__81120, s2_81105, side7_81118, Value(1.0), t203808, dt_81113, t203809, Value(0.0), ({ const Value t203806 = G.BIKES2_3567; ({ const Value t203807[] = {get(st4_81102, NM(9), SITE(126391))}; invoke(t203806, NM(10), SITE(126392), t203807, uint32_t(1)); }); }), undefined); });
(void)({ const Value t203810 = get(me__81120, NM(828), SITE(126393)); set(self, NM(478), t203810, SITE(126394)); t203810; });
if (truthy(({ const Value t203811 = G.BIKES2_3567; ({ const Value t203812[] = {get(st4_81102, NM(9), SITE(126395))}; invoke(t203811, NM(10), SITE(126396), t203812, uint32_t(1)); }); }))) {
(void)({ const Value t203813 = get(me__81120, NM(652), SITE(126397)); set(self, NM(652), t203813, SITE(126398)); t203813; });
}
return side7_81118;
}
// function 121694
Value w13748(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81165 = c.fn->held_()[0]; const bool still11_81164 = truthy(c.fn->held_()[1]); const Value o_81159 = c.fn->held_()[2]; const Value t_81133 = c.fn->held_()[3]; const Value i_81158 = c.fn->held_()[4]; const Value l_81134 = c.fn->held_()[5]; const Value s2_81130 = c.fn->held_()[6]; const Value H5_81136 = c.fn->held_()[7]; const Value lie2_81166 = c.fn->held_()[8]; const Value w_81132 = c.fn->held_()[9];  Value p_81167 = c[0]; Value n3_81168 = c[1]; 
Value q2_81169 = ({ const Value t204015 = element(st4_81165, n3_81168); truthy(t204015) ? t204015 : element(st4_81165, 0.0); }); Value X_81170 = (still11_81164 ? get(o_81159, NM(283), SITE(126568)) : ({ Value t204016 = get(q2_81169, NM(300), SITE(126569)); add(t204016, (truthy(get(o_81159, NM(1373), SITE(126571))) ? Value(0.0) : get(p_81167, NM(658), SITE(126570)))); })); Value at11_81171 = ({ const Value t204017 = t_81133; ({ const Value t204018[] = {X_81170, Value(object())}; invoke(t204017, NM(6), SITE(126572), t204018, uint32_t(2)); }); }); Value y_81172 = (still11_81164 ? get(o_81159, NM(829), SITE(126573)) : ({ const Value t204019[] = {Value((num(X_81170) - num(get(i_81158, NM(283), SITE(126574))))), get(o_81159, NM(829), SITE(126575))}; call(G.lat_844, undefined, t204019, uint32_t(2)); }));
(void)({ const Value t204020 = l_81134; ({ const Value t204021[] = {made(SHAPE(1942), {o_81159, p_81167, n3_81168, Value((num(X_81170) - num(s2_81130))), ({ Value t204022 = get(at11_81171, NM(0), SITE(126576)); add(t204022, Value((std::cos(num(get(at11_81171, NM(80), SITE(126577)))) * num(y_81172)))); }), (still11_81164 ? f13742(get(o_81159, NM(283), SITE(126578)), w_81132) : ({ Value t204024 = get(q2_81169, NM(103), SITE(126579)); add(t204024, Value(({ double t204023 = (num(X_81170) - num(get(q2_81169, NM(300), SITE(126580)))); (t204023 * std::tan(num(get(q2_81169, NM(80), SITE(126581))))); }))); })), ({ Value t204025 = get(at11_81171, NM(298), SITE(126582)); add(t204025, Value((std::sin(num(get(at11_81171, NM(80), SITE(126583)))) * num(y_81172)))); }), ({ Value t204027 = add(get(at11_81171, NM(80), SITE(126584)), lie2_81166); add(t204027, ({ const Value t204026 = get(o_81159, NM(828), SITE(126585)); truthy(t204026) ? t204026 : Value(0.0); })); }), (still11_81164 ? Value(0.0) : get(q2_81169, NM(80), SITE(126586))), Value(0.0)})}; invoke(t204020, NM(5), SITE(126587), t204021, uint32_t(1)); }); });
return undefined;
}
// draw 122115
Value w13799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81486 = c[0]; Value box10_81487 = c[1]; Value st4_81488 = c[2]; 
const Value t204653 = box10_81487; needObject(t204653); Value w_81489 = get(t204653, NM(32), SITE(127085)); Value h4_81490 = get(t204653, NM(103), SITE(127086)); Value s2_81491 = get(st4_81488, NM(283), SITE(127087)); Value gl_81492 = get(self, NM(75), SITE(127088)); Value g_81493 = get(gl_81492, NM(362), SITE(127089)); Value T4_81494 = get(self, NM(1413), SITE(127090)); Value W6_81495 = get(self, NM(32), SITE(127091)); Value time_81496 = ({ const Value t204654 = get(st4_81488, NM(90), SITE(127092)); truthy(t204654) ? t204654 : Value(0.0); }); Value dt_81497 = ({ const Value t204655[] = {Value((num(time_81496) - num(get(self, NM(1284), SITE(127093))))), Value(0.0), Value(0.1)}; call(G.clamp_24, undefined, t204655, uint32_t(3)); });
(void)({ const Value t204656 = time_81496; set(self, NM(1284), t204656, SITE(127094)); t204656; });
if (truthy(({ const Value t204657 = gl_81492; invoke(t204657, NM(1099), SITE(127095), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_81498 = (std::fabs((num(s2_81491) - num(({ const Value t204658 = get(self, NM(1213), SITE(127096)); !t204658.none() ? t204658 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t204659 = s2_81491; set(self, NM(1213), t204659, SITE(127097)); t204659; });
if (less(time_81496, Value((num(({ const Value t204660 = get(self, NM(1102), SITE(127098)); !t204660.none() ? t204660 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t204661(({ const Value t204662[] = {self}; call(G.sc0_3581, undefined, t204662, uint32_t(1)); })); t204661.next();) { Value q2_81559 = t204661.now();
{
(void)({ const double t204663 = (-9.0); set(q2_81559, NM(1217), Value(t204663), SITE(127099)); t204663; });
if (truthy(get(q2_81559, NM(905), SITE(127100)))) {
(void)({ const double t204664 = (-9.0); set(q2_81559, NM(905), Value(t204664), SITE(127101)); t204664; });
}
}
}
}
(void)({ const Value t204665 = time_81496; set(self, NM(1102), t204665, SITE(127102)); t204665; });
if (truthy(({ const Value t204669 = ({ const Value t204668 = ({ const Value t204666 = T4_81494; ({ const Value t204667[] = {s2_81491}; invoke(t204666, NM(346), SITE(127103), t204667, uint32_t(1)); }); }); truthy(t204668) ? t204668 : Value(jumped_81498); }); truthy(t204669) ? t204669 : Value(!truthy(get(get(self, NM(1699), SITE(127104)), NM(2330), SITE(127105)))); }))) {
{
({ const Value t204670 = get(self, NM(1699), SITE(127106)); const Value t204672 = get(t204670, NM(2330), SITE(127107)); const double t204673 = (num(t204672) + 1.0); set(t204670, NM(2330), Value(t204673), SITE(127108)); t204673; });
(void)({ const Value t204674 = get(self, NM(1699), SITE(127109)); invoke(t204674, NM(327), SITE(127110), nullptr, uint32_t(0)); });
(void)({ const Value t204675 = listed({get(get(self, NM(1699), SITE(127111)), NM(2330), SITE(127112)), get(T4_81494, NM(467), SITE(127113))}); set(self, NM(1980), t204675, SITE(127114)); t204675; });
(void)({ const Value t204676 = get(self, NM(432), SITE(127115)); invoke(t204676, NM(2769), SITE(127116), nullptr, uint32_t(0)); });
(void)({ const Value t204677 = null; set(self, NM(828), t204677, SITE(127117)); t204677; });
}
}
bool cock_81499 = equal(get(st4_81488, NM(781), SITE(127118)), TX(12647)); bool hood_81500 = equal(get(st4_81488, NM(781), SITE(127119)), TX(12648)); bool in__81501 = (cock_81499 || hood_81500);
if (truthy(({ const Value t204678 = get(st4_81488, NM(766), SITE(127120)); !truthy(t204678) ? t204678 : Value(!truthy(get(st4_81488, NM(98), SITE(127121)))); }))) {
{
if ((!truthy(get(self, NM(965), SITE(127122))) || jumped_81498)) {
(void)({ const Value t204679 = self; ({ const Value t204680[] = {({ Obj* t204681 = object(2); copyInto(t204681, st4_81488); t204681->put(NM(6), Value(0.5)); Value{t204681}; }), get(({ const Value t204682 = T4_81494; ({ const Value t204683[] = {s2_81491, Value(object())}; invoke(t204682, NM(6), SITE(127123), t204683, uint32_t(2)); }); }), NM(80), SITE(127124))}; invoke(t204679, NM(3070), SITE(127125), t204680, uint32_t(2)); }); });
}
(void)({ const Value t204684 = get(self, NM(956), SITE(127126)); ({ const Value t204685[] = {self, get(self, NM(965), SITE(127127)), st4_81488}; invoke(t204684, NM(512), SITE(127128), t204685, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(32), SITE(127129)), NM(288), SITE(127130)))) {
(void)({ const Value t204686 = get(self, NM(1395), SITE(127131)); ({ const Value t204687[] = {self, get(self, NM(965), SITE(127132)), st4_81488}; invoke(t204686, NM(512), SITE(127133), t204687, uint32_t(3)); }); });
}
}
}
Value hd_81502 = ({ const bool t204691 = hood_81500; !t204691 ? Value(t204691) : ({ Value t204689; t204689 = get(({ const Value t204690 = get(get(self, NM(956), SITE(127134)), NM(824), SITE(127135)); if (t204690.none()) goto L204688; get(t204690, NM(702), SITE(127136)); }), NM(1697), SITE(127137)); L204688: t204689; }); });
if (truthy(({ Value t204693; t204693 = ({ const Value t204694 = hd_81502; if (t204694.none()) goto L204692; get(t204694, NM(519), SITE(127138)); }); L204692: t204693; }))) {
{
Value q2_81560 = ({ const Value t204695[] = {hd_81502, Value((({ double t204698 = ((1.0 - num(({ const Value t204696 = get(st4_81488, NM(3071), SITE(127139)); !t204696.none() ? t204696 : Value((less(w_81489, h4_81490, 1) ? 0.36 : 0.4)); }))) * num(h4_81490)); (t204698 / (num(({ const Value t204697 = get(st4_81488, NM(101), SITE(127140)); !t204697.none() ? t204697 : Value((less(w_81489, h4_81490, 1) ? (num(h4_81490) * 0.86) : (num(w_81489) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand4_3199, undefined, t204695, uint32_t(2)); });
(void)(hd_81502 = made(SHAPE(591), {element(q2_81560, 0.0), Value((num(element(q2_81560, 1.0)) - 0.34))}));
}
}
Value back4_81503 = (cock_81499 ? Value((-0.1)) : (hood_81500 ? (truthy(hd_81502) ? get(hd_81502, NM(298), SITE(127141)) : Value((-1.0))) : ({ double t204701 = (6.4 - (0.9 * num(({ const Value t204699 = get(st4_81488, NM(346), SITE(127142)); truthy(t204699) ? t204699 : Value(0.0); })))); add(Value(t204701), ({ const Value t204700 = get(st4_81488, NM(107), SITE(127143)); truthy(t204700) ? t204700 : Value(0.0); })); }))); Value side7_81504 = ({ Value t204709 = (truthy(get(st4_81488, NM(766), SITE(127147))) ? get(get(self, NM(956), SITE(127144)), NM(301), SITE(127145)) : ({ const Value t204702 = get(st4_81488, NM(301), SITE(127146)); truthy(t204702) ? t204702 : Value(0.0); })); add(t204709, (cock_81499 ? Value(({ Value t204704 = ({ const Value t204703 = get(st4_81488, NM(649), SITE(127148)); truthy(t204703) ? t204703 : Value(0.0); }); (num(t204704) * (truthy(get(self, NM(37), SITE(127149))) ? (-1.0) : 1.0)); })) : ({ const Value t204708 = ({ Value t204706; t204706 = ({ const Value t204707 = hd_81502; if (t204707.none()) goto L204705; get(t204707, NM(0), SITE(127150)); }); L204705: t204706; }); truthy(t204708) ? t204708 : Value(0.0); }))); }); Value me_81505 = ({ const Value t204710 = T4_81494; ({ const Value t204711[] = {s2_81491, Value(object())}; invoke(t204710, NM(6), SITE(127151), t204711, uint32_t(2)); }); }); Value at11_81506 = ({ const Value t204712 = T4_81494; ({ const Value t204713[] = {Value((num(s2_81491) - num(back4_81503))), Value(object())}; invoke(t204712, NM(6), SITE(127152), t204713, uint32_t(2)); }); }); Value ahead2_81507 = ({ const Value t204714 = T4_81494; ({ const Value t204715[] = {add(s2_81491, Value(28.0)), Value(object())}; invoke(t204714, NM(6), SITE(127153), t204715, uint32_t(2)); }); }); Value up6_81508 = (cock_81499 ? ({ const Value t204716 = get(st4_81488, NM(543), SITE(127154)); truthy(t204716) ? t204716 : Value(1.12); }) : (hood_81500 ? ({ const Value t204717 = get(st4_81488, NM(3072), SITE(127155)); truthy(t204717) ? t204717 : (truthy(hd_81502) ? add(get(hd_81502, NM(33), SITE(127156)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t204718 = get(st4_81488, NM(123), SITE(127157)); truthy(t204718) ? t204718 : Value(0.0); })))); double gr_81509 = (({ Value t204723 = ({ const Value t204719 = W6_81495; ({ const Value t204720[] = {add(s2_81491, Value(40.0))}; invoke(t204719, NM(481), SITE(127158), t204720, uint32_t(1)); }); }); (num(t204723) - num(({ const Value t204721 = W6_81495; ({ const Value t204722[] = {Value((num(s2_81491) - 6.0))}; invoke(t204721, NM(481), SITE(127159), t204722, uint32_t(1)); }); }))); }) / 46.0); Value want_81510 = (in__81501 ? ({ Value t204724 = get(me_81505, NM(80), SITE(127160)); add(t204724, Value((truthy(get(st4_81488, NM(766), SITE(127163))) ? (num(get(get(self, NM(956), SITE(127161)), NM(478), SITE(127162))) * 0.5) : 0.0))); }) : ({ const Value t204725[] = {get(me_81505, NM(80), SITE(127164)), get(ahead2_81507, NM(80), SITE(127165)), Value(0.6)}; call(G.mix_25, undefined, t204725, uint32_t(3)); }));
(void)({ const Value t204729 = (({ Value t204728 = get(st4_81488, NM(3073), SITE(127170)); !equal(t204728, ({ 0.0; undefined; })); }) ? get(st4_81488, NM(3073), SITE(127166)) : (equal(get(self, NM(828), SITE(127169)), null) ? want_81510 : ({ Value t204727 = get(self, NM(828), SITE(127167)); add(t204727, Value(({ double t204726 = (num(want_81510) - num(get(self, NM(828), SITE(127168)))); (t204726 * (1.0 - std::exp(((-num(dt_81497)) * (in__81501 ? 9.0 : 5.0))))); }))); }))); set(self, NM(828), t204729, SITE(127171)); t204729; });
(void)({ const Value t204733 = ((({ Value t204732 = get(self, NM(2779), SITE(127174)); equal(t204732, ({ 0.0; undefined; })); }) || jumped_81498) ? Value(gr_81509) : ({ Value t204731 = get(self, NM(2779), SITE(127172)); add(t204731, Value(({ double t204730 = (gr_81509 - num(get(self, NM(2779), SITE(127173)))); (t204730 * (1.0 - std::exp(((-num(dt_81497)) * 3.0)))); }))); })); set(self, NM(2779), t204733, SITE(127175)); t204733; });
Value yard2_81511 = (truthy(get(st4_81488, NM(766), SITE(127177))) ? ({ const Value t204734 = get(st4_81488, NM(829), SITE(127176)); truthy(t204734) ? t204734 : Value(0.0); }) : Value(0.0)); Value off3_81512 = (in__81501 ? side7_81504 : Value(({ double t204735 = ((num(side7_81504) - num(yard2_81511)) * 0.82); (t204735 + (num(yard2_81511) * 1.05)); }))); Value eye3_81513 = ({ const Value t204744 = listed({({ Value t204736 = get(at11_81506, NM(0), SITE(127178)); add(t204736, Value((std::cos(num(get(at11_81506, NM(80), SITE(127179)))) * num(off3_81512)))); }), ({ Value t204742 = ({ Value t204740 = add(Value(({ Value t204738 = get(at11_81506, NM(33), SITE(127180)); Jmax(num(t204738), ({ Value t204737 = get(me_81505, NM(33), SITE(127181)); (num(t204737) - (gr_81509 * num(back4_81503))); })); })), up6_81508); add(t204740, ({ const Value t204739 = get(st4_81488, NM(172), SITE(127182)); truthy(t204739) ? t204739 : Value(0.0); })); }); add(t204742, (truthy(({ const bool t204741 = in__81501; !t204741 ? Value(t204741) : get(st4_81488, NM(766), SITE(127185)); })) ? get(get(self, NM(956), SITE(127183)), NM(3058), SITE(127184)) : Value(0.0))); }), ({ Value t204743 = get(at11_81506, NM(298), SITE(127186)); add(t204743, Value((std::sin(num(get(at11_81506, NM(80), SITE(127187)))) * num(off3_81512)))); })}); set(self, NM(781), t204744, SITE(127188)); t204744; }); Value J4_81514 = ({ const Value t204747 = ({ const Value t204745 = self; ({ const Value t204746[] = {st4_81488, Value(cock_81499), Value(hood_81500), back4_81503, off3_81512, up6_81508}; invoke(t204745, NM(494), SITE(127189), t204746, uint32_t(6)); }); }); set(self, NM(2687), t204747, SITE(127190)); t204747; }); const Value t204748 = listOf(eye3_81513); Value ex_81515 = element(t204748, 0.0); Value ey_81516 = element(t204748, 1.0); Value ez_81517 = element(t204748, 2.0); Value pitch_81518 = ({ double t204751 = ({ double t204750 = (std::atan(num(get(self, NM(2779), SITE(127191)))) * 0.9); (t204750 + (truthy(({ const bool t204749 = in__81501; !t204749 ? Value(t204749) : get(st4_81488, NM(766), SITE(127194)); })) ? (num(get(get(self, NM(956), SITE(127192)), NM(110), SITE(127193))) * 0.7) : 0.0)); }); add(Value(t204751), (truthy(J4_81514) ? get(J4_81514, NM(323), SITE(127195)) : Value(0.0))); }); double hy2_81519 = (num(({ const Value t204752 = get(st4_81488, NM(3071), SITE(127196)); !t204752.none() ? t204752 : Value((less(w_81489, h4_81490, 1) ? 0.36 : 0.4)); })) * num(h4_81490)); Value f3_81520 = ({ const Value t204758 = get(st4_81488, NM(101), SITE(127197)); !t204758.none() ? t204758 : Value(({ double t204757 = ({ double t204755 = (less(w_81489, h4_81490, 1) ? (num(h4_81490) * 0.86) : (num(w_81489) * 0.76)); (t204755 * (1.0 - (0.15 * num(({ const Value t204753[] = {Value(std::fabs(num(({ const Value t204754 = get(st4_81488, NM(321), SITE(127198)); truthy(t204754) ? t204754 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_27, undefined, t204753, uint32_t(3)); }))))); }); (t204757 * (1.0 + (0.28 * num(({ const Value t204756 = get(st4_81488, NM(346), SITE(127199)); truthy(t204756) ? t204756 : Value(0.0); }))))); })); }); Value yaw_81521 = ({ Value t204759 = get(self, NM(828), SITE(127200)); add(t204759, (truthy(J4_81514) ? get(J4_81514, NM(828), SITE(127201)) : Value(0.0))); });
(void)({ const Value t204760 = listed({Value(std::sin(num(yaw_81521))), Value(0.0), Value((-std::cos(num(yaw_81521))))}); set(self, NM(2227), t204760, SITE(127202)); t204760; });
(void)({ const Value t204761 = listed({Value(std::cos(num(yaw_81521))), Value(0.0), Value(std::sin(num(yaw_81521)))}); set(self, NM(1446), t204761, SITE(127203)); t204761; });
if ((!truthy(get(self, NM(965), SITE(127204))) || jumped_81498)) {
(void)({ const Value t204762 = self; ({ const Value t204763[] = {({ Obj* t204764 = object(2); copyInto(t204764, st4_81488); t204764->put(NM(6), Value(0.5)); Value{t204764}; }), yaw_81521}; invoke(t204762, NM(3070), SITE(127205), t204763, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(304), SITE(127206))), 2.0) == 0.0)) {
(void)({ const Value t204765 = self; ({ const Value t204766[] = {({ Obj* t204767 = object(2); copyInto(t204767, st4_81488); t204767->put(NM(6), Value(0.5)); Value{t204767}; }), yaw_81521}; invoke(t204765, NM(3070), SITE(127207), t204766, uint32_t(2)); }); });
}
Value K_81522 = get(self, NM(965), SITE(127208)); Value L2_81523 = get(K_81522, NM(97), SITE(127209)); Value here3_81524 = get(K_81522, NM(309), SITE(127210));
({ const Value t204768 = self; const Value t204770 = get(t204768, NM(304), SITE(127211)); const double t204771 = (num(t204770) + 1.0); set(t204768, NM(304), Value(t204771), SITE(127212)); t204771; });
Value sc_81525 = get(self, NM(1699), SITE(127213)); Value lit6_81526 = ({ const Value t204772[] = {({ const Value t204773 = L2_81523; ({ const Value t204774[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204773, NM(393), SITE(127214), t204774, uint32_t(1)); }); })}; call(G.unit_3582, undefined, t204772, uint32_t(1)); });
if (truthy(({ const Value t204776 = ({ const Value t204775 = get(self, NM(1980), SITE(127215)); truthy(t204775) ? t204775 : Value((Jmod(num(get(self, NM(304), SITE(127216))), 6.0) == 1.0)); }); truthy(t204776) ? t204776 : get(st4_81488, NM(636), SITE(127217)); }))) {
{
Value q2_81561 = ({ const Value t204777 = self; ({ const Value t204778[] = {st4_81488}; invoke(t204777, NM(1049), SITE(127218), t204778, uint32_t(1)); }); });
(void)({ const Value t204779 = sc_81525; ({ const Value t204780[] = {({ Obj* t204781 = object(8); copyInto(t204781, q2_81561); t204781->put(NM(90), time_81496); t204781->put(NM(445), get(K_81522, NM(445), SITE(127219))); t204781->put(NM(446), get(K_81522, NM(446), SITE(127220))); t204781->put(NM(696), get(K_81522, NM(370), SITE(127221))); t204781->put(NM(351), lit6_81526); t204781->put(NM(79), get(L2_81523, NM(79), SITE(127222))); t204781->put(NM(2769), get(self, NM(1980), SITE(127223))); Value{t204781}; })}; invoke(t204779, NM(6), SITE(127224), t204780, uint32_t(1)); }); });
(void)({ const Value t204782 = null; set(self, NM(1980), t204782, SITE(127225)); t204782; });
}
}
Value dpr2_81527 = ({ const Value t204783 = get(st4_81488, NM(2305), SITE(127226)); truthy(t204783) ? t204783 : Value(Jmin(2.0, (num(get(get(c2_81486, NM(1468), SITE(127227)), NM(51), SITE(127228))) / Jmax(1.0, num(w_81489))))); }); double PW2_81528 = Jround((num(w_81489) * num(dpr2_81527))); double PH2_81529 = Jround((num(h4_81490) * num(dpr2_81527)));
if ((!equal(get(get(self, NM(726), SITE(127229)), NM(51), SITE(127230)), Value(PW2_81528)) || !equal(get(get(self, NM(726), SITE(127231)), NM(481), SITE(127232)), Value(PH2_81529)))) {
{
(void)({ const double t204784 = PW2_81528; set(get(self, NM(726), SITE(127233)), NM(51), Value(t204784), SITE(127234)); t204784; });
(void)({ const double t204785 = PH2_81529; set(get(self, NM(726), SITE(127235)), NM(481), Value(t204785), SITE(127236)); t204785; });
}
}
(void)({ const Value t204786 = g_81493; ({ const Value t204787[] = {Value(0.0), Value(0.0), Value(PW2_81528), Value(PH2_81529)}; invoke(t204786, NM(2996), SITE(127237), t204787, uint32_t(4)); }); });
(void)({ const Value t204788 = get(self, NM(432), SITE(127238)); ({ const Value t204789[] = {w_81489, h4_81490, f3_81520, dpr2_81527}; invoke(t204788, NM(326), SITE(127239), t204789, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3074), SITE(127240))) || !truthy(element(get(get(self, NM(432), SITE(127241)), NM(88), SITE(127242)), 0.0))) || jumped_81498)) {
(void)({ const Value t204790 = get(self, NM(432), SITE(127243)); ({ const Value t204791[] = {({ Obj* t204792 = object(2); copyInto(t204792, st4_81488); t204792->put(NM(11), Value(4.5)); Value{t204792}; }), yaw_81521, dt_81497}; invoke(t204790, NM(512), SITE(127244), t204791, uint32_t(3)); }); });
}
if (truthy(({ const Value t204793 = get(st4_81488, NM(766), SITE(127245)); !truthy(t204793) ? t204793 : get(st4_81488, NM(907), SITE(127246)); }))) {
(void)({ const Value t204794 = get(self, NM(1699), SITE(127247)); ({ const Value t204795[] = {get(get(st4_81488, NM(907), SITE(127248)), NM(341), SITE(127249)), get(get(st4_81488, NM(907), SITE(127250)), NM(2072), SITE(127251))}; invoke(t204794, NM(907), SITE(127252), t204795, uint32_t(2)); }); });
}
if (truthy(get(st4_81488, NM(636), SITE(127253)))) {
(void)({ const Value t204796 = self; ({ const Value t204797[] = {get(st4_81488, NM(636), SITE(127254))}; invoke(t204796, NM(3075), SITE(127255), t204797, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_81488, NM(98), SITE(127256)))) {
(void)({ const Value t204798 = sc_81525; ({ const Value t204799[] = {Value((truthy(({ const bool t204800 = jumped_81498; t204800 ? Value(t204800) : get(self, NM(3074), SITE(127257)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3074), SITE(127258))) ? 11.0 : 5.0))}; invoke(t204798, NM(512), SITE(127259), t204799, uint32_t(3)); }); });
}
}
(void)({ const Value t204801 = null; set(gl_81492, NM(916), t204801, SITE(127260)); t204801; });
(void)({ const Value t204802 = get(self, NM(432), SITE(127261)); ({ const Value t204803[] = {gl_81492, get(sc_81525, NM(1291), SITE(127262)), get(st4_81488, NM(636), SITE(127263))}; invoke(t204802, NM(2269), SITE(127264), t204803, uint32_t(3)); }); });
(void)({ const Value t204804 = g_81493; ({ const Value t204805[] = {Value(0.0), Value(0.0), Value(PW2_81528), Value(PH2_81529)}; invoke(t204804, NM(2996), SITE(127265), t204805, uint32_t(4)); }); });
if (jumped_81498) {
{
(void)({ const Value t204807 = ({ const Value t204806 = global(NM(1006), SITE(127266)); invoke(t204806, NM(916), SITE(127267), nullptr, uint32_t(0)); }); set(self, NM(320), t204807, SITE(127268)); t204807; });
(void)({ const bool t204808 = true; set(self, NM(3074), Value(t204808), SITE(127269)); t204808; });
}
}
if (truthy(({ const bool t204818 = !truthy(get(st4_81488, NM(636), SITE(127270))); !t204818 ? Value(t204818) : ({ const bool t204817 = !truthy(({ const Value t204809 = sc_81525; ({ const Value t204810[] = {s2_81491, Value((truthy(get(self, NM(3074), SITE(127271))) ? 700.0 : 40.0))}; invoke(t204809, NM(1631), SITE(127272), t204810, uint32_t(2)); }); })); t204817 ? Value(t204817) : ({ Value t204812; t204812 = ({ const Value t204813 = get(self, NM(436), SITE(127273)); if (t204813.none()) goto L204811; ({ const Value t204814[] = {s2_81491, Value(({ Value t204816 = ({ const Value t204815 = global(NM(1006), SITE(127274)); invoke(t204815, NM(916), SITE(127275), nullptr, uint32_t(0)); }); (num(t204816) - num(get(self, NM(320), SITE(127276)))); }))}; invoke(t204813, NM(1533), SITE(127277), t204814, uint32_t(2)); }); }); L204811: t204812; }); }); }))) {
return null;
}
if (truthy(({ const Value t204825 = ({ const Value t204822 = ({ const Value t204819 = get(self, NM(3074), SITE(127278)); !truthy(t204819) ? t204819 : Value(!truthy(get(st4_81488, NM(636), SITE(127279)))); }); !truthy(t204822) ? t204822 : Value(!truthy(({ const Value t204820 = sc_81525; ({ const Value t204821[] = {s2_81491}; invoke(t204820, NM(834), SITE(127280), t204821, uint32_t(1)); }); }))); }); !truthy(t204825) ? t204825 : Value((({ Value t204824 = ({ const Value t204823 = global(NM(1006), SITE(127281)); invoke(t204823, NM(916), SITE(127282), nullptr, uint32_t(0)); }); (num(t204824) - num(get(self, NM(320), SITE(127283)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t204826 = false; set(self, NM(3074), Value(t204826), SITE(127284)); t204826; });
Value hor_81530 = ({ const Value t204827[] = {get(L2_81523, NM(399), SITE(127285))}; call(G.unit_3582, undefined, t204827, uint32_t(1)); }); double F6_81531 = ((2.0 * num(f3_81520)) / num(w_81489)); Value roll4_81532 = ({ Value t204831 = ({ Value t204830 = ({ const Value t204828 = get(st4_81488, NM(652), SITE(127286)); truthy(t204828) ? t204828 : Value(0.0); }); add(t204830, Value((truthy(({ const bool t204829 = in__81501; !t204829 ? Value(t204829) : get(st4_81488, NM(766), SITE(127289)); })) ? (num(get(get(self, NM(956), SITE(127287)), NM(652), SITE(127288))) * 0.5) : 0.0))); }); add(t204831, (truthy(J4_81514) ? get(J4_81514, NM(652), SITE(127290)) : Value(0.0))); }); Value view10_81533 = ({ const Value t204832[] = {made(SHAPE(1946), {yaw_81521, pitch_81518, roll4_81532, Value(F6_81531), Value((num(w_81489) / num(h4_81490))), Value((1.0 - ((2.0 * hy2_81519) / num(h4_81490)))), Value((in__81501 ? 0.15 : 0.5))})}; call(G.lens_5671, undefined, t204832, uint32_t(1)); }); double yh_81534 = (hy2_81519 + (std::tan(num(pitch_81518)) * num(f3_81520))); Value sunAz_81535 = get(get(get(K_81522, NM(432), SITE(127291)), NM(388), SITE(127292)), NM(438), SITE(127293)); Value white1_81536 = ({ const Value t204833[] = {({ const Value t204834 = L2_81523; ({ const Value t204835[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t204834, NM(393), SITE(127294), t204835, uint32_t(1)); }); })}; call(G.unit_3582, undefined, t204833, uint32_t(1)); }); Value M6_81537 = ({ const Value t204836[] = {get(W6_81495, NM(287), SITE(127295))}; call(G.marksOf_49, undefined, t204836, uint32_t(1)); }); Value road6_81538 = get(({ const Value t204837 = W6_81495; ({ const Value t204838[] = {s2_81491, get(st4_81488, NM(89), SITE(127296))}; invoke(t204837, NM(6), SITE(127297), t204838, uint32_t(2)); }); }), NM(527), SITE(127298)); Value kind3_81539 = (equal(road6_81538, TX(313)) ? TX(313) : (equal(road6_81538, TX(253)) ? TX(253) : TX(4))); Value dash_81540 = element(M6_81537, kind3_81539); double glowK_81541 = ({ double t204842 = (num(get(L2_81523, NM(1296), SITE(127299))) * 0.9); (t204842 + ({ double t204841 = (0.25 * num(({ const Value t204839 = get(L2_81523, NM(406), SITE(127300)); truthy(t204839) ? t204839 : Value(0.0); }))); (t204841 * (1.0 - num(({ const Value t204840[] = {get(K_81522, NM(434), SITE(127301)), Value(12.0), Value(40.0)}; call(G.ease_27, undefined, t204840, uint32_t(3)); })))); })); });
(void)({ const double t204843 = 0.0; set(gl_81492, NM(2339), Value(t204843), SITE(127302)); t204843; });
(void)({ const Value t204844 = null; set(gl_81492, NM(916), t204844, SITE(127303)); t204844; });
if (truthy(get(st4_81488, NM(766), SITE(127304)))) {
{
(void)({ const bool t204845 = (cock_81499 || (hood_81500 && !truthy(hd_81502))); set(self, NM(3064), Value(t204845), SITE(127305)); t204845; });
(void)({ const Value t204846 = self; ({ const Value t204847[] = {TX(12650), Value(function(w13800, "", 0, {K_81522, s2_81491, st4_81488, self}, 2))}; invoke(t204846, NM(423), SITE(127306), t204847, uint32_t(2)); }); });
}
} else {
(void)({ const double t204848 = 0.0; set(get(get(self, NM(956), SITE(127307)), NM(330), SITE(127308)), NM(7), Value(t204848), SITE(127309)); t204848; });
}
(void)({ const Value t204849 = get(self, NM(388), SITE(127310)); ({ const Value t204850[] = {self, K_81522, L2_81523, s2_81491, ({ const Value t204851 = get(K_81522, NM(311), SITE(127311)); truthy(t204851) ? t204851 : get(here3_81524, NM(375), SITE(127312)); })}; invoke(t204849, NM(494), SITE(127313), t204850, uint32_t(5)); }); });
Value lamps3_81542 = ({ const Value t204852 = self; ({ const Value t204853[] = {K_81522, s2_81491, st4_81488, dt_81497, made(SHAPE(1947), {me_81505, side7_81504, Value(gr_81509)})}; invoke(t204852, NM(3077), SITE(127314), t204853, uint32_t(5)); }); });
(void)({ const Value t204854 = g_81493; ({ const Value t204855[] = {Value(0.0), Value(0.0), Value(PW2_81528), Value(PH2_81529)}; invoke(t204854, NM(2996), SITE(127315), t204855, uint32_t(4)); }); });
(void)({ const Value t204872 = ({ Obj* t204856 = object(17); t204856->put(NM(433), view10_81533); t204856->put(NM(351), ({ const Value t204857 = self; ({ const Value t204858[] = {L2_81523}; invoke(t204857, NM(3078), SITE(127316), t204858, uint32_t(1)); }); })); t204856->put(NM(3079), ({ const Value t204859 = self; ({ const Value t204860[] = {K_81522, L2_81523, here3_81524}; invoke(t204859, NM(865), SITE(127317), t204860, uint32_t(3)); }); })); t204856->put(NM(480), ({ Arr* t204861 = array(2); spread(t204861, hor_81530); t204861->push(Value(Jmax(30.0, num(get(here3_81524, NM(331), SITE(127318)))))); Value{t204861}; })); t204856->put(NM(2889), ({ Arr* t204862 = array(2); spread(t204862, ({ const Value t204863[] = {({ const Value t204864 = get(L2_81523, NM(78), SITE(127319)); truthy(t204864) ? t204864 : get(L2_81523, NM(399), SITE(127320)); })}; call(G.unit_3582, undefined, t204863, uint32_t(1)); })); t204862->push(Value((0.55 * num(get(L2_81523, NM(389), SITE(127321)))))); Value{t204862}; })); t204856->put(NM(78), listed({Value(std::sin(num(sunAz_81535))), Value((-std::cos(num(sunAz_81535)))), Value(glowK_81541), Value(0.0)})); t204856->put(NM(90), time_81496); t204856->put(NM(378), (truthy(get(W6_81495, NM(288), SITE(127329))) ? listed({Value((0.62 * num(({ const Value t204865[] = {get(L2_81523, NM(79), SITE(127322)), Value(0.15), Value(0.7)}; call(G.ease_27, undefined, t204865, uint32_t(3)); })))), Value(((num(get(get(W6_81495, NM(288), SITE(127323)), NM(283), SITE(127324))) - 40.0) - num(s2_81491))), Value((num(({ Value t204866 = get(get(W6_81495, NM(288), SITE(127325)), NM(283), SITE(127326)); add(t204866, get(get(W6_81495, NM(288), SITE(127327)), NM(85), SITE(127328))); })) - num(s2_81491)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t204856->put(NM(2892), white1_81536); t204856->put(NM(432), ({ const Value t204867[] = {({ const Value t204868 = L2_81523; ({ const Value t204869[] = {Value(0.0), Value(5.0)}; invoke(t204868, NM(432), SITE(127330), t204869, uint32_t(2)); }); })}; call(G.unit_3582, undefined, t204867, uint32_t(1)); })); t204856->put(NM(38), ({ const Value t204870[] = {get(L2_81523, NM(38), SITE(127331))}; call(G.unit_3582, undefined, t204870, uint32_t(1)); })); t204856->put(NM(130), ({ const Value t204871[] = {get(L2_81523, NM(130), SITE(127332))}; call(G.unit_3582, undefined, t204871, uint32_t(1)); })); t204856->put(NM(136), Value(1.0)); t204856->put(NM(2888), Value(1.0)); t204856->put(NM(1694), Value(1.0)); copyInto(t204856, get(get(self, NM(388), SITE(127333)), NM(3043), SITE(127334))); copyInto(t204856, lamps3_81542); Value{t204856}; }); set(gl_81492, NM(2891), t204872, SITE(127335)); t204872; });
(void)({ const Value t204873 = null; set(gl_81492, NM(916), t204873, SITE(127336)); t204873; });
(void)({ Value t204875 = get(gl_81492, NM(2891), SITE(127339)); ({ const Value t204874 = get(get(gl_81492, NM(2891), SITE(127337)), NM(351), SITE(127338)); set(t204875, NM(2887), t204874, SITE(127340)); t204874; }); });
(void)({ const Value t204876 = get(self, NM(304), SITE(127341)); set(gl_81492, NM(2331), t204876, SITE(127342)); t204876; });
{
Value t_81562 = ({ const bool t204877 = hood_81500; !t204877 ? Value(t204877) : get(gl_81492, NM(3080), SITE(127343)); }); Value on13_81563 = ({ const Value t204880 = ({ const Value t204879 = t_81562; !truthy(t204879) ? t204879 : Value((({ Value t204878 = get(self, NM(304), SITE(127344)); (num(t204878) - num(get(t_81562, NM(6), SITE(127345)))); }) < 4.0)); }); !truthy(t204880) ? t204880 : Value(!truthy(get(self, NM(436), SITE(127346)))); });
(void)({ const Value t204881 = (truthy(on13_81563) ? listed({Value(1.0), Value((1.0 - ((yh_81534 - (0.004 * num(h4_81490))) / num(h4_81490)))), Value(Jmax(0.0, std::log2((PW2_81528 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE4_3588); set(self, NM(3081), t204881, SITE(127347)); t204881; });
if (truthy(on13_81563)) {
(void)({ const Value t204882 = gl_81492; ({ const Value t204883[] = {t_81562, Value(5.0)}; invoke(t204882, NM(896), SITE(127348), t204883, uint32_t(2)); }); });
}
}
(void)({ Value t204885; t204885 = ({ const Value t204886 = get(self, NM(436), SITE(127349)); if (t204886.none()) goto L204884; ({ const Value t204887[] = {get(gl_81492, NM(2891), SITE(127350)), K_81522, st4_81488, s2_81491}; invoke(t204886, NM(77), SITE(127351), t204887, uint32_t(4)); }); }); L204884: t204885; });
(void)({ const Value t204888 = g_81493; ({ Arr* t204889 = array(2); spread(t204889, hor_81530); t204889->push(Value(1.0)); const Value t204889r = invoke(t204888, NM(3048), SITE(127352), t204889->a, uint32_t(t204889->n)); keep(t204889); t204889r; }); });
(void)({ const Value t204890 = g_81493; ({ const Value t204891[] = {get(g_81493, NM(2997), SITE(127353))}; invoke(t204890, NM(2896), SITE(127354), t204891, uint32_t(1)); }); });
(void)({ const Value t204892 = g_81493; ({ const Value t204893[] = {Value(true)}; invoke(t204892, NM(1618), SITE(127355), t204893, uint32_t(1)); }); });
(void)({ const Value t204894 = g_81493; ({ const Value t204895[] = {Value(0.0)}; invoke(t204894, NM(3082), SITE(127356), t204895, uint32_t(1)); }); });
(void)({ const Value t204896 = g_81493; ({ const Value t204897[] = {Value(({ double t204899 = ({ Value t204898 = get(g_81493, NM(3053), SITE(127357)); double(i32(num(t204898)) | i32(num(get(g_81493, NM(3054), SITE(127358))))); }); double(i32(t204899) | i32(num(get(g_81493, NM(3083), SITE(127359))))); }))}; invoke(t204896, NM(327), SITE(127360), t204897, uint32_t(1)); }); });
(void)({ const Value t204900 = get(self, NM(432), SITE(127361)); ({ const Value t204901[] = {gl_81492, made(SHAPE(1948), {yaw_81521, f3_81520, w_81489, h4_81490, Value(yh_81534), roll4_81532, Value((1.0 - ((2.0 * hy2_81519) / num(h4_81490)))), hor_81530, Value((1.0 - num(({ const Value t204902[] = {get(here3_81524, NM(331), SITE(127362)), Value(5000.0), Value(16000.0)}; call(G.ease_27, undefined, t204902, uint32_t(3)); })))), time_81496, get(L2_81523, NM(79), SITE(127363))})}; invoke(t204900, NM(429), SITE(127364), t204901, uint32_t(2)); }); });
(void)({ const Value t204903 = g_81493; ({ const Value t204904[] = {get(g_81493, NM(1616), SITE(127365))}; invoke(t204903, NM(1617), SITE(127366), t204904, uint32_t(1)); }); });
(void)({ const Value t204905 = g_81493; ({ const Value t204906[] = {get(g_81493, NM(2897), SITE(127367)), get(g_81493, NM(2900), SITE(127368))}; invoke(t204905, NM(2899), SITE(127369), t204906, uint32_t(2)); }); });
Value inside9_81543 = get(K_81522, NM(311), SITE(127370));
(void)({ const Value t204907 = g_81493; ({ const Value t204908[] = {get(g_81493, NM(2999), SITE(127371))}; invoke(t204907, NM(1617), SITE(127372), t204908, uint32_t(1)); }); });
(void)({ const Value t204909 = g_81493; ({ const Value t204910[] = {get(g_81493, NM(3045), SITE(127373))}; invoke(t204909, NM(3046), SITE(127374), t204910, uint32_t(1)); }); });
(void)({ const Value t204911 = g_81493; ({ const Value t204912[] = {get(g_81493, NM(1616), SITE(127375))}; invoke(t204911, NM(2896), SITE(127376), t204912, uint32_t(1)); }); });
Value O2_81544 = Value(function(w13801, "O2", 1, {ex_81515, ey_81516, ez_81517}, 2));
(void)({ const Value t204913 = gl_81492; ({ const Value t204914[] = {TX(1978), made(SHAPE(1949), {view10_81533})}; invoke(t204913, NM(699), SITE(127377), t204914, uint32_t(2)); }); });
Value near11_81545 = ({ const Value t204919 = ({ const Value t204917 = ({ Arr* t204915 = array(1); spread(t204915, ({ const Value t204916 = get(sc_81525, NM(346), SITE(127378)); invoke(t204916, NM(1122), SITE(127379), nullptr, uint32_t(0)); })); Value{t204915}; }); ({ const Value t204918[] = {Value(function(w13802, "", 1, {s2_81491, back4_81503}, 2))}; invoke(t204917, NM(4), SITE(127380), t204918, uint32_t(1)); }); }); ({ const Value t204920[] = {Value(function(w13803, "", 2, {}, 2))}; invoke(t204919, NM(21), SITE(127381), t204920, uint32_t(1)); }); }); Value wide3_81546 = Value(array()); Value once3_81547 = ({ const Value t204921 = get(sc_81525, NM(1321), SITE(127382)); truthy(t204921) ? t204921 : get(st4_81488, NM(636), SITE(127383)); });
for (Walk t204922(({ const Value t204923 = get(sc_81525, NM(346), SITE(127384)); invoke(t204923, NM(1122), SITE(127385), nullptr, uint32_t(0)); })); t204922.next();) { Value q2_81568 = t204922.now();
(void)({ const double t204924 = 1.0; set(q2_81568, NM(1694), Value(t204924), SITE(127386)); t204924; });
}
for (Walk t204925(({ const Value t204926 = get(sc_81525, NM(64), SITE(127387)); invoke(t204926, NM(1122), SITE(127388), nullptr, uint32_t(0)); })); t204925.next();) { Value q2_81569 = t204925.now();
{
bool all6_81570 = true;
{ double k_81572 = 0.0;
for (; ({ double t204929 = k_81572; (t204929 < ({ double t204928 = G.DEEP3_2189; (t204928 / G.PIECE_2187); })); }); (k_81572 = (k_81572 + 1.0))) {
if ((!truthy(({ const Value t204930 = get(sc_81525, NM(346), SITE(127389)); ({ const Value t204931[] = {Value(({ double t204934 = ({ double t204933 = ({ Value t204932 = get(q2_81569, NM(88), SITE(127390)); (num(t204932) * G.DEEP3_2189); }); (t204933 / G.PIECE_2187); }); (t204934 + k_81572); }))}; invoke(t204930, NM(10), SITE(127391), t204931, uint32_t(1)); }); })) && ({ double t204939 = ({ double t204938 = (({ double t204937 = ({ double t204936 = ({ Value t204935 = get(q2_81569, NM(88), SITE(127392)); (num(t204935) * G.DEEP3_2189); }); (t204936 / G.PIECE_2187); }); (t204937 + k_81572); }) + 1.0); (t204938 * G.PIECE_2187); }); (t204939 > (num(s2_81491) - 40.0)); }))) {
(void)(all6_81570 = false);
}
} }
(void)({ const Value t204941 = q2_81569; Value t204940 = get(t204941, NM(1217), SITE(127393)); if (t204940.none()) { t204940 = (truthy(once3_81547) ? Value((-9.0)) : time_81496); set(t204941, NM(1217), t204940, SITE(127394)); } t204940; });
if (all6_81570) {
(void)({ const Value t204943 = q2_81569; Value t204942 = get(t204943, NM(905), SITE(127395)); if (t204942.none()) { t204942 = (truthy(once3_81547) ? Value((-9.0)) : time_81496); set(t204943, NM(905), t204942, SITE(127396)); } t204942; });
}
Value f4_81571 = (({ Value t204945 = get(q2_81569, NM(905), SITE(127398)); equal(t204945, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t204944[] = {Value(((num(time_81496) - num(get(q2_81569, NM(905), SITE(127397)))) / 1.2))}; call(G.clamp_24, undefined, t204944, uint32_t(1)); }));
if (less(f4_81571, Value(1.0), 3)) {
{
if (truthy(get(q2_81569, NM(502), SITE(127399)))) {
(void)({ const Value t204946 = get(sc_81525, NM(64), SITE(127400)); ({ const Value t204947[] = {get(q2_81569, NM(88), SITE(127401))}; invoke(t204946, NM(611), SITE(127402), t204947, uint32_t(1)); }); });
}
continue;
}
}
{ double k_81573 = 0.0;
for (; ({ double t204950 = k_81573; (t204950 < ({ double t204949 = G.DEEP3_2189; (t204949 / G.PIECE_2187); })); }); (k_81573 = (k_81573 + 1.0))) {
{
Value n3_81574 = ({ const Value t204951 = get(sc_81525, NM(346), SITE(127403)); ({ const Value t204952[] = {Value(({ double t204955 = ({ double t204954 = ({ Value t204953 = get(q2_81569, NM(88), SITE(127404)); (num(t204953) * G.DEEP3_2189); }); (t204954 / G.PIECE_2187); }); (t204955 + k_81573); }))}; invoke(t204951, NM(325), SITE(127405), t204952, uint32_t(1)); }); });
if (truthy(n3_81574)) {
(void)({ const Value t204956 = f4_81571; set(n3_81574, NM(1694), t204956, SITE(127406)); t204956; });
}
}
} }
(void)({ const Value t204959 = (less(f4_81571, Value(0.0), 1) ? Value((-num(f4_81571))) : (({ Value t204958 = get(q2_81569, NM(905), SITE(127408)); !equal(t204958, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t204957[] = {Value(((num(time_81496) - num(get(q2_81569, NM(1217), SITE(127407)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_24, undefined, t204957, uint32_t(3)); }))); set(q2_81569, NM(1694), t204959, SITE(127409)); t204959; });
(void)({ const Value t204960 = wide3_81546; ({ const Value t204961[] = {q2_81569}; invoke(t204960, NM(5), SITE(127410), t204961, uint32_t(1)); }); });
}
}
(void)({ const bool t204962 = false; set(sc_81525, NM(1321), Value(t204962), SITE(127411)); t204962; });
Value wood4_81548 = ({ const Value t204967 = ({ const Value t204965 = ({ Arr* t204963 = array(1); spread(t204963, ({ const Value t204964 = get(sc_81525, NM(714), SITE(127412)); invoke(t204964, NM(1122), SITE(127413), nullptr, uint32_t(0)); })); Value{t204963}; }); ({ const Value t204966[] = {Value(function(w13804, "", 1, {s2_81491, back4_81503}, 2))}; invoke(t204965, NM(4), SITE(127414), t204966, uint32_t(1)); }); }); ({ const Value t204968[] = {Value(function(w13805, "", 2, {}, 2))}; invoke(t204967, NM(21), SITE(127415), t204968, uint32_t(1)); }); });
{ Value i_81578 = lengthOf(near11_81545, SITE(127416));
for (; truthy(({ const double t204970 = num(i_81578); i_81578 = Value((t204970 - 1.0)); t204970; })); ) {
{
Value q2_81579 = element(near11_81545, i_81578);
(void)({ const Value t204971 = gl_81492; ({ const Value t204972[] = {TX(1981), f13801(q2_81579, ex_81515, ey_81516, ez_81517)}; invoke(t204971, NM(328), SITE(127417), t204972, uint32_t(2)); }); });
(void)({ const Value t204973 = gl_81492; ({ const Value t204974[] = {TX(1979), get(q2_81579, NM(1694), SITE(127418))}; invoke(t204973, NM(328), SITE(127419), t204974, uint32_t(2)); }); });
(void)({ const Value t204975 = gl_81492; ({ const Value t204976[] = {get(q2_81579, NM(287), SITE(127420))}; invoke(t204975, NM(429), SITE(127421), t204976, uint32_t(1)); }); });
for (Walk t204977(get(q2_81579, NM(555), SITE(127422))); t204977.next();) { Value i2_81580 = t204977.now();
if (truthy(({ Value t204979; t204979 = ({ const Value t204980 = i2_81580; if (t204980.none()) goto L204978; get(t204980, NM(379), SITE(127423)); }); L204978: t204979; }))) {
(void)({ const Value t204981 = gl_81492; ({ const Value t204982[] = {get(i2_81580, NM(379), SITE(127424))}; invoke(t204981, NM(429), SITE(127425), t204982, uint32_t(1)); }); });
}
}
}
} }
for (Walk t204983(wide3_81546); t204983.next();) { Value q2_81581 = t204983.now();
{
(void)({ const Value t204984 = gl_81492; ({ const Value t204985[] = {TX(1981), f13801(q2_81581, ex_81515, ey_81516, ez_81517)}; invoke(t204984, NM(328), SITE(127426), t204985, uint32_t(2)); }); });
(void)({ const Value t204986 = gl_81492; ({ const Value t204987[] = {TX(1979), get(q2_81581, NM(1694), SITE(127427))}; invoke(t204986, NM(328), SITE(127428), t204987, uint32_t(2)); }); });
(void)({ const Value t204988 = gl_81492; ({ const Value t204989[] = {get(q2_81581, NM(287), SITE(127429))}; invoke(t204988, NM(429), SITE(127430), t204989, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(436), SITE(127431)))) {
(void)({ const Value t204990 = self; ({ const Value t204991[] = {TX(1580), Value(function(w13806, "", 0, {st4_81488, s2_81491, time_81496, self}, 2))}; invoke(t204990, NM(423), SITE(127432), t204991, uint32_t(2)); }); });
}
if (truthy(({ const bool t204994 = (!truthy(get(W6_81495, NM(288), SITE(127433))) && !truthy(get(self, NM(436), SITE(127434)))); !t204994 ? Value(t204994) : ({ const Value t204992 = self; ({ const Value t204993[] = {TX(12651), Value(function(w13807, "", 0, {K_81522, s2_81491, time_81496, self}, 2))}; invoke(t204992, NM(423), SITE(127435), t204993, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t204995 = gl_81492; ({ const Value t204996[] = {TX(1981), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204995, NM(328), SITE(127436), t204996, uint32_t(2)); }); });
(void)({ const Value t204997 = gl_81492; ({ const Value t204998[] = {TX(1979), Value(1.0)}; invoke(t204997, NM(328), SITE(127437), t204998, uint32_t(2)); }); });
(void)({ const Value t204999 = gl_81492; ({ const Value t205000[] = {TX(1978), get(get(get(self, NM(3055), SITE(127438)), NM(97), SITE(127439)), NM(101), SITE(127440)), Value((num(get(get(get(self, NM(3055), SITE(127441)), NM(97), SITE(127442)), NM(304), SITE(127443))) * 6.0))}; invoke(t204999, NM(766), SITE(127444), t205000, uint32_t(3)); }); });
}
}
(void)({ const Value t205001 = gl_81492; ({ const Value t205002[] = {TX(2607), made(SHAPE(1950), {({ Value t205004 = G.NAMED_3583; element(t205004, (equal(kind3_81539, TX(253)) ? ({ const Value t205003 = get(M6_81537, NM(1132), SITE(127445)); truthy(t205003) ? t205003 : get(M6_81537, NM(658), SITE(127446)); }) : get(M6_81537, NM(658), SITE(127447)))); }), ({ Value t205008 = G.NAMED_3583; element(t205008, ({ const Value t205007 = ({ const Value t205006 = ({ const bool t205005 = equal(kind3_81539, TX(253)); !t205005 ? Value(t205005) : get(M6_81537, NM(1132), SITE(127448)); }); truthy(t205006) ? t205006 : get(M6_81537, NM(955), SITE(127449)); }); truthy(t205007) ? t205007 : get(M6_81537, NM(658), SITE(127450)); })); }), Value((truthy(get(M6_81537, NM(1131), SITE(127451))) ? 1.0 : 0.0)), ({ Value t205009 = G.NAMED_3583; element(t205009, get(M6_81537, NM(334), SITE(127452))); }), listed({element(dash_81540, 0.0), element(dash_81540, 1.0), element(dash_81540, 0.0), element(dash_81540, 1.0)}), ({ const Value t205010 = get(here3_81524, NM(603), SITE(127453)); truthy(t205010) ? t205010 : Value(0.0); }), Value((num(get(K_81522, NM(445), SITE(127454))) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t205001, NM(699), SITE(127455), t205002, uint32_t(2)); }); });
for (Walk t205011(({ Arr* t205012 = array(2); spread(t205012, near11_81545); spread(t205012, wide3_81546); Value{t205012}; })); t205011.next();) { Value q2_81582 = t205011.now();
{
(void)({ const Value t205013 = gl_81492; ({ const Value t205014[] = {TX(1981), f13801(q2_81582, ex_81515, ey_81516, ez_81517)}; invoke(t205013, NM(328), SITE(127456), t205014, uint32_t(2)); }); });
(void)({ const Value t205015 = gl_81492; ({ const Value t205016[] = {TX(1979), get(q2_81582, NM(1694), SITE(127457))}; invoke(t205015, NM(328), SITE(127458), t205016, uint32_t(2)); }); });
if (truthy(get(q2_81582, NM(527), SITE(127459)))) {
(void)({ const Value t205017 = gl_81492; ({ const Value t205018[] = {get(q2_81582, NM(527), SITE(127460))}; invoke(t205017, NM(429), SITE(127461), t205018, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205019 = g_81493; ({ const Value t205020[] = {get(g_81493, NM(1616), SITE(127462))}; invoke(t205019, NM(1617), SITE(127463), t205020, uint32_t(1)); }); });
{
double cover3_81583 = (1.0 - (0.9 * num(({ const Value t205021[] = {Value(((num(get(K_81522, NM(445), SITE(127464))) * 1.4) - 0.2))}; call(G.clamp_24, undefined, t205021, uint32_t(1)); }))));
if ((cover3_81583 > 0.1)) {
{
(void)({ const Value t205022 = g_81493; ({ const Value t205023[] = {get(g_81493, NM(3088), SITE(127465)), get(g_81493, NM(3089), SITE(127466)), get(g_81493, NM(3009), SITE(127467)), get(g_81493, NM(2897), SITE(127468))}; invoke(t205022, NM(3010), SITE(127469), t205023, uint32_t(4)); }); });
(void)({ const Value t205024 = g_81493; ({ const Value t205025[] = {Value(false)}; invoke(t205024, NM(1618), SITE(127470), t205025, uint32_t(1)); }); });
(void)({ const Value t205026 = g_81493; ({ const Value t205027[] = {get(g_81493, NM(3090), SITE(127471))}; invoke(t205026, NM(1617), SITE(127472), t205027, uint32_t(1)); }); });
(void)({ const Value t205028 = g_81493; ({ const Value t205029[] = {Value((-1.0)), Value((-2.0))}; invoke(t205028, NM(3091), SITE(127473), t205029, uint32_t(2)); }); });
double run9_81584 = (num(({ const Value t205030 = get(st4_81488, NM(321), SITE(127474)); truthy(t205030) ? t205030 : Value(0.0); })) * 0.01);
(void)({ const Value t205031 = gl_81492; ({ const Value t205032[] = {TX(6691), made(SHAPE(1951), {listed({Value((1.0 / (num(f3_81520) * num(dpr2_81527)))), Value((std::sin(num(get(me_81505, NM(80), SITE(127475)))) * run9_81584)), Value(((-std::cos(num(get(me_81505, NM(80), SITE(127476))))) * run9_81584)), Value((3.912 / Jmax(30.0, num(get(here3_81524, NM(331), SITE(127477))))))}), Value(cover3_81583)})}; invoke(t205031, NM(699), SITE(127478), t205032, uint32_t(2)); }); });
for (Walk t205033(near11_81545); t205033.next();) { Value q2_81585 = t205033.now();
if (truthy(({ const Value t205035 = get(q2_81585, NM(2255), SITE(127479)); !truthy(t205035) ? t205035 : Value(({ Value t205034 = get(q2_81585, NM(283), SITE(127480)); less(t205034, add(s2_81491, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t205036 = gl_81492; ({ const Value t205037[] = {TX(1981), f13801(q2_81585, ex_81515, ey_81516, ez_81517)}; invoke(t205036, NM(328), SITE(127481), t205037, uint32_t(2)); }); });
(void)({ const Value t205038 = gl_81492; ({ const Value t205039[] = {get(q2_81585, NM(2255), SITE(127482))}; invoke(t205038, NM(429), SITE(127483), t205039, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205040 = g_81493; ({ const Value t205041[] = {get(g_81493, NM(3090), SITE(127484))}; invoke(t205040, NM(2896), SITE(127485), t205041, uint32_t(1)); }); });
(void)({ const Value t205042 = g_81493; ({ const Value t205043[] = {Value(true)}; invoke(t205042, NM(1618), SITE(127486), t205043, uint32_t(1)); }); });
(void)({ const Value t205044 = g_81493; ({ const Value t205045[] = {get(g_81493, NM(2897), SITE(127487)), get(g_81493, NM(2900), SITE(127488))}; invoke(t205044, NM(2899), SITE(127489), t205045, uint32_t(2)); }); });
}
}
}
if (truthy(get(W6_81495, NM(288), SITE(127490)))) {
{
(void)f3147(self, st4_81488);
(void)f3152(self, st4_81488);
}
}
for (Walk t205046(({ const Value t205048 = get(st4_81488, NM(3093), SITE(127491)); truthy(t205048) ? t205048 : Value(array()); })); t205046.next();) { const Value t205047 = listOf(t205046.now()); Value w2_81586 = element(t205047, 0.0); Value q2_81587 = element(t205047, 1.0);
(void)({ const Value t205049 = w2_81586; ({ const Value t205050[] = {self, q2_81587, L2_81523, Value((((num(s2_81491) - num(get(q2_81587, NM(6), SITE(127492)))) - num(back4_81503)) - 3.0))}; invoke(t205049, NM(989), SITE(127493), t205050, uint32_t(4)); }); });
}
(void)({ const Value t205051 = self; ({ const Value t205052[] = {near11_81545, (truthy(inside9_81543) ? Value(array()) : ({ const Value t205055 = ({ Arr* t205053 = array(1); spread(t205053, ({ const Value t205054 = get(sc_81525, NM(449), SITE(127494)); invoke(t205054, NM(1122), SITE(127495), nullptr, uint32_t(0)); })); Value{t205053}; }); ({ const Value t205056[] = {Value(function(w13808, "", 1, {s2_81491}, 2))}; invoke(t205055, NM(4), SITE(127496), t205056, uint32_t(1)); }); })), K_81522, L2_81523, lit6_81526, O2_81544, Value((G.SEE2_2188 * 0.98)), ({ const Value t205058 = ({ const Value t205057 = inside9_81543; truthy(t205057) ? t205057 : get(self, NM(436), SITE(127497)); }); truthy(t205058) ? t205058 : get(here3_81524, NM(375), SITE(127498)); })}; invoke(t205051, NM(953), SITE(127499), t205052, uint32_t(8)); }); });
if (truthy(get(st4_81488, NM(766), SITE(127500)))) {
(void)({ const Value t205059 = self; ({ const Value t205060[] = {TX(12652), Value(function(w13809, "", 0, {K_81522, L2_81523, self}, 2))}; invoke(t205059, NM(423), SITE(127501), t205060, uint32_t(2)); }); });
}
for (Walk t205061(({ const Value t205063 = get(st4_81488, NM(3093), SITE(127502)); truthy(t205063) ? t205063 : Value(array()); })); t205061.next();) { const Value t205062 = listOf(t205061.now()); Value w2_81589 = element(t205062, 0.0); Value q2_81590 = element(t205062, 1.0);
(void)({ const Value t205064 = w2_81589; ({ const Value t205065[] = {self, q2_81590}; invoke(t205064, NM(2653), SITE(127503), t205065, uint32_t(2)); }); });
}
(void)({ const Value t205066 = g_81493; ({ const Value t205067[] = {get(g_81493, NM(1616), SITE(127504))}; invoke(t205066, NM(1617), SITE(127505), t205067, uint32_t(1)); }); });
(void)({ const Value t205068 = Value(array()); set(self, NM(577), t205068, SITE(127506)); t205068; });
{
Value on13_81591 = ({ const Value t205069[] = {get(L2_81523, NM(79), SITE(127507)), Value(0.25), Value(0.6)}; call(G.ease_27, undefined, t205069, uint32_t(3)); });
if (less(on13_81591, Value(0.02), 1)) {
{
for (Walk t205070(near11_81545); t205070.next();) { Value q2_81592 = t205070.now();
if (((num(get(q2_81592, NM(283), SITE(127508))) - num(s2_81491)) < 260.0)) {
{
for (Walk t205071(get(q2_81592, NM(384), SITE(127509))); t205071.next();) { Value l_81593 = t205071.now();
if (truthy(get(l_81593, NM(1483), SITE(127510)))) {
(void)({ const Value t205072 = get(self, NM(577), SITE(127511)); ({ const Value t205073[] = {listed({Value((num(({ Value t205074 = element(get(l_81593, NM(702), SITE(127512)), 0.0); add(t205074, get(q2_81592, NM(0), SITE(127513))); })) - num(ex_81515))), Value((num(({ Value t205075 = element(get(l_81593, NM(702), SITE(127514)), 1.0); add(t205075, get(q2_81592, NM(33), SITE(127515))); })) - num(ey_81516))), Value((num(({ Value t205076 = element(get(l_81593, NM(702), SITE(127516)), 2.0); add(t205076, get(q2_81592, NM(298), SITE(127517))); })) - num(ez_81517))), Value((num(on13_81591) * Jmin(1.0, (num(get(l_81593, NM(80), SITE(127518))) / 0.7)))), get(l_81593, NM(127), SITE(127519))})}; invoke(t205072, NM(5), SITE(127520), t205073, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
if (truthy(get(st4_81488, NM(1012), SITE(127521)))) {
{
Value q2_81594 = ({ const Value t205077 = T4_81494; ({ const Value t205078[] = {s2_81491, Value(object())}; invoke(t205077, NM(6), SITE(127522), t205078, uint32_t(2)); }); });
(void)({ const Value t205079 = self; ({ const Value t205080[] = {get(get(st4_81488, NM(1012), SITE(127523)), NM(1725), SITE(127524)), listed({({ Value t205081 = get(q2_81594, NM(0), SITE(127525)); add(t205081, Value((std::cos(num(get(q2_81594, NM(80), SITE(127526)))) * num(side7_81504)))); }), get(q2_81594, NM(33), SITE(127527)), ({ Value t205082 = get(q2_81594, NM(298), SITE(127528)); add(t205082, Value((std::sin(num(get(q2_81594, NM(80), SITE(127529)))) * num(side7_81504)))); })}), ({ Value t205084 = get(q2_81594, NM(80), SITE(127530)); add(t205084, ({ const Value t205083 = get(get(st4_81488, NM(1012), SITE(127531)), NM(80), SITE(127532)); truthy(t205083) ? t205083 : Value(0.0); })); }), Value(std::atan(gr_81509)), Value(0.0), listed({get(K_81522, NM(1142), SITE(127533)), ({ const Value t205085 = get(get(st4_81488, NM(1012), SITE(127534)), NM(647), SITE(127535)); truthy(t205085) ? t205085 : Value(0.0); }), get(K_81522, NM(1142), SITE(127536))}), K_81522, L2_81523}; invoke(t205079, NM(31), SITE(127537), t205080, uint32_t(8)); }); });
}
}
(void)({ const Value t205086 = gl_81492; ({ const Value t205087[] = {TX(1964), made(SHAPE(512), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_2188 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t205086, NM(699), SITE(127538), t205087, uint32_t(2)); }); });

bool glowing_81550 = less(get(L2_81523, NM(79), SITE(127539)), Value(0.03), 1);
if (!truthy(inside9_81543)) {
{
(void)f13812(Value(function(w13813, "", 1, {gl_81492, sc_81525, s2_81491, eye3_81513, lit6_81526, self}, 2)), glowing_81550, g_81493);
(void)({ const Value t205088 = gl_81492; ({ const Value t205089[] = {TX(522), listed({Value(0.0), Value(0.0)})}; invoke(t205088, NM(328), SITE(127540), t205089, uint32_t(2)); }); });
}
}
(void)({ const Value t205090 = gl_81492; ({ const Value t205091[] = {TX(6698), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205090, NM(328), SITE(127541), t205091, uint32_t(2)); }); });
(void)({ const Value t205092 = gl_81492; ({ const Value t205093[] = {TX(6699), listed({Value(1.0), Value(0.0), Value((G.TREES2_2192 * 0.96)), Value(0.0)})}; invoke(t205092, NM(328), SITE(127542), t205093, uint32_t(2)); }); });
if (truthy(get(sc_81525, NM(2351), SITE(127543)))) {
{
(void)({ const Value t205094 = gl_81492; ({ const Value t205095[] = {({ const Value t205096 = get(sc_81525, NM(1291), SITE(127544)); ({ const Value t205097[] = {get(sc_81525, NM(2351), SITE(127545))}; invoke(t205096, NM(325), SITE(127546), t205097, uint32_t(1)); }); })}; invoke(t205094, NM(896), SITE(127547), t205095, uint32_t(1)); }); });
for (Walk t205098(wood4_81548); t205098.next();) { Value q2_81605 = t205098.now();
{
(void)({ const Value t205099 = g_81493; ({ const Value t205100[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_81605, NM(283), SITE(127548))) - num(s2_81491)) < 160.0))}; invoke(t205099, NM(3094), SITE(127549), t205100, uint32_t(4)); }); });
(void)({ const Value t205101 = gl_81492; ({ const Value t205102[] = {TX(1981), f13801(q2_81605, ex_81515, ey_81516, ez_81517)}; invoke(t205101, NM(328), SITE(127550), t205102, uint32_t(2)); }); });
(void)({ const Value t205103 = gl_81492; ({ const Value t205104[] = {get(q2_81605, NM(868), SITE(127551))}; invoke(t205103, NM(429), SITE(127552), t205104, uint32_t(1)); }); });
}
}
(void)({ const Value t205105 = g_81493; ({ const Value t205106[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205105, NM(3094), SITE(127553), t205106, uint32_t(4)); }); });
}
}
(void)({ Value t205108; t205108 = ({ const Value t205109 = get(self, NM(436), SITE(127554)); if (t205109.none()) goto L205107; ({ const Value t205110[] = {near11_81545, wide3_81546, O2_81544}; invoke(t205109, NM(449), SITE(127555), t205110, uint32_t(3)); }); }); L205107: t205108; });
if (truthy(get(self, NM(436), SITE(127556)))) {
{
(void)({ const Value t205111 = gl_81492; ({ const Value t205112[] = {TX(1964)}; invoke(t205111, NM(699), SITE(127557), t205112, uint32_t(1)); }); });
(void)({ const Value t205113 = gl_81492; ({ const Value t205114[] = {TX(6699), listed({Value(0.0), Value(0.0), Value((G.SEE2_2188 * 0.98)), Value(0.0)})}; invoke(t205113, NM(328), SITE(127558), t205114, uint32_t(2)); }); });
}
}
(void)f13812(Value(function(w13816, "", 1, {gl_81492, near11_81545, s2_81491, O2_81544, lit6_81526, ex_81515, ey_81516, ez_81517}, 2)), glowing_81550, g_81493);
(void)({ const Value t205115 = gl_81492; ({ const Value t205116[] = {TX(6699), listed({Value(0.0), Value(0.0), Value((G.SEE2_2188 * 0.98)), Value(0.0)})}; invoke(t205115, NM(328), SITE(127559), t205116, uint32_t(2)); }); });
(void)({ Value t205118; t205118 = ({ const Value t205119 = get(self, NM(436), SITE(127560)); if (t205119.none()) goto L205117; ({ const Value t205120[] = {near11_81545, wide3_81546, O2_81544}; invoke(t205119, NM(3095), SITE(127561), t205120, uint32_t(3)); }); }); L205117: t205118; });
(void)({ const Value t205121 = gl_81492; ({ const Value t205122[] = {TX(1964)}; invoke(t205121, NM(699), SITE(127562), t205122, uint32_t(1)); }); });
if (truthy(({ const Value t205123 = get(st4_81488, NM(766), SITE(127563)); !truthy(t205123) ? t205123 : Value(!truthy(get(W6_81495, NM(288), SITE(127564)))); }))) {
{
(void)({ const Value t205124 = gl_81492; ({ const Value t205125[] = {TX(6698), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t205124, NM(328), SITE(127565), t205125, uint32_t(2)); }); });
Value yard3_81611 = ({ const Value t205128 = ({ const Value t205126 = self; ({ const Value t205127[] = {TX(2669), Value(function(w13818, "", 0, {K_81522, st4_81488, s2_81491, self}, 2))}; invoke(t205126, NM(423), SITE(127566), t205127, uint32_t(2)); }); }); truthy(t205128) ? t205128 : Value(array()); }); Value alive2_81612 = ({ const Value t205131 = ({ const Value t205129 = self; ({ const Value t205130[] = {TX(3794), Value(function(w13819, "", 0, {K_81522, st4_81488, s2_81491, self}, 2))}; invoke(t205129, NM(423), SITE(127567), t205130, uint32_t(2)); }); }); truthy(t205131) ? t205131 : Value(array()); });
(void)({ const Value t205132 = self; ({ const Value t205133[] = {TX(1741), Value(function(w13820, "", 0, {K_81522, s2_81491, yard3_81611, alive2_81612, self}, 2))}; invoke(t205132, NM(423), SITE(127568), t205133, uint32_t(2)); }); });
(void)({ const Value t205134 = self; ({ const Value t205135[] = {TX(1698), Value(function(w13821, "", 0, {K_81522, st4_81488, s2_81491, self}, 2))}; invoke(t205134, NM(423), SITE(127569), t205135, uint32_t(2)); }); });
}
}
Value fwd_81552 = listed({Value(std::sin(num(get(me_81505, NM(80), SITE(127570))))), Value(0.0), Value((-std::cos(num(get(me_81505, NM(80), SITE(127571))))))}); Value rgt_81553 = listed({Value(std::cos(num(get(me_81505, NM(80), SITE(127572))))), Value(0.0), Value(std::sin(num(get(me_81505, NM(80), SITE(127573)))))}); double gust2_81554 = (truthy(get(here3_81524, NM(569), SITE(127575))) ? 0.0 : (truthy(get(here3_81524, NM(375), SITE(127574))) ? 0.5 : 1.0)); Value wind_81555 = ({ const Value t205136 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t205137[] = {Value(function(w13822, "", 1, {Value(gust2_81554), here3_81524, fwd_81552, rgt_81553}, 2))}; invoke(t205136, NM(41), SITE(127576), t205137, uint32_t(1)); }); }); Value v_81556 = ({ const Value t205138 = get(st4_81488, NM(321), SITE(127577)); truthy(t205138) ? t205138 : Value(0.0); });
(void)({ const Value t205139 = gl_81492; ({ const Value t205140[] = {TX(1595), made(SHAPE(1952), {Value(0.0), Value(150.0), ({ const Value t205141 = wind_81555; ({ const Value t205142[] = {Value(function(w13823, "", 1, {}, 2))}; invoke(t205141, NM(41), SITE(127578), t205142, uint32_t(1)); }); })})}; invoke(t205139, NM(699), SITE(127579), t205140, uint32_t(2)); }); });
for (Walk t205143(near11_81545); t205143.next();) { Value q2_81615 = t205143.now();
if (truthy(({ const Value t205145 = get(q2_81615, NM(811), SITE(127580)); !truthy(t205145) ? t205145 : Value(({ Value t205144 = get(q2_81615, NM(283), SITE(127581)); less(t205144, add(s2_81491, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t205146 = gl_81492; ({ const Value t205147[] = {get(q2_81615, NM(3035), SITE(127582))}; invoke(t205146, NM(896), SITE(127583), t205147, uint32_t(1)); }); });
(void)({ const Value t205148 = gl_81492; ({ const Value t205149[] = {TX(1981), f13801(q2_81615, ex_81515, ey_81516, ez_81517)}; invoke(t205148, NM(328), SITE(127584), t205149, uint32_t(2)); }); });
(void)({ const Value t205150 = gl_81492; ({ const Value t205151[] = {get(q2_81615, NM(811), SITE(127585))}; invoke(t205150, NM(429), SITE(127586), t205151, uint32_t(1)); }); });
}
}
}
if (truthy(get(W6_81495, NM(288), SITE(127587)))) {
{
(void)({ const Value t205152 = gl_81492; ({ const Value t205153[] = {TX(1971), made(SHAPE(1953), {Value(0.0), ({ const Value t205157 = ({ Value t205155; t205155 = ({ const Value t205156 = get(st4_81488, NM(288), SITE(127588)); if (t205156.none()) goto L205154; get(t205156, NM(2149), SITE(127589)); }); L205154: t205155; }); !t205157.none() ? t205157 : Value(0.2); })})}; invoke(t205152, NM(699), SITE(127590), t205153, uint32_t(2)); }); });
for (Walk t205158(near11_81545); t205158.next();) { Value q2_81616 = t205158.now();
if (truthy(({ const Value t205159 = get(q2_81616, NM(1611), SITE(127591)); !truthy(t205159) ? t205159 : get(q2_81616, NM(3036), SITE(127592)); }))) {
{
(void)({ const Value t205160 = gl_81492; ({ const Value t205161[] = {get(q2_81616, NM(3036), SITE(127593))}; invoke(t205160, NM(896), SITE(127594), t205161, uint32_t(1)); }); });
(void)({ const Value t205162 = gl_81492; ({ const Value t205163[] = {TX(1981), f13801(q2_81616, ex_81515, ey_81516, ez_81517)}; invoke(t205162, NM(328), SITE(127595), t205163, uint32_t(2)); }); });
(void)({ const Value t205164 = gl_81492; ({ const Value t205165[] = {get(q2_81616, NM(1611), SITE(127596))}; invoke(t205164, NM(429), SITE(127597), t205165, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t205166 = get(st4_81488, NM(766), SITE(127598)); !truthy(t205166) ? t205166 : Value(!truthy(get(st4_81488, NM(98), SITE(127599)))); }))) {
(void)({ const Value t205167 = self; ({ const Value t205168[] = {K_81522, L2_81523, st4_81488, s2_81491, side7_81504, wind_81555, time_81496}; invoke(t205167, NM(3096), SITE(127600), t205168, uint32_t(7)); }); });
}
double px3_81557 = (1.0 / (num(f3_81520) * num(dpr2_81527)));
(void)({ const Value t205169 = get(self, NM(1819), SITE(127601)); ({ const Value t205170[] = {self, K_81522, L2_81523, made(SHAPE(1954), {eye3_81513, listed({Value((num(element(fwd_81552, 0.0)) * num(v_81556))), Value((num(v_81556) * gr_81509)), Value((num(element(fwd_81552, 2.0)) * num(v_81556)))}), wind_81555, dt_81497, Value(px3_81557), get(self, NM(2227), SITE(127602)), Value((num(add(get(me_81505, NM(33), SITE(127603)), Value(0.02))) - num(ey_81516))), Value(gr_81509)})}; invoke(t205169, NM(429), SITE(127604), t205170, uint32_t(4)); }); });
(void)({ const Value t205171 = g_81493; ({ const Value t205172[] = {get(g_81493, NM(2894), SITE(127605))}; invoke(t205171, NM(2896), SITE(127606), t205172, uint32_t(1)); }); });
(void)({ const double t205173 = 0.0; set(self, NM(3068), Value(t205173), SITE(127607)); t205173; });
(void)({ const bool t205174 = !in__81501; set(self, NM(3065), Value(t205174), SITE(127608)); t205174; });
{
double k_81617 = (truthy(get(st4_81488, NM(766), SITE(127610))) ? ({ double t205176 = (0.17 * num(({ const Value t205175[] = {v_81556, Value(50.0), Value(90.0)}; call(G.ease_27, undefined, t205175, uint32_t(3)); }))); (t205176 * num(get(L2_81523, NM(79), SITE(127609)))); }) : 0.0);
(void)({ const double t205177 = k_81617; set(self, NM(499), Value(t205177), SITE(127611)); t205177; });
(void)({ const Value t205178 = ((k_81617 > 0.004) ? listed({Value(((num(element(fwd_81552, 0.0)) * num(v_81556)) * k_81617)), Value(((num(v_81556) * gr_81509) * k_81617)), Value(((num(element(fwd_81552, 2.0)) * num(v_81556)) * k_81617))}) : null); set(self, NM(801), t205178, SITE(127612)); t205178; });
}
(void)({ const Value t205179 = self; ({ const Value t205180[] = {near11_81545, K_81522, L2_81523, s2_81491, time_81496}; invoke(t205179, NM(26), SITE(127613), t205180, uint32_t(5)); }); });
(void)({ Value t205182; t205182 = ({ const Value t205183 = get(self, NM(436), SITE(127614)); if (t205183.none()) goto L205181; invoke(t205183, NM(1445), SITE(127615), nullptr, uint32_t(0)); }); L205181: t205182; });
if (truthy(get(W6_81495, NM(288), SITE(127616)))) {
(void)f3154(self, st4_81488);
}
for (Walk t205184(({ const Value t205186 = get(st4_81488, NM(3093), SITE(127617)); truthy(t205186) ? t205186 : Value(array()); })); t205184.next();) { const Value t205185 = listOf(t205184.now()); Value w2_81618 = element(t205185, 0.0); Value q2_81619 = element(t205185, 1.0);
(void)({ const Value t205187 = w2_81618; ({ const Value t205188[] = {self, q2_81619}; invoke(t205187, NM(3097), SITE(127618), t205188, uint32_t(2)); }); });
}
for (Walk t205189(({ const Value t205191 = get(get(self, NM(3055), SITE(127619)), NM(384), SITE(127620)); truthy(t205191) ? t205191 : Value(array()); })); t205189.next();) { const Value t205190 = listOf(t205189.now()); Value p_81620 = element(t205190, 0.0); Value c3_81621 = element(t205190, 1.0); Value a2_81622 = element(t205190, 2.0);
(void)({ const Value t205192 = self; ({ const Value t205193[] = {({ const Value t205194 = p_81620; ({ const Value t205195[] = {Value(function(w13824, "", 2, {self}, 2))}; invoke(t205194, NM(41), SITE(127621), t205195, uint32_t(1)); }); }), Value((1.1 + (({ Value t205196 = element(p_81620, 0.0); Jhypot(num(t205196), num(element(p_81620, 2.0))); }) * 0.006))), c3_81621, Value((num(a2_81622) * num(get(get(self, NM(3055), SITE(127622)), NM(79), SITE(127623)))))}; invoke(t205192, NM(803), SITE(127624), t205193, uint32_t(4)); }); });
}
if (truthy(get(st4_81488, NM(766), SITE(127625)))) {
(void)({ const Value t205197 = get(self, NM(956), SITE(127626)); ({ const Value t205198[] = {self, K_81522, L2_81523, time_81496}; invoke(t205197, NM(78), SITE(127627), t205198, uint32_t(4)); }); });
}
(void)({ const Value t205199 = g_81493; ({ const Value t205200[] = {Value(false)}; invoke(t205199, NM(1618), SITE(127628), t205200, uint32_t(1)); }); });
(void)({ const Value t205201 = g_81493; ({ const Value t205202[] = {get(g_81493, NM(2897), SITE(127629)), get(g_81493, NM(2898), SITE(127630))}; invoke(t205201, NM(2899), SITE(127631), t205202, uint32_t(2)); }); });
(void)({ const Value t205203 = gl_81492; ({ const Value t205204[] = {TX(6697)}; invoke(t205203, NM(699), SITE(127632), t205204, uint32_t(1)); }); });
(void)({ const Value t205205 = g_81493; ({ const Value t205206[] = {element(get(get(get(get(gl_81492, NM(702), SITE(127633)), NM(78), SITE(127634)), NM(827), SITE(127635)), NM(6), SITE(127636)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205205, NM(1619), SITE(127637), t205206, uint32_t(4)); }); });
(void)({ const Value t205207 = gl_81492; ({ const Value t205208[] = {TX(6697), get(self, NM(3066), SITE(127638)), get(self, NM(3068), SITE(127639))}; invoke(t205207, NM(766), SITE(127640), t205208, uint32_t(3)); }); });
(void)({ const Value t205209 = g_81493; ({ const Value t205210[] = {Value(true)}; invoke(t205209, NM(1618), SITE(127641), t205210, uint32_t(1)); }); });
(void)({ const Value t205211 = g_81493; ({ const Value t205212[] = {get(g_81493, NM(2897), SITE(127642)), get(g_81493, NM(2900), SITE(127643))}; invoke(t205211, NM(2899), SITE(127644), t205212, uint32_t(2)); }); });
(void)({ const Value t205213 = self; ({ const Value t205214[] = {gl_81492, g_81493, made(SHAPE(1955), {v_81556, f3_81520, w_81489, h4_81490, Value(yh_81534), Value(gr_81509), up6_81508, Value((num(get(me_81505, NM(80), SITE(127645))) - num(yaw_81521))), ({ const Value t205216 = ({ const bool t205215 = !cock_81499; !t205215 ? Value(t205215) : get(st4_81488, NM(766), SITE(127646)); }); !truthy(t205216) ? t205216 : get(get(self, NM(956), SITE(127647)), NM(824), SITE(127648)); }), ({ const bool t205217 = hood_81500; !t205217 ? Value(t205217) : hd_81502; }), K_81522, L2_81523})}; invoke(t205213, NM(100), SITE(127649), t205214, uint32_t(3)); }); });
if (truthy(get(W6_81495, NM(288), SITE(127650)))) {
{
(void)f3157(self, st4_81488, lit6_81526);
if (!in__81501) {
(void)f3160(self, st4_81488, lit6_81526);
}
}
}
for (Walk t205218(({ const Value t205220 = get(st4_81488, NM(3093), SITE(127651)); truthy(t205220) ? t205220 : Value(array()); })); t205218.next();) { const Value t205219 = listOf(t205218.now()); Value w2_81625 = element(t205219, 0.0); Value q2_81626 = element(t205219, 1.0);
{
(void)({ const Value t205221 = w2_81625; ({ const Value t205222[] = {self, q2_81626, time_81496, Value(in__81501)}; invoke(t205221, NM(782), SITE(127652), t205222, uint32_t(4)); }); });
if (!cock_81499) {
(void)({ const Value t205223 = w2_81625; ({ const Value t205224[] = {self, q2_81626, lit6_81526}; invoke(t205223, NM(672), SITE(127653), t205224, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205225 = g_81493; ({ const Value t205226[] = {null}; invoke(t205225, NM(3000), SITE(127654), t205226, uint32_t(1)); }); });
(void)({ Value t205228; t205228 = ({ const Value t205229 = g_81493; const Value t205230 = get(t205229, NM(3098), SITE(127655)); if (t205230.none()) goto L205227; ({ const Value t205231[] = {get(g_81493, NM(2994), SITE(127656)), listed({get(g_81493, NM(3099), SITE(127657)), get(g_81493, NM(3100), SITE(127658))})}; call(t205230, t205229, t205231, uint32_t(2)); }); }); L205227: t205228; });
(void)({ Value t205234 = get(self, NM(726), SITE(127661)); ({ const Value t205233 = add(({ const Value t205232 = get(get(self, NM(726), SITE(127659)), NM(960), SITE(127660)); truthy(t205232) ? t205232 : Value(0.0); }), Value(1.0)); set(t205234, NM(960), t205233, SITE(127662)); t205233; }); });
if (truthy(({ const Value t205235 = get(st4_81488, NM(136), SITE(127663)); truthy(t205235) ? t205235 : Value(less(get(st4_81488, NM(701), SITE(127664)), Value(0.001), 2)); }))) {
(void)({ const Value t205236 = g_81493; invoke(t205236, NM(2335), SITE(127665), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t205237 = c2_81486; invoke(t205237, NM(54), SITE(127666), nullptr, uint32_t(0)); });
if (({ Value t205238 = get(st4_81488, NM(701), SITE(127667)); !equal(t205238, ({ 0.0; undefined; })); })) {
(void)({ const Value t205239 = get(st4_81488, NM(701), SITE(127668)); set(c2_81486, NM(72), t205239, SITE(127669)); t205239; });
}
(void)({ const bool t205240 = true; set(c2_81486, NM(1169), Value(t205240), SITE(127670)); t205240; });
if (truthy(get(self, NM(37), SITE(127671)))) {
{
(void)({ const Value t205241 = c2_81486; ({ const Value t205242[] = {add(Value((2.0 * num(get(box10_81487, NM(0), SITE(127672))))), w_81489), Value(0.0)}; invoke(t205241, NM(120), SITE(127673), t205242, uint32_t(2)); }); });
(void)({ const Value t205243 = c2_81486; ({ const Value t205244[] = {Value((-1.0)), Value(1.0)}; invoke(t205243, NM(122), SITE(127674), t205244, uint32_t(2)); }); });
}
}
(void)({ const Value t205245 = c2_81486; ({ const Value t205246[] = {get(self, NM(726), SITE(127675)), get(box10_81487, NM(0), SITE(127676)), get(box10_81487, NM(33), SITE(127677)), w_81489, h4_81490}; invoke(t205245, NM(329), SITE(127678), t205246, uint32_t(5)); }); });
(void)({ const Value t205247 = c2_81486; invoke(t205247, NM(61), SITE(127679), nullptr, uint32_t(0)); });
}
}
Value mixc12_81558 = get(K_81522, NM(360), SITE(127680));
return made(SHAPE(1956), {here3_81524, get(K_81522, NM(445), SITE(127681)), Value((num(w_81489) / 2.0)), Value((num(h4_81490) * 0.8)), Value((num(f3_81520) / num(back4_81503))), Value(false), null, L2_81523, Value(({ Value t205248 = get(K_81522, NM(1142), SITE(127682)); Jmax(num(t205248), num(get(K_81522, NM(1346), SITE(127683)))); })), get(K_81522, NM(1345), SITE(127684)), Value(function(w13825, "tone", 1, {}, 2)), TX(432), f3_81520, Value(yh_81534), Value(hy2_81519), get(gl_81492, NM(2339), SITE(127685)), mixc12_81558});
}
// function 122285
Value w13809(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_81522 = c.fn->held_()[0]; const Value L2_81523 = c.fn->held_()[1];   
return ({ const Value t205264 = get(self, NM(956), SITE(127706)); ({ const Value t205265[] = {self, K_81522, L2_81523}; invoke(t205264, NM(957), SITE(127707), t205265, uint32_t(3)); }); });
}
// function 122316
Value w13815(const Call& c) { (void)c;     Value a2_81600 = c[0]; Value b_81601 = c[1]; 
return Value(({ Value t205306 = get(b_81601, NM(298), SITE(127739)); (num(t205306) - num(get(a2_81600, NM(298), SITE(127740)))); }));
}
// depth 123438
Value w13939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82188 = c[0]; Value c2_82189 = c[1]; 
Value g_82190 = ({ const Value t206509 = x_82188; ({ const Value t206510[] = {Value(0.0), Value(({ Value t206511 = get(c2_82189, NM(367), SITE(128847)); (num(t206511) - num(get(c2_82189, NM(313), SITE(128848)))); })), Value(0.0), Value(({ Value t206512 = get(c2_82189, NM(367), SITE(128849)); (num(t206512) - (num(get(c2_82189, NM(313), SITE(128850))) * 0.35)); }))}; invoke(t206509, NM(66), SITE(128851), t206510, uint32_t(4)); }); });
(void)({ const Value t206513 = g_82190; ({ const Value t206514[] = {Value(0.0), TX(12718)}; invoke(t206513, NM(68), SITE(128852), t206514, uint32_t(2)); }); });
(void)({ const Value t206515 = g_82190; ({ const Value t206516[] = {Value(1.0), TX(1454)}; invoke(t206515, NM(68), SITE(128853), t206516, uint32_t(2)); }); });
(void)({ const Value t206517 = g_82190; set(x_82188, NM(49), t206517, SITE(128854)); t206517; });
(void)({ const Value t206518 = x_82188; invoke(t206518, NM(148), SITE(128855), nullptr, uint32_t(0)); });
(void)({ const Value t206519 = x_82188; ({ const Value t206520[] = {get(c2_82189, NM(0), SITE(128856)), get(c2_82189, NM(367), SITE(128857)), get(c2_82189, NM(313), SITE(128858)), Value(0.0), Value(G.TAU55_3590)}; invoke(t206519, NM(162), SITE(128859), t206520, uint32_t(5)); }); });
(void)({ const Value t206521 = x_82188; invoke(t206521, NM(74), SITE(128860), nullptr, uint32_t(0)); });
return undefined;
}
// digits 123698
Value w13958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82383 = c[0]; Value c2_82384 = c[1]; 
double h4_82385 = (truthy(get(c2_82384, NM(1116), SITE(129302))) ? 1.15 : (truthy(get(c2_82384, NM(310), SITE(129301))) ? (num(get(c2_82384, NM(103), SITE(129299))) * 0.66) : Jmin((num(get(c2_82384, NM(103), SITE(129300))) * 0.5), 1.25)));
(void)({ const Value t206969 = self; ({ const Value t206970[] = {p_82383, get(c2_82384, NM(286), SITE(129303)), get(c2_82384, NM(0), SITE(129304)), (truthy(get(c2_82384, NM(1116), SITE(129308))) ? Value(({ Value t206971 = get(c2_82384, NM(367), SITE(129305)); (num(t206971) - (num(get(c2_82384, NM(103), SITE(129306))) * 0.2)); })) : get(c2_82384, NM(367), SITE(129307))), Value(h4_82385), get(c2_82384, NM(368), SITE(129309))}; invoke(t206969, NM(1012), SITE(129310), t206970, uint32_t(6)); }); });
if (truthy(get(c2_82384, NM(1116), SITE(129311)))) {
(void)({ const Value t206972 = self; ({ const Value t206973[] = {p_82383, get(c2_82384, NM(1116), SITE(129312)), get(c2_82384, NM(0), SITE(129313)), ({ Value t206974 = get(c2_82384, NM(367), SITE(129314)); add(t206974, Value((num(get(c2_82384, NM(103), SITE(129315))) * 0.22))); }), Value(h4_82385), get(c2_82384, NM(368), SITE(129316))}; invoke(t206972, NM(1012), SITE(129317), t206973, uint32_t(6)); }); });
}
return undefined;
}
// curve3 123744
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82418 = c[0]; Value shut3_82419 = c[1]; 
Value n3_82420 = lengthOf(a2_82418, SITE(129367));

Value d_82424 = glue({TX(2295), ({ const Value t207037[] = {element(element(a2_82418, 0.0), 0.0)}; call(G.R2_3632, undefined, t207037, uint32_t(1)); }), TX(25), ({ const Value t207038[] = {element(element(a2_82418, 0.0), 1.0)}; call(G.R2_3632, undefined, t207038, uint32_t(1)); })});
{ double i_82433 = 0.0;
for (; ({ double t207040 = i_82433; less(Value(t207040), (truthy(shut3_82419) ? n3_82420 : Value((num(n3_82420) - 1.0))), 0); }); (i_82433 = (i_82433 + 1.0))) {
{
Value p_82434 = f13968(i_82433, shut3_82419, a2_82418, n3_82420); Value q2_82435 = f13968((i_82433 + 1.0), shut3_82419, a2_82418, n3_82420); double l_82436 = (f13969(p_82434, q2_82435) / 3.0); Value s2_82437 = f13970(i_82433, shut3_82419, n3_82420, a2_82418); Value t_82438 = f13970((truthy(shut3_82419) ? Jmod((i_82433 + 1.0), num(n3_82420)) : (i_82433 + 1.0)), shut3_82419, n3_82420, a2_82418);
if ((!truthy(s2_82437) && !truthy(t_82438))) {
{
(void)(d_82424 = ({ Value t207043 = d_82424; add(t207043, glue({TX(2296), ({ const Value t207041[] = {element(q2_82435, 0.0)}; call(G.R2_3632, undefined, t207041, uint32_t(1)); }), TX(25), ({ const Value t207042[] = {element(q2_82435, 1.0)}; call(G.R2_3632, undefined, t207042, uint32_t(1)); })})); }));
continue;
}
}
Value c2_82439 = (truthy(s2_82437) ? listed({({ Value t207044 = element(p_82434, 0.0); add(t207044, Value((num(element(s2_82437, 0.0)) * l_82436))); }), ({ Value t207045 = element(p_82434, 1.0); add(t207045, Value((num(element(s2_82437, 1.0)) * l_82436))); })}) : listed({({ const Value t207046[] = {element(p_82434, 0.0), element(q2_82435, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3634, undefined, t207046, uint32_t(3)); }), ({ const Value t207047[] = {element(p_82434, 1.0), element(q2_82435, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3634, undefined, t207047, uint32_t(3)); })})); Value e_82440 = (truthy(t_82438) ? listed({Value(({ Value t207048 = element(q2_82435, 0.0); (num(t207048) - (num(element(t_82438, 0.0)) * l_82436)); })), Value(({ Value t207049 = element(q2_82435, 1.0); (num(t207049) - (num(element(t_82438, 1.0)) * l_82436)); }))}) : listed({({ const Value t207050[] = {element(q2_82435, 0.0), element(p_82434, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3634, undefined, t207050, uint32_t(3)); }), ({ const Value t207051[] = {element(q2_82435, 1.0), element(p_82434, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3634, undefined, t207051, uint32_t(3)); })}));
(void)(d_82424 = ({ Value t207058 = d_82424; add(t207058, glue({TX(2312), ({ const Value t207052[] = {element(c2_82439, 0.0)}; call(G.R2_3632, undefined, t207052, uint32_t(1)); }), TX(25), ({ const Value t207053[] = {element(c2_82439, 1.0)}; call(G.R2_3632, undefined, t207053, uint32_t(1)); }), TX(335), ({ const Value t207054[] = {element(e_82440, 0.0)}; call(G.R2_3632, undefined, t207054, uint32_t(1)); }), TX(25), ({ const Value t207055[] = {element(e_82440, 1.0)}; call(G.R2_3632, undefined, t207055, uint32_t(1)); }), TX(335), ({ const Value t207056[] = {element(q2_82435, 0.0)}; call(G.R2_3632, undefined, t207056, uint32_t(1)); }), TX(25), ({ const Value t207057[] = {element(q2_82435, 1.0)}; call(G.R2_3632, undefined, t207057, uint32_t(1)); })})); }));
}
} }
return ({ Value t207059 = d_82424; add(t207059, (truthy(shut3_82419) ? TX(2297) : TX(26))); });
}
// l 123800
Value w13981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82478 = c[0]; Value t207136 = c[1]; if (t207136.undef()) t207136 = Value(0.4); Value w_82479 = t207136; Value t207137 = c[2]; if (t207137.undef()) t207137 = TX(1435); Value col_82480 = t207137; Value t207138 = c[3]; if (t207138.undef()) t207138 = Value(0.8); Value a2_82481 = t207138; Value t207139 = c[4]; if (t207139.undef()) t207139 = Value(0.0); Value o_82482 = t207139; 
(void)({ const Value t207140 = get(self, NM(99), SITE(129406)); ({ const Value t207141[] = {({ const Value t207142 = self; ({ const Value t207143[] = {t_82478, Value(false), o_82482}; invoke(t207142, NM(285), SITE(129407), t207143, uint32_t(3)); }); }), w_82479, col_82480, a2_82481}; invoke(t207140, NM(330), SITE(129408), t207141, uint32_t(4)); }); });
return undefined;
}
// blades 125689
Value w14144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_83084 = c[0]; 
return (equal(side7_83084, TX(1432)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_83084, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// drainer 126015
Value w14196(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_3760;
}
// plate 126040
Value w14221(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_3747;
}
// glow 126247
Value w14258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83269 = c[0]; Value b_83270 = c[1]; Value r_83271 = c[2]; Value c2_83272 = c[3]; Value al_83273 = c[4]; Value t209944 = c[5]; if (t209944.undef()) t209944 = r_83271; Value q2_83274 = t209944; 
(void)f1835(get(self, NM(0), SITE(131051)), a2_83269, b_83270, r_83271, q2_83274, c2_83272, al_83273);
return undefined;
}
// head4 126836
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value p_83509 = c[0]; Value s2_83510 = c[1]; Value f3_83511 = c[2]; Value d_83512 = c[3]; Value w_83513 = c[4]; 
(void)({ const Value t210720 = p_83509; ({ const Value t210721[] = {TX(13135), f3_83511}; invoke(t210720, NM(285), SITE(131477), t210721, uint32_t(2)); }); });
(void)({ const Value t210722 = p_83509; ({ const Value t210723[] = {TX(13136), w_83513, Value(0.0)}; invoke(t210722, NM(285), SITE(131478), t210723, uint32_t(3)); }); });
(void)({ const Value t210724 = p_83509; ({ const Value t210725[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK21_3708, Value(0.0)}; invoke(t210724, NM(284), SITE(131479), t210725, uint32_t(6)); }); });
(void)({ const Value t210726 = p_83509; ({ const Value t210727[] = {(truthy(({ const bool t210728 = equal(get(s2_83510, NM(1584), SITE(131480)), TX(218)); t210728 ? Value(t210728) : get(s2_83510, NM(773), SITE(131481)); })) ? TX(13137) : TX(13138)), d_83512}; invoke(t210726, NM(285), SITE(131482), t210727, uint32_t(2)); }); });
if (truthy(({ const Value t210729 = get(s2_83510, NM(781), SITE(131483)); truthy(t210729) ? t210729 : get(s2_83510, NM(1584), SITE(131484)); }))) {
(void)({ const Value t210730 = p_83509; ({ const Value t210731[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK21_3708, Value(0.0)}; invoke(t210730, NM(133), SITE(131485), t210731, uint32_t(5)); }); });
} else {
(void)({ const Value t210732 = p_83509; ({ const Value t210733[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK21_3708, Value(0.009)}; invoke(t210732, NM(330), SITE(131486), t210733, uint32_t(3)); }); });
}
if (truthy(get(s2_83510, NM(3159), SITE(131487)))) {
(void)({ const Value t210734 = p_83509; ({ const Value t210735[] = {TX(13139), TX(13140), Value(0.0)}; invoke(t210734, NM(285), SITE(131488), t210735, uint32_t(3)); }); });
}
if (truthy(get(s2_83510, NM(1869), SITE(131489)))) {
(void)({ const Value t210736 = p_83509; ({ const Value t210737[] = {Value(0.17), Value((-0.045)), Value(function(w14324, "", 1, {}, 2)), Value(1.3)}; invoke(t210736, NM(546), SITE(131490), t210737, uint32_t(4)); }); });
}
if (truthy(get(s2_83510, NM(3160), SITE(131491)))) {
(void)({ const Value t210738 = p_83509; ({ const Value t210739[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_83512, Value(0.012)}; invoke(t210738, NM(330), SITE(131492), t210739, uint32_t(3)); }); });
}
return undefined;
}
// robot 126864
Value w14327(const Call& c) { (void)c;     Value p_83528 = c[0]; Value t210778 = c[1]; if (t210778.undef()) t210778 = Value(object()); Value s2_83529 = t210778; 
(void)({ const Value t210779 = p_83528; ({ const Value t210780[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210779, NM(82), SITE(131512), t210780, uint32_t(3)); }); });
(void)({ const Value t210781 = p_83528; ({ const Value t210782[] = {TX(13154), TX(70)}; invoke(t210781, NM(285), SITE(131513), t210782, uint32_t(2)); }); });
(void)({ const Value t210783 = p_83528; ({ const Value t210784[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(2397), Value(0.0)}; invoke(t210783, NM(313), SITE(131514), t210784, uint32_t(6)); }); });
(void)({ const Value t210785 = p_83528; ({ const Value t210786[] = {Value((less(get(s2_83529, NM(121), SITE(131515)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_83529, NM(89), SITE(131516))), 1.2) < 0.6) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t210785, NM(133), SITE(131517), t210786, uint32_t(5)); }); });
if (truthy(get(s2_83529, NM(187), SITE(131518)))) {
(void)({ const Value t210787 = p_83528; ({ const Value t210788[] = {Value(0.0), Value(0.09), Value(function(w14328, "", 1, {}, 2))}; invoke(t210787, NM(546), SITE(131519), t210788, uint32_t(3)); }); });
}
return undefined;
}
// over_ 130368
Value w14599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85013 = c[0]; Value L2_85014 = c[1]; 
Value m3_85015 = get(self, NM(361), SITE(135011)); Value C3_85016 = get(self, NM(127), SITE(135012)); double x12_85017 = (num(get(C3_85016, NM(11), SITE(135013))) / 2.0); double hc_85018 = (num(get(C3_85016, NM(103), SITE(135014))) * 0.42); double R22_85019 = (({ double t215161 = Jpow(num(get(C3_85016, NM(11), SITE(135015))), 2.0); (t215161 + Jpow(num(get(C3_85016, NM(103), SITE(135016))), 2.0)); }) / 12.0); Value box10_85020 = listed({listed({Value((-x12_85017)), Value(0.25)}), listed({get(C3_85016, NM(660), SITE(135017)), Value(0.0)}), listed({get(C3_85016, NM(473), SITE(135018)), Value(0.0)}), listed({Value(x12_85017), Value(0.3)}), listed({Value(((-x12_85017) * 0.72)), Value((num(get(C3_85016, NM(103), SITE(135019))) * 0.72))}), listed({Value(((-x12_85017) * 0.25)), get(C3_85016, NM(103), SITE(135020))}), listed({Value((x12_85017 * 0.2)), get(C3_85016, NM(103), SITE(135021))}), listed({Value((x12_85017 * 0.8)), Value((num(get(C3_85016, NM(103), SITE(135022))) * 0.62))})}); double S37_85021 = std::sin(num(get(m3_85015, NM(1602), SITE(135023)))); double K_85022 = std::cos(num(get(m3_85015, NM(1602), SITE(135024))));
double low9_85023 = 1000000000.0; double at11_85024 = 0.0;
for (Walk t215162(box10_85020); t215162.next();) { const Value t215163 = listOf(t215162.now()); Value a2_85028 = element(t215163, 0.0); Value b_85029 = element(t215163, 1.0);
{
double y_85030 = ({ double t215164 = (num(a2_85028) * S37_85021); (t215164 + (num(b_85029) * K_85022)); });
if ((y_85030 < low9_85023)) {
{
(void)(low9_85023 = y_85030);
(void)(at11_85024 = ({ double t215165 = (num(a2_85028) * K_85022); (t215165 - (num(b_85029) * S37_85021)); }));
}
}
}
}
double cx_85025 = ((-hc_85018) * S37_85021); double d_85026 = (cx_85025 - at11_85024); Value was_85027 = get(self, NM(335), SITE(135025));
(void)({ const double t215166 = (-low9_85023); set(self, NM(123), Value(t215166), SITE(135026)); t215166; });
(void)({ const Value t215167 = m3_85015; const Value t215169 = get(t215167, NM(3250), SITE(135027)); const Value t215170 = add(t215169, Value(((((-G.G12_3887) * d_85026) / ((R22_85019 + (d_85026 * d_85026)) + ((hc_85018 * hc_85018) * 0.5))) * num(h4_85013)))); set(t215167, NM(3250), t215170, SITE(135028)); t215170; });
if ((!truthy(get(self, NM(740), SITE(135029))) && less(get(m3_85015, NM(1602), SITE(135030)), Value(1.35), 0))) {
(void)({ const Value t215171 = m3_85015; const Value t215173 = get(t215171, NM(3250), SITE(135031)); const Value t215174 = add(t215173, Value((6.5 * num(h4_85013)))); set(t215171, NM(3250), t215174, SITE(135032)); t215174; });
}
if ((!equal(was_85027, ({ 0.0; undefined; })) && (std::fabs((at11_85024 - num(was_85027))) > 0.5))) {
{
(void)({ const Value t215175 = m3_85015; const Value t215177 = get(t215175, NM(3250), SITE(135033)); const double t215178 = (num(t215177) * 0.52); set(t215175, NM(3250), Value(t215178), SITE(135034)); t215178; });
if (less(get(m3_85015, NM(1602), SITE(135035)), Value(1.2), 1)) {
{
(void)({ const double t215179 = 1.0; set(self, NM(740), Value(t215179), SITE(135036)); t215179; });
{ double i_85031 = 0.0;
for (; (i_85031 < 6.0); (i_85031 = (i_85031 + 1.0))) {
(void)({ const Value t215181 = L2_85014; ({ const Value t215182[] = {Value(5.0), ({ Value t215183 = get(m3_85015, NM(0), SITE(135037)); add(t215183, Value(at11_85024)); }), Value(0.05), Value((num(get(m3_85015, NM(2364), SITE(135038))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t215181, NM(771), SITE(135039), t215182, uint32_t(7)); }); });
} }
{ double i_85032 = 0.0;
for (; (i_85032 < 5.0); (i_85032 = (i_85032 + 1.0))) {
(void)({ const Value t215185 = L2_85014; ({ const Value t215186[] = {((i_85032 < 3.0) ? get(G.BIT_2145, NM(2847), SITE(135040)) : get(G.BIT_2145, NM(392), SITE(135041))), ({ Value t215187 = get(m3_85015, NM(0), SITE(135042)); add(t215187, Value(at11_85024)); }), Value(0.3), Value(({ Value t215189 = get(m3_85015, NM(2364), SITE(135043)); (num(t215189) * (0.4 + (0.5 * num(({ const Value t215188[] = {Value(i_85032)}; call(G.rand_3888, undefined, t215188, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t215190[] = {Value((i_85032 + 3.0))}; call(G.rand_3888, undefined, t215190, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t215191[] = {Value(i_85032)}; call(G.rand_3888, undefined, t215191, uint32_t(1)); }))))), Value(0.04)}; invoke(t215185, NM(2850), SITE(135044), t215186, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t215192 = at11_85024; set(self, NM(335), Value(t215192), SITE(135045)); t215192; });
(void)({ const Value t215193 = m3_85015; const Value t215195 = get(t215193, NM(1602), SITE(135046)); const Value t215196 = add(t215195, Value((num(get(m3_85015, NM(3250), SITE(135047))) * num(h4_85013)))); set(t215193, NM(1602), t215196, SITE(135048)); t215196; });
(void)({ const Value t215197 = m3_85015; const Value t215199 = get(t215197, NM(3250), SITE(135049)); const double t215200 = (num(t215199) * (1.0 - (0.6 * num(h4_85013)))); set(t215197, NM(3250), Value(t215200), SITE(135050)); t215200; });
(void)({ const double t215203 = Jmax(0.0, ({ Value t215202 = get(m3_85015, NM(2364), SITE(135051)); (num(t215202) - (({ double t215201 = (truthy(get(self, NM(740), SITE(135052))) ? 0.42 : 0.05); (t215201 * G.G12_3887); }) * num(h4_85013))); })); set(m3_85015, NM(2364), Value(t215203), SITE(135053)); t215203; });
(void)({ const Value t215204 = m3_85015; const Value t215206 = get(t215204, NM(0), SITE(135054)); const Value t215207 = add(t215206, Value((num(get(m3_85015, NM(2364), SITE(135055))) * num(h4_85013)))); set(t215204, NM(0), t215207, SITE(135056)); t215207; });
return undefined;
}
// broken 131135
Value w14666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85444 = c[0]; Value rival_85445 = c[1]; Value dt_85446 = c[2]; Value s2_85447 = c[3]; 
Value sc_85448 = get(self, NM(2108), SITE(136018)); Value a2_85449 = ({ Value t216177 = G.ART_1142; element(t216177, get(self, NM(9), SITE(136019))); }); Value g_85450 = get(sc_85448, NM(2849), SITE(136020)); Value W6_85451 = ({ const Value t216179 = self; Value t216178 = get(t216179, NM(1420), SITE(136021)); if (!truthy(t216178)) { t216178 = construct(get(self, NM(3277), SITE(136023)), nullptr, uint32_t(0)); set(t216179, NM(1420), t216178, SITE(136022)); } t216178; }); Value l_85452 = Value(array());
if (truthy(({ const Value t216180 = get(sc_85448, NM(537), SITE(136024)); !truthy(t216180) ? t216180 : g_85450; }))) {
{
Value coat3_85463 = get(({ const Value t216181[] = {get(self, NM(9), SITE(136025))}; call(G.worn_1101, undefined, t216181, uint32_t(1)); }), NM(127), SITE(136026)); Value k_85464 = add(add(get(self, NM(9), SITE(136027)), TX(502)), coat3_85463);
if (!equal(({ Value t216183; t216183 = ({ const Value t216184 = get(W6_85451, NM(127), SITE(136028)); if (t216184.none()) goto L216182; get(t216184, NM(1), SITE(136029)); }); L216182: t216183; }), k_85464)) {
(void)({ const Value t216185 = W6_85451; ({ const Value t216186[] = {({ Obj* t216187 = object(2); copyInto(t216187, ({ Value t216188 = get(self, NM(9), SITE(136030)); Value t216189 = get(sc_85448, NM(9), SITE(136031)); f14667(t216188, t216189, get(sc_85448, NM(510), SITE(136032)), coat3_85463, k_85464); })); t216187->put(NM(1805), Value(({ Value t216191 = get(get(sc_85448, NM(127), SITE(136033)), NM(1805), SITE(136034)); (num(t216191) - (num(({ Value t216190 = get(g_85450, NM(646), SITE(136035)); add(t216190, get(g_85450, NM(171), SITE(136036))); })) / 2.0)); }))); Value{t216187}; })}; invoke(t216185, NM(907), SITE(136037), t216186, uint32_t(1)); }); });
}
(void)({ const Value t216192 = W6_85451; ({ const Value t216193[] = {sc_85448, Value(({ Value t216198 = ({ Value t216195 = get(sc_85448, NM(442), SITE(136038)); add(t216195, Value((num(({ Value t216194 = get(g_85450, NM(646), SITE(136039)); add(t216194, get(g_85450, NM(171), SITE(136040))); })) / 2.0))); }); (num(t216198) - ({ Value t216197 = ({ const Value t216196 = get(t_85444, NM(1621), SITE(136041)); truthy(t216196) ? t216196 : Value(0.0); }); (num(t216197) - (num(lengthOf(a2_85449, SITE(136042))) / 2.0)); })); })), dt_85446}; invoke(t216192, NM(2405), SITE(136043), t216193, uint32_t(3)); }); });
(void)({ const Value t216199 = l_85452; ({ const Value t216200[] = {listed({W6_85451, made(SHAPE(2036), {s2_85447, Value(0.0)})})}; invoke(t216199, NM(5), SITE(136044), t216200, uint32_t(1)); }); });
}
}
Value V3_85454 = ({ const Value t216202 = self; Value t216201 = get(t216202, NM(3279), SITE(136045)); if (!truthy(t216201)) { t216201 = construct(get(self, NM(3277), SITE(136047)), nullptr, uint32_t(0)); set(t216202, NM(3279), t216201, SITE(136046)); } t216201; });
if (truthy(({ const Value t216206 = ({ const Value t216204 = rival_85445; !truthy(t216204) ? t216204 : Value(({ Value t216203 = get(rival_85445, NM(1820), SITE(136048)); !equal(t216203, ({ 0.0; undefined; })); })); }); !truthy(t216206) ? t216206 : Value(({ Value t216205 = get(rival_85445, NM(1621), SITE(136049)); less(t216205, get(rival_85445, NM(1820), SITE(136050)), 3); })); }))) {
{
Value i_85465 = get(rival_85445, NM(9), SITE(136051)); Value A3_85466 = element(G.ART_1142, i_85465); Value k_85467 = add(i_85465, get(rival_85445, NM(18), SITE(136052)));
if (!equal(({ Value t216208; t216208 = ({ const Value t216209 = get(V3_85454, NM(127), SITE(136053)); if (t216209.none()) goto L216207; get(t216209, NM(1), SITE(136054)); }); L216207: t216208; }), k_85467)) {
(void)({ const Value t216210 = V3_85454; ({ const Value t216211[] = {({ Obj* t216212 = object(2); copyInto(t216212, ({ Value t216216 = (equal(i_85465, Value(5.0)) ? TX(6684) : (less(lengthOf(A3_85466, SITE(136055)), Value(2.6), 0) ? TX(1239) : TX(2311))); f14667(i_85465, t216216, Value(2000.0), ({ Value t216214; t216214 = ({ const Value t216215 = get(rival_85445, NM(999), SITE(136056)); if (t216215.none()) goto L216213; get(t216215, NM(127), SITE(136057)); }); L216213: t216214; }), k_85467); })); t216212->put(NM(1805), Value((num(lengthOf(A3_85466, SITE(136058))) * 0.22))); Value{t216212}; })}; invoke(t216210, NM(907), SITE(136059), t216211, uint32_t(1)); }); });
}
Value v_85468 = ({ const Value t216220 = ({ Value t216218; t216218 = ({ const Value t216219 = get(self, NM(3280), SITE(136060)); if (t216219.none()) goto L216217; get(t216219, NM(321), SITE(136061)); }); L216217: t216218; }); truthy(t216220) ? t216220 : Value(0.0); });
if (!truthy(get(V3_85454, NM(84), SITE(136062)))) {
{
(void)({ const Value t216221 = V3_85454; ({ const Value t216222[] = {made(SHAPE(2037), {TX(1121), Value(Jmax(20.0, (num(v_85468) * 3.6))), add(i_85465, Value(1.0))})}; invoke(t216221, NM(909), SITE(136063), t216222, uint32_t(1)); }); });
(void)({ const double t216224 = ({ Value t216223 = get(rival_85445, NM(1621), SITE(136064)); (num(t216223) - (num(lengthOf(A3_85466, SITE(136065))) / 2.0)); }); set(V3_85454, NM(320), Value(t216224), SITE(136066)); t216224; });
}
}
(void)({ const Value t216225 = V3_85454; ({ const Value t216226[] = {Value(({ double t216228 = ({ Value t216227 = get(rival_85445, NM(1621), SITE(136067)); (num(t216227) - (num(lengthOf(A3_85466, SITE(136068))) / 2.0)); }); (t216228 - num(get(V3_85454, NM(320), SITE(136069)))); })), v_85468}; invoke(t216225, NM(595), SITE(136070), t216226, uint32_t(2)); }); });
(void)({ const Value t216229 = V3_85454; ({ const Value t216230[] = {dt_85446}; invoke(t216229, NM(512), SITE(136071), t216230, uint32_t(1)); }); });
(void)({ const Value t216231 = V3_85454; set(rival_85445, NM(1420), t216231, SITE(136072)); t216231; });
(void)({ const Value t216232 = l_85452; ({ const Value t216233[] = {listed({V3_85454, made(SHAPE(2036), {add(s2_85447, get(V3_85454, NM(320), SITE(136073))), Value((-3.7))})})}; invoke(t216232, NM(5), SITE(136074), t216233, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_85454, NM(84), SITE(136075)))) {
(void)({ const Value t216234 = V3_85454; invoke(t216234, NM(327), SITE(136076), nullptr, uint32_t(0)); });
}
}
return l_85452;
}
// headOf 131493
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85636 = c[0]; 
return ({ const Value t216799 = ({ const Value t216798 = ({ Value t216792 = G.OWN8_3913; element(t216792, ({ const Value t216791 = get(c2_85636, NM(1780), SITE(136678)); !t216791.none() ? t216791 : get(c2_85636, NM(302), SITE(136679)); })); }); truthy(t216798) ? t216798 : ({ Value t216794; t216794 = ({ const Value t216797 = ({ const Value t216795 = G.HEADS2_3912; ({ const Value t216796[] = {Value(function(w14697, "", 1, {c2_85636}, 2))}; invoke(t216795, NM(469), SITE(136680), t216796, uint32_t(1)); }); }); if (t216797.none()) goto L216793; element(t216797, 0.0); }); L216793: t216794; }); }); truthy(t216799) ? t216799 : G.FUN_3915; });
}
// keys2 131529
Value w14706(const Call& c) { (void)c;     Value id_85650 = c[0]; 
return ({ const Value t216833 = ({ const Value t216831 = global(NM(2), SITE(136697)); ({ const Value t216832[] = {global(NM(3288), SITE(136698))}; invoke(t216831, NM(557), SITE(136699), t216832, uint32_t(1)); }); }); ({ const Value t216834[] = {Value(function(w14707, "", 1, {id_85650}, 2))}; invoke(t216833, NM(4), SITE(136700), t216834, uint32_t(1)); }); });
}
// function 131682
Value w14729(const Call& c) { (void)c;     Value c2_85682 = c[0]; 
return glue({TX(13322), ({ const Value t216957 = c2_85682; ({ const Value t216958[] = {Value(0.0)}; invoke(t216957, NM(318), SITE(136804), t216958, uint32_t(1)); }); }), TX(1399)});
}
// labels 131985
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_85810 = get(({ Value t217402 = get(get(self, NM(3282), SITE(137310)), NM(1371), SITE(137311)); element(t217402, get(self, NM(302), SITE(137312))); }), NM(1183), SITE(137313)); Value t_85811 = get(self, NM(89), SITE(137314)); Value o_85812 = Value(function(w14775, "o", 2, {self}, 2)); Value car3_85813 = ({ const Value t217403 = self; invoke(t217403, NM(907), SITE(137315), nullptr, uint32_t(0)); });
(void)({ const Value t217404[] = {TX(4501), ({ const Value t217405 = G.U_106; ({ const Value t217406[] = {TX(4501), Value(({ Value t217407 = get(s2_85810, NM(1803), SITE(137316)); (num(t217407) * num(get(t_85811, NM(1803), SITE(137317)))); })), Value(2.0)}; invoke(t217405, NM(283), SITE(137318), t217406, uint32_t(3)); }); })}; call(o_85812, undefined, t217404, uint32_t(2)); });
(void)({ const Value t217408[] = {TX(4230), (truthy(get(t_85811, NM(1918), SITE(137320))) ? glue({TX(4405), Value(Jround((num(get(t_85811, NM(1918), SITE(137319))) * 100.0))), TX(4424)}) : TX(341))}; call(o_85812, undefined, t217408, uint32_t(2)); });
(void)({ const Value t217409[] = {TX(13363), glue({Value(Jround(({ Value t217410 = get(s2_85810, NM(1749), SITE(137321)); (num(t217410) * num(get(t_85811, NM(2160), SITE(137322)))); }))), TX(4808)})}; call(o_85812, undefined, t217409, uint32_t(2)); });
(void)({ const Value t217411[] = {TX(17), ({ const Value t217412 = G.U_106; ({ const Value t217413[] = {TX(4683), get(t_85811, NM(556), SITE(137323)), Value(1.0)}; invoke(t217412, NM(283), SITE(137324), t217413, uint32_t(3)); }); })}; call(o_85812, undefined, t217411, uint32_t(2)); });
(void)({ const Value t217414[] = {TX(4245), glue({Value(Jround((num(({ const Value t217415 = get(t_85811, NM(64), SITE(137325)); !t217415.none() ? t217415 : Value(1.0); })) * 100.0))), TX(4424)})}; call(o_85812, undefined, t217414, uint32_t(2)); });
(void)({ const Value t217416[] = {TX(1915), glue({Value((Jround((num(({ Value t217419 = get(s2_85810, NM(1748), SITE(137326)); add(t217419, Value(({ Value t217418 = get(t_85811, NM(2206), SITE(137327)); (num(t217418) * ({ Value t217417 = get(s2_85810, NM(1749), SITE(137328)); (num(t217417) - num(get(s2_85810, NM(1748), SITE(137329)))); })); }))); })) / 10.0)) * 10.0)), TX(4808)})}; call(o_85812, undefined, t217416, uint32_t(2)); });
(void)({ const Value t217420[] = {TX(4246), glue({TX(4794), ({ const Value t217421 = get(t_85811, NM(1998), SITE(137330)); ({ const Value t217422[] = {Value(2.0)}; invoke(t217421, NM(81), SITE(137331), t217422, uint32_t(1)); }); })})}; call(o_85812, undefined, t217420, uint32_t(2)); });
(void)({ const Value t217423 = get(car3_85813, NM(1750), SITE(137332)); ({ const Value t217424[] = {Value(function(w14776, "", 2, {o_85812, s2_85810}, 2))}; invoke(t217423, NM(12), SITE(137333), t217424, uint32_t(1)); }); });
double p_85814 = (({ Value t217425 = (equal(get(s2_85810, NM(1884), SITE(137335)), TX(2798)) ? Value(1.0) : get(t_85811, NM(1803), SITE(137334))); (num(t217425) * (1.0 + (0.55 * num(get(t_85811, NM(1918), SITE(137336)))))); }) - 1.12); double rev_85815 = (num(get(t_85811, NM(2160), SITE(137337))) - 1.025); double sec6_85816 = Jmax(0.0, ((p_85814 > 0.0) ? ((1.3 * Jpow((p_85814 / 0.1), 1.65)) + (p_85814 * 24.0)) : 0.0)); double rr2_85817 = ((rev_85815 > 0.0) ? (2.4 * Jpow((rev_85815 / 0.045), 2.1)) : 0.0); Value hard_85818 = ({ const Value t217426 = get(self, NM(3282), SITE(137338)); invoke(t217426, NM(3324), SITE(137339), nullptr, uint32_t(0)); }); double worst_85819 = ((sec6_85816 + rr2_85817) * num(hard_85818));
(void)({ Value t217430 = ({ const Value t217427 = get(self, NM(259), SITE(137340)); ({ const Value t217428[] = {TX(13447)}; invoke(t217427, NM(2232), SITE(137341), t217428, uint32_t(1)); }); }); ({ const Value t217429 = (!truthy(hard_85818) ? TX(13440) : ((worst_85819 < 0.5) ? TX(13441) : glue({TX(13347), ((worst_85819 < 4.0) ? TX(13442) : ((worst_85819 < 11.0) ? TX(13443) : TX(13444))), TX(13445), Value(Jmax(1.0, Jround((100.0 / worst_85819)))), TX(13446)}))); set(t217430, NM(2214), t217429, SITE(137342)); t217429; }); });
return undefined;
}
// function 131997
Value w14776(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85812 = c.fn->held_()[0]; const Value s2_85810 = c.fn->held_()[1];  Value r_85823 = c[0]; Value g_85824 = c[1]; 
return ({ const Value t217434[] = {add(TX(1369), g_85824), glue({({ const Value t217435 = G.U_106; ({ const Value t217436[] = {Value(((((num(get(s2_85810, NM(1749), SITE(137346))) * M_PI) / 30.0) / num(r_85823)) * 3.6))}; invoke(t217435, NM(321), SITE(137347), t217436, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(137348))})}; call(o_85812, undefined, t217434, uint32_t(2)); });
}
// roar 132181
Value w14790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85860 = c[0]; 
return ({ const bool t217486 = ({ Value t217483 = get(c2_85860, NM(2360), SITE(137412)); equal(t217483, Value(G.RUN2_3947)); }); t217486 ? Value(t217486) : ({ const bool t217485 = ({ Value t217484 = get(c2_85860, NM(2360), SITE(137413)); less(t217484, Value(G.RUN2_3947), 0); }); !t217485 ? Value(t217485) : get(get(get(c2_85860, NM(916), SITE(137414)), NM(2201), SITE(137415)), NM(3325), SITE(137416)); }); });
}
// greet 132438
Value w14806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_85890 = get(self, NM(3343), SITE(137643));
if (!truthy(get(self, NM(3342), SITE(137644)))) {
return undefined;
}
(void)({ const bool t217749 = false; set(self, NM(3342), Value(t217749), SITE(137645)); t217749; });
(void)({ const Value t217750 = self; ({ const Value t217751[] = {Value((0.1 + (0.2 * num(L2_85890))))}; invoke(t217750, NM(3096), SITE(137646), t217751, uint32_t(1)); }); });
if (truthy(get(self, NM(3348), SITE(137647)))) {
(void)({ const Value t217752 = self; ({ const Value t217753[] = {Value(0.45), Value(0.0), listed({TX(742), TX(985), TX(955)}), made(SHAPE(2067), {Value(0.2), Value(1.2)})}; invoke(t217752, NM(3345), SITE(137648), t217753, uint32_t(4)); }); });
} else {
if (less(L2_85890, Value(0.85), 1)) {
{
(void)({ const Value t217754 = self; ({ const Value t217755[] = {Value(0.6), Value(0.0), listed({TX(802), TX(985), TX(1233)}), made(SHAPE(2067), {Value(0.35), Value(1.0)})}; invoke(t217754, NM(3345), SITE(137649), t217755, uint32_t(4)); }); });
(void)({ const Value t217756 = self; ({ const Value t217757[] = {Value(0.5), Value(0.0), TX(13462), made(SHAPE(2064), {Value(2.5)})}; invoke(t217756, NM(3345), SITE(137650), t217757, uint32_t(4)); }); });
}
} else {
if (less(L2_85890, Value(0.5), 1)) {
(void)({ const Value t217758 = self; ({ const Value t217759[] = {Value(0.25), Value(0.0), listed({TX(985), TX(1233), TX(13462)}), made(SHAPE(2067), {Value(0.1), Value(1.2)})}; invoke(t217758, NM(3345), SITE(137651), t217759, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 133280
Value w14958(const Call& c) { (void)c;     Value e_86255 = c[0]; 
return Value((({ Value t219497 = ({ const Value t219493 = e_86255; ({ const Value t219494[] = {TX(2136), TX(13503)}; invoke(t219493, NM(6), SITE(139111), t219494, uint32_t(2)); }); }); (num(t219497) * num(({ const Value t219495 = e_86255; ({ const Value t219496[] = {Value(0.0), Value(5.0)}; invoke(t219495, NM(493), SITE(139112), t219496, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133335
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value e_86306 = c[0]; 
return Value((({ double t219807 = ({ double t219804 = ({ Value t219801 = ({ const Value t219798 = e_86306; ({ const Value t219799[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t219798, NM(510), SITE(139261), t219799, uint32_t(3)); }); }); (num(t219801) * num(({ const Value t219800[] = {get(e_86306, NM(294), SITE(139262)), Value(20.0), Value(25.0)}; call(G.up3_3967, undefined, t219800, uint32_t(3)); }))); }); (t219804 * num(({ const Value t219802 = e_86306; ({ const Value t219803[] = {Value(4.0), Value(14.0)}; invoke(t219802, NM(493), SITE(139263), t219803, uint32_t(2)); }); }))); }); (t219807 * num(({ const Value t219805 = e_86306; ({ const Value t219806[] = {TX(253), TX(320), TX(1735)}; invoke(t219805, NM(6), SITE(139264), t219806, uint32_t(3)); }); }))); }) * 1.6));
}
// function 133368
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value e_86336 = c[0]; 
return Value(({ Value t220078 = ({ const Value t220075 = e_86336; ({ const Value t220076[] = {TX(13539), Value(1600.0)}; invoke(t220075, NM(2053), SITE(139373), t220076, uint32_t(2)); }); }); (num(t220078) * num(({ const Value t220077[] = {e_86336}; call(G.work_3972, undefined, t220077, uint32_t(1)); }))); }));
}
// function 133390
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value e_86358 = c[0]; 
return Value((({ Value t220252 = (equal(get(e_86358, NM(287), SITE(139448)), TX(225)) ? ({ const Value t220244[] = {e_86358, TX(13531), TX(13514)}; call(G.at9_3969, undefined, t220244, uint32_t(3)); }) : ({ Value t220250 = ({ const Value t220245 = e_86358; ({ const Value t220246[] = {TX(289)}; invoke(t220245, NM(6), SITE(139444), t220246, uint32_t(1)); }); }); add(t220250, Value((equal(get(e_86358, NM(287), SITE(139447)), TX(666)) ? ({ Value t220249 = ({ const Value t220247 = e_86358; ({ const Value t220248[] = {TX(337)}; invoke(t220247, NM(6), SITE(139445), t220248, uint32_t(1)); }); }); (num(t220249) * (equal(get(e_86358, NM(491), SITE(139446)), TX(2171)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t220252) * num(({ const Value t220251[] = {get(e_86358, NM(1162), SITE(139449)), Value(0.35), Value(0.6)}; call(G.up3_3967, undefined, t220251, uint32_t(3)); }))); }) * 2.0));
}
// function 133550
Value w15160(const Call& c) { (void)c;     Value e_86465 = c[0]; 
return Value(({ double t220784 = ({ double t220783 = ({ Value t220780 = ({ const Value t220776 = e_86465; ({ const Value t220777[] = {TX(13493), TX(253), TX(329), TX(1711), TX(2136)}; invoke(t220776, NM(6), SITE(139720), t220777, uint32_t(5)); }); }); (num(t220780) * num(({ const Value t220778 = e_86465; ({ const Value t220779[] = {Value((-3.0)), Value(2.0)}; invoke(t220778, NM(493), SITE(139721), t220779, uint32_t(2)); }); }))); }); (t220783 * num(add(Value(0.3), ({ const Value t220781 = e_86465; ({ const Value t220782[] = {Value(60.0), Value(240.0)}; invoke(t220781, NM(510), SITE(139722), t220782, uint32_t(2)); }); })))); }); (t220784 * (truthy(get(e_86465, NM(2763), SITE(139723))) ? 0.5 : 1.0)); }));
}
// function 133556
Value w15166(const Call& c) { (void)c;     Value e_86471 = c[0]; 
return Value((({ Value t220828 = ({ Value t220825 = ({ const Value t220821 = e_86471; ({ const Value t220822[] = {TX(1711), TX(329), TX(1644), TX(13493)}; invoke(t220821, NM(6), SITE(139739), t220822, uint32_t(4)); }); }); add(t220825, Value((0.3 * num(({ const Value t220823 = e_86471; ({ const Value t220824[] = {TX(2136)}; invoke(t220823, NM(6), SITE(139740), t220824, uint32_t(1)); }); }))))); }); (num(t220828) * num(({ const Value t220826 = e_86471; ({ const Value t220827[] = {Value(12.0), Value(22.0)}; invoke(t220826, NM(493), SITE(139741), t220827, uint32_t(2)); }); }))); }) * 0.5));
}
// cools 134136
Value w15331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86821 = c[0]; Value dt_86822 = c[1]; 
Value t_86823 = get(self, NM(89), SITE(140969));
if (truthy(get(o_86821, NM(2178), SITE(140970)))) {
{
(void)({ const double t222414 = Jmin(1.0, num(({ Value t222413 = ({ const Value t222412 = get(self, NM(1735), SITE(140971)); truthy(t222412) ? t222412 : Value(0.0); }); add(t222413, Value((num(dt_86822) / 90.0))); }))); set(self, NM(1735), Value(t222414), SITE(140972)); t222414; });
(void)({ const Value t222417 = ({ Value t222416 = add(t_86823, Value(7.0)); add(t222416, Value((6.0 * num(({ const Value t222415 = self; invoke(t222415, NM(1282), SITE(140973), nullptr, uint32_t(0)); }))))); }); set(self, NM(3447), t222417, SITE(140974)); t222417; });
return undefined;
}
}
if (!less(get(self, NM(1735), SITE(140975)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t222419 = Jmax(0.0, ({ Value t222418 = get(self, NM(1735), SITE(140976)); (num(t222418) - (num(dt_86822) / 190.0)); })); set(self, NM(1735), Value(t222419), SITE(140977)); t222419; });
if (((less(get(self, NM(636), SITE(140978)), Value(2.0), 0) || less(get(self, NM(1735), SITE(140979)), Value(0.12), 0)) || less(t_86823, ({ const Value t222420 = get(self, NM(3447), SITE(140980)); !t222420.none() ? t222420 : Value(0.0); }), 0))) {
return undefined;
}
Value k_86824 = ({ Value t222423 = ({ const Value t222421 = self; ({ const Value t222422[] = {TX(13562)}; invoke(t222421, NM(3443), SITE(140981), t222422, uint32_t(1)); }); }); element(t222423, (less(get(self, NM(1735), SITE(140982)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t222427 = ({ Value t222426 = add(t_86823, Value(15.0)); add(t222426, Value(({ double t222425 = (30.0 * (1.0 - num(get(self, NM(1735), SITE(140983))))); (t222425 * num(add(Value(1.0), ({ const Value t222424 = self; invoke(t222424, NM(1282), SITE(140984), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3447), t222427, SITE(140985)); t222427; });
if (truthy(k_86824)) {
{
(void)({ Value t222429; t222429 = ({ const Value t222430 = get(self, NM(133), SITE(140986)); const Value t222431 = get(t222430, NM(3371), SITE(140987)); if (t222431.none()) goto L222428; ({ const Value t222432[] = {k_86824, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1735), SITE(140988)))))))}; call(t222431, t222430, t222432, uint32_t(2)); }); }); L222428: t222429; });
(void)({ Value t222434; t222434 = ({ const Value t222435 = self; const Value t222436 = get(t222435, NM(1802), SITE(140989)); if (t222436.none()) goto L222433; ({ const Value t222437[] = {made(SHAPE(2100), {t_86823, k_86824})}; call(t222436, t222435, t222437, uint32_t(1)); }); }); L222433: t222434; });
}
}
return undefined;
}
// landOf2 134289
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value l_86897 = c[0]; 
return (truthy(({ const Value t222707 = G.LANDS3_4006; ({ const Value t222708[] = {l_86897}; invoke(t222707, NM(401), SITE(141273), t222708, uint32_t(1)); }); })) ? l_86897 : ({ const Value t222706 = element(G.ALSO_4007, l_86897); truthy(t222706) ? t222706 : TX(12); }));
}
// takes 134376
Value w15348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86901 = c[0]; 
return ({ const Value t222742 = self; ({ const Value t222743[] = {k_86901}; invoke(t222742, NM(3437), SITE(141308), t222743, uint32_t(1)); }); });
}
// q_ 137262
double f15638(Value v_88288) { 
return (Jround((num(v_88288) / 10.0)) * 10.0);
}
Value w15638(const Call& c) { (void)c;  return Value(f15638(c[0])); }
// walk 138051
Value w15711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88543 = c[0]; 
if (truthy(({ const bool t227849 = !truthy(get(self, NM(2245), SITE(146090))); t227849 ? Value(t227849) : get(self, NM(901), SITE(146091)); }))) {
return Value(false);
}
return ({ const Value t227850 = get(self, NM(848), SITE(146092)); ({ const Value t227851[] = {kind3_88543}; invoke(t227850, NM(3139), SITE(146093), t227851, uint32_t(1)); }); });
}
// cut 138055
Value w15712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(901), SITE(146094)))) {
(void)({ const Value t227852 = get(self, NM(848), SITE(146095)); ({ const Value t227853[] = {get(self, NM(901), SITE(146096))}; invoke(t227852, NM(85), SITE(146097), t227853, uint32_t(1)); }); });
}
return undefined;
}
// money 139510
Value w15825(const Call& c) { (void)c;     Value v_88934 = c[0]; 
return ({ Value t229139 = add((less(v_88934, Value(0.0), 0) ? TX(4406) : TX(26)), TX(13795)); add(t229139, ({ const Value t229137 = ({ const Value t229136 = Value(std::fabs(Jround(num(v_88934)))); invoke(t229136, NM(963), SITE(147582), nullptr, uint32_t(0)); }); ({ const Value t229138[] = {regex(TX(13796), "g"), TX(25)}; invoke(t229137, NM(1653), SITE(147583), t229138, uint32_t(2)); }); })); });
}
// plain10 139979
Value w15924(const Call& c) { (void)c;     Value car3_89125 = c[0]; Value x_89126 = c[1]; 
return Value(({ Value t229446 = ({ const Value t229444 = get(x_89126, NM(362), SITE(147791)); !t229444.none() ? t229444 : Value(1.0); }); less(t229446, Value((0.35 - ((0.3 * num(({ const Value t229445 = get(car3_89125, NM(1863), SITE(147792)); truthy(t229445) ? t229445 : Value(0.0); }))) / 100.0))), 3); }));
}
// spell2 139981
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89130 = c[0]; Value car3_89131 = c[1]; Value x_89132 = c[2]; Value t229455 = c[3]; if (t229455.undef()) t229455 = Value(true); Value sum5_89133 = t229455; 
if (!truthy(get(x_89132, NM(1763), SITE(147802)))) {
return (truthy(get(x_89132, NM(1784), SITE(147807))) ? get(({ Value t229456 = G.FAULTS_4151; element(t229456, get(x_89132, NM(101), SITE(147803))); }), NM(127), SITE(147804)) : get(({ Value t229457 = G.FAULTS_4151; element(t229457, get(x_89132, NM(101), SITE(147805))); }), NM(1942), SITE(147806)));
}
Value p_89134 = ({ const Value t229466 = sum5_89133; !truthy(t229466) ? t229466 : ({ const Value t229458 = global(NM(39), SITE(147808)); ({ Arr* t229459 = array(1); spread(t229459, ({ const Value t229464 = ({ const Value t229462 = ({ const Value t229460 = listed({TX(2706), TX(2707)}); ({ const Value t229461[] = {Value(function(w15929, "", 1, {s2_89130, car3_89131, x_89132}, 2))}; invoke(t229460, NM(41), SITE(147809), t229461, uint32_t(1)); }); }); ({ const Value t229463[] = {Value(function(w15930, "", 1, {}, 2))}; invoke(t229462, NM(4), SITE(147810), t229463, uint32_t(1)); }); }); ({ const Value t229465[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t229464, NM(41), SITE(147811), t229465, uint32_t(1)); }); })); const Value t229459r = invoke(t229458, NM(411), SITE(147812), t229459->a, uint32_t(t229459->n)); keep(t229459); t229459r; }); }); });
return add(({ Value t229469 = get(({ Value t229467 = G.FAULTS_4151; element(t229467, get(x_89132, NM(101), SITE(147813))); }), NM(18), SITE(147814)); add(t229469, (truthy(p_89134) ? glue({TX(13815), ({ const Value t229468[] = {p_89134}; call(G.money_4124, undefined, t229468, uint32_t(1)); })}) : TX(26))); }), TX(2621));
}
// function 139983
Value w15931(const Call& c) { (void)c;     Value q2_89137 = c[0]; 
return get(q2_89137, NM(639), SITE(147818));
}
// fuelPrice 140007
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89140 = c[0]; Value land_89141 = c[1]; 
Value d_89142 = ({ Value t229492 = ({ const Value t229486[] = {s2_89140}; call(G.stamp2_4217, undefined, t229486, uint32_t(1)); }); add(t229492, Value((num(({ const Value t229489 = ({ const Value t229487 = global(NM(2), SITE(147826)); ({ const Value t229488[] = {G.LAND_4248}; invoke(t229487, NM(557), SITE(147827), t229488, uint32_t(1)); }); }); ({ const Value t229490[] = {({ const Value t229491[] = {land_89141}; call(G.landOf3_4249, undefined, t229491, uint32_t(1)); })}; invoke(t229489, NM(471), SITE(147828), t229490, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t229493[] = {Value(({ Value t229497 = get(({ Value t229495 = G.LAND_4248; element(t229495, ({ const Value t229494[] = {land_89141}; call(G.landOf3_4249, undefined, t229494, uint32_t(1)); })); }), NM(556), SITE(147829)); (num(t229497) * ({ double t229496 = (1.0 + (0.05 * std::sin((num(d_89142) * 0.9)))); (t229496 + (0.03 * std::sin((num(d_89142) * 2.7)))); })); }))}; call(G.r2_4121, undefined, t229493, uint32_t(1)); });
}
// sitPay 140351
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89184 = c[0]; 
if (equal(get(get(s2_89184, NM(745), SITE(147886)), NM(88), SITE(147887)), TX(2589))) {
return ({ const Value t229573 = G.W5_4340; ({ const Value t229574[] = {s2_89184}; invoke(t229573, NM(593), SITE(147888), t229574, uint32_t(1)); }); });
}
if (!equal(get(get(s2_89184, NM(745), SITE(147889)), NM(88), SITE(147890)), TX(2782))) {
return ({ const Value t229576 = ({ Value t229575 = G.SITPAY_4271; element(t229575, get(get(s2_89184, NM(745), SITE(147891)), NM(88), SITE(147892))); }); truthy(t229576) ? t229576 : Value(0.0); });
}
Value c2_89185 = ({ const Value t229577 = get(s2_89184, NM(1371), SITE(147893)); ({ const Value t229578[] = {Value(function(w15957, "", 1, {s2_89184}, 2))}; invoke(t229577, NM(469), SITE(147894), t229578, uint32_t(1)); }); });
return (truthy(c2_89185) ? ({ const Value t229579[] = {Value(f4383(c2_89185))}; call(G.round52_4125, undefined, t229579, uint32_t(1)); }) : Value(0.0));
}
// function 140373
Value w15998(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89210 = c.fn->held_()[0];  Value c2_89211 = c[0]; 
return ({ const Value t229619[] = {s2_89210, c2_89211}; call(G.fit_4273, undefined, t229619, uint32_t(2)); });
}
// ok 140382
Value w16028(const Call& c) { (void)c;      
return Value(true);
}
// ch 142283
Value w16180(const Call& c) { (void)c;     Value label2_89612 = c[0]; Value d_89613 = c[1]; Value t230982 = c[2]; if (t230982.undef()) t230982 = Value(object()); Value x_89614 = t230982; 
return ({ Obj* t230983 = object(7); t230983->put(NM(1844), label2_89612); t230983->put(NM(899), d_89613); t230983->put(NM(592), TX(26)); t230983->put(NM(593), Value(0.0)); t230983->put(NM(1849), Value(0.0)); t230983->put(NM(829), TX(26)); copyInto(t230983, x_89614); Value{t230983}; });
}
// function 142397
Value w16243(const Call& c) { (void)c;     Value x_89752 = c[0]; 
return element(x_89752, 1.0);
}
// constructor 142499
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_89886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_89887 = c[0]; 
(void)({ const Value t232195 = app_89887; set(self, NM(3282), t232195, SITE(150306)); t232195; });
(void)({ const Value t232196 = self; set(_Runs_89886->v, NM(916), t232196, SITE(150307)); t232196; });
(void)({ const Value t232197[] = {Value(function(w16325, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2199), SITE(150308)), undefined, t232197, uint32_t(2)); });
return self;
}
// wait 142712
Value w16358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89973 = c[0]; 
return Value(({ Value t232490 = get(get(run9_89973, NM(831), SITE(150712)), NM(1968), SITE(150713)); (num(t232490) - num(get(get(run9_89973, NM(831), SITE(150714)), NM(1926), SITE(150715)))); }));
}
// face 143996
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90350 = c[0]; 
(void)({ const Value t233411 = d_90350; set(self, NM(121), t233411, SITE(151708)); t233411; });
return self;
}
// act 144031
Value w16518(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6044;
}
// function 145184
Value w16688(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90771 = c.fn->held_()[0];  Value p2_90773 = c[0]; 
double f3_90774 = (less(t_90771, element(G.RING_4475, 0.0), 0) ? 9.0 : (less(t_90771, element(G.RING_4475, 1.0), 0) ? (num(t_90771) - num(element(G.RING_4475, 0.0))) : (num(t_90771) - num(element(G.RING_4475, 1.0)))));
(void)({ const Value t234463 = p2_90773; ({ const Value t234464[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(13105), Value(0.004)}; invoke(t234463, NM(330), SITE(152442), t234464, uint32_t(3)); }); });
{ double q2_90775 = 0.0;
for (; (q2_90775 < 14.0); (q2_90775 = (q2_90775 + 1.0))) {
(void)({ const Value t234466 = p2_90773; ({ const Value t234467[] = {Value(0.0), Value(0.0), Value(function(w16689, "", 1, {}, 2)), Value(({ double t234469 = (({ double t234468 = q2_90775; (t234468 * num(G.TAU68_4413)); }) / 14.0); (t234469 + (0.02 * std::sin((num(t_90771) * 40.0)))); }))}; invoke(t234466, NM(546), SITE(152443), t234467, uint32_t(4)); }); });
} }
(void)({ const Value t234470 = p2_90773; ({ const Value t234471[] = {Value(0.0), Value(0.0), Value(0.052), TX(3754)}; invoke(t234470, NM(133), SITE(152444), t234471, uint32_t(4)); }); });
(void)({ const Value t234472 = p2_90773; ({ const Value t234473[] = {Value(0.0), Value(0.0), Value(0.015), TX(3720), Value(0.0)}; invoke(t234472, NM(133), SITE(152445), t234473, uint32_t(5)); }); });
if ((f3_90774 < 0.6)) {
for (Walk t234474(listed({Value(0.09), Value(0.13), Value(0.17)})); t234474.next();) { Value e_90777 = t234474.now();
(void)({ const Value t234475 = p2_90773; ({ const Value t234476[] = {Value(0.0), Value(0.0), add(e_90777, Value((f3_90774 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14741), Value((0.7 - f3_90774)), TX(43)}), Value(0.006)}; invoke(t234475, NM(162), SITE(152446), t234476, uint32_t(7)); }); });
}
}
return undefined;
}
// at 145214
Value w16695(const Call& c) { (void)c;   const Value w_90794 = c.fn->held_()[0];  Value t_90795 = c[0]; 
return made(SHAPE(2345), {({ const Value t234560 = w_90794; ({ const Value t234561[] = {t_90795}; invoke(t234560, NM(6), SITE(152501), t234561, uint32_t(1)); }); })});
}
// at 145222
Value w16697(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90798 = c.fn->held_()[0]; const Value t0_90799 = c.fn->held_()[1];  Value t_90800 = c[0]; 
return made(SHAPE(2353), {({ const Value t234579 = w_90798; ({ const Value t234580[] = {t_90800}; invoke(t234579, NM(6), SITE(152518), t234580, uint32_t(1)); }); }), made(SHAPE(2354), {TX(3660), ({ const Value t234581[] = {t_90800, add(t0_90799, Value(0.6)), add(t0_90799, Value(5.0))}; call(G.on4_4420, undefined, t234581, uint32_t(3)); })})});
}
// dim 145336
Value w16756(const Call& c) { Globals& G = *now_; (void)c;   const Value d_90817 = c.fn->held_()[0]; const Value dusk4_90818 = c.fn->held_()[1];  Value c2_90820 = c[0]; Value t234607 = c[1]; if (t234607.undef()) t234607 = Value(1.0); Value a2_90821 = t234607; 
return ({ const Value t234608[] = {({ const Value t234610 = (equal(Value(kindOf(c2_90820)), TX(40)) ? ({ const Value t234609[] = {c2_90820}; call(G.hex11_4493, undefined, t234609, uint32_t(1)); }) : c2_90820); ({ const Value t234611[] = {Value(function(w16757, "", 2, {d_90817, dusk4_90818}, 2))}; invoke(t234610, NM(41), SITE(152540), t234611, uint32_t(1)); }); }), a2_90821}; call(G.css10_4492, undefined, t234608, uint32_t(2)); });
}
// function 145743
Value w16776(const Call& c) { (void)c;   const Value n3_90882 = c.fn->held_()[0]; const double pk_90886 = num(c.fn->held_()[1]); const double u_90884 = num(c.fn->held_()[2]); const Value z_90883 = c.fn->held_()[3];  Value p_90887 = c[0]; 
return ({ const Value t234771 = p_90887; ({ const Value t234772[] = {Value(0.0), Value(0.0), Value(function(w16777, "", 1, {n3_90882, Value(pk_90886)}, 2)), Value(0.0), ((std::cos(u_90884) > 0.0) ? z_90883 : Value((-num(z_90883)))), z_90883}; invoke(t234771, NM(546), SITE(152721), t234772, uint32_t(6)); }); });
}
// rng6 146780
Value w16930(const Call& c) { (void)c;     Box* s2_91255 = box(c[0]); 
return Value(function(w16931, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91255), 0)}, 2));
}
// function 147046
Value w16956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91325 = c[0]; 
return ({ const Value t236184[] = {p3_91325, Value(1.0)}; call(G.lying2_3711, undefined, t236184, uint32_t(2)); });
}
// play 147320
Value w17017(const Call& c) { (void)c;   const Value d_91515 = c.fn->held_()[0];  Value c2_91517 = c[0]; 
return f4982(c2_91517, d_91515);
}
// function 149039
Value w17170(const Call& c) { (void)c;   const Value f3_91922 = c.fn->held_()[0];  Value p2_91925 = c[0]; 
return ({ const Value t237429 = p2_91925; ({ const Value t237430[] = {Value(0.0), Value(0.0), Value(function(w17171, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_91922)) * 5.0)))}; invoke(t237429, NM(546), SITE(154510), t237430, uint32_t(4)); }); });
}
// skip 150013
Value w17315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92305 = get(self, NM(100), SITE(155623));
if (!truthy(r_92305)) {
return Value(false);
}
(void)({ const Value t238637 = null; set(self, NM(1904), t238637, SITE(155624)); t238637; });
(void)({ Value t238639; t238639 = ({ const Value t238640 = get(self, NM(2052), SITE(155625)); const Value t238641 = get(t238640, NM(1971), SITE(155626)); if (t238641.none()) goto L238638; call(t238641, t238640, nullptr, uint32_t(0)); }); L238638: t238639; });
(void)({ const double t238642 = 1.0; set(r_92305, NM(3707), Value(t238642), SITE(155627)); t238642; });
(void)({ const Value t238643 = self; ({ const Value t238644[] = {Value(true)}; invoke(t238643, NM(617), SITE(155628), t238644, uint32_t(1)); }); });
(void)({ Value t238646; t238646 = ({ const Value t238647 = get(self, NM(2052), SITE(155629)); const Value t238648 = get(t238647, NM(2270), SITE(155630)); if (t238648.none()) goto L238645; ({ const Value t238649[] = {Value(array())}; call(t238648, t238647, t238649, uint32_t(1)); }); }); L238645: t238646; });
return Value(true);
}
// function 150255
Value w17359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_92413 = c[0]; 
return ({ const Value t239173 = ({ Value t239171; t239171 = ({ const Value t239172 = element(get(self, NM(1296), SITE(156174)), id_92413); if (t239172.none()) goto L239170; get(t239172, NM(304), SITE(156175)); }); L239170: t239171; }); truthy(t239173) ? t239173 : Value(0.0); });
}
// room 150589
Value w17423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92618 = get(get(get(self, NM(474), SITE(156760)), NM(2340), SITE(156761)), NM(534), SITE(156762));
return (truthy(element(G.ROOM12_4685, r_92618)) ? r_92618 : TX(3796));
}
// leads 150946
Value w17494(const Call& c) { (void)c;     Value who4_92803 = c[0]; Value G14_92804 = c[1]; Value t_92805 = c[2]; Value dx_92806 = c[3]; 
return made(SHAPE(2449), {who4_92803, add(Value((num(get(get(G14_92804, NM(473), SITE(157179)), NM(0), SITE(157180))) - 0.25)), dx_92806), Value(1.0), TX(208), t_92805, Value(1.0), Value(1.0), Value((num(dx_92806) / 0.42)), made(SHAPE(6), {listed({Value(0.4), Value(((-0.12) + (equal(get(G14_92804, NM(9), SITE(157181)), TX(1239)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G14_92804, NM(9), SITE(157182)), TX(1239)) ? 0.0 : (-0.3))))}), Value((equal(get(G14_92804, NM(9), SITE(157183)), TX(1239)) ? 0.12 : 0.6))})});
}
// function 151021
Value w17500(const Call& c) { (void)c;   const Value d_92815 = c.fn->held_()[0];  Value c2_92816 = c[0]; 
return f5267(c2_92816, d_92815);
}
// clamp44 151271
Value w17536(const Call& c) { (void)c;     Value x_92897 = c[0]; Value a2_92898 = c[1]; Value b_92899 = c[2]; 
return (less(x_92897, a2_92898, 0) ? a2_92898 : (less(x_92897, b_92899, 1) ? b_92899 : x_92897));
}
// step 151318
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_92915 = c[0]; 
if (!truthy(({ const Value t240456 = self; invoke(t240456, NM(1201), SITE(157351), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_92916 = get(self, NM(100), SITE(157352)); Value a2_92917 = get(r_92916, NM(827), SITE(157353));
(void)({ const Value t240457[] = {dt_92915}; call(superGet(HOMECLASS, NM(512), false, self), self, t240457, uint32_t(1)); });
if (truthy(({ const Value t240460 = ({ const Value t240458 = get(r_92916, NM(921), SITE(157354)); !truthy(t240458) ? t240458 : Value(less(a2_92917, get(r_92916, NM(921), SITE(157355)), 0)); }); !truthy(t240460) ? t240460 : Value(({ Value t240459 = get(r_92916, NM(827), SITE(157356)); less(t240459, get(r_92916, NM(921), SITE(157357)), 3); })); }))) {
(void)({ Value t240462; t240462 = ({ const Value t240463 = get(self, NM(3371), SITE(157358)); const Value t240464 = get(t240463, NM(1780), SITE(157359)); if (t240464.none()) goto L240461; ({ const Value t240465[] = {Value(false)}; call(t240464, t240463, t240465, uint32_t(1)); }); }); L240461: t240462; });
}
return undefined;
}
// function 151473
Value w17572(const Call& c) { (void)c;   const Value o_92968 = c.fn->held_()[0];  Value x_92969 = c[0]; Value k_92970 = c[1]; 
return f638(x_92969, TX(1039), Value(0.0), Value(0.0), k_92970, ({ Obj* t240696 = object(2); t240696->put(NM(32), Value(1.0)); copyInto(t240696, o_92968); Value{t240696}; }));
}
// function 152171
Value w17667(const Call& c) { (void)c;   Box* s2_93418 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93418->v = Value(Jmod((num(s2_93418->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// leave 152357
Value w17691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241970 = self; invoke(t241970, NM(1971), SITE(158302), nullptr, uint32_t(0)); });
(void)({ Value t241972; t241972 = ({ const Value t241973 = self; const Value t241974 = get(t241973, NM(293), SITE(158303)); if (t241974.none()) goto L241971; call(t241974, t241973, nullptr, uint32_t(0)); }); L241971: t241972; });
(void)({ const Value t241975 = null; set(self, NM(293), t241975, SITE(158304)); t241975; });
(void)({ const Value t241976 = null; set(self, NM(84), t241976, SITE(158305)); t241976; });
(void)({ const Value t241977 = Value(object()); set(self, NM(3740), t241977, SITE(158306)); t241977; });
return undefined;
}
// function 152965
Value w17748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93831 = c[0]; 
(void)({ const Value t242958 = p2_93831; ({ const Value t242959[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t242960 = p2_93831; ({ const Value t242961[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5291)}), listed({Value(0.5), TX(15484)}), listed({Value(1.0), TX(2401)})}; invoke(t242960, NM(362), SITE(159239), t242961, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t242958, NM(702), SITE(159240), t242959, uint32_t(4)); }); });
{ double i_93832 = 0.0;
for (; (i_93832 < 5.0); (i_93832 = (i_93832 + 1.0))) {
(void)({ const Value t242963 = p2_93831; ({ const Value t242964[] = {listed({listed({Value((0.036 + (i_93832 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_93832 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_93832, 2.0))))}), listed({Value((0.041 + (i_93832 * 0.0075))), Value((-0.0048))})}), TX(13046), Value(0.0)}; invoke(t242963, NM(702), SITE(159241), t242964, uint32_t(3)); }); });
} }
(void)({ const Value t242965 = p2_93831; ({ const Value t242966[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(2465), Value(0.0014)}; invoke(t242965, NM(330), SITE(159242), t242966, uint32_t(3)); }); });
(void)({ const Value t242967 = p2_93831; ({ const Value t242968[] = {TX(15485), TX(349)}; invoke(t242967, NM(285), SITE(159243), t242968, uint32_t(2)); }); });
(void)({ const Value t242969 = p2_93831; ({ const Value t242970[] = {Value(0.002), Value(0.0), Value(0.0042), TX(13046), G.INK18_4806, Value(0.001)}; invoke(t242969, NM(133), SITE(159244), t242970, uint32_t(6)); }); });
(void)({ const Value t242971 = p2_93831; ({ const Value t242972[] = {TX(15486), TX(5480), Value(0.0)}; invoke(t242971, NM(285), SITE(159245), t242972, uint32_t(3)); }); });
(void)({ const Value t242973 = p2_93831; ({ const Value t242974[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15487), Value(0.0014)}; invoke(t242973, NM(330), SITE(159246), t242974, uint32_t(3)); }); });
return undefined;
}
// busy 153218
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(99), SITE(159372))) && ({ Value t243239 = get(self, NM(89), SITE(159373)); less(t243239, get(get(self, NM(99), SITE(159374)), NM(85), SITE(159375)), 0); })));
}
// function 154121
Value w17921(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94534 = c.fn->held_()[0];  Value p2_94546 = c[0]; 
return ({ const Value t244618 = p2_94546; ({ const Value t244619[] = {get(q2_94534, NM(302), SITE(160265)), Value(((-num(({ const Value t244620[] = {q2_94534}; call(G.mid5_4891, undefined, t244620, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t244618, NM(907), SITE(160266), t244619, uint32_t(5)); }); });
}
// function 154360
Value w17948(const Call& c) { Globals& G = *now_; (void)c;   const double f3_94628 = num(c.fn->held_()[0]);  Value p2_94629 = c[0]; 
(void)({ const Value t244881 = p2_94629; ({ const Value t244882[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15728), G.INK21_4878, Value(0.004)}; invoke(t244881, NM(313), SITE(160366), t244882, uint32_t(7)); }); });
(void)({ const Value t244883 = p2_94629; ({ const Value t244884[] = {Value(0.25), Value(0.27), Value(function(w17949, "", 1, {}, 2))}; invoke(t244883, NM(546), SITE(160367), t244884, uint32_t(3)); }); });
(void)({ const Value t244885 = p2_94629; ({ const Value t244886[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(2404), G.INK21_4878}; invoke(t244885, NM(313), SITE(160368), t244886, uint32_t(6)); }); });
(void)({ const Value t244887 = p2_94629; ({ const Value t244888[] = {Value(0.25), Value(0.21), Value(function(w17951, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t244887, NM(546), SITE(160369), t244888, uint32_t(6)); }); });
(void)({ const Value t244889[] = {p2_94629, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines_4910, undefined, t244889, uint32_t(5)); });
{ double i_94632 = 0.0;
for (; (i_94632 < 8.0); (i_94632 = (i_94632 + 1.0))) {
if ((!(i_94632 == 2.0) && !(i_94632 == 5.0))) {
(void)({ const Value t244891 = p2_94629; ({ const Value t244892[] = {Value((0.0 + (i_94632 * 0.0625))), Value(0.0), Value(function(w17952, "", 1, {}, 2)), Value((f3_94628 * num(add(Value(0.6), ({ const Value t244893[] = {Value(i_94632), Value(5.0)}; call(G.hash_28, undefined, t244893, uint32_t(2)); })))))}; invoke(t244891, NM(546), SITE(160370), t244892, uint32_t(4)); }); });
}
} }
(void)({ const Value t244894 = p2_94629; ({ const Value t244895[] = {Value(0.25), Value(0.485), Value(0.014), TX(15688), G.INK21_4878, Value(0.004)}; invoke(t244894, NM(133), SITE(160371), t244895, uint32_t(6)); }); });
return undefined;
}
// near10 155318
Value w18121(const Call& c) { (void)c;     Value v_95061 = c[0]; 
return ({ const Value t246090 = Value((less(v_95061, Value(1000.0), 3) ? (Jround((num(v_95061) / 1000.0)) * 1000.0) : (less(v_95061, Value(100.0), 3) ? (Jround((num(v_95061) / 10.0)) * 10.0) : Jround(num(v_95061))))); ({ const Value t246091[] = {TX(1720)}; invoke(t246090, NM(1432), SITE(160924), t246091, uint32_t(1)); }); });
}
// quiet 155455
Value w18149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(84), SITE(161067)))) {
{
(void)({ const Value t246251 = null; set(self, NM(84), t246251, SITE(161068)); t246251; });
(void)({ Value t246253; t246253 = ({ const Value t246254 = get(self, NM(3282), SITE(161069)); const Value t246255 = get(t246254, NM(1859), SITE(161070)); if (t246255.none()) goto L246252; ({ const Value t246256[] = {null}; call(t246255, t246254, t246256, uint32_t(1)); }); }); L246252: t246253; });
}
}
return undefined;
}
// function 155905
Value w18264(const Call& c) { (void)c;   const Value own8_95349 = c.fn->held_()[0];  Value f3_95351 = c[0]; 
return Value((!truthy(({ const Value t247206 = own8_95349; ({ const Value t247207[] = {({ const Value t247208 = element(f3_95351, 0.0); invoke(t247208, NM(1872), SITE(162098), nullptr, uint32_t(0)); })}; invoke(t247206, NM(10), SITE(162099), t247207, uint32_t(1)); }); })) || !truthy(({ const Value t247209 = regex(TX(16084), ""); ({ const Value t247210[] = {element(f3_95351, 1.0)}; invoke(t247209, NM(357), SITE(162100), t247210, uint32_t(1)); }); }))));
}
// function 156084
Value w18315(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95437 = c[0]; 
return Value(({ Value t247538 = get(c2_95437, NM(302), SITE(162453)); equal(t247538, get(G.S36_4958, NM(302), SITE(162454))); }));
}
// function 156573
Value w18343(const Call& c) { (void)c;     Value e_95475 = c[0]; 
Value x_95476 = get(get(get(e_95475, NM(3298), SITE(162694)), NM(2224), SITE(162695)), NM(0), SITE(162696));
if (equal(x_95476, TX(4349))) {
(void)f5414(TX(330));
}
if (equal(x_95476, TX(13429))) {
{
(void)f5372();
(void)f5391();
}
}
if (equal(x_95476, TX(4492))) {
(void)f5391();
}
if (equal(x_95476, TX(4414))) {
(void)f5414(TX(4414));
}
return undefined;
}
// function 157154
Value w18436(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248183 = get(G.S36_4958, NM(907), SITE(163047)); !truthy(t248183) ? t248183 : f5405(); });
}
// function 157332
Value w18524(const Call& c) { Globals& G = *now_; (void)c;     Value k_95656 = c[0]; 
return Value(({ Value t248647 = element(get(G.S36_4958, NM(2222), SITE(163509)), k_95656); equal(t248647, element(G.CONTROLS_4956, k_95656)); }));
}
// still10 157888
Value w18611(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_4939, NM(916), SITE(163888)), NM(1739), SITE(163889)), Value(3.0), 0) && !((equal(get(G.S36_4958, NM(997), SITE(163890)), TX(15)) && less(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 157920
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5023, undefined, nullptr, uint32_t(0));
}
// function 158683
Value w18687(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95800 = c.fn->held_()[0];   
return ({ const Value t249361[] = {get(e_95800, NM(724), SITE(164150))}; call(G.take2_5181, undefined, t249361, uint32_t(1)); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w125, "figure.js:197 tray"},
{(const void*)w150, "figure.js:200 skis"},
{(const void*)f171, "townfolk.js:33 at11"},
{(const void*)w293, "germanyview.js:107 function"},
{(const void*)f344, "alpsview.js:114 foot7"},
{(const void*)w544, "roadfine.js:51 function"},
{(const void*)f568, "roadcars.js:119 box10"},
{(const void*)f593, "massif.js:33 at11"},
{(const void*)w636, "fauna.js:222 eyeAt"},
{(const void*)w739, "roadstop.js:20 function"},
{(const void*)f778, "restplace.js:20 far6"}, {(const void*)w778, "restplace.js:20 far6"},
{(const void*)w816, "restplace.js:59 function"},
{(const void*)w1050, "stationwild.js:19 function"},
{(const void*)g1057, "stationwild.js:21 function"}, {(const void*)w1057, "stationwild.js:21 function"},
{(const void*)g1188, "stationrest.js:47 function"}, {(const void*)w1188, "stationrest.js:47 function"},
{(const void*)g1217, "stationrest.js:59 function"}, {(const void*)w1217, "stationrest.js:59 function"},
{(const void*)g1235, "stationrest.js:65 function"}, {(const void*)w1235, "stationrest.js:65 function"},
{(const void*)w1356, "stationmoon.js:25 function"},
{(const void*)w1481, "bodylight.js:36 function"},
{(const void*)w1644, "roadcut.js:26 function"},
{(const void*)w1692, "roadpaint.js:30 function"},
{(const void*)f1810, "clouds.js:218 one7"},
{(const void*)f1906, "roadview.js:314 tarOf"},
{(const void*)w2066, "roadview.js:607 function"},
{(const void*)f2146, "roadview.js:188 orb"},
{(const void*)w2159, "roadview.js:260 function"},
{(const void*)w2236, "mould.js:16 function"},
{(const void*)f2254, "gallery.js:13 build3"},
{(const void*)w2314, "asiaview.js:98 function"},
{(const void*)f2360, "asiaview.js:167 bad"},
{(const void*)f2367, "asiaview.js:375 f3"},
{(const void*)f2428, "japantokyo.js:46 put5"},
{(const void*)f2562, "moonlock.js:77 lockSounds"}, {(const void*)w2562, "moonlock.js:77 lockSounds"},
{(const void*)f2684, "mooncity.js:131 t"},
{(const void*)f2729, "mooncity.js:191 cave"}, {(const void*)w2729, "mooncity.js:191 cave"},
{(const void*)w2873, "dreamview.js:169 function"},
{(const void*)w2949, "form3.js:63 function"},
{(const void*)f3116, "loose.js:32 hash3"},
{(const void*)w3375, "nevadacity.js:127 function"},
{(const void*)w3382, "nevadacity.js:133 function"},
{(const void*)w3465, "africaview.js:130 function"},
{(const void*)f3488, "stalls.js:46 smoke3"},
{(const void*)f3508, "africamarket.js:91 r"}, {(const void*)w3508, "africamarket.js:91 r"},
{(const void*)w3563, "asiaplaces.js:139 function"},
{(const void*)f3573, "africaplaces.js:41 R3"},
{(const void*)f3684, "floridaplaces.js:63 done2"},
{(const void*)w3745, "japantowns.js:39 function"},
{(const void*)f3802, "japanplaces.js:11 X"},
{(const void*)w3813, "japanroad.js:24 function"},
{(const void*)w3872, "skin.js:37 function"},
{(const void*)f4087, "traffic.js:380 rack"},
{(const void*)w4281, "builder.js:117 function"},
{(const void*)w4394, "career.js:263 function"},
{(const void*)w4439, "career.js:386 function"},
{(const void*)w4444, "career.js:401 function"},
{(const void*)w4491, "career.js:664 function"},
{(const void*)w4689, "shopmarta.js:21 function"},
{(const void*)w4704, "shopunder.js:19 function"},
{(const void*)w4731, "shopunder.js:49 view"},
{(const void*)w4776, "shopollie.js:89 function"},
{(const void*)w4858, "shophome.js:22 function"},
{(const void*)w5031, "shopshed.js:231 at"},
{(const void*)w5041, "shopshed.js:240 function"},
{(const void*)w5042, "shopshed.js:240 fx"},
{(const void*)f5080, "shopshed.js:275 ditched"}, {(const void*)w5080, "shopshed.js:275 ditched"},
{(const void*)w5284, "shopdeal.js:97 at"},
{(const void*)w5313, "shopbig.js:26 function"},
{(const void*)w5337, "shopbig.js:54 function"},
{(const void*)f5341, "shopbig.js:66 filmOf3"},
{(const void*)f5366, "main.js:61 tempOf"},
{(const void*)w5410, "main.js:372 function"},
{(const void*)g5437, "main.js:566 begin3"}, {(const void*)w5437, "main.js:566 begin3"},
{(const void*)w5544, "motion.js:45 hit"},
{(const void*)w5610, "draw.js:104 channels"},
{(const void*)w5719, "dials2.js:61 back"},
{(const void*)f5738, "dials2.js:122 paper2"},
{(const void*)w5760, "dials2.js:180 back"},
{(const void*)w5778, "dials2.js:225 max"},
{(const void*)w5787, "dials2.js:254 function"},
{(const void*)w5880, "dials.js:24 text"},
{(const void*)w5927, "dials.js:111 volt"},
{(const void*)w5964, "dials.js:215 back"},
{(const void*)w6025, "dials.js:339 back"},
{(const void*)w6165, "figure.js:18 point"},
{(const void*)w6201, "figure.js:55 twist"},
{(const void*)w6215, "figure.js:69 cry"},
{(const void*)w6248, "figure.js:102 golf"},
{(const void*)w6424, "germanyview.js:101 function"},
{(const void*)w6430, "germanyview.js:131 dykesheep"},
{(const void*)w6569, "alpsview.js:79 function"},
{(const void*)w6584, "alpsview.js:124 ibex"},
{(const void*)w6706, "germanysights.js:161 function"},
{(const void*)w6760, "germanyland.js:62 sure"},
{(const void*)w6974, "roadhorn.js:50 see"},
{(const void*)w7079, "roadknown.js:9 keep"},
{(const void*)w7140, "roadhand.js:71 flee"},
{(const void*)w7262, "roadside.js:33 shut"},
{(const void*)w7396, "roadstop.js:126 function"},
{(const void*)g7583, "stationplays.js:120 function"}, {(const void*)w7583, "stationplays.js:120 function"},
{(const void*)w7600, "stationway.js:47 deepIn"},
{(const void*)f7703, "stationlife.js:164 n3"},
{(const void*)w7716, "stationlife.js:175 function"},
{(const void*)f7735, "stationlife.js:194 deep4"},
{(const void*)w7748, "stationlife.js:212 locked"},
{(const void*)w7777, "stationlife.js:245 stone"},
{(const void*)w7823, "stationlife.js:260 smoke"},
{(const void*)w7919, "paint.js:72 hills"},
{(const void*)w8060, "roadage.js:81 function"},
{(const void*)w8358, "weatherview.js:52 veilOver"},
{(const void*)w8418, "light.js:16 s8"},
{(const void*)w8508, "roadview.js:116 topOf"},
{(const void*)w8525, "roadview.js:145 dodges"},
{(const void*)w8581, "herd.js:23 function"},
{(const void*)f8619, "rails.js:30 W6"},
{(const void*)w8627, "rails.js:51 function"},
{(const void*)w8664, "lap.js:11 duster"},
{(const void*)f8697, "asiaview.js:42 X"},
{(const void*)w8713, "asiaview.js:53 banyan"},
{(const void*)w8749, "asiaview.js:249 tinhouses"},
{(const void*)w8756, "asiaview.js:265 bay"},
{(const void*)w8818, "asiaview.js:363 walkers"},
{(const void*)f8895, "japankit.js:91 X"},
{(const void*)w9026, "moonlock.js:24 ends2"},
{(const void*)w9049, "moonplace.js:30 roofOver"},
{(const void*)w9066, "moonstamp.js:14 path"},
{(const void*)w9202, "moontown.js:133 landmark2"},
{(const void*)w9237, "mooncity.js:76 balconies"},
{(const void*)w9247, "mooncity.js:123 more"},
{(const void*)w9259, "mooncity.js:127 ground"},
{(const void*)w9557, "moon.js:71 function"},
{(const void*)w9583, "moon.js:100 function"},
{(const void*)w9588, "moon.js:101 function"},
{(const void*)f9595, "moon.js:107 bar3"},
{(const void*)f9622, "moon.js:127 o"}, {(const void*)w9622, "moon.js:127 o"},
{(const void*)w9651, "moon.js:143 function"},
{(const void*)w9732, "moon.js:204 put"},
{(const void*)w9750, "moon.js:225 mesh"},
{(const void*)w9869, "scene.js:45 f0"},
{(const void*)w9880, "scene.js:66 frost"},
{(const void*)w9902, "scene.js:81 function"},
{(const void*)w9923, "scene.js:95 function"},
{(const void*)w9952, "scene.js:124 fence"},
{(const void*)w10040, "scene.js:235 function"},
{(const void*)w10178, "alpssights.js:89 liftstation"},
{(const void*)w10217, "alpsvillage.js:30 runOf"},
{(const void*)w10336, "alpslittles.js:27 chestnuts"},
{(const void*)w10341, "alpslittles.js:38 watertrough"},
{(const void*)w10368, "alpslittles.js:79 skischool"},
{(const void*)w10442, "nevadaview.js:59 rig"},
{(const void*)w10451, "nevadaview.js:151 motel"},
{(const void*)w10461, "nevadaview.js:186 crater"},
{(const void*)w10544, "nevadaview.js:309 plot"},
{(const void*)w10548, "nevadaview.js:336 function"},
{(const void*)w10596, "nevadaland.js:68 over10"},
{(const void*)w10611, "nevadaland.js:121 function"},
{(const void*)w10629, "nevadaland.js:151 atSign"},
{(const void*)w10631, "nevadaland.js:178 function"},
{(const void*)w10775, "nevadasights.js:115 lakesail"},
{(const void*)w10872, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10891, "nevadalittles.js:93 skaters"},
{(const void*)w10928, "nevadalittles.js:134 planepole"},
{(const void*)w11134, "africahouses.js:59 sacks"},
{(const void*)w11173, "africalittles.js:44 kudus"},
{(const void*)w11252, "africaview.js:17 function"},
{(const void*)w11254, "africaview.js:19 baobab"},
{(const void*)w11260, "africaview.js:26 function"},
{(const void*)w11354, "stalls.js:22 onPavement"},
{(const void*)w11426, "africamarket.js:56 behind4"},
{(const void*)w11445, "asiaplaces.js:17 treefern"},
{(const void*)w11678, "africa.js:9 day11"},
{(const void*)w11725, "africa.js:128 dry"},
{(const void*)w11755, "asiabazaar.js:17 function"},
{(const void*)w11830, "asia.js:22 delta"},
{(const void*)w11835, "asia.js:36 species"},
{(const void*)w11912, "floridaview.js:145 function"},
{(const void*)w11930, "floridaview.js:164 function"},
{(const void*)w11941, "floridaview.js:178 seaplane"},
{(const void*)w11993, "floridaview.js:240 bonfire"},
{(const void*)w12082, "floridaplaces.js:41 flat5"},
{(const void*)w12106, "floridaplaces.js:161 function"},
{(const void*)w12175, "floridaplaces.js:229 function"},
{(const void*)w12180, "floridaplaces.js:233 function"},
{(const void*)w12292, "florida.js:46 function"},
{(const void*)w12327, "florida.js:108 species"},
{(const void*)w12348, "dream.js:67 function"},
{(const void*)w12361, "japansights.js:7 lot2"},
{(const void*)w12437, "japanplaces.js:75 stagehall"},
{(const void*)w12515, "japanlittles.js:72 fieldshrine"},
{(const void*)w12549, "japanlittles.js:105 luckycat"},
{(const void*)w12576, "japanlittles.js:133 boars"},
{(const void*)w12585, "japanlittles.js:141 cyclists"},
{(const void*)w12653, "japan.js:49 function"},
{(const void*)w12668, "japan.js:129 function"},
{(const void*)w12798, "traffic.js:130 back"},
{(const void*)w12834, "traffic.js:210 vents"},
{(const void*)w12989, "traffic.js:469 face"},
{(const void*)w13001, "traffic.js:487 vannose"},
{(const void*)w13002, "traffic.js:489 slim"},
{(const void*)w13033, "traffic.js:542 flat7"},
{(const void*)w13098, "traffic.js:650 nose"},
{(const void*)w13109, "traffic.js:661 first"},
{(const void*)w13218, "young.js:11 function"},
{(const void*)w13271, "young.js:315 bonnet"},
{(const void*)w13282, "young.js:422 dash"},
{(const void*)w13283, "young.js:434 draw"},
{(const void*)w13406, "icons.js:15 mir"},
{(const void*)w13509, "cars3.js:274 draw"},
{(const void*)w13577, "groupc.js:5 bulb"},
{(const void*)w13739, "others.js:25 step"},
{(const void*)w13748, "others.js:45 function"},
{(const void*)w13799, "view.js:28 draw"},
{(const void*)w13809, "view.js:56 function"},
{(const void*)w13815, "view.js:63 function"},
{(const void*)w13939, "clocks.js:255 depth"},
{(const void*)w13958, "clocks.js:315 digits"},
{(const void*)w13967, "room.js:11 curve3"},
{(const void*)w13981, "room.js:28 l"},
{(const void*)w14144, "glass.js:7 blades"},
{(const void*)w14196, "shopthings.js:1 drainer"},
{(const void*)w14221, "shopthings.js:1 plate"},
{(const void*)w14258, "shopthings.js:36 glow"},
{(const void*)w14323, "shopthings.js:130 head4"},
{(const void*)w14327, "shopthings.js:133 robot"},
{(const void*)w14599, "crash.js:63 over_"},
{(const void*)w14666, "strip.js:26 broken"},
{(const void*)w14696, "order.js:7 headOf"},
{(const void*)w14706, "profile.js:5 keys2"},
{(const void*)w14729, "garage.js:15 function"},
{(const void*)w14774, "garage.js:82 labels"},
{(const void*)w14776, "garage.js:85 function"},
{(const void*)w14790, "crowd.js:28 roar"},
{(const void*)w14806, "crowd.js:100 greet"},
{(const void*)w14958, "surroundlife.js:72 function"},
{(const void*)w15009, "surroundlife.js:126 function"},
{(const void*)w15039, "surroundlife.js:158 function"},
{(const void*)w15061, "surroundlife.js:180 function"},
{(const void*)w15160, "surround.js:74 function"},
{(const void*)w15166, "surround.js:80 function"},
{(const void*)w15331, "surround.js:271 cools"},
{(const void*)w15346, "station.js:13 landOf2"},
{(const void*)w15348, "station.js:37 takes"},
{(const void*)f15638, "venue.js:63 q_"}, {(const void*)w15638, "venue.js:63 q_"},
{(const void*)w15711, "tour.js:66 walk"},
{(const void*)w15712, "tour.js:67 cut"},
{(const void*)w15825, "career.js:13 money"},
{(const void*)w15924, "career.js:298 plain10"},
{(const void*)w15928, "career.js:300 spell2"},
{(const void*)w15931, "career.js:300 function"},
{(const void*)w15933, "career.js:317 fuelPrice"},
{(const void*)w15956, "career.js:443 sitPay"},
{(const void*)w15998, "career.js:457 function"},
{(const void*)w16028, "career.js:464 ok"},
{(const void*)w16180, "career.js:863 ch"},
{(const void*)w16243, "career.js:916 function"},
{(const void*)w16324, "careerrun.js:18 constructor"},
{(const void*)w16358, "careerrun.js:75 wait"},
{(const void*)w16501, "shopway.js:24 face"},
{(const void*)w16518, "shopollie.js:1 act"},
{(const void*)w16688, "shopollie.js:184 function"},
{(const void*)w16695, "shopollie.js:187 at"},
{(const void*)w16697, "shopollie.js:188 at"},
{(const void*)w16756, "shopdrive.js:26 dim"},
{(const void*)w16776, "shopdrive.js:64 function"},
{(const void*)w16930, "shopshed.js:5 rng6"},
{(const void*)w16956, "shopshed.js:54 function"},
{(const void*)w17017, "shopshed.js:113 play"},
{(const void*)w17170, "shoplife.js:38 function"},
{(const void*)w17315, "shop.js:32 skip"},
{(const void*)w17359, "shop.js:73 function"},
{(const void*)w17423, "shopview.js:22 room"},
{(const void*)w17494, "shopdeal.js:81 leads"},
{(const void*)w17500, "shopdeal.js:104 function"},
{(const void*)w17536, "shopfilm.js:19 clamp44"},
{(const void*)w17542, "shopfilm.js:29 step"},
{(const void*)w17572, "firstplaces.js:12 function"},
{(const void*)w17667, "firstevening.js:7 function"},
{(const void*)w17691, "firstevening.js:54 leave"},
{(const void*)w17748, "firstevening.js:167 function"},
{(const void*)w17797, "tin.js:42 busy"},
{(const void*)w17921, "weekcard.js:55 function"},
{(const void*)w17948, "weekcard.js:92 function"},
{(const void*)w18121, "careerview.js:11 near10"},
{(const void*)w18149, "careerview.js:79 quiet"},
{(const void*)w18264, "careerview.js:225 function"},
{(const void*)w18315, "main.js:51 function"},
{(const void*)w18343, "main.js:176 function"},
{(const void*)w18436, "main.js:270 function"},
{(const void*)w18524, "main.js:337 function"},
{(const void*)w18611, "main.js:425 still10"},
{(const void*)w18630, "main.js:429 function"},
{(const void*)w18687, "makerwork.js:5 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
