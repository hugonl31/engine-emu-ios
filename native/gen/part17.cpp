#include "game.hpp"
// function 12076
Value w195(const Call& c) { (void)c;     Value R3_8588 = c[0]; 
return Value((truthy(get(R3_8588, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// function 17109
Value w290(const Call& c) { (void)c;     Value v_9348 = c[0]; 
return Value((num(v_9348) * 0.9));
}
// shopfront 17139
Value f291(Value K_9351, Value P14_9352, double w_9353, double sign4_9354, Value r_9355) { Globals& G = *now_; 
const Value t4149 = K_9351; needObject(t4149); Value L3_9356 = get(t4149, NM(171), SITE(2603)); Value css12_9357 = get(t4149, NM(233), SITE(2604)); Value mixc16_9358 = get(t4149, NM(234), SITE(2605)); Value t_9359 = element(G.STREET_619, Jmod((Jmod(sign4_9354, 15.0) + 15.0), 15.0)); double open__9360 = ({ Value t4155 = ({ const Value t4150 = L3_9356; ({ const Value t4151[] = {({ const Value t4152[] = {Value(14.0)}; call(r_9355, undefined, t4152, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4150, NM(101), SITE(2606), t4151, uint32_t(4)); }); }); (num(t4155) * ((({ Value t4154 = get(K_9351, NM(102), SITE(2607)); less(t4154, add(Value(21.0), ({ const Value t4153[] = {Value(15.0)}; call(r_9355, undefined, t4153, uint32_t(1)); })), 1); }) || less(get(K_9351, NM(102), SITE(2608)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9361 = ({ Value t4157 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4157, double(i32((num(({ const Value t4156[] = {Value(16.0)}; call(r_9355, undefined, t4156, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4158 = P14_9352; ({ const Value t4159[] = {Value(0.3), Value(0.3), Value((w_9353 - 0.6)), Value(2.7), ({ const Value t4160[] = {({ const Value t4161[] = {({ const Value t4162 = L3_9356; ({ const Value t4163[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4162, NM(267), SITE(2609), t4163, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9360))}; call(mixc16_9358, undefined, t4161, uint32_t(3)); })}; call(css12_9357, undefined, t4160, uint32_t(1)); })}; invoke(t4158, NM(82), SITE(2610), t4159, uint32_t(5)); }); });
(void)({ const Value t4164[] = {K_9351, P14_9352, Value(0.3), Value(0.3), Value(((w_9353 * 0.7) - 0.3)), Value(2.7), made(SHAPE(36), {t_9359, Value(((sign4_9354 * 13.0) + 5.0)), Value(open__9360)})}; call(G.goods_5970, undefined, t4164, uint32_t(7)); });
(void)({ const Value t4165[] = {K_9351, P14_9352, Value(((w_9353 * 0.7) + 1.1)), Value(0.3), Value(((w_9353 * 0.3) - 1.4)), Value(2.7), made(SHAPE(36), {t_9359, Value(((sign4_9354 * 13.0) + 6.0)), Value(open__9360)})}; call(G.goods_5970, undefined, t4165, uint32_t(7)); });
(void)({ const Value t4166 = P14_9352; ({ const Value t4167[] = {listed({listed({listed({Value((w_9353 * 0.34)), Value(0.3)}), listed({Value((w_9353 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9353 * 0.7)), Value(0.3)}), listed({Value((w_9353 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4166, NM(246), SITE(2611), t4167, uint32_t(3)); }); });
(void)({ const Value t4168 = P14_9352; ({ const Value t4169[] = {Value(((w_9353 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4168, NM(82), SITE(2612), t4169, uint32_t(5)); }); });
(void)({ const Value t4170 = P14_9352; ({ const Value t4171[] = {Value((-0.1)), Value(3.0), Value((w_9353 + 0.2)), Value(1.25), q2_9361}; invoke(t4170, NM(82), SITE(2613), t4171, uint32_t(5)); }); });
(void)({ const Value t4172 = P14_9352; ({ const Value t4173[] = {t_9359, Value((w_9353 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9353 * 0.9) / num(lengthOf(t_9359, SITE(2614)))) * 1.9))), (less(get(L3_9356, NM(203), SITE(2615)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4172, NM(37), SITE(2616), t4173, uint32_t(5)); }); });
(void)({ const Value t4174 = P14_9352; ({ const Value t4175[] = {Value((w_9353 / 2.0)), Value(1.6), Value((w_9353 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9360))}; invoke(t4174, NM(259), SITE(2617), t4175, uint32_t(5)); }); });
return undefined;
}
// function 17211
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9410 = num(c.fn->held_()[0]); const double w_9406 = num(c.fn->held_()[1]);  Value q2_9414 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9414, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_538; element(t4261, get(q2_9414, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9410 + (w_9406 / 2.0)) - num(get(q2_9414, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_538; element(t4263, get(q2_9414, NM(85), SITE(2684))); }), Value((w_9406 / 2.0))), 0); })); });
}
// owns 19084
Value f402(Value c2_9900, Value what_9901, Box* owners_9453, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
return ({ const Value t5145 = ({ const Value t5141 = G.MANY3_365; ({ const Value t5142[] = {what_9901}; invoke(t5141, NM(57), SITE(3247), t5142, uint32_t(1)); }); }); truthy(t5145) ? t5145 : Value(({ Value t5144 = ({ Value t5143 = get(c2_9900, NM(356), SITE(3248)); f400(t5143, f392(what_9901), owners_9453, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430); }); equal(t5144, get(c2_9900, NM(110), SITE(3249))); })); });
}
// bone2 25169
Value f534(Value p_10896, Value T4_10897, Value col_10898, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; 
if (truthy(few_10841->v)) {
return ({ ({ const Value t7337 = got_10842; ({ const Value t7338[] = {listed({p_10896, T4_10897, col_10898, Value(true)})}; invoke(t7337, NM(2), SITE(4991), t7338, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7339 = c2_10815; invoke(t7339, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = p_10896; ({ const Value t7341[] = {Value(function(w535, "", 2, {c2_10815}, 2))}; invoke(t7340, NM(21), SITE(4993), t7341, uint32_t(1)); }); });
if (big3_10828) {
{
(void)({ const Value t7342 = line8_10825; set(c2_10815, NM(158), t7342, SITE(4994)); t7342; });
(void)({ const Value t7343 = add(T4_10897, Value((1.3 * w_10822))); set(c2_10815, NM(162), t7343, SITE(4995)); t7343; });
(void)({ const Value t7344 = c2_10815; invoke(t7344, NM(163), SITE(4996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7345 = col_10898; set(c2_10815, NM(158), t7345, SITE(4997)); t7345; });
(void)({ const Value t7347 = ({ const Value t7346[] = {T4_10897, Value((1.1 * w_10822))}; call(G.max2_849, undefined, t7346, uint32_t(2)); }); set(c2_10815, NM(162), t7347, SITE(4998)); t7347; });
(void)({ const Value t7348 = c2_10815; invoke(t7348, NM(163), SITE(4999), nullptr, uint32_t(0)); });
return undefined;
}
Value w534(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f534(c[0], c[1], c[2], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// accordion 25867
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
Value a2_11045 = listed({add(element(S37_10988, 0.0), Value(0.06)), Value((num(element(S37_10988, 1.0)) - 0.44))}); Value W8_11046 = ({ const Value t8051[] = {Value(0.18), Value(({ Value t8052 = element(L3_10979, 0.0); (num(t8052) - num(element(a2_11045, 0.0))); }))}; call(G.max2_849, undefined, t8051, uint32_t(2)); });
{ double i_11047 = 0.0;
for (; (i_11047 < 5.0); (i_11047 = (i_11047 + 1.0))) {
(void)({ Value t8057 = ({ Value t8055 = add(element(a2_11045, 0.0), Value(0.06)); add(t8055, Value((({ double t8054 = i_11047; (t8054 * (num(W8_11046) - 0.06)); }) / 5.0))); }); Value t8058 = add(element(a2_11045, 1.0), Value(0.02)); double t8059 = ((num(W8_11046) - 0.06) / 5.0); f555(t8057, t8058, t8059, 0.3, ({ const Value t8056[] = {(truthy(double(i32(i_11047) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10983, undefined, t8056, uint32_t(1)); }), Value(false), area5_10986); });
} }
(void)({ Value t8061 = element(a2_11045, 0.0); Value t8062 = element(a2_11045, 1.0); f555(t8061, t8062, 0.08, 0.34, ({ const Value t8060[] = {TX(75)}; call(tint4_10983, undefined, t8060, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8064 = add(element(a2_11045, 0.0), W8_11046); Value t8065 = element(a2_11045, 1.0); f555(t8064, t8065, 0.08, 0.34, ({ const Value t8063[] = {TX(75)}; call(tint4_10983, undefined, t8063, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// spraygun 25891
Value w630(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8088 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.09))}), listed({add(x_10991, Value(0.015)), add(y_10992, Value(0.015))})}); f556(t8088, 0.034, ({ const Value t8087[] = {TX(397)}; call(tint4_10983, undefined, t8087, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ double t8090 = (num(x_10991) - 0.035); Value t8091 = add(y_10992, Value(0.005)); f555(Value(t8090), t8091, 0.125, 0.034, ({ const Value t8089[] = {TX(395)}; call(tint4_10983, undefined, t8089, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8093 = listed({listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.022))}), listed({add(x_10991, Value(0.115)), add(y_10992, Value(0.022))})}); f556(t8093, 0.046, ({ const Value t8092[] = {TX(418)}; call(tint4_10983, undefined, t8092, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8095 = listed({listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.035))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))})}); f556(t8095, 0.022, ({ const Value t8094[] = {TX(397)}; call(tint4_10983, undefined, t8094, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8096[] = {listed({listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.1))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))})}), it_10993}; call(area5_10986, undefined, t8096, uint32_t(2)); });
(void)({ double t8098 = (num(x_10991) - 0.01); Value t8099 = add(y_10992, Value(0.165)); f555(Value(t8098), t8099, 0.11, 0.016, ({ const Value t8097[] = {TX(75)}; call(tint4_10983, undefined, t8097, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// sack 25940
Value w645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value S37_10988 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value w_10981 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4];   
(void)({ const Value t8161 = c2_10980; invoke(t8161, NM(159), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t8162 = c2_10980; ({ const Value t8163[] = {Value((num(element(S37_10988, 0.0)) - 0.2)), add(element(S37_10988, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_845)}; invoke(t8162, NM(160), SITE(5366), t8163, uint32_t(7)); }); });
(void)({ const Value t8165 = ({ const Value t8164[] = {TX(433)}; call(tint4_10983, undefined, t8164, uint32_t(1)); }); set(c2_10980, NM(25), t8165, SITE(5367)); t8165; });
(void)({ const Value t8166 = c2_10980; invoke(t8166, NM(161), SITE(5368), nullptr, uint32_t(0)); });
if (less(w_10981, Value(0.11), 0)) {
{
(void)({ const Value t8167 = line8_10984; set(c2_10980, NM(158), t8167, SITE(5369)); t8167; });
(void)({ const double t8168 = (0.8 * num(w_10981)); set(c2_10980, NM(162), Value(t8168), SITE(5370)); t8168; });
(void)({ const Value t8169 = c2_10980; invoke(t8169, NM(163), SITE(5371), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jerry 25972
Value w650(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
(void)({ double t8195 = (num(element(S37_10988, 0.0)) - 0.16); Value t8196 = add(element(S37_10988, 1.0), Value(0.33)); f555(Value(t8195), t8196, 0.36, 0.36, ({ const Value t8194[] = {TX(439)}; call(tint4_10983, undefined, t8194, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// body3 26346
Value f658(Value f3_11211, Box* c2_11072, double tilt2_11122, double drop3_11119, double bob_11117, Value px0_11123, Value py0_11124) { 
(void)({ const Value t8675 = c2_11072->v; invoke(t8675, NM(31), SITE(5627), nullptr, uint32_t(0)); });
if (truthy(({ const double t8677 = ({ const double t8676 = tilt2_11122; truthy(t8676) ? t8676 : drop3_11119; }); truthy(t8677) ? t8677 : bob_11117; }))) {
{
(void)({ const Value t8678 = c2_11072->v; ({ const Value t8679[] = {px0_11123, Value(((num(py0_11124) - drop3_11119) + bob_11117))}; invoke(t8678, NM(180), SITE(5628), t8679, uint32_t(2)); }); });
(void)({ const Value t8680 = c2_11072->v; ({ const Value t8681[] = {Value(tilt2_11122)}; invoke(t8680, NM(556), SITE(5629), t8681, uint32_t(1)); }); });
(void)({ const Value t8682 = c2_11072->v; ({ const Value t8683[] = {Value((-num(px0_11123))), Value((-num(py0_11124)))}; invoke(t8682, NM(180), SITE(5630), t8683, uint32_t(2)); }); });
}
}
(void)call(f3_11211, undefined, nullptr, uint32_t(0));
(void)({ const Value t8684 = c2_11072->v; invoke(t8684, NM(38), SITE(5631), nullptr, uint32_t(0)); });
return undefined;
}
// toe 26560
Value f666(Value l_11284, Value q2_11078, Box* c2_11072, Value suit2_11092, Value L42_11101, bool close3_11089, double down5_11118, Value o_11077, Value base10_11095) { Globals& G = *now_; 
const Value t8941 = listOf(element(get(l_11284, NM(221), SITE(5802)), 4.0)); Value fx2_11285 = element(t8941, 0.0); Value fy2_11286 = element(t8941, 1.0); Value w_11287 = element(get(l_11284, NM(4), SITE(5803)), 4.0);
if (truthy(get(q2_11078, NM(766), SITE(5804)))) {
{
(void)({ const Value t8942 = c2_11072->v; invoke(t8942, NM(159), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8943 = c2_11072->v; ({ const Value t8944[] = {add(fx2_11285, Value(0.022)), add(fy2_11286, Value(0.004)), Value((num(w_11287) * 1.5)), Value((num(w_11287) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t8943, NM(160), SITE(5806), t8944, uint32_t(7)); }); });
(void)({ Value t8947 = c2_11072->v; ({ const Value t8946 = (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5807)) : (truthy(get(l_11284, NM(337), SITE(5808))) ? ({ const Value t8945[] = {L42_11101, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8945, uint32_t(3)); }) : L42_11101)); set(t8947, NM(25), t8946, SITE(5809)); t8946; }); });
(void)({ const Value t8948 = c2_11072->v; invoke(t8948, NM(161), SITE(5810), nullptr, uint32_t(0)); });
if (((close3_11089 && !truthy(get(l_11284, NM(337), SITE(5811)))) && !truthy(suit2_11092))) {
{
(void)({ const Value t8949 = c2_11072->v; invoke(t8949, NM(159), SITE(5812), nullptr, uint32_t(0)); });
for (Walk t8950(listed({Value(0.0), Value(0.032)})); t8950.next();) { Value d_11289 = t8950.now();
{
(void)({ const Value t8951 = c2_11072->v; ({ const Value t8952[] = {add(add(fx2_11285, d_11289), Value(0.012)), add(fy2_11286, Value(0.012))}; invoke(t8951, NM(166), SITE(5813), t8952, uint32_t(2)); }); });
(void)({ const Value t8953 = c2_11072->v; ({ const Value t8954[] = {add(add(fx2_11285, d_11289), Value(0.022)), Value((num(fy2_11286) - 0.016))}; invoke(t8953, NM(165), SITE(5814), t8954, uint32_t(2)); }); });
}
}
(void)({ const Value t8955 = TX(485); set(c2_11072->v, NM(158), t8955, SITE(5815)); t8955; });
(void)({ const double t8956 = 0.008; set(c2_11072->v, NM(162), Value(t8956), SITE(5816)); t8956; });
(void)({ const Value t8957 = c2_11072->v; invoke(t8957, NM(163), SITE(5817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11288 = (less(fy2_11286, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8958 = c2_11072->v; invoke(t8958, NM(31), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = c2_11072->v; ({ const Value t8960[] = {fx2_11285, fy2_11286}; invoke(t8959, NM(180), SITE(5819), t8960, uint32_t(2)); }); });
(void)({ const Value t8961 = c2_11072->v; ({ const Value t8962[] = {Value((truthy(down5_11118) ? (-1.2) : up6_11288))}; invoke(t8961, NM(556), SITE(5820), t8962, uint32_t(1)); }); });
(void)({ const Value t8963 = c2_11072->v; invoke(t8963, NM(159), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8964 = c2_11072->v; ({ const Value t8965[] = {Value(((-num(w_11287)) * 0.85)), Value(0.035)}; invoke(t8964, NM(166), SITE(5822), t8965, uint32_t(2)); }); });
(void)({ const Value t8966 = c2_11072->v; ({ const Value t8967[] = {Value((num(w_11287) * 0.8)), Value(0.035)}; invoke(t8966, NM(165), SITE(5823), t8967, uint32_t(2)); }); });
(void)({ const Value t8968 = c2_11072->v; ({ const Value t8969[] = {Value((num(w_11287) * 1.55)), Value((-0.02))}; invoke(t8968, NM(165), SITE(5824), t8969, uint32_t(2)); }); });
(void)({ const Value t8970 = c2_11072->v; ({ const Value t8971[] = {Value(((-num(w_11287)) * 1.05)), Value((-0.02))}; invoke(t8970, NM(165), SITE(5825), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11072->v; invoke(t8972, NM(164), SITE(5826), nullptr, uint32_t(0)); });
(void)({ Value t8978 = c2_11072->v; ({ const Value t8977 = (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5827)) : (truthy(({ const Value t8976 = get(o_11077, NM(291), SITE(5830)); !truthy(t8976) ? t8976 : get(q2_11078, NM(796), SITE(5831)); })) ? ({ const Value t8973 = o_11077; ({ const Value t8974[] = {get(q2_11078, NM(796), SITE(5828))}; invoke(t8973, NM(291), SITE(5829), t8974, uint32_t(1)); }); }) : ({ const Value t8975[] = {base10_11095, TX(486), Value(0.75)}; call(G.blend3_882, undefined, t8975, uint32_t(3)); }))); set(t8978, NM(25), t8977, SITE(5832)); t8977; }); });
if (truthy(get(l_11284, NM(337), SITE(5833)))) {
(void)({ Value t8981 = c2_11072->v; ({ const Value t8980 = ({ const Value t8979[] = {get(c2_11072->v, NM(25), SITE(5834)), TX(456), Value(0.3)}; call(G.blend3_882, undefined, t8979, uint32_t(3)); }); set(t8981, NM(25), t8980, SITE(5835)); t8980; }); });
}
(void)({ const Value t8982 = c2_11072->v; invoke(t8982, NM(161), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8983 = c2_11072->v; invoke(t8983, NM(38), SITE(5837), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c; const Value q2_11078 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11092 = c.fn->held_()[2]; const Value L42_11101 = c.fn->held_()[3]; const bool close3_11089 = truthy(c.fn->held_()[4]); const double down5_11118 = num(c.fn->held_()[5]); const Value o_11077 = c.fn->held_()[6]; const Value base10_11095 = c.fn->held_()[7]; return Value(f666(c[0], q2_11078, c2_11072, suit2_11092, L42_11101, close3_11089, down5_11118, o_11077, base10_11095)); }
// function 31648
Value w926(const Call& c) { (void)c;     Value a2_12934 = c[0]; 
return Value(({ const double t14384 = (-1.0); set(a2_12934, NM(114), Value(t14384), SITE(9143)); t14384; }));
}
// function 32154
Value w1018(const Call& c) { (void)c;     Value a2_13111 = c[0]; 
return ({ const Value t15452 = a2_13111; ({ const Value t15453[] = {Value(1.0)}; invoke(t15452, NM(924), SITE(9878), t15453, uint32_t(1)); }); });
}
// function 32523
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13244 = c[0]; 
Value l_13245 = ({ const Value t16315 = ({ const Value t16311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16312[] = {Value(0.0), ({ const Value t16313 = S37_13244; ({ const Value t16314[] = {Value(2.0), Value(3.0)}; invoke(t16313, NM(919), SITE(10457), t16314, uint32_t(2)); }); })}; invoke(t16311, NM(211), SITE(10458), t16312, uint32_t(2)); }); }); ({ const Value t16316[] = {Value(function(w1083, "", 0, {S37_13244}, 2))}; invoke(t16315, NM(16), SITE(10459), t16316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16317 = S37_13244; ({ Arr* t16318 = array(1); spread(t16318, ({ const Value t16319 = l_13245; ({ const Value t16320[] = {Value(function(w1084, "", 2, {S37_13244}, 2))}; invoke(t16319, NM(16), SITE(10460), t16320, uint32_t(1)); }); })); const Value t16318r = invoke(t16317, NM(270), SITE(10461), t16318->a, uint32_t(t16318->n)); keep(t16318); t16318r; }); })});
(void)({ const double t16321 = (-1.0); set(element(l_13245, 0.0), NM(114), Value(t16321), SITE(10462)); t16321; });
(void)({ const Value t16322 = S37_13244; ({ const Value t16323[] = {TX(1055), Value((-21.0)), element(l_13245, 0.0), Value(0.7)}; invoke(t16322, NM(902), SITE(10463), t16323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16324 = S37_13244; ({ Arr* t16325 = array(1); spread(t16325, ({ const Value t16326 = l_13245; ({ const Value t16327[] = {Value(function(w1085, "", 2, {S37_13244}, 2))}; invoke(t16326, NM(16), SITE(10464), t16327, uint32_t(1)); }); })); const Value t16325r = invoke(t16324, NM(270), SITE(10465), t16325->a, uint32_t(t16325->n)); keep(t16325); t16325r; }); })});
(void)({ const Value t16328 = S37_13244; ({ const Value t16329[] = {TX(1034), Value((-23.0)), element(l_13245, 0.0), Value(0.5)}; invoke(t16328, NM(902), SITE(10466), t16329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16330 = S37_13244; ({ Arr* t16331 = array(1); spread(t16331, ({ const Value t16332 = l_13245; ({ const Value t16333[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16332, NM(16), SITE(10467), t16333, uint32_t(1)); }); })); const Value t16331r = invoke(t16330, NM(270), SITE(10468), t16331->a, uint32_t(t16331->n)); keep(t16331); t16331r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// by3 44292
Value f1580(Value q2_15262, Value x_15263) { 
return ({ const Value t25337 = ({ const Value t25336 = q2_15262; !truthy(t25336) ? t25336 : Value(!truthy(get(q2_15262, NM(1025), SITE(16658)))); }); !truthy(t25337) ? t25337 : Value((std::fabs((num(get(q2_15262, NM(7), SITE(16659))) - num(x_15263))) < 5.0)); });
}
// function 44404
Value w1602(const Call& c) { (void)c;   const Value star3_15360 = c.fn->held_()[0]; const Value f3_15400 = c.fn->held_()[1];  Value v_15403 = c[0]; Value k_15404 = c[1]; 
return ({ const Value t25581 = get(star3_15360, NM(560), SITE(16772)); const Value t25582 = element(t25581, (truthy(k_15404) ? TX(102) : TX(103))); ({ Arr* t25583 = array(1); spread(t25583, ({ const Value t25584[] = {v_15403}; call(f3_15400, undefined, t25584, uint32_t(1)); })); const Value t25583r = call(t25582, t25581, t25583->a, uint32_t(t25583->n)); keep(t25583); t25583r; }); });
}
// function 44624
Value w1612(const Call& c) { (void)c;   const Value p_15479 = c.fn->held_()[0]; const double H6_15482 = num(c.fn->held_()[1]); const Value q2_15477 = c.fn->held_()[2];  const Value t25754 = listOf(c[0]); Value x_15495 = element(t25754, 0.0); Value y_15496 = element(t25754, 1.0); Value r_15497 = element(t25754, 2.0); Value i_15498 = c[1]; 
return ({ const Value t25755 = p_15479; ({ const Value t25756[] = {add(x_15495, Value((num(r_15497) * std::cos((f1611(i_15498, q2_15477) + H6_15482))))), add(y_15496, Value((num(r_15497) * std::sin((f1611(i_15498, q2_15477) + H6_15482)))))}; invoke(t25755, NM(165), SITE(16849), t25756, uint32_t(2)); }); });
}
// h4 47842
double f1723(double a2_16601, double b_16602, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { Globals& G = *now_; 
return (a2_16601 + ((b_16602 - a2_16601) * num(({ const Value t28639[] = {seed2_16590, add(Value(3260.0), get(r_16591, NM(1186), SITE(18620))), Value(i_16592), (n3_16596->v = Value((num(n3_16596->v) + 1.0)))}; call(G.hash_226, undefined, t28639, uint32_t(4)); }))));
}
// function 52307
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17126 = c.fn->held_()[0]; const Value A3_17127 = c.fn->held_()[1]; const Value o_17125 = c.fn->held_()[2];  Value p_17128 = c[0]; 
return ({ const Value t29617 = get(G.W2_1585, NM(1278), SITE(19297)); const Value t29618 = element(t29617, element(q2_17126, 0.0)); ({ const Value t29619[] = {p_17128, made(SHAPE(332), {get(A3_17127, NM(532), SITE(19298)), get(A3_17127, NM(534), SITE(19299)), get(element(get(A3_17127, NM(583), SITE(19300)), 0.0), NM(126), SITE(19301))}), ({ const Value t29620 = get(o_17125, NM(169), SITE(19302)); truthy(t29620) ? t29620 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17125, NM(336), SITE(19303)))), ({ const Value t29621 = get(o_17125, NM(122), SITE(19304)); truthy(t29621) ? t29621 : Value(0.0); }), Value(1.0), get(o_17125, NM(1021), SITE(19305)), ({ const Value t29622 = get(o_17125, NM(1279), SITE(19306)); truthy(t29622) ? t29622 : Value(0.0); }), get(o_17125, NM(276), SITE(19307))})}; call(t29618, t29617, t29619, uint32_t(5)); }); });
}
// function 52349
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17179 = c[0]; 
return Value(({ Value t29916 = element(p_17179, 1.0); (num(t29916) - ((v_17178 + (0.5 * num(({ const Value t29915[] = {sd_17153, Value(1010.0), Value((num(element(p_17179, 3.0)) / 13.0))}; call(G.noise_227, undefined, t29915, uint32_t(3)); })))) * num(m3_17143))); }));
}
// function 52700
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17362 = c.fn->held_()[0]; Box* q2_17504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17363 = c.fn->held_()[2];  Value p_17505 = c[0]; Value x_17506 = c[1]; Value y_17507 = c[2]; Value k_17508 = c[3]; 
if ((!equal(get(p_17505, NM(135), SITE(19608)), TX(153)) || ({ double t30235 = ({ Value t30234 = add(get(p_17505, NM(110), SITE(19609)), Value(3000.0)); Jmod(num(t30234), num(lengthOf(get(o_17362, NM(1289), SITE(19610)), SITE(19611)))); }); !equal(Value(t30235), q2_17504->v); }))) {
return undefined;
}
{ double e_17509 = 0.0;
for (; (e_17509 < 9.0); (e_17509 = (e_17509 + 1.0))) {
{
Value r_17510 = ({ const Value t30237[] = {Value(((0.07 + (0.05 * num(({ const Value t30238[] = {get(p_17505, NM(110), SITE(19612)), Value((110.0 + e_17509))}; call(G.hash_226, undefined, t30238, uint32_t(2)); })))) * num(k_17508))), Value(0.45), Value(1.3)}; call(G.clamp4_222, undefined, t30237, uint32_t(3)); }); double d_17511 = (num(({ Value t30241 = ({ const Value t30239[] = {get(p_17505, NM(110), SITE(19613)), Value((80.0 + e_17509))}; call(G.hash_226, undefined, t30239, uint32_t(2)); }); add(t30241, ({ const Value t30240[] = {get(p_17505, NM(110), SITE(19614)), Value((120.0 + e_17509))}; call(G.hash_226, undefined, t30240, uint32_t(2)); })); })) - 1.0); Value X_17512 = add(x_17506, Value(((d_17511 * 3.4) * num(k_17508)))); double Y_17513 = ({ double t30243 = (num(y_17507) - (0.3 * num(k_17508))); (t30243 + ((((num(({ const Value t30242[] = {get(p_17505, NM(110), SITE(19615)), Value((90.0 + e_17509))}; call(G.hash_226, undefined, t30242, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17511))) * 2.0) * num(k_17508))); });
(void)({ const Value t30244 = c2_17363; ({ const Value t30245[] = {Value((num(X_17512) - num(r_17510))), Value(Y_17513)}; invoke(t30244, NM(166), SITE(19616), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17363; ({ const Value t30247[] = {X_17512, Value((Y_17513 - (num(r_17510) * 0.8)))}; invoke(t30246, NM(165), SITE(19617), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17363; ({ const Value t30249[] = {add(X_17512, r_17510), Value(Y_17513)}; invoke(t30248, NM(165), SITE(19618), t30249, uint32_t(2)); }); });
(void)({ const Value t30250 = c2_17363; ({ const Value t30251[] = {X_17512, Value((Y_17513 + (num(r_17510) * 0.6)))}; invoke(t30250, NM(165), SITE(19619), t30251, uint32_t(2)); }); });
(void)({ const Value t30252 = c2_17363; invoke(t30252, NM(164), SITE(19620), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// all6 56508
Value f2043(double most_19429, Box* c2_18573, Value l_19425, Value draw4_19426) { 
(void)({ const Value t34959 = c2_18573->v; invoke(t34959, NM(159), SITE(22509), nullptr, uint32_t(0)); });
{ double i_19430 = 0.0;
for (; ({ double t34961 = i_19430; less(Value(t34961), lengthOf(l_19425, SITE(22510)), 0); }); (void)(i_19430 = (i_19430 + 5.0))) {
if (less(element(l_19425, (i_19430 + 3.0)), Value(most_19429), 2)) {
(void)({ const Value t34962[] = {Value(i_19430)}; call(draw4_19426, undefined, t34962, uint32_t(1)); });
}
} }
return undefined;
}
// footLow 56674
Value f2064(Value what_19561, Value X_19562, Value z_19563, Value st4_18576, Box* land_18591) { Globals& G = *now_; 
Value w2_19564 = (truthy(get(st4_18576, NM(242), SITE(22634))) ? Value(0.0) : element(G.SPAN2_1733, what_19561));
if (!truthy(w2_19564)) {
return ({ const Value t35177 = land_18591->v; ({ const Value t35178[] = {X_19562, z_19563}; invoke(t35177, NM(53), SITE(22635), t35178, uint32_t(2)); }); });
}
double low9_19565 = 1000000000.0;
{ double e_19566 = (-4.0);
for (; (e_19566 <= 4.0); (e_19566 = (e_19566 + 1.0))) {
(void)(low9_19565 = ({ double t35182 = low9_19565; Jmin(t35182, num(({ const Value t35180 = land_18591->v; ({ const Value t35181[] = {add(X_19562, Value(((e_19566 * num(w2_19564)) / 4.0))), z_19563}; invoke(t35180, NM(53), SITE(22636), t35181, uint32_t(2)); }); }))); }));
} }
return Value(low9_19565);
}
// shade8 57242
Value f2091(Value x2_19790, Value y2_19791, Value W8_19792, Box* L3_18630, Box* SOFT8_18633, Box* c2_18573, double m3_19776) { Globals& G = *now_; 
if (less(get(L3_18630->v, NM(262), SITE(23227)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36228 = c2_18573->v; ({ const Value t36227 = ({ const Value t36224[] = {G.BLACK7_1705, ({ const Value t36225[] = {Value(({ double t36226 = (0.3 * num(get(L3_18630->v, NM(262), SITE(23228)))); (t36226 * num(get(SOFT8_18633->v, NM(32), SITE(23229)))); })), Value(5.0)}; call(G.each_359, undefined, t36225, uint32_t(2)); })}; call(G.css2_1628, undefined, t36224, uint32_t(2)); }); set(t36228, NM(25), t36227, SITE(23230)); t36227; }); });
{ double e_19793 = 0.0;
for (; (e_19793 < 5.0); (e_19793 = (e_19793 + 1.0))) {
{
double k2_19794 = (0.55 + (0.2 * e_19793));
(void)({ const Value t36230 = c2_18573->v; invoke(t36230, NM(159), SITE(23231), nullptr, uint32_t(0)); });
(void)({ const Value t36231 = c2_18573->v; ({ const Value t36232[] = {x2_19790, y2_19791, Value(((num(W8_19792) * m3_19776) * k2_19794)), Value((Jmax(1.0, ((num(W8_19792) * m3_19776) * 0.09)) * k2_19794)), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t36231, NM(160), SITE(23232), t36232, uint32_t(7)); }); });
(void)({ const Value t36233 = c2_18573->v; invoke(t36233, NM(161), SITE(23233), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19776 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18630, SOFT8_18633, c2_18573, m3_19776)); }
// picnic2 58364
Value f2169(double x_20346, Value y_20347, Value a2_20348, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37578 = c2_18573->v; ({ const Value t37577 = ({ const Value t37576[] = {G.WHITE8_1702, a2_20348}; call(G.css2_1628, undefined, t37576, uint32_t(2)); }); set(t37578, NM(158), t37577, SITE(24026)); t37577; }); });
(void)({ const double t37579 = 1.2; set(c2_18573->v, NM(162), Value(t37579), SITE(24027)); t37579; });
(void)({ const Value t37580 = c2_18573->v; invoke(t37580, NM(159), SITE(24028), nullptr, uint32_t(0)); });
(void)({ const Value t37581 = c2_18573->v; ({ const Value t37582[] = {Value((x_20346 - 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37581, NM(166), SITE(24029), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18573->v; ({ const Value t37584[] = {Value((x_20346 + 4.0)), Value((num(y_20347) - 2.0))}; invoke(t37583, NM(165), SITE(24030), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18573->v; ({ const Value t37586[] = {Value((x_20346 - 6.0)), add(y_20347, Value(1.4))}; invoke(t37585, NM(166), SITE(24031), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18573->v; ({ const Value t37588[] = {Value((x_20346 + 6.0)), add(y_20347, Value(1.4))}; invoke(t37587, NM(165), SITE(24032), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18573->v; ({ const Value t37590[] = {Value((x_20346 - 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37589, NM(166), SITE(24033), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18573->v; ({ const Value t37592[] = {Value((x_20346 - 4.4)), add(y_20347, Value(5.0))}; invoke(t37591, NM(165), SITE(24034), t37592, uint32_t(2)); }); });
(void)({ const Value t37593 = c2_18573->v; ({ const Value t37594[] = {Value((x_20346 + 2.4)), Value((num(y_20347) - 2.0))}; invoke(t37593, NM(166), SITE(24035), t37594, uint32_t(2)); }); });
(void)({ const Value t37595 = c2_18573->v; ({ const Value t37596[] = {Value((x_20346 + 4.4)), add(y_20347, Value(5.0))}; invoke(t37595, NM(165), SITE(24036), t37596, uint32_t(2)); }); });
(void)({ const Value t37597 = c2_18573->v; invoke(t37597, NM(163), SITE(24037), nullptr, uint32_t(0)); });
return undefined;
}
// at14 58893
Value f2211(Value X_20673, Value u_20674, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20673, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t38491 = f2217(Value(f2207(X_20673, world_18575)), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586); (t38491 - (num(u_20674) * m3_20522)); }))});
}
// function 55520
Value w2265(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20881 = c[0]; 
return Value((less(Value((num(get(i_20881, NM(77), SITE(24721))) - 420.0)), X12_18708->v, 0) && less(add(get(i_20881, NM(77), SITE(24722)), Value(420.0)), X02_18707->v, 1)));
}
// function 55605
Value w2287(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20936 = c.fn->held_()[1]; Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20937 = num(c.fn->held_()[3]); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38853 = c2_18573->v; ({ const Value t38854[] = {x02_20936, element(Y_18731->v, 0.0)}; invoke(t38853, NM(166), SITE(24785), t38854, uint32_t(2)); }); });
{ double i_20939 = 1.0;
for (; (i_20939 < N8_20937); (i_20939 = (i_20939 + 1.0))) {
(void)({ const Value t38856 = c2_18573->v; ({ const Value t38857[] = {add(x02_20936, Value(({ double t38858 = i_20939; (t38858 * num(SP_18674->v)); }))), element(Y_18731->v, i_20939)}; invoke(t38856, NM(165), SITE(24786), t38857, uint32_t(2)); }); });
} }
(void)({ const Value t38859 = c2_18573->v; ({ const Value t38860[] = {add(x02_20936, Value((N8_20937 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t38859, NM(165), SITE(24787), t38860, uint32_t(2)); }); });
(void)({ const Value t38861 = c2_18573->v; ({ const Value t38862[] = {x02_20936, add(bot_18607->v, Value(2.0))}; invoke(t38861, NM(165), SITE(24788), t38862, uint32_t(2)); }); });
(void)({ const Value t38863 = c2_18573->v; invoke(t38863, NM(164), SITE(24789), nullptr, uint32_t(0)); });
return undefined;
}
// open11 55686
Value f2288(Value k2_20967, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R3_20946, Value lv_20964) { 
Value q2_20968 = ({ const Value t38864 = land_18591->v; ({ const Value t38865[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20967)}; invoke(t38864, NM(1380), SITE(24790), t38865, uint32_t(3)); }); });
return ({ const Value t38867 = element(get(R3_20946, NM(459), SITE(24791)), q2_20968); !truthy(t38867) ? t38867 : Value(({ Value t38866 = element(get(R3_20946, NM(182), SITE(24792)), q2_20968); less(t38866, add(lv_20964, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20943 = num(c.fn->held_()[3]); const Value R3_20946 = c.fn->held_()[4]; const Value lv_20964 = c.fn->held_()[5]; return Value(f2288(c[0], land_18591, n3_20940, f3_18594, i0_20943, R3_20946, lv_20964)); }
// function 60256
Value w2365(const Call& c) { (void)c;     Value p_21383 = c[0]; 
return element(p_21383, 0.0);
}
// eyes 70801
Value f2617(Value K_23094, Value q2_23095, Value T4_23096, double r_23097, double h4_23098) { Globals& G = *now_; 
Value see3_23099 = ({ const Value t43120 = get(K_23094, NM(171), SITE(27510)); ({ const Value t43121[] = {({ const Value t43122 = T4_23096; ({ const Value t43123[] = {Value(89.0)}; invoke(t43122, NM(126), SITE(27511), t43123, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43120, NM(101), SITE(27512), t43121, uint32_t(4)); }); });
if (less(see3_23099, Value(0.01), 0)) {
return undefined;
}
{ double j_23100 = 0.0;
for (; (j_23100 < 2.0); (j_23100 = (j_23100 + 1.0))) {
{
Value P14_23101 = ({ const Value t43125[] = {K_23094, ({ Value t43128 = get(q2_23095, NM(77), SITE(27513)); add(t43128, Value(((r_23097 * (num(({ const Value t43126 = T4_23096; ({ const Value t43127[] = {Value((90.0 + j_23100))}; invoke(t43126, NM(126), SITE(27514), t43127, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23095, NM(108), SITE(27515))}; call(G.spot_2155, undefined, t43125, uint32_t(3)); });
if ((std::sin(({ double t43129 = (num(get(K_23094, NM(123), SITE(27516))) * 0.7); (t43129 + (j_23100 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43130(listed({Value(0.0), Value(0.14)})); t43130.next();) { Value a2_23102 = t43130.now();
{
(void)({ Value t43134 = get(K_23094, NM(128), SITE(27518)); ({ const Value t43133 = ({ const Value t43131 = K_23094; ({ const Value t43132[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23099)))}; invoke(t43131, NM(233), SITE(27517), t43132, uint32_t(2)); }); }); set(t43134, NM(25), t43133, SITE(27519)); t43133; }); });
(void)({ const Value t43135 = get(K_23094, NM(128), SITE(27520)); ({ const Value t43136[] = {({ const Value t43137 = P14_23101; ({ const Value t43138[] = {a2_23102}; invoke(t43137, NM(83), SITE(27521), t43138, uint32_t(1)); }); }), ({ const Value t43139 = P14_23101; ({ const Value t43140[] = {Value(h4_23098)}; invoke(t43139, NM(241), SITE(27522), t43140, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43135, NM(44), SITE(27523), t43136, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// at14 71807
Value f2652(double a2_23318, double b_23319, Value k_23320, Value x02_23263, Value SP_23265, Value Y_23266, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (less(k_23320, Value(0.0), 1) ? listed({add(x02_23263, Value((num(({ const Value t43713[] = {Value(a2_23318), Value(b_23319), k_23320}; call(G.mix3_223, undefined, t43713, uint32_t(3)); })) * num(SP_23265)))), ({ const Value t43714[] = {element(Y_23266, a2_23318), element(Y_23266, b_23319), k_23320}; call(G.mix3_223, undefined, t43714, uint32_t(3)); }), ({ const Value t43715[] = {Value(f2650(a2_23318, K_23258, n3_23259, i0_23261)), Value(f2650(b_23319, K_23258, n3_23259, i0_23261)), k_23320}; call(G.mix3_223, undefined, t43715, uint32_t(3)); })}) : listed({add(x02_23263, Value((a2_23318 * num(SP_23265)))), element(Y_23266, a2_23318), Value(f2650(a2_23318, K_23258, n3_23259, i0_23261))}));
}
// G16 71851
double f2657(double n3_23366, double a2_23367, Value world_23342) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43798[] = {get(world_23342, NM(106), SITE(27917)), Value((1821.0 + n3_23366)), Value((a2_23367 * 1.7))}; call(G.noise_227, undefined, t43798, uint32_t(3)); })));
}
// tarp 72189
Value w2672(const Call& c) { (void)c;     Value S37_23516 = c[0]; Value x_23517 = c[1]; Value w_23518 = c[2]; Value h4_23519 = c[3]; Value col_23520 = c[4]; Value t44015 = c[5]; if (t44015.undef()) t44015 = Value(object()); const Value t44016 = t44015; needObject(t44016); Value stripe_23521 = get(t44016, NM(580), SITE(28086)); Value t44017 = get(t44016, NM(418), SITE(28087)); if (t44017.undef()) t44017 = Value(0.25); Value slope2_23522 = t44017; 
const Value t44018 = S37_23516; needObject(t44018); Value P14_23523 = get(t44018, NM(633), SITE(28088)); Value mat5_23524 = get(t44018, NM(240), SITE(28089)); Value r_23525 = get(t44018, NM(126), SITE(28090));
(void)({ const Value t44019 = P14_23523; ({ const Value t44020[] = {listed({listed({listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) + 0.1)), h4_23519})}), listed({listed({Value((num(add(x_23517, Value((num(w_23518) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_23517, Value((num(w_23518) / 2.0)))) - 0.1)), add(h4_23519, slope2_23522)})})}), get(S37_23516, NM(621), SITE(28091)), get(S37_23516, NM(546), SITE(28092))}; invoke(t44019, NM(246), SITE(28093), t44020, uint32_t(3)); }); });
Value top2_23526 = listed({listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) - 0.3)), Value((num(h4_23519) - 0.16))}), listed({Value((num(x_23517) - (num(w_23518) / 2.0))), add(h4_23519, Value(0.12))}), listed({add(x_23517, Value((num(w_23518) * 0.1))), Value((num(add(h4_23519, Value((num(slope2_23522) * 0.6)))) - 0.05))}), listed({add(add(x_23517, Value((num(w_23518) / 2.0))), Value(0.1)), add(add(h4_23519, slope2_23522), Value(0.12))}), listed({add(add(x_23517, Value((num(w_23518) / 2.0))), Value(0.35)), Value((num(add(h4_23519, slope2_23522)) - 0.2))})}); Value low9_23527 = Value(array());
{ double e_23528 = 6.0;
for (; (e_23528 >= 0.0); (e_23528 = (e_23528 - 1.0))) {
(void)({ const Value t44022 = low9_23527; ({ const Value t44023[] = {listed({Value(({ double t44025 = ((num(x_23517) - (num(w_23518) / 2.0)) - 0.3); (t44025 + (({ Value t44024 = add(w_23518, Value(0.65)); (num(t44024) * e_23528); }) / 6.0)); })), Value(({ double t44029 = ({ double t44027 = ({ double t44026 = (num(h4_23519) - 0.18); (t44026 + (((num(slope2_23522) * e_23528) / 6.0) * 0.9)); }); (t44027 - (truthy(double(i32(e_23528) & i32(1.0))) ? 0.0 : 0.13)); }); (t44029 - (0.04 * num(({ const Value t44028[] = {Value((40.0 + e_23528))}; call(r_23525, undefined, t44028, uint32_t(1)); })))); }))})}; invoke(t44022, NM(2), SITE(28094), t44023, uint32_t(1)); }); });
} }
(void)({ const Value t44030 = P14_23523; ({ const Value t44031[] = {({ Arr* t44032 = array(2); spread(t44032, top2_23526); spread(t44032, low9_23527); Value{t44032}; }), ({ const Value t44033[] = {col_23520}; call(mat5_23524, undefined, t44033, uint32_t(1)); })}; invoke(t44030, NM(245), SITE(28095), t44031, uint32_t(2)); }); });
if (truthy(stripe_23521)) {
{ double e_23529 = 0.0;
for (; (e_23529 < 3.0); (e_23529 = (e_23529 + 1.0))) {
{
double a2_23530 = ({ double t44035 = (num(x_23517) - (num(w_23518) / 2.0)); (t44035 + (num(w_23518) * (0.08 + (e_23529 * 0.33)))); }); double b_23531 = (num(w_23518) * 0.15); Value y_23532 = add(h4_23519, Value((num(slope2_23522) * (0.08 + (e_23529 * 0.33)))));
(void)({ const Value t44036 = P14_23523; ({ const Value t44037[] = {listed({listed({Value(a2_23530), add(y_23532, Value(0.08))}), listed({Value((a2_23530 + b_23531)), add(y_23532, Value(0.1))}), listed({Value(((a2_23530 + b_23531) + 0.06)), Value((num(y_23532) - 0.24))}), listed({Value((a2_23530 - 0.04)), Value((num(y_23532) - 0.24))})}), ({ const Value t44038[] = {stripe_23521}; call(mat5_23524, undefined, t44038, uint32_t(1)); }), Value(false)}; invoke(t44036, NM(245), SITE(28096), t44037, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 72716
Value w2695(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23682 = c[0]; Value e_23683 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.083 * num(e_23683))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.045 + (0.083 * num(e_23683))))), Value((H6_23679 + 2.4))})});
}
// function 75101
Value w2772(const Call& c) { (void)c;     Value e_24299 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))})});
}
// function 75570
Value w2792(const Call& c) { (void)c;   const double X_24503 = num(c.fn->held_()[0]); const Value z_24477 = c.fn->held_()[1];  Value q2_24512 = c[0]; 
return Value(({ double t46095 = std::fabs((num(get(q2_24512, NM(77), SITE(29322))) - X_24503)); (t46095 < (45.0 + (num(z_24477) * 0.1))); }));
}
// skyline3 75669
Value w2799(const Call& c) { Globals& G = *now_; (void)c;     Value K_24591 = c[0]; Value z_24592 = c[1]; Value i0_24593 = c[2]; Value N8_24594 = c[3]; Value x02_24595 = c[4]; Value dx_24596 = c[5]; Value SP_24597 = c[6]; Value Y_24598 = c[7]; 
const Value t46266 = K_24591; needObject(t46266); Value c2_24599 = get(t46266, NM(128), SITE(29427)); Value L3_24600 = get(t46266, NM(171), SITE(29428)); Value css12_24601 = get(t46266, NM(233), SITE(29429)); Value mixc16_24602 = get(t46266, NM(234), SITE(29430)); Value tone3_24603 = get(t46266, NM(284), SITE(29431)); Value sd_24604 = get(get(K_24591, NM(119), SITE(29432)), NM(106), SITE(29433)); double G16_24605 = (less(z_24592, Value(1500.0), 1) ? 46.0 : (less(z_24592, Value(600.0), 1) ? 44.0 : 40.0)); double m3_24606 = ({ Value t46267 = get(K_24591, NM(181), SITE(29434)); (num(t46267) / num(add(z_24592, get(K_24591, NM(285), SITE(29435))))); }); Value q0_24607 = ({ const Value t46268 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t46269[] = {Value(function(w2800, "", 1, {css12_24601, mixc16_24602, tone3_24603, z_24592, L3_24600}, 2))}; invoke(t46268, NM(16), SITE(29436), t46269, uint32_t(1)); }); }); Value ink_24608 = ({ const Value t46270[] = {get(K_24591, NM(48), SITE(29437)), Value((0.4 * (1.0 - num(({ const Value t46271 = K_24591; ({ const Value t46272[] = {z_24592}; invoke(t46271, NM(292), SITE(29438), t46272, uint32_t(1)); }); })))))}; call(css12_24601, undefined, t46270, uint32_t(2)); });
(void)({ const double t46273 = 0.7; set(c2_24599, NM(162), Value(t46273), SITE(29439)); t46273; });
{ Box* i_24610 = box(Value((std::floor(((num(i0_24593) * num(dx_24596)) / G16_24605)) - 1.0)));
for (bool t46274 = false;; t46274 = true) { if (t46274) { i_24610 = box(i_24610->v); (i_24610->v = Value((num(i_24610->v) + 1.0)));
 } if (!({ Value t46275 = i_24610->v; less(t46275, Value((std::ceil(((num(add(i0_24593, N8_24594)) * num(dx_24596)) / G16_24605)) + 1.0)), 2); })) break;
{
double X_24612 = (num(i_24610->v) * G16_24605); double on13_24613 = ({ Value t46280 = ({ const Value t46276 = get(K_24591, NM(119), SITE(29440)); ({ const Value t46277[] = {Value(X_24612), Value(function(w2802, "", 1, {}, 2))}; invoke(t46276, NM(302), SITE(29441), t46277, uint32_t(2)); }); }); (num(t46280) * (0.35 + (0.65 * num(({ const Value t46278[] = {({ const Value t46279[] = {sd_24604, add(Value(2341.0), z_24592), Value((X_24612 / 900.0))}; call(G.noise_227, undefined, t46279, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_225, undefined, t46278, uint32_t(3)); }))))); });
if (((on13_24613 < 0.12) || less(f2801(0.0, sd_24604, z_24592, i_24610), Value(0.82), 1))) {
continue;
}
double h4_24614 = (({ double t46282 = (16.0 + (40.0 * num(f2801(1.0, sd_24604, z_24592, i_24610)))); (t46282 + ({ double t46281 = (less(z_24592, Value(600.0), 1) ? 190.0 : 70.0); (t46281 * Jpow(num(f2801(2.0, sd_24604, z_24592, i_24610)), 4.0)); })); }) * on13_24613); double w_24615 = (16.0 + (18.0 * num(f2801(3.0, sd_24604, z_24592, i_24610)))); Value x_24616 = ({ const Value t46283 = K_24591; ({ const Value t46284[] = {Value(X_24612), z_24592}; invoke(t46283, NM(296), SITE(29442), t46284, uint32_t(2)); }); }); Value y_24617 = add(element(Y_24598, ({ const Value t46285[] = {Value(Jround(((num(x_24616) - num(x02_24595)) / num(SP_24597)))), Value(0.0), Value((num(N8_24594) - 1.0))}; call(G.clamp4_222, undefined, t46285, uint32_t(3)); })), Value(2.0));
if ((((less(x_24616, get(K_24591, NM(300), SITE(29443)), 1) || ({ Value t46286 = add(x_24616, Value((w_24615 * m3_24606))); less(t46286, get(get(K_24591, NM(82), SITE(29444)), NM(7), SITE(29445)), 0); })) || ((h4_24614 * m3_24606) < 2.0)) || (less(({ const Value t46287 = get(K_24591, NM(78), SITE(29446)); ({ const Value t46288[] = {Value(X_24612), z_24592}; invoke(t46287, NM(53), SITE(29447), t46288, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t46289 = get(K_24591, NM(119), SITE(29448)); ({ const Value t46290[] = {Value(X_24612)}; invoke(t46289, NM(40), SITE(29449), t46290, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t46291[] = {K_24591, glue({TX(1268), z_24592, TX(115), i_24610->v}), x_24616, y_24617, Value(m3_24606), listed({Value(((-3.0) / m3_24606)), Value((h4_24614 + (3.0 / m3_24606))), Value((w_24615 + (3.0 / m3_24606))), Value((3.0 / m3_24606))}), Value(function(w2803, "", 1, {q0_24607, y_24617, Value(h4_24614), Value(m3_24606), x_24616, Value(w_24615), ink_24608, sd_24604, Value(reinterpret_cast<uint64_t>(i_24610), 0), z_24592, L3_24600, css12_24601}, 2)), Value(function(w2804, "", 0, {}, 2))}; call(G.kept4_1684, undefined, t46291, uint32_t(8)); });
}
} }
return undefined;
}
// sells 75782
Value f2809(double a2_24677, double b_24678, double h4_24679, Value P14_24662, bool open11_24672, Value K_24661, Value L3_24668, Value wood4_24674, double i_24665, Value mat5_24664, bool big3_24669, Value r_24663, double X_24667, double w_24670) { Globals& G = *now_; 
(void)({ const Value t46518 = P14_24662; ({ const Value t46519[] = {Value(a2_24677), Value(0.1), Value((b_24678 - a2_24677)), Value(h4_24679), (open11_24672 ? ({ const Value t46520 = K_24661; ({ const Value t46521[] = {({ const Value t46522 = K_24661; ({ const Value t46523[] = {({ const Value t46524 = L3_24668; ({ const Value t46525[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t46524, NM(267), SITE(29532), t46525, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_24668, NM(203), SITE(29533)))))}; invoke(t46522, NM(234), SITE(29534), t46523, uint32_t(3)); }); })}; invoke(t46520, NM(233), SITE(29535), t46521, uint32_t(1)); }); }) : wood4_24674)}; invoke(t46518, NM(82), SITE(29536), t46519, uint32_t(5)); }); });
if (open11_24672) {
{ double e_24680 = 0.0;
for (; (e_24680 < ((b_24678 - a2_24677) / 0.8)); (e_24680 = (e_24680 + 1.0))) {
{
double x_24681 = ((a2_24677 + 0.2) + (e_24680 * 0.78)); Value k_24682 = ({ const Value t46527[] = {Value(i_24665), Value(e_24680)}; call(G.hash_226, undefined, t46527, uint32_t(2)); });
if (less(k_24682, Value(0.55), 0)) {
(void)({ const Value t46528 = P14_24662; ({ const Value t46529[] = {Value(x_24681), Value((h4_24679 - 1.1)), Value(0.5), Value(1.0), ({ const Value t46530[] = {({ Value t46531 = G.FRUIT3_2294; element(t46531, Jmod(double(i32((i_24665 + e_24680)) & i32(255.0)), 5.0)); })}; call(mat5_24664, undefined, t46530, uint32_t(1)); }), Value(false)}; invoke(t46528, NM(82), SITE(29537), t46529, uint32_t(6)); }); });
} else {
(void)({ const Value t46532 = P14_24662; ({ const Value t46533[] = {Value(x_24681), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_24682)))), ({ const Value t46534[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24664, undefined, t46534, uint32_t(1)); }), Value(false)}; invoke(t46532, NM(82), SITE(29538), t46533, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_24669) {
(void)({ const Value t46535 = P14_24662; ({ const Value t46536[] = {({ const Value t46537 = global(NM(154), SITE(29539)); ({ const Value t46538[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2810, "", 2, {Value(a2_24677), Value(b_24678), Value(h4_24679)}, 2))}; invoke(t46537, NM(100), SITE(29540), t46538, uint32_t(2)); }); }), ({ const Value t46539[] = {K_24661, Value(0.3)}; call(G.shade5_2313, undefined, t46539, uint32_t(2)); }), Value(0.6)}; invoke(t46535, NM(246), SITE(29541), t46536, uint32_t(3)); }); });
}
}
if ((open11_24672 && less(({ const Value t46540[] = {Value(11.0)}; call(r_24663, undefined, t46540, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t46541 = K_24661; ({ const Value t46542[] = {Value((X_24667 + (w_24670 * (0.25 + (0.5 * num(({ const Value t46543[] = {Value(12.0)}; call(r_24663, undefined, t46543, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t46544 = object(3); copyInto(t46544, ({ const Value t46545 = K_24661; ({ const Value t46546[] = {Value(i_24665)}; invoke(t46545, NM(353), SITE(29542), t46546, uint32_t(1)); }); })); t46544->put(NM(113), (less(({ const Value t46547[] = {Value(13.0)}; call(r_24663, undefined, t46547, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t46544->put(NM(114), Value((less(({ const Value t46548[] = {Value(14.0)}; call(r_24663, undefined, t46548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46544}; })}; invoke(t46541, NM(125), SITE(29543), t46542, uint32_t(3)); }); });
}
return undefined;
}
// function 77486
Value w2859(const Call& c) { (void)c;   const Value r_25142 = c.fn->held_()[0]; Box* e_25145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25136 = c.fn->held_()[2]; const Value n3_25137 = c.fn->held_()[3];  Value a2_25147 = c[0]; 
return f2858(add(a2_25147, Value((num(e_25145->v) * 9.0))), i_25136, n3_25137);
}
// medinahouse 77501
Value f2860(Value K_25148, Value P14_25149, Value r_25150, Value mat5_25151, Value i_25152, Value W8_25153, Value X_25154) { Globals& G = *now_; 
const Value t47398 = K_25148; needObject(t47398); Value L3_25155 = get(t47398, NM(171), SITE(30025)); Value w_25156 = add(W8_25153, Value(0.03)); double fl_25157 = (less(({ const Value t47400[] = {Value(1.0)}; call(r_25150, undefined, t47400, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t47399[] = {Value(1.0)}; call(r_25150, undefined, t47399, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_25158 = ((3.4 * fl_25157) + 0.4); Value wall4_25159 = ({ const Value t47401[] = {({ Value t47403 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t47403, double(i32((num(({ const Value t47402[] = {Value(2.0)}; call(r_25150, undefined, t47402, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25151, undefined, t47401, uint32_t(1)); }); Value wood4_25160 = ({ const Value t47404[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_25151, undefined, t47404, uint32_t(1)); }); Value pale2_25161 = ({ const Value t47405[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_25151, undefined, t47405, uint32_t(1)); }); bool big3_25162 = less(get(P14_25149, NM(235), SITE(30026)), Value(4.0), 1); Value q2_25163 = ({ Value t47407 = G.STRONG_2152; element(t47407, double(i32((num(({ const Value t47406[] = {Value(3.0)}; call(r_25150, undefined, t47406, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_25164 = (less(get(get(K_25148, NM(121), SITE(30027)), NM(122), SITE(30028)), Value(8.0), 1) && less(get(get(K_25148, NM(121), SITE(30029)), NM(122), SITE(30030)), Value(22.0), 0));
(void)({ const Value t47408 = P14_25149; ({ const Value t47409[] = {Value(0.0), Value(0.0), w_25156, Value(h4_25158), wall4_25159}; invoke(t47408, NM(82), SITE(30031), t47409, uint32_t(5)); }); });
{ double e_25166 = 0.0;
for (; ({ double t47411 = e_25166; (t47411 < ((num(w_25156) / 1.2) - 0.5)); }); (e_25166 = (e_25166 + 1.0))) {
(void)({ const Value t47412 = P14_25149; ({ const Value t47413[] = {listed({listed({Value(((e_25166 * 1.2) + 0.15)), Value(h4_25158)}), listed({Value(((e_25166 * 1.2) + 0.15)), Value((h4_25158 + 0.5))}), listed({Value(((e_25166 * 1.2) + 0.45)), Value((h4_25158 + 0.8))}), listed({Value(((e_25166 * 1.2) + 0.75)), Value((h4_25158 + 0.5))}), listed({Value(((e_25166 * 1.2) + 0.75)), Value(h4_25158)})}), wall4_25159}; invoke(t47412, NM(245), SITE(30032), t47413, uint32_t(2)); }); });
} }
double x_25165 = (num(w_25156) * (0.24 + (0.1 * num(({ const Value t47414[] = {Value(4.0)}; call(r_25150, undefined, t47414, uint32_t(1)); })))));
(void)({ const Value t47415 = P14_25149; ({ const Value t47416[] = {Value((x_25165 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_25161}; invoke(t47415, NM(82), SITE(30033), t47416, uint32_t(5)); }); });
(void)({ const Value t47417 = P14_25149; ({ const Value t47418[] = {listed({listed({Value((x_25165 - 0.7)), Value(0.0)}), listed({Value((x_25165 - 0.7)), Value(1.5)}), listed({Value((x_25165 - 1.0)), Value(2.5), Value(x_25165), Value(2.8)}), listed({Value((x_25165 + 1.0)), Value(2.5), Value((x_25165 + 0.7)), Value(1.5)}), listed({Value((x_25165 + 0.7)), Value(0.0)})}), ({ const Value t47419[] = {({ Value t47421 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t47421, double(i32((num(({ const Value t47420[] = {Value(5.0)}; call(r_25150, undefined, t47420, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25151, undefined, t47419, uint32_t(1)); })}; invoke(t47417, NM(481), SITE(30034), t47418, uint32_t(2)); }); });
if (less(({ const Value t47422[] = {Value(6.0)}; call(r_25150, undefined, t47422, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_25167 = (num(w_25156) * 0.5); double b_25168 = (num(w_25156) * 0.42);
(void)({ const Value t47423 = P14_25149; ({ const Value t47424[] = {Value(a2_25167), Value(0.0), Value(b_25168), Value(2.4), ({ const Value t47425 = K_25148; ({ const Value t47426[] = {({ const Value t47427 = K_25148; ({ const Value t47428[] = {({ const Value t47429 = L3_25155; ({ const Value t47430[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t47429, NM(267), SITE(30035), t47430, uint32_t(1)); }); }), G.OIL_2349, Value(((0.8 * num(get(L3_25155, NM(203), SITE(30036)))) * (open11_25164 ? 1.0 : 0.1)))}; invoke(t47427, NM(234), SITE(30037), t47428, uint32_t(3)); }); })}; invoke(t47425, NM(233), SITE(30038), t47426, uint32_t(1)); }); })}; invoke(t47423, NM(82), SITE(30039), t47424, uint32_t(5)); }); });
(void)({ const Value t47431 = P14_25149; ({ const Value t47432[] = {listed({listed({Value((a2_25167 - 0.2)), Value(2.9)}), listed({Value(a2_25167), Value(3.1)}), listed({Value((a2_25167 + b_25168)), Value(3.1)}), listed({Value(((a2_25167 + b_25168) + 0.3)), Value(2.3)}), listed({Value((a2_25167 - 0.4)), Value(2.3)})}), ({ const Value t47433[] = {q2_25163}; call(mat5_25151, undefined, t47433, uint32_t(1)); })}; invoke(t47431, NM(245), SITE(30040), t47432, uint32_t(2)); }); });
if (open11_25164) {
{
double kind3_25169 = double(i32((num(({ const Value t47434[] = {Value(7.0)}; call(r_25150, undefined, t47434, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_25170 = 0.0;
for (; (e_25170 < 5.0); (e_25170 = (e_25170 + 1.0))) {
{
double g_25171 = ((a2_25167 + 0.3) + ((e_25170 * b_25168) / 5.4));
if ((kind3_25169 == 0.0)) {
{
(void)({ const Value t47436 = P14_25149; ({ const Value t47437[] = {Value(g_25171), Value(0.3), Value((b_25168 / 6.6)), Value(1.7), ({ const Value t47438[] = {({ Value t47439 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t47439, Jmod(double(i32(num(add(Value(e_25170), i_25152))) & i32(255.0)), 5.0)); })}; call(mat5_25151, undefined, t47438, uint32_t(1)); })}; invoke(t47436, NM(82), SITE(30041), t47437, uint32_t(5)); }); });
if (big3_25162) {
(void)({ const Value t47440 = P14_25149; ({ const Value t47441[] = {listed({listed({listed({Value((g_25171 + 0.1)), Value(1.6)}), listed({Value((g_25171 + (b_25168 / 7.6))), Value(1.6)})}), listed({listed({Value((g_25171 + 0.1)), Value(0.8)}), listed({Value((g_25171 + (b_25168 / 7.6))), Value(0.8)})})}), pale2_25161, Value(0.8)}; invoke(t47440, NM(246), SITE(30042), t47441, uint32_t(3)); }); });
}
}
} else {
if ((kind3_25169 == 1.0)) {
{
(void)({ const Value t47442 = P14_25149; ({ const Value t47443[] = {Value((g_25171 + 0.24)), Value(0.34), Value(0.32), ({ const Value t47444[] = {({ Value t47445 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t47445, e_25170); })}; call(mat5_25151, undefined, t47444, uint32_t(1)); })}; invoke(t47442, NM(231), SITE(30043), t47443, uint32_t(4)); }); });
(void)({ const Value t47446 = P14_25149; ({ const Value t47447[] = {listed({listed({Value(g_25171), Value(0.5)}), listed({Value((g_25171 + 0.24)), Value(1.05)}), listed({Value((g_25171 + 0.5)), Value(0.5)})}), ({ const Value t47448[] = {({ Value t47449 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t47449, e_25170); })}; call(mat5_25151, undefined, t47448, uint32_t(1)); }), Value(false)}; invoke(t47446, NM(245), SITE(30044), t47447, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47450 = P14_25149; ({ const Value t47451[] = {Value((g_25171 + 0.25)), Value((1.9 - (0.5 * double(i32(e_25170) & i32(1.0))))), Value(0.24), ({ const Value t47452[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_25151, undefined, t47452, uint32_t(1)); })}; invoke(t47450, NM(231), SITE(30045), t47451, uint32_t(4)); }); });
(void)({ const Value t47453 = P14_25149; ({ const Value t47454[] = {Value((g_25171 + 0.25)), Value(0.3), Value(0.28), ({ const Value t47455[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_25151, undefined, t47455, uint32_t(1)); })}; invoke(t47453, NM(231), SITE(30046), t47454, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t47456[] = {Value(8.0)}; call(r_25150, undefined, t47456, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t47457 = K_25148; ({ const Value t47458[] = {add(add(X_25154, Value(a2_25167)), Value((b_25168 * 0.4))), Value(60.0), ({ Obj* t47459 = object(4); copyInto(t47459, ({ const Value t47460 = K_25148; ({ const Value t47461[] = {i_25152}; invoke(t47460, NM(353), SITE(30047), t47461, uint32_t(1)); }); })); t47459->put(NM(113), (less(({ const Value t47462[] = {Value(9.0)}; call(r_25150, undefined, t47462, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t47459->put(NM(538), TX(928)); t47459->put(NM(114), Value((less(({ const Value t47463[] = {Value(10.0)}; call(r_25150, undefined, t47463, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47459}; })}; invoke(t47457, NM(125), SITE(30048), t47458, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_25172 = 1.0;
for (; (f3_25172 < fl_25157); (f3_25172 = (f3_25172 + 1.0))) {
(void)({ const Value t47465[] = {K_25148, P14_25149, Value(0.5), Value((num(w_25156) - 1.0)), Value(((3.4 * f3_25172) + 0.7)), Value(2.0), Value(1.3), r_25150, Value((20.0 + (f3_25172 * 3.0))), ({ const Value t47466[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_25151, undefined, t47466, uint32_t(1)); }), Value((f3_25172 == 1.0))}; call(G.wins_2369, undefined, t47465, uint32_t(11)); });
} }
if (less(get(L3_25155, NM(203), SITE(30049)), Value(0.01), 1)) {
(void)({ const Value t47467[] = {K_25148, P14_25149, listed({listed({Value(x_25165), Value(3.2)})}), G.OIL_2349, Value(1.0), Value(2.2)}; call(G.lampRow_2292, undefined, t47467, uint32_t(6)); });
}
return undefined;
}
Value w2860(const Call& c) { (void)c;  return Value(f2860(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// pick7 77534
double f2862(Value u_25191, Value i_25177) { 
return ({ double t47541 = (double(i32((num(u_25191) * 2.0)) | i32(0.0)) * 2.0); (t47541 + double(i32(num(i_25177)) & i32(1.0))); });
}
// lev 81681
Value f2900(Value X_25543, Value K_25520, Value world_25527) { 
return ({ Value t48293 = ({ Value t48288; t48288 = ({ const Value t48290 = get(({ Value t48289 = get(K_25520, NM(372), SITE(30504)); element(t48289, get(K_25520, NM(373), SITE(30505))); }), NM(421), SITE(30506)); if (t48290.none()) goto L48287; get(t48290, NM(422), SITE(30507)); }); L48287: t48288; }); add(t48293, Value(Jmax(0.0, (num(({ const Value t48291 = world_25527; ({ const Value t48292[] = {X_25543}; invoke(t48291, NM(40), SITE(30508), t48292, uint32_t(1)); }); })) - 5.5)))); });
}
// r 83429
Value f2930(double n3_25823, Value world_25805, Box* i_25817) { Globals& G = *now_; 
return ({ const Value t48776[] = {get(world_25805, NM(106), SITE(30851)), Value((2360.0 + n3_25823)), i_25817->v}; call(G.hash_226, undefined, t48776, uint32_t(3)); });
}
// spread2 83429
double f2931(double n3_25824, Box* i_25817, Value world_25805) { Globals& G = *now_; 
Value v_25825 = ({ double t48778 = ((num(i_25817->v) * 0.6180339887) * ((n3_25824 == 1.0) ? 1.0 : 2.0)); add(Value(t48778), ({ const Value t48777[] = {get(world_25805, NM(106), SITE(30852)), Value(2370.0), Value(n3_25824)}; call(G.hash_226, undefined, t48777, uint32_t(3)); })); });
return (num(v_25825) - std::floor(num(v_25825)));
}
// blackwater 83878
Value f2948(Value K_25954, Value n3_25955, Value z_25956, Value i0_25957, Value N8_25958, Value dx_25959) { Globals& G = *now_; 
const Value t49109 = K_25954; needObject(t49109); Value c2_25960 = get(t49109, NM(128), SITE(30989)); Value css12_25961 = get(t49109, NM(233), SITE(30990)); Value mixc16_25962 = get(t49109, NM(234), SITE(30991)); Value L3_25963 = get(t49109, NM(171), SITE(30992)); Value world_25964 = get(t49109, NM(119), SITE(30993)); Value PX_25965 = get(t49109, NM(296), SITE(30994)); Value PY_25966 = get(t49109, NM(297), SITE(30995)); Value land_25967 = get(t49109, NM(78), SITE(30996)); Value f3_25968 = get(t49109, NM(181), SITE(30997)); Value dz_25969 = get(t49109, NM(285), SITE(30998)); Value G16_25970 = element(G.WET_2574, z_25956); double m3_25971 = (num(f3_25968) / num(add(z_25956, dz_25969))); double a2_25972 = (std::floor(((num(i0_25957) * num(dx_25959)) / num(G16_25970))) - 1.0); double b_25973 = (std::ceil(((num(add(i0_25957, N8_25958)) * num(dx_25959)) / num(G16_25970))) + 1.0); Value water5_25974 = ({ const Value t49110[] = {({ const Value t49111[] = {({ const Value t49112 = L3_25963; ({ const Value t49113[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t49112, NM(267), SITE(30999), t49113, uint32_t(1)); }); }), (truthy(get(L3_25963, NM(321), SITE(31003))) ? ({ const Value t49114[] = {get(L3_25963, NM(274), SITE(31000)), get(L3_25963, NM(13), SITE(31001)), Value(0.3)}; call(mixc16_25962, undefined, t49114, uint32_t(3)); }) : get(L3_25963, NM(274), SITE(31002))), Value(0.3)}; call(mixc16_25962, undefined, t49111, uint32_t(3)); }), get(L3_25963, NM(78), SITE(31004)), Value(0.2)}; call(mixc16_25962, undefined, t49110, uint32_t(3)); }); Value weed_25975 = ({ const Value t49115 = K_25954; ({ const Value t49116[] = {z_25956, ({ const Value t49117 = L3_25963; ({ const Value t49118[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t49117, NM(267), SITE(31005), t49118, uint32_t(1)); }); })}; invoke(t49115, NM(284), SITE(31006), t49116, uint32_t(2)); }); }); double deep4_25976 = ({ Value t49121 = ({ const Value t49119[] = {Value(0.0), Value((num(z_25956) * 0.7))}; call(PY_25966, undefined, t49119, uint32_t(2)); }); (num(t49121) - num(({ const Value t49120[] = {Value(0.0), z_25956}; call(PY_25966, undefined, t49120, uint32_t(2)); }))); }); Value l_25977 = Value(array());
if (equal(z_25956, Value(68.0))) {
{
(void)f2946(K_25954, water5_25974, weed_25975);
return undefined;
}
}
{ Box* i_25978 = box(Value(a2_25972));
for (bool t49122 = false;; t49122 = true) { if (t49122) { i_25978 = box(i_25978->v); (i_25978->v = Value((num(i_25978->v) + 1.0)));
 } if (!less(i_25978->v, Value(b_25973), 2)) break;
{

if (less(f2949(0.0, world_25964, n3_25955, i_25978), Value(0.84), 1)) {
continue;
}
double X_25980 = (num(({ Value t49123 = i_25978->v; add(t49123, f2949(1.0, world_25964, n3_25955, i_25978)); })) * num(G16_25970));
if (less(({ const Value t49124[] = {K_25954, Value(X_25980), TX(2060)}; call(G.share4_2573, undefined, t49124, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_25981 = ((num(G16_25970) * (0.4 + (0.4 * num(f2949(2.0, world_25964, n3_25955, i_25978))))) * m3_25971);
if ((({ Value t49125 = f2950((-1.0), land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959); Value t49126 = f2950(0.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959); Jmin(Jmin(num(t49125), num(t49126)), num(f2950(1.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959))); }) < 1.0)) {
continue;
}
Value y_25983 = ({ const Value t49127[] = {f2950(0.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959), z_25956}; call(PY_25966, undefined, t49127, uint32_t(2)); });
(void)({ const Value t49128 = l_25977; ({ const Value t49129[] = {listed({({ const Value t49130[] = {Value(X_25980), z_25956}; call(PX_25965, undefined, t49130, uint32_t(2)); }), add(y_25983, Value((deep4_25976 * (0.1 + (0.4 * num(f2949(3.0, world_25964, n3_25955, i_25978))))))), Value(w_25981), Value(Jmax(1.0, Jmin((deep4_25976 * 0.3), (w_25981 * 0.13)))), i_25978->v})}; invoke(t49128, NM(2), SITE(31007), t49129, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_25977, SITE(31008)))) {
return undefined;
}
(void)({ const Value t49131 = c2_25960; invoke(t49131, NM(159), SITE(31009), nullptr, uint32_t(0)); });
for (Walk t49132(l_25977); t49132.next();) { const Value t49133 = listOf(t49132.now()); Value x_25986 = element(t49133, 0.0); Value y_25987 = element(t49133, 1.0); Value w_25988 = element(t49133, 2.0); Value h4_25989 = element(t49133, 3.0);
{
(void)({ const Value t49134 = c2_25960; ({ const Value t49135[] = {add(x_25986, Value((num(w_25988) * 1.05))), y_25987}; invoke(t49134, NM(166), SITE(31010), t49135, uint32_t(2)); }); });
(void)({ const Value t49136 = c2_25960; ({ const Value t49137[] = {x_25986, Value((num(y_25987) - (num(h4_25989) * 0.1))), Value((num(w_25988) * 1.05)), Value((num(h4_25989) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49136, NM(160), SITE(31011), t49137, uint32_t(7)); }); });
}
}
(void)({ const Value t49139 = ({ const Value t49138[] = {weed_25975}; call(css12_25961, undefined, t49138, uint32_t(1)); }); set(c2_25960, NM(25), t49139, SITE(31012)); t49139; });
(void)({ const Value t49140 = c2_25960; invoke(t49140, NM(161), SITE(31013), nullptr, uint32_t(0)); });
(void)({ const Value t49141 = c2_25960; invoke(t49141, NM(159), SITE(31014), nullptr, uint32_t(0)); });
for (Walk t49142(l_25977); t49142.next();) { const Value t49143 = listOf(t49142.now()); Value x_25990 = element(t49143, 0.0); Value y_25991 = element(t49143, 1.0); Value w_25992 = element(t49143, 2.0); Value h4_25993 = element(t49143, 3.0); Value i_25994 = element(t49143, 4.0);
{
(void)({ const Value t49144 = c2_25960; ({ const Value t49145[] = {add(x_25990, w_25992), y_25991}; invoke(t49144, NM(166), SITE(31015), t49145, uint32_t(2)); }); });
(void)({ const Value t49146 = c2_25960; ({ const Value t49147[] = {x_25990, y_25991, w_25992, h4_25993, Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49146, NM(160), SITE(31016), t49147, uint32_t(7)); }); });
(void)({ const Value t49148 = c2_25960; ({ const Value t49149[] = {({ Value t49151 = add(x_25990, Value((num(w_25992) * (0.4 - num(({ const Value t49150[] = {i_25994, Value(3.0)}; call(G.hash_226, undefined, t49150, uint32_t(2)); })))))); add(t49151, Value((num(w_25992) * 0.6))); }), add(y_25991, Value((num(h4_25993) * 0.4)))}; invoke(t49148, NM(166), SITE(31017), t49149, uint32_t(2)); }); });
(void)({ const Value t49152 = c2_25960; ({ const Value t49153[] = {add(x_25990, Value((num(w_25992) * (0.4 - num(({ const Value t49154[] = {i_25994, Value(3.0)}; call(G.hash_226, undefined, t49154, uint32_t(2)); })))))), add(y_25991, Value((num(h4_25993) * 0.4))), Value((num(w_25992) * 0.6)), Value((num(h4_25993) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49152, NM(160), SITE(31018), t49153, uint32_t(7)); }); });
}
}
(void)({ const Value t49156 = ({ const Value t49155[] = {water5_25974}; call(css12_25961, undefined, t49155, uint32_t(1)); }); set(c2_25960, NM(25), t49156, SITE(31019)); t49156; });
(void)({ const Value t49157 = c2_25960; invoke(t49157, NM(161), SITE(31020), nullptr, uint32_t(0)); });
if (less(get(L3_25963, NM(263), SITE(31021)), Value(0.05), 1)) {
{
(void)({ const Value t49158 = c2_25960; invoke(t49158, NM(159), SITE(31022), nullptr, uint32_t(0)); });
for (Walk t49159(l_25977); t49159.next();) { const Value t49160 = listOf(t49159.now()); Value x_25995 = element(t49160, 0.0); Value y_25996 = element(t49160, 1.0); Value w_25997 = element(t49160, 2.0); Value h4_25998 = element(t49160, 3.0); Value i_25999 = element(t49160, 4.0);
{ double e_26000 = 0.0;
for (; (e_26000 < 3.0); (e_26000 = (e_26000 + 1.0))) {
{
Value u_26001 = add(x_25995, Value(({ double t49163 = (num(w_25997) * 1.5); (t49163 * (num(({ const Value t49162[] = {i_25999, Value(e_26000), Value(5.0)}; call(G.hash_226, undefined, t49162, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t49164 = c2_25960; ({ const Value t49165[] = {u_26001, Value((num(y_25996) - (num(h4_25998) * 0.5))), Value((num(w_25997) * (0.12 + (0.2 * num(({ const Value t49166[] = {i_25999, Value(e_26000), Value(6.0)}; call(G.hash_226, undefined, t49166, uint32_t(3)); })))))), Value(0.8)}; invoke(t49164, NM(214), SITE(31023), t49165, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t49169 = ({ const Value t49167[] = {({ const Value t49168[] = {get(L3_25963, NM(274), SITE(31024)), G.WHITE16_2535, Value(0.3)}; call(mixc16_25962, undefined, t49168, uint32_t(3)); }), Value((0.26 * num(get(L3_25963, NM(263), SITE(31025)))))}; call(css12_25961, undefined, t49167, uint32_t(2)); }); set(c2_25960, NM(25), t49169, SITE(31026)); t49169; });
(void)({ const Value t49170 = c2_25960; invoke(t49170, NM(161), SITE(31027), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86062
Value w2994(const Call& c) { (void)c;     Value __26439 = c[0]; Value e_26440 = c[1]; 
return listed({listed({Value((6.0 + (num(e_26440) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_26440) * 4.0))), Value(5.1)})});
}
// lanterns 88808
Value f3037(Value K_26731, Value Q2_26732, double z_26733) { Globals& G = *now_; 
const Value t50980 = K_26731; needObject(t50980); Value c2_26734 = get(t50980, NM(128), SITE(32060)); double G__26735 = 11.0; double q2_26736 = ({ Value t50981 = add(Value(z_26733), get(K_26731, NM(285), SITE(32061))); (num(t50981) / num(get(K_26731, NM(181), SITE(32062)))); }); double x02_26737 = ({ Value t50985 = get(K_26731, NM(77), SITE(32063)); (num(t50985) - (({ Value t50984 = ({ const Value t50982 = K_26731; ({ const Value t50983[] = {get(K_26731, NM(77), SITE(32064)), Value(z_26733)}; invoke(t50982, NM(296), SITE(32065), t50983, uint32_t(2)); }); }); (num(t50984) - num(get(get(K_26731, NM(82), SITE(32066)), NM(7), SITE(32067)))); }) * q2_26736)); }); Value x12_26738 = ({ Value t50989 = get(K_26731, NM(77), SITE(32068)); add(t50989, Value((({ Value t50988 = get(K_26731, NM(300), SITE(32069)); (num(t50988) - num(({ const Value t50986 = K_26731; ({ const Value t50987[] = {get(K_26731, NM(77), SITE(32070)), Value(z_26733)}; invoke(t50986, NM(296), SITE(32071), t50987, uint32_t(2)); }); }))); }) * q2_26736))); }); double m3_26739 = (1.0 / q2_26736); Value C5_26740 = listed({G.WARM18_2683, G.ROSE_2685, G.AMBER_2687, G.TEAL_2686, G.WARM18_2683});
{ double i_26741 = std::floor((x02_26737 / G__26735));
for (; ({ double t50991 = i_26741; (t50991 <= std::ceil((num(x12_26738) / G__26735))); }); (i_26741 = (i_26741 + 1.0))) {
{
double a2_26742 = (i_26741 * G__26735); double b_26743 = (a2_26742 + G__26735);
if ((less(Value(a2_26742), add(({ const Value t50992 = Q2_26732; ({ const Value t50993[] = {Value(z_26733)}; invoke(t50992, NM(95), SITE(32072), t50993, uint32_t(1)); }); }), Value(14.0)), 0) || (b_26743 > (num(({ const Value t50994 = Q2_26732; ({ const Value t50995[] = {Value(z_26733)}; invoke(t50994, NM(96), SITE(32073), t50995, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_26744 = add(({ const Value t50996 = Q2_26732; ({ const Value t50997[] = {Value(a2_26742)}; invoke(t50996, NM(364), SITE(32074), t50997, uint32_t(1)); }); }), Value(0.3)); Value y_26745 = ({ const Value t50998 = K_26731; ({ const Value t50999[] = {add(g_26744, Value(5.2)), Value(z_26733)}; invoke(t50998, NM(297), SITE(32075), t50999, uint32_t(2)); }); }); Value xa_26746 = ({ const Value t51000 = K_26731; ({ const Value t51001[] = {Value(a2_26742), Value(z_26733)}; invoke(t51000, NM(296), SITE(32076), t51001, uint32_t(2)); }); }); Value xb_26747 = ({ const Value t51002 = K_26731; ({ const Value t51003[] = {Value(b_26743), Value(z_26733)}; invoke(t51002, NM(296), SITE(32077), t51003, uint32_t(2)); }); });
(void)({ const Value t51008 = ({ const Value t51004 = K_26731; ({ const Value t51005[] = {({ const Value t51006 = get(K_26731, NM(171), SITE(32078)); ({ const Value t51007[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t51006, NM(267), SITE(32079), t51007, uint32_t(1)); }); }), Value(0.9)}; invoke(t51004, NM(233), SITE(32080), t51005, uint32_t(2)); }); }); set(c2_26734, NM(158), t51008, SITE(32081)); t51008; });
(void)({ const double t51009 = Jmax(1.0, (0.09 * m3_26739)); set(c2_26734, NM(162), Value(t51009), SITE(32082)); t51009; });
(void)({ const Value t51010 = c2_26734; invoke(t51010, NM(159), SITE(32083), nullptr, uint32_t(0)); });
(void)({ const Value t51011 = c2_26734; ({ const Value t51012[] = {xa_26746, ({ const Value t51013 = K_26731; ({ const Value t51014[] = {g_26744, Value(z_26733)}; invoke(t51013, NM(297), SITE(32084), t51014, uint32_t(2)); }); })}; invoke(t51011, NM(166), SITE(32085), t51012, uint32_t(2)); }); });
(void)({ const Value t51015 = c2_26734; ({ const Value t51016[] = {xa_26746, Value((num(y_26745) - (0.1 * m3_26739)))}; invoke(t51015, NM(165), SITE(32086), t51016, uint32_t(2)); }); });
(void)({ const Value t51017 = c2_26734; invoke(t51017, NM(163), SITE(32087), nullptr, uint32_t(0)); });
(void)({ const double t51018 = 0.8; set(c2_26734, NM(162), Value(t51018), SITE(32088)); t51018; });
(void)({ const Value t51019 = c2_26734; invoke(t51019, NM(159), SITE(32089), nullptr, uint32_t(0)); });
(void)({ const Value t51020 = c2_26734; ({ const Value t51021[] = {xa_26746, y_26745}; invoke(t51020, NM(166), SITE(32090), t51021, uint32_t(2)); }); });
(void)({ const Value t51022 = c2_26734; ({ const Value t51023[] = {Value((num(add(xa_26746, xb_26747)) / 2.0)), add(y_26745, Value((2.0 * m3_26739))), xb_26747, y_26745}; invoke(t51022, NM(212), SITE(32091), t51023, uint32_t(4)); }); });
(void)({ const Value t51024 = c2_26734; invoke(t51024, NM(163), SITE(32092), nullptr, uint32_t(0)); });
{ double k_26748 = 1.0;
for (; (k_26748 < 9.0); (k_26748 = (k_26748 + 1.0))) {
{
double u_26749 = (k_26748 / 9.0); Value x_26750 = ({ const Value t51026[] = {xa_26746, xb_26747, Value(u_26749)}; call(G.mix3_223, undefined, t51026, uint32_t(3)); }); Value Y_26751 = add(add(y_26745, Value(((((((4.0 * m3_26739) * u_26749) * (1.0 - u_26749)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_26739))); Value l_26752 = element(C5_26740, ((Jmod(({ double t51028 = k_26748; (t51028 + (i_26741 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t51027 = k_26748; (t51027 + (i_26741 * 3.0)); })), 5.0)));
(void)({ const Value t51035 = ({ const Value t51029 = K_26731; ({ const Value t51030[] = {({ const Value t51031 = K_26731; ({ const Value t51032[] = {({ const Value t51033 = get(K_26731, NM(171), SITE(32093)); ({ const Value t51034[] = {l_26752}; invoke(t51033, NM(267), SITE(32094), t51034, uint32_t(1)); }); }), l_26752, get(get(K_26731, NM(171), SITE(32095)), NM(203), SITE(32096))}; invoke(t51031, NM(234), SITE(32097), t51032, uint32_t(3)); }); })}; invoke(t51029, NM(233), SITE(32098), t51030, uint32_t(1)); }); }); set(c2_26734, NM(25), t51035, SITE(32099)); t51035; });
(void)({ const Value t51036 = c2_26734; invoke(t51036, NM(159), SITE(32100), nullptr, uint32_t(0)); });
(void)({ const Value t51037 = c2_26734; ({ const Value t51038[] = {x_26750, Y_26751, Value(Jmax(1.0, (0.13 * m3_26739))), Value(0.0), Value(G.TAU46_2701)}; invoke(t51037, NM(175), SITE(32101), t51038, uint32_t(5)); }); });
(void)({ const Value t51039 = c2_26734; invoke(t51039, NM(161), SITE(32102), nullptr, uint32_t(0)); });
if (truthy(({ const bool t51040 = less(get(get(K_26731, NM(171), SITE(32103)), NM(203), SITE(32104)), Value(0.1), 1); !t51040 ? Value(t51040) : Value(Jmod(k_26748, 2.0)); }))) {
(void)({ const Value t51041[] = {K_26731, x_26750, Y_26751, Value((1.1 * m3_26739)), l_26752, Value((0.5 * num(get(get(K_26731, NM(171), SITE(32105)), NM(203), SITE(32106)))))}; call(G.glow2_2242, undefined, t51041, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// mirror5 88959
Value f3048(Value K_26817, Value Q2_26818, Value D9_26819, double X_26820, Value z_26821, Value o_26822) { 
Value g_26823 = ({ const Value t51187 = Q2_26818; ({ const Value t51188[] = {Value(X_26820)}; invoke(t51187, NM(364), SITE(32212), t51188, uint32_t(1)); }); }); double w_26824 = (num(g_26823) - num(get(o_26822, NM(1098), SITE(32213))));
(void)({ Value t51190 = ({ Obj* t51189 = object(1); copyInto(t51189, D9_26819); Value{t51189}; }); double t51191 = ((2.0 * w_26824) - num(g_26823)); f3043(K_26817, Q2_26818, t51190, Value(X_26820), z_26821, Value(t51191), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 89530
Value w3112(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value v_27221 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const Value G16_27222 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5]; const Value k_27223 = c.fn->held_()[6];   
return ({ double t52127 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32814))) ? 1.0 : 0.0))); f3117(K_27113, Q2_27114, t52127, v_27221, G16_27222, ((num(get(st4_27115, NM(1616), SITE(32815))) * num(busy3_27120)) * 0.8), k_27223); });
}
// robots 89578
Value f3125(Value K_27267, Value Q2_27268, double z_27269, Value share6_27270) { Globals& G = *now_; 
if (truthy(get(K_27267, NM(1595), SITE(32870)))) {
return undefined;
}
const Value t52222 = K_27267; needObject(t52222); Value time_27271 = get(t52222, NM(123), SITE(32871)); double v_27272 = 1.9; double G16_27273 = 36.0; const Value t52224 = listOf(({ const Value t52223[] = {K_27267, Value(z_27269), Value(3.0)}; call(G.span3_2740, undefined, t52223, uint32_t(3)); })); Value x02_27274 = element(t52224, 0.0); Value x12_27275 = element(t52224, 1.0); double off3_27276 = (v_27272 * num(time_27271));
{ double i_27277 = (std::floor(((num(x02_27274) - off3_27276) / G16_27273)) - 1.0);
for (; ({ double t52226 = i_27277; (t52226 <= std::ceil(((num(x12_27275) - off3_27276) / G16_27273))); }); (i_27277 = (i_27277 + 1.0))) {
{
if (less(({ const Value t52227[] = {get(Q2_27268, NM(106), SITE(32872)), Value(7390.0), Value(i_27277)}; call(G.hash_226, undefined, t52227, uint32_t(3)); }), share6_27270, 1)) {
continue;
}
double X_27278 = ((i_27277 * G16_27273) + off3_27276);
if ((less(Value(X_27278), add(({ const Value t52228 = Q2_27268; ({ const Value t52229[] = {Value(z_27269)}; invoke(t52228, NM(95), SITE(32873), t52229, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27278 > (num(({ const Value t52230 = Q2_27268; ({ const Value t52231[] = {Value(z_27269)}; invoke(t52230, NM(96), SITE(32874), t52231, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52232 = K_27267; ({ const Value t52233[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27277) & i32(7.0))), Value(X_27278), Value(1.0), Value(v_27272), Value(1.24), ({ Value t52234 = listed({TX(2137), TX(1322), TX(1328)}); element(t52234, Jmod(std::fabs(i_27277), 3.0)); }), Value(X_27278), Value(0.0)}), Value(z_27269), Value(function(w3126, "", 1, {K_27267}, 2))}; invoke(t52232, NM(1476), SITE(32875), t52233, uint32_t(3)); }); });
}
} }
return undefined;
}
// frontRow 90553
Value f3233(Value K0_27957, Value Q2_27958, Value X_27959, double W8_27960) { 
double z_27961 = 60.0; double m3_27962 = ({ Value t53945 = get(K0_27957, NM(181), SITE(33918)); (num(t53945) / num(add(Value(z_27961), get(K0_27957, NM(285), SITE(33919))))); }); Value x_27963 = ({ const Value t53946 = K0_27957; ({ const Value t53947[] = {X_27959, Value(z_27961)}; invoke(t53946, NM(296), SITE(33920), t53947, uint32_t(2)); }); }); double r_27964 = (((W8_27960 / 2.0) + 9.0) * m3_27962);
(void)f3083(({ Obj* t53948 = object(4); copyInto(t53948, K0_27957); t53948->put(NM(1607), Value(true)); t53948->put(NM(82), ({ Obj* t53949 = object(3); copyInto(t53949, get(K0_27957, NM(82), SITE(33921))); t53949->put(NM(7), Value((num(x_27963) - r_27964))); t53949->put(NM(4), Value((2.0 * r_27964))); Value{t53949}; })); t53948->put(NM(300), add(x_27963, Value(r_27964))); Value{t53948}; }), Q2_27958);
return undefined;
}
// G16 91541
Value f3287(double X_28468, Value K_28455) { 
return ({ const Value t55014 = get(K_28455, NM(119), SITE(34542)); ({ const Value t55015[] = {Value(X_28468)}; invoke(t55014, NM(40), SITE(34543), t55015, uint32_t(1)); }); });
}
// pet 92716
Value f3325(Value K_28728, Value X_28729, double z_28730, Value kind3_28731, double id_28732, Value o_28733) { Globals& G = *now_; if (missing(o_28733)) o_28733 = Value(object()); 
Value B12_28734 = element(G.BEASTS_952, kind3_28731); Value q2_28735 = ({ const Value t55650[] = {Value(id_28732)}; call(G.coat_1038, undefined, t55650, uint32_t(1)); }); Value t_28736 = ({ const Value t55651[] = {K_28728}; call(G.tone__2906, undefined, t55651, uint32_t(1)); }); double m3_28737 = ({ Value t55652 = get(K_28728, NM(181), SITE(34924)); (num(t55652) / num(add(Value(z_28730), get(K_28728, NM(285), SITE(34925))))); }); Value l_28738 = ({ const Value t55653 = element(G.COATS_1141, kind3_28731); truthy(t55653) ? t55653 : listed({TX(382)}); });
if (!truthy(({ const Value t55654[] = {B12_28734}; call(G.DRESS_1037, undefined, t55654, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t55683 = get(K_28728, NM(128), SITE(34926)); Value t55684 = ({ const Value t55655 = K_28728; ({ const Value t55656[] = {X_28729, Value(z_28730)}; invoke(t55655, NM(296), SITE(34927), t55656, uint32_t(2)); }); }); double t55685 = ({ Value t55664 = add(({ const Value t55657 = K_28728; ({ const Value t55658[] = {((z_28730 < 52.0) ? ({ const Value t55659 = get(K_28728, NM(119), SITE(34928)); ({ const Value t55660[] = {X_28729}; invoke(t55659, NM(40), SITE(34929), t55660, uint32_t(1)); }); }) : ({ const Value t55661 = get(K_28728, NM(78), SITE(34930)); ({ const Value t55662[] = {X_28729, Value(z_28730)}; invoke(t55661, NM(53), SITE(34931), t55662, uint32_t(2)); }); })), Value(z_28730)}; invoke(t55657, NM(297), SITE(34932), t55658, uint32_t(2)); }); }), Value(1.0)); (num(t55664) - (num(({ const Value t55663 = get(o_28733, NM(635), SITE(34933)); truthy(t55663) ? t55663 : Value(0.0); })) * m3_28737)); }); f737(t55683, kind3_28731, t55684, Value(t55685), Value(m3_28737), ({ Obj* t55665 = object(8); t55665->put(NM(4), Value(0.75)); t55665->put(NM(48), ({ const Value t55666 = K_28728; ({ const Value t55667[] = {get(K_28728, NM(48), SITE(34934)), Value(0.7)}; invoke(t55666, NM(233), SITE(34935), t55667, uint32_t(2)); }); })); t55665->put(NM(754), Value(((num(get(K_28728, NM(123), SITE(34936))) * 5.0) + id_28732))); copyInto(t55665, o_28733); t55665->put(NM(161), ({ const Value t55668[] = {get(q2_28735, NM(173), SITE(34937))}; call(t_28736, undefined, t55668, uint32_t(1)); })); t55665->put(NM(315), ({ const Value t55669 = K_28728; ({ const Value t55670[] = {({ const Value t55671 = K_28728; ({ const Value t55672[] = {({ const Value t55673 = get(K_28728, NM(171), SITE(34938)); ({ const Value t55674[] = {({ const Value t55676 = ({ const Value t55675[] = {get(q2_28735, NM(173), SITE(34939))}; call(G.hx6_2907, undefined, t55675, uint32_t(1)); }); ({ const Value t55677[] = {Value(function(w3326, "", 1, {}, 2))}; invoke(t55676, NM(16), SITE(34940), t55677, uint32_t(1)); }); })}; invoke(t55673, NM(267), SITE(34941), t55674, uint32_t(1)); }); }), get(get(K_28728, NM(171), SITE(34942)), NM(78), SITE(34943)), Value((0.2 * num(get(get(K_28728, NM(171), SITE(34944)), NM(203), SITE(34945)))))}; invoke(t55671, NM(234), SITE(34946), t55672, uint32_t(3)); }); })}; invoke(t55669, NM(233), SITE(34947), t55670, uint32_t(1)); }); })); t55665->put(NM(541), ({ const Value t55678[] = {element(l_28738, Jmod(id_28732, num(lengthOf(l_28738, SITE(34948)))))}; call(t_28736, undefined, t55678, uint32_t(1)); })); t55665->put(NM(641), made(SHAPE(281), {({ const Value t55679[] = {get(q2_28735, NM(776), SITE(34949))}; call(t_28736, undefined, t55679, uint32_t(1)); }), ({ const Value t55680[] = {get(q2_28735, NM(147), SITE(34950))}; call(t_28736, undefined, t55680, uint32_t(1)); }), ({ const Value t55682 = get(q2_28735, NM(580), SITE(34951)); !truthy(t55682) ? t55682 : ({ const Value t55681[] = {get(q2_28735, NM(580), SITE(34952))}; call(t_28736, undefined, t55681, uint32_t(1)); }); })})); Value{t55665}; })); });
return undefined;
}
// function 95046
Value w3436(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57399 = c2_29566; invoke(t57399, NM(161), SITE(36060), nullptr, uint32_t(0)); });
}
// townhouse_ 95535
Value f3481(Value K_29941, Value P14_29942, Value a2_29943, Value w_29944, Value s2_29945, Value X_29946) { Globals& G = *now_; 
const Value t58306 = K_29941; needObject(t58306); Value L3_29947 = get(t58306, NM(171), SITE(36433)); Value f3_29948 = ({ const Value t58307[] = {K_29941}; call(G.near6_2238, undefined, t58307, uint32_t(1)); }); double fl_29950 = (2.0 + (less(f3482(1.0, s2_29945), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29951 = 2.85; double top2_29952 = (fl_29950 * h4_29951); Value ti_29953 = ({ Value t58308 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t58308, double(i32((num(f3482(2.0, s2_29945)) * 6.0)) | i32(0.0))); }); Value tile_29954 = ({ const Value t58309[] = {({ Value t58310 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t58310, double(i32((num(f3482(3.0, s2_29945)) * 3.0)) | i32(0.0))); })}; call(f3_29948, undefined, t58309, uint32_t(1)); });
(void)({ const Value t58311[] = {K_29941, P14_29942, X_29946, add(a2_29943, Value(0.25)), Value((num(w_29944) - 0.5)), Value(top2_29952), Value(G.FZ_3018), Value(8.0), ({ const Value t58312[] = {({ const Value t58313 = ti_29953; ({ const Value t58314[] = {Value(function(w3483, "", 1, {}, 2))}; invoke(t58313, NM(16), SITE(36434), t58314, uint32_t(1)); }); })}; call(f3_29948, undefined, t58312, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58311, uint32_t(9)); });
(void)({ const Value t58315 = P14_29942; ({ const Value t58316[] = {add(a2_29943, Value(0.25)), Value(0.0), Value((num(w_29944) - 0.5)), Value(top2_29952), ({ const Value t58317[] = {ti_29953}; call(f3_29948, undefined, t58317, uint32_t(1)); })}; invoke(t58315, NM(82), SITE(36435), t58316, uint32_t(5)); }); });
if (less(f3482(4.0, s2_29945), Value(0.5), 0)) {
(void)({ const Value t58318 = P14_29942; ({ const Value t58319[] = {add(a2_29943, Value(0.25)), Value(0.0), Value((num(w_29944) - 0.5)), Value(h4_29951), ({ const Value t58320[] = {({ const Value t58321 = ti_29953; ({ const Value t58322[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58321, NM(16), SITE(36436), t58322, uint32_t(1)); }); })}; call(f3_29948, undefined, t58320, uint32_t(1)); })}; invoke(t58318, NM(82), SITE(36437), t58319, uint32_t(5)); }); });
}
(void)({ const Value t58323[] = {K_29941, P14_29942, add(a2_29943, Value(0.6)), Value(h4_29951), Value((num(w_29944) - 1.2)), Value(((fl_29950 - 1.0) * h4_29951)), Value(2.0), Value((fl_29950 - 1.0)), s2_29945, made(SHAPE(531), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2972, undefined, t58323, uint32_t(10)); });
(void)({ const Value t58324 = P14_29942; ({ const Value t58325[] = {add(a2_29943, Value((num(w_29944) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t58326[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29948, undefined, t58326, uint32_t(1)); })}; invoke(t58324, NM(82), SITE(36438), t58325, uint32_t(5)); }); });
(void)({ const Value t58327 = P14_29942; ({ const Value t58328[] = {add(add(a2_29943, Value((num(w_29944) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t58329[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29948, undefined, t58329, uint32_t(1)); })}; invoke(t58327, NM(82), SITE(36439), t58328, uint32_t(5)); }); });
(void)({ const Value t58330 = P14_29942; ({ const Value t58331[] = {add(a2_29943, Value(0.5)), Value(0.0), Value((num(w_29944) * 0.42)), Value(2.2), ({ const Value t58332[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29948, undefined, t58332, uint32_t(1)); })}; invoke(t58330, NM(82), SITE(36440), t58331, uint32_t(5)); }); });
double y_29955 = (h4_29951 + 0.2);
if (less(f3482(5.0, s2_29945), Value(0.7), 0)) {
{
(void)({ const Value t58333 = P14_29942; ({ const Value t58334[] = {add(a2_29943, Value(0.5)), Value(y_29955), Value((num(w_29944) - 1.0)), Value(0.85), ({ const Value t58335[] = {({ const Value t58336 = ti_29953; ({ const Value t58337[] = {Value(function(w3485, "", 1, {}, 2))}; invoke(t58336, NM(16), SITE(36441), t58337, uint32_t(1)); }); })}; call(f3_29948, undefined, t58335, uint32_t(1)); })}; invoke(t58333, NM(82), SITE(36442), t58334, uint32_t(5)); }); });
if (((less(get(get(K_29941, NM(120), SITE(36443)), NM(103), SITE(36444)), Value(0.05), 0) && less(get(L3_29947, NM(263), SITE(36445)), Value(0.4), 1)) && less(f3482(6.0, s2_29945), Value(0.7), 0))) {
{
{ double e_29960 = 0.0;
for (; (e_29960 < 5.0); (e_29960 = (e_29960 + 1.0))) {
if (less(({ const Value t58339[] = {s2_29945, Value(e_29960), Value(8.0)}; call(G.hash_226, undefined, t58339, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t58340 = P14_29942; ({ const Value t58341[] = {({ Value t58343 = add(a2_29943, Value(0.8)); add(t58343, Value((({ double t58342 = e_29960; (t58342 * (num(w_29944) - 1.8)); }) / 5.0))); }), Value((y_29955 + 0.55)), Value(0.5), Value(0.9), ({ const Value t58344[] = {({ Value t58346 = G.BAND_2952; element(t58346, double(i32((num(({ const Value t58345[] = {s2_29945, Value(e_29960), Value(9.0)}; call(G.hash_226, undefined, t58345, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29948, undefined, t58344, uint32_t(1)); }), Value(false)}; invoke(t58340, NM(82), SITE(36446), t58341, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3482(7.0, s2_29945), Value(0.7), 0)) {
(void)({ const Value t58347[] = {K_29941, P14_29942, add(a2_29943, Value((num(w_29944) / 2.0))), Value((num(w_29944) - 0.5)), Value(top2_29952), Value(1.7), tile_29954, made(SHAPE(539), {(less(f3482(8.0, s2_29945), Value(0.5), 0) ? TX(158) : TX(163)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2974, undefined, t58347, uint32_t(8)); });
} else {
(void)({ const Value t58348 = P14_29942; ({ const Value t58349[] = {add(a2_29943, Value(0.15)), Value(top2_29952), Value((num(w_29944) - 0.3)), Value(0.6), ({ const Value t58350[] = {({ const Value t58351 = ti_29953; ({ const Value t58352[] = {Value(function(w3486, "", 1, {}, 2))}; invoke(t58351, NM(16), SITE(36447), t58352, uint32_t(1)); }); })}; call(f3_29948, undefined, t58350, uint32_t(1)); })}; invoke(t58348, NM(82), SITE(36448), t58349, uint32_t(5)); }); });
}
if (less(({ const Value t58353[] = {K_29941}; call(G.eve3_2965, undefined, t58353, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58354[] = {K_29941, P14_29942, listed({listed({add(add(a2_29943, Value((num(w_29944) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM22_2946, ({ const Value t58355[] = {K_29941, f3482(9.0, s2_29945), Value(0.3)}; call(G.windows2_2966, undefined, t58355, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2292, undefined, t58354, uint32_t(6)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c;  return Value(f3481(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 95557
Value f3488(double n3_29978, Value s2_29966) { Globals& G = *now_; 
return ({ const Value t58414[] = {s2_29966, Value(n3_29978), Value(41.0)}; call(G.hash_226, undefined, t58414, uint32_t(3)); });
}
// W8 97027
double f3620(double u_30971, Value K_30953, Value e_30964, Value s2_30957, double d_30966, Value L__30963) { 
return ({ double t61230 = ((0.22 * std::sin(num(add(Value((({ Value t61229 = get(K_30953, NM(123), SITE(37830)); (num(t61229) * (2.4 + (num(e_30964) * 0.3))); }) - (u_30971 * 5.0))), s2_30957)))) * u_30971); (t61230 - (((d_30966 * num(L__30963)) * 0.7) * u_30971)); });
}
// function 98157
Value w3637(const Call& c) { (void)c;     Value v_31109 = c[0]; 
return Value((num(v_31109) * 0.9));
}
// walls 100814
Value f3648(Value c2_31209, double W8_31210, double H6_31211, double k_31212, double k2_31213, Value m3_31214, double ox_31215, double oy_31216) { 
Value d_31217 = get(({ const Value t61784 = c2_31209; ({ const Value t61785[] = {Value(0.0), Value(0.0), Value(W8_31210), Value(H6_31211)}; invoke(t61784, NM(1040), SITE(38140), t61785, uint32_t(4)); }); }), NM(629), SITE(38141)); double step4_31218 = Jmax(1.0, Jround(((k_31212 * num(m3_31214)) * 0.5))); double foot8_31219 = std::floor(Jmin((H6_31211 - 1.0), Jround((oy_31216 * k2_31213)))); Value top2_31220 = Value(array()); Value out10_31221 = Value(array());
{ double x_31227 = 0.0;
for (; (x_31227 < W8_31210); (void)(x_31227 = (x_31227 + step4_31218))) {
{
double y_31228 = 0.0;
while (((y_31228 < foot8_31219) && less(element(d_31217, ((({ double t61787 = (y_31228 * W8_31210); (t61787 + x_31227); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_31228 = (y_31228 + 1.0));
}
double full_31229 = 0.0;
{ double e_31231 = y_31228;
for (; (e_31231 < foot8_31219); (void)(e_31231 = (e_31231 + 4.0))) {
if (less(element(d_31217, ((({ double t61789 = (e_31231 * W8_31210); (t61789 + x_31227); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_31229 = (full_31229 + 1.0));
}
} }
bool solid3_31230 = ({ double t61790 = (full_31229 * 4.0); (t61790 > ((foot8_31219 - y_31228) * 0.8)); });
(void)({ const Value t61791 = top2_31220; ({ const Value t61792[] = {Value((solid3_31230 ? (((foot8_31219 - y_31228) / k2_31213) / num(m3_31214)) : 0.0))}; invoke(t61791, NM(2), SITE(38142), t61792, uint32_t(1)); }); });
}
} }
Value raw_31222 = ({ const Value t61793 = top2_31220; invoke(t61793, NM(211), SITE(38143), nullptr, uint32_t(0)); }); double n3_31223 = Jmax(2.0, Jround((((2.6 * k_31212) * num(m3_31214)) / step4_31218))); Value low9_31224 = ({ const Value t61794 = top2_31220; ({ const Value t61795[] = {Value(function(w3649, "", 2, {Value(n3_31223), top2_31220}, 2))}; invoke(t61794, NM(16), SITE(38144), t61795, uint32_t(1)); }); });
{ double i_31236 = 0.0;
for (; ({ double t61797 = i_31236; less(Value(t61797), lengthOf(top2_31220, SITE(38145)), 0); }); (i_31236 = (i_31236 + 1.0))) {
{
double v_31237 = 0.0;
{ double e_31238 = Jmax(0.0, ((i_31236 - n3_31223) + 1.0));
for (; ({ double t61799 = e_31238; (t61799 <= i_31236); }); (e_31238 = (e_31238 + 1.0))) {
(void)(v_31237 = ({ double t61800 = v_31237; Jmax(t61800, num(element(low9_31224, e_31238))); }));
} }
(void)({ double t61802 = i_31236; ({ const double t61801 = v_31237; put(top2_31220, Value(t61802), Value(t61801)); t61801; }); });
}
} }
Value thin2_31225 = Value(array());
{ double i_31239 = 0.0;
for (; ({ double t61804 = i_31239; less(Value(t61804), lengthOf(raw_31222, SITE(38146)), 0); }); (i_31239 = (i_31239 + 1.0))) {
if ((less(element(raw_31222, i_31239), Value(3.5), 1) && less(element(top2_31220, i_31239), Value(2.0), 0))) {
{
double e_31240 = i_31239;
while (((({ double t61805 = (e_31240 + 1.0); less(Value(t61805), lengthOf(raw_31222, SITE(38147)), 0); }) && less(element(raw_31222, (e_31240 + 1.0)), Value(3.5), 1)) && less(element(top2_31220, (e_31240 + 1.0)), Value(2.0), 0))) {
(e_31240 = (e_31240 + 1.0));
}
(void)({ const Value t61806 = thin2_31225; ({ const Value t61807[] = {listed({Value(((((((({ double t61808 = i_31239; (t61808 + e_31240); }) + 1.0) / 2.0) * step4_31218) / k_31212) - ox_31215) / num(m3_31214))), ({ const Value t61809 = global(NM(14), SITE(38148)); ({ Arr* t61810 = array(1); spread(t61810, ({ const Value t61811 = raw_31222; ({ const Value t61812[] = {Value(i_31239), Value((e_31240 + 1.0))}; invoke(t61811, NM(211), SITE(38149), t61812, uint32_t(2)); }); })); const Value t61810r = invoke(t61809, NM(288), SITE(38150), t61810->a, uint32_t(t61810->n)); keep(t61810); t61810r; }); })})}; invoke(t61806, NM(2), SITE(38151), t61807, uint32_t(1)); }); });
(void)(i_31239 = e_31240);
}
}
} }
(void)({ const Value t61814 = made(SHAPE(565), {Value(((-ox_31215) / num(m3_31214))), Value(((step4_31218 / k_31212) / num(m3_31214))), ({ const Value t61813 = top2_31220; invoke(t61813, NM(211), SITE(38152), nullptr, uint32_t(0)); }), thin2_31225}); set(out10_31221, NM(404), t61814, SITE(38153)); t61814; });

{ double i_31255 = 1.0;
for (; ({ double t61816 = i_31255; less(Value(t61816), lengthOf(top2_31220, SITE(38154)), 0); }); (i_31255 = (i_31255 + 1.0))) {
for (Walk t61817(listed({Value(1.0), Value((-1.0))})); t61817.next();) { Value s2_31256 = t61817.now();
{
Value a2_31257 = (less(s2_31256, Value(0.0), 1) ? element(top2_31220, (i_31255 - 1.0)) : element(top2_31220, i_31255)); Value b_31258 = (less(s2_31256, Value(0.0), 1) ? element(top2_31220, i_31255) : element(top2_31220, (i_31255 - 1.0)));
if ((((num(b_31258) - num(a2_31257)) < 1.6) || less(b_31258, Value(2.5), 0))) {
continue;
}
double x_31259 = Jmin((W8_31210 - 1.0), Jmax(0.0, ((less(s2_31256, Value(0.0), 1) ? (i_31255 + 1.0) : (i_31255 - 2.0)) * step4_31218)));
Value up6_31260 = f3650(x_31259, s2_31256, 3.4, (num(b_31258) * 0.85), k_31212, m3_31214, k2_31213, foot8_31219, W8_31210, d_31217);
if (truthy(f3651(up6_31260))) {
continue;
}
Value l0_31262 = f3650(x_31259, s2_31256, 0.7, 2.5, k_31212, m3_31214, k2_31213, foot8_31219, W8_31210, d_31217); Value low10_31264 = (truthy(({ const bool t61826 = !truthy(up6_31260); t61826 ? Value(t61826) : ({ const Value t61825 = ({ const Value t61819 = l0_31262; !truthy(t61819) ? t61819 : Value(({ Value t61818 = f3652(l0_31262); less(t61818, add(f3652(up6_31260), Value(20.0)), 1); })); }); !truthy(t61825) ? t61825 : Value((({ Value t61824 = ({ const Value t61820 = global(NM(14), SITE(38155)); ({ Arr* t61821 = array(1); spread(t61821, l0_31262); const Value t61821r = invoke(t61820, NM(288), SITE(38156), t61821->a, uint32_t(t61821->n)); keep(t61821); t61821r; }); }); (num(t61824) - num(({ const Value t61822 = global(NM(14), SITE(38157)); ({ Arr* t61823 = array(1); spread(t61823, l0_31262); const Value t61823r = invoke(t61822, NM(287), SITE(38158), t61823->a, uint32_t(t61823->n)); keep(t61823); t61823r; }); }))); }) < 90.0)); }); })) ? l0_31262 : up6_31260);
if (truthy(low10_31264)) {
(void)({ const Value t61827 = out10_31221; ({ const Value t61828[] = {listed({Value(((((i_31255 * step4_31218) / k_31212) - ox_31215) / num(m3_31214))), b_31258, ({ const Value t61829 = up6_31260; truthy(t61829) ? t61829 : low10_31264; }), s2_31256, low10_31264})}; invoke(t61827, NM(2), SITE(38159), t61828, uint32_t(1)); }); });
}
}
}
} }
return out10_31221;
}
// h4 101007
Value f3675(double q2_31417, Value w_31408, double k_31413, Value n3_31409) { Globals& G = *now_; 
return ({ const Value t62042[] = {get(w_31408, NM(106), SITE(38234)), Value((1400.0 + q2_31417)), Value(k_31413), n3_31409}; call(G.hash_226, undefined, t62042, uint32_t(4)); });
}
// pier 102367
Value f3779(Value sc_32323, Value L3_32324, Value F6_32325, Value R3_32326, Value b_32327, Value s2_32328, double deep4_32329, Value out10_32330) { Globals& G = *now_; 
Value p_32331 = ({ const Value t63443[] = {s2_32328}; call(F6_32325, undefined, t63443, uint32_t(1)); }); double bed3_32332 = num(({ const Value t63444 = global(NM(14), SITE(38929)); ({ Arr* t63445 = array(1); spread(t63445, ({ const Value t63446 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63447[] = {Value(function(w3780, "", 1, {p_32331, sc_32323, s2_32328}, 2))}; invoke(t63446, NM(16), SITE(38930), t63447, uint32_t(1)); }); })); const Value t63445r = invoke(t63444, NM(287), SITE(38931), t63445->a, uint32_t(t63445->n)); keep(t63445); t63445r; }); })); Value sea_32333 = (truthy(get(b_32327, NM(371), SITE(38933))) ? Value(0.0) : ({ const Value t63448 = sc_32323; ({ const Value t63449[] = {s2_32328, Value(40.0), Value(bed3_32332)}; invoke(t63448, NM(1472), SITE(38932), t63449, uint32_t(3)); }); })); double low9_32334 = (equal(sea_32333, null) ? bed3_32332 : Jmax(bed3_32332, num(sea_32333))); Value H6_32335 = get(p_32331, NM(200), SITE(38934)); double l_32336 = ((-num(get(p_32331, NM(1665), SITE(38935)))) + 0.9); double r_32337 = (num(get(p_32331, NM(1678), SITE(38936))) - 0.9); double W8_32338 = (r_32337 - l_32336); double tall2_32339 = ((num(H6_32335) - low9_32334) - deep4_32329); bool wide4_32340 = (W8_32338 > 12.0); double one8_32341 = (wide4_32340 ? 1.5 : (W8_32338 * 0.62)); Value X_32342 = (wide4_32340 ? ({ Arr* t63450 = array(3); t63450->push(Value((l_32336 + 1.6))); spread(t63450, ((W8_32338 > 20.0) ? listed({Value(((l_32336 + r_32337) / 2.0))}) : Value(array()))); t63450->push(Value((r_32337 - 1.6))); Value{t63450}; }) : listed({Value(((l_32336 + r_32337) / 2.0))})); Value T4_32343 = ({ const Value t63451[] = {Value((tall2_32339 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_222, undefined, t63451, uint32_t(3)); }); double grow3_32344 = (1.0 + (num(({ const Value t63452[] = {Value((tall2_32339 / 90.0))}; call(G.clamp4_222, undefined, t63452, uint32_t(1)); })) * 0.5));

double foot8_32347 = ((low9_32334 - num(H6_32335)) - 3.0);
for (Walk t63453(X_32342); t63453.next();) { Value x_32374 = t63453.now();
(void)({ double t63454 = (num(x_32374) - (one8_32341 / 2.0)); Value t63455 = add(x_32374, Value((one8_32341 / 2.0))); f3782(t63454, t63455, foot8_32347, ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), T4_32343, G.CONCRETE2_3277, grow3_32344, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
(void)({ Value t63456 = add(T4_32343, Value(0.4)); f3782((l_32336 + (wide4_32340 ? 0.2 : (W8_32338 * 0.06))), Value((r_32337 - (wide4_32340 ? 0.2 : (W8_32338 * 0.06)))), ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), (-deep4_32329), t63456, G.CONCRETE2_3277, MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
if (!equal(sea_32333, null)) {
for (Walk t63457(X_32342); t63457.next();) { Value x_32375 = t63457.now();
{
double y_32376 = (low9_32334 - num(H6_32335));
(void)({ double t63458 = ((num(x_32375) - (one8_32341 / 2.0)) - 0.8); Value t63459 = add(add(x_32375, Value((one8_32341 / 2.0))), Value(0.8)); Value t63460 = add(T4_32343, Value(1.8)); f3782(t63458, t63459, (y_32376 - 1.0), (y_32376 + 0.7), t63460, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
}
}
return undefined;
}
// x 102626
Value f3814(double t_32568, Value a2_32559, Value b_32560) { 
return ({ Value t63742 = element(a2_32559, 0.0); add(t63742, Value((({ Value t63741 = element(b_32560, 0.0); (num(t63741) - num(element(a2_32559, 0.0))); }) * t_32568))); });
}
// place4 105263
Value f3902(Value T4_33178, Value L3_33179, Value sc_33180, Value i_33181, Value out10_33182) { Globals& G = *now_; 
const Value t64669 = T4_33178; needObject(t64669); Value a2_33183 = get(t64669, NM(95), SITE(39475)); Value up6_33184 = get(t64669, NM(635), SITE(39476)); Value flat10_33185 = get(t64669, NM(637), SITE(39477)); Value box10_33186 = get(t64669, NM(82), SITE(39478)); Value m3_33187 = get(i_33181, NM(77), SITE(39479)); Value R3_33188 = ({ const Value t64670[] = {get(sc_33180, NM(4), SITE(39480)), i_33181}; call(G.lookOf3_1091, undefined, t64670, uint32_t(2)); }); Value W8_33189 = ({ const Value t64671 = get(R3_33188, NM(621), SITE(39481)); truthy(t64671) ? t64671 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_33191 = f3905(W8_33189, 0.74); Value roof4_33192 = ({ const Value t64672 = get(R3_33188, NM(249), SITE(39482)); truthy(t64672) ? t64672 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top2_33193 = ({ const Value t64673 = sc_33180; ({ const Value t64674[] = {roof4_33192}; invoke(t64673, NM(281), SITE(39483), t64674, uint32_t(1)); }); }); double IN3_33194 = 0.05;

for (Walk t64675(({ Arr* t64677 = array(3); spread(t64677, ({ const Value t64678 = G.TABLES_1082; ({ const Value t64679[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64678, NM(16), SITE(39484), t64679, uint32_t(1)); }); })); t64677->push(listed({Value((-30.0)), Value(26.0)})); t64677->push(listed({Value(21.0), Value(26.0)})); Value{t64677}; })); t64675.next();) { const Value t64676 = listOf(t64675.now()); Value q2_33240 = element(t64676, 0.0); Value o_33241 = element(t64676, 1.0);
{
Value s2_33242 = add(m3_33187, q2_33240); Value g_33243 = ({ const Value t64680[] = {s2_33242, o_33241}; call(up6_33184, undefined, t64680, uint32_t(2)); });
(void)({ const Value t64681[] = {Value((num(s2_33242) - 0.56)), add(s2_33242, Value(0.56)), Value((num(o_33241) - 0.9)), add(o_33241, Value(0.9)), add(g_33243, Value(0.7)), add(g_33243, Value(0.78)), W8_33189}; call(box10_33186, undefined, t64681, uint32_t(7)); });
for (Walk t64682(listed({Value((-0.62)), Value(0.62)})); t64682.next();) { Value e_33244 = t64682.now();
(void)({ const Value t64683[] = {Value((num(s2_33242) - 0.3)), add(s2_33242, Value(0.3)), Value((num(add(o_33241, e_33244)) - 0.06)), add(add(o_33241, e_33244), Value(0.06)), Value((num(g_33243) - IN3_33194)), add(g_33243, Value(0.7)), dark5_33191}; call(box10_33186, undefined, t64683, uint32_t(7)); });
}
for (Walk t64684(listed({Value((-1.05)), Value(1.05)})); t64684.next();) { Value e_33245 = t64684.now();
{
(void)({ const Value t64685[] = {Value((num(add(s2_33242, e_33245)) - 0.2)), add(add(s2_33242, e_33245), Value(0.2)), Value((num(o_33241) - 0.9)), add(o_33241, Value(0.9)), add(g_33243, Value(0.41)), add(g_33243, Value(0.48)), W8_33189}; call(box10_33186, undefined, t64685, uint32_t(7)); });
for (Walk t64686(listed({Value((-0.7)), Value(0.7)})); t64686.next();) { Value z_33246 = t64686.now();
(void)({ const Value t64687[] = {Value((num(add(s2_33242, e_33245)) - 0.14)), add(add(s2_33242, e_33245), Value(0.14)), Value((num(add(o_33241, z_33246)) - 0.05)), add(add(o_33241, z_33246), Value(0.05)), Value((num(g_33243) - IN3_33194)), add(g_33243, Value(0.41)), dark5_33191}; call(box10_33186, undefined, t64687, uint32_t(7)); });
}
}
}
if (truthy(get(R3_33188, NM(315), SITE(39485)))) {
(void)f3903(s2_33242, o_33241, g_33243, R3_33188, W8_33189, box10_33186, IN3_33194, L3_33179, a2_33183, roof4_33192, sc_33180, flat10_33185, top2_33193);
}
}
}
Value F6_33197 = get(G.WC_1085, NM(108), SITE(39486)); Value y02_33198 = add(({ const Value t64688[] = {add(m3_33187, get(G.WC_1085, NM(553), SITE(39487))), Value((num(F6_33197) - 0.5))}; call(up6_33184, undefined, t64688, uint32_t(2)); }), Value(0.03));
(void)({ const Value t64689[] = {Value((num(add(m3_33187, get(G.WC_1085, NM(95), SITE(39488)))) - 0.4)), add(add(m3_33187, get(G.WC_1085, NM(96), SITE(39489))), Value(0.4)), Value((num(F6_33197) - 1.6)), add(F6_33197, Value(0.1)), G.WALK2_3353, y02_33198, Value(5.0)}; call(flat10_33185, undefined, t64689, uint32_t(7)); });
(void)({ const Value t64690 = get(out10_33182, NM(440), SITE(39490)); ({ const Value t64691[] = {made(SHAPE(592), {TX(1163), i_33181, add(m3_33187, get(G.WC_1085, NM(553), SITE(39491))), add(m3_33187, get(G.WC_1085, NM(553), SITE(39492))), Value(1.0), listed({Value(({ double t64692 = (num(get(G.WC_1085, NM(95), SITE(39493))) - 0.4); (t64692 - num(get(G.WC_1085, NM(553), SITE(39494)))); })), Value(({ Value t64693 = add(get(G.WC_1085, NM(96), SITE(39495)), Value(0.4)); (num(t64693) - num(get(G.WC_1085, NM(553), SITE(39496)))); })), y02_33198}), Value(1.0)})}; invoke(t64690, NM(2), SITE(39497), t64691, uint32_t(1)); }); });
(void)({ const Value t64694 = get(out10_33182, NM(258), SITE(39498)); ({ const Value t64695[] = {made(SHAPE(591), {({ const Value t64696[] = {add(add(m3_33187, get(G.WC_1085, NM(861), SITE(39499))), Value(0.8)), Value((num(F6_33197) - 0.6)), Value(2.5)}; call(a2_33183, undefined, t64696, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t64697[] = {add(add(m3_33187, get(G.WC_1085, NM(861), SITE(39500))), Value(0.8)), Value((num(F6_33197) - 1.5)), Value(0.05)}; call(a2_33183, undefined, t64697, uint32_t(3)); })})}; invoke(t64694, NM(2), SITE(39501), t64695, uint32_t(1)); }); });
{
Value g_33247 = ({ const Value t64698[] = {add(m3_33187, Value(G.BIN_1087)), Value(24.5)}; call(up6_33184, undefined, t64698, uint32_t(2)); });
for (Walk t64699(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t64699.next();) { const Value t64700 = listOf(t64699.now()); Value x_33248 = element(t64700, 0.0); Value c2_33249 = element(t64700, 1.0);
{
(void)({ const Value t64701[] = {add(add(m3_33187, Value(G.BIN_1087)), x_33248), add(add(add(m3_33187, Value(G.BIN_1087)), x_33248), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_33247) - IN3_33194)), add(g_33247, Value(0.84)), c2_33249}; call(box10_33186, undefined, t64701, uint32_t(7)); });
(void)({ const Value t64702[] = {Value((num(add(add(m3_33187, Value(G.BIN_1087)), x_33248)) - 0.03)), add(add(add(m3_33187, Value(G.BIN_1087)), x_33248), Value(0.45)), Value(24.27), Value(24.75), add(g_33247, Value(0.84)), add(g_33247, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_33186, undefined, t64702, uint32_t(7)); });
}
}
}
{
Value s2_33250 = add(m3_33187, Value(G.BOARD_1088)); double o_33251 = 25.4; Value g_33252 = ({ const Value t64703[] = {s2_33250, Value(o_33251)}; call(up6_33184, undefined, t64703, uint32_t(2)); });
for (Walk t64704(listed({Value((-0.95)), Value(0.95)})); t64704.next();) { Value q2_33257 = t64704.now();
(void)({ const Value t64705[] = {Value((num(add(s2_33250, q2_33257)) - 0.05)), add(add(s2_33250, q2_33257), Value(0.05)), Value((o_33251 - 0.05)), Value((o_33251 + 0.05)), Value((num(g_33252) - IN3_33194)), add(g_33252, Value(2.2)), dark5_33191}; call(box10_33186, undefined, t64705, uint32_t(7)); });
}
(void)({ const Value t64706[] = {Value((num(s2_33250) - 0.9)), add(s2_33250, Value(0.9)), Value((o_33251 - 0.04)), Value((o_33251 + 0.04)), add(g_33252, Value(0.75)), add(g_33252, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_33186, undefined, t64706, uint32_t(7)); });
(void)({ const Value t64707 = L3_33179; ({ const Value t64708[] = {f3909(0.8, (-0.05), 0.85, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.05), 0.85, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.05), 1.6, a2_33183, s2_33250, o_33251, g_33252), f3909(0.8, (-0.05), 1.6, a2_33183, s2_33250, o_33251, g_33252), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t64707, NM(1626), SITE(39502), t64708, uint32_t(6)); }); });
(void)({ const Value t64709 = L3_33179; ({ const Value t64710[] = {f3909(0.8, (-0.06), 1.1, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.06), 1.16, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.06), 1.2, a2_33183, s2_33250, o_33251, g_33252), f3909(0.8, (-0.06), 1.14, a2_33183, s2_33250, o_33251, g_33252), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t64709, NM(1626), SITE(39503), t64710, uint32_t(6)); }); });
for (Walk t64711(listed({Value((-1.0)), Value(1.0)})); t64711.next();) { Value k_33258 = t64711.now();
{
(void)({ const Value t64712 = L3_33179; ({ const Value t64713[] = {f3909((num(k_33258) * 1.2), (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909((num(k_33258) * 1.2), 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, 0.36, 2.55, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (-0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3905(top2_33193, (less(k_33258, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t64712, NM(1626), SITE(39504), t64713, uint32_t(6)); }); });
(void)({ const Value t64714 = L3_33179; ({ const Value t64715[] = {f3909((-1.2), (num(k_33258) * 0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, (num(k_33258) * 0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (num(k_33258) * 0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (num(k_33258) * 0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3905(roof4_33192, 0.9), Value(3.0)}; invoke(t64714, NM(1626), SITE(39505), t64715, uint32_t(6)); }); });
}
}
(void)({ const Value t64716 = L3_33179; ({ const Value t64717[] = {f3909((-1.2), (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909((-1.2), 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3905(roof4_33192, 0.55), Value(3.0)}; invoke(t64716, NM(1626), SITE(39506), t64717, uint32_t(6)); }); });
}
{
Value s2_33259 = add(m3_33187, Value(G.SCOPE_1089)); Value g_33260 = ({ const Value t64718[] = {s2_33259, Value(27.4)}; call(up6_33184, undefined, t64718, uint32_t(2)); });
(void)({ const Value t64719[] = {Value((num(s2_33259) - 0.06)), add(s2_33259, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_33260) - IN3_33194)), add(g_33260, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_33186, undefined, t64719, uint32_t(7)); });
(void)({ const Value t64720[] = {Value((num(s2_33259) - 0.14)), add(s2_33259, Value(0.14)), Value(27.1), Value(27.75), add(g_33260, Value(1.15)), add(g_33260, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_33186, undefined, t64720, uint32_t(7)); });
}
if (truthy(get(R3_33188, NM(890), SITE(39507)))) {
{
double o_33261 = 26.6; Value g_33262 = ({ const Value t64721[] = {Value((num(m3_33187) - 21.0)), Value(o_33261)}; call(up6_33184, undefined, t64721, uint32_t(2)); }); Value wood4_33263 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_33264 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t64722(listed({Value((-23.8)), Value((-20.5))})); t64722.next();) { Value x_33265 = t64722.now();
for (Walk t64723(listed({Value((-0.6)), Value(0.6)})); t64723.next();) { Value z_33266 = t64723.now();
(void)({ Value t64725 = listed({x_33265, add(Value(o_33261), z_33266), Value((num(({ const Value t64724[] = {add(m3_33187, x_33265), add(Value(o_33261), z_33266)}; call(up6_33184, undefined, t64724, uint32_t(2)); })) - IN3_33194))}); f3906(t64725, listed({x_33265, Value(o_33261), add(g_33262, Value(2.2))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
}
(void)({ Value t64726 = listed({Value((-23.9)), Value(o_33261), add(g_33262, Value(2.2))}); f3906(t64726, listed({Value((-20.4)), Value(o_33261), add(g_33262, Value(2.2))}), 0.06, wood4_33263, a2_33183, m3_33187, L3_33179); });
for (Walk t64727(listed({Value((-22.9)), Value((-21.5))})); t64727.next();) { Value x_33267 = t64727.now();
{
for (Walk t64728(listed({Value((-0.2)), Value(0.2)})); t64728.next();) { Value q2_33268 = t64728.now();
(void)({ Value t64729 = listed({add(x_33267, q2_33268), Value(o_33261), add(g_33262, Value(2.2))}); Value t64730 = listed({add(x_33267, q2_33268), Value(o_33261), add(g_33262, Value(0.5))}); f3906(t64729, t64730, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_33183, m3_33187, L3_33179); });
}
(void)({ const Value t64731[] = {Value((num(add(m3_33187, x_33267)) - 0.24)), add(add(m3_33187, x_33267), Value(0.24)), Value((o_33261 - 0.1)), Value((o_33261 + 0.1)), add(g_33262, Value(0.46)), add(g_33262, Value(0.52)), red_33264}; call(box10_33186, undefined, t64731, uint32_t(7)); });
}
}
for (Walk t64732(listed({Value((-0.25)), Value(0.25)})); t64732.next();) { Value z_33269 = t64732.now();
(void)({ Value t64733 = listed({Value((-19.2)), add(Value(o_33261), z_33269), Value((num(g_33262) - IN3_33194))}); f3906(t64733, listed({Value((-18.75)), add(Value(o_33261), z_33269), add(g_33262, Value(1.7))}), 0.035, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
for (Walk t64734(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t64734.next();) { Value h4_33270 = t64734.now();
(void)({ Value t64735 = listed({Value(((-19.2) + (0.27 * num(h4_33270)))), Value((o_33261 - 0.25)), add(g_33262, h4_33270)}); f3906(t64735, listed({Value(((-19.2) + (0.27 * num(h4_33270)))), Value((o_33261 + 0.25)), add(g_33262, h4_33270)}), 0.022, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
for (Walk t64736(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t64736.next();) { const Value t64737 = listOf(t64736.now()); Value x02_33271 = element(t64737, 0.0); Value h0_33272 = element(t64737, 1.0); Value x12_33273 = element(t64737, 2.0); Value h1_33274 = element(t64737, 3.0);
{
(void)({ const Value t64738 = L3_33179; ({ const Value t64739[] = {({ const Value t64740[] = {add(m3_33187, x02_33271), Value((o_33261 - 0.25)), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64740, uint32_t(3)); }), ({ const Value t64741[] = {add(m3_33187, x02_33271), Value((o_33261 + 0.25)), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64741, uint32_t(3)); }), ({ const Value t64742[] = {add(m3_33187, x12_33273), Value((o_33261 + 0.25)), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64742, uint32_t(3)); }), ({ const Value t64743[] = {add(m3_33187, x12_33273), Value((o_33261 - 0.25)), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64743, uint32_t(3)); }), red_33264, Value(3.0)}; invoke(t64738, NM(1626), SITE(39508), t64739, uint32_t(6)); }); });
for (Walk t64744(listed({Value((-0.25)), Value(0.25)})); t64744.next();) { Value z_33275 = t64744.now();
(void)({ const Value t64745 = L3_33179; ({ const Value t64746[] = {({ const Value t64747[] = {add(m3_33187, x02_33271), add(Value(o_33261), z_33275), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64747, uint32_t(3)); }), ({ const Value t64748[] = {add(m3_33187, x12_33273), add(Value(o_33261), z_33275), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64748, uint32_t(3)); }), ({ const Value t64749[] = {add(m3_33187, x12_33273), add(Value(o_33261), z_33275), add(add(g_33262, h1_33274), Value(0.14))}; call(a2_33183, undefined, t64749, uint32_t(3)); }), ({ const Value t64750[] = {add(m3_33187, x02_33271), add(Value(o_33261), z_33275), add(add(g_33262, h0_33272), Value(0.14))}; call(a2_33183, undefined, t64750, uint32_t(3)); }), f3905(red_33264, 0.8), Value(3.0)}; invoke(t64745, NM(1626), SITE(39509), t64746, uint32_t(6)); }); });
}
}
}
(void)({ Value t64751 = listed({Value((-17.1)), Value(o_33261), Value((num(g_33262) - IN3_33194))}); f3906(t64751, listed({Value((-17.1)), Value(o_33261), add(g_33262, Value(0.28))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
(void)({ Value t64752 = listed({Value((-18.55)), Value(o_33261), Value((num(g_33262) - IN3_33194))}); f3906(t64752, listed({Value((-18.55)), Value(o_33261), add(g_33262, Value(1.66))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
}
if (truthy(get(R3_33188, NM(891), SITE(39510)))) {
{
double o_33276 = 28.0;
{ double q2_33281 = 0.0;
for (; (q2_33281 < 10.0); (q2_33281 = (q2_33281 + 1.0))) {
{
Value s2_33282 = add(m3_33187, Value(f3910(q2_33281)));
(void)({ const Value t64754[] = {Value((num(s2_33282) - 0.06)), add(s2_33282, Value(0.06)), Value((o_33276 - 0.06)), Value((o_33276 + 0.06)), Value((num(f3911(q2_33281, up6_33184, m3_33187, o_33276)) - 0.1)), add(f3911(q2_33281, up6_33184, m3_33187, o_33276), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_33186, undefined, t64754, uint32_t(7)); });
if ((q2_33281 < 9.0)) {
for (Walk t64755(listed({Value(0.46), Value(0.84)})); t64755.next();) { Value h4_33283 = t64755.now();
(void)({ Value t64756 = listed({Value(f3910(q2_33281)), Value((o_33276 - 0.08)), add(f3911(q2_33281, up6_33184, m3_33187, o_33276), h4_33283)}); Value t64757 = listed({Value(f3910((q2_33281 + 1.0))), Value((o_33276 - 0.08)), add(f3911((q2_33281 + 1.0), up6_33184, m3_33187, o_33276), h4_33283)}); f3906(t64756, t64757, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_33183, m3_33187, L3_33179); });
}
}
}
} }
}
}
return undefined;
}
// U2 107539
Value f3961(Value x_33586, Value y_33587, Value card3_33567, double W8_33576, double T4_33577) { 
return listed({Value(((num(x_33586) - num(get(card3_33567, NM(222), SITE(40616)))) / W8_33576)), Value(((num(get(card3_33567, NM(225), SITE(40617))) - num(y_33587)) / T4_33577))});
}
Value w3961(const Call& c) { (void)c; const Value card3_33567 = c.fn->held_()[0]; const double W8_33576 = num(c.fn->held_()[1]); const double T4_33577 = num(c.fn->held_()[2]); return Value(f3961(c[0], c[1], card3_33567, W8_33576, T4_33577)); }
// function 107692
Value w4007(const Call& c) { (void)c;   const Value ys_33829 = c.fn->held_()[0];  Value y_33840 = c[0]; Value i_33841 = c[1]; 
return Value((!truthy(i_33841) || ((num(y_33840) - num(element(ys_33829, (num(i_33841) - 1.0)))) > 1.6)));
}
// V3 109906
Value f4228(Value p_35213, double u_35214, double v_35215, Value b_35207, Value e_35205) { 
return ({ const Value t68569 = b_35207; ({ const Value t68570[] = {Value(({ Value t68571 = element(p_35213, 0.0); (num(t68571) - num(element(e_35205, 0.0))); })), Value(({ Value t68572 = element(p_35213, 1.0); (num(t68572) - num(element(e_35205, 1.0))); })), Value(({ Value t68573 = element(p_35213, 2.0); (num(t68573) - num(element(e_35205, 2.0))); })), Value(u_35214), Value(v_35215)}; invoke(t68569, NM(2), SITE(42486), t68570, uint32_t(5)); }); });
}
// W8 110276
Value f4301(Value p_35633, Value z_35634, Value S03_35577) { 
return listed({Value((num(({ double t69139 = Jmod(num(S03_35577), 4000.0); add(Value(t69139), get(p_35633, NM(77), SITE(42844))); })) - num(S03_35577))), z_35634});
}
// r 110300
Value f4308(double e_35688, Value sd_35576, bool swamp2_35680, Value n3_35679, double j_35682) { Globals& G = *now_; 
return ({ const Value t69162[] = {sd_35576, Value((((swamp2_35680 ? 1750.0 : 1730.0) + e_35688) + (num(n3_35679) * 7.0))), Value(j_35682)}; call(G.hash_226, undefined, t69162, uint32_t(3)); });
}
// function 112916
Value w4355(const Call& c) { (void)c;   const Value q2_35969 = c.fn->held_()[0];  Value x_35972 = c[0]; 
return Value((Jround((num(x_35972) - num(element(get(q2_35969, NM(7), SITE(43021)), 0.0)))) * 4.0));
}
// function 113258
Value w4413(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36267 = c[0]; Value i_36268 = c[1]; 
return ({ const Value t70623 = Ol_36120; ({ const Value t70624[] = {add(z0_36249->v, i_36268)}; invoke(t70623, NM(832), SITE(43697), t70624, uint32_t(1)); }); });
}
// function 114110
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const double at14_37171 = num(c.fn->held_()[2]);   
(void)({ const Value t71456[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.47)), add(element(v_37167, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3639, undefined, t71456, uint32_t(5)); });
(void)f4554(P14_37166, Value(at14_37171), ({ const Value t71457[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.56)}; call(G.I_3626, undefined, t71457, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 116172
Value w4592(const Call& c) { (void)c;     Value v_37239 = c[0]; 
return Value((num(v_37239) * 0.45));
}
// function 133631
Value w4667(const Call& c) { (void)c;     Value a2_37673 = c[0]; Value b2_37674 = c[1]; 
return Value(({ Value t72767 = get(b2_37674, NM(217), SITE(44743)); (num(t72767) - num(get(a2_37673, NM(217), SITE(44744)))); }));
}
// under12 151477
Value f4848(Value s2_38778, Value c2_38779, Value base10_38780, Box* stamp3_38577, Box* ch2_38584, Box* low9_38596, Box* HANDS2_38566, Box* sec7_38600, Box* par_38601, Box* round53_38598, Box* money2_38597, Box* clamp52_38599) { Globals& G = *now_; 
Value b_38781 = get(c2_38779, NM(449), SITE(46421)); Value x_38782 = f4859(c2_38779); Value q2_38783 = ({ Value t75001 = G.KITS_92; element(t75001, get(b_38781, NM(135), SITE(46422))); }); bool away3_38784 = ({ Value t75003 = get(c2_38779, NM(924), SITE(46423)); less(t75003, ({ const Value t75002[] = {s2_38778}; call(stamp3_38577->v, undefined, t75002, uint32_t(1)); }), 1); }); Value left_38785 = ({ const Value t75004 = get(q2_38783, NM(626), SITE(46424)); ({ const Value t75005[] = {Value(function(w4849, "", 1, {b_38781}, 2))}; invoke(t75004, NM(52), SITE(46425), t75005, uint32_t(1)); }); }); Value r_38786 = ({ const Value t75006 = x_38782; !truthy(t75006) ? t75006 : f4905(c2_38779, round53_38598, HANDS2_38566); }); Value g_38787 = get(base10_38780, NM(1956), SITE(46426));
(void)({ const Value t75007 = listed({TX(192)}); set(base10_38780, NM(533), t75007, SITE(46427)); t75007; });
if (less(get(get(c2_38779, NM(1915), SITE(46428)), NM(12), SITE(46429)), Value(0.0), 1)) {
(void)({ const Value t75008 = g_38787; ({ const Value t75009[] = {made(SHAPE(708), {(equal(get(get(c2_38779, NM(1915), SITE(46435)), NM(397), SITE(46436)), TX(662)) ? TX(2862) : (truthy(({ const Value t75010 = get(b_38781, NM(638), SITE(46433)); !truthy(t75010) ? t75010 : get(x_38782, NM(638), SITE(46434)); })) ? get(get(x_38782, NM(638), SITE(46430)), NM(64), SITE(46431)) : get(x_38782, NM(64), SITE(46432)))), glue({f4916(get(get(c2_38779, NM(1915), SITE(46437)), NM(12), SITE(46438))), TX(2863), (equal(get(get(c2_38779, NM(1915), SITE(46444)), NM(397), SITE(46445)), TX(662)) ? TX(2) : glue({TX(197), (truthy(({ const Value t75011 = get(b_38781, NM(638), SITE(46442)); !truthy(t75011) ? t75011 : get(x_38782, NM(638), SITE(46443)); })) ? get(get(x_38782, NM(638), SITE(46439)), NM(476), SITE(46440)) : get(x_38782, NM(37), SITE(46441)))}))}), listed({({ const Value t75012[] = {TX(2864), listed({TX(2865), get(c2_38779, NM(49), SITE(46446))}), made(SHAPE(715), {Value(1.0), Value(true)})}; call(ch2_38584->v, undefined, t75012, uint32_t(3)); })})})}; invoke(t75008, NM(2), SITE(46447), t75009, uint32_t(1)); }); });
} else {
if (truthy(x_38782)) {
{
Value off3_38789 = (away3_38784 ? TX(2866) : TX(2));
(void)({ const Value t75013 = g_38787; ({ const Value t75014[] = {made(SHAPE(708), {glue({TX(2867), ({ const Value t75015[] = {get(x_38782, NM(64), SITE(46448))}; call(low9_38596->v, undefined, t75015, uint32_t(1)); })}), get(x_38782, NM(37), SITE(46449)), ({ Arr* t75016 = array(2); spread(t75016, ({ const Value t75017 = f4874(x_38782); ({ const Value t75018[] = {Value(function(w4850, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), c2_38779, x_38782, off3_38789, s2_38778, Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0)}, 2))}; invoke(t75017, NM(16), SITE(46450), t75018, uint32_t(1)); }); })); spread(t75016, (truthy(get(x_38782, NM(638), SITE(46461))) ? listed({({ const Value t75019[] = {get(get(x_38782, NM(638), SITE(46451)), NM(64), SITE(46452)), listed({TX(159), get(c2_38779, NM(49), SITE(46453)), get(x_38782, NM(49), SITE(46454)), TX(2868)}), made(SHAPE(716), {({ const Value t75020 = get(get(x_38782, NM(638), SITE(46455)), NM(477), SITE(46456)); truthy(t75020) ? t75020 : Value(0.0); }), ({ const Value t75021 = get(get(x_38782, NM(638), SITE(46457)), NM(1958), SITE(46458)); truthy(t75021) ? t75021 : Value(0.0); }), get(get(x_38782, NM(638), SITE(46459)), NM(476), SITE(46460)), off3_38789})}; call(ch2_38584->v, undefined, t75019, uint32_t(3)); })}) : Value(array()))); Value{t75016}; })})}; invoke(t75013, NM(2), SITE(46462), t75014, uint32_t(1)); }); });
(void)({ const Value t75022 = g_38787; ({ const Value t75023[] = {made(SHAPE(705), {TX(2), listed({({ const Value t75024[] = {TX(2869), listed({TX(41), get(c2_38779, NM(49), SITE(46463))}), made(SHAPE(713), {get(r_38786, NM(477), SITE(46464)), glue({TX(2870), get(r_38786, NM(1963), SITE(46465)), TX(2871)}), off3_38789})}; call(ch2_38584->v, undefined, t75024, uint32_t(3)); }), ({ const Value t75025[] = {TX(2821), listed({TX(2822), get(c2_38779, NM(49), SITE(46466))}), made(SHAPE(714), {Value(1.0), TX(2872), ({ const Value t75026 = off3_38789; truthy(t75026) ? t75026 : (less(lengthOf(f4854(s2_38778), SITE(46467)), Value(1.0), 1) ? TX(2825) : TX(2)); })})}; call(ch2_38584->v, undefined, t75025, uint32_t(3)); })})})}; invoke(t75022, NM(2), SITE(46468), t75023, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75027 = g_38787; ({ const Value t75028[] = {({ Value t75032 = get(b_38781, NM(135), SITE(46469)); Value t75033 = get(b_38781, NM(860), SITE(46470)); Value t75034 = ({ Value t75030; t75030 = ({ const Value t75031 = x_38782; if (t75031.none()) goto L75029; get(t75031, NM(49), SITE(46471)); }); L75029: t75030; }); f4917(t75032, t75033, t75034, get(b_38781, NM(638), SITE(46472)), money2_38597); })}; invoke(t75027, NM(2), SITE(46473), t75028, uint32_t(1)); }); });
return ({ Obj* t75035 = object(4); copyInto(t75035, base10_38780); t75035->put(NM(1939), TX(2873)); t75035->put(NM(1836), listed({listed({TX(2874), glue({lengthOf(get(b_38781, NM(860), SITE(46474)), SITE(46475)), TX(2744), lengthOf(get(q2_38783, NM(626), SITE(46476)), SITE(46477))})}), listed({TX(2849), glue({({ const Value t75036[] = {({ const Value t75037[] = {({ Value t75038 = get(b_38781, NM(135), SITE(46478)); f4863(t75038, get(b_38781, NM(638), SITE(46479))); })}; call(par_38601->v, undefined, t75037, uint32_t(1)); })}; call(sec7_38600->v, undefined, t75036, uint32_t(1)); }), TX(2683)})})})); t75035->put(NM(37), (away3_38784 ? TX(2875) : (less(lengthOf(left_38785, SITE(46482)), Value(1.0), 1) ? glue({lengthOf(left_38785, SITE(46480)), TX(2876), f4916(({ const Value t75039 = left_38785; ({ const Value t75040[] = {Value(function(w4851, "", 2, {}, 2)), Value(0.0)}; invoke(t75039, NM(498), SITE(46481), t75040, uint32_t(2)); }); })), TX(2877)}) : TX(2878)))); Value{t75035}; });
}
// ok 151343
Value w4909(const Call& c) { (void)c;      
return Value(true);
}
// shelfGroup 151498
Value f4921(Value s2_38963, Box* cap4_38595, Box* ch2_38584, Box* cond2_38586, Box* round53_38598) { 
Value e_38964 = f4854(s2_38963); Value t_38965 = f4855(s2_38963);
return (truthy(({ const Value t75517 = lengthOf(e_38964, SITE(46912)); truthy(t75517) ? t75517 : lengthOf(t_38965, SITE(46913)); })) ? ({ Arr* t75505 = array(2); t75505->push(made(SHAPE(733), {Value(1.0), TX(2952), TX(2), add(({ const Value t75511 = ({ Arr* t75506 = array(2); spread(t75506, ({ const Value t75507 = e_38964; ({ const Value t75508[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0)}, 2))}; invoke(t75507, NM(16), SITE(46907), t75508, uint32_t(1)); }); })); spread(t75506, ({ const Value t75509 = t_38965; ({ const Value t75510[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75509, NM(16), SITE(46908), t75510, uint32_t(1)); }); })); Value{t75506}; }); ({ const Value t75512[] = {TX(2762)}; invoke(t75511, NM(17), SITE(46909), t75512, uint32_t(1)); }); }), TX(2801)), ({ const Value t75513 = e_38964; ({ const Value t75514[] = {Value(function(w4924, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2))}; invoke(t75513, NM(16), SITE(46910), t75514, uint32_t(1)); }); })})); spread(t75505, ({ const Value t75515 = t_38965; ({ const Value t75516[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75515, NM(16), SITE(46911), t75516, uint32_t(1)); }); })); Value{t75505}; }) : Value(array()));
}
Value w4921(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4921(c[0], cap4_38595, ch2_38584, cond2_38586, round53_38598)); }
// function 152603
Value w4943(const Call& c) { (void)c;     Value __39062 = c[0]; Value k2_39063 = c[1]; 
return k2_39063;
}
// function 153114
Value w4996(const Call& c) { (void)c;     Value l_39248 = c[0]; 
return get(l_39248, NM(115), SITE(47530));
}
// function 153247
Value w5014(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value id2_39297 = c[0]; 
return Value(!truthy(get(element(get(s2_39285, NM(1951), SITE(47645)), id2_39297), NM(1125), SITE(47646))));
}
// function 153472
Value w5047(const Call& c) { Globals& G = *now_; (void)c;     Value x_39399 = c[0]; Value y_39400 = c[1]; 
return Value(({ Value t76773 = get(element(G.CARS4_4615, x_39399), NM(2016), SITE(48026)); (num(t76773) - num(get(element(G.CARS4_4615, y_39400), NM(2016), SITE(48027)))); }));
}
// function 153668
Value w5069(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39501 = c[0]; 
return Value(equal(get(x_39501, NM(181), SITE(48273)), what_39491));
}
// function 159732
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41048 = c[0]; 
if (truthy(({ const Value t81921[] = {H6_40978, TX(4182)}; call(G.has8_5052, undefined, t81921, uint32_t(2)); }))) {
{
(void)({ const Value t81922 = p2_41048; ({ const Value t81923[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4276)}; invoke(t81922, NM(126), SITE(51974), t81923, uint32_t(5)); }); });
if (less(get(p2_41048, NM(135), SITE(51975)), Value(40.0), 1)) {
{ double a2_41050 = 0.06;
for (; (a2_41050 < 1.24); (void)(a2_41050 = (a2_41050 + 0.08))) {
{ double b_41051 = 0.06;
for (; (b_41051 < 0.76); (void)(b_41051 = (b_41051 + 0.08))) {
(void)({ const Value t81926 = p2_41048; ({ const Value t81927[] = {Value(a2_41050), Value(b_41051), Value(0.011), Value(0.011), TX(4277), Value(0.0)}; invoke(t81926, NM(126), SITE(51976), t81927, uint32_t(6)); }); });
} }
} }
}
Value n3_41049 = ({ const Value t81928[] = {Value(std::floor(((num(get(H6_40978, NM(1972), SITE(51977))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_5035, undefined, t81928, uint32_t(3)); });
{ double i_41052 = 0.0;
for (; (i_41052 < 11.0); (i_41052 = (i_41052 + 1.0))) {
{
double a2_41053 = (0.08 + (i_41052 * 0.072)); double L3_41054 = (0.13 + (i_41052 * 0.017));
if ((i_41052 == 3.0)) {
{
(void)({ const Value t81930 = p2_41048; ({ const Value t81931[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5516, "", 1, {Value(L3_41054)}, 2))}; invoke(t81930, NM(431), SITE(51978), t81931, uint32_t(3)); }); });
(void)({ const Value t81932 = p2_41048; ({ const Value t81933[] = {TX(4278), Value(a2_41053), Value(((0.69 - L3_41054) - 0.06)), Value(0.035), TX(4177)}; invoke(t81932, NM(122), SITE(51979), t81933, uint32_t(5)); }); });
}
} else {
if (({ double t81934 = i_41052; less(Value(t81934), add(n3_41049, Value(1.0)), 0); })) {
(void)({ const Value t81935 = p2_41048; ({ const Value t81936[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5518, "", 1, {Value(L3_41054)}, 2))}; invoke(t81935, NM(431), SITE(51980), t81936, uint32_t(3)); }); });
} else {
(void)({ const Value t81937 = p2_41048; ({ const Value t81938[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5519, "", 1, {Value(L3_41054)}, 2))}; invoke(t81937, NM(431), SITE(51981), t81938, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t81939 = p2_41048; ({ const Value t81940[] = {Value(1.0), Value(0.3), Value(function(w5521, "", 1, {}, 2))}; invoke(t81939, NM(431), SITE(51982), t81940, uint32_t(3)); }); });
(void)({ const Value t81941 = p2_41048; ({ const Value t81942[] = {Value(1.14), Value(0.32), Value(function(w5522, "", 1, {}, 2))}; invoke(t81941, NM(431), SITE(51983), t81942, uint32_t(3)); }); });
(void)({ const Value t81943 = p2_41048; ({ const Value t81944[] = {Value(0.5), Value(0.16), Value(function(w5523, "", 1, {}, 2))}; invoke(t81943, NM(431), SITE(51984), t81944, uint32_t(3)); }); });
(void)({ const Value t81945 = p2_41048; ({ const Value t81946[] = {TX(4279), Value(0.3), Value(0.06), Value(0.035), TX(4177)}; invoke(t81945, NM(122), SITE(51985), t81946, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81947 = p2_41048; ({ const Value t81948[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3988), Value(0.03)}; invoke(t81947, NM(255), SITE(51986), t81948, uint32_t(3)); }); });
for (Walk t81949(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t81949.next();) { const Value t81950 = listOf(t81949.now()); Value a2_41061 = element(t81950, 0.0); Value L3_41062 = element(t81950, 1.0);
{
(void)({ const Value t81951 = p2_41048; ({ const Value t81952[] = {listed({listed({a2_41061, Value(0.5)}), listed({a2_41061, Value(0.46)})}), G.INK12_5038, Value(0.008)}; invoke(t81951, NM(183), SITE(51987), t81952, uint32_t(3)); }); });
(void)({ const Value t81953 = p2_41048; ({ const Value t81954[] = {a2_41061, Value((0.44 - num(L3_41062))), Value(function(w5524, "", 1, {L3_41062}, 2))}; invoke(t81953, NM(431), SITE(51988), t81954, uint32_t(3)); }); });
}
}
(void)({ const Value t81955 = p2_41048; ({ const Value t81956[] = {Value(0.7), Value(0.16), Value(function(w5525, "", 1, {}, 2))}; invoke(t81955, NM(431), SITE(51989), t81956, uint32_t(3)); }); });
(void)({ const Value t81957 = p2_41048; ({ const Value t81958[] = {Value(0.98), Value(0.2), Value(function(w5526, "", 1, {}, 2))}; invoke(t81957, NM(431), SITE(51990), t81958, uint32_t(3)); }); });
}
}
return undefined;
}
// at 161067
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41382 = c.fn->held_()[0]; const bool v_41381 = truthy(c.fn->held_()[1]); const Value d_41378 = c.fn->held_()[2]; const Value G16_41380 = c.fn->held_()[3];  Value t_41386 = c[0]; 
Value y_41387 = ({ Value t82769 = listed({listed({Value(0.0), X_41382, TX(61)}), listed({Value(1.4), X_41382, (v_41381 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41382, TX(988)})}); f5322(t_41386, TX(2880), t82769, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41388 = ({ Value t82770 = listed({listed({Value(0.0), add(X_41382, Value(0.85)), TX(941)})}); f5322(t_41386, TX(2886), t82770, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82771 = made(SHAPE(907), {Value(((less(t_41386, Value(3.0), 1) && less(t_41386, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41386) * 4.0)))) : 0.0))}); set(m3_41388, NM(633), t82771, SITE(52458)); t82771; });
if ((equal(get(d_41378, NM(135), SITE(52459)), TX(2585)) || equal(get(d_41378, NM(135), SITE(52460)), TX(4394)))) {
return ({ Obj* t82772 = object(4); t82772->put(NM(2192), null); t82772->put(NM(2190), listed({m3_41388, y_41387})); copyInto(t82772, ({ const Value t82773[] = {d_41378, G16_41380, t_41386, Value(equal(get(d_41378, NM(135), SITE(52461)), TX(4394)))}; call(G.dead_5116, undefined, t82773, uint32_t(4)); })); t82772->put(NM(965), Value(function(w5635, "fx", 2, {d_41378, G16_41380, t_41386}, 2))); Value{t82772}; });
}
return made(SHAPE(908), {null, listed({m3_41388, y_41387}), ({ Obj* t82774 = object(4); t82774->put(NM(1279), Value((v_41381 ? 1.0 : 0.0))); t82774->put(NM(276), Value(!v_41381)); copyInto(t82774, (v_41381 ? Value(object()) : ({ const Value t82775[] = {d_41378}; call(G.lying4_5111, undefined, t82775, uint32_t(1)); }))); t82774->put(NM(2217), Value((v_41381 ? 0.0 : (0.012 * std::sin((num(t_41386) * 34.0)))))); Value{t82774}; }), listed({({ const Value t82776[] = {d_41378, G16_41380, Value(G.CHIN_5109)}; call(G.ghost_5113, undefined, t82776, uint32_t(3)); })}), listed({Value(function(w5636, "", 1, {Value(v_41381), G16_41380, t_41386}, 2))})});
}
// function 161206
Value w5687(const Call& c) { (void)c;   const bool second2_41538 = truthy(c.fn->held_()[0]); const Value lx2_41542 = c.fn->held_()[1]; const Value t_41536 = c.fn->held_()[2]; const Value up6_41540 = c.fn->held_()[3]; const bool off3_41541 = truthy(c.fn->held_()[4]); const Value P14_41527 = c.fn->held_()[5];  Value p_41547 = c[0]; 
if (second2_41538) {
{
(void)({ const Value t83020 = p_41547; ({ const Value t83021[] = {lx2_41542, Value(0.0), Value(function(w5688, "", 1, {t_41536, up6_41540, Value(off3_41541)}, 2))}; invoke(t83020, NM(431), SITE(52639), t83021, uint32_t(3)); }); });
(void)({ const Value t83022 = p_41547; ({ const Value t83023[] = {Value((num(get(P14_41527, NM(128), SITE(52640))) - 1.55)), Value(0.0), Value(function(w5691, "", 1, {}, 2))}; invoke(t83022, NM(431), SITE(52641), t83023, uint32_t(3)); }); });
(void)({ const Value t83024 = p_41547; ({ const Value t83025[] = {Value((num(get(P14_41527, NM(128), SITE(52642))) - 2.35)), Value(0.0), Value(function(w5692, "", 1, {}, 2))}; invoke(t83024, NM(431), SITE(52643), t83025, uint32_t(3)); }); });
}
}
return undefined;
}
// view 161257
Value w5707(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value t_41597 = c[0]; 
return (less(t_41597, Value(6.8), 0) ? listed({Value((num(get(P14_41588, NM(128), SITE(52702))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41588, NM(128), SITE(52703))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 161352
Value w5735(const Call& c) { (void)c;   const Value c2_41670 = c.fn->held_()[0];  Value q2_41675 = c[0]; 
return Value(({ Value t83334 = get(q2_41675, NM(49), SITE(52834)); equal(t83334, ({ Value t83332; t83332 = ({ const Value t83333 = c2_41670; if (t83333.none()) goto L83331; get(t83333, NM(49), SITE(52835)); }); L83331: t83332; })); }));
}
// at 161910
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42132 = num(c.fn->held_()[0]); const Value clear2_42133 = c.fn->held_()[1]; const Value c2_42127 = c.fn->held_()[2]; const Value G16_42128 = c.fn->held_()[3]; const Value H1_42131 = c.fn->held_()[4]; const Value H22_42135 = c.fn->held_()[5]; const Value d_42134 = c.fn->held_()[6]; const Value far7_42136 = c.fn->held_()[7]; const Value i1_42129 = c.fn->held_()[8]; const Value i2_42130 = c.fn->held_()[9];  Value t_42143 = c[0]; 
bool a2_42144 = less(t_42143, Value(3.75), 0); Value y_42145 = (a2_42144 ? ({ const Value t84095[] = {Value(y02_42132), clear2_42133, ({ const Value t84096[] = {t_42143, Value(0.3), Value(2.1)}; call(G.S21_5146, undefined, t84096, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84095, uint32_t(3)); }) : ({ const Value t84097[] = {clear2_42133, Value(y02_42132), ({ const Value t84098[] = {t_42143, Value(5.4), Value(7.0)}; call(G.S21_5146, undefined, t84098, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84097, uint32_t(3)); })); double dx_42146 = (a2_42144 ? (1.9 * num(({ const Value t84099[] = {t_42143, Value(2.3), Value(4.0)}; call(G.S21_5146, undefined, t84099, uint32_t(3)); }))) : (less(t_42143, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t84100[] = {t_42143, Value(3.6), Value(5.3)}; call(G.S21_5146, undefined, t84100, uint32_t(3)); })))) : (1.9 * num(({ const Value t84101[] = {t_42143, Value(7.4), Value(9.0)}; call(G.S21_5146, undefined, t84101, uint32_t(3)); }))))); Value h4_42147 = ({ Value t84106 = ({ Obj* t84102 = object(2); copyInto(t84102, G16_42128); t84102->put(NM(200), (a2_42144 ? H1_42131 : H22_42135)); Value{t84102}; }); f5797(c2_42127, t84106, y_42145, dx_42146, (truthy(({ const Value t84105 = ({ const Value t84103[] = {t_42143, Value(0.2), Value(2.1)}; call(G.on8_5147, undefined, t84103, uint32_t(3)); }); truthy(t84105) ? t84105 : ({ const Value t84104[] = {t_42143, Value(5.4), Value(7.0)}; call(G.on8_5147, undefined, t84104, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_42143) * 9.0)))) : 0.0)); }); Value stay_42148 = ({ Value t84107 = get(h4_42147, NM(83), SITE(53303)); add(t84107, Value((num(d_42134) * 0.66))); }); bool run9_42149 = less(t_42143, Value(10.6), 1); Value turn5_42150 = ({ const Value t84108[] = {t_42143, Value(9.7), Value(10.6)}; call(G.on8_5147, undefined, t84108, uint32_t(3)); });
Value m3_42151 = undefined;
if (less(t_42143, Value(8.7), 0)) {
{
(void)(m3_42151 = made(SHAPE(855), {get(c2_42127, NM(909), SITE(53304)), stay_42148, Value((-num(d_42134))), t_42143, (truthy(({ const Value t84111 = ({ const Value t84109[] = {t_42143, Value(0.2), Value(2.1)}; call(G.on8_5147, undefined, t84109, uint32_t(3)); }); truthy(t84111) ? t84111 : ({ const Value t84110[] = {t_42143, Value(5.4), Value(7.0)}; call(G.on8_5147, undefined, t84110, uint32_t(3)); }); })) ? TX(204) : TX(927))}));
if (equal(get(m3_42151, NM(113), SITE(53305)), TX(204))) {
(void)({ Value t84113 = m3_42151; Value t84114 = ({ Value t84112 = get(h4_42147, NM(83), SITE(53306)); add(t84112, Value((num(d_42134) * 0.42))); }); f5323(t84113, t84114, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_42143) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t84116 = ({ const Value t84115[] = {t_42143, Value(2.3), Value(5.3)}; call(G.on8_5147, undefined, t84115, uint32_t(3)); }); truthy(t84116) ? t84116 : Value(less(t_42143, Value(7.4), 1)); }))) {
(void)({ Value t84118 = m3_42151; ({ const double t84117 = (((-num(d_42134)) * dx_42146) * 4.0); set(t84118, NM(111), Value(t84117), SITE(53307)); t84117; }); });
}
}
}
}
if (less(t_42143, Value(8.7), 3)) {
(void)(m3_42151 = ({ const Value t84119[] = {t_42143, c2_42127, far7_42136, d_42134}; call(G.standBack_5159, undefined, t84119, uint32_t(4)); }));
}
Value o_42152 = ({ const Value t84120[] = {t_42143, c2_42127, d_42134}; call(G.onlooker_5160, undefined, t84120, uint32_t(3)); });
double pulse_42153 = (truthy(turn5_42150) ? (std::sin((num(t_42143) * 24.0)) * 0.018) : (run9_42149 ? ({ double t84121 = (std::sin((num(t_42143) * 61.0)) * 0.012); (t84121 * (1.0 + (2.0 * std::exp(((-(num(t_42143) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t84122 = object(7); t84122->put(NM(930), made(SHAPE(874), {Value(less(t_42143, Value(8.7), 0)), Value(less(t_42143, Value(7.15), 0)), Value(pulse_42153), Value(run9_42149)})); t84122->put(NM(2215), Value(less(t_42143, Value(8.7), 0))); t84122->put(NM(1445), listed({TX(797)})); t84122->put(NM(2190), listed({m3_42151, o_42152})); { const Name k_ = nameOf(((std::fabs(dx_42146) > 1.25) ? TX(664) : TX(1421))); t84122->put(k_, (less(t_42143, Value(8.7), 0) ? listed({Value(function(w5847, "", 1, {h4_42147, Value(a2_42144), i1_42129, t_42143, i2_42130, H1_42131, H22_42135, c2_42127, G16_42128}, 2))}) : Value(array()))); } t84122->put(NM(2244), Value(true)); t84122->put(NM(260), (run9_42149 ? made(SHAPE(771), {Value((num(t_42143) - 10.6))}) : null)); Value{t84122}; });
}
// function 164243
Value w5886(const Call& c) { (void)c;   const Value L3_42340 = c.fn->held_()[0];  Value q2_42346 = c[0]; 
return Value((({ Value t84483 = element(q2_42346, 0.0); less(t84483, get(L3_42340, NM(222), SITE(53564)), 1); }) && ({ Value t84484 = element(q2_42346, 0.0); less(t84484, get(L3_42340, NM(223), SITE(53565)), 0); })));
}
// function 164249
Value w5890(const Call& c) { (void)c;     Value l_42360 = c[0]; 
return ({ const Value t84497 = global(NM(14), SITE(53569)); ({ Arr* t84498 = array(1); spread(t84498, ({ const Value t84499 = l_42360; ({ const Value t84500[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t84499, NM(16), SITE(53570), t84500, uint32_t(1)); }); })); const Value t84498r = invoke(t84497, NM(287), SITE(53571), t84498->a, uint32_t(t84498->n)); keep(t84498); t84498r; }); });
}
// fx 164552
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42526 = c.fn->held_()[0]; const Value e_42520 = c.fn->held_()[1];  Value x_42529 = c[0]; Value V3_42530 = c[1]; 
{ double n3_42531 = 0.0;
for (; (n3_42531 < 8.0); (n3_42531 = (n3_42531 + 1.0))) {
{
Value f3_42532 = f58(t_42526, 0.9, n3_42531, Value(8.0), undefined);
(void)({ const Value t84829[] = {x_42529, Value(({ Value t84833 = ({ const Value t84830 = V3_42530; ({ const Value t84831[] = {get(e_42520, NM(7), SITE(53845))}; invoke(t84830, NM(83), SITE(53846), t84831, uint32_t(1)); }); }); (num(t84833) - ({ double t84832 = (num(f3_42532) * 0.9); (t84832 * num(get(V3_42530, NM(135), SITE(53847)))); })); })), Value(({ Value t84836 = get(V3_42530, NM(8), SITE(53848)); (num(t84836) - ({ Value t84835 = ({ Value t84834 = get(e_42520, NM(8), SITE(53849)); add(t84834, Value((num(f3_42532) * 0.35))); }); (num(t84835) * num(get(V3_42530, NM(135), SITE(53850)))); })); })), Value(({ double t84837 = (0.05 + (num(f3_42532) * 0.2)); (t84837 * num(get(V3_42530, NM(135), SITE(53851)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42532))))}; call(G.puff2_5260, undefined, t84829, uint32_t(6)); });
}
} }
return undefined;
}
// function 172609
Value w6015(const Call& c) { (void)c;   const Value t_42879 = c.fn->held_()[0];  Value r_42886 = c[0]; Value g_42887 = c[1]; 
return Value(({ double t85578 = (num(r_42886) * num(get(t_42879, NM(2137), SITE(54417)))); (t85578 * num(({ const Value t85577 = element(get(t_42879, NM(2313), SITE(54418)), g_42887); !t85577.none() ? t85577 : Value(1.0); }))); }));
}
// setRival 172855
Value f6034() { Globals& G = *now_; 
Value b_42924 = ({ const Value t85798[] = {get(G.S36_5584, NM(110), SITE(54719))}; call(G.best_5614, undefined, t85798, uint32_t(1)); }); Value c2_42925 = ({ Value t85799 = G.cars5_5562; element(t85799, get(G.S36_5584, NM(110), SITE(54720))); }); Value tr_42926 = ({ const Value t85800[] = {get(G.S36_5584, NM(110), SITE(54721))}; call(G.track2_5589, undefined, t85800, uint32_t(1)); }); Value mine5_42927 = ({ const Value t85802 = ({ const bool t85801 = equal(get(G.S36_5584, NM(1757), SITE(54722)), TX(4750)); !t85801 ? Value(t85801) : b_42924; }); !truthy(t85802) ? t85802 : get(G.venue_5830, NM(350), SITE(54723)); });
(void)({ const Value t85803 = null; set(G.S36_5584, NM(2342), t85803, SITE(54724)); t85803; });
if ((!equal(get(G.S36_5584, NM(1019), SITE(54725)), TX(38)) || equal(get(G.S36_5584, NM(1757), SITE(54726)), TX(3235)))) {
{
(void)({ const Value t85804 = G.host3_5565; ({ const Value t85805[] = {TX(2802), made(SHAPE(1062), {Value((-1.0))})}; invoke(t85804, NM(2318), SITE(54727), t85805, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5584, NM(1784), SITE(54728)))) {
{
Value r_42933 = ({ Value t85808 = G.S36_5584; ({ const Value t85807 = ({ const Value t85806 = G.runs4_5837; invoke(t85806, NM(1757), SITE(54729), nullptr, uint32_t(0)); }); set(t85808, NM(2342), t85807, SITE(54730)); t85807; }); });
if (truthy(r_42933)) {
{
(void)({ const Value t85810 = ({ const Value t85809[] = {get(r_42933, NM(110), SITE(54731))}; call(G.shape10_4307, undefined, t85809, uint32_t(1)); }); set(r_42933, NM(56), t85810, SITE(54732)); t85810; });
(void)({ const Value t85813 = ({ const Value t85811[] = {get(r_42933, NM(56), SITE(54733)), ({ const Value t85812[] = {get(r_42933, NM(64), SITE(54734))}; call(G.idOf_1269, undefined, t85812, uint32_t(1)); }), null}; call(G.other_1272, undefined, t85811, uint32_t(3)); }); set(r_42933, NM(1021), t85813, SITE(54735)); t85813; });
}
}
(void)({ const Value t85814 = G.host3_5565; ({ const Value t85815[] = {TX(2802), (truthy(r_42933) ? get(r_42933, NM(2318), SITE(54736)) : made(SHAPE(1062), {Value((-1.0))}))}; invoke(t85814, NM(2318), SITE(54737), t85815, uint32_t(2)); }); });
return undefined;
}
}
Value g_42928 = (truthy(mine5_42927) ? f4773(get(b_42924, NM(982), SITE(54738)), MISSING) : ({ const Value t85816 = G.venue_5830; ({ const Value t85817[] = {({ const Value t85818[] = {f4773(get(c2_42925, NM(982), SITE(54739)), MISSING), ({ Value t85819 = G.SKILL_5617; element(t85819, get(G.S36_5584, NM(2343), SITE(54740))); })}; call(G.paced_5618, undefined, t85818, uint32_t(2)); }), get(G.S36_5584, NM(110), SITE(54741))}; invoke(t85816, NM(948), SITE(54742), t85817, uint32_t(2)); }); })); Value car3_42929 = f6014(get(G.S36_5584, NM(110), SITE(54743)), TX(38)); Value own8_42930 = (truthy(mine5_42927) ? car3_42929 : ({ Obj* t85820 = object(3); copyInto(t85820, car3_42929); t85820->put(NM(1865), get(get(c2_42925, NM(1169), SITE(54744)), NM(1865), SITE(54745))); t85820->put(NM(2306), get(c2_42925, NM(2306), SITE(54746))); Value{t85820}; })); Value pos_42931 = ({ Value t85822 = get(tr_42926, NM(1704), SITE(54747)); f4778(g_42928, t85822, ({ Value t85821 = get(tr_42926, NM(1704), SITE(54748)); add(t85821, get(tr_42926, NM(1863), SITE(54749))); })); }); Value v_42932 = (truthy(({ const Value t85825 = mine5_42927; !truthy(t85825) ? t85825 : get(b_42924, NM(0), SITE(54755)); })) ? made(SHAPE(685), {get(b_42924, NM(0), SITE(54750)), get(b_42924, NM(1866), SITE(54751))}) : ({ Value t85823 = get(own8_42930, NM(2306), SITE(54752)); Value t85824 = get(c2_42925, NM(2344), SITE(54753)); f4780(own8_42930, t85823, t85824, pos_42931, get(tr_42926, NM(1704), SITE(54754))); }));
(void)({ Value t85829 = G.S36_5584; ({ const Value t85828 = made(SHAPE(1063), {(truthy(mine5_42927) ? TX(4751) : TX(4752)), pos_42931, ({ const Value t85826[] = {get(G.S36_5584, NM(110), SITE(54756))}; call(G.shape10_4307, undefined, t85826, uint32_t(1)); }), ({ const Value t85827[] = {pos_42931, get(tr_42926, NM(1704), SITE(54757))}; call(G.crossing_4366, undefined, t85827, uint32_t(2)); })}); set(t85829, NM(2342), t85828, SITE(54758)); t85828; }); });
(void)({ const Value t85830 = G.host3_5565; ({ const Value t85831[] = {TX(2802), made(SHAPE(1064), {get(G.S36_5584, NM(110), SITE(54759)), ({ Value t85834 = get(own8_42930, NM(1864), SITE(54760)); add(t85834, Value(({ Value t85833 = get(c2_42925, NM(2344), SITE(54761)); (num(t85833) * ({ Value t85832 = get(own8_42930, NM(1845), SITE(54762)); (num(t85832) - num(get(own8_42930, NM(1864), SITE(54763)))); })); }))); }), pos_42931, get(v_42932, NM(0), SITE(54764)), get(v_42932, NM(1866), SITE(54765))})}; invoke(t85830, NM(2318), SITE(54766), t85831, uint32_t(2)); }); });
return undefined;
}
// function 174147
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value k_43037 = c[0]; 
return listed({k_43037, element(get(G.S36_5584, NM(2327), SITE(55135)), k_43037)});
}
// function 1852
Value w6320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44128 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44133 = c.fn->held_()[3]; const Value hub2_44134 = c.fn->held_()[4];  Value f3_44135 = c[0]; Value i_44136 = c[1]; 
const Value t89742 = listOf(element(get(self, NM(1154), SITE(58321)), i_44136)); Value X_44137 = element(t89742, 0.0); Value y_44138 = element(t89742, 1.0);
(void)({ const Value t89743 = p_44128; ({ const Value t89744[] = {X_44137, add(y_44138, Value(8.0)), ({ const Value t89745[] = {Value(((-56.0) + (112.0 * num(({ const Value t89746[] = {f3_44135, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89746, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89745, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44133, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89743, NM(552), SITE(58322), t89744, uint32_t(9)); }); });
(void)({ const Value t89747 = p_44128; ({ const Value t89748[] = {X_44137, add(y_44138, Value(8.0)), Value(3.6), hub2_44134}; invoke(t89747, NM(231), SITE(58323), t89748, uint32_t(4)); }); });
return undefined;
}
// back 2032
Value w6335(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_44238 = c[0]; Value S37_44239 = c[1]; Value D9_44240 = c[2]; 
Value W8_44241 = TX(5486); Value x_44242 = get(p_44238, NM(7), SITE(58464));
(void)({ const Value t89977 = p_44238; ({ const Value t89978[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89979 = p_44238; ({ const Value t89980[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5364), TX(5475), TX(5487)}; invoke(t89979, NM(1062), SITE(58465), t89980, uint32_t(7)); }); }), TX(5488), Value(1.3)}; invoke(t89977, NM(278), SITE(58466), t89978, uint32_t(5)); }); });
(void)({ const Value t89981 = p_44238; ({ const Value t89982[] = {Value(38.0), Value(0.0), Value(95.6), TX(5489)}; invoke(t89981, NM(231), SITE(58467), t89982, uint32_t(4)); }); });
(void)({ const Value t89983 = p_44238; ({ const Value t89984[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89985 = p_44238; ({ const Value t89986[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89985, NM(1047), SITE(58468), t89986, uint32_t(3)); }); })}; invoke(t89983, NM(47), SITE(58469), t89984, uint32_t(5)); }); });
(void)({ const Value t89987 = p_44238; ({ const Value t89988[] = {Value(38.0), Value(0.0), Value(91.0), TX(5490)}; invoke(t89987, NM(231), SITE(58470), t89988, uint32_t(4)); }); });
(void)({ const Value t89989 = p_44238; ({ const Value t89990[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89991 = p_44238; ({ const Value t89992[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5491), TX(5492)}; invoke(t89991, NM(1062), SITE(58471), t89992, uint32_t(6)); }); })}; invoke(t89989, NM(231), SITE(58472), t89990, uint32_t(4)); }); });
(void)({ const Value t89993 = p_44238; ({ const Value t89994[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5493)}; invoke(t89993, NM(47), SITE(58473), t89994, uint32_t(5)); }); });
(void)({ const Value t89995 = p_44238; ({ const Value t89996[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5494), ({ const Value t89997 = p_44238; ({ const Value t89998[] = {S37_44239, Value(0.0)}; invoke(t89997, NM(1385), SITE(58474), t89998, uint32_t(2)); }); }), ({ const Value t89999 = p_44238; ({ const Value t90000[] = {S37_44239, get(S37_44239, NM(288), SITE(58475))}; invoke(t89999, NM(1385), SITE(58476), t90000, uint32_t(2)); }); })}; invoke(t89995, NM(47), SITE(58477), t89996, uint32_t(7)); }); });
(void)({ const Value t90001 = p_44238; ({ const Value t90002[] = {S37_44239, get(S37_44239, NM(1097), SITE(58478)), get(S37_44239, NM(288), SITE(58479)), Value(84.0), Value(7.0), TX(5495)}; invoke(t90001, NM(901), SITE(58480), t90002, uint32_t(6)); }); });
(void)({ const Value t90003 = p_44238; ({ const Value t90004[] = {S37_44239, Value(88.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44241, TX(5496), Value(0.0)}), TX(5497)})}; invoke(t90003, NM(2509), SITE(58481), t90004, uint32_t(3)); }); });
(void)({ const Value t90005 = p_44238; ({ const Value t90006[] = {S37_44239, Value(67.6), Value(12.6), W8_44241, made(SHAPE(1112), {({ Obj* t90007 = object(2); copyInto(t90007, DIN3_43711); t90007->put(NM(122), Value(0.15)); Value{t90007}; }), TX(5188)})}; invoke(t90005, NM(2510), SITE(58482), t90006, uint32_t(5)); }); });
(void)({ const Value t90008 = p_44238; ({ const Value t90009[] = {add(TX(5436), get(S37_44239, NM(2511), SITE(58483))), Value(38.0), Value((-41.0)), Value(6.6), TX(5498), made(SHAPE(1115), {Value(60.0)})}; invoke(t90008, NM(596), SITE(58484), t90009, uint32_t(6)); }); });
for (Walk t90010(listed({Value(4.0), Value(72.0)})); t90010.next();) { Value X_44246 = t90010.now();
(void)({ const Value t90011 = p_44238; ({ const Value t90012[] = {Value((num(X_44246) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5494)}; invoke(t90011, NM(82), SITE(58485), t90012, uint32_t(6)); }); });
}
Value c0_44243 = TX(5499); double w0_44244 = Jmax(1.5, (0.8 / num(get(p_44238, NM(135), SITE(58486)))));
(void)({ const Value t90013 = p_44238; ({ const Value t90014[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44243, Value(w0_44244)}; invoke(t90013, NM(82), SITE(58487), t90014, uint32_t(8)); }); });
(void)({ const Value t90015 = p_44238; ({ const Value t90016[] = {c0_44243, Value(w0_44244), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t90015, NM(48), SITE(58488), t90016, uint32_t(6)); }); });
(void)({ const Value t90017 = p_44238; ({ const Value t90018[] = {c0_44243, Value(w0_44244), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t90017, NM(48), SITE(58489), t90018, uint32_t(6)); }); });
(void)({ const Value t90019 = p_44238; ({ const Value t90020[] = {c0_44243, Value(w0_44244), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t90019, NM(48), SITE(58490), t90020, uint32_t(6)); }); });
(void)({ const Value t90021 = p_44238; ({ const Value t90022[] = {c0_44243, Value(w0_44244), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t90021, NM(48), SITE(58491), t90022, uint32_t(6)); }); });
(void)({ const Value t90023 = p_44238; ({ const Value t90024[] = {Value(70.0), Value(63.4), Value(3.2), c0_44243}; invoke(t90023, NM(231), SITE(58492), t90024, uint32_t(4)); }); });
(void)({ const Value t90025 = p_44238; ({ const Value t90026[] = {c0_44243, Value((w0_44244 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t90025, NM(48), SITE(58493), t90026, uint32_t(6)); }); });
for (Walk t90027(listed({Value(52.0), Value(55.6), Value(59.2)})); t90027.next();) { Value Y_44247 = t90027.now();
(void)({ const Value t90028 = p_44238; ({ const Value t90029[] = {c0_44243, Value(w0_44244), Value(72.6), Y_44247, Value(76.4), Y_44247}; invoke(t90028, NM(48), SITE(58494), t90029, uint32_t(6)); }); });
}
(void)({ const Value t90030 = p_44238; ({ const Value t90031[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5185)}; invoke(t90030, NM(231), SITE(58495), t90031, uint32_t(4)); }); });
(void)({ const Value t90032 = p_44238; ({ const Value t90033[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t90034 = p_44238; ({ const Value t90035[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t90034, NM(1047), SITE(58496), t90035, uint32_t(3)); }); })}; invoke(t90032, NM(47), SITE(58497), t90033, uint32_t(5)); }); });
(void)({ const Value t90036 = p_44238; ({ const Value t90037[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5475), TX(5263)}; invoke(t90036, NM(683), SITE(58498), t90037, uint32_t(5)); }); });

(void)({ const Value t90038 = p_44238; ({ const Value t90039[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5500), f6336(1.4, clk2_43698), f6336(2.0, clk2_43698)}; invoke(t90038, NM(47), SITE(58499), t90039, uint32_t(7)); }); });
{ double i_44249 = 0.0;
for (; (i_44249 <= 15.0); (i_44249 = (i_44249 + 1.0))) {
{
double v_44250 = ((-1.0) + (i_44249 * 0.2)); Value w_44251 = f6336(v_44250, clk2_43698); double c2_44252 = std::cos(num(w_44251)); double s2_44253 = std::sin(num(w_44251)); bool b_44254 = (Jmod(i_44249, 5.0) == 0.0);
(void)({ const Value t90041 = p_44238; ({ const Value t90042[] = {W8_44241, Value((b_44254 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44252 * 31.0))), Value(((-8.0) + (s2_44253 * 31.0))), Value(((-100.0) + (c2_44252 * (b_44254 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44253 * (b_44254 ? 25.0 : 28.0))))}; invoke(t90041, NM(48), SITE(58500), t90042, uint32_t(6)); }); });
if (b_44254) {
(void)({ const Value t90043 = p_44238; ({ const Value t90044[] = {Value(toStr(Value(std::fabs(Jround(v_44250))))), Value(((-100.0) + (c2_44252 * 18.6))), Value(((-8.0) + (s2_44253 * 18.6))), Value(7.4), W8_44241, DIN3_43711}; invoke(t90043, NM(2508), SITE(58501), t90044, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90045 = p_44238; ({ const Value t90046[] = {TX(3035), Value((-100.0)), Value(14.0), Value(6.2), TX(5498), made(SHAPE(108), {Value(5.4)})}; invoke(t90045, NM(596), SITE(58502), t90046, uint32_t(6)); }); });
(void)({ x_44242; undefined; });
(void)({ D9_44240; undefined; });
return undefined;
}
// max 2412
Value w6365(const Call& c) { (void)c;     Value r_44473 = c[0]; 
return Value((std::ceil(((num(r_44473) * 1.1) / 1000.0)) * 1000.0));
}
// function 5743
Value w6638(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46077 = num(c.fn->held_()[0]); const Value p_46073 = c.fn->held_()[1];  Value i_46080 = c[0]; Value f3_46081 = c[1]; 
if (less(f3_46081, Value(k_46077), 2)) {
(void)({ const Value t94602 = self; ({ const Value t94603[] = {p_46073, f3_46081, TX(6153)}; invoke(t94602, NM(450), SITE(61317), t94603, uint32_t(3)); }); });
}
return undefined;
}
// function 5982
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46188 = c.fn->held_()[0]; const Value S37_46186 = c.fn->held_()[1]; const Value p_46185 = c.fn->held_()[2];  Value i_46196 = c[0]; Value f3_46197 = c[1]; 
if (truthy(({ const Value t94960 = v_46188; ({ const Value t94961[] = {Value((num(f3_46197) * num(get(S37_46186, NM(288), SITE(61543)))))}; invoke(t94960, NM(204), SITE(61544), t94961, uint32_t(1)); }); }))) {
(void)({ const Value t94962 = self; ({ const Value t94963[] = {p_46185, Value((-1.0)), f3_46197, (({ double t94964 = (num(f3_46197) * num(get(S37_46186, NM(288), SITE(61545)))); less(Value(t94964), get(S37_46186, NM(1097), SITE(61546)), 3); }) ? TX(5208) : TX(6211))}; invoke(t94962, NM(1602), SITE(61547), t94963, uint32_t(4)); }); });
}
return undefined;
}
// setCar 6441
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46385 = c[0]; Value t95554 = c[1]; if (t95554.undef()) t95554 = Value(1.0); Value limiter_46386 = t95554; 
(void)({ const Value t95555 = car3_46385; set(self, NM(930), t95555, SITE(61953)); t95555; });
(void)({ const Value t95556 = limiter_46386; set(self, NM(2543), t95556, SITE(61954)); t95556; });
Value D9_46387 = ({ const Value t95563 = (truthy(get(self, NM(107), SITE(61957))) ? G.PLAIN_134 : ({ const Value t95562 = ({ const Value t95561 = ({ const Value t95557 = G.EXTRA_138; ({ const Value t95558[] = {Value(function(w6716, "", 1, {self}, 2))}; invoke(t95557, NM(355), SITE(61955), t95558, uint32_t(1)); }); }); truthy(t95561) ? t95561 : ({ Value t95560 = G.DIALS_136; element(t95560, ({ const Value t95559[] = {get(car3_46385, NM(110), SITE(61956))}; call(G.bodyOf_89, undefined, t95559, uint32_t(1)); })); }); }); truthy(t95562) ? t95562 : G.PLAIN_134; })); set(self, NM(217), t95563, SITE(61958)); t95563; }); Value red_46388 = get(car3_46385, NM(1845), SITE(61959));
Value major_46389 = ({ const Value t95569 = ({ Value t95565; t95565 = ({ const Value t95566 = D9_46387; const Value t95567 = get(t95566, NM(2534), SITE(61960)); if (t95567.none()) goto L95564; ({ const Value t95568[] = {red_46388}; call(t95567, t95566, t95568, uint32_t(1)); }); }); L95564: t95565; }); truthy(t95569) ? t95569 : Value((less(red_46388, Value(12500.0), 1) ? 2000.0 : (less(red_46388, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46390 = ({ const Value t95570 = get(D9_46387, NM(1506), SITE(61961)); truthy(t95570) ? t95570 : Value((less(red_46388, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46391 = (truthy(({ const bool t95573 = ({ Value t95572 = ({ const Value t95571[] = {get(car3_46385, NM(110), SITE(61962))}; call(G.bodyOf_89, undefined, t95571, uint32_t(1)); }); !equal(t95572, get(car3_46385, NM(110), SITE(61963))); }); !t95573 ? Value(t95573) : Value(Jmod(num(major_46389), num(by3_46390))); })) ? Value(100.0) : by3_46390); Value max12_46392 = ({ const Value t95579 = ({ Value t95575; t95575 = ({ const Value t95576 = D9_46387; const Value t95577 = get(t95576, NM(288), SITE(61964)); if (t95577.none()) goto L95574; ({ const Value t95578[] = {red_46388, limiter_46386}; call(t95577, t95576, t95578, uint32_t(2)); }); }); L95574: t95575; }); truthy(t95579) ? t95579 : Value((std::ceil(((num(red_46388) * Jmax(1.1, (num(limiter_46386) * 1.05))) / num(major_46389))) * num(major_46389))); }); Value sc_46393 = ({ const Value t95580 = get(D9_46387, NM(1146), SITE(61965)); truthy(t95580) ? t95580 : Value(object()); });
(void)({ const Value t95590 = ({ Obj* t95581 = object(11); t95581->put(NM(7), Value(0.0)); t95581->put(NM(8), Value(0.0)); t95581->put(NM(126), Value(80.0)); t95581->put(NM(2505), Value((-130.0))); t95581->put(NM(2506), Value(130.0)); copyInto(t95581, sc_46393); t95581->put(NM(438), ({ const Value t95587 = ({ Value t95583; t95583 = ({ const Value t95584 = sc_46393; const Value t95585 = get(t95584, NM(438), SITE(61966)); if (t95585.none()) goto L95582; ({ const Value t95586[] = {red_46388}; call(t95585, t95584, t95586, uint32_t(1)); }); }); L95582: t95583; }); truthy(t95587) ? t95587 : null; })); t95581->put(NM(2534), major_46389); t95581->put(NM(2511), mult_46391); t95581->put(NM(288), max12_46392); t95581->put(NM(1097), ({ const Value t95589 = ({ Value t95588 = G.RED_147; element(t95588, get(car3_46385, NM(110), SITE(61967))); }); truthy(t95589) ? t95589 : red_46388; })); Value{t95581}; }); set(self, NM(601), t95590, SITE(61968)); t95590; });
(void)({ const Value t95591 = max12_46392; set(self, NM(288), t95591, SITE(61969)); t95591; });
(void)({ const bool t95592 = true; set(get(self, NM(77), SITE(61970)), NM(2361), Value(t95592), SITE(61971)); t95592; });
(void)({ const double t95593 = 0.0; set(self, NM(420), Value(t95593), SITE(61972)); t95593; });
(void)({ const Value t95594 = get(self, NM(760), SITE(61973)); invoke(t95594, NM(178), SITE(61974), nullptr, uint32_t(0)); });
(void)({ const Value t95595 = get(self, NM(565), SITE(61975)); set(self, NM(329), t95595, SITE(61976)); t95595; });
(void)({ const Value t95596 = get(self, NM(107), SITE(61977)); set(self, NM(2544), t95596, SITE(61978)); t95596; });
return undefined;
}
// blend 6914
Value w6761(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46658 = c[0]; Value b_46659 = c[1]; Value f3_46660 = c[2]; 
if (((equal(a2_46658, b_46659) || !truthy(a2_46658)) || !truthy(b_46659))) {
return ({ const Value t96212 = a2_46658; truthy(t96212) ? t96212 : b_46659; });
}
Value p_46661 = ({ const Value t96213[] = {a2_46658}; call(G.parts_157, undefined, t96213, uint32_t(1)); }); Value q2_46662 = ({ const Value t96214[] = {b_46659}; call(G.parts_157, undefined, t96214, uint32_t(1)); });
return (less(f3_46660, Value(0.996), 3) ? b_46659 : ({ const Value t96215[] = {({ const Value t96216 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96217[] = {Value(function(w6762, "", 1, {p_46661, q2_46662, f3_46660}, 2))}; invoke(t96216, NM(16), SITE(62662), t96217, uint32_t(1)); }); }), ({ const Value t96218[] = {element(p_46661, 3.0), element(q2_46662, 3.0), f3_46660}; call(G.mix2_151, undefined, t96218, uint32_t(3)); })}; call(G.css_155, undefined, t96215, uint32_t(2)); }));
}
// function 7425
Value w6823(const Call& c) { (void)c;     Value c2_46887 = c[0]; 
return Value(equal(element(c2_46887, 0.0), TX(5104)));
}
// function 7499
Value w6838(const Call& c) { (void)c;   const Value n3_46940 = c.fn->held_()[0]; const Value D9_46939 = c.fn->held_()[1];  Value c2_46948 = c[0]; Value j_46949 = c[1]; 
return ({ const bool t96723 = !equal(j_46949, n3_46940); !t96723 ? Value(t96723) : ({ const Value t96722 = ({ const Value t96717 = ({ const Value t96716 = get(c2_46948, NM(1962), SITE(63121)); truthy(t96716) ? t96716 : Value(equal(get(c2_46948, NM(135), SITE(63122)), TX(6388))); }); truthy(t96717) ? t96717 : get(c2_46948, NM(539), SITE(63123)); }); truthy(t96722) ? t96722 : Value(({ double t96721 = ({ double t96720 = ({ Value t96718 = get(c2_46948, NM(7), SITE(63124)); (num(t96718) - num(get(D9_46939, NM(7), SITE(63125)))); }); Jhypot(t96720, ({ Value t96719 = get(c2_46948, NM(8), SITE(63126)); (num(t96719) - num(get(D9_46939, NM(8), SITE(63127)))); })); }); (t96721 > (num(get(D9_46939, NM(126), SITE(63128))) * 0.95)); })); }); });
}
// function 7690
Value w6861(const Call& c) { (void)c;   const Value l_47041 = c.fn->held_()[0]; Box* n3_47042 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47041, ({ const double t96985 = num(n3_47042->v); n3_47042->v = Value((t96985 + 1.0)); t96985; }));
}
// zero 8706
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t98293 = false; set(self, NM(101), Value(t98293), SITE(64540)); t98293; });
(void)({ const double t98304 = ({ const double t98303 = ({ const double t98302 = ({ const double t98301 = ({ const double t98300 = ({ const double t98299 = ({ const double t98298 = ({ const double t98297 = ({ const double t98296 = ({ const double t98295 = ({ const double t98294 = 0.0; set(self, NM(2644), Value(t98294), SITE(64541)); t98294; }); set(self, NM(167), Value(t98295), SITE(64542)); t98295; }); set(self, NM(530), Value(t98296), SITE(64543)); t98296; }); set(self, NM(2), Value(t98297), SITE(64544)); t98297; }); set(self, NM(458), Value(t98298), SITE(64545)); t98298; }); set(self, NM(1127), Value(t98299), SITE(64546)); t98299; }); set(self, NM(187), Value(t98300), SITE(64547)); t98300; }); set(self, NM(238), Value(t98301), SITE(64548)); t98301; }); set(self, NM(237), Value(t98302), SITE(64549)); t98302; }); set(self, NM(533), Value(t98303), SITE(64550)); t98303; }); set(self, NM(221), Value(t98304), SITE(64551)); t98304; });
(void)({ const double t98305 = 1.0; set(self, NM(337), Value(t98305), SITE(64552)); t98305; });
(void)({ const Value t98307 = ({ const Value t98306 = get(self, NM(2645), SITE(64553)); truthy(t98306) ? t98306 : Value(0.0); }); set(self, NM(2645), t98307, SITE(64554)); t98307; });
(void)({ const double t98308 = 9.0; set(self, NM(1136), Value(t98308), SITE(64555)); t98308; });
(void)({ const Value t98309 = null; set(self, NM(2376), t98309, SITE(64556)); t98309; });
(void)({ const double t98310 = 0.0; set(get(self, NM(183), SITE(64557)), NM(54), Value(t98310), SITE(64558)); t98310; });
return undefined;
}
// n 9580
Value w7047(const Call& c) { (void)c;      
return Value(16.0);
}
// closePath 11015
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99424 = get(G.P2_406, NM(164), SITE(65436)); ({ const Value t99425[] = {self}; invoke(t99424, NM(226), SITE(65437), t99425, uint32_t(1)); }); });
return undefined;
}
// X 11634
Value f7149(Value a2_48402, Value x_48394, Value m3_48396, Value dir_48398) { 
return add(x_48394, Value(((num(a2_48402) * num(m3_48396)) * num(dir_48398))));
}
Value w7149(const Call& c) { (void)c; const Value x_48394 = c.fn->held_()[0]; const Value m3_48396 = c.fn->held_()[1]; const Value dir_48398 = c.fn->held_()[2]; return Value(f7149(c[0], x_48394, m3_48396, dir_48398)); }
// clock 12272
Value w7205(const Call& c) { (void)c;     Value P14_48804 = c[0]; Value a2_48805 = c[1]; Value b_48806 = c[2]; Value r_48807 = c[3]; 
(void)({ const Value t100711 = P14_48804; ({ const Value t100712[] = {a2_48805, b_48806, r_48807, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100711, NM(231), SITE(66401), t100712, uint32_t(4)); }); });
(void)({ const Value t100713 = P14_48804; ({ const Value t100714[] = {listed({listed({listed({a2_48805, b_48806}), listed({a2_48805, add(b_48806, Value((num(r_48807) * 0.7)))})}), listed({listed({a2_48805, b_48806}), listed({add(a2_48805, Value((num(r_48807) * 0.5))), add(b_48806, Value((num(r_48807) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100713, NM(246), SITE(66402), t100714, uint32_t(3)); }); });
return undefined;
}
// function 16550
Value w7505(const Call& c) { (void)c;   const Value c2_50915 = c.fn->held_()[0]; const Value p_50932 = c.fn->held_()[1]; const double k_50934 = num(c.fn->held_()[2]);  const Value t106999 = listOf(c[0]); Value a2_50935 = element(t106999, 0.0); Value b_50936 = element(t106999, 1.0); Value e_50937 = c[1]; 
return ({ const Value t107000 = c2_50915; const Value t107001 = element(t107000, (truthy(e_50937) ? TX(102) : TX(103))); ({ const Value t107002[] = {({ Value t107003 = get(p_50932, NM(7), SITE(70475)); add(t107003, Value((num(a2_50935) * k_50934))); }), Value(({ Value t107004 = get(p_50932, NM(8), SITE(70476)); (num(t107004) - (num(b_50936) * k_50934)); }))}; call(t107001, t107000, t107002, uint32_t(2)); }); });
}
// church2 17152
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value world_51211 = c[0]; Value t_51212 = c[1]; 
double G16_51213 = 60.0; double g_51214 = Jround(((num(({ Value t107529 = get(t_51212, NM(77), SITE(70830)); add(t107529, get(t_51212, NM(75), SITE(70831))); })) / 2.0) / G16_51213)); double A3_51215 = (g_51214 * G16_51213); Value look7_51216 = ({ const Value t107530[] = {world_51211, Value((A3_51215 + (G16_51213 / 2.0))), Value(g_51214)}; call(G.lookOf2_609, undefined, t107530, uint32_t(3)); });
if (truthy(({ const Value t107532 = ({ const Value t107531 = get(t_51212, NM(94), SITE(70832)); truthy(t107531) ? t107531 : Value(equal(look7_51216, TX(156))); }); truthy(t107532) ? t107532 : Value(equal(look7_51216, TX(116))); }))) {
return null;
}
const Value t107533 = listOf(f29(world_51211, t_51212)); Value a2_51217 = element(t107533, 0.0); Value b_51218 = element(t107533, 1.0);
if (((less(Value(A3_51215), a2_51217, 2) || less(Value((A3_51215 + G16_51213)), b_51218, 3)) || !truthy(({ const Value t107534[] = {({ const Value t107535 = world_51211; ({ const Value t107536[] = {Value((A3_51215 - 3000.0)), Value((A3_51215 + 3000.0))}; invoke(t107535, NM(74), SITE(70833), t107536, uint32_t(2)); }); }), Value((A3_51215 + (G16_51213 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t107534, uint32_t(3)); })))) {
return null;
}
Value kind3_51219 = ({ const Value t107537[] = {world_51211, Value(function(w7552, "", 1, {world_51211}, 2)), Value(A3_51215)}; call(G.heartOf_509, undefined, t107537, uint32_t(3)); });
return made(SHAPE(1285), {TX(6582), kind3_51219, Value(g_51214), Value((A3_51215 + 30.0)), Value((truthy(({ const Value t107538 = listed({TX(6583), TX(6584), TX(6585), TX(316), TX(6586)}); ({ const Value t107539[] = {kind3_51219}; invoke(t107538, NM(277), SITE(70834), t107539, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51214) & i32(1023.0)))});
}
// species 17535
Value w7584(const Call& c) { (void)c;     Value r_51301 = c[0]; 
return (less(r_51301, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51301, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// box2 20122
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51912 = c[0]; 
return ({ Obj* t109218 = object(9); t109218->put(NM(532), Value(1.5)); t109218->put(NM(533), Value((-12.1))); t109218->put(NM(428), Value(4.0)); t109218->put(NM(96), TX(6643)); t109218->put(NM(557), G.UNDER_718); t109218->put(NM(183), TX(6644)); t109218->put(NM(4), G.BOG_717); t109218->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109218, more7_51912); Value{t109218}; });
}
// near13 23352
bool f7974(Value s2_53223, Value v_53224, Value len2_53225, Value o_53217, double t_53221) { 
double d_53226 = ({ double t112676 = ({ double t112675 = (num(s2_53223) - num(get(o_53217, NM(77), SITE(75448)))); (t112675 * num(get(o_53217, NM(114), SITE(75449)))); }); (t112676 - (num(add(len2_53225, get(o_53217, NM(58), SITE(75450)))) / 2.0)); });
return ((d_53226 > 0.0) && (d_53226 < (num(add(get(o_53217, NM(167), SITE(75451)), v_53224)) * t_53221)));
}
// twin 23550
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53310 = c[0]; 
Value same_53311 = Value(function(w7996, "same", 1, {o_53310}, 2));
return ({ const Value t113032 = ({ const Value t113028 = get(self, NM(183), SITE(75775)); ({ const Value t113029[] = {same_53311}; invoke(t113028, NM(55), SITE(75776), t113029, uint32_t(1)); }); }); truthy(t113032) ? t113032 : ({ const Value t113030 = get(self, NM(928), SITE(75777)); ({ const Value t113031[] = {same_53311}; invoke(t113030, NM(55), SITE(75778), t113031, uint32_t(1)); }); }); });
}
// takes 23633
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53340 = c[0]; Value D9_53341 = c[1]; Value up6_53342 = c[2]; Value u0_53343 = c[3]; 
double acc_53344 = (less(get(o_53340, NM(58), SITE(75920)), Value(6.0), 1) ? 0.8 : 1.6); double w_53345 = Jmax(0.0, Jmin(num(up6_53342), num(u0_53343))); double t_53346 = ((num(up6_53342) - w_53345) / acc_53344); double x_53347 = ((num(add(up6_53342, Value(w_53345))) / 2.0) * t_53346); double T4_53348 = (less(Value(x_53347), D9_53341, 1) ? ((std::sqrt(((w_53345 * w_53345) + ((2.0 * acc_53344) * num(D9_53341)))) - w_53345) / acc_53344) : (t_53346 + ((num(D9_53341) - x_53347) / num(up6_53342))));
return listed({Value(T4_53348), Value((truthy(({ const Value t113149[] = {o_53340}; call(G.slimmer_825, undefined, t113149, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113147[] = {made(SHAPE(1353), {get(o_53340, NM(58), SITE(75921)), ({ Value t113148 = get(o_53340, NM(167), SITE(75922)); add(t113148, Value((num(up6_53342) * 0.6))); })})}; call(G.slide_806, undefined, t113147, uint32_t(1)); }))))))))});
}
// ease2 24838
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value x_53724 = c[0]; Value a2_53725 = c[1]; Value b_53726 = c[2]; 
Value u_53727 = ({ const Value t114537[] = {Value(({ double t114538 = (num(x_53724) - num(a2_53725)); (t114538 / (num(b_53726) - num(a2_53725))); }))}; call(G.lim_854, undefined, t114537, uint32_t(1)); });
return Value(({ double t114539 = (num(u_53727) * num(u_53727)); (t114539 * (3.0 - (2.0 * num(u_53727)))); }));
}
// wipe 24991
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114717[] = {Value((num(t_53828) * 4.0))}; call(G.sin2_846, undefined, t114717, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114718[] = {Value((num(t_53828) * 2.6))}; call(G.sin2_846, undefined, t114718, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// kind 26085
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value b_53943 = c[0]; Value h4_53944 = c[1]; Value o_53945 = c[2]; 
return ({ Obj* t114927 = object(5); t114927->put(NM(6), element(G.BODY_889, b_53943)); copyInto(t114927, ({ Value t114928 = G.LEGS3_890; element(t114928, (truthy(get(element(G.HEAD_891, h4_53944), NM(766), SITE(77744))) ? TX(6689) : TX(6690))); })); copyInto(t114927, element(G.HEAD_891, h4_53944)); t114927->put(NM(397), Value(0.24)); copyInto(t114927, o_53945); Value{t114927}; });
}
// function 29285
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54352 = c[0]; Value q2_54353 = c[1]; 
return add(a2_54352, ({ const Value t115655[] = {q2_54353}; call(G.much_991, undefined, t115655, uint32_t(1)); }));
}
// bodyOf2 29481
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value o_54425 = c[0]; Value mid5_54426 = c[1]; 
return ({ const Value t115782[] = {get(o_54425, NM(77), SITE(78269)), ({ const Value t115783[] = {Value((num(get(o_54425, NM(77), SITE(78270))) - num(mid5_54426))), ({ const Value t115784 = get(o_54425, NM(854), SITE(78271)); !t115784.none() ? t115784 : get(o_54425, NM(853), SITE(78272)); })}; call(G.lat_1007, undefined, t115783, uint32_t(2)); }), get(o_54425, NM(58), SITE(78273)), ({ const Value t115785[] = {o_54425}; call(G.width_1013, undefined, t115785, uint32_t(1)); }), ({ Value t115789 = ({ const Value t115786 = get(o_54425, NM(602), SITE(78274)); truthy(t115786) ? t115786 : Value(0.0); }); add(t115789, ({ const Value t115787[] = {Value((num(get(o_54425, NM(77), SITE(78275))) - num(mid5_54426))), ({ const Value t115788 = get(o_54425, NM(854), SITE(78276)); !t115788.none() ? t115788 : get(o_54425, NM(853), SITE(78277)); })}; call(G.slope_1011, undefined, t115787, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t115782, uint32_t(5)); });
}
// at14 29505
Value f8297(Value l_54452, Value q3_54442, double mid5_54435, Value T4_54441, double far7_54443) { Globals& G = *now_; 
return f757(q3_54442, element(G.YARD_1002, l_54452), Value(mid5_54435), T4_54441, Value(far7_54443), MISSING, undefined, undefined, undefined);
}
// roofTop 30419
Value w8356(const Call& c) { (void)c;     Value id_54616 = c[0]; Value i_54617 = c[1]; Value front6_54618 = c[2]; 
return Value(function(w8357, "", 1, {front6_54618, id_54616, i_54617}, 2));
}
// paintOf 30880
Value w8414(const Call& c) { (void)c;     Value K_54845 = c[0]; 
return Value(function(w8415, "", 1, {K_54845}, 2));
}
// function 31231
Value w8426(const Call& c) { (void)c;   const Value S37_54894 = c.fn->held_()[0]; const Value s2_54896 = c.fn->held_()[1]; const double gap3_54901 = num(c.fn->held_()[2]); const Value v_54900 = c.fn->held_()[3];  Value c2_54907 = c[0]; Value i_54908 = c[1]; 
return ({ const Value t117517 = c2_54907; ({ const Value t117518[] = {Value(({ Value t117519 = get(S37_54894, NM(7), SITE(79845)); (num(t117519) - ((num(s2_54896) * num(i_54908)) * gap3_54901)); })), get(c2_54907, NM(108), SITE(79846)), made(SHAPE(181), {v_54900})}; invoke(t117517, NM(918), SITE(79847), t117518, uint32_t(3)); }); });
}
// function 35889
static Sleeper g8525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55179 = c[0]; 
Value a2_55180 = ({ const Value t119213 = S37_55179; ({ const Value t119214[] = {TX(672), TX(12)}; invoke(t119213, NM(920), SITE(81064), t119214, uint32_t(2)); }); }); Value b_55181 = ({ const Value t119215 = S37_55179; ({ const Value t119216[] = {TX(886), TX(12)}; invoke(t119215, NM(920), SITE(81065), t119216, uint32_t(2)); }); });
(void)({ const Value t119217 = b_55181; const Value t119219 = get(t119217, NM(7), SITE(81066)); const double t119220 = (num(t119219) - 1.0); set(t119217, NM(7), Value(t119220), SITE(81067)); t119220; });
(void)(co_await Each{({ const Value t119221 = S37_55179; ({ const Value t119222[] = {({ const Value t119223 = a2_55180; ({ const Value t119224[] = {Value((num(get(S37_55179, NM(7), SITE(81068))) - 0.6)), get(S37_55179, NM(108), SITE(81069))}; invoke(t119223, NM(918), SITE(81070), t119224, uint32_t(2)); }); }), ({ const Value t119225 = b_55181; ({ const Value t119226[] = {add(get(S37_55179, NM(7), SITE(81071)), Value(0.6)), get(S37_55179, NM(108), SITE(81072))}; invoke(t119225, NM(918), SITE(81073), t119226, uint32_t(2)); }); })}; invoke(t119221, NM(270), SITE(81074), t119222, uint32_t(2)); }); })});
(void)({ const double t119227 = 1.0; set(a2_55180, NM(114), Value(t119227), SITE(81075)); t119227; });
(void)({ const double t119228 = (-1.0); set(b_55181, NM(114), Value(t119228), SITE(81076)); t119228; });
(void)({ const Value t119229 = S37_55179; ({ const Value t119230[] = {TX(923), Value((-20.0)), a2_55180}; invoke(t119229, NM(902), SITE(81077), t119230, uint32_t(3)); }); });
{ double i_55182 = 0.0;
for (; (i_55182 < 4.0); (i_55182 = (i_55182 + 1.0))) {
(void)(co_await Each{({ const Value t119232 = S37_55179; ({ const Value t119233[] = {({ const Value t119234 = a2_55180; ({ const Value t119235[] = {(truthy(double(i32(i_55182) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119236 = S37_55179; ({ const Value t119237[] = {Value(2.0), Value(4.0)}; invoke(t119236, NM(115), SITE(81078), t119237, uint32_t(2)); }); })}; invoke(t119234, NM(922), SITE(81079), t119235, uint32_t(2)); }); }), ({ const Value t119238 = b_55181; ({ const Value t119239[] = {(truthy(double(i32(i_55182) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119240 = S37_55179; ({ const Value t119241[] = {Value(2.0), Value(4.0)}; invoke(t119240, NM(115), SITE(81080), t119241, uint32_t(2)); }); })}; invoke(t119238, NM(922), SITE(81081), t119239, uint32_t(2)); }); })}; invoke(t119232, NM(270), SITE(81082), t119233, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119242 = S37_55179; ({ const Value t119243[] = {Value(0.6)}; invoke(t119242, NM(221), SITE(81083), t119243, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119244 = S37_55179; ({ const Value t119245[] = {({ const Value t119246 = a2_55180; ({ const Value t119247[] = {TX(792), Value(2.4)}; invoke(t119246, NM(922), SITE(81084), t119247, uint32_t(2)); }); }), ({ const Value t119248 = b_55181; ({ const Value t119249[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119248, NM(922), SITE(81085), t119249, uint32_t(3)); }); })}; invoke(t119244, NM(270), SITE(81086), t119245, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119250 = a2_55180; ({ const Value t119251[] = {Value((num(get(b_55181, NM(7), SITE(81087))) - 0.45)), get(S37_55179, NM(108), SITE(81088))}; invoke(t119250, NM(918), SITE(81089), t119251, uint32_t(2)); }); })});
(void)({ const double t119252 = (-1.0); set(b_55181, NM(114), Value(t119252), SITE(81090)); t119252; });
(void)(co_await Each{({ const Value t119253 = S37_55179; ({ const Value t119254[] = {({ const Value t119255 = a2_55180; ({ const Value t119256[] = {TX(1116), Value(3.5)}; invoke(t119255, NM(922), SITE(81091), t119256, uint32_t(2)); }); }), ({ const Value t119257 = b_55181; ({ const Value t119258[] = {TX(1116), Value(3.5)}; invoke(t119257, NM(922), SITE(81092), t119258, uint32_t(2)); }); })}; invoke(t119253, NM(270), SITE(81093), t119254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119259 = S37_55179; ({ const Value t119260[] = {({ const Value t119261 = a2_55180; ({ const Value t119262[] = {Value(1.0)}; invoke(t119261, NM(924), SITE(81094), t119262, uint32_t(1)); }); }), ({ const Value t119263 = b_55181; ({ const Value t119264[] = {Value(1.0)}; invoke(t119263, NM(924), SITE(81095), t119264, uint32_t(1)); }); })}; invoke(t119259, NM(270), SITE(81096), t119260, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119265 = S37_55179; ({ const Value t119266[] = {({ const Value t119267 = b_55181; ({ const Value t119268[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119267, NM(924), SITE(81097), t119268, uint32_t(2)); }); })}; invoke(t119265, NM(317), SITE(81098), t119266, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119269 = a2_55180; ({ const Value t119270[] = {TX(926), Value(2.0)}; invoke(t119269, NM(922), SITE(81099), t119270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119271 = a2_55180; ({ const Value t119272[] = {TX(762), Value(3.0)}; invoke(t119271, NM(922), SITE(81100), t119272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119273 = a2_55180; ({ const Value t119274[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119273, NM(924), SITE(81101), t119274, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35940
static Sleeper g8531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55196 = c[0]; 
if (!truthy(get(S37_55196, NM(846), SITE(81157)))) {
co_return undefined;
}
Value k_55197 = ({ const Value t119351 = S37_55196; ({ const Value t119352[] = {({ const Value t119353 = S37_55196; ({ const Value t119354[] = {TX(944), TX(721), TX(1121)}; invoke(t119353, NM(919), SITE(81158), t119354, uint32_t(3)); }); }), TX(12)}; invoke(t119351, NM(920), SITE(81159), t119352, uint32_t(2)); }); }); Value m3_55198 = ({ const Value t119355 = S37_55196; ({ const Value t119356[] = {({ const Value t119357 = S37_55196; ({ const Value t119358[] = {TX(886), TX(672), TX(39)}; invoke(t119357, NM(919), SITE(81160), t119358, uint32_t(3)); }); }), TX(12)}; invoke(t119355, NM(920), SITE(81161), t119356, uint32_t(2)); }); });
(void)({ const Value t119359 = m3_55198; const Value t119361 = get(t119359, NM(7), SITE(81162)); const double t119362 = (num(t119361) - 1.4); set(t119359, NM(7), Value(t119362), SITE(81163)); t119362; });
(void)({ const Value t119363 = S37_55196; ({ const Value t119364[] = {({ const Value t119365 = m3_55198; ({ const Value t119366[] = {Value((({ Value t119367 = get(get(S37_55196, NM(846), SITE(81164)), NM(7), SITE(81165)); (num(t119367) - (num(get(get(S37_55196, NM(846), SITE(81166)), NM(58), SITE(81167))) / 2.0)); }) - 1.6)), get(G.Z_1127, NM(197), SITE(81168))}; invoke(t119365, NM(918), SITE(81169), t119366, uint32_t(2)); }); })}; invoke(t119363, NM(317), SITE(81170), t119364, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119368 = k_55197; ({ const Value t119369[] = {Value((({ Value t119370 = get(get(S37_55196, NM(846), SITE(81171)), NM(7), SITE(81172)); (num(t119370) - (num(get(get(S37_55196, NM(846), SITE(81173)), NM(58), SITE(81174))) / 2.0)); }) - 0.5)), get(G.Z_1127, NM(197), SITE(81175)), made(SHAPE(191), {Value(true)})}; invoke(t119368, NM(918), SITE(81176), t119369, uint32_t(3)); }); })});
(void)({ const double t119371 = 1.0; set(k_55197, NM(114), Value(t119371), SITE(81177)); t119371; });
(void)(co_await Each{({ const Value t119372 = k_55197; ({ const Value t119373[] = {TX(470), Value(2.5)}; invoke(t119372, NM(922), SITE(81178), t119373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119374 = k_55197; ({ const Value t119375[] = {TX(950), Value(3.0)}; invoke(t119374, NM(922), SITE(81179), t119375, uint32_t(2)); }); })});
Value t_55199 = Value(0.0);
while ((less(t_55199, Value(5.0), 0) && less(get(get(S37_55196, NM(939), SITE(81180)), NM(947), SITE(81181)), Value(0.5), 0))) {
(void)(t_55199 = ({ Value t119376 = t_55199; add(t119376, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55196, NM(939), SITE(81182)), NM(947), SITE(81183)), Value(0.5), 3)) {
{
(void)({ const Value t119377 = S37_55196; ({ const Value t119378[] = {TX(958), Value((-16.0)), k_55197}; invoke(t119377, NM(902), SITE(81184), t119378, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119379 = k_55197; ({ const Value t119380[] = {TX(791), Value(3.0)}; invoke(t119379, NM(922), SITE(81185), t119380, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119381 = k_55197; ({ const Value t119382[] = {TX(959), Value(2.0)}; invoke(t119381, NM(922), SITE(81186), t119382, uint32_t(2)); }); })});
}
(void)({ const double t119383 = 1.0; set(m3_55198, NM(114), Value(t119383), SITE(81187)); t119383; });
(void)(co_await Each{({ const Value t119384 = m3_55198; ({ const Value t119385[] = {TX(959), Value(1.6)}; invoke(t119384, NM(922), SITE(81188), t119385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119386 = S37_55196; ({ const Value t119387[] = {({ const Value t119388 = k_55197; ({ const Value t119389[] = {Value((-1.0))}; invoke(t119388, NM(924), SITE(81189), t119389, uint32_t(1)); }); }), ({ const Value t119390 = m3_55198; ({ const Value t119391[] = {Value((-1.0))}; invoke(t119390, NM(924), SITE(81190), t119391, uint32_t(1)); }); })}; invoke(t119386, NM(270), SITE(81191), t119387, uint32_t(2)); }); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55630 = c[0]; Value spot6_55631 = c[1]; 
Value S37_55632 = ({ const Value t121239[] = {self, p_55630, spot6_55631}; construct(G.Scene_1178, t121239, uint32_t(3)); });
(void)({ const Value t121240 = self; ({ const Value t121241[] = {S37_55632, ({ const Value t121242 = p_55630; ({ const Value t121243[] = {S37_55632}; invoke(t121242, NM(890), SITE(82688), t121243, uint32_t(1)); }); })}; invoke(t121240, NM(336), SITE(82689), t121241, uint32_t(2)); }); });
return S37_55632;
}
// function 38166
Value w8759(const Call& c) { (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value x_55900 = c.fn->held_()[3]; const Value m3_55902 = c.fn->held_()[4]; const Value d_55905 = c.fn->held_()[5]; const Value y_55901 = c.fn->held_()[6];  const Value t121967 = listOf(c[0]); Value u_55930 = element(t121967, 0.0); Value v_55931 = element(t121967, 1.0); Value i_55932 = c[1]; 
return ({ const Value t121968 = c2_55904; const Value t121969 = element(t121968, (truthy(i_55932) ? TX(102) : TX(103))); ({ const Value t121970[] = {f8752(u_55930, x_55900, m3_55902, d_55905), Value(f8753(v_55931, y_55901, m3_55902))}; call(t121969, t121968, t121970, uint32_t(2)); }); });
}
// oval 38172
Value w8760(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55904 = c.fn->held_()[0]; const Value X_55906 = c.fn->held_()[1]; const Value Y_55907 = c.fn->held_()[2]; const Value m3_55902 = c.fn->held_()[3]; const Value x_55900 = c.fn->held_()[4]; const Value d_55905 = c.fn->held_()[5]; const Value y_55901 = c.fn->held_()[6];  Value u_55933 = c[0]; Value v_55934 = c[1]; Value w_55935 = c[2]; Value h4_55936 = c[3]; Value col_55937 = c[4]; 
(void)({ const Value t121971 = c2_55904; invoke(t121971, NM(159), SITE(83354), nullptr, uint32_t(0)); });
(void)({ const Value t121972 = c2_55904; ({ const Value t121973[] = {f8752(u_55933, x_55900, m3_55902, d_55905), Value(f8753(v_55934, y_55901, m3_55902)), Value((num(w_55935) * num(m3_55902))), Value((num(h4_55936) * num(m3_55902))), Value(0.0), Value(0.0), Value(G.TAU19_1167)}; invoke(t121972, NM(160), SITE(83355), t121973, uint32_t(7)); }); });
(void)({ const Value t121974 = col_55937; set(c2_55904, NM(25), t121974, SITE(83356)); t121974; });
(void)({ const Value t121975 = c2_55904; invoke(t121975, NM(161), SITE(83357), nullptr, uint32_t(0)); });
return undefined;
}
// basin 38330
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56180 = c[0]; Value a2_56181 = c[1]; Value x_56182 = c[2]; Value y_56183 = c[3]; Value m3_56184 = c[4]; Value t_56185 = c[5]; Value line8_56186 = c[6]; 
return ({ const Value t122252 = ({ const Value t122251[] = {K_56180, a2_56181, x_56182, y_56183, m3_56184, line8_56186}; call(G.pen2_1186, undefined, t122251, uint32_t(6)); }); ({ const Value t122253[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122254[] = {TX(1243)}; call(t_56185, undefined, t122254, uint32_t(1)); })}; invoke(t122252, NM(278), SITE(83471), t122253, uint32_t(2)); }); });
}
// horn 38545
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56413 = c[0]; Value a2_56414 = c[1]; Value x_56415 = c[2]; Value y_56416 = c[3]; Value m3_56417 = c[4]; Value t_56418 = c[5]; 
Value P14_56419 = ({ const Value t122627[] = {K_56413, a2_56414, x_56415, y_56416, m3_56417}; call(G.pen2_1186, undefined, t122627, uint32_t(5)); });
(void)({ const Value t122628 = P14_56419; ({ const Value t122629[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122630[] = {TX(428)}; call(t_56418, undefined, t122630, uint32_t(1)); }), Value(0.09)}; invoke(t122628, NM(48), SITE(83678), t122629, uint32_t(3)); }); });
(void)({ const Value t122631 = P14_56419; ({ const Value t122632[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122633[] = {TX(428)}; call(t_56418, undefined, t122633, uint32_t(1)); })}; invoke(t122631, NM(278), SITE(83679), t122632, uint32_t(2)); }); });
return undefined;
}
// flag 38557
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value K_56433 = c[0]; Value a2_56434 = c[1]; Value x_56435 = c[2]; Value y_56436 = c[3]; Value m3_56437 = c[4]; Value t_56438 = c[5]; 
Value P14_56439 = ({ const Value t122653[] = {K_56433, a2_56434, x_56435, y_56436, m3_56437}; call(G.pen2_1186, undefined, t122653, uint32_t(5)); });
(void)({ const Value t122654 = P14_56439; ({ const Value t122655[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122656[] = {TX(1965)}; call(t_56438, undefined, t122656, uint32_t(1)); })}; invoke(t122654, NM(48), SITE(83688), t122655, uint32_t(2)); }); });
(void)({ const Value t122657 = P14_56439; ({ const Value t122658[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56433, NM(123), SITE(83689))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56433, NM(123), SITE(83690))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122659[] = {({ const Value t122660 = get(a2_56434, NM(149), SITE(83691)); truthy(t122660) ? t122660 : TX(838); })}; call(t_56438, undefined, t122659, uint32_t(1)); }), Value(false)}; invoke(t122657, NM(278), SITE(83692), t122658, uint32_t(3)); }); });
return undefined;
}
// jet 38965
Value w8841(const Call& c) { (void)c;     Value c2_56545 = c[0]; Value x_56546 = c[1]; Value y_56547 = c[2]; Value m3_56548 = c[3]; Value d_56549 = c[4]; Value o_56550 = c[5]; 
double k_56551 = Jmax(num(m3_56548), 0.55);
(void)({ const Value t123212 = c2_56545; invoke(t123212, NM(31), SITE(84139), nullptr, uint32_t(0)); });
(void)({ const Value t123213 = c2_56545; ({ const Value t123214[] = {x_56546, y_56547}; invoke(t123213, NM(180), SITE(84140), t123214, uint32_t(2)); }); });
(void)({ const Value t123215 = c2_56545; ({ const Value t123216[] = {Value((num(d_56549) * k_56551)), Value(k_56551)}; invoke(t123215, NM(155), SITE(84141), t123216, uint32_t(2)); }); });
(void)({ const Value t123219 = ({ const Value t123217 = o_56550; ({ const Value t123218[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t123217, NM(173), SITE(84142), t123218, uint32_t(1)); }); }); set(c2_56545, NM(25), t123219, SITE(84143)); t123219; });
(void)({ const Value t123220 = c2_56545; invoke(t123220, NM(159), SITE(84144), nullptr, uint32_t(0)); });
(void)({ const Value t123221 = c2_56545; ({ const Value t123222[] = {Value(8.0), Value(0.0)}; invoke(t123221, NM(166), SITE(84145), t123222, uint32_t(2)); }); });
(void)({ const Value t123223 = c2_56545; ({ const Value t123224[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t123223, NM(212), SITE(84146), t123224, uint32_t(4)); }); });
(void)({ const Value t123225 = c2_56545; ({ const Value t123226[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t123225, NM(212), SITE(84147), t123226, uint32_t(4)); }); });
(void)({ const Value t123227 = c2_56545; ({ const Value t123228[] = {Value((-3.6)), Value((-0.8))}; invoke(t123227, NM(165), SITE(84148), t123228, uint32_t(2)); }); });
(void)({ const Value t123229 = c2_56545; ({ const Value t123230[] = {Value((-5.9)), Value((-3.1))}; invoke(t123229, NM(165), SITE(84149), t123230, uint32_t(2)); }); });
(void)({ const Value t123231 = c2_56545; ({ const Value t123232[] = {Value((-7.2)), Value((-3.1))}; invoke(t123231, NM(165), SITE(84150), t123232, uint32_t(2)); }); });
(void)({ const Value t123233 = c2_56545; ({ const Value t123234[] = {Value((-6.6)), Value((-0.6))}; invoke(t123233, NM(165), SITE(84151), t123234, uint32_t(2)); }); });
(void)({ const Value t123235 = c2_56545; ({ const Value t123236[] = {Value((-7.4)), Value((-0.5))}; invoke(t123235, NM(165), SITE(84152), t123236, uint32_t(2)); }); });
(void)({ const Value t123237 = c2_56545; ({ const Value t123238[] = {Value((-7.4)), Value(0.4)}; invoke(t123237, NM(165), SITE(84153), t123238, uint32_t(2)); }); });
(void)({ const Value t123239 = c2_56545; ({ const Value t123240[] = {Value((-1.0)), Value(0.9)}; invoke(t123239, NM(165), SITE(84154), t123240, uint32_t(2)); }); });
(void)({ const Value t123241 = c2_56545; ({ const Value t123242[] = {Value(2.6), Value(0.85)}; invoke(t123241, NM(165), SITE(84155), t123242, uint32_t(2)); }); });
(void)({ const Value t123243 = c2_56545; ({ const Value t123244[] = {Value(3.1), Value(0.4)}; invoke(t123243, NM(165), SITE(84156), t123244, uint32_t(2)); }); });
(void)({ const Value t123245 = c2_56545; invoke(t123245, NM(164), SITE(84157), nullptr, uint32_t(0)); });
(void)({ const Value t123246 = c2_56545; invoke(t123246, NM(161), SITE(84158), nullptr, uint32_t(0)); });
(void)({ const Value t123249 = ({ const Value t123247 = o_56550; ({ const Value t123248[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t123247, NM(173), SITE(84159), t123248, uint32_t(1)); }); }); set(c2_56545, NM(25), t123249, SITE(84160)); t123249; });
(void)({ const Value t123250 = c2_56545; invoke(t123250, NM(159), SITE(84161), nullptr, uint32_t(0)); });
(void)({ const Value t123251 = c2_56545; ({ const Value t123252[] = {Value(4.5), Value((-0.68))}; invoke(t123251, NM(166), SITE(84162), t123252, uint32_t(2)); }); });
(void)({ const Value t123253 = c2_56545; ({ const Value t123254[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t123253, NM(212), SITE(84163), t123254, uint32_t(4)); }); });
(void)({ const Value t123255 = c2_56545; invoke(t123255, NM(164), SITE(84164), nullptr, uint32_t(0)); });
(void)({ const Value t123256 = c2_56545; invoke(t123256, NM(161), SITE(84165), nullptr, uint32_t(0)); });
(void)({ const Value t123257 = c2_56545; invoke(t123257, NM(159), SITE(84166), nullptr, uint32_t(0)); });
(void)({ const Value t123258 = c2_56545; ({ const Value t123259[] = {Value(1.4), Value(0.1)}; invoke(t123258, NM(166), SITE(84167), t123259, uint32_t(2)); }); });
(void)({ const Value t123260 = c2_56545; ({ const Value t123261[] = {Value((-3.6)), Value(0.28)}; invoke(t123260, NM(165), SITE(84168), t123261, uint32_t(2)); }); });
(void)({ const Value t123262 = c2_56545; ({ const Value t123263[] = {Value((-3.8)), Value(0.1)}; invoke(t123262, NM(165), SITE(84169), t123263, uint32_t(2)); }); });
(void)({ const Value t123264 = c2_56545; invoke(t123264, NM(164), SITE(84170), nullptr, uint32_t(0)); });
(void)({ const Value t123265 = c2_56545; invoke(t123265, NM(161), SITE(84171), nullptr, uint32_t(0)); });
(void)({ const Value t123266 = c2_56545; invoke(t123266, NM(38), SITE(84172), nullptr, uint32_t(0)); });
return undefined;
}
// foot2 39353
Value w8850(const Call& c) { (void)c;     Value u_56599 = c[0]; Value duty_56600 = c[1]; Value reach7_56601 = c[2]; Value up6_56602 = c[3]; 
(void)(u_56599 = Value(({ Value t123342 = u_56599; (num(t123342) - std::floor(num(u_56599))); })));
if (less(u_56599, duty_56600, 0)) {
return listed({Value((num(reach7_56601) * (1.0 - ((2.0 * num(u_56599)) / num(duty_56600))))), Value(0.0)});
}
double t_56603 = ({ double t123343 = (num(u_56599) - num(duty_56600)); (t123343 / (1.0 - num(duty_56600))); }); double e_56604 = ((t_56603 * t_56603) * (3.0 - (2.0 * t_56603)));
return listed({Value((num(reach7_56601) * ((2.0 * e_56604) - 1.0))), Value((num(up6_56602) * std::sin((M_PI * t_56603))))});
}
// herds 39912
Value w8874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56735 = c[0]; Value b_56736 = c[1]; 
Value l_56737 = Value(array());
for (Walk t123614(({ const Value t123615 = get(self, NM(790), SITE(84492)); invoke(t123615, NM(1296), SITE(84493), nullptr, uint32_t(0)); })); t123614.next();) { Value g_56738 = t123614.now();
if (truthy(({ const Value t123620 = ({ const Value t123618 = ({ const Value t123616 = get(g_56738, NM(105), SITE(84494)); truthy(t123616) ? t123616 : get(g_56738, NM(1594), SITE(84495)); }); !truthy(t123618) ? t123618 : Value(less(({ Value t123617 = get(g_56738, NM(77), SITE(84496)); add(t123617, get(g_56738, NM(345), SITE(84497))); }), a2_56735, 1)); }); !truthy(t123620) ? t123620 : Value(less(Value(({ Value t123619 = get(g_56738, NM(77), SITE(84498)); (num(t123619) - num(get(g_56738, NM(345), SITE(84499)))); })), b_56736, 0)); }))) {
(void)({ const Value t123621 = l_56737; ({ const Value t123622[] = {made(SHAPE(1488), {get(g_56738, NM(77), SITE(84500)), get(g_56738, NM(345), SITE(84501)), get(g_56738, NM(105), SITE(84502)), get(g_56738, NM(1594), SITE(84503)), Value(true)})}; invoke(t123621, NM(2), SITE(84504), t123622, uint32_t(1)); }); });
}
}
return l_56737;
}
// moveTo 40068
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56759 = c[0]; Value y_56760 = c[1]; 
(void)({ const Value t123676 = listed({listed({x_56759, y_56760})}); set(self, NM(554), t123676, SITE(84573)); t123676; });
(void)({ const Value t123677 = get(self, NM(270), SITE(84574)); ({ const Value t123678[] = {get(self, NM(554), SITE(84575))}; invoke(t123677, NM(2), SITE(84576), t123678, uint32_t(1)); }); });
return undefined;
}
// soft2 40899
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56807 = c[0]; Value b_56808 = c[1]; Value v_56809 = c[2]; 
(void)(v_56809 = ({ const Value t123745[] = {Value(({ double t123746 = (num(v_56809) - num(a2_56807)); (t123746 / (num(b_56808) - num(a2_56807))); }))}; call(G.clamp7_1234, undefined, t123745, uint32_t(1)); }));
return Value(({ double t123748 = ({ Value t123747 = v_56809; (num(t123747) * num(v_56809)); }); (t123748 * (3.0 - (2.0 * num(v_56809)))); }));
}
// can 46163
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1533;
}
// function 46360
Value w9125(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57345 = c.fn->held_()[0];  Value X_57366 = c[0]; 
return Value(((-({ double t124874 = G.OURS_230; (t124874 - num(({ const Value t124871[] = {({ const Value t124872 = w_57345; ({ const Value t124873[] = {X_57366}; invoke(t124872, NM(116), SITE(85224), t124873, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t124871, uint32_t(1)); }))); })) + 0.25));
}
// function 47820
Value w9266(const Call& c) { (void)c;     const Value t126320 = listOf(c[0]); Value z_58344 = element(t126320, 0.0); Value gap3_58345 = element(t126320, 1.0); Value far7_58346 = element(t126320, 2.0); Value i_58347 = c[1]; 
return listed({made(SHAPE(1532), {TX(1602), Value((num(z_58344) * 1.04)), Value((num(gap3_58345) * 1.7)), (truthy(far7_58346) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58346) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58347, Value((less(i_58347, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1532), {TX(1603), z_58344, gap3_58345, (truthy(far7_58346) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58346) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58347, Value((less(i_58347, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// ground 49242
Value w9352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58763 = c[0]; Value X_58764 = c[1]; Value z_58765 = c[2]; 
return (less(z_58765, Value(52.0), 0) ? ({ const Value t127819 = get(self, NM(4), SITE(87014)); ({ const Value t127820[] = {X_58764}; invoke(t127819, NM(40), SITE(87015), t127820, uint32_t(1)); }); }) : ({ const Value t127821 = get(K_58763, NM(78), SITE(87016)); ({ const Value t127822[] = {X_58764, z_58765}; invoke(t127821, NM(53), SITE(87017), t127822, uint32_t(2)); }); }));
}
// function 49694
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58903 = truthy(c.fn->held_()[0]); const Value c2_58894 = c.fn->held_()[1]; const double blow3_58905 = num(c.fn->held_()[2]); const Value time_58897 = c.fn->held_()[3]; const Value P14_58899 = c.fn->held_()[4]; const Value here3_58895 = c.fn->held_()[5];   
if (west_58903) {
{
for (Walk t128515(listed({Value(0.0), Value(0.8)})); t128515.next();) { Value X_58935 = t128515.now();
{
(void)({ const Value t128516 = c2_58894; invoke(t128516, NM(31), SITE(87485), nullptr, uint32_t(0)); });
(void)({ const Value t128517 = c2_58894; ({ const Value t128518[] = {X_58935, Value(0.0)}; invoke(t128517, NM(180), SITE(87486), t128518, uint32_t(2)); }); });
(void)({ const Value t128519 = c2_58894; ({ const Value t128520[] = {Value(({ Value t128522 = ({ const Value t128521[] = {Value((blow3_58905 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t128521, uint32_t(3)); }); (num(t128522) * std::fabs(std::sin(num(add(Value((num(time_58897) * 3.0)), X_58935))))); }))}; invoke(t128519, NM(556), SITE(87487), t128520, uint32_t(1)); }); });
(void)({ const Value t128524 = ({ const Value t128523[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58899, undefined, t128523, uint32_t(1)); }); set(c2_58894, NM(25), t128524, SITE(87488)); t128524; });
(void)({ const Value t128525 = c2_58894; invoke(t128525, NM(159), SITE(87489), nullptr, uint32_t(0)); });
(void)({ const Value t128526 = c2_58894; ({ const Value t128527[] = {Value(0.02), Value(0.0)}; invoke(t128526, NM(166), SITE(87490), t128527, uint32_t(2)); }); });
(void)({ const Value t128528 = c2_58894; ({ const Value t128529[] = {Value(0.0), Value(0.5)}; invoke(t128528, NM(165), SITE(87491), t128529, uint32_t(2)); }); });
(void)({ const Value t128530 = c2_58894; invoke(t128530, NM(163), SITE(87492), nullptr, uint32_t(0)); });
(void)({ const Value t128531 = c2_58894; invoke(t128531, NM(159), SITE(87493), nullptr, uint32_t(0)); });
(void)({ const Value t128532 = c2_58894; ({ const Value t128533[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1471)}; invoke(t128532, NM(160), SITE(87494), t128533, uint32_t(7)); }); });
(void)({ const Value t128534 = c2_58894; invoke(t128534, NM(161), SITE(87495), nullptr, uint32_t(0)); });
(void)({ const Value t128535 = c2_58894; invoke(t128535, NM(163), SITE(87496), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = c2_58894; invoke(t128536, NM(159), SITE(87497), nullptr, uint32_t(0)); });
(void)({ const Value t128537 = c2_58894; ({ const Value t128538[] = {Value(0.18), Value(0.7)}; invoke(t128537, NM(166), SITE(87498), t128538, uint32_t(2)); }); });
(void)({ const Value t128539 = c2_58894; ({ const Value t128540[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128539, NM(212), SITE(87499), t128540, uint32_t(4)); }); });
(void)({ const Value t128541 = c2_58894; ({ const Value t128542[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128541, NM(212), SITE(87500), t128542, uint32_t(4)); }); });
(void)({ const Value t128543 = c2_58894; invoke(t128543, NM(163), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128544 = c2_58894; invoke(t128544, NM(38), SITE(87502), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128545 = self; ({ const Value t128546[] = {c2_58894, P14_58899, Value(0.0), Value(0.9)}; invoke(t128545, NM(2923), SITE(87503), t128546, uint32_t(4)); }); });
if (less(get(here3_58895, NM(2895), SITE(87504)), Value(1.0), 1)) {
{
(void)({ const Value t128549 = ({ const Value t128547[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128548[] = {get(here3_58895, NM(2895), SITE(87505)), Value(1.0), Value(2.2)}; call(G.ease_225, undefined, t128548, uint32_t(3)); })}; call(P14_58899, undefined, t128547, uint32_t(2)); }); set(c2_58894, NM(25), t128549, SITE(87506)); t128549; });
(void)({ const Value t128550 = c2_58894; invoke(t128550, NM(159), SITE(87507), nullptr, uint32_t(0)); });
(void)({ const Value t128551 = c2_58894; ({ const Value t128552[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128551, NM(175), SITE(87508), t128552, uint32_t(5)); }); });
(void)({ const Value t128553 = c2_58894; invoke(t128553, NM(161), SITE(87509), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ducks 50001
Value w9410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59060 = c[0]; Value q2_59061 = c[1]; 
if (less(({ const Value t128968[] = {get(get(self, NM(4), SITE(87886)), NM(106), SITE(87887)), Value(1350.0), Value(Jround(num(get(q2_59061, NM(77), SITE(87888)))))}; call(G.hash_226, undefined, t128968, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128969 = K_59060; needObject(t128969); Value c2_59062 = get(t128969, NM(128), SITE(87889)); Value time_59063 = get(t128969, NM(123), SITE(87890)); double z_59064 = 33.4; double m3_59065 = ({ Value t128970 = get(K_59060, NM(181), SITE(87891)); (num(t128970) / num(add(Value(z_59064), get(K_59060, NM(285), SITE(87892))))); }); double W8_59066 = ({ Value t128971 = get(q2_59061, NM(504), SITE(87893)); (num(t128971) - num(get(q2_59061, NM(100), SITE(87894)))); }); double A3_59067 = ({ Value t128974 = ({ const Value t128972[] = {Value(W8_59066), Value(14.0), Value(24.0)}; call(G.ease_225, undefined, t128972, uint32_t(3)); }); (num(t128974) * num(({ const Value t128973[] = {get(get(get(get(self, NM(4), SITE(87895)), NM(410), SITE(87896)), NM(364), SITE(87897)), NM(252), SITE(87898)), Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t128973, uint32_t(3)); }))); });
if ((A3_59067 < 0.02)) {
return undefined;
}
Value was_59068 = get(c2_59062, NM(45), SITE(87899));
(void)({ const double t128975 = (num(was_59068) * A3_59067); set(c2_59062, NM(45), Value(t128975), SITE(87900)); t128975; });
double T4_59069 = (W8_59066 / 0.55); double u_59070 = Jmod(num(({ double t128977 = (num(time_59063) / T4_59069); add(Value(t128977), ({ const Value t128976[] = {Value(double(i32(num(get(q2_59061, NM(77), SITE(87901)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t128976, uint32_t(2)); })); })), 2.0); double dir_59071 = ((u_59070 < 1.0) ? 1.0 : (-1.0)); Value X_59072 = add(add(get(q2_59061, NM(100), SITE(87902)), Value(5.0)), Value(((W8_59066 - 10.0) * ((u_59070 < 1.0) ? u_59070 : (2.0 - u_59070)))));
(void)({ const Value t128978 = get(K_59060, NM(239), SITE(87903)); set(c2_59062, NM(158), t128978, SITE(87904)); t128978; });
(void)({ const Value t128980 = ({ const Value t128979 = TX(82); set(c2_59062, NM(157), t128979, SITE(87905)); t128979; }); set(c2_59062, NM(156), t128980, SITE(87906)); t128980; });
{ double i_59073 = 0.0;
for (; (i_59073 < 6.0); (i_59073 = (i_59073 + 1.0))) {
{
double k_59074 = (truthy(i_59073) ? 0.5 : 1.0); Value x_59075 = ({ const Value t128982 = K_59060; ({ const Value t128983[] = {Value((num(X_59072) - (dir_59071 * (truthy(i_59073) ? (0.7 + (i_59073 * 0.62)) : 0.0)))), Value(z_59064)}; invoke(t128982, NM(296), SITE(87907), t128983, uint32_t(2)); }); }); Value y_59076 = ({ Value t128987 = ({ const Value t128984 = K_59060; ({ const Value t128985[] = {get(q2_59061, NM(13), SITE(87908)), Value(z_59064)}; invoke(t128984, NM(297), SITE(87909), t128985, uint32_t(2)); }); }); add(t128987, Value((0.5 * std::sin(({ double t128986 = (num(time_59063) * 2.4); (t128986 + i_59073); }))))); });
if ((less(x_59075, Value((num(get(get(K_59060, NM(82), SITE(87910)), NM(7), SITE(87911))) - 10.0)), 0) || less(x_59075, add(get(K_59060, NM(300), SITE(87912)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128988 = c2_59062; invoke(t128988, NM(31), SITE(87913), nullptr, uint32_t(0)); });
(void)({ const Value t128989 = c2_59062; ({ const Value t128990[] = {x_59075, y_59076}; invoke(t128989, NM(180), SITE(87914), t128990, uint32_t(2)); }); });
(void)({ const Value t128991 = c2_59062; ({ const Value t128992[] = {Value((((dir_59071 * m3_59065) * k_59074) * 1.35)), Value((((-m3_59065) * k_59074) * 1.35))}; invoke(t128991, NM(155), SITE(87915), t128992, uint32_t(2)); }); });
(void)({ const double t128993 = ((0.7 / m3_59065) / k_59074); set(c2_59062, NM(162), Value(t128993), SITE(87916)); t128993; });
(void)({ const Value t128996 = ({ const Value t128994 = self; ({ const Value t128995[] = {K_59060, Value(z_59064), (truthy(i_59073) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128994, NM(267), SITE(87917), t128995, uint32_t(3)); }); }); set(c2_59062, NM(25), t128996, SITE(87918)); t128996; });
(void)({ const Value t128997 = c2_59062; invoke(t128997, NM(159), SITE(87919), nullptr, uint32_t(0)); });
(void)({ const Value t128998 = c2_59062; ({ const Value t128999[] = {Value((-0.32)), Value(0.16)}; invoke(t128998, NM(166), SITE(87920), t128999, uint32_t(2)); }); });
(void)({ const Value t129000 = c2_59062; ({ const Value t129001[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t129000, NM(212), SITE(87921), t129001, uint32_t(4)); }); });
(void)({ const Value t129002 = c2_59062; ({ const Value t129003[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t129002, NM(212), SITE(87922), t129003, uint32_t(4)); }); });
(void)({ const Value t129004 = c2_59062; ({ const Value t129005[] = {Value(0.2), Value(0.3)}; invoke(t129004, NM(165), SITE(87923), t129005, uint32_t(2)); }); });
(void)({ const Value t129006 = c2_59062; ({ const Value t129007[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t129006, NM(212), SITE(87924), t129007, uint32_t(4)); }); });
(void)({ const Value t129008 = c2_59062; ({ const Value t129009[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t129008, NM(212), SITE(87925), t129009, uint32_t(4)); }); });
(void)({ const Value t129010 = c2_59062; ({ const Value t129011[] = {Value(0.06), Value(0.2)}; invoke(t129010, NM(165), SITE(87926), t129011, uint32_t(2)); }); });
(void)({ const Value t129012 = c2_59062; ({ const Value t129013[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t129012, NM(212), SITE(87927), t129013, uint32_t(4)); }); });
(void)({ const Value t129014 = c2_59062; invoke(t129014, NM(164), SITE(87928), nullptr, uint32_t(0)); });
(void)({ const Value t129015 = c2_59062; invoke(t129015, NM(161), SITE(87929), nullptr, uint32_t(0)); });
(void)({ const Value t129016 = c2_59062; invoke(t129016, NM(163), SITE(87930), nullptr, uint32_t(0)); });
(void)({ const Value t129019 = ({ const Value t129017 = self; ({ const Value t129018[] = {K_59060, Value(z_59064), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t129017, NM(267), SITE(87931), t129018, uint32_t(3)); }); }); set(c2_59062, NM(25), t129019, SITE(87932)); t129019; });
(void)({ const Value t129020 = c2_59062; invoke(t129020, NM(159), SITE(87933), nullptr, uint32_t(0)); });
(void)({ const Value t129021 = c2_59062; ({ const Value t129022[] = {Value(0.23), Value(0.42)}; invoke(t129021, NM(166), SITE(87934), t129022, uint32_t(2)); }); });
(void)({ const Value t129023 = c2_59062; ({ const Value t129024[] = {Value(0.37), Value(0.38)}; invoke(t129023, NM(165), SITE(87935), t129024, uint32_t(2)); }); });
(void)({ const Value t129025 = c2_59062; ({ const Value t129026[] = {Value(0.23), Value(0.36)}; invoke(t129025, NM(165), SITE(87936), t129026, uint32_t(2)); }); });
(void)({ const Value t129027 = c2_59062; invoke(t129027, NM(161), SITE(87937), nullptr, uint32_t(0)); });
(void)({ const Value t129028 = c2_59062; invoke(t129028, NM(38), SITE(87938), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129029 = was_59068; set(c2_59062, NM(45), t129029, SITE(87939)); t129029; });
return undefined;
}
// function 50404
Value w9445(const Call& c) { (void)c;   const double w_59350 = num(c.fn->held_()[0]);  Value q2_59351 = c[0]; 
return add(q2_59351, Value(w_59350));
}
// function 51188
Value w9507(const Call& c) { (void)c;   const Value q2_60105 = c.fn->held_()[0];  const Value t130792 = listOf(c[0]); Value u_60106 = element(t130792, 0.0); Value v_60107 = element(t130792, 1.0); 
return ({ const Value t130793 = q2_60105; ({ const Value t130794[] = {u_60106, v_60107}; invoke(t130793, NM(43), SITE(89404), t130794, uint32_t(2)); }); });
}
// basket 51751
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value p_60341 = c[0]; Value t131517 = c[1]; if (t131517.undef()) t131517 = Value(object()); Value s2_60342 = t131517; 
(void)({ const Value t131518 = p_60341; ({ const Value t131519[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131518, NM(315), SITE(89801), t131519, uint32_t(3)); }); });
(void)({ const Value t131520 = p_60341; ({ const Value t131521[] = {TX(7083), ({ const Value t131522 = p_60341; ({ const Value t131523[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7084)}), listed({Value(1.0), TX(7085)})}; invoke(t131522, NM(236), SITE(89802), t131523, uint32_t(6)); }); })}; invoke(t131520, NM(217), SITE(89803), t131521, uint32_t(2)); }); });
{ double n3_60343 = 0.0;
for (; (n3_60343 < 9.0); (n3_60343 = (n3_60343 + 1.0))) {
(void)({ const Value t131525 = p_60341; ({ const Value t131526[] = {listed({listed({Value((0.06 + (n3_60343 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60343 * 0.078))), Value(0.15)})}), TX(7086), Value(0.01)}; invoke(t131525, NM(183), SITE(89804), t131526, uint32_t(3)); }); });
} }
(void)({ const Value t131527 = p_60341; ({ const Value t131528[] = {TX(7087), TX(7088), Value(0.0)}; invoke(t131527, NM(217), SITE(89805), t131528, uint32_t(3)); }); });
if (truthy(get(s2_60342, NM(82), SITE(89806)))) {
{
(void)({ const Value t131529 = p_60341; ({ const Value t131530[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131529, NM(183), SITE(89807), t131530, uint32_t(3)); }); });
(void)({ const Value t131531 = p_60341; ({ const Value t131532[] = {Value(0.68), Value(0.66), Value(function(w9569, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131531, NM(431), SITE(89808), t131532, uint32_t(4)); }); });
(void)({ const Value t131533 = p_60341; ({ const Value t131534[] = {TX(7089), Value(0.68), Value(0.665), Value(0.085), TX(7090)}; invoke(t131533, NM(122), SITE(89809), t131534, uint32_t(5)); }); });
(void)({ const Value t131535 = p_60341; ({ const Value t131536[] = {TX(3853), Value(0.68), Value(0.575), Value(0.085), TX(7090)}; invoke(t131535, NM(122), SITE(89810), t131536, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60342, NM(379), SITE(89811)))) {
{
(void)({ const Value t131537 = p_60341; ({ const Value t131538[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131537, NM(183), SITE(89812), t131538, uint32_t(3)); }); });
(void)({ const Value t131539 = p_60341; ({ const Value t131540[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7030)}; invoke(t131539, NM(126), SITE(89813), t131540, uint32_t(5)); }); });
(void)({ const Value t131541 = p_60341; ({ const Value t131542[] = {element(get(s2_60342, NM(379), SITE(89814)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3684)}; invoke(t131541, NM(122), SITE(89815), t131542, uint32_t(5)); }); });
(void)({ const Value t131543 = p_60341; ({ const Value t131544[] = {element(get(s2_60342, NM(379), SITE(89816)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4000)}; invoke(t131543, NM(122), SITE(89817), t131544, uint32_t(5)); }); });
}
}
return undefined;
}
// function 52230
Value w9643(const Call& c) { (void)c;     Value p3_60547 = c[0]; 
(void)({ const Value t132019 = p3_60547; ({ const Value t132020[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5805), Value(0.05)}; invoke(t132019, NM(183), SITE(90093), t132020, uint32_t(3)); }); });
(void)({ const Value t132021 = p3_60547; ({ const Value t132022[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t132021, NM(126), SITE(90094), t132022, uint32_t(5)); }); });
(void)({ const Value t132023 = p3_60547; ({ const Value t132024[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t132023, NM(314), SITE(90095), t132024, uint32_t(5)); }); });
return undefined;
}
// kept4 54107
Value w9730(const Call& c) { (void)c;     Value K_60956 = c[0]; Value key7_60957 = c[1]; Value x_60958 = c[2]; Value y_60959 = c[3]; Value m3_60960 = c[4]; Value box10_60961 = c[5]; Value paint4_60962 = c[6]; Value mk_60963 = c[7]; 
return (truthy(get(K_60956, NM(638), SITE(90546))) ? ({ const Value t132764 = K_60956; ({ const Value t132765[] = {key7_60957, x_60958, y_60959, m3_60960, box10_60961, paint4_60962, mk_60963}; invoke(t132764, NM(638), SITE(90545), t132765, uint32_t(7)); }); }) : ({ const Value t132766[] = {K_60956, ({ const Value t132767[] = {K_60956}; call(mk_60963, undefined, t132767, uint32_t(1)); })}; call(paint4_60962, undefined, t132766, uint32_t(2)); }));
}
// fill 54194
Value w9737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60997 = c[0]; Value x_60998 = c[1]; Value y_60999 = c[2]; Value turn5_61000 = c[3]; Value paint4_61001 = c[4]; 
const Value t132875 = e_60997; needObject(t132875); Value X_61002 = get(t132875, NM(83), SITE(90662)); Value d_61003 = get(self, NM(217), SITE(90663));
(void)({ const Value t132876 = self; const Value t132878 = get(t132876, NM(12), SITE(90664)); const double t132879 = (num(t132878) - (({ Value t132880 = get(e_60997, NM(770), SITE(90665)); (num(t132880) * num(get(e_60997, NM(200), SITE(90666)))); }) + 40000.0)); set(t132876, NM(12), Value(t132879), SITE(90667)); t132879; });
({ const Value t132881 = self; const Value t132883 = get(t132881, NM(66), SITE(90668)); const double t132884 = (num(t132883) + 1.0); set(t132881, NM(66), Value(t132884), SITE(90669)); t132884; });
(void)({ const Value t132885 = get(self, NM(2956), SITE(90670)); set(e_60997, NM(2956), t132885, SITE(90671)); t132885; });
(void)({ const Value t132886 = get(self, NM(115), SITE(90672)); set(e_60997, NM(53), t132886, SITE(90673)); t132886; });
(void)({ const Value t132887 = X_61002; invoke(t132887, NM(31), SITE(90674), nullptr, uint32_t(0)); });
(void)({ const Value t132888 = X_61002; ({ const Value t132889[] = {d_61003, Value(0.0), Value(0.0), d_61003, Value(({ Value t132890 = get(e_60997, NM(2958), SITE(90675)); (num(t132890) - (num(x_60998) * num(d_61003))); })), Value(({ Value t132891 = get(e_60997, NM(2959), SITE(90676)); (num(t132891) - (num(y_60999) * num(d_61003))); }))}; invoke(t132888, NM(1039), SITE(90677), t132889, uint32_t(6)); }); });
(void)({ const Value t132892 = TX(82); set(X_61002, NM(156), t132892, SITE(90678)); t132892; });
(void)({ const Value t132893 = TX(666); set(X_61002, NM(157), t132893, SITE(90679)); t132893; });
{ Finally fin_132894([&] {
(void)({ const Value t132895 = X_61002; invoke(t132895, NM(38), SITE(90680), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132896 = f170(X_61002, Value(function(w9738, "", 0, {turn5_61000, X_61002, paint4_61001}, 2))); set(e_60997, NM(499), t132896, SITE(90681)); t132896; });
return Value(!truthy(get(e_60997, NM(499), SITE(90682))));
}
}
}
// function 59542
Value w9829(const Call& c) { (void)c;     Value __61592 = c[0]; Value e_61593 = c[1]; 
return listed({Value(((-50.0) + (num(e_61593) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61593)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// larchwood 60884
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62440 = c[0]; 
double y_62441 = Jmod((Jmod(num(doy_62440), 365.0) + 365.0), 365.0); Value k_62442 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62443 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62444 = ({ const Value t136287 = k_62442; ({ const Value t136288[] = {Value(function(w9987, "", 2, {Value(y_62441), k_62442}, 2))}; invoke(t136287, NM(500), SITE(92764), t136288, uint32_t(1)); }); });
return ({ const Value t136289[] = {element(c2_62443, element(element(k_62442, i_62444), 1.0)), element(c2_62443, element(element(k_62442, add(i_62444, Value(1.0))), 1.0)), Value(({ double t136291 = (y_62441 - num(element(element(k_62442, i_62444), 0.0))); (t136291 / ({ Value t136290 = element(element(k_62442, add(i_62444, Value(1.0))), 0.0); (num(t136290) - num(element(element(k_62442, i_62444), 0.0))); })); }))}; call(G.between2_1848, undefined, t136289, uint32_t(3)); });
}
// function 61110
Value w10000(const Call& c) { (void)c;     Value e_62469 = c[0]; 
return Value(less(get(get(e_62469, NM(120), SITE(92800)), NM(40), SITE(92801)), Value(1700.0), 0));
}
// dwarf 61912
Value w10079(const Call& c) { (void)c;     Value set7_62821 = c[0]; Value h4_62822 = c[1]; Value S37_62823 = c[2]; 
return get(S37_62823, NM(888), SITE(93222));
}
// room 61938
Value w10081(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// roof 61974
Value w10083(const Call& c) { (void)c;     Value K_62836 = c[0]; Value i_62837 = c[1]; Value B12_62838 = c[2]; Value T4_62839 = c[3]; Value box10_62840 = c[4]; 
const Value t137105 = K_62836; needObject(t137105); Value c2_62841 = get(t137105, NM(128), SITE(93275)); Value css12_62842 = get(t137105, NM(233), SITE(93276)); Value L3_62843 = get(t137105, NM(171), SITE(93277)); Value F6_62844 = ({ const Value t137106[] = {Value(22.0)}; call(box10_62840, undefined, t137106, uint32_t(1)); }); double y_62845 = 4.5; Value wood4_62846 = ({ const Value t137107 = T4_62839; ({ const Value t137108[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137107, NM(633), SITE(93278), t137108, uint32_t(1)); }); }); Value snow2_62847 = get(K_62836, NM(332), SITE(93279));
for (Walk t137109(listed({Value((-12.0)), Value(12.0)})); t137109.next();) { Value x_62849 = t137109.now();
{
(void)({ const Value t137110 = B12_62838; ({ const Value t137111[] = {Value((num(x_62849) - 0.16)), Value(0.0), Value(0.32), Value(y_62845), wood4_62846}; invoke(t137110, NM(214), SITE(93280), t137111, uint32_t(5)); }); });
(void)({ const Value t137112 = B12_62838; ({ const Value t137113[] = {listed({listed({listed({x_62849, Value(3.4)}), listed({add(x_62849, Value((less(x_62849, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62845)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137112, NM(246), SITE(93281), t137113, uint32_t(4)); }); });
}
}
(void)({ const Value t137114 = c2_62841; invoke(t137114, NM(159), SITE(93282), nullptr, uint32_t(0)); });
(void)({ const Value t137115 = c2_62841; ({ const Value t137116[] = {({ const Value t137117 = B12_62838; ({ const Value t137118[] = {Value((-13.4))}; invoke(t137117, NM(83), SITE(93283), t137118, uint32_t(1)); }); }), ({ const Value t137119 = B12_62838; ({ const Value t137120[] = {Value(y_62845)}; invoke(t137119, NM(241), SITE(93284), t137120, uint32_t(1)); }); })}; invoke(t137115, NM(166), SITE(93285), t137116, uint32_t(2)); }); });
(void)({ const Value t137121 = c2_62841; ({ const Value t137122[] = {({ const Value t137123 = B12_62838; ({ const Value t137124[] = {Value(13.4)}; invoke(t137123, NM(83), SITE(93286), t137124, uint32_t(1)); }); }), ({ const Value t137125 = B12_62838; ({ const Value t137126[] = {Value(y_62845)}; invoke(t137125, NM(241), SITE(93287), t137126, uint32_t(1)); }); })}; invoke(t137121, NM(165), SITE(93288), t137122, uint32_t(2)); }); });
(void)({ const Value t137127 = c2_62841; ({ const Value t137128[] = {({ const Value t137129 = F6_62844; ({ const Value t137130[] = {Value(13.4)}; invoke(t137129, NM(83), SITE(93289), t137130, uint32_t(1)); }); }), ({ const Value t137131 = F6_62844; ({ const Value t137132[] = {Value(y_62845)}; invoke(t137131, NM(241), SITE(93290), t137132, uint32_t(1)); }); })}; invoke(t137127, NM(165), SITE(93291), t137128, uint32_t(2)); }); });
(void)({ const Value t137133 = c2_62841; ({ const Value t137134[] = {({ const Value t137135 = F6_62844; ({ const Value t137136[] = {Value((-13.4))}; invoke(t137135, NM(83), SITE(93292), t137136, uint32_t(1)); }); }), ({ const Value t137137 = F6_62844; ({ const Value t137138[] = {Value(y_62845)}; invoke(t137137, NM(241), SITE(93293), t137138, uint32_t(1)); }); })}; invoke(t137133, NM(165), SITE(93294), t137134, uint32_t(2)); }); });
(void)({ const Value t137139 = c2_62841; invoke(t137139, NM(164), SITE(93295), nullptr, uint32_t(0)); });
(void)({ const Value t137145 = ({ const Value t137140[] = {({ const Value t137141 = K_62836; ({ const Value t137142[] = {({ const Value t137143 = T4_62839; ({ const Value t137144[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137143, NM(633), SITE(93296), t137144, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62843, NM(203), SITE(93297)))))}; invoke(t137141, NM(234), SITE(93298), t137142, uint32_t(3)); }); })}; call(css12_62842, undefined, t137140, uint32_t(1)); }); set(c2_62841, NM(25), t137145, SITE(93299)); t137145; });
(void)({ const Value t137146 = c2_62841; invoke(t137146, NM(161), SITE(93300), nullptr, uint32_t(0)); });
(void)({ const Value t137147 = B12_62838; ({ const Value t137148[] = {listed({listed({Value((-14.0)), Value((y_62845 - 0.1))}), listed({Value((-12.6)), Value((y_62845 + 1.5))}), listed({Value(12.6), Value((y_62845 + 1.5))}), listed({Value(14.0), Value((y_62845 - 0.1))})}), ({ const Value t137149 = T4_62839; ({ const Value t137150[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137149, NM(633), SITE(93301), t137150, uint32_t(1)); }); })}; invoke(t137147, NM(278), SITE(93302), t137148, uint32_t(2)); }); });
Value l_62848 = Value(array());
{ double e_62850 = 1.0;
for (; (e_62850 < 4.0); (e_62850 = (e_62850 + 1.0))) {
(void)({ const Value t137152 = l_62848; ({ const Value t137153[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62850) / 4.0))), Value(((y_62845 - 0.1) + ((1.6 * e_62850) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62850) / 4.0))), Value(((y_62845 - 0.1) + ((1.6 * e_62850) / 4.0)))})})}; invoke(t137152, NM(2), SITE(93303), t137153, uint32_t(1)); }); });
} }
(void)({ const Value t137154 = B12_62838; ({ const Value t137155[] = {l_62848, Value(0.8), Value(0.4)}; invoke(t137154, NM(246), SITE(93304), t137155, uint32_t(3)); }); });
if (less(snow2_62847, Value(0.3), 1)) {
(void)({ const Value t137156 = B12_62838; ({ const Value t137157[] = {listed({listed({Value((-14.0)), Value((y_62845 + 0.1))}), listed({Value((-12.7)), Value((y_62845 + 1.5))}), listed({Value((-12.4)), Value(((y_62845 + 1.5) + (0.4 * num(snow2_62847))))}), listed({Value(12.4), Value(((y_62845 + 1.5) + (0.4 * num(snow2_62847))))}), listed({Value(12.7), Value((y_62845 + 1.5))}), listed({Value(14.0), Value((y_62845 + 0.1))}), listed({Value(12.4), Value((y_62845 + 0.9))}), listed({Value(6.0), Value((y_62845 + 0.7))}), listed({Value(0.0), Value((y_62845 + 1.0))}), listed({Value((-7.0)), Value((y_62845 + 0.75))})}), ({ const Value t137158 = K_62836; ({ const Value t137159[] = {get(L3_62843, NM(78), SITE(93305)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62843, NM(263), SITE(93306))))))}; invoke(t137158, NM(234), SITE(93307), t137159, uint32_t(3)); }); }), Value(false)}; invoke(t137156, NM(278), SITE(93308), t137157, uint32_t(3)); }); });
}
(void)({ const Value t137160 = B12_62838; ({ const Value t137161[] = {Value((-13.8)), Value((y_62845 - 0.32)), Value(27.6), Value(0.3), wood4_62846}; invoke(t137160, NM(214), SITE(93309), t137161, uint32_t(5)); }); });
(void)({ const Value t137162 = B12_62838; ({ const Value t137163[] = {get(i_62837, NM(64), SITE(93310)), Value(0.0), Value((y_62845 + 0.45)), Value(0.74), ({ const Value t137164[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62842, undefined, t137164, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137162, NM(37), SITE(93311), t137163, uint32_t(7)); }); });
if (less(get(L3_62843, NM(203), SITE(93312)), Value(0.01), 1)) {
{
(void)({ const Value t137168 = ({ const Value t137165[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137166 = L3_62843; ({ const Value t137167[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137166, NM(101), SITE(93313), t137167, uint32_t(4)); }); }))))}; call(css12_62842, undefined, t137165, uint32_t(2)); }); set(c2_62841, NM(25), t137168, SITE(93314)); t137168; });
{ double e_62851 = (-10.0);
for (; (e_62851 <= 10.0); (void)(e_62851 = (e_62851 + 4.0))) {
(void)({ const Value t137170 = c2_62841; ({ const Value t137171[] = {({ const Value t137172 = B12_62838; ({ const Value t137173[] = {Value(e_62851)}; invoke(t137172, NM(83), SITE(93315), t137173, uint32_t(1)); }); }), ({ const Value t137174 = B12_62838; ({ const Value t137175[] = {Value((y_62845 - 0.34))}; invoke(t137174, NM(241), SITE(93316), t137175, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62838, NM(235), SITE(93317))))), Value(1.6)}; invoke(t137170, NM(44), SITE(93318), t137171, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// trunk 62162
Value w10113(const Call& c) { (void)c;     Value x_62960 = c[0]; Value y02_62961 = c[1]; Value y12_62962 = c[2]; Value w_62963 = c[3]; 
Value l_62964 = listed({listed({Value((num(x_62960) - num(w_62963))), y02_62961})});
{ double i_62965 = 0.0;
for (; (i_62965 <= 5.0); (i_62965 = (i_62965 + 1.0))) {
{
double a2_62966 = (M_PI * (1.0 - (i_62965 / 5.0)));
(void)({ const Value t137352 = l_62964; ({ const Value t137353[] = {listed({add(x_62960, Value((std::cos(a2_62966) * num(w_62963)))), Value(({ double t137354 = (num(y12_62962) - num(w_62963)); (t137354 + (std::sin(a2_62966) * num(w_62963))); }))})}; invoke(t137352, NM(2), SITE(93432), t137353, uint32_t(1)); }); });
}
} }
(void)({ const Value t137355 = l_62964; ({ const Value t137356[] = {listed({add(x_62960, w_62963), y02_62961})}; invoke(t137355, NM(2), SITE(93433), t137356, uint32_t(1)); }); });
return l_62964;
}
// creosote 62263
Value w10125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137465[] = {Value(6.0), G.creosote_1909}; call(G.set3_1897, undefined, t137465, uint32_t(2)); });
}
// function 63838
Value w10254(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63770 = c.fn->held_()[0]; const Value b_63771 = c.fn->held_()[1];  Value doy_63772 = c[0]; 
double on13_63773 = ({ Value t139835 = ({ const Value t139833[] = {doy_63772, Value(254.0), Value(272.0)}; call(G.ease_225, undefined, t139833, uint32_t(3)); }); (num(t139835) * (1.0 - num(({ const Value t139834[] = {doy_63772, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139834, uint32_t(3)); })))); }); Value off3_63774 = ({ Value t139838 = ({ const Value t139836[] = {doy_63772, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139836, uint32_t(3)); }); add(t139838, Value((1.0 - num(({ const Value t139837[] = {doy_63772, Value(120.0), Value(150.0)}; call(G.ease_225, undefined, t139837, uint32_t(3)); }))))); }); Value dry6_63775 = ({ const Value t139839 = a2_63770; ({ const Value t139840[] = {Value(function(w10255, "", 2, {}, 2))}; invoke(t139839, NM(16), SITE(95001), t139840, uint32_t(1)); }); });
return ({ const Value t139841 = a2_63770; ({ const Value t139842[] = {Value(function(w10256, "", 2, {dry6_63775, off3_63774, b_63771, Value(on13_63773)}, 2))}; invoke(t139841, NM(16), SITE(95002), t139842, uint32_t(1)); }); });
}
// regions5 64738
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64077 = c[0]; Value plain11_64078 = c[1]; 
const Value t140250 = old3_64077; needObject(t140250); Value basin2_64079 = get(t140250, NM(2990), SITE(95212)); Value mojave_64080 = get(t140250, NM(2991), SITE(95213)); Value buttes2_64081 = get(t140250, NM(1515), SITE(95214)); Value town2_64082 = get(t140250, NM(99), SITE(95215)); Value wild3_64083 = get(mojave_64080, NM(1133), SITE(95216)); Value water5_64084 = made(SHAPE(1636), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64085 = Value(function(w10333, "only2", 1, {}, 2));
return made(SHAPE(1637), {({ Obj* t140251 = object(36); copyInto(t140251, basin2_64079); t140251->put(NM(64), TX(7518)); t140251->put(NM(422), Value(1284.0)); t140251->put(NM(70), Value(14000.0)); t140251->put(NM(474), Value(1.4)); t140251->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140251->put(NM(475), Value(0.3)); t140251->put(NM(288), Value(3.0)); t140251->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140251->put(NM(437), Value(0.92)); t140251->put(NM(441), Value(30.0)); t140251->put(NM(273), Value(5.6)); t140251->put(NM(2948), Value(true)); t140251->put(NM(1409), Value(true)); t140251->put(NM(338), Value(false)); t140251->put(NM(1468), Value(0.0)); t140251->put(NM(537), get(G.SHAPE3_1954, NM(2992), SITE(95217))); t140251->put(NM(303), Value(2300.0)); t140251->put(NM(456), Value(3400.0)); t140251->put(NM(1347), listed({Value(124.0), Value(112.0), Value(112.0)})); t140251->put(NM(449), Value(array())); t140251->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140251->put(NM(850), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140251->put(NM(1410), Value(0.1)); t140251->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140251->put(NM(197), Value(array())); t140251->put(NM(219), Value(0.02)); t140251->put(NM(86), Value(0.0)); t140251->put(NM(1356), Value(0.0)); t140251->put(NM(1407), listed({Value(190.0), Value(178.0), Value(136.0)})); t140251->put(NM(892), Value(function(w10335, "species", 1, {}, 2))); t140251->put(NM(455), listed({listed({TX(7519), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7520), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7521), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7522), Value(259.0), Value(259.0)}), listed({TX(7519), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7523), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)})})); t140251->put(NM(1067), Value(true)); t140251->put(NM(490), listed({listed({TX(6498), Value(1.0)}), listed({TX(6501), Value(1.0)}), listed({TX(6822), Value(1.4)}), listed({TX(7525), Value(0.8)}), listed({TX(7268), Value(0.6)})})); t140251->put(NM(1133), listed({listed({TX(7526), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7527), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7528), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2003}), listed({TX(7529), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7530), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7531), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7532), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7533), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001}), listed({TX(7534), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140251->put(NM(1431), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7535), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7537), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2000})})); Value{t140251}; }), ({ Obj* t140252 = object(29); copyInto(t140252, mojave_64080); t140252->put(NM(64), TX(7538)); t140252->put(NM(422), Value(1180.0)); t140252->put(NM(70), Value(7000.0)); t140252->put(NM(474), Value(44.0)); t140252->put(NM(397), listed({Value(600.0), Value(980.0)})); t140252->put(NM(475), Value(6.0)); t140252->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140252->put(NM(437), Value(0.52)); t140252->put(NM(441), Value(24.0)); t140252->put(NM(273), Value(4.0)); t140252->put(NM(1067), Value(false)); t140252->put(NM(338), Value(false)); t140252->put(NM(3000), Value(true)); t140252->put(NM(537), ({ const Value t140253[] = {made(SHAPE(1638), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64078, undefined, t140253, uint32_t(1)); })); t140252->put(NM(303), Value(1700.0)); t140252->put(NM(456), Value(2600.0)); t140252->put(NM(1347), listed({Value(150.0), Value(120.0), Value(98.0)})); t140252->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140252->put(NM(850), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140252->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140252->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7540), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7541), Value(0.3), Value(0.7), Value(0.05)})})); t140252->put(NM(219), Value(1.5)); t140252->put(NM(1356), Value(0.12)); t140252->put(NM(60), Value(0.5)); t140252->put(NM(892), Value(function(w10337, "species", 1, {}, 2))); t140252->put(NM(455), listed({listed({TX(7542), Value(130.0), Value(230.0)}), listed({TX(7543), Value(300.0), Value(560.0)}), listed({TX(7542), Value(160.0), Value(300.0)}), listed({TX(7544), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7543), Value(340.0), Value(620.0)}), listed({TX(7545), Value(130.0), Value(240.0)}), listed({TX(7546), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7547), Value(260.0), Value(460.0)})})); t140252->put(NM(1133), ({ Arr* t140254 = array(10); t140254->push(listed({TX(7548), Value(4.0), Value(54.0), Value(72.0)})); t140254->push(listed({TX(7549), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})); t140254->push(listed({TX(7550), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2003})); t140254->push(listed({TX(7551), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002})); t140254->push(listed({TX(7533), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001})); t140254->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); t140254->push(listed({TX(7552), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2000})); t140254->push(listed({TX(7553), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2000})); spread(t140254, ({ const Value t140255[] = {wild3_64083, TX(776), TX(777), TX(6733), TX(7554), TX(620), TX(1809), TX(7253), TX(7555), TX(941), TX(1812)}; call(only2_64085, undefined, t140255, uint32_t(11)); })); t140254->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); Value{t140254}; })); t140252->put(NM(1431), listed({listed({TX(7556), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003})})); Value{t140252}; }), ({ Obj* t140256 = object(35); copyInto(t140256, buttes2_64081); t140256->put(NM(64), TX(7557)); t140256->put(NM(499), Value(0.06)); t140256->put(NM(422), Value(1480.0)); t140256->put(NM(70), Value(5200.0)); t140256->put(NM(474), Value(60.0)); t140256->put(NM(397), listed({Value(420.0), Value(700.0)})); t140256->put(NM(475), Value(7.0)); t140256->put(NM(288), Value(7.6)); t140256->put(NM(415), Value(44.0)); t140256->put(NM(416), Value(24.0)); t140256->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140256->put(NM(437), Value(0.34)); t140256->put(NM(441), Value(24.0)); t140256->put(NM(273), Value(3.2)); t140256->put(NM(1515), Value(0.0)); t140256->put(NM(1824), Value(true)); t140256->put(NM(468), Value(90.0)); t140256->put(NM(537), get(G.SHAPE3_1954, NM(2994), SITE(95218))); t140256->put(NM(303), Value(1500.0)); t140256->put(NM(456), Value(2400.0)); t140256->put(NM(1347), listed({Value(172.0), Value(104.0), Value(78.0)})); t140256->put(NM(1423), Value(true)); t140256->put(NM(1468), Value(0.1)); t140256->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140256->put(NM(850), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140256->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140256->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7540), Value(0.4), Value(0.8), Value(0.08)})})); t140256->put(NM(219), Value(0.72)); t140256->put(NM(1356), Value(0.5)); t140256->put(NM(892), Value(function(w10338, "species", 1, {}, 2))); t140256->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140256->put(NM(455), listed({listed({TX(7558), Value(300.0), Value(520.0)}), listed({TX(7559), Value(150.0), Value(260.0)}), listed({TX(7560), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7561), Value(330.0), Value(560.0)}), listed({TX(7562), Value(151.0), Value(168.0)}), listed({TX(7563), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7559), Value(180.0), Value(320.0)}), listed({TX(7564), Value(420.0), Value(760.0)}), listed({TX(7561), Value(330.0), Value(560.0)}), listed({TX(7558), Value(340.0), Value(600.0)})})); t140256->put(NM(1133), listed({listed({TX(7565), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7566), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7567), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7568), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2003}), listed({TX(7569), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7548), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7570), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7571), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2003}), listed({TX(7552), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2000}), listed({TX(7572), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7573), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2003}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7551), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140256->put(NM(1431), listed({listed({TX(7574), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2003}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7575), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140256}; }), ({ Obj* t140257 = object(28); copyInto(t140257, town2_64082); t140257->put(NM(64), TX(7576)); t140257->put(NM(446), TX(38)); t140257->put(NM(1067), Value(false)); t140257->put(NM(577), Value(true)); t140257->put(NM(422), Value(620.0)); t140257->put(NM(437), Value(0.84)); t140257->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140257->put(NM(441), Value(5.0)); t140257->put(NM(273), Value(2.2)); t140257->put(NM(461), Value(false)); t140257->put(NM(881), TX(203)); t140257->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95219))); t140257->put(NM(457), listed({Value(500.0), Value(900.0)})); t140257->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140257->put(NM(850), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140257->put(NM(1410), Value(0.0)); t140257->put(NM(219), Value(0.02)); t140257->put(NM(86), Value(0.0)); t140257->put(NM(197), Value(array())); t140257->put(NM(60), Value(1.6)); t140257->put(NM(588), TX(38)); t140257->put(NM(480), Value(13.0)); t140257->put(NM(455), listed({listed({TX(7577), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7578), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6583), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7579), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7577), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7580), Value(210.0), Value(260.0), Value(1.0)})})); t140257->put(NM(892), Value(function(w10339, "species", 1, {}, 2))); t140257->put(NM(490), listed({listed({TX(6499), Value(2.0)}), listed({TX(6823), Value(1.6)}), listed({TX(6822), Value(1.0)}), listed({TX(6501), Value(0.6)})})); t140257->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7582), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140257->put(NM(1431), listed({listed({TX(7587), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7588), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140257}; }), ({ Obj* t140258 = object(30); copyInto(t140258, town2_64082); t140258->put(NM(64), TX(7589)); t140258->put(NM(446), TX(1906)); t140258->put(NM(1067), Value(false)); t140258->put(NM(2163), Value(true)); t140258->put(NM(1540), Value(1800.0)); t140258->put(NM(422), Value(690.0)); t140258->put(NM(397), listed({Value(460.0), Value(620.0)})); t140258->put(NM(437), Value(0.5)); t140258->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140258->put(NM(441), Value(5.0)); t140258->put(NM(273), Value(2.6)); t140258->put(NM(461), Value(false)); t140258->put(NM(881), TX(203)); t140258->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95220))); t140258->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140258->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140258->put(NM(850), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140258->put(NM(1410), Value(0.22)); t140258->put(NM(219), Value(0.3)); t140258->put(NM(86), Value(0.62)); t140258->put(NM(197), Value(array())); t140258->put(NM(60), Value(1.2)); t140258->put(NM(588), TX(52)); t140258->put(NM(480), Value(15.0)); t140258->put(NM(455), listed({listed({TX(7590), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7592), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7593), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7594), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7590), Value(90.0), Value(130.0), Value(1.0)})})); t140258->put(NM(892), Value(function(w10340, "species", 1, {}, 2))); t140258->put(NM(490), listed({listed({TX(6499), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6501), Value(1.0)}), listed({TX(6823), Value(0.6)}), listed({TX(6822), Value(0.8)})})); t140258->put(NM(1133), listed({listed({TX(7595), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7596), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7597), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7598), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7599), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7600), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7601), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7602), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7553), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7604), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000})})); t140258->put(NM(1431), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140258}; }), ({ Obj* t140259 = object(38); copyInto(t140259, mojave_64080); copyInto(t140259, water5_64084); t140259->put(NM(64), TX(7605)); t140259->put(NM(422), add(get(G.LEVEL4_1945, NM(1524), SITE(95221)), Value(10.0))); t140259->put(NM(70), Value(2600.0)); t140259->put(NM(474), Value(5.0)); t140259->put(NM(397), listed({Value(340.0), Value(480.0)})); t140259->put(NM(475), Value(2.6)); t140259->put(NM(288), Value(7.0)); t140259->put(NM(415), Value(55.0)); t140259->put(NM(416), Value(26.0)); t140259->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140259->put(NM(437), Value(0.24)); t140259->put(NM(441), Value(13.0)); t140259->put(NM(273), Value(4.0)); t140259->put(NM(423), add(get(G.LEVEL4_1945, NM(1524), SITE(95222)), Value(6.0))); t140259->put(NM(350), Value((-0.5))); t140259->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1524), SITE(95223)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140259->put(NM(340), get(G.BANK3_1946, NM(1524), SITE(95224))); t140259->put(NM(47), Value(true)); t140259->put(NM(537), get(G.SHAPE3_1954, NM(1524), SITE(95225))); t140259->put(NM(1347), listed({Value(146.0), Value(98.0), Value(78.0)})); t140259->put(NM(303), Value(900.0)); t140259->put(NM(456), Value(1700.0)); t140259->put(NM(1468), Value(0.0)); t140259->put(NM(468), Value(90.0)); t140259->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140259->put(NM(850), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140259->put(NM(1410), Value(0.2)); t140259->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140259->put(NM(219), Value(0.34)); t140259->put(NM(86), Value(0.0)); t140259->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140259->put(NM(892), Value(function(w10341, "species", 1, {}, 2))); t140259->put(NM(455), listed({listed({TX(7606), Value(260.0), Value(300.0)}), listed({TX(7607), Value(160.0), Value(235.0)}), listed({TX(7608), Value(130.0), Value(170.0)}), listed({TX(7609), Value(108.0), Value(126.0)}), listed({TX(7610), Value(152.0), Value(210.0)}), listed({TX(7611), Value(108.0), Value(124.0)}), listed({TX(7607), Value(160.0), Value(252.0)}), listed({TX(7608), Value(130.0), Value(170.0)})})); t140259->put(NM(490), listed({listed({TX(6498), Value(2.4)}), listed({TX(7268), Value(1.6)}), listed({TX(7554), Value(1.4)}), listed({TX(6823), Value(0.6)})})); t140259->put(NM(1133), listed({listed({TX(7612), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7613), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7614), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(7615), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10342, "", 1, {}, 2))}), listed({TX(7551), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002}), listed({TX(7500), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140259->put(NM(1431), listed({listed({TX(7616), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2001})})); Value{t140259}; }), ({ Obj* t140260 = object(46); copyInto(t140260, basin2_64079); t140260->put(NM(64), TX(7617)); t140260->put(NM(499), Value(0.15)); t140260->put(NM(478), Value(false)); t140260->put(NM(464), Value(true)); t140260->put(NM(422), Value(2360.0)); t140260->put(NM(70), Value(4200.0)); t140260->put(NM(474), Value(46.0)); t140260->put(NM(397), listed({Value(360.0), Value(540.0)})); t140260->put(NM(475), Value(7.0)); t140260->put(NM(288), Value(7.4)); t140260->put(NM(415), Value(44.0)); t140260->put(NM(416), Value(24.0)); t140260->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140260->put(NM(437), Value(0.3)); t140260->put(NM(441), Value(22.0)); t140260->put(NM(273), Value(4.0)); t140260->put(NM(350), Value(0.1)); t140260->put(NM(468), Value(90.0)); t140260->put(NM(537), get(G.SHAPE3_1954, NM(3001), SITE(95226))); t140260->put(NM(303), Value(1500.0)); t140260->put(NM(456), Value(2400.0)); t140260->put(NM(1347), listed({Value(112.0), Value(118.0), Value(92.0)})); t140260->put(NM(1468), Value(0.4)); t140260->put(NM(1423), Value(true)); t140260->put(NM(423), Value(1200.0)); t140260->put(NM(588), TX(7516)); t140260->put(NM(881), TX(1756)); t140260->put(NM(1408), Value(false)); t140260->put(NM(655), listed({Value(2000.0), Value(3050.0), ({ const Value t140261[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1947, undefined, t140261, uint32_t(2)); })})); t140260->put(NM(364), ({ const Value t140262[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1947, undefined, t140262, uint32_t(2)); })); t140260->put(NM(850), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140260->put(NM(1410), Value(0.2)); t140260->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140260->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140260->put(NM(219), Value(0.74)); t140260->put(NM(86), Value(0.01)); t140260->put(NM(1356), Value(0.24)); t140260->put(NM(1407), listed({Value(156.0), Value(158.0), Value(92.0)})); t140260->put(NM(1422), Value(3000.0)); t140260->put(NM(892), Value(function(w10343, "species", 3, {}, 2))); t140260->put(NM(455), listed({listed({TX(7618), Value(151.0), Value(164.0)}), listed({TX(7619), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7620), Value(300.0), Value(460.0)}), listed({TX(7621), Value(151.0), Value(164.0)}), listed({TX(7622), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7623), Value(151.0), Value(170.0)}), listed({TX(7618), Value(151.0), Value(164.0)}), listed({TX(7624), Value(420.0), Value(760.0)})})); t140260->put(NM(490), listed({listed({TX(7625), Value(2.4)}), listed({TX(7268), Value(1.8)}), listed({TX(6501), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140260->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140260->put(NM(1133), listed({listed({TX(7626), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7627), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7628), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2004}), listed({TX(7629), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2006}), listed({TX(7630), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7631), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2005}), listed({TX(7632), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2005}), listed({TX(7633), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2007}), listed({TX(7634), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7551), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7635), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7636), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7569), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140260->put(NM(1431), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(7637), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7575), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140260}; }), ({ Obj* t140263 = object(47); copyInto(t140263, basin2_64079); copyInto(t140263, water5_64084); t140263->put(NM(64), TX(7638)); t140263->put(NM(499), Value(1.01)); t140263->put(NM(478), Value(false)); t140263->put(NM(464), Value(false)); t140263->put(NM(422), add(get(G.LEVEL4_1945, NM(1530), SITE(95227)), Value(9.0))); t140263->put(NM(70), Value(2600.0)); t140263->put(NM(474), Value(5.0)); t140263->put(NM(397), listed({Value(340.0), Value(470.0)})); t140263->put(NM(475), Value(2.6)); t140263->put(NM(288), Value(6.0)); t140263->put(NM(415), Value(55.0)); t140263->put(NM(416), Value(26.0)); t140263->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140263->put(NM(437), Value(0.24)); t140263->put(NM(441), Value(14.0)); t140263->put(NM(273), Value(3.0)); t140263->put(NM(423), add(get(G.LEVEL4_1945, NM(1530), SITE(95228)), Value(5.0))); t140263->put(NM(350), Value(0.1)); t140263->put(NM(468), Value(80.0)); t140263->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1530), SITE(95229)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140263->put(NM(340), get(G.BANK3_1946, NM(1530), SITE(95230))); t140263->put(NM(3002), Value(true)); t140263->put(NM(537), get(G.SHAPE3_1954, NM(1530), SITE(95231))); t140263->put(NM(1347), listed({Value(122.0), Value(122.0), Value(116.0)})); t140263->put(NM(303), Value(900.0)); t140263->put(NM(456), Value(1700.0)); t140263->put(NM(1468), Value(0.1)); t140263->put(NM(588), TX(7516)); t140263->put(NM(1408), Value(false)); t140263->put(NM(881), TX(1756)); t140263->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140263->put(NM(850), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140263->put(NM(1410), Value(0.16)); t140263->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140263->put(NM(655), listed({add(get(G.LEVEL4_1945, NM(1530), SITE(95232)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140263->put(NM(219), Value(0.52)); t140263->put(NM(86), Value(0.05)); t140263->put(NM(197), Value(array())); t140263->put(NM(1407), listed({Value(150.0), Value(148.0), Value(92.0)})); t140263->put(NM(1422), Value(2700.0)); t140263->put(NM(892), Value(function(w10344, "species", 1, {}, 2))); t140263->put(NM(455), listed({listed({TX(7639), Value(500.0), Value(900.0)}), listed({TX(7640), Value(175.0), Value(250.0)}), listed({TX(7641), Value(151.0), Value(170.0)}), listed({TX(7642), Value(160.0), Value(250.0)}), listed({TX(7643), Value(500.0), Value(900.0)}), listed({TX(7640), Value(170.0), Value(252.0)}), listed({TX(7644), Value(500.0), Value(900.0)}), listed({TX(7639), Value(500.0), Value(900.0)}), listed({TX(7624), Value(700.0), Value(1200.0)})})); t140263->put(NM(490), listed({listed({TX(6498), Value(1.6)}), listed({TX(7625), Value(1.8)}), listed({TX(7268), Value(1.2)}), listed({TX(6501), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140263->put(NM(1133), listed({listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7647), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7548), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7648), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(7631), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7627), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7615), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10345, "", 1, {}, 2))}), listed({TX(7649), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7551), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002})})); t140263->put(NM(1431), listed({listed({TX(7583), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140263}; }), ({ Obj* t140264 = object(32); copyInto(t140264, mojave_64080); t140264->put(NM(64), TX(7650)); t140264->put(NM(422), Value(700.0)); t140264->put(NM(70), Value(12000.0)); t140264->put(NM(474), Value(8.0)); t140264->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140264->put(NM(475), Value(1.4)); t140264->put(NM(288), Value(3.4)); t140264->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140264->put(NM(437), Value(0.8)); t140264->put(NM(441), Value(24.0)); t140264->put(NM(273), Value(5.0)); t140264->put(NM(1067), Value(false)); t140264->put(NM(338), Value(true)); t140264->put(NM(1468), Value(1.0)); t140264->put(NM(537), get(G.SHAPE3_1954, NM(3003), SITE(95233))); t140264->put(NM(303), Value(1500.0)); t140264->put(NM(456), Value(2300.0)); t140264->put(NM(881), TX(1756)); t140264->put(NM(1347), listed({Value(142.0), Value(112.0), Value(94.0)})); t140264->put(NM(449), Value(array())); t140264->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140264->put(NM(850), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140264->put(NM(219), Value(0.26)); t140264->put(NM(86), Value(0.0)); t140264->put(NM(1356), Value(0.0)); t140264->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140264->put(NM(892), Value(function(w10346, "species", 1, {}, 2))); t140264->put(NM(455), listed({listed({TX(7651), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7652), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7653), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7654), Value(420.0), Value(760.0)}), listed({TX(7651), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7655), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7656), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)})})); t140264->put(NM(490), listed({listed({TX(6822), Value(2.4)}), listed({TX(7525), Value(1.4)}), listed({TX(7268), Value(1.0)}), listed({TX(7554), Value(1.4)}), listed({TX(6823), Value(1.0)})})); t140264->put(NM(1133), listed({listed({TX(7657), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7658), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7537), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2000}), listed({TX(7659), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7660), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7661), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7500), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(7532), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10347, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7533), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140264->put(NM(1431), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7662), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2000}), listed({TX(7663), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2003})})); Value{t140264}; }), ({ Obj* t140265 = object(35); copyInto(t140265, get(old3_64077, NM(3004), SITE(95234))); t140265->put(NM(64), TX(7664)); t140265->put(NM(499), Value(0.15)); t140265->put(NM(422), Value(1420.0)); t140265->put(NM(70), Value(5000.0)); t140265->put(NM(474), Value(60.0)); t140265->put(NM(397), listed({Value(420.0), Value(680.0)})); t140265->put(NM(475), Value(7.0)); t140265->put(NM(288), Value(7.4)); t140265->put(NM(415), Value(44.0)); t140265->put(NM(416), Value(24.0)); t140265->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140265->put(NM(437), Value(0.36)); t140265->put(NM(441), Value(20.0)); t140265->put(NM(273), Value(4.0)); t140265->put(NM(3005), Value(true)); t140265->put(NM(468), Value(90.0)); t140265->put(NM(537), ({ const Value t140266[] = {made(SHAPE(1638), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64078, undefined, t140266, uint32_t(1)); })); t140265->put(NM(303), Value(1300.0)); t140265->put(NM(456), Value(2100.0)); t140265->put(NM(1347), listed({Value(148.0), Value(104.0), Value(84.0)})); t140265->put(NM(1423), Value(true)); t140265->put(NM(881), TX(1756)); t140265->put(NM(350), Value((-0.44))); t140265->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140265->put(NM(850), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140265->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140265->put(NM(219), Value(0.6)); t140265->put(NM(86), Value(0.03)); t140265->put(NM(1356), Value(0.42)); t140265->put(NM(892), Value(function(w10348, "species", 1, {}, 2))); t140265->put(NM(455), listed({listed({TX(7665), Value(1810.0), Value(1900.0)}), listed({TX(7666), Value(520.0), Value(900.0)}), listed({TX(7667), Value(260.0), Value(460.0)}), listed({TX(7668), Value(151.0), Value(164.0)}), listed({TX(7669), Value(700.0), Value(1200.0)}), listed({TX(7547), Value(170.0), Value(340.0)}), listed({TX(7665), Value(1810.0), Value(1900.0)}), listed({TX(7666), Value(560.0), Value(900.0)}), listed({TX(7667), Value(280.0), Value(480.0)}), listed({TX(7670), Value(100.0), Value(180.0), Value(1.0)})})); t140265->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140265->put(NM(1133), listed({listed({TX(7671), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2000}), listed({TX(7672), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7673), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7674), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7675), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7676), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7677), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7554), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(7500), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7678), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140265->put(NM(1431), listed({listed({TX(7679), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2003}), listed({TX(7680), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7681), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140265}; }), ({ Obj* t140267 = object(32); copyInto(t140267, buttes2_64081); t140267->put(NM(64), TX(7682)); t140267->put(NM(422), Value(1660.0)); t140267->put(NM(70), Value(6000.0)); t140267->put(NM(474), Value(36.0)); t140267->put(NM(397), listed({Value(480.0), Value(800.0)})); t140267->put(NM(475), Value(5.0)); t140267->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140267->put(NM(437), Value(0.46)); t140267->put(NM(441), Value(25.0)); t140267->put(NM(273), Value(5.0)); t140267->put(NM(1515), Value(0.0)); t140267->put(NM(1158), Value(true)); t140267->put(NM(537), get(G.SHAPE3_1954, NM(2998), SITE(95235))); t140267->put(NM(303), Value(1700.0)); t140267->put(NM(456), Value(2700.0)); t140267->put(NM(1347), listed({Value(156.0), Value(108.0), Value(100.0)})); t140267->put(NM(1468), Value(0.1)); t140267->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140267->put(NM(850), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140267->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140267->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140267->put(NM(219), Value(0.16)); t140267->put(NM(1356), Value(0.0)); t140267->put(NM(86), Value(0.0)); t140267->put(NM(1407), listed({Value(176.0), Value(156.0), Value(104.0)})); t140267->put(NM(892), Value(function(w10349, "species", 1, {}, 2))); t140267->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140267->put(NM(455), listed({listed({TX(7683), Value(130.0), Value(220.0)}), listed({TX(7684), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7685), Value(96.0), Value(103.0)}), listed({TX(7686), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7683), Value(150.0), Value(260.0)}), listed({TX(7687), Value(151.0), Value(166.0)}), listed({TX(7562), Value(151.0), Value(168.0)})})); t140267->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.6)}), listed({TX(7625), Value(1.4)}), listed({TX(6501), Value(1.6)})})); t140267->put(NM(1133), listed({listed({TX(7688), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7689), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2003}), listed({TX(7690), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7691), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7692), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2004}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7465), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7573), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7636), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7680), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7253), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000})})); t140267->put(NM(1431), listed({listed({TX(7556), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7575), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140267}; }), ({ Obj* t140268 = object(38); copyInto(t140268, basin2_64079); t140268->put(NM(64), TX(7693)); t140268->put(NM(478), Value(false)); t140268->put(NM(350), Value(0.1)); t140268->put(NM(422), Value(1500.0)); t140268->put(NM(70), Value(9000.0)); t140268->put(NM(474), Value(10.0)); t140268->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140268->put(NM(475), Value(1.6)); t140268->put(NM(288), Value(4.0)); t140268->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140268->put(NM(437), Value(0.74)); t140268->put(NM(441), Value(18.0)); t140268->put(NM(273), Value(3.4)); t140268->put(NM(60), Value(0.6)); t140268->put(NM(1468), Value(0.8)); t140268->put(NM(3006), Value(true)); t140268->put(NM(537), get(G.SHAPE3_1954, NM(3003), SITE(95236))); t140268->put(NM(303), Value(1200.0)); t140268->put(NM(456), Value(2000.0)); t140268->put(NM(881), TX(1756)); t140268->put(NM(1408), Value(false)); t140268->put(NM(1347), listed({Value(128.0), Value(108.0), Value(94.0)})); t140268->put(NM(588), TX(1799)); t140268->put(NM(468), Value(100.0)); t140268->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140268->put(NM(850), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140268->put(NM(1410), Value(0.72)); t140268->put(NM(219), Value(0.22)); t140268->put(NM(86), Value(0.1)); t140268->put(NM(1356), Value(0.0)); t140268->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140268->put(NM(1407), listed({Value(146.0), Value(156.0), Value(84.0)})); t140268->put(NM(892), Value(function(w10350, "species", 1, {}, 2))); t140268->put(NM(455), listed({listed({TX(7694), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7695), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7696), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7697), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7698), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7694), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7699), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7700), Value(92.0), Value(150.0), Value(1.0)})})); t140268->put(NM(490), listed({listed({TX(6501), Value(2.0)}), listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7701), Value(1.4)}), listed({TX(7297), Value(1.4)})})); t140268->put(NM(1133), listed({listed({TX(7702), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2003}), listed({TX(7703), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2007}), listed({TX(7704), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2007}), listed({TX(7705), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7706), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(7707), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7708), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7709), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7710), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7711), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7603), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7712), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7713), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7714), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2004})})); t140268->put(NM(1431), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2003}), listed({TX(7715), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7716), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140268}; })});
}
// function 65939
Value w10412(const Call& c) { (void)c;     Value b_64415 = c[0]; 
return listed({listed({Value((-6.2)), b_64415}), listed({Value((-5.4)), b_64415})});
}
// stampmill 65947
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64417 = c[0]; Value i_64418 = c[1]; Value T4_64419 = c[2]; 
Value P14_64420 = ({ const Value t140870[] = {K_64417, T4_64419, made(SHAPE(183), {Value((less(({ const Value t140871 = T4_64419; ({ const Value t140872[] = {Value(1.0)}; invoke(t140871, NM(126), SITE(95539), t140872, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140870, uint32_t(3)); });
(void)({ const Value t140873 = P14_64420; ({ const Value t140874[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140875 = K_64417; ({ const Value t140876[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140875, NM(281), SITE(95540), t140876, uint32_t(2)); }); })}; invoke(t140873, NM(245), SITE(95541), t140874, uint32_t(2)); }); });
(void)({ const Value t140877[] = {K_64417, P14_64420, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2055, undefined, t140877, uint32_t(5)); });
{ double e_64421 = 0.0;
for (; (e_64421 < 4.0); (e_64421 = (e_64421 + 1.0))) {
{
double a2_64422 = ((-20.0) + (e_64421 * 9.0)); double b_64423 = (1.0 + (e_64421 * 5.0));
(void)({ const Value t140879 = P14_64420; ({ const Value t140880[] = {Value(a2_64422), Value((b_64423 - 2.0)), Value(10.0), Value(8.0), ({ Value t140881 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140881, e_64421); })}; invoke(t140879, NM(82), SITE(95542), t140880, uint32_t(5)); }); });
(void)({ const Value t140882 = P14_64420; ({ const Value t140883[] = {listed({listed({Value((a2_64422 - 0.8)), Value((b_64423 + 5.0))}), listed({Value((a2_64422 - 0.8)), Value((b_64423 + 5.4))}), listed({Value((a2_64422 + 10.6)), Value((b_64423 + 8.8))}), listed({Value((a2_64422 + 10.6)), Value((b_64423 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140882, NM(245), SITE(95543), t140883, uint32_t(2)); }); });
if (less(get(P14_64420, NM(235), SITE(95544)), Value(1.6), 1)) {
(void)({ const Value t140884 = P14_64420; ({ const Value t140885[] = {({ const Value t140886 = global(NM(154), SITE(95545)); ({ const Value t140887[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10414, "", 2, {Value(a2_64422), Value(b_64423)}, 2))}; invoke(t140886, NM(100), SITE(95546), t140887, uint32_t(2)); }); }), ({ const Value t140888 = K_64417; ({ const Value t140889[] = {G.BLACK2_395, Value(0.2)}; invoke(t140888, NM(233), SITE(95547), t140889, uint32_t(2)); }); }), Value(0.6)}; invoke(t140884, NM(246), SITE(95548), t140885, uint32_t(3)); }); });
}
(void)({ const Value t140890 = P14_64420; ({ const Value t140891[] = {Value((a2_64422 + 2.0)), Value((b_64423 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140892 = get(i_64418, NM(106), SITE(95549)); add(t140892, Value(e_64421)); }), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140890, NM(254), SITE(95550), t140891, uint32_t(10)); }); });
}
} }
(void)({ const Value t140893 = P14_64420; ({ const Value t140894[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140893, NM(245), SITE(95551), t140894, uint32_t(2)); }); });
(void)({ const Value t140895 = P14_64420; ({ const Value t140896[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140895, NM(246), SITE(95552), t140896, uint32_t(3)); }); });
(void)({ const Value t140897 = P14_64420; ({ const Value t140898[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140897, NM(231), SITE(95553), t140898, uint32_t(4)); }); });
(void)({ const Value t140899 = P14_64420; ({ const Value t140900[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2046}; invoke(t140899, NM(82), SITE(95554), t140900, uint32_t(5)); }); });
return undefined;
}
// volcano 66182
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value K_64565 = c[0]; Value i_64566 = c[1]; Value T4_64567 = c[2]; 
Value P14_64568 = ({ const Value t141299[] = {K_64565, T4_64567}; call(G.kit3_2042, undefined, t141299, uint32_t(2)); }); Value d_64569 = get(get(K_64565, NM(171), SITE(95806)), NM(203), SITE(95807)); double u_64570 = Jmod((num(get(K_64565, NM(123), SITE(95808))) / 46.0), 1.0); double fire4_64571 = ({ double t141303 = ({ Value t141302 = ({ const Value t141300[] = {Value(u_64570), Value(0.04), Value(0.12)}; call(G.ease_225, undefined, t141300, uint32_t(3)); }); (num(t141302) * (1.0 - num(({ const Value t141301[] = {Value(u_64570), Value(0.42), Value(0.52)}; call(G.ease_225, undefined, t141301, uint32_t(3)); })))); }); (t141303 * (0.35 + (0.65 * num(d_64569)))); });
(void)({ const Value t141304 = P14_64568; ({ const Value t141305[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t141304, NM(245), SITE(95809), t141305, uint32_t(2)); }); });
(void)({ const Value t141306 = P14_64568; ({ const Value t141307[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t141306, NM(250), SITE(95810), t141307, uint32_t(2)); }); });
for (Walk t141308(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t141308.next();) { const Value t141309 = listOf(t141308.now()); Value a2_64572 = element(t141309, 0.0); Value b_64573 = element(t141309, 1.0);
(void)({ const Value t141310 = P14_64568; ({ const Value t141311[] = {listed({listed({listed({a2_64572, b_64573}), listed({Value((num(a2_64572) - 0.6)), Value((num(b_64573) * 0.5))}), listed({Value((num(a2_64572) - 1.6)), Value(0.6)})})}), ({ const Value t141312 = K_64565; ({ const Value t141313[] = {({ const Value t141314 = K_64565; ({ const Value t141315[] = {({ const Value t141316 = K_64565; ({ const Value t141317[] = {get(get(K_64565, NM(171), SITE(95811)), NM(78), SITE(95812)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_64565, NM(171), SITE(95813)), NM(263), SITE(95814))))))}; invoke(t141316, NM(234), SITE(95815), t141317, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_64571)}; invoke(t141314, NM(234), SITE(95816), t141315, uint32_t(3)); }); }), Value(0.8)}; invoke(t141312, NM(233), SITE(95817), t141313, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_64568, NM(235), SITE(95818))))))}; invoke(t141310, NM(246), SITE(95819), t141311, uint32_t(3)); }); });
}
if ((fire4_64571 > 0.02)) {
{
{ double e_64574 = 0.0;
for (; (e_64574 < 9.0); (e_64574 = (e_64574 + 1.0))) {
{
Value v_64575 = ({ Value t141319 = get(K_64565, NM(123), SITE(95820)); f58(t141319, 0.7, e_64574, Value(9.0), undefined); });
(void)({ Value t141329 = get(K_64565, NM(128), SITE(95821)); Value t141330 = ({ const Value t141320 = P14_64568; ({ const Value t141321[] = {Value(({ double t141323 = ((num(({ const Value t141322[] = {Value(e_64574), Value(3.0)}; call(G.hash_226, undefined, t141322, uint32_t(2)); })) - 0.5) * 5.0); (t141323 * num(add(Value(1.0), v_64575))); }))}; invoke(t141320, NM(83), SITE(95822), t141321, uint32_t(1)); }); }); Value t141331 = ({ const Value t141324 = P14_64568; ({ const Value t141325[] = {Value((13.6 + (num(v_64575) * 11.0)))}; invoke(t141324, NM(241), SITE(95823), t141325, uint32_t(1)); }); }); double t141332 = ({ double t141326 = (1.5 + (2.0 * num(v_64575))); (t141326 * num(get(P14_64568, NM(235), SITE(95824)))); }); Value t141333 = ({ const Value t141327 = K_64565; ({ const Value t141328[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_64575}; invoke(t141327, NM(234), SITE(95825), t141328, uint32_t(3)); }); }); double t141334 = ((0.5 * fire4_64571) * (1.0 - num(v_64575))); f66(t141329, t141330, t141331, t141332, t141333, Value(t141334), Value(e_64574)); });
}
} }
(void)({ const Value t141335 = P14_64568; ({ const Value t141336[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_64571))}; invoke(t141335, NM(259), SITE(95826), t141336, uint32_t(5)); }); });
}
}
for (Walk t141337(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t141337.next();) { Value a2_64576 = t141337.now();
(void)({ const Value t141338[] = {P14_64568, a2_64576, Value((-0.5)), Value((9.0 + double(i32(num(a2_64576)) & i32(3.0)))), Value(double(i32(num(a2_64576)) & i32(15.0)))}; call(G.palm_1773, undefined, t141338, uint32_t(5)); });
}
(void)({ const Value t141339 = P14_64568; ({ const Value t141340[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t141339, NM(82), SITE(95827), t141340, uint32_t(5)); }); });
(void)({ const Value t141341[] = {K_64565, i_64566, Value((num(get(i_64566, NM(108), SITE(95828))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-10.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2048, undefined, t141341, uint32_t(4)); });
return undefined;
}
// lying2 67231
Value w10536(const Call& c) { (void)c;     Value K_65198 = c[0]; Value q2_65199 = c[1]; Value d_65200 = c[2]; Value k_65201 = c[3]; Value len2_65202 = c[4]; Value paint4_65203 = c[5]; Value t143152 = c[6]; if (t143152.undef()) t143152 = Value(1.0); Value dir_65204 = t143152; Value t143153 = c[7]; if (t143153.undef()) t143153 = Value(object()); Value o_65205 = t143153; 
return ({ const Value t143154 = K_65198; ({ const Value t143155[] = {({ Obj* t143156 = object(10); t143156->put(NM(135), k_65201); t143156->put(NM(77), add(get(q2_65199, NM(77), SITE(96956)), d_65200)); t143156->put(NM(114), dir_65204); t143156->put(NM(167), Value(0.0)); t143156->put(NM(58), len2_65202); t143156->put(NM(267), paint4_65203); t143156->put(NM(544), Value(0.0)); t143156->put(NM(854), Value(1.0)); t143156->put(NM(540), Value(true)); copyInto(t143156, o_65205); Value{t143156}; }), get(q2_65199, NM(108), SITE(96957)), Value(function(w10537, "", 1, {q2_65199, K_65198}, 2))}; invoke(t143154, NM(1476), SITE(96958), t143155, uint32_t(3)); }); });
}
// prospector 68138
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65770 = c[0]; Value q2_65771 = c[1]; Value T4_65772 = c[2]; 
Value P14_65773 = f126(K_65770, T4_65772, undefined);
(void)({ const Value t144518[] = {P14_65773, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2077, undefined, t144518, uint32_t(5)); });
(void)({ const Value t144519[] = {K_65770, P14_65773, Value((-4.6)), Value(1.4), get(q2_65771, NM(110), SITE(97812))}; call(G.creek_2071, undefined, t144519, uint32_t(5)); });
(void)({ const Value t144520[] = {K_65770, q2_65771, Value((-0.3)), made(SHAPE(1697), {TX(789), Value((-1.0)), Value(2.0), TX(7406), TX(7865)})}; call(G.doer_2070, undefined, t144520, uint32_t(4)); });
(void)({ const Value t144521 = P14_65773; ({ const Value t144522[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144521, NM(245), SITE(97813), t144522, uint32_t(2)); }); });
(void)({ const Value t144523 = K_65770; ({ const Value t144524[] = {TX(771), add(get(q2_65771, NM(77), SITE(97814)), Value(2.4)), get(q2_65771, NM(108), SITE(97815)), made(SHAPE(1698), {Value(1.0), TX(7866), Value(0.3), get(K_65770, NM(123), SITE(97816))})}; invoke(t144523, NM(946), SITE(97817), t144524, uint32_t(4)); }); });
(void)({ const Value t144525 = P14_65773; ({ const Value t144526[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144525, NM(82), SITE(97818), t144526, uint32_t(5)); }); });
(void)({ const Value t144527 = P14_65773; ({ const Value t144528[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65773, NM(239), SITE(97819)), Value(1.0)}; invoke(t144527, NM(246), SITE(97820), t144528, uint32_t(3)); }); });
return undefined;
}
// cars3 68436
Value w10680(const Call& c) { (void)c;     Value K_65970 = c[0]; Value i_65971 = c[1]; Value z_65972 = c[2]; Value l_65973 = c[3]; 
for (Walk t145024(l_65973); t145024.next();) { const Value t145025 = listOf(t145024.now()); Value d_65974 = element(t145025, 0.0); Value k_65975 = element(t145025, 1.0); Value paint4_65976 = element(t145025, 2.0); Value t145026 = element(t145025, 3.0); if (t145026.undef()) t145026 = Value(1.0); Value dir_65977 = t145026; Value t145027 = element(t145025, 4.0); if (t145027.undef()) t145027 = Value(4.7); Value len2_65978 = t145027;
(void)({ const Value t145028 = K_65970; ({ const Value t145029[] = {made(SHAPE(434), {k_65975, add(get(i_65971, NM(77), SITE(98150)), d_65974), dir_65977, Value(0.0), len2_65978, paint4_65976, Value(0.0), Value(1.0), Value(true)}), z_65972, Value(function(w10681, "", 1, {z_65972, K_65970}, 2))}; invoke(t145028, NM(1476), SITE(98151), t145029, uint32_t(3)); }); });
}
return undefined;
}
// h4 69816
Value f10774(double n4_66559, Value s2_66554) { Globals& G = *now_; 
return ({ const Value t146393[] = {s2_66554, Value(n4_66559)}; call(G.hash_226, undefined, t146393, uint32_t(2)); });
}
// maizewomen 70514
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67055 = c[0]; Value q2_67056 = c[1]; Value T4_67057 = c[2]; 
{ double j_67058 = 0.0;
for (; (j_67058 < 3.0); (j_67058 = (j_67058 + 1.0))) {
{
double X_67059 = ({ double t147219 = (num(get(q2_67056, NM(77), SITE(99332))) - 3.0); (t147219 + (j_67058 * 3.0)); });
(void)({ Value t147221 = get(q2_67056, NM(108), SITE(99333)); Value t147222 = ({ Value t147220 = get(q2_67056, NM(110), SITE(99334)); add(t147220, Value(j_67058)); }); f2612(K_67055, Value(X_67059), t147221, t147222, made(SHAPE(4), {TX(625), Value((truthy(double(i32(j_67058) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_67060 = ({ const Value t147223[] = {K_67055, Value(X_67059), get(q2_67056, NM(108), SITE(99335)), get(T4_67057, NM(239), SITE(99336)), Value((truthy(double(i32(j_67058) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2155, undefined, t147223, uint32_t(5)); }); double a2_67061 = (std::sin(({ double t147224 = (num(get(K_67055, NM(123), SITE(99337))) * 2.2); (t147224 + (j_67058 * 2.0)); })) * 0.5);
(void)({ const Value t147225 = P14_67060; ({ const Value t147226[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_67061 * 0.6)))})})}), ({ const Value t147227 = T4_67057; ({ const Value t147228[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t147227, NM(161), SITE(99338), t147228, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_67060, NM(235), SITE(99339))))))}; invoke(t147225, NM(246), SITE(99340), t147226, uint32_t(3)); }); });
(void)({ const Value t147229 = P14_67060; ({ const Value t147230[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_67061 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_67061 * 0.6)))})})}), ({ const Value t147231 = T4_67057; ({ const Value t147232[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t147231, NM(161), SITE(99341), t147232, uint32_t(1)); }); }), Value(2.0)}; invoke(t147229, NM(246), SITE(99342), t147230, uint32_t(3)); }); });
}
} }
(void)({ Value t147233 = add(get(q2_67056, NM(77), SITE(99343)), Value(8.0)); Value t147234 = get(q2_67056, NM(108), SITE(99344)); f2608(K_67055, TX(7966), t147233, t147234, Value(2.0), Value(1.0), Value(function(w10901, "", 1, {T4_67057}, 2)), undefined, undefined); });
(void)({ double t147235 = (num(get(q2_67056, NM(77), SITE(99345))) - 8.0); Value t147236 = get(q2_67056, NM(108), SITE(99346)); f2608(K_67055, TX(7966), Value(t147235), t147236, Value(1.9), Value(2.0), Value(function(w10902, "", 1, {T4_67057}, 2)), undefined, undefined); });
return undefined;
}
// footballkids 70612
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67120 = c[0]; Value q2_67121 = c[1]; Value T4_67122 = c[2]; 
double n3_67123 = 5.0; double u_67124 = ({ double t147479 = (num(get(K_67120, NM(123), SITE(99492))) * 0.32); (t147479 + (num(({ const Value t147477 = T4_67122; ({ const Value t147478[] = {Value(1.0)}; invoke(t147477, NM(126), SITE(99493), t147478, uint32_t(1)); }); })) * 9.0)); }); double bx2_67125 = (6.0 * num(({ const Value t147480[] = {get(q2_67121, NM(110), SITE(99494)), Value(4.0), Value(u_67124)}; call(G.noise_227, undefined, t147480, uint32_t(3)); }))); bool dirt2_67126 = less(get(get(K_67120, NM(120), SITE(99495)), NM(488), SITE(99496)), Value(0.2), 0);
{ double j_67129 = 0.0;
for (; (j_67129 < n3_67123); (j_67129 = (j_67129 + 1.0))) {
{
Value X_67130 = ({ Value t147486 = ({ Value t147483 = ({ Value t147482 = get(q2_67121, NM(77), SITE(99497)); add(t147482, Value((bx2_67125 * (0.5 + (0.1 * j_67129))))); }); add(t147483, Value(((j_67129 - 2.0) * 2.1))); }); add(t147486, Value((num(({ const Value t147484[] = {({ Value t147485 = get(q2_67121, NM(110), SITE(99498)); add(t147485, Value(j_67129)); }), Value(6.0), Value((u_67124 * 1.6))}; call(G.noise_227, undefined, t147484, uint32_t(3)); })) * 1.6))); }); double dir_67131 = (less(X_67130, add(get(q2_67121, NM(77), SITE(99499)), Value(bx2_67125)), 0) ? 1.0 : (-1.0));
(void)({ const Value t147487 = K_67120; ({ const Value t147488[] = {X_67130, ({ Value t147489 = get(q2_67121, NM(108), SITE(99500)); add(t147489, Value(((Jmod(j_67129, 3.0) - 1.0) * 0.9))); }), ({ Obj* t147490 = object(4); copyInto(t147490, ({ const Value t147491 = K_67120; ({ const Value t147492[] = {({ Value t147493 = get(q2_67121, NM(110), SITE(99501)); add(t147493, Value(j_67129)); })}; invoke(t147491, NM(353), SITE(99502), t147492, uint32_t(1)); }); })); t147490->put(NM(135), Value((0.7 + (0.1 * Jmod(j_67129, 2.0))))); t147490->put(NM(114), Value(dir_67131)); t147490->put(NM(111), Value(({ double t147494 = (num(get(K_67120, NM(123), SITE(99503))) * 8.0); (t147494 + (j_67129 * 2.0)); }))); Value{t147490}; })}; invoke(t147487, NM(125), SITE(99504), t147488, uint32_t(3)); }); });
}
} }
double h4_67127 = (std::fabs(num(({ const Value t147495[] = {get(q2_67121, NM(110), SITE(99505)), Value(8.0), Value((u_67124 * 4.0))}; call(G.noise_227, undefined, t147495, uint32_t(3)); }))) * 1.4); Value P14_67128 = ({ const Value t147496[] = {K_67120, add(get(q2_67121, NM(77), SITE(99506)), Value(bx2_67125)), get(q2_67121, NM(108), SITE(99507)), get(T4_67122, NM(239), SITE(99508))}; call(G.spot_2155, undefined, t147496, uint32_t(4)); });
(void)({ const Value t147497 = P14_67128; ({ const Value t147498[] = {Value(0.0), Value((0.12 + h4_67127)), Value(0.13), ({ const Value t147499 = T4_67122; ({ const Value t147500[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147499, NM(161), SITE(99509), t147500, uint32_t(1)); }); }), Value(true)}; invoke(t147497, NM(231), SITE(99510), t147498, uint32_t(5)); }); });
if (dirt2_67126) {
(void)({ const Value t147501 = K_67120; ({ const Value t147502[] = {add(get(q2_67121, NM(77), SITE(99511)), Value(bx2_67125)), Value(function(w10915, "", 1, {K_67120, q2_67121}, 2)), get(q2_67121, NM(108), SITE(99512)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t147501, NM(665), SITE(99513), t147502, uint32_t(9)); }); });
}
(void)({ const Value t147503 = P14_67128; ({ const Value t147504[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t147505 = T4_67122; ({ const Value t147506[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t147505, NM(161), SITE(99514), t147506, uint32_t(1)); }); }), Value(1.4)}; invoke(t147503, NM(246), SITE(99515), t147504, uint32_t(3)); }); });
return undefined;
}
// function 70939
Value w10952(const Call& c) { (void)c;     Value a2_67348 = c[0]; Value b_67349 = c[1]; 
return Value(({ Value t148106 = element(b_67349, 1.0); (num(t148106) - num(element(a2_67348, 1.0))); }));
}
// waterhole 71009
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_67395 = c[0]; Value i_67396 = c[1]; Value T4_67397 = c[2]; 
if (!truthy(({ const Value t148248[] = {K_67395, i_67396, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148248, uint32_t(4)); }))) {
return undefined;
}
const Value t148249 = K_67395; needObject(t148249); Value c2_67398 = get(t148249, NM(128), SITE(99995)); Value y_67399 = add(({ const Value t148250 = get(K_67395, NM(78), SITE(99996)); ({ const Value t148251[] = {get(i_67396, NM(77), SITE(99997)), get(i_67396, NM(108), SITE(99998))}; invoke(t148250, NM(53), SITE(99999), t148251, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148252 = c2_67398; invoke(t148252, NM(159), SITE(100000), nullptr, uint32_t(0)); });
(void)({ const Value t148253 = c2_67398; ({ const Value t148254[] = {get(T4_67397, NM(83), SITE(100001)), ({ const Value t148255 = K_67395; ({ const Value t148256[] = {y_67399, get(i_67396, NM(108), SITE(100002))}; invoke(t148255, NM(297), SITE(100003), t148256, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67397, NM(235), SITE(100004))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148253, NM(160), SITE(100005), t148254, uint32_t(7)); }); });
(void)({ const Value t148263 = ({ const Value t148257 = K_67395; ({ const Value t148258[] = {({ const Value t148259 = K_67395; ({ const Value t148260[] = {get(i_67396, NM(108), SITE(100006)), ({ const Value t148261 = get(K_67395, NM(171), SITE(100007)); ({ const Value t148262[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148261, NM(267), SITE(100008), t148262, uint32_t(1)); }); })}; invoke(t148259, NM(284), SITE(100009), t148260, uint32_t(2)); }); }), Value(0.75)}; invoke(t148257, NM(233), SITE(100010), t148258, uint32_t(2)); }); }); set(c2_67398, NM(25), t148263, SITE(100011)); t148263; });
(void)({ const Value t148264 = c2_67398; invoke(t148264, NM(161), SITE(100012), nullptr, uint32_t(0)); });
(void)({ const Value t148265[] = {K_67395, i_67396, Value((-26.0)), Value(26.0), Value((num(get(i_67396, NM(108), SITE(100013))) - 6.0)), add(get(i_67396, NM(108), SITE(100014)), Value(9.0)), y_67399}; call(G.flatWater_2187, undefined, t148265, uint32_t(7)); });
(void)({ const Value t148266[] = {K_67395, Value(({ Value t148267 = get(T4_67397, NM(83), SITE(100015)); (num(t148267) - (14.0 * num(get(T4_67397, NM(235), SITE(100016))))); })), ({ const Value t148268 = K_67395; ({ const Value t148269[] = {y_67399, get(i_67396, NM(108), SITE(100017))}; invoke(t148268, NM(297), SITE(100018), t148269, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67397, NM(235), SITE(100019)))))}; call(G.ripple_2188, undefined, t148266, uint32_t(4)); });
Value late3_67400 = ({ const Value t148270 = get(K_67395, NM(171), SITE(100020)); ({ const Value t148271[] = {({ const Value t148272 = T4_67397; ({ const Value t148273[] = {Value(7.0)}; invoke(t148272, NM(126), SITE(100021), t148273, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148270, NM(101), SITE(100022), t148271, uint32_t(4)); }); });
(void)({ const Value t148274[] = {K_67395, late3_67400, Value(function(w10965, "", 0, {T4_67397, K_67395, i_67396}, 2))}; call(G.show_2146, undefined, t148274, uint32_t(3)); });
(void)({ const Value t148275[] = {K_67395, Value((1.0 - num(late3_67400))), Value(function(w10966, "", 0, {T4_67397, K_67395, i_67396}, 2))}; call(G.show_2146, undefined, t148275, uint32_t(3)); });
return undefined;
}
// function 71168
Value w10982(const Call& c) { (void)c;   const double x_67491 = num(c.fn->held_()[0]); const double R3_67492 = num(c.fn->held_()[1]);  Value q2_67496 = c[0]; 
return Value(less(element(q2_67496, 0.0), Value((x_67491 + (R3_67492 * 0.3))), 1));
}
// function 72426
Value w11095(const Call& c) { (void)c;   const Value K_68021 = c.fn->held_()[0]; const Value S37_68018 = c.fn->held_()[1]; const Value P14_68019 = c.fn->held_()[2]; const Value mat5_68020 = c.fn->held_()[3];   
(void)({ const Value t150212 = K_68021; ({ const Value t150213[] = {made(SHAPE(1584), {Value((num(get(S37_68018, NM(83), SITE(101320))) - 0.2)), get(S37_68018, NM(108), SITE(101321)), Value(double(i32(num(get(S37_68018, NM(110), SITE(101322)))) & i32(4095.0))), get(S37_68018, NM(126), SITE(101323))}), TX(696), made(SHAPE(1253), {Value(4.0), Value(4.4)})}; invoke(t150212, NM(1447), SITE(101324), t150213, uint32_t(3)); }); });
(void)f2674(S37_68018, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t150214 = P14_68019; ({ const Value t150215[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t150216[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_68020, undefined, t150216, uint32_t(1)); })}; invoke(t150214, NM(245), SITE(101325), t150215, uint32_t(2)); }); });
(void)({ const Value t150217 = P14_68019; ({ const Value t150218[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t150219 = K_68021; ({ const Value t150220[] = {({ const Value t150221 = K_68021; ({ const Value t150222[] = {get(get(K_68021, NM(171), SITE(101326)), NM(274), SITE(101327)), get(get(K_68021, NM(171), SITE(101328)), NM(13), SITE(101329)), Value(0.4)}; invoke(t150221, NM(234), SITE(101330), t150222, uint32_t(3)); }); })}; invoke(t150219, NM(233), SITE(101331), t150220, uint32_t(1)); }); }), Value(false)}; invoke(t150217, NM(82), SITE(101332), t150218, uint32_t(6)); }); });
(void)({ const Value t150223 = K_68021; ({ const Value t150224[] = {add(get(S37_68018, NM(83), SITE(101333)), Value(3.0)), Value((num(get(S37_68018, NM(108), SITE(101334))) - 0.4)), ({ Obj* t150225 = object(5); copyInto(t150225, ({ const Value t150226 = K_68021; ({ const Value t150227[] = {Value(double(i32(num(get(S37_68018, NM(110), SITE(101335)))) & i32(1023.0)))}; invoke(t150226, NM(353), SITE(101336), t150227, uint32_t(1)); }); })); t150225->put(NM(57), TX(934)); t150225->put(NM(114), Value((-1.0))); t150225->put(NM(143), Value(2.0)); t150225->put(NM(144), TX(1977)); Value{t150225}; })}; invoke(t150223, NM(125), SITE(101337), t150224, uint32_t(3)); }); });
return undefined;
}
// function 74443
Value w11246(const Call& c) { (void)c;     Value a2_68948 = c[0]; 
return listed({a2_68948, Value(7.0)});
}
// tasting 77700
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70498 = c[0]; Value i_70499 = c[1]; Value T4_70500 = c[2]; 
const Value t157079 = T4_70500; needObject(t157079); Value r_70501 = get(t157079, NM(126), SITE(105598)); Value P14_70502 = ({ const Value t157080[] = {K_70498, T4_70500, ({ const Value t157081[] = {T4_70500}; call(G.flip_2353, undefined, t157081, uint32_t(1)); })}; call(G.P02_2350, undefined, t157080, uint32_t(3)); }); Value st4_70503 = ({ const Value t157082 = T4_70500; ({ const Value t157083[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157082, NM(240), SITE(105599), t157083, uint32_t(1)); }); });
(void)({ const Value t157084 = P14_70502; ({ const Value t157085[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70503}; invoke(t157084, NM(82), SITE(105600), t157085, uint32_t(5)); }); });
(void)({ const Value t157086 = P14_70502; ({ const Value t157087[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157088 = T4_70500; ({ const Value t157089[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157088, NM(240), SITE(105601), t157089, uint32_t(1)); }); })}; invoke(t157086, NM(82), SITE(105602), t157087, uint32_t(5)); }); });
{ double e_70504 = 0.0;
for (; (e_70504 < 7.0); (e_70504 = (e_70504 + 1.0))) {
(void)({ const Value t157091 = P14_70502; ({ const Value t157092[] = {Value(((-2.4) + (e_70504 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157093[] = {K_70498, Value((0.2 + (0.1 * e_70504)))}; call(G.pane3_2240, undefined, t157093, uint32_t(2)); })}; invoke(t157091, NM(82), SITE(105603), t157092, uint32_t(5)); }); });
} }
(void)({ const Value t157094 = P14_70502; ({ const Value t157095[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157096 = T4_70500; ({ const Value t157097[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157096, NM(240), SITE(105604), t157097, uint32_t(1)); }); })}; invoke(t157094, NM(82), SITE(105605), t157095, uint32_t(5)); }); });
{ double e_70505 = 0.0;
for (; (e_70505 < 6.0); (e_70505 = (e_70505 + 1.0))) {
{
(void)({ const Value t157099 = P14_70502; ({ const Value t157100[] = {Value(((-15.6) + (e_70505 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157101 = T4_70500; ({ const Value t157102[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157101, NM(240), SITE(105606), t157102, uint32_t(1)); }); })}; invoke(t157099, NM(231), SITE(105607), t157100, uint32_t(4)); }); });
if ((e_70505 < 5.0)) {
(void)({ const Value t157103 = P14_70502; ({ const Value t157104[] = {Value(((-14.95) + (e_70505 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157105 = T4_70500; ({ const Value t157106[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157105, NM(240), SITE(105608), t157106, uint32_t(1)); }); })}; invoke(t157103, NM(231), SITE(105609), t157104, uint32_t(4)); }); });
}
}
} }
{ double e_70506 = 0.0;
for (; (e_70506 < 3.0); (e_70506 = (e_70506 + 1.0))) {
{
double a2_70507 = (20.0 + (e_70506 * 4.0));
(void)({ const Value t157108 = P14_70502; ({ const Value t157109[] = {listed({listed({listed({Value(a2_70507), Value(0.0)}), listed({Value(a2_70507), Value(2.4)})})}), ({ const Value t157110 = T4_70500; ({ const Value t157111[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157110, NM(240), SITE(105610), t157111, uint32_t(1)); }); }), Value(1.1)}; invoke(t157108, NM(246), SITE(105611), t157109, uint32_t(3)); }); });
(void)({ const Value t157112 = P14_70502; ({ const Value t157113[] = {listed({listed({Value((a2_70507 - 1.5)), Value(2.1)}), listed({Value(a2_70507), Value(2.8)}), listed({Value((a2_70507 + 1.5)), Value(2.1)})}), ({ const Value t157114 = T4_70500; ({ const Value t157115[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157114, NM(240), SITE(105612), t157115, uint32_t(1)); }); })}; invoke(t157112, NM(245), SITE(105613), t157113, uint32_t(2)); }); });
if (less(({ const Value t157116[] = {K_70498, ({ Value t157117 = get(i_70499, NM(106), SITE(105614)); add(t157117, Value(e_70506)); })}; call(G.day10_2144, undefined, t157116, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157118 = K_70498; ({ const Value t157119[] = {({ Value t157120 = get(i_70499, NM(77), SITE(105615)); add(t157120, Value((num(get(P14_70502, NM(114), SITE(105616))) * (a2_70507 - 0.8)))); }), Value((num(get(i_70499, NM(108), SITE(105617))) - 0.5)), ({ Obj* t157121 = object(5); copyInto(t157121, ({ const Value t157122 = K_70498; ({ const Value t157123[] = {({ Value t157124 = get(i_70499, NM(106), SITE(105618)); add(t157124, Value(e_70506)); })}; invoke(t157122, NM(353), SITE(105619), t157123, uint32_t(1)); }); })); t157121->put(NM(113), TX(866)); t157121->put(NM(538), TX(1044)); t157121->put(NM(114), get(P14_70502, NM(114), SITE(105620))); t157121->put(NM(57), TX(623)); Value{t157121}; })}; invoke(t157118, NM(125), SITE(105621), t157119, uint32_t(3)); }); });
if (less(({ const Value t157125[] = {Value((e_70506 + 5.0))}; call(r_70501, undefined, t157125, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157126 = K_70498; ({ const Value t157127[] = {({ Value t157128 = get(i_70499, NM(77), SITE(105622)); add(t157128, Value((num(get(P14_70502, NM(114), SITE(105623))) * (a2_70507 + 0.9)))); }), Value((num(get(i_70499, NM(108), SITE(105624))) - 0.5)), ({ Obj* t157129 = object(4); copyInto(t157129, ({ const Value t157130 = K_70498; ({ const Value t157131[] = {add(({ Value t157132 = get(i_70499, NM(106), SITE(105625)); add(t157132, Value(e_70506)); }), Value(4.0))}; invoke(t157130, NM(353), SITE(105626), t157131, uint32_t(1)); }); })); t157129->put(NM(113), TX(866)); t157129->put(NM(538), TX(1044)); t157129->put(NM(114), Value((-num(get(P14_70502, NM(114), SITE(105627)))))); Value{t157129}; })}; invoke(t157126, NM(125), SITE(105628), t157127, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// dryDay2 78651
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value e_71206 = c[0]; 
return ({ const Value t159261 = ({ const Value t159260[] = {e_71206}; call(G.day11_2387, undefined, t159260, uint32_t(1)); }); !truthy(t159261) ? t159261 : Value(less(get(get(e_71206, NM(120), SITE(106931)), NM(103), SITE(106932)), Value(0.1), 0)); });
}
// strand 78699
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value X_71285 = c[0]; Value z_71286 = c[1]; Value base10_71287 = c[2]; Value k_71288 = c[3]; Value sd_71289 = c[4]; 
return (less(z_71286, Value(45.0), 0) ? base10_71287 : ({ const Value t159355[] = {base10_71287, Value((1.4 + (0.8 * num(({ const Value t159356[] = {sd_71289, k_71288, X_71285, z_71286}; call(G.roll2_2393, undefined, t159356, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159357[] = {z_71286, Value(45.0), Value(92.0)}; call(G.ease_225, undefined, t159357, uint32_t(3)); })), 0.6))}; call(G.mix3_223, undefined, t159355, uint32_t(3)); }));
}
// capeGreen 78706
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value d_71303 = c[0]; 
return Value(({ Value t159367 = ({ const Value t159365[] = {d_71303, Value(110.0), Value(165.0)}; call(G.ease_225, undefined, t159365, uint32_t(3)); }); (num(t159367) * (1.0 - num(({ const Value t159366[] = {d_71303, Value(285.0), Value(330.0)}; call(G.ease_225, undefined, t159366, uint32_t(3)); })))); }));
}
// r 80260
Value f11659(double n3_71501, Value K_71489, Value i_71491) { Globals& G = *now_; 
return ({ const Value t159871[] = {get(get(K_71489, NM(119), SITE(107243)), NM(106), SITE(107244)), Value((3400.0 + n3_71501)), i_71491}; call(G.hash_226, undefined, t159871, uint32_t(3)); });
}
// species 80985
Value w11720(const Call& c) { (void)c;     Value r_71717 = c[0]; 
return (less(r_71717, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : (less(r_71717, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(7.0), Value(12.0)})));
}
// launch 82108
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72097 = c[0]; Value i_72098 = c[1]; Value T4_72099 = c[2]; 
const Value t161104 = K_72097; needObject(t161104); Value c2_72100 = get(t161104, NM(128), SITE(107924)); Value css12_72101 = get(t161104, NM(233), SITE(107925)); Value L3_72102 = get(t161104, NM(171), SITE(107926)); Value time_72103 = get(t161104, NM(123), SITE(107927)); Value z_72104 = get(i_72098, NM(108), SITE(107928)); double m3_72105 = (({ Value t161105 = get(K_72097, NM(181), SITE(107929)); (num(t161105) / num(add(z_72104, get(K_72097, NM(285), SITE(107930))))); }) * 1.9); Value P14_72106 = ({ const Value t161106[] = {K_72097, get(T4_72099, NM(83), SITE(107931)), ({ const Value t161107 = K_72097; ({ const Value t161108[] = {Value(3.0), z_72104}; invoke(t161107, NM(297), SITE(107932), t161108, uint32_t(2)); }); }), Value(m3_72105), get(T4_72099, NM(48), SITE(107933))}; call(G.pen5_2241, undefined, t161106, uint32_t(5)); }); double cyc2_72107 = Jmod(num(add(time_72103, Value(Jmod(num(get(i_72098, NM(106), SITE(107934))), 240.0)))), 240.0); double t_72108 = (cyc2_72107 - 96.0); Value grey_72109 = ({ const Value t161109 = T4_72099; ({ const Value t161110[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161109, NM(240), SITE(107935), t161110, uint32_t(1)); }); });
if ((({ Value t161111 = get(T4_72099, NM(83), SITE(107936)); less(t161111, Value((num(get(get(K_72097, NM(82), SITE(107937)), NM(7), SITE(107938))) - 300.0)), 0); }) || ({ Value t161112 = get(T4_72099, NM(83), SITE(107939)); less(t161112, add(get(K_72097, NM(300), SITE(107940)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161113 = 0.8; set(c2_72100, NM(162), Value(t161113), SITE(107941)); t161113; });
(void)({ const Value t161114 = P14_72106; ({ const Value t161115[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161116 = T4_72099; ({ const Value t161117[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t161116, NM(240), SITE(107942), t161117, uint32_t(1)); }); })}; invoke(t161114, NM(245), SITE(107943), t161115, uint32_t(2)); }); });
(void)({ const Value t161118 = P14_72106; ({ const Value t161119[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_72109}; invoke(t161118, NM(82), SITE(107944), t161119, uint32_t(5)); }); });
(void)({ const Value t161120 = P14_72106; ({ const Value t161121[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161122 = T4_72099; ({ const Value t161123[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161122, NM(240), SITE(107945), t161123, uint32_t(1)); }); })}; invoke(t161120, NM(82), SITE(107946), t161121, uint32_t(5)); }); });
(void)({ const Value t161124 = P14_72106; ({ const Value t161125[] = {({ Arr* t161126 = array(4); t161126->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161126->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161126, ({ const Value t161127 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161128[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161127, NM(16), SITE(107947), t161128, uint32_t(1)); }); })); t161126->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161126}; }), ({ const Value t161129[] = {get(K_72097, NM(48), SITE(107948)), Value(0.7)}; call(css12_72101, undefined, t161129, uint32_t(2)); })}; invoke(t161124, NM(246), SITE(107949), t161125, uint32_t(2)); }); });

if ((t_72108 < 0.0)) {
{
(void)f11795(1.0, ({ const Value t161130[] = {Value(cyc2_72107), Value(0.0), Value(6.0)}; call(G.ease_225, undefined, t161130, uint32_t(3)); }), MISSING, c2_72100, P14_72106, T4_72099);
if ((t_72108 > (-40.0))) {
{ double e_72121 = 0.0;
for (; (e_72121 < 4.0); (e_72121 = (e_72121 + 1.0))) {
{
Value u_72122 = f58(time_72103, 0.16, e_72121, Value(4.0), undefined);
(void)({ const Value t161132 = P14_72106; ({ const Value t161133[] = {Value(((-3.0) - (num(u_72122) * 14.0))), Value((7.0 + (num(u_72122) * 4.0))), Value((1.5 + (4.0 * num(u_72122)))), ({ const Value t161134[] = {({ const Value t161135 = K_72097; ({ const Value t161136[] = {get(L3_72102, NM(274), SITE(107950)), G.WHITE15_2468, Value((0.4 * num(get(L3_72102, NM(263), SITE(107951)))))}; invoke(t161135, NM(234), SITE(107952), t161136, uint32_t(3)); }); }), Value(({ double t161138 = (0.3 * (1.0 - num(u_72122))); (t161138 * num(({ const Value t161137[] = {Value(t_72108), Value((-40.0)), Value((-20.0))}; call(G.ease_225, undefined, t161137, uint32_t(3)); }))); }))}; call(css12_72101, undefined, t161134, uint32_t(2)); }), Value(false)}; invoke(t161132, NM(231), SITE(107953), t161133, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161139[] = {K_72097, P14_72106, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161139, uint32_t(4)); });
return undefined;
}
}
double h4_72111 = ((2.2 * t_72108) * t_72108); double X_72112 = (((-t_72108) * t_72108) * 0.16); double live3_72113 = (1.0 - num(({ const Value t161140[] = {Value(t_72108), Value(16.0), Value(26.0)}; call(G.ease_225, undefined, t161140, uint32_t(3)); }))); double glow__72114 = Jmax(num(get(L3_72102, NM(203), SITE(107954))), 0.25); Value smoke6_72115 = ({ const Value t161141 = K_72097; ({ const Value t161142[] = {get(L3_72102, NM(274), SITE(107955)), G.WHITE15_2468, Value((0.5 * num(get(L3_72102, NM(263), SITE(107956)))))}; invoke(t161141, NM(234), SITE(107957), t161142, uint32_t(3)); }); }); Value hot3_72116 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_72123 = 2.0; double e_72124 = 0.0;
for (; ((y_72123 < Jmin(h4_72111, 540.0)) && (e_72124 < 70.0)); (e_72124 = (e_72124 + 1.0))) {
{
double q2_72125 = std::sqrt((y_72123 / 2.2)); double age2_72126 = (t_72108 - q2_72125); double wide4_72127 = ({ double t161145 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_72126)))) * (1.0 + (y_72123 / 330.0))); (t161145 * (0.84 + (0.32 * num(({ const Value t161144[] = {get(i_72098, NM(106), SITE(107958)), Value(5.0), Value(e_72124)}; call(G.hash_226, undefined, t161144, uint32_t(3)); }))))); }); double wind_72128 = (0.55 + ({ double t161148 = (1.1 * std::sin(({ double t161146 = (y_72123 / 95.0); (t161146 + Jmod(num(get(i_72098, NM(106), SITE(107959))), 7.0)); }))); (t161148 * num(({ const Value t161147[] = {Value(y_72123), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t161147, uint32_t(3)); }))); })); double a2_72129 = ({ double t161154 = ({ double t161152 = (0.62 * (1.0 - num(({ const Value t161149[] = {Value(age2_72126), Value((24.0 + (40.0 * num(({ const Value t161150[] = {get(i_72098, NM(106), SITE(107960)), Value(7.0), Value(double(i32(e_72124) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t161150, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_225, undefined, t161149, uint32_t(3)); })))); (t161152 * (1.0 - num(({ const Value t161151[] = {Value(y_72123), Value(250.0), Value(540.0)}; call(G.ease_225, undefined, t161151, uint32_t(3)); })))); }); (t161154 * (1.0 - (0.45 * num(({ const Value t161153[] = {Value(wide4_72127), Value(8.0), Value(40.0)}; call(G.ease_225, undefined, t161153, uint32_t(3)); }))))); });
if ((a2_72129 > 0.01)) {
(void)({ Value t161163 = ({ const Value t161155 = P14_72106; ({ const Value t161156[] = {Value((((((-q2_72125) * q2_72125) * 0.16) + ((age2_72126 * wind_72128) * 0.8)) + ((wide4_72127 * 0.35) * (num(({ const Value t161157[] = {get(i_72098, NM(106), SITE(107961)), Value(6.0), Value(e_72124)}; call(G.hash_226, undefined, t161157, uint32_t(3)); })) - 0.5))))}; invoke(t161155, NM(83), SITE(107962), t161156, uint32_t(1)); }); }); Value t161164 = ({ const Value t161158 = P14_72106; ({ const Value t161159[] = {Value(y_72123)}; invoke(t161158, NM(241), SITE(107963), t161159, uint32_t(1)); }); }); double t161165 = (wide4_72127 * num(get(P14_72106, NM(235), SITE(107964)))); Value t161166 = ({ const Value t161160 = K_72097; ({ const Value t161161[] = {smoke6_72115, hot3_72116, Value(((0.6 * live3_72113) * num(({ const Value t161162[] = {Value(y_72123), Value((h4_72111 - 90.0)), Value(h4_72111)}; call(G.ease_225, undefined, t161162, uint32_t(3)); }))))}; invoke(t161160, NM(234), SITE(107965), t161161, uint32_t(3)); }); }); f66(c2_72100, t161163, t161164, t161165, t161166, Value(a2_72129), Value(Jmod(e_72124, 3.0))); });
}
(void)(y_72123 = (y_72123 + (wide4_72127 * 0.62)));
}
} }
{
double old3_72130 = (1.0 - num(({ const Value t161167[] = {Value(t_72108), Value(40.0), Value(120.0)}; call(G.ease_225, undefined, t161167, uint32_t(3)); })));
{ double e_72131 = 0.0;
for (; (e_72131 < 9.0); (e_72131 = (e_72131 + 1.0))) {
(void)({ Value t161180 = ({ const Value t161169 = P14_72106; ({ const Value t161170[] = {Value((({ double t161172 = (e_72131 - 4.0); (t161172 * (4.0 + (6.0 * num(({ const Value t161171[] = {Value(t_72108), Value(0.0), Value(12.0)}; call(G.ease_225, undefined, t161171, uint32_t(3)); }))))); }) + (0.5 * t_72108)))}; invoke(t161169, NM(83), SITE(107966), t161170, uint32_t(1)); }); }); Value t161181 = ({ const Value t161173 = P14_72106; ({ const Value t161174[] = {Value(((3.0 + (4.0 * num(({ const Value t161175[] = {Value(e_72131), Value(3.0)}; call(G.hash_226, undefined, t161175, uint32_t(2)); })))) + (0.06 * t_72108)))}; invoke(t161173, NM(241), SITE(107967), t161174, uint32_t(1)); }); }); double t161182 = ({ double t161179 = ({ double t161178 = (6.0 + (10.0 * num(({ const Value t161176[] = {Value(t_72108), Value(0.0), Value(14.0)}; call(G.ease_225, undefined, t161176, uint32_t(3)); })))); (t161178 * (0.7 + (0.5 * num(({ const Value t161177[] = {Value(e_72131), Value(4.0)}; call(G.hash_226, undefined, t161177, uint32_t(2)); }))))); }); (t161179 * num(get(P14_72106, NM(235), SITE(107968)))); }); f66(c2_72100, t161180, t161181, t161182, smoke6_72115, Value((0.5 * old3_72130)), Value(Jmod(e_72131, 3.0))); });
} }
}
if ((live3_72113 > 0.01)) {
{
(void)f11795(h4_72111, Value(live3_72113), X_72112, c2_72100, P14_72106, T4_72099);
(void)({ const Value t161183 = c2_72100; invoke(t161183, NM(31), SITE(107969), nullptr, uint32_t(0)); });
(void)({ const double t161184 = live3_72113; set(c2_72100, NM(45), Value(t161184), SITE(107970)); t161184; });
(void)({ const Value t161185 = P14_72106; ({ const Value t161186[] = {listed({listed({Value((X_72112 - 2.0)), Value(h4_72111)}), listed({Value((X_72112 - 1.4)), Value(((h4_72111 - 16.0) - (6.0 * num(({ const Value t161187[] = {Value(double(i32((num(time_72103) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t161187, uint32_t(2)); })))))}), listed({Value(X_72112), Value(((h4_72111 - 26.0) - (8.0 * num(({ const Value t161188[] = {Value(double(i32((num(time_72103) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_226, undefined, t161188, uint32_t(2)); })))))}), listed({Value((X_72112 + 1.4)), Value((h4_72111 - 16.0))}), listed({Value((X_72112 + 2.0)), Value(h4_72111)})}), ({ const Value t161189[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_72101, undefined, t161189, uint32_t(1)); }), Value(false)}; invoke(t161185, NM(245), SITE(107971), t161186, uint32_t(3)); }); });
(void)({ const Value t161190 = c2_72100; invoke(t161190, NM(38), SITE(107972), nullptr, uint32_t(0)); });
(void)({ const Value t161191[] = {K_72097, ({ const Value t161192 = P14_72106; ({ const Value t161193[] = {Value(X_72112)}; invoke(t161192, NM(83), SITE(107973), t161193, uint32_t(1)); }); }), ({ const Value t161194 = P14_72106; ({ const Value t161195[] = {Value((h4_72111 - 6.0))}; invoke(t161194, NM(241), SITE(107974), t161195, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__72114))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_72113) * glow__72114))}; call(G.glow2_2242, undefined, t161191, uint32_t(6)); });
}
}
return undefined;
}
// parrothead 82965
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72705 = c[0]; Value q2_72706 = c[1]; Value T4_72707 = c[2]; 
Value P14_72708 = ({ const Value t163140[] = {K_72705, T4_72707}; call(G.small6_2480, undefined, t163140, uint32_t(2)); }); Value s2_72709 = get(q2_72706, NM(110), SITE(109130)); const Value t163141 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72710 = element(t163141, 0.0); Value y_72711 = element(t163141, 1.0);
(void)({ x_72710; undefined; });
(void)({ y_72711; undefined; });
(void)({ const Value t163142[] = {K_72705, P14_72708, Value(1.4), Value(2.4), ({ const Value t163143 = T4_72707; ({ const Value t163144[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163143, NM(161), SITE(109131), t163144, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2516, undefined, t163142, uint32_t(6)); });
(void)({ const Value t163145 = K_72705; ({ const Value t163146[] = {get(q2_72706, NM(77), SITE(109132)), get(q2_72706, NM(108), SITE(109133)), ({ Obj* t163147 = object(6); copyInto(t163147, ({ const Value t163148 = K_72705; ({ const Value t163149[] = {s2_72709}; invoke(t163148, NM(353), SITE(109134), t163149, uint32_t(1)); }); })); t163147->put(NM(113), TX(866)); t163147->put(NM(57), TX(623)); t163147->put(NM(130), TX(8293)); t163147->put(NM(143), Value(2.0)); t163147->put(NM(144), TX(8117)); Value{t163147}; })}; invoke(t163145, NM(125), SITE(109135), t163146, uint32_t(3)); }); });
(void)({ const Value t163150 = P14_72708; ({ const Value t163151[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163152 = T4_72707; ({ const Value t163153[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163152, NM(161), SITE(109136), t163153, uint32_t(1)); }); })}; invoke(t163150, NM(82), SITE(109137), t163151, uint32_t(5)); }); });
double a2_72712 = (-0.3); double h4_72713 = 1.2;
(void)({ const Value t163154 = P14_72708; ({ const Value t163155[] = {listed({listed({Value((a2_72712 - 0.1)), Value(h4_72713)}), listed({Value((a2_72712 - 0.34)), Value((h4_72713 - 0.34))}), listed({Value(a2_72712), Value((h4_72713 + 0.06))}), listed({Value((a2_72712 + 0.06)), Value((h4_72713 + 0.26))}), listed({Value((a2_72712 + 0.16)), Value((h4_72713 + 0.16))}), listed({Value((a2_72712 + 0.08)), Value((h4_72713 - 0.02))})}), ({ const Value t163156 = T4_72707; ({ const Value t163157[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163156, NM(161), SITE(109138), t163157, uint32_t(1)); }); })}; invoke(t163154, NM(245), SITE(109139), t163155, uint32_t(2)); }); });
(void)({ const Value t163158 = P14_72708; ({ const Value t163159[] = {listed({listed({Value((a2_72712 - 0.14)), Value((h4_72713 - 0.02))}), listed({Value((a2_72712 - 0.4)), Value((h4_72713 - 0.4))}), listed({Value((a2_72712 - 0.02)), Value(h4_72713)})}), ({ const Value t163160 = T4_72707; ({ const Value t163161[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163160, NM(161), SITE(109140), t163161, uint32_t(1)); }); }), Value(false)}; invoke(t163158, NM(245), SITE(109141), t163159, uint32_t(3)); }); });
return undefined;
}
// iguana 83039
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72760 = c[0]; Value q2_72761 = c[1]; Value T4_72762 = c[2]; 
Value P14_72763 = ({ const Value t163301[] = {K_72760, T4_72762}; call(G.small6_2480, undefined, t163301, uint32_t(2)); });
(void)({ const Value t163302 = P14_72763; ({ const Value t163303[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163304 = T4_72762; ({ const Value t163305[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163304, NM(161), SITE(109253), t163305, uint32_t(1)); }); })}; invoke(t163302, NM(82), SITE(109254), t163303, uint32_t(5)); }); });
(void)({ const Value t163306 = K_72760; ({ const Value t163307[] = {TX(600), get(q2_72761, NM(77), SITE(109255)), get(q2_72761, NM(108), SITE(109256)), made(SHAPE(1817), {({ const Value t163308 = P14_72763; ({ const Value t163309[] = {Value(0.5)}; invoke(t163308, NM(241), SITE(109257), t163309, uint32_t(1)); }); }), Value((less(({ const Value t163310 = T4_72762; ({ const Value t163311[] = {Value(1.0)}; invoke(t163310, NM(126), SITE(109258), t163311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163312 = get(q2_72761, NM(110), SITE(109259)); truthy(t163312) ? t163312 : Value(1.0); }), (less(({ const Value t163313 = T4_72762; ({ const Value t163314[] = {Value(2.0)}; invoke(t163313, NM(126), SITE(109260), t163314, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8300) : TX(8301))})}; invoke(t163306, NM(946), SITE(109261), t163307, uint32_t(4)); }); });
return undefined;
}
// turtlelog 83134
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72826 = c[0]; Value q2_72827 = c[1]; Value T4_72828 = c[2]; 
Value lev_72829 = ({ const Value t163529[] = {K_72826, get(q2_72827, NM(77), SITE(109397))}; call(G.lev__2519, undefined, t163529, uint32_t(2)); }); Value P14_72830 = ({ const Value t163530[] = {K_72826, get(T4_72828, NM(7), SITE(109398)), ({ const Value t163531 = K_72826; ({ const Value t163532[] = {lev_72829, get(q2_72827, NM(108), SITE(109399))}; invoke(t163531, NM(297), SITE(109400), t163532, uint32_t(2)); }); }), get(T4_72828, NM(235), SITE(109401)), get(T4_72828, NM(239), SITE(109402))}; call(G.pen5_2241, undefined, t163530, uint32_t(5)); });
(void)({ const Value t163533 = P14_72830; ({ const Value t163534[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163535 = T4_72828; ({ const Value t163536[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163535, NM(161), SITE(109403), t163536, uint32_t(1)); }); })}; invoke(t163533, NM(245), SITE(109404), t163534, uint32_t(2)); }); });
double n3_72831 = (3.0 + double(i32((num(({ const Value t163537 = T4_72828; ({ const Value t163538[] = {Value(1.0)}; invoke(t163537, NM(126), SITE(109405), t163538, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72832 = 0.0;
for (; (j_72832 < n3_72831); (j_72832 = (j_72832 + 1.0))) {
(void)({ const Value t163540 = K_72826; ({ const Value t163541[] = {TX(1020), Value(({ double t163542 = (num(get(q2_72827, NM(77), SITE(109406))) - 1.8); (t163542 + (j_72832 * 0.85)); })), get(q2_72827, NM(108), SITE(109407)), made(SHAPE(1819), {({ const Value t163543 = P14_72830; ({ const Value t163544[] = {Value((0.24 + (j_72832 * 0.05)))}; invoke(t163543, NM(241), SITE(109408), t163544, uint32_t(1)); }); }), Value(1.0), TX(8312), Value(1.3)})}; invoke(t163540, NM(946), SITE(109409), t163541, uint32_t(4)); }); });
} }
return undefined;
}
// quay2 83730
Value w11934(const Call& c) { (void)c;     Value K_73072 = c[0]; Value P14_73073 = c[1]; Value i_73074 = c[2]; Value a2_73075 = c[3]; Value b_73076 = c[4]; Value mat5_73077 = c[5]; 
double d_73078 = ({ Value t164263 = ({ const Value t164257 = get(K_73072, NM(119), SITE(109922)); ({ const Value t164258[] = {get(i_73074, NM(77), SITE(109923))}; invoke(t164257, NM(40), SITE(109924), t164258, uint32_t(1)); }); }); (num(t164263) - num(({ const Value t164259 = global(NM(14), SITE(109925)); ({ Arr* t164260 = array(1); spread(t164260, ({ const Value t164261 = listed({a2_73075, Value(0.0), b_73076}); ({ const Value t164262[] = {Value(function(w11935, "", 1, {K_73072, i_73074}, 2))}; invoke(t164261, NM(16), SITE(109926), t164262, uint32_t(1)); }); })); const Value t164260r = invoke(t164259, NM(287), SITE(109927), t164260->a, uint32_t(t164260->n)); keep(t164260); t164260r; }); }))); });
if ((d_73078 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164264 = P14_73073; ({ const Value t164265[] = {a2_73075, Value(((-d_73078) - 1.4)), Value((num(b_73076) - num(a2_73075))), Value((d_73078 + 1.4)), ({ const Value t164266[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_73077, undefined, t164266, uint32_t(1)); })}; invoke(t164264, NM(82), SITE(109928), t164265, uint32_t(5)); }); });
(void)({ const Value t164267 = P14_73073; ({ const Value t164268[] = {a2_73075, Value((-0.5)), Value((num(b_73076) - num(a2_73075))), Value(0.5), ({ const Value t164269[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_73077, undefined, t164269, uint32_t(1)); })}; invoke(t164267, NM(82), SITE(109929), t164268, uint32_t(5)); }); });
return Value(d_73078);
}
// function 85336
Value w12049(const Call& c) { (void)c;     Value __73904 = c[0]; Value e_73905 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73905)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73905) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73905)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73905) * 8.0)))})});
}
// faded2 85525
Value w12071(const Call& c) { (void)c;     Value K_74031 = c[0]; Value a2_74032 = c[1]; Value f3_74033 = c[2]; 
Value g_74034 = get(get(K_74031, NM(128), SITE(111467)), NM(45), SITE(111468));
(void)({ Value t167227 = get(K_74031, NM(128), SITE(111469)); ({ const double t167226 = (num(g_74034) * num(a2_74032)); set(t167227, NM(45), Value(t167226), SITE(111470)); t167226; }); });
(void)call(f3_74033, undefined, nullptr, uint32_t(0));
(void)({ const Value t167228 = g_74034; set(get(K_74031, NM(128), SITE(111471)), NM(45), t167228, SITE(111472)); t167228; });
return undefined;
}
// garrison 85735
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74193 = c[0]; Value q2_74194 = c[1]; Value T4_74195 = c[2]; 
double dir_74196 = (less(({ const Value t167688 = T4_74195; ({ const Value t167689[] = {Value(1.0)}; invoke(t167688, NM(126), SITE(111734), t167689, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167691 = listOf(({ const Value t167690[] = {K_74193, T4_74195, Value(0.9), Value(34.0)}; call(G.pace3_2586, undefined, t167690, uint32_t(4)); })); Value u_74197 = element(t167691, 0.0); Value a2_74198 = element(t167691, 1.0);
(void)({ const Value t167692[] = {K_74193, a2_74198, Value(function(w12095, "", 0, {q2_74194, Value(dir_74196), u_74197, K_74193, T4_74195}, 2))}; call(G.faded2_2587, undefined, t167692, uint32_t(3)); });
return undefined;
}
// angler 88697
Value w12386(const Call& c) { (void)c;     Value E2_75387 = c[0]; 
for (Walk t170118(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170118.next();) { const Value t170119 = listOf(t170118.now()); Value k_75388 = element(t170119, 0.0); Value x_75389 = element(t170119, 1.0);
{
if ((less(({ const Value t170120 = E2_75387; ({ const Value t170121[] = {add(Value(5.0), k_75388)}; invoke(t170120, NM(126), SITE(113118), t170121, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75387, NM(923), SITE(113119)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170122 = get(E2_75387, NM(633), SITE(113120)); ({ const Value t170123[] = {Value((num(x_75389) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170124 = E2_75387; ({ const Value t170125[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170124, NM(173), SITE(113121), t170125, uint32_t(1)); }); }), Value(true)}; invoke(t170122, NM(82), SITE(113122), t170123, uint32_t(6)); }); });
(void)({ const Value t170126 = E2_75387; ({ const Value t170127[] = {k_75388, x_75389, made(SHAPE(1861), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170126, NM(909), SITE(113123), t170127, uint32_t(3)); }); });
(void)({ const Value t170128 = get(E2_75387, NM(633), SITE(113124)); ({ const Value t170129[] = {listed({listed({listed({add(x_75389, Value(0.35)), Value(1.0)}), listed({add(x_75389, Value(2.4)), Value(2.6)})})}), ({ const Value t170130 = E2_75387; ({ const Value t170131[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170130, NM(173), SITE(113125), t170131, uint32_t(1)); }); }), Value(1.2)}; invoke(t170128, NM(246), SITE(113126), t170129, uint32_t(3)); }); });
}
}
return undefined;
}
// function 91036
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75649 = c.fn->held_()[0];  Value q2_75650 = c[0]; 
return ({ const Value t170573[] = {K_75649, Value((num(get(q2_75650, NM(95), SITE(113459))) - 3.0)), add(get(q2_75650, NM(96), SITE(113460)), Value(3.0))}; call(G.spanIn_2819, undefined, t170573, uint32_t(3)); });
}
// oldcar 93534
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_76680 = c[0]; Value q2_76681 = c[1]; 
const Value t173435 = K_76680; needObject(t173435); Value c2_76682 = get(t173435, NM(128), SITE(115131)); Value y_76683 = ({ const Value t173436 = K_76680; ({ const Value t173437[] = {({ const Value t173438 = get(K_76680, NM(119), SITE(115132)); ({ const Value t173439[] = {get(q2_76681, NM(77), SITE(115133))}; invoke(t173438, NM(40), SITE(115134), t173439, uint32_t(1)); }); }), get(q2_76681, NM(108), SITE(115135))}; invoke(t173436, NM(297), SITE(115136), t173437, uint32_t(2)); }); }); double m3_76684 = ({ Value t173441 = get(K_76680, NM(181), SITE(115137)); (num(t173441) / num(({ Value t173440 = get(q2_76681, NM(108), SITE(115138)); add(t173440, get(K_76680, NM(285), SITE(115139))); }))); });
(void)({ const Value t173442 = c2_76682; invoke(t173442, NM(31), SITE(115140), nullptr, uint32_t(0)); });
(void)({ const Value t173443 = c2_76682; invoke(t173443, NM(159), SITE(115141), nullptr, uint32_t(0)); });
(void)({ const Value t173444 = c2_76682; ({ const Value t173445[] = {Value((num(({ const Value t173446 = K_76680; ({ const Value t173447[] = {get(q2_76681, NM(77), SITE(115142)), get(q2_76681, NM(108), SITE(115143))}; invoke(t173446, NM(296), SITE(115144), t173447, uint32_t(2)); }); })) - (2.0 * m3_76684))), Value((num(y_76683) - (3.0 * m3_76684))), Value((4.0 * m3_76684)), Value((2.45 * m3_76684))}; invoke(t173444, NM(214), SITE(115145), t173445, uint32_t(4)); }); });
(void)({ const Value t173448 = c2_76682; invoke(t173448, NM(290), SITE(115146), nullptr, uint32_t(0)); });
(void)({ const Value t173449[] = {K_76680, Value((num(get(q2_76681, NM(77), SITE(115147))) - 0.3)), Value((num(get(q2_76681, NM(108), SITE(115148))) - 0.3)), made(SHAPE(1898), {Value(1.0), TX(866), Value((-0.08))})}; call(G.who_2910, undefined, t173449, uint32_t(4)); });
(void)({ const Value t173450 = c2_76682; invoke(t173450, NM(38), SITE(115149), nullptr, uint32_t(0)); });
(void)({ const Value t173451 = K_76680; ({ const Value t173452[] = {made(SHAPE(476), {TX(205), get(q2_76681, NM(110), SITE(115150)), get(q2_76681, NM(77), SITE(115151)), Value(1.0), Value(0.0), Value(4.4), TX(7496), Value(0.0), Value(1.0), Value(true)}), get(q2_76681, NM(108), SITE(115152)), Value(function(w12659, "", 1, {K_76680}, 2))}; invoke(t173451, NM(1476), SITE(115153), t173452, uint32_t(3)); }); });
return undefined;
}
// down2 93995
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76813 = c[0]; Value P14_76814 = c[1]; Value t_76815 = c[2]; Value a2_76816 = c[3]; Value top2_76817 = c[4]; Value h4_76818 = c[5]; Value col_76819 = c[6]; Value t173612 = c[7]; if (t173612.undef()) t173612 = Value(700.0); Value w_76820 = t173612; Value t173613 = c[8]; if (t173613.undef()) t173613 = Value(1.08); Value pitch_76821 = t173613; 
if (((num(h4_76818) * num(get(P14_76814, NM(235), SITE(115193)))) < 3.0)) {
return undefined;
}
const Value t173614 = K_76813; needObject(t173614); Value c2_76822 = get(t173614, NM(128), SITE(115194));
(void)({ const Value t173616 = ({ const Value t173615[] = {Value((num(h4_76818) * num(get(P14_76814, NM(235), SITE(115195))))), w_76820}; call(G.JF_2955, undefined, t173615, uint32_t(2)); }); set(c2_76822, NM(24), t173616, SITE(115196)); t173616; });
(void)({ const Value t173617 = TX(11); set(c2_76822, NM(28), t173617, SITE(115197)); t173617; });
(void)({ const Value t173618 = col_76819; set(c2_76822, NM(25), t173618, SITE(115198)); t173618; });
double y_76823 = (num(top2_76817) - (num(h4_76818) * 0.86));
for (Walk t173619(t_76815); t173619.next();) { Value q2_76824 = t173619.now();
{
if (equal(q2_76824, TX(8544))) {
{
(void)({ const Value t173620 = c2_76822; ({ const Value t173621[] = {Value(({ Value t173625 = ({ const Value t173622 = P14_76814; ({ const Value t173623[] = {a2_76816}; invoke(t173622, NM(83), SITE(115199), t173623, uint32_t(1)); }); }); (num(t173625) - ({ double t173624 = (0.05 * num(h4_76818)); (t173624 * num(get(P14_76814, NM(235), SITE(115200)))); })); })), ({ const Value t173626 = P14_76814; ({ const Value t173627[] = {Value(({ double t173628 = y_76823; (t173628 + (num(h4_76818) * 0.78)); }))}; invoke(t173626, NM(241), SITE(115201), t173627, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173629 = (0.1 * num(h4_76818)); (t173629 * num(get(P14_76814, NM(235), SITE(115202)))); }))), Value(({ double t173630 = (num(h4_76818) * 0.8); (t173630 * num(get(P14_76814, NM(235), SITE(115203)))); }))}; invoke(t173620, NM(44), SITE(115204), t173621, uint32_t(4)); }); });
}
} else {
{
double s2_76825 = (truthy(({ const Value t173631 = G.SMALL4_2963; ({ const Value t173632[] = {q2_76824}; invoke(t173631, NM(277), SITE(115205), t173632, uint32_t(1)); }); })) ? (0.1 * num(h4_76818)) : 0.0);
(void)({ const Value t173633 = c2_76822; ({ const Value t173634[] = {q2_76824, ({ const Value t173635 = P14_76814; ({ const Value t173636[] = {add(a2_76816, Value(s2_76825))}; invoke(t173635, NM(83), SITE(115206), t173636, uint32_t(1)); }); }), ({ const Value t173637 = P14_76814; ({ const Value t173638[] = {Value((y_76823 + s2_76825))}; invoke(t173637, NM(241), SITE(115207), t173638, uint32_t(1)); }); })}; invoke(t173633, NM(29), SITE(115208), t173634, uint32_t(3)); }); });
}
}
(void)(y_76823 = ({ double t173639 = y_76823; (t173639 - (num(h4_76818) * num(pitch_76821))); }));
}
}
(void)({ const Value t173640 = TX(12); set(c2_76822, NM(28), t173640, SITE(115209)); t173640; });
return undefined;
}
// function 94125
Value w12726(const Call& c) { (void)c;   const Value x_76944 = c.fn->held_()[0]; const Value R3_76945 = c.fn->held_()[1]; const Value k_76948 = c.fn->held_()[2]; const Value y_76946 = c.fn->held_()[3];  Value d_76950 = c[0]; 
return listed({listed({listed({Value(({ Value t173885 = add(x_76944, Value((num(d_76950) * num(R3_76945)))); (num(t173885) - (0.5 * num(k_76948))); })), Value((num(y_76946) - 0.1))}), listed({({ Value t173886 = add(x_76944, Value((num(d_76950) * num(R3_76945)))); add(t173886, Value((0.5 * num(k_76948)))); }), add(y_76946, Value((1.3 * num(k_76948))))})}), listed({listed({({ Value t173887 = add(x_76944, Value((num(d_76950) * num(R3_76945)))); add(t173887, Value((0.5 * num(k_76948)))); }), Value((num(y_76946) - 0.1))}), listed({Value(({ Value t173888 = add(x_76944, Value((num(d_76950) * num(R3_76945)))); (num(t173888) - (0.5 * num(k_76948))); })), add(y_76946, Value((1.3 * num(k_76948))))})})});
}
// turnOf 94814
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value l_77228 = c[0]; Value s2_77229 = c[1]; 
return element(l_77228, ({ const Value t174406[] = {Value((std::floor(num(s2_77229)) + std::floor((num(s2_77229) / 4.0)))), lengthOf(l_77228, SITE(115551))}; call(G.mod2_3019, undefined, t174406, uint32_t(2)); }));
}
// lookAt2 94822
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77236 = c[0]; Value X_77237 = c[1]; 
return ({ const Value t174409[] = {get(K_77236, NM(119), SITE(115554)), X_77237}; call(G.lookOf_309, undefined, t174409, uint32_t(2)); });
}
// konbini 96396
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77593 = c[0]; Value i_77594 = c[1]; Value T4_77595 = c[2]; 
const Value t174895 = T4_77595; needObject(t174895); Value r_77596 = get(t174895, NM(126), SITE(115788)); Value P14_77597 = ({ const Value t174896[] = {K_77593, T4_77595}; call(G.at6_3072, undefined, t174896, uint32_t(2)); }); Value f3_77598 = ({ const Value t174897[] = {K_77593}; call(G.near6_2238, undefined, t174897, uint32_t(1)); }); double w_77599 = (14.0 + (3.0 * num(({ const Value t174898[] = {Value(1.0)}; call(r_77596, undefined, t174898, uint32_t(1)); })))); Value s2_77600 = get(i_77594, NM(106), SITE(115789));
(void)({ const Value t174899 = P14_77597; ({ const Value t174900[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174901[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77598, undefined, t174901, uint32_t(1)); }), Value(false)}; invoke(t174899, NM(245), SITE(115790), t174900, uint32_t(3)); }); });
(void)({ Value t174902 = get(i_77594, NM(77), SITE(115791)); f3569(K_77593, P14_77597, ((-w_77599) / 2.0), w_77599, s2_77600, t174902, get(i_77594, NM(108), SITE(115792))); });
const Value t174905 = listOf(({ Value t174904 = G.KONBINI_3079; element(t174904, ({ const Value t174903[] = {s2_77600, Value(4.0)}; call(G.mod2_3019, undefined, t174903, uint32_t(2)); })); })); Value st4_77601 = element(t174905, 1.0);
(void)({ const Value t174906 = P14_77597; ({ const Value t174907[] = {listed({listed({listed({Value(((w_77599 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77599 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174908[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77598, undefined, t174908, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77597, NM(235), SITE(115793))))))}; invoke(t174906, NM(246), SITE(115794), t174907, uint32_t(3)); }); });
(void)({ const Value t174909 = st4_77601; ({ const Value t174910[] = {Value(function(w12846, "", 2, {P14_77597, Value(w_77599), K_77593}, 2))}; invoke(t174909, NM(21), SITE(115795), t174910, uint32_t(1)); }); });
(void)({ const Value t174911 = P14_77597; ({ const Value t174912[] = {Value(((w_77599 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174911, NM(82), SITE(115796), t174912, uint32_t(5)); }); });
(void)({ const Value t174913 = P14_77597; ({ const Value t174914[] = {element(({ Value t174916 = G.KONBINI_3079; element(t174916, ({ const Value t174915[] = {s2_77600, Value(4.0)}; call(G.mod2_3019, undefined, t174915, uint32_t(2)); })); }), 0.0), Value(((w_77599 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174917 = K_77593; ({ const Value t174918[] = {element(st4_77601, 0.0), Value(0.98)}; invoke(t174917, NM(233), SITE(115797), t174918, uint32_t(2)); }); })}; invoke(t174913, NM(37), SITE(115798), t174914, uint32_t(5)); }); });
(void)({ const Value t174919[] = {K_77593, P14_77597, Value(((w_77599 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8564), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2971, undefined, t174919, uint32_t(9)); });
(void)({ const Value t174920[] = {K_77593, P14_77597, Value(((w_77599 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77601, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t174920, uint32_t(8)); });
for (Walk t174921(listed({listed({Value((((-w_77599) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77599 / 2.0) + 1.0)), Value(2.0)})})); t174921.next();) { const Value t174922 = listOf(t174921.now()); Value a2_77604 = element(t174922, 0.0); Value k_77605 = element(t174922, 1.0);
if (less(({ const Value t174923[] = {add(Value(10.0), k_77605)}; call(r_77596, undefined, t174923, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174924[] = {K_77593, add(get(i_77594, NM(77), SITE(115799)), a2_77604), Value((num(get(i_77594, NM(108), SITE(115800))) - 3.2)), ({ Value t174926 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174926, double(i32((num(({ const Value t174925[] = {add(Value(14.0), k_77605)}; call(r_77596, undefined, t174925, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174927[] = {add(Value(18.0), k_77605)}; call(r_77596, undefined, t174927, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77600, k_77605)}; call(G.park3_3075, undefined, t174924, uint32_t(6)); });
}
}
return undefined;
}
// rockpair 97537
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78018 = c[0]; Value i_78019 = c[1]; Value T4_78020 = c[2]; 
Value P14_78021 = ({ const Value t176148[] = {K_78018, get(T4_78020, NM(83), SITE(116429)), ({ const Value t176149 = K_78018; ({ const Value t176150[] = {Value(0.0), get(i_78019, NM(108), SITE(116430))}; invoke(t176149, NM(297), SITE(116431), t176150, uint32_t(2)); }); }), get(T4_78020, NM(235), SITE(116432)), get(T4_78020, NM(48), SITE(116433))}; call(G.pen6_2956, undefined, t176148, uint32_t(5)); }); Value q2_78022 = ({ const Value t176151 = T4_78020; ({ const Value t176152[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t176151, NM(240), SITE(116434), t176152, uint32_t(1)); }); }); Value g_78023 = ({ const Value t176153 = T4_78020; ({ const Value t176154[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t176153, NM(240), SITE(116435), t176154, uint32_t(1)); }); });
(void)({ const Value t176155 = P14_78021; ({ const Value t176156[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_78022}; invoke(t176155, NM(245), SITE(116436), t176156, uint32_t(2)); }); });
(void)({ const Value t176157 = P14_78021; ({ const Value t176158[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_78023, Value(false)}; invoke(t176157, NM(245), SITE(116437), t176158, uint32_t(3)); }); });
(void)({ const Value t176159 = P14_78021; ({ const Value t176160[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_78022}; invoke(t176159, NM(245), SITE(116438), t176160, uint32_t(2)); }); });
(void)({ const Value t176161 = P14_78021; ({ const Value t176162[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t176163 = T4_78020; ({ const Value t176164[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t176163, NM(240), SITE(116439), t176164, uint32_t(1)); }); }), Value(1.0)}; invoke(t176161, NM(246), SITE(116440), t176162, uint32_t(3)); }); });
(void)({ const Value t176165[] = {K_78018, P14_78021, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2977, undefined, t176165, uint32_t(7)); });
(void)({ const Value t176166[] = {K_78018, P14_78021, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t176166, uint32_t(6)); });
(void)({ const Value t176167 = get(K_78018, NM(128), SITE(116441)); invoke(t176167, NM(31), SITE(116442), nullptr, uint32_t(0)); });
(void)({ const Value t176168 = get(K_78018, NM(128), SITE(116443)); ({ const Value t176169[] = {Value(0.0), Value(((-9.0) * num(get(P14_78021, NM(235), SITE(116444)))))}; invoke(t176168, NM(180), SITE(116445), t176169, uint32_t(2)); }); });
(void)({ const Value t176170 = get(K_78018, NM(128), SITE(116446)); invoke(t176170, NM(38), SITE(116447), nullptr, uint32_t(0)); });
(void)({ const Value t176171[] = {K_78018, P14_78021, Value((-10.0)), Value(11.0)}; call(G.surf_3096, undefined, t176171, uint32_t(4)); });
return undefined;
}
// rail 98217
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value t_78453 = c[0]; 
return Value(Jmin(1.0, ({ double t177315 = ({ double t177313 = (0.06 + (0.7 * num(({ const Value t177311[] = {t_78453, Value(8.2), Value(1.2)}; call(G.bump_3128, undefined, t177311, uint32_t(3)); })))); (t177313 + (0.4 * num(({ const Value t177312[] = {t_78453, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177312, uint32_t(3)); })))); }); (t177315 + (0.9 * num(({ const Value t177314[] = {t_78453, Value(19.6), Value(2.0)}; call(G.bump_3128, undefined, t177314, uint32_t(3)); })))); })));
}
// roadwork 98397
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78568 = c[0]; Value q2_78569 = c[1]; Value T4_78570 = c[2]; 
Value P14_78571 = ({ const Value t177679[] = {K_78568, T4_78570}; call(G.at7_3111, undefined, t177679, uint32_t(2)); }); Value f3_78572 = ({ const Value t177680[] = {K_78568}; call(G.near6_2238, undefined, t177680, uint32_t(1)); }); const Value t177681 = K_78568; needObject(t177681); Value L3_78573 = get(t177681, NM(171), SITE(117253)); double on13_78574 = double(i32(std::floor((num(get(K_78568, NM(123), SITE(117254))) * 1.3))) & i32(1.0));
(void)({ const Value t177682 = T4_78570; ({ const Value t177683[] = {get(T4_78570, NM(7), SITE(117255)), get(T4_78570, NM(8), SITE(117256)), Value(2.4)}; invoke(t177682, NM(315), SITE(117257), t177683, uint32_t(3)); }); });
{ double e_78577 = 0.0;
for (; (e_78577 < 6.0); (e_78577 = (e_78577 + 1.0))) {
{
double a2_78578 = ((-3.4) + (e_78577 * 1.3));
(void)({ const Value t177685 = P14_78571; ({ const Value t177686[] = {listed({listed({Value((a2_78578 - 0.2)), Value(0.0)}), listed({Value((a2_78578 - 0.05)), Value(0.68)}), listed({Value((a2_78578 + 0.05)), Value(0.68)}), listed({Value((a2_78578 + 0.2)), Value(0.0)})}), ({ const Value t177687[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_78572, undefined, t177687, uint32_t(1)); })}; invoke(t177685, NM(245), SITE(117258), t177686, uint32_t(2)); }); });
(void)({ const Value t177688 = P14_78571; ({ const Value t177689[] = {Value((a2_78578 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t177690[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78572, undefined, t177690, uint32_t(1)); }), Value(false)}; invoke(t177688, NM(82), SITE(117259), t177689, uint32_t(6)); }); });
if (truthy(({ const bool t177692 = less(({ const Value t177691[] = {K_78568}; call(G.eve3_2965, undefined, t177691, uint32_t(1)); }), Value(0.1), 1); !t177692 ? Value(t177692) : Value(double(i32((e_78577 + on13_78574)) & i32(1.0))); }))) {
{
(void)({ const Value t177693 = P14_78571; ({ const Value t177694[] = {Value(a2_78578), Value(0.76), Value(0.06), ({ const Value t177695 = K_78568; ({ const Value t177696[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t177695, NM(233), SITE(117260), t177696, uint32_t(1)); }); }), Value(false)}; invoke(t177693, NM(231), SITE(117261), t177694, uint32_t(5)); }); });
(void)({ const Value t177697[] = {K_78568, ({ const Value t177698 = P14_78571; ({ const Value t177699[] = {Value(a2_78578)}; invoke(t177698, NM(83), SITE(117262), t177699, uint32_t(1)); }); }), ({ const Value t177700 = P14_78571; ({ const Value t177701[] = {Value(0.76)}; invoke(t177700, NM(241), SITE(117263), t177701, uint32_t(1)); }); }), Value((0.8 * num(get(P14_78571, NM(235), SITE(117264))))), G.RED15_2949, Value((0.5 * num(({ const Value t177702[] = {K_78568}; call(G.eve3_2965, undefined, t177702, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177697, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t177703 = P14_78571; ({ const Value t177704[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t177705[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78572, undefined, t177705, uint32_t(1)); })}; invoke(t177703, NM(82), SITE(117265), t177704, uint32_t(5)); }); });
(void)({ const Value t177706 = P14_78571; ({ const Value t177707[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t177708[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_78572, undefined, t177708, uint32_t(1)); }), Value(false)}; invoke(t177706, NM(82), SITE(117266), t177707, uint32_t(6)); }); });
(void)({ const Value t177709 = P14_78571; ({ const Value t177710[] = {TX(8636), Value(0.0), Value(0.64), Value(0.42), ({ const Value t177711[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78572, undefined, t177711, uint32_t(1)); })}; invoke(t177709, NM(37), SITE(117267), t177710, uint32_t(5)); }); });
(void)({ const Value t177712 = P14_78571; ({ const Value t177713[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t177714[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_78572, undefined, t177714, uint32_t(1)); }), Value(1.0)}; invoke(t177712, NM(246), SITE(117268), t177713, uint32_t(3)); }); });
double w_78575 = std::sin((num(get(K_78568, NM(123), SITE(117269))) * 2.6)); Value Q2_78576 = ({ const Value t177715[] = {K_78568, ({ Value t177716 = get(T4_78570, NM(7), SITE(117270)); add(t177716, Value((4.2 * num(get(T4_78570, NM(235), SITE(117271)))))); }), get(T4_78570, NM(8), SITE(117272)), get(T4_78570, NM(235), SITE(117273)), get(T4_78570, NM(239), SITE(117274))}; call(G.pen6_2956, undefined, t177715, uint32_t(5)); });
(void)({ const Value t177717 = K_78568; ({ const Value t177718[] = {add(get(q2_78569, NM(77), SITE(117275)), Value(4.2)), get(q2_78569, NM(108), SITE(117276)), ({ Obj* t177719 = object(7); copyInto(t177719, ({ const Value t177720 = K_78568; ({ const Value t177721[] = {get(q2_78569, NM(110), SITE(117277))}; invoke(t177720, NM(353), SITE(117278), t177721, uint32_t(1)); }); })); t177719->put(NM(130), TX(8637)); t177719->put(NM(131), TX(8637)); t177719->put(NM(143), Value(4.0)); t177719->put(NM(144), TX(6495)); t177719->put(NM(114), Value((-1.0))); t177719->put(NM(113), TX(657)); Value{t177719}; })}; invoke(t177717, NM(125), SITE(117279), t177718, uint32_t(3)); }); });
(void)({ const Value t177722 = Q2_78576; ({ const Value t177723[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t177724[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_78572, undefined, t177724, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_78571, NM(235), SITE(117280))))))}; invoke(t177722, NM(246), SITE(117281), t177723, uint32_t(3)); }); });
(void)({ const Value t177725 = Q2_78576; ({ const Value t177726[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_78575 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_78575 * 0.7)))))})})}), ({ const Value t177727 = K_78568; ({ const Value t177728[] = {({ const Value t177729 = K_78568; ({ const Value t177730[] = {({ const Value t177731 = L3_78573; ({ const Value t177732[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t177731, NM(267), SITE(117282), t177732, uint32_t(1)); }); }), G.RED15_2949, ({ const Value t177733[] = {K_78568}; call(G.eve3_2965, undefined, t177733, uint32_t(1)); })}; invoke(t177729, NM(234), SITE(117283), t177730, uint32_t(3)); }); })}; invoke(t177727, NM(233), SITE(117284), t177728, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_78571, NM(235), SITE(117285))))))}; invoke(t177725, NM(246), SITE(117286), t177726, uint32_t(3)); }); });
if (less(({ const Value t177734 = T4_78570; ({ const Value t177735[] = {Value(2.0)}; invoke(t177734, NM(126), SITE(117287), t177735, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_78579 = (-7.6);
(void)({ const Value t177736 = P14_78571; ({ const Value t177737[] = {Value(a2_78579), Value(0.3), Value(2.4), Value(0.9), ({ const Value t177738[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78572, undefined, t177738, uint32_t(1)); })}; invoke(t177736, NM(82), SITE(117288), t177737, uint32_t(5)); }); });
(void)({ const Value t177739 = P14_78571; ({ const Value t177740[] = {Value((a2_78579 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t177741[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78572, undefined, t177741, uint32_t(1)); })}; invoke(t177739, NM(82), SITE(117289), t177740, uint32_t(5)); }); });
(void)({ const Value t177742 = P14_78571; ({ const Value t177743[] = {Value((a2_78579 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t177744[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_78572, undefined, t177744, uint32_t(1)); }), Value(false)}; invoke(t177742, NM(82), SITE(117290), t177743, uint32_t(6)); }); });
(void)({ const Value t177745 = P14_78571; ({ const Value t177746[] = {Value((a2_78579 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t177747[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78572, undefined, t177747, uint32_t(1)); })}; invoke(t177745, NM(82), SITE(117291), t177746, uint32_t(5)); }); });
(void)({ const Value t177748 = P14_78571; ({ const Value t177749[] = {({ const Value t177750 = listed({listed({Value((a2_78579 + 1.6)), Value(1.4)}), listed({Value((a2_78579 + 2.6)), Value(3.2), Value((a2_78579 + 3.4)), Value(2.6)}), listed({Value((a2_78579 + 4.0)), Value(1.4)}), listed({Value((a2_78579 + 3.8)), Value(1.3)}), listed({Value((a2_78579 + 3.2)), Value(2.3), Value((a2_78579 + 2.6)), Value(2.6)}), listed({Value((a2_78579 + 1.9)), Value(1.2)})}); ({ const Value t177751[] = {Value(function(w12984, "", 1, {}, 2))}; invoke(t177750, NM(16), SITE(117292), t177751, uint32_t(1)); }); }), ({ const Value t177752[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78572, undefined, t177752, uint32_t(1)); })}; invoke(t177748, NM(481), SITE(117293), t177749, uint32_t(2)); }); });
(void)({ const Value t177753 = P14_78571; ({ const Value t177754[] = {listed({listed({Value((a2_78579 + 3.6)), Value(1.5)}), listed({Value((a2_78579 + 4.3)), Value(1.4)}), listed({Value((a2_78579 + 4.1)), Value(0.7)}), listed({Value((a2_78579 + 3.5)), Value(0.9)})}), ({ const Value t177755[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_78572, undefined, t177755, uint32_t(1)); })}; invoke(t177753, NM(245), SITE(117294), t177754, uint32_t(2)); }); });
}
}
return undefined;
}
// rickshaw 98825
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K_78882 = c[0]; Value q2_78883 = c[1]; Value T4_78884 = c[2]; 
Value one8_78885 = Value(function(w13029, "one8", 3, {K_78882, q2_78883, T4_78884}, 2));
(void)({ const Value t178680[] = {K_78882, get(q2_78883, NM(77), SITE(117846)), get(q2_78883, NM(108), SITE(117847)), get(q2_78883, NM(110), SITE(117848)), Value(60.0), Value(1.9), Value(object()), one8_78885}; call(G.goes_3076, undefined, t178680, uint32_t(8)); });
return undefined;
}
// cyclists 99107
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79092 = c[0]; Value q2_79093 = c[1]; Value T4_79094 = c[2]; 
double n3_79095 = (2.0 + double(i32((num(({ const Value t179273 = T4_79094; ({ const Value t179274[] = {Value(1.0)}; invoke(t179273, NM(126), SITE(118162), t179274, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79096 = (less(({ const Value t179275 = T4_79094; ({ const Value t179276[] = {Value(2.0)}; invoke(t179275, NM(126), SITE(118163), t179276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179280 = listOf(({ const Value t179277[] = {get(K_79092, NM(123), SITE(118164)), Value(6.4), Value(170.0), Value((num(({ const Value t179278 = T4_79094; ({ const Value t179279[] = {Value(3.0)}; invoke(t179278, NM(126), SITE(118165), t179279, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3016, undefined, t179277, uint32_t(5)); })); Value u_79097 = element(t179280, 0.0); Value a2_79098 = element(t179280, 1.0); Value g_79099 = get(get(K_79092, NM(128), SITE(118166)), NM(45), SITE(118167)); Value H6_79100 = get(get(K_79092, NM(119), SITE(118168)), NM(40), SITE(118169));
if (less(a2_79098, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179282 = get(K_79092, NM(128), SITE(118170)); ({ const double t179281 = (num(g_79099) * num(a2_79098)); set(t179282, NM(45), Value(t179281), SITE(118171)); t179281; }); });
{ double j_79101 = 0.0;
for (; (j_79101 < n3_79095); (j_79101 = (j_79101 + 1.0))) {
(void)({ const Value t179284 = K_79092; ({ const Value t179285[] = {made(SHAPE(1925), {TX(1969), add(Value(700.0), ({ const Value t179286[] = {({ Value t179287 = get(q2_79093, NM(110), SITE(118172)); add(t179287, Value(j_79101)); }), Value(90.0)}; call(G.mod2_3019, undefined, t179286, uint32_t(2)); })), ({ Value t179288 = get(q2_79093, NM(77), SITE(118173)); add(t179288, Value((dir_79096 * (num(u_79097) - (j_79101 * 3.1))))); }), Value(dir_79096), Value((6.4 * dir_79096)), Value(1.8), ({ Value t179289 = listed({TX(552), TX(8698), TX(7388)}); element(t179289, Jmod(j_79101, 3.0)); }), Value(((num(u_79097) - (j_79101 * 3.1)) / 0.34))}), get(q2_79093, NM(108), SITE(118174)), H6_79100}; invoke(t179284, NM(1476), SITE(118175), t179285, uint32_t(3)); }); });
} }
(void)({ const Value t179290 = g_79099; set(get(K_79092, NM(128), SITE(118176)), NM(45), t179290, SITE(118177)); t179290; });
return undefined;
}
// roof 99376
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79227 = c[0]; Value i_79228 = c[1]; Value B12_79229 = c[2]; Value T4_79230 = c[3]; Value box10_79231 = c[4]; 
Value P14_79232 = ({ const Value t179633[] = {K_79227, ({ const Value t179634 = B12_79229; ({ const Value t179635[] = {Value(0.0)}; invoke(t179634, NM(83), SITE(118368), t179635, uint32_t(1)); }); }), ({ const Value t179636 = B12_79229; ({ const Value t179637[] = {Value(0.0)}; invoke(t179636, NM(241), SITE(118369), t179637, uint32_t(1)); }); }), get(B12_79229, NM(235), SITE(118370)), get(T4_79230, NM(239), SITE(118371))}; call(G.pen6_2956, undefined, t179633, uint32_t(5)); }); Value F6_79233 = ({ const Value t179638[] = {Value(22.0)}; call(box10_79231, undefined, t179638, uint32_t(1)); }); double y_79234 = 4.9; const Value t179639 = K_79227; needObject(t179639); Value c2_79236 = get(t179639, NM(128), SITE(118372)); Value L3_79237 = get(t179639, NM(171), SITE(118373)); Value acc_79238 = f13084(get(T4_79230, NM(867), SITE(118374)), K_79227, T4_79230);
(void)({ const Value t179640 = c2_79236; invoke(t179640, NM(159), SITE(118375), nullptr, uint32_t(0)); });
(void)({ const Value t179641 = c2_79236; ({ const Value t179642[] = {({ const Value t179643 = B12_79229; ({ const Value t179644[] = {Value((-13.0))}; invoke(t179643, NM(83), SITE(118376), t179644, uint32_t(1)); }); }), ({ const Value t179645 = B12_79229; ({ const Value t179646[] = {Value(y_79234)}; invoke(t179645, NM(241), SITE(118377), t179646, uint32_t(1)); }); })}; invoke(t179641, NM(166), SITE(118378), t179642, uint32_t(2)); }); });
(void)({ const Value t179647 = c2_79236; ({ const Value t179648[] = {({ const Value t179649 = B12_79229; ({ const Value t179650[] = {Value(13.0)}; invoke(t179649, NM(83), SITE(118379), t179650, uint32_t(1)); }); }), ({ const Value t179651 = B12_79229; ({ const Value t179652[] = {Value(y_79234)}; invoke(t179651, NM(241), SITE(118380), t179652, uint32_t(1)); }); })}; invoke(t179647, NM(165), SITE(118381), t179648, uint32_t(2)); }); });
(void)({ const Value t179653 = c2_79236; ({ const Value t179654[] = {({ const Value t179655 = F6_79233; ({ const Value t179656[] = {Value(13.0)}; invoke(t179655, NM(83), SITE(118382), t179656, uint32_t(1)); }); }), ({ const Value t179657 = F6_79233; ({ const Value t179658[] = {Value(y_79234)}; invoke(t179657, NM(241), SITE(118383), t179658, uint32_t(1)); }); })}; invoke(t179653, NM(165), SITE(118384), t179654, uint32_t(2)); }); });
(void)({ const Value t179659 = c2_79236; ({ const Value t179660[] = {({ const Value t179661 = F6_79233; ({ const Value t179662[] = {Value((-13.0))}; invoke(t179661, NM(83), SITE(118385), t179662, uint32_t(1)); }); }), ({ const Value t179663 = F6_79233; ({ const Value t179664[] = {Value(y_79234)}; invoke(t179663, NM(241), SITE(118386), t179664, uint32_t(1)); }); })}; invoke(t179659, NM(165), SITE(118387), t179660, uint32_t(2)); }); });
(void)({ const Value t179665 = c2_79236; invoke(t179665, NM(164), SITE(118388), nullptr, uint32_t(0)); });
(void)({ const Value t179673 = ({ const Value t179666 = K_79227; ({ const Value t179667[] = {({ const Value t179668 = K_79227; ({ const Value t179669[] = {({ const Value t179670 = T4_79230; ({ const Value t179671[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179670, NM(633), SITE(118389), t179671, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179672[] = {K_79227}; call(G.eve3_2965, undefined, t179672, uint32_t(1)); }))))}; invoke(t179668, NM(234), SITE(118390), t179669, uint32_t(3)); }); })}; invoke(t179666, NM(233), SITE(118391), t179667, uint32_t(1)); }); }); set(c2_79236, NM(25), t179673, SITE(118392)); t179673; });
(void)({ const Value t179674 = c2_79236; invoke(t179674, NM(161), SITE(118393), nullptr, uint32_t(0)); });
(void)({ const Value t179675 = P14_79232; ({ const Value t179676[] = {Value((-13.4)), Value((y_79234 - 0.05)), Value(26.8), Value(1.1), f13084(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79227, T4_79230)}; invoke(t179675, NM(82), SITE(118394), t179676, uint32_t(5)); }); });
(void)({ const Value t179677 = P14_79232; ({ const Value t179678[] = {Value((-13.4)), Value((y_79234 - 0.05)), Value(26.8), Value(0.34), acc_79238, Value(false)}; invoke(t179677, NM(82), SITE(118395), t179678, uint32_t(6)); }); });
for (Walk t179679(listed({listed({Value((-8.0)), TX(8708), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8709), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8710), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179679.next();) { const Value t179680 = listOf(t179679.now()); Value a2_79240 = element(t179680, 0.0); Value t_79241 = element(t179680, 1.0); Value q2_79242 = element(t179680, 2.0);
(void)({ const Value t179681 = P14_79232; ({ const Value t179682[] = {t_79241, a2_79240, Value((y_79234 + 0.42)), Value(0.46), ({ const Value t179683 = K_79227; ({ const Value t179684[] = {(less(({ const Value t179689[] = {K_79227}; call(G.eve3_2965, undefined, t179689, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179685 = K_79227; ({ const Value t179686[] = {q2_79242, G.WHITE23_2945, Value(0.1)}; invoke(t179685, NM(234), SITE(118396), t179686, uint32_t(3)); }); }) : ({ const Value t179687 = L3_79237; ({ const Value t179688[] = {q2_79242}; invoke(t179687, NM(267), SITE(118397), t179688, uint32_t(1)); }); })), Value(0.96)}; invoke(t179683, NM(233), SITE(118398), t179684, uint32_t(2)); }); })}; invoke(t179681, NM(37), SITE(118399), t179682, uint32_t(5)); }); });
}
if (less(({ const Value t179690[] = {K_79227}; call(G.eve3_2965, undefined, t179690, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179695 = ({ const Value t179691 = K_79227; ({ const Value t179692[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179693[] = {({ const Value t179694[] = {K_79227}; call(G.eve3_2965, undefined, t179694, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t179693, uint32_t(3)); }))))}; invoke(t179691, NM(233), SITE(118400), t179692, uint32_t(2)); }); }); set(c2_79236, NM(25), t179695, SITE(118401)); t179695; });
{ double e_79243 = (-11.0);
for (; (e_79243 <= 11.0); (void)(e_79243 = (e_79243 + 3.2))) {
(void)({ const Value t179697 = c2_79236; ({ const Value t179698[] = {({ const Value t179699 = B12_79229; ({ const Value t179700[] = {Value(e_79243)}; invoke(t179699, NM(83), SITE(118402), t179700, uint32_t(1)); }); }), ({ const Value t179701 = B12_79229; ({ const Value t179702[] = {Value((y_79234 - 0.12))}; invoke(t179701, NM(241), SITE(118403), t179702, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79229, NM(235), SITE(118404))))), Value(1.7)}; invoke(t179697, NM(44), SITE(118405), t179698, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 100525
Value w13166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79514 = c[0]; 
(void)({ const Value t180098 = ({ const Value t180097[] = {get(self, NM(4), SITE(118637))}; call(G.heavenOf_1440, undefined, t180097, uint32_t(1)); }); ({ const Value t180099[] = {K_79514}; invoke(t180098, NM(1188), SITE(118638), t180099, uint32_t(1)); }); });
return Value(1.0);
}
// one 100768
Value w13196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79670 = c[0]; 
Value c2_79671 = get(get(self, NM(219), SITE(118855)), NM(128), SITE(118856)); double z_79672 = 150.0; double n3_79673 = 8.0; double T4_79674 = ({ double t180346 = G.TREE_3196; (t180346 * num(get(q2_79670, NM(177), SITE(118857)))); }); double high4_79675 = 10.0; double k_79676 = 2.0; double m3_79677 = ((T4_79674 / k_79676) / high4_79675); Value hour_79678 = get(self, NM(102), SITE(118858));
(void)({ const double t180347 = 12.4; set(self, NM(102), Value(t180347), SITE(118859)); t180347; });
(void)({ const Value t180348 = c2_79671; ({ const Value t180349[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180348, NM(1039), SITE(118860), t180349, uint32_t(6)); }); });
(void)({ const Value t180350 = c2_79671; ({ const Value t180351[] = {Value(0.0), Value(0.0), Value(G.TREE_3196), Value(G.TREE_3196)}; invoke(t180350, NM(1771), SITE(118861), t180351, uint32_t(4)); }); });
(void)({ const Value t180352 = c2_79671; invoke(t180352, NM(31), SITE(118862), nullptr, uint32_t(0)); });
(void)({ const Value t180353 = Value(function(w13197, "", 0, {}, 2)); set(c2_79671, NM(290), t180353, SITE(118863)); t180353; });
{ Finally fin_180354([&] {
(void)eraseName(c2_79671, NM(290));
(void)({ const Value t180355 = c2_79671; invoke(t180355, NM(38), SITE(118864), nullptr, uint32_t(0)); });
(void)({ const Value t180356 = hour_79678; set(self, NM(102), t180356, SITE(118865)); t180356; });
});
try {
(void)({ const Value t180358 = self; ({ const Value t180359[] = {c2_79671, Value(1200.0), Value(900.0), made(SHAPE(1935), {({ const Value t180360 = get(self, NM(53), SITE(118866)); !t180360.none() ? t180360 : Value(0.0); }), Value(((m3_79677 * z_79672) / 30.0)), Value(1.0)}), Value(function(w13198, "", 1, {c2_79671, Value(n3_79673), Value(z_79672), q2_79670, Value(high4_79675), Value(k_79676)}, 2))}; invoke(t180358, NM(2010), SITE(118867), t180359, uint32_t(5)); }); });
}
 catch (Thrown& t180357) { (void)t180357; Value e_79690 = t180357.v;
(void)({ const Value t180361 = global(NM(2281), SITE(118868)); ({ const Value t180362[] = {TX(256), get(q2_79670, NM(64), SITE(118869)), get(e_79690, NM(2597), SITE(118870))}; invoke(t180361, NM(36), SITE(118871), t180362, uint32_t(3)); }); });
} }
(void)({ const Value t180363 = get(self, NM(312), SITE(118872)); ({ const Value t180364[] = {get(self, NM(2636), SITE(118873)), get(c2_79671, NM(1498), SITE(118874)), Value(({ double t180365 = Jmod(num(get(q2_79670, NM(115), SITE(118875))), 8.0); (t180365 * G.TREE_3196); })), Value(({ double t180366 = double(i32(num(get(q2_79670, NM(115), SITE(118876)))) >> (u32(3.0) & 31)); (t180366 * G.TREE_3196); })), Value(false)}; invoke(t180363, NM(161), SITE(118877), t180364, uint32_t(5)); }); });
return undefined;
}
// up6 105175
double f13470(Value s2_81300, Value o_81301, Value sc_81289, Value out10_81292) { 
Value p_81302 = ({ const Value t183841 = sc_81289; ({ const Value t183842[] = {s2_81300, out10_81292}; invoke(t183841, NM(173), SITE(120744), t183842, uint32_t(2)); }); });
return (less(o_81301, add(get(p_81302, NM(1666), SITE(120747)), Value(0.05)), 1) ? ({ Value t183845 = ({ const Value t183843 = sc_81289; ({ const Value t183844[] = {p_81302, Value(1.0), o_81301, s2_81300}; invoke(t183843, NM(1166), SITE(120745), t183844, uint32_t(4)); }); }); (num(t183845) - num(get(p_81302, NM(200), SITE(120746)))); }) : 0.0);
}
Value w13470(const Call& c) { (void)c; const Value sc_81289 = c.fn->held_()[0]; const Value out10_81292 = c.fn->held_()[1]; return Value(f13470(c[0], c[1], sc_81289, out10_81292)); }
// over 105820
Value w13533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81574 = c[0]; Value s2_81575 = c[1]; Value z_81576 = c[2]; 
double q2_81577 = 0.0;
for (Walk t184368(get(M7_81574, NM(76), SITE(121143))); t184368.next();) { Value h4_81578 = t184368.now();
{
double d_81579 = (({ double t184369 = (num(s2_81575) - num(get(h4_81578, NM(95), SITE(121144)))); Jmin(t184369, (num(get(h4_81578, NM(96), SITE(121145))) - num(s2_81575))); }) + 18.0);
if (((d_81579 <= 0.0) || less(z_81576, add(get(h4_81578, NM(127), SITE(121146)), Value(60.0)), 1))) {
continue;
}
double u_81580 = Jmin(1.0, (num(z_81576) / num(get(h4_81578, NM(127), SITE(121147))))); double arch4_81581 = (equal(get(h4_81578, NM(56), SITE(121148)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81580) * u_81580)))) : (1.0 - ((0.28 * u_81580) * u_81580)));
(void)(q2_81577 = ({ double t184371 = q2_81577; Jmax(t184371, ((5.0 + (({ double t184370 = (num(get(h4_81578, NM(428), SITE(121149))) * arch4_81581); (t184370 * (1.0 - std::exp(((-d_81579) / (equal(get(h4_81578, NM(56), SITE(121150)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81577);
}
// function 106115
Value w13601(const Call& c) { (void)c;     Value p_81932 = c[0]; Value q2_81933 = c[1]; 
return Value((num(p_81932) - num(q2_81933)));
}
// lake 106532
Value w13725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82552 = c[0]; Value l_82553 = c[1]; Value o_82554 = c[2]; Value z0_82555 = c[3]; Value z1_82556 = c[4]; Value U2_82557 = c[5]; 
const Value t185716 = k_82552; needObject(t185716); Value band5_82558 = get(t185716, NM(568), SITE(121925)); Value fine_82559 = get(t185716, NM(832), SITE(121926));
(void)({ const Value t185717[] = {l_82553, ({ const Value t185718[] = {z0_82555}; call(o_82554, undefined, t185718, uint32_t(1)); }), Value(0.02), ({ const Value t185719[] = {z0_82555}; call(o_82554, undefined, t185719, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82557, Value(3.0))}; call(band5_82558, undefined, t185717, uint32_t(7)); });
Value n3_82560 = (truthy(fine_82559) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82561 = 0.0;
for (; ({ double t185721 = (i_82561 + 1.0); less(Value(t185721), lengthOf(n3_82560, SITE(121927)), 0); }); (i_82561 = (i_82561 + 1.0))) {
(void)({ const Value t185722[] = {l_82553, ({ const Value t185723[] = {element(n3_82560, i_82561)}; call(o_82554, undefined, t185723, uint32_t(1)); }), Value((-2.6)), ({ const Value t185724[] = {element(n3_82560, (i_82561 + 1.0))}; call(o_82554, undefined, t185724, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82557, Value(1.0))}; call(band5_82558, undefined, t185722, uint32_t(7)); });
} }
(void)({ const Value t185725[] = {l_82553, ({ const Value t185726[] = {z1_82556}; call(o_82554, undefined, t185726, uint32_t(1)); }), Value((-2.7)), ({ const Value t185727[] = {z1_82556}; call(o_82554, undefined, t185727, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82557, Value(3.0))}; call(band5_82558, undefined, t185725, uint32_t(7)); });
return undefined;
}
// free 106605
Value w13741(const Call& c) { (void)c;      
return undefined;
}
// km 106634
Value w13745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82670 = c[0]; Value out10_82671 = c[1]; Value i_82672 = c[2]; 
(void)({ const bool t185863 = true; set(i_82672, NM(860), Value(t185863), SITE(122044)); t185863; });
Value c2_82673 = get(self, NM(128), SITE(122045)); double w_82674 = 96.0; double h4_82675 = 48.0;
(void)({ const double t185864 = w_82674; set(get(c2_82673, NM(1498), SITE(122046)), NM(27), Value(t185864), SITE(122047)); t185864; });
(void)({ const double t185865 = h4_82675; set(get(c2_82673, NM(1498), SITE(122048)), NM(40), Value(t185865), SITE(122049)); t185865; });
(void)({ const Value t185866 = TX(8774); set(c2_82673, NM(25), t185866, SITE(122050)); t185866; });
(void)({ const Value t185867 = c2_82673; ({ const Value t185868[] = {Value(0.0), Value(0.0), Value(w_82674), Value(h4_82675)}; invoke(t185867, NM(44), SITE(122051), t185868, uint32_t(4)); }); });
(void)({ const Value t185869 = TX(8775); set(c2_82673, NM(158), t185869, SITE(122052)); t185869; });
(void)({ const double t185870 = 3.0; set(c2_82673, NM(162), Value(t185870), SITE(122053)); t185870; });
(void)({ const Value t185871 = c2_82673; ({ const Value t185872[] = {Value(2.0), Value(2.0), Value((w_82674 - 4.0)), Value((h4_82675 - 4.0))}; invoke(t185871, NM(361), SITE(122054), t185872, uint32_t(4)); }); });
(void)({ const Value t185873 = TX(8776); set(c2_82673, NM(25), t185873, SITE(122055)); t185873; });
(void)({ const Value t185874 = TX(8777); set(c2_82673, NM(24), t185874, SITE(122056)); t185874; });
(void)({ const Value t185875 = TX(11); set(c2_82673, NM(28), t185875, SITE(122057)); t185875; });
(void)({ const Value t185876 = TX(2426); set(c2_82673, NM(1739), t185876, SITE(122058)); t185876; });
(void)({ const Value t185877 = c2_82673; ({ const Value t185878[] = {get(i_82672, NM(37), SITE(122059)), Value((w_82674 / 2.0)), Value(((h4_82675 / 2.0) + 2.0))}; invoke(t185877, NM(29), SITE(122060), t185878, uint32_t(3)); }); });
Value t_82676 = ({ const Value t185879 = get(self, NM(312), SITE(122061)); ({ const Value t185880[] = {Value(w_82674), Value(h4_82675)}; invoke(t185879, NM(1321), SITE(122062), t185880, uint32_t(2)); }); });
(void)({ const Value t185881 = get(self, NM(312), SITE(122063)); ({ const Value t185882[] = {t_82676, get(c2_82673, NM(1498), SITE(122064))}; invoke(t185881, NM(161), SITE(122065), t185882, uint32_t(2)); }); });
(void)({ const Value t185883 = made(SHAPE(1982), {t_82676, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13746, "free", 0, {t_82676, self}, 2))}); set(i_82672, NM(1729), t185883, SITE(122066)); t185883; });
Value p_82677 = ({ const Value t185884 = sc_82670; ({ const Value t185885[] = {Value((num(get(i_82672, NM(83), SITE(122067))) - 1.4)), out10_82671}; invoke(t185884, NM(173), SITE(122068), t185885, uint32_t(2)); }); });
(void)({ const Value t185886 = sc_82670; ({ const Value t185887[] = {i_82672, out10_82671, p_82677, Value((-7.15)), get(p_82677, NM(200), SITE(122069))}; invoke(t185886, NM(632), SITE(122070), t185887, uint32_t(5)); }); });
return undefined;
}
// function 106925
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82855 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82856 = c[0]; 
return ({ const Value t186218[] = {i_82855->v, B12_82856}; call(G.lockHull_2838, undefined, t186218, uint32_t(2)); });
}
// lum 107013
Value w13800(const Call& c) { (void)c;     Value c2_82970 = c[0]; 
return Value((truthy(c2_82970) ? ({ double t186327 = ({ double t186326 = (num(element(c2_82970, 0.0)) * 0.3); (t186326 + (num(element(c2_82970, 1.0)) * 0.59)); }); (t186327 + (num(element(c2_82970, 2.0)) * 0.11)); }) : 128.0));
}
// clamp12 108373
Value w13862(const Call& c) { (void)c;     Value x_83104 = c[0]; Value t186592 = c[1]; if (t186592.undef()) t186592 = Value(0.0); Value a2_83105 = t186592; Value t186593 = c[2]; if (t186593.undef()) t186593 = Value(1.0); Value b_83106 = t186593; 
return (less(x_83104, a2_83105, 0) ? a2_83105 : (less(x_83104, b_83106, 1) ? b_83106 : x_83104));
}
// stalls2 110372
Value w13938(const Call& c) { (void)c;     Value w_83394 = c[0]; Value X_83395 = c[1]; 
Value R3_83396 = ({ const Value t187293 = get(({ const Value t187291 = w_83394; ({ const Value t187292[] = {X_83395}; invoke(t187291, NM(87), SITE(123192), t187292, uint32_t(1)); }); }), NM(90), SITE(123193)); truthy(t187293) ? t187293 : Value(object()); });
return Value((equal(get(get(w_83394, NM(78), SITE(123198)), NM(49), SITE(123199)), TX(53)) ? (truthy(get(R3_83396, NM(1551), SITE(123194))) ? 5.6 : 0.0) : ((equal(get(get(w_83394, NM(78), SITE(123195)), NM(49), SITE(123196)), TX(70)) && !equal(get(R3_83396, NM(91), SITE(123197)), TX(39))) ? 7.3 : 0.0)));
}
// constructor 110379
Value w13939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187294 = c[0]; if (t187294.undef()) t187294 = Value(3000.0); Value n3_83397 = t187294; 
(void)({ const Value t187296 = ({ const Value t187295[] = {Value((num(n3_83397) * 24.0))}; construct(global(NM(1749), SITE(123200)), t187295, uint32_t(1)); }); set(self, NM(96), t187296, SITE(123201)); t187296; });
(void)({ const Value t187298 = ({ const Value t187297[] = {get(self, NM(96), SITE(123202))}; construct(global(NM(510), SITE(123203)), t187297, uint32_t(1)); }); set(self, NM(181), t187298, SITE(123204)); t187298; });
(void)({ const Value t187300 = ({ const Value t187299[] = {get(self, NM(96), SITE(123205))}; construct(global(NM(1137), SITE(123206)), t187299, uint32_t(1)); }); set(self, NM(853), t187300, SITE(123207)); t187300; });
(void)({ const double t187301 = 0.0; set(self, NM(115), Value(t187301), SITE(123208)); t187301; });
return self;
}
// floor 110658
Value w13975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83567 = c[0]; Value x_83568 = c[1]; Value z_83569 = c[2]; Value s2_83570 = c[3]; 
const Value t187714 = listOf(({ const Value t187712 = get(self, NM(122), SITE(123568)); ({ const Value t187713[] = {add(x_83568, get(out10_83567, NM(7), SITE(123569))), add(z_83569, get(out10_83567, NM(108), SITE(123570))), s2_83570}; invoke(t187712, NM(2316), SITE(123571), t187713, uint32_t(3)); }); })); Value X_83571 = element(t187714, 0.0); Value l_83572 = element(t187714, 1.0); Value p_83573 = ({ const Value t187715 = self; ({ const Value t187716[] = {X_83571, out10_83567}; invoke(t187715, NM(173), SITE(123572), t187716, uint32_t(2)); }); }); Value o_83574 = ({ const Value t187717[] = {p_83573, l_83572}; call(G.unbow_3195, undefined, t187717, uint32_t(2)); }); double side7_83575 = (less(o_83574, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83574))), add(((side7_83575 < 0.0) ? get(p_83573, NM(1665), SITE(123575)) : get(p_83573, NM(1666), SITE(123576))), Value(0.1)), 0) ? get(p_83573, NM(200), SITE(123573)) : ({ const Value t187718 = self; ({ const Value t187719[] = {p_83573, Value(side7_83575), Value(std::fabs(num(o_83574))), X_83571}; invoke(t187718, NM(1166), SITE(123574), t187719, uint32_t(4)); }); }));
}
// function 110721
Value w13993(const Call& c) { (void)c;   const Value s2_83696 = c.fn->held_()[0];  Value i_83697 = c[0]; 
return Value((less(s2_83696, get(i_83697, NM(77), SITE(124053)), 1) && less(s2_83696, get(i_83697, NM(75), SITE(124054)), 0)));
}
// cut3 110817
Value f14007(Value q3_83784, Value r_83785, Value p_83786, double u_83775, double w0_83774, Value at14_83682, Value side7_83720, Value oy_83662) { Globals& G = *now_; 
Value h4_83787 = ({ const Value t188347[] = {get(q3_83784, NM(182), SITE(124172)), get(r_83785, NM(182), SITE(124173)), Value(u_83775)}; call(G.mix3_223, undefined, t188347, uint32_t(3)); });
return ({ Obj* t188348 = object(4); copyInto(t188348, q3_83784); t188348->put(NM(217), Value(w0_83774)); t188348->put(NM(182), h4_83787); t188348->put(NM(221), f14000(p_83786, Value((num(side7_83720) * num(add((less(side7_83720, Value(0.0), 0) ? get(p_83786, NM(1665), SITE(124174)) : get(p_83786, NM(1666), SITE(124175))), Value(w0_83774))))), h4_83787, oy_83662)); Value{t188348}; });
}
// function 111016
Value w14060(const Call& c) { (void)c;     Value i_83937 = c[0]; 
return Value((equal(get(i_83937, NM(56), SITE(124353)), TX(52)) && !truthy(get(i_83937, NM(94), SITE(124354)))));
}
// at14 111807
Value w14183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84683 = c.fn->held_()[0]; const Value c2_84681 = c.fn->held_()[1]; const Value i_84678 = c.fn->held_()[2]; const Value out10_84679 = c.fn->held_()[3]; const Value q2_84682 = c.fn->held_()[4]; const Value ground5_84680 = c.fn->held_()[5];  Value e_84687 = c[0]; 
double u_84688 = (num(e_84687) / num(n3_84683)); Value x_84689 = ({ const Value t190082[] = {get(c2_84681, NM(222), SITE(126010)), get(c2_84681, NM(223), SITE(126011)), Value(u_84688)}; call(G.mix3_223, undefined, t190082, uint32_t(3)); }); double X_84690 = ({ Value t190083 = get(i_84678, NM(83), SITE(126012)); (num(t190083) - (num(get(i_84678, NM(84), SITE(126013))) * num(x_84689))); }); Value p_84691 = ({ const Value t190084 = self; ({ const Value t190085[] = {Value(X_84690), out10_84679}; invoke(t190084, NM(173), SITE(126014), t190085, uint32_t(2)); }); }); double lat2_84692 = ({ Value t190087 = get(i_84678, NM(84), SITE(126015)); (num(t190087) * ({ double t190086 = std::fabs(num(get(i_84678, NM(394), SITE(126016)))); Jmax(t190086, num(add((less(get(i_84678, NM(84), SITE(126019)), Value(0.0), 0) ? get(p_84691, NM(1665), SITE(126017)) : get(p_84691, NM(1666), SITE(126018))), Value(12.0)))); })); }); Value o_84693 = ({ const Value t190088[] = {p_84691, Value(lat2_84692)}; call(G.bow2_3193, undefined, t190088, uint32_t(2)); }); Value s2_84694 = add(get(q2_84682, NM(77), SITE(126020)), x_84689);
return listed({({ Value t190089 = get(p_84691, NM(7), SITE(126021)); add(t190089, Value((num(get(p_84691, NM(128), SITE(126022))) * num(o_84693)))); }), add(Value(({ double t190097 = ({ Value t190092 = ({ const Value t190090 = self; ({ const Value t190091[] = {p_84691, get(i_84678, NM(84), SITE(126023)), Value(std::fabs(lat2_84692)), Value(X_84690)}; invoke(t190090, NM(1166), SITE(126024), t190091, uint32_t(4)); }); }); (num(t190092) - num(get(out10_84679, NM(8), SITE(126025)))); }); (t190097 - num((truthy(get(i_84678, NM(637), SITE(126033))) ? add(ground5_84680, Value((equal(get(i_84678, NM(56), SITE(126026)), TX(4192)) ? 0.25 : 0.15))) : (less(get(q2_84682, NM(108), SITE(126032)), Value(53.0), 0) ? ({ const Value t190093 = get(self, NM(4), SITE(126027)); ({ const Value t190094[] = {s2_84694}; invoke(t190093, NM(40), SITE(126028), t190094, uint32_t(1)); }); }) : ({ const Value t190095 = get(self, NM(3095), SITE(126029)); ({ const Value t190096[] = {s2_84694, get(q2_84682, NM(108), SITE(126030))}; invoke(t190095, NM(53), SITE(126031), t190096, uint32_t(2)); }); }))))); })), ground5_84680), ({ Value t190098 = get(p_84691, NM(108), SITE(126034)); add(t190098, Value((num(get(p_84691, NM(115), SITE(126035))) * num(o_84693)))); }), Value(u_84688)});
}
// quad2 111904
Value f14202(Value L3_84856, Value a2_84857, Value b_84858, Value y02_84859, Value y12_84860, double ua_84861, double ub_84862, Value c2_84831) { 
double va_84863 = ({ double t190330 = (num(get(c2_84831, NM(225), SITE(126248))) - num(y02_84859)); (t190330 / ({ Value t190329 = get(c2_84831, NM(225), SITE(126249)); (num(t190329) - num(get(c2_84831, NM(224), SITE(126250)))); })); }); double vb_84864 = ({ double t190332 = (num(get(c2_84831, NM(225), SITE(126251))) - num(y12_84860)); (t190332 / ({ Value t190331 = get(c2_84831, NM(225), SITE(126252)); (num(t190331) - num(get(c2_84831, NM(224), SITE(126253)))); })); });
(void)({ const Value t190333 = L3_84856; ({ const Value t190334[] = {element(a2_84857, 0.0), add(element(a2_84857, 2.0), y02_84859), element(a2_84857, 1.0), Value(ua_84861), Value(va_84863), element(b_84858, 0.0), add(element(b_84858, 2.0), y02_84859), element(b_84858, 1.0), Value(ub_84862), Value(va_84863), element(b_84858, 0.0), add(element(b_84858, 2.0), y12_84860), element(b_84858, 1.0), Value(ub_84862), Value(vb_84864), element(a2_84857, 0.0), add(element(a2_84857, 2.0), y02_84859), element(a2_84857, 1.0), Value(ua_84861), Value(va_84863), element(b_84858, 0.0), add(element(b_84858, 2.0), y12_84860), element(b_84858, 1.0), Value(ub_84862), Value(vb_84864), element(a2_84857, 0.0), add(element(a2_84857, 2.0), y12_84860), element(a2_84857, 1.0), Value(ua_84861), Value(vb_84864)}; invoke(t190333, NM(2), SITE(126254), t190334, uint32_t(30)); }); });
return undefined;
}
// span6 112554
Value w14265(const Call& c) { (void)c;     Value d_85260 = c[0]; 
Value n3_85261 = ({ const Value t191339 = ({ const Value t191337 = d_85260; ({ const Value t191338[] = {regex(TX(6826), "g")}; invoke(t191337, NM(1045), SITE(127302), t191338, uint32_t(1)); }); }); ({ const Value t191340[] = {global(NM(1043), SITE(127303))}; invoke(t191339, NM(16), SITE(127304), t191340, uint32_t(1)); }); });
if (truthy(({ const Value t191341 = regex(TX(1433), ""); ({ const Value t191342[] = {d_85260}; invoke(t191341, NM(210), SITE(127305), t191342, uint32_t(1)); }); }))) {
return listed({element(n3_85261, 0.0), ({ Value t191343 = element(n3_85261, 0.0); add(t191343, Value((2.0 * num(element(n3_85261, 2.0))))); })});
}
Value l_85262 = Value(array());
{ double i_85263 = 0.0;
for (; ({ double t191345 = (i_85263 + 1.0); less(Value(t191345), lengthOf(n3_85261, SITE(127306)), 0); }); (void)(i_85263 = (i_85263 + 2.0))) {
(void)({ const Value t191346 = l_85262; ({ const Value t191347[] = {element(n3_85261, i_85263)}; invoke(t191346, NM(2), SITE(127307), t191347, uint32_t(1)); }); });
} }
return listed({({ const Value t191348 = global(NM(14), SITE(127308)); ({ Arr* t191349 = array(1); spread(t191349, l_85262); const Value t191349r = invoke(t191348, NM(287), SITE(127309), t191349->a, uint32_t(t191349->n)); keep(t191349); t191349r; }); }), ({ const Value t191350 = global(NM(14), SITE(127310)); ({ Arr* t191351 = array(1); spread(t191351, l_85262); const Value t191351r = invoke(t191350, NM(288), SITE(127311), t191351->a, uint32_t(t191351->n)); keep(t191351); t191351r; }); })});
}
// constructor 112563
Value w14266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85264 = c[0]; Value t191352 = c[1]; if (t191352.undef()) t191352 = Value(object()); Value o_85265 = t191352; 
(void)({ const Value t191353 = c2_85264; set(self, NM(128), t191353, SITE(127312)); t191353; });
(void)({ const Value t191354 = o_85265; set(self, NM(112), t191354, SITE(127313)); t191354; });
(void)({ const bool t191355 = false; set(self, NM(314), Value(t191355), SITE(127314)); t191355; });
(void)({ const bool t191356 = false; set(self, NM(1166), Value(t191356), SITE(127315)); t191356; });
(void)({ const Value t191357 = null; set(self, NM(133), t191357, SITE(127316)); t191357; });
Value b_85266 = ({ const Value t191358 = get(o_85265, NM(6), SITE(127317)); truthy(t191358) ? t191358 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191365 = ({ Obj* t191359 = object(7); copyInto(t191359, G.INKS_3610); t191359->put(NM(6), b_85266); t191359->put(NM(1056), ({ const Value t191360 = get(o_85265, NM(1056), SITE(127318)); truthy(t191360) ? t191360 : get(G.INKS_3610, NM(3237), SITE(127319)); })); t191359->put(NM(127), ({ const Value t191361[] = {b_85266, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3609, undefined, t191361, uint32_t(3)); })); t191359->put(NM(203), ({ const Value t191362[] = {b_85266, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3609, undefined, t191362, uint32_t(3)); })); t191359->put(NM(271), ({ const Value t191363[] = {b_85266, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3609, undefined, t191363, uint32_t(3)); })); t191359->put(NM(239), ({ const Value t191364[] = {b_85266, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3609, undefined, t191364, uint32_t(3)); })); Value{t191359}; }); set(self, NM(135), t191365, SITE(127320)); t191365; });
(void)({ const Value t191367 = ({ const Value t191366 = TX(82); set(c2_85264, NM(157), t191366, SITE(127321)); t191366; }); set(c2_85264, NM(156), t191367, SITE(127322)); t191367; });
return self;
}
// wheel 112683
Value w14290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85360 = c[0]; Value r_85361 = c[1]; Value w_85362 = c[2]; 
double a2_85363 = (num(x_85360) - (num(w_85362) / 2.0)); Value b_85364 = add(x_85360, Value((num(w_85362) / 2.0))); double q2_85365 = Jmin(4.0, (num(w_85362) * 0.16)); Value d_85366 = glue({TX(1643), Value(a2_85363), TX(1), Value(q2_85365), TX(8818), Value(a2_85363), TX(2614), Value((a2_85363 + q2_85365)), TX(8819), Value((num(b_85364) - q2_85365)), TX(8820), b_85364, TX(2614), b_85364, TX(1), Value(q2_85365), TX(2502), b_85364, TX(1), Value(((2.0 * num(r_85361)) - q2_85365)), TX(8818), b_85364, TX(1), Value((2.0 * num(r_85361))), TX(197), Value((num(b_85364) - q2_85365)), TX(1), Value((2.0 * num(r_85361))), TX(2502), Value((a2_85363 + q2_85365)), TX(1), Value((2.0 * num(r_85361))), TX(8818), Value(a2_85363), TX(1), Value((2.0 * num(r_85361))), TX(197), Value(a2_85363), TX(1), Value(((2.0 * num(r_85361)) - q2_85365)), TX(2503)});
(void)({ const Value t191559 = self; ({ const Value t191560[] = {d_85366, TX(2551)}; invoke(t191559, NM(96), SITE(127455), t191560, uint32_t(2)); }); });
{ double i_85367 = 1.0;
for (; (i_85367 < 5.0); (i_85367 = (i_85367 + 1.0))) {
(void)({ const Value t191562 = self; ({ const Value t191563[] = {glue({TX(1643), ({ const Value t191564[] = {Value(a2_85363), b_85364, Value((i_85367 / 5.0))}; call(G.mix10_3608, undefined, t191564, uint32_t(3)); }), TX(8821), ({ const Value t191565[] = {Value(a2_85363), b_85364, Value((i_85367 / 5.0))}; call(G.mix10_3608, undefined, t191565, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85361)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191562, NM(1805), SITE(127456), t191563, uint32_t(4)); }); });
} }
return undefined;
}
// cut3 113897
Value f14315(Value o_85450, Value q2_85445) { Globals& G = *now_; 
double l_85451 = ({ const double t191661 = ({ double t191660 = ({ Value t191658 = element(o_85450, 0.0); (num(t191658) - num(element(q2_85445, 0.0))); }); Jhypot(t191660, ({ Value t191659 = element(o_85450, 1.0); (num(t191659) - num(element(q2_85445, 1.0))); })); }); truthy(t191661) ? t191661 : 1.0; }); double k_85452 = (Jmin(num(({ const Value t191662 = element(q2_85445, 2.0); truthy(t191662) ? t191662 : Value(0.0); })), (l_85451 / 2.0)) / l_85451);
return glue({({ const Value t191663[] = {({ Value t191665 = element(q2_85445, 0.0); add(t191665, Value((({ Value t191664 = element(o_85450, 0.0); (num(t191664) - num(element(q2_85445, 0.0))); }) * k_85452))); })}; call(G.N4_3625, undefined, t191663, uint32_t(1)); }), TX(1), ({ const Value t191666[] = {({ Value t191668 = element(q2_85445, 1.0); add(t191668, Value((({ Value t191667 = element(o_85450, 1.0); (num(t191667) - num(element(q2_85445, 1.0))); }) * k_85452))); })}; call(G.N4_3625, undefined, t191666, uint32_t(1)); })});
}
// nose 115131
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85728 = c[0]; 
Value o_85729 = ({ const Value t192812[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192812, uint32_t(7)); });
(void)({ const Value t192813 = P14_85728; ({ const Value t192814[] = {o_85729, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.25), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192813, NM(236), SITE(127822), t192814, uint32_t(4)); }); });
(void)({ const Value t192815 = P14_85728; ({ const Value t192816[] = {({ const Value t192817[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3628, undefined, t192817, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192815, NM(181), SITE(127823), t192816, uint32_t(3)); }); });
(void)({ const Value t192818 = P14_85728; ({ const Value t192819[] = {({ const Value t192820[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3628, undefined, t192820, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t192818, NM(181), SITE(127824), t192819, uint32_t(3)); }); });
(void)({ const Value t192821[] = {P14_85728, ({ const Value t192822[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3628, undefined, t192822, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3671, undefined, t192821, uint32_t(5)); });
(void)({ Value t192823 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4585(P14_85728, t192823, TX(9), made(SHAPE(2053), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t192824 = P14_85728; ({ const Value t192825[] = {({ const Value t192826[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192826, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192824, NM(236), SITE(127825), t192825, uint32_t(4)); }); });
(void)f4565(P14_85728, ({ const Value t192827[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t192827, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t192828 = P14_85728; ({ const Value t192829[] = {TX(1857), ({ const Value t192830[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t192830, uint32_t(5)); })}; invoke(t192828, NM(257), SITE(127826), t192829, uint32_t(2)); }); });
(void)({ const Value t192831[] = {P14_85728, ({ const Value t192832[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3630, undefined, t192832, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3653, undefined, t192831, uint32_t(4)); });
(void)({ const Value t192833[] = {P14_85728, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192833, uint32_t(6)); });
(void)({ const Value t192834 = P14_85728; ({ const Value t192835[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t192834, NM(573), SITE(127827), t192835, uint32_t(4)); }); });
(void)({ const Value t192836 = P14_85728; ({ const Value t192837[] = {({ const Value t192838[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3628, undefined, t192838, uint32_t(5)); }), G.KEI_3647}; invoke(t192836, NM(181), SITE(127828), t192837, uint32_t(2)); }); });
return undefined;
}
// function 115783
Value w14460(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85830 = c.fn->held_()[0];   
for (Walk t193642(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193642.next();) { Value x_85832 = t193642.now();
(void)({ const Value t193643 = P14_85830; ({ const Value t193644[] = {({ const Value t193645[] = {Value((num(x_85832) - 15.0)), Value(120.0), add(x_85832, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3628, undefined, t193645, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193643, NM(181), SITE(128055), t193644, uint32_t(3)); }); });
}
(void)({ const Value t193646 = P14_85830; ({ const Value t193647[] = {({ const Value t193648[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3628, undefined, t193648, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193646, NM(181), SITE(128056), t193647, uint32_t(3)); }); });
return undefined;
}
// tops 116138
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85877 = c[0]; Value x_85878 = c[1]; Value y_85879 = c[2]; Value t193953 = c[3]; if (t193953.undef()) t193953 = TX(45); Value col_85880 = t193953; 
return ({ const Value t193954 = P14_85877; ({ const Value t193955[] = {({ const Value t193956[] = {Value((num(x_85878) - 4.0)), y_85879, add(x_85878, Value(4.0)), add(y_85879, Value(3.4)), Value(1.0)}; call(G.bx_3628, undefined, t193956, uint32_t(5)); }), col_85880}; invoke(t193954, NM(96), SITE(128133), t193955, uint32_t(2)); }); });
}
// first 116286
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85915 = c[0]; 
(void)({ const Value t194111[] = {P14_85915, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194111, uint32_t(3)); });
(void)({ const Value t194112 = P14_85915; ({ const Value t194113[] = {({ const Value t194114[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194114, uint32_t(5)); }), TX(2532)}; invoke(t194112, NM(96), SITE(128179), t194113, uint32_t(2)); }); });
(void)({ const Value t194115 = P14_85915; ({ const Value t194116[] = {({ const Value t194117[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194117, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194115, NM(1806), SITE(128180), t194116, uint32_t(4)); }); });
return undefined;
}
// rear 117683
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86202 = c[0]; 
(void)({ const Value t195578[] = {P14_86202, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195578, uint32_t(4)); });
(void)({ const Value t195579[] = {P14_86202, Value(42.0), Value(124.0)}; call(G.mirrorglass_3739, undefined, t195579, uint32_t(3)); });
(void)({ const Value t195580 = P14_86202; ({ const Value t195581[] = {({ const Value t195582[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195582, uint32_t(5)); }), G.SKY3_3638, Value(0.45)}; invoke(t195580, NM(181), SITE(128654), t195581, uint32_t(3)); }); });
(void)({ const Value t195583 = P14_86202; ({ const Value t195584[] = {({ const Value t195585[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195585, uint32_t(5)); }), Value(0.7), TX(2510), Value(0.7)}; invoke(t195583, NM(183), SITE(128655), t195584, uint32_t(4)); }); });
(void)({ const Value t195586[] = {P14_86202, Value(33.0), Value(18.0)}; call(G.tyre_3729, undefined, t195586, uint32_t(3)); });
(void)({ const Value t195587[] = {P14_86202, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195587, uint32_t(5)); });
(void)({ const Value t195588[] = {P14_86202, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195588, uint32_t(5)); });
(void)({ const Value t195589[] = {P14_86202, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195589, uint32_t(6)); });
Value c2_86203 = ({ const Value t195590[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3628, undefined, t195590, uint32_t(5)); });
(void)({ const Value t195591 = P14_86202; ({ const Value t195592[] = {c2_86203, TX(1446)}; invoke(t195591, NM(96), SITE(128656), t195592, uint32_t(2)); }); });
(void)({ const Value t195593 = P14_86202; ({ const Value t195594[] = {c2_86203, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195593, NM(1806), SITE(128657), t195594, uint32_t(4)); }); });
(void)({ const Value t195595 = P14_86202; ({ const Value t195596[] = {c2_86203, Value(0.6), TX(1424), Value(0.8)}; invoke(t195595, NM(1805), SITE(128658), t195596, uint32_t(4)); }); });
(void)({ const Value t195597 = P14_86202; ({ const Value t195598[] = {TX(9066), Value(0.7), TX(1424), Value(0.7)}; invoke(t195597, NM(1805), SITE(128659), t195598, uint32_t(4)); }); });
(void)({ const Value t195599 = P14_86202; ({ const Value t195600[] = {({ const Value t195601[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3628, undefined, t195601, uint32_t(5)); }), TX(2510)}; invoke(t195599, NM(96), SITE(128660), t195600, uint32_t(2)); }); });
(void)({ const Value t195602 = P14_86202; ({ const Value t195603[] = {({ const Value t195604[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t195604, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195602, NM(96), SITE(128661), t195603, uint32_t(3)); }); });
Value t_86204 = ({ const Value t195605[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3628, undefined, t195605, uint32_t(5)); });
(void)({ const Value t195606 = P14_86202; ({ const Value t195607[] = {t_86204, TX(1446)}; invoke(t195606, NM(181), SITE(128662), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = P14_86202; ({ const Value t195609[] = {t_86204, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195608, NM(236), SITE(128663), t195609, uint32_t(4)); }); });
(void)({ const Value t195610 = P14_86202; ({ const Value t195611[] = {t_86204, Value(0.6), TX(1424), Value(0.8)}; invoke(t195610, NM(183), SITE(128664), t195611, uint32_t(4)); }); });
(void)({ const Value t195612 = P14_86202; ({ const Value t195613[] = {TX(9067), Value(0.8), TX(1424), Value(0.7)}; invoke(t195612, NM(183), SITE(128665), t195613, uint32_t(4)); }); });
(void)({ const Value t195614 = P14_86202; ({ const Value t195615[] = {({ const Value t195616[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t195616, uint32_t(5)); }), TX(2510)}; invoke(t195614, NM(181), SITE(128666), t195615, uint32_t(2)); }); });
(void)({ const Value t195617 = P14_86202; ({ const Value t195618[] = {({ const Value t195619[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3628, undefined, t195619, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195617, NM(181), SITE(128667), t195618, uint32_t(3)); }); });
Value s2_86205 = ({ const Value t195620[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3627, undefined, t195620, uint32_t(4)); });
(void)({ const Value t195621 = P14_86202; ({ const Value t195622[] = {s2_86205, TX(1446)}; invoke(t195621, NM(181), SITE(128668), t195622, uint32_t(2)); }); });
(void)({ const Value t195623 = P14_86202; ({ const Value t195624[] = {s2_86205, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), G.SH_3636, Value(0.0)})})}; invoke(t195623, NM(236), SITE(128669), t195624, uint32_t(4)); }); });
(void)({ const Value t195625 = P14_86202; ({ const Value t195626[] = {TX(46), ({ const Value t195627[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3628, undefined, t195627, uint32_t(5)); })}; invoke(t195625, NM(257), SITE(128670), t195626, uint32_t(2)); }); });
(void)({ const Value t195628 = P14_86202; ({ const Value t195629[] = {TX(1857), ({ const Value t195630[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t195630, uint32_t(4)); })}; invoke(t195628, NM(257), SITE(128671), t195629, uint32_t(2)); }); });
(void)({ const Value t195631 = P14_86202; ({ const Value t195632[] = {({ const Value t195633[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195633, uint32_t(4)); }), TX(2510)}; invoke(t195631, NM(181), SITE(128672), t195632, uint32_t(2)); }); });
(void)({ const Value t195634 = P14_86202; ({ const Value t195635[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195634, NM(573), SITE(128673), t195635, uint32_t(4)); }); });
(void)({ const Value t195636 = P14_86202; ({ const Value t195637[] = {({ const Value t195638[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3629, undefined, t195638, uint32_t(4)); }), TX(2531)}; invoke(t195636, NM(181), SITE(128674), t195637, uint32_t(2)); }); });
(void)({ const Value t195639 = P14_86202; ({ const Value t195640[] = {({ const Value t195641[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3629, undefined, t195641, uint32_t(4)); }), TX(1424)}; invoke(t195639, NM(181), SITE(128675), t195640, uint32_t(2)); }); });
(void)({ const Value t195642[] = {P14_86202, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3735, undefined, t195642, uint32_t(5)); });
return undefined;
}
// front 119024
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86465 = c[0]; 
Value B12_86466 = ({ const Value t197180[] = {G.S02_3764, TX(9191)}; call(G.hull4_3759, undefined, t197180, uint32_t(2)); });
(void)({ const Value t197181 = P14_86465; ({ const Value t197182[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197181, NM(539), SITE(129169), t197182, uint32_t(3)); }); });
(void)({ const Value t197183 = P14_86465; ({ const Value t197184[] = {({ const Value t197185[] = {TX(9192)}; call(G.m_3758, undefined, t197185, uint32_t(1)); }), TX(1424)}; invoke(t197183, NM(181), SITE(129170), t197184, uint32_t(2)); }); });
(void)({ const Value t197186 = P14_86465; ({ const Value t197187[] = {B12_86466}; invoke(t197186, NM(181), SITE(129171), t197187, uint32_t(1)); }); });
(void)({ const Value t197188[] = {P14_86465, B12_86466, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3762, undefined, t197188, uint32_t(6)); });
(void)({ const Value t197189 = P14_86465; ({ const Value t197190[] = {({ const Value t197191[] = {TX(9193)}; call(G.m_3758, undefined, t197191, uint32_t(1)); }), TX(1424)}; invoke(t197189, NM(181), SITE(129172), t197190, uint32_t(2)); }); });
(void)({ const Value t197192 = P14_86465; ({ const Value t197193[] = {({ const Value t197194[] = {TX(9194)}; call(G.m_3758, undefined, t197194, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197192, NM(236), SITE(129173), t197193, uint32_t(4)); }); });
(void)({ const Value t197195 = P14_86465; ({ const Value t197196[] = {({ const Value t197197[] = {TX(9195)}; call(G.s_3757, undefined, t197197, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197195, NM(1805), SITE(129174), t197196, uint32_t(4)); }); });
(void)({ const Value t197198 = P14_86465; ({ const Value t197199[] = {({ const Value t197200[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3761, undefined, t197200, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197198, NM(181), SITE(129175), t197199, uint32_t(3)); }); });
(void)({ const Value t197201 = P14_86465; ({ const Value t197202[] = {({ const Value t197203[] = {TX(9196)}; call(G.s_3757, undefined, t197203, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197201, NM(1806), SITE(129176), t197202, uint32_t(4)); }); });
(void)({ const Value t197204 = P14_86465; ({ const Value t197205[] = {({ const Value t197206[] = {TX(9197)}; call(G.s_3757, undefined, t197206, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t197204, NM(1805), SITE(129177), t197205, uint32_t(4)); }); });
Value K_86467 = ({ const Value t197207[] = {TX(9198)}; call(G.m_3758, undefined, t197207, uint32_t(1)); });
(void)({ const Value t197208 = P14_86465; ({ const Value t197209[] = {K_86467, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197208, NM(236), SITE(129178), t197209, uint32_t(4)); }); });
(void)({ const Value t197210 = P14_86465; ({ const Value t197211[] = {({ const Value t197212[] = {TX(9199)}; call(G.s_3757, undefined, t197212, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197210, NM(1805), SITE(129179), t197211, uint32_t(4)); }); });
Value T4_86468 = ({ const Value t197213[] = {TX(9200)}; call(G.m_3758, undefined, t197213, uint32_t(1)); });
(void)({ const Value t197214 = P14_86465; ({ const Value t197215[] = {T4_86468}; invoke(t197214, NM(181), SITE(129180), t197215, uint32_t(1)); }); });
(void)({ const Value t197216 = P14_86465; ({ const Value t197217[] = {T4_86468, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197216, NM(236), SITE(129181), t197217, uint32_t(4)); }); });
(void)({ const Value t197218 = P14_86465; ({ const Value t197219[] = {({ const Value t197220[] = {TX(9201)}; call(G.s_3757, undefined, t197220, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.42)}; invoke(t197218, NM(1805), SITE(129182), t197219, uint32_t(4)); }); });
(void)({ const Value t197221 = P14_86465; ({ const Value t197222[] = {({ const Value t197223[] = {TX(9202)}; call(G.m_3758, undefined, t197223, uint32_t(1)); }), TX(1424)}; invoke(t197221, NM(181), SITE(129183), t197222, uint32_t(2)); }); });
(void)({ const Value t197224 = P14_86465; ({ const Value t197225[] = {({ const Value t197226[] = {TX(9203)}; call(G.m_3758, undefined, t197226, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197224, NM(181), SITE(129184), t197225, uint32_t(3)); }); });
Value G16_86469 = ({ const Value t197227[] = {TX(9204)}; call(G.m_3758, undefined, t197227, uint32_t(1)); });
(void)({ const Value t197228 = P14_86465; ({ const Value t197229[] = {G16_86469, TX(1424)}; invoke(t197228, NM(181), SITE(129185), t197229, uint32_t(2)); }); });
(void)({ const Value t197230 = P14_86465; ({ const Value t197231[] = {G16_86469, Value(0.5), TX(2505), Value(0.8)}; invoke(t197230, NM(183), SITE(129186), t197231, uint32_t(4)); }); });
(void)({ const Value t197232 = P14_86465; ({ const Value t197233[] = {({ const Value t197234[] = {TX(9205)}; call(G.m_3758, undefined, t197234, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197232, NM(181), SITE(129187), t197233, uint32_t(2)); }); });
for (Walk t197235(listed({Value(12.2), Value(24.4), Value(36.6)})); t197235.next();) { Value x_86471 = t197235.now();
(void)({ const Value t197236 = P14_86465; ({ const Value t197237[] = {({ const Value t197238[] = {glue({Value((num(x_86471) - 0.7)), TX(1), Value((60.2 + (num(x_86471) * 0.03))), TX(9206), add(x_86471, Value(0.7)), TX(1), Value((60.2 + (num(x_86471) * 0.03))), TX(9206), add(x_86471, Value(0.7)), TX(1), Value((75.0 + (num(x_86471) * 0.03))), TX(9206), Value((num(x_86471) - 0.7)), TX(1), Value((75.0 + (num(x_86471) * 0.03))), TX(9207)})}; call(G.s_3757, undefined, t197238, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197236, NM(96), SITE(129188), t197237, uint32_t(2)); }); });
}
(void)({ const Value t197239 = P14_86465; ({ const Value t197240[] = {TX(9208), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197239, NM(183), SITE(129189), t197240, uint32_t(4)); }); });
(void)({ const Value t197241 = P14_86465; ({ const Value t197242[] = {({ const Value t197243[] = {TX(9209)}; call(G.s_3757, undefined, t197243, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197241, NM(183), SITE(129190), t197242, uint32_t(4)); }); });
for (Walk t197244(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197244.next();) { Value x_86472 = t197244.now();
for (Walk t197245(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197245.next();) { Value y_86473 = t197245.now();
(void)({ const Value t197246 = P14_86465; ({ const Value t197247[] = {glue({TX(1643), Value((num(x_86472) - 4.0)), TX(1), add(y_86473, Value((num(x_86472) * 0.03))), TX(2502), add(x_86472, Value(4.0)), TX(1), add(y_86473, Value((num(x_86472) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197246, NM(1805), SITE(129191), t197247, uint32_t(4)); }); });
}
}
(void)({ const Value t197248 = P14_86465; ({ const Value t197249[] = {TX(1857), TX(9210), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197248, NM(257), SITE(129192), t197249, uint32_t(3)); }); });
(void)({ const Value t197250 = P14_86465; ({ const Value t197251[] = {TX(1857), TX(9211), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197250, NM(257), SITE(129193), t197251, uint32_t(3)); }); });
{ double x_86474 = 49.2;
for (; (x_86474 < 56.0); (void)(x_86474 = (x_86474 + 1.4))) {
(void)({ const Value t197253 = P14_86465; ({ const Value t197254[] = {glue({TX(1643), Value(x_86474), TX(9212), Value(x_86474), TX(9213), Value(x_86474), TX(9214), Value(x_86474), TX(9215)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197253, NM(1805), SITE(129194), t197254, uint32_t(4)); }); });
} }
(void)({ const Value t197255 = P14_86465; ({ const Value t197256[] = {({ const Value t197257[] = {TX(9216)}; call(G.s_3757, undefined, t197257, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197255, NM(96), SITE(129195), t197256, uint32_t(2)); }); });
(void)({ const Value t197258 = P14_86465; ({ const Value t197259[] = {({ const Value t197260[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3760, undefined, t197260, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197258, NM(96), SITE(129196), t197259, uint32_t(2)); }); });
(void)({ const Value t197261 = P14_86465; ({ const Value t197262[] = {TX(180), ({ const Value t197263[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3760, undefined, t197263, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197261, NM(257), SITE(129197), t197262, uint32_t(3)); }); });
(void)({ const Value t197264 = P14_86465; ({ const Value t197265[] = {({ const Value t197266[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3760, undefined, t197266, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197264, NM(1805), SITE(129198), t197265, uint32_t(4)); }); });
(void)({ const Value t197267 = P14_86465; ({ const Value t197268[] = {TX(8816), TX(9217)}; invoke(t197267, NM(257), SITE(129199), t197268, uint32_t(2)); }); });
(void)({ const Value t197269 = P14_86465; ({ const Value t197270[] = {({ const Value t197271[] = {TX(9218)}; call(G.s_3757, undefined, t197271, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197269, NM(1805), SITE(129200), t197270, uint32_t(4)); }); });
(void)({ const Value t197272 = P14_86465; ({ const Value t197273[] = {({ const Value t197274[] = {TX(9219)}; call(G.s_3757, undefined, t197274, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197272, NM(1806), SITE(129201), t197273, uint32_t(4)); }); });
(void)({ const Value t197275 = P14_86465; ({ const Value t197276[] = {({ const Value t197277[] = {TX(9220)}; call(G.s_3757, undefined, t197277, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197275, NM(1806), SITE(129202), t197276, uint32_t(4)); }); });
(void)({ const Value t197278 = P14_86465; ({ const Value t197279[] = {TX(1857), ({ const Value t197280[] = {TX(9221)}; call(G.s_3757, undefined, t197280, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197278, NM(257), SITE(129203), t197279, uint32_t(3)); }); });
(void)({ const Value t197281 = P14_86465; ({ const Value t197282[] = {({ const Value t197283[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197283, uint32_t(4)); }), TX(1424)}; invoke(t197281, NM(96), SITE(129204), t197282, uint32_t(2)); }); });
(void)({ const Value t197284 = P14_86465; ({ const Value t197285[] = {({ const Value t197286[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197286, uint32_t(4)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t197284, NM(1805), SITE(129205), t197285, uint32_t(4)); }); });
(void)({ const Value t197287 = P14_86465; ({ const Value t197288[] = {TX(180), ({ const Value t197289[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3760, undefined, t197289, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197287, NM(257), SITE(129206), t197288, uint32_t(3)); }); });
(void)({ const Value t197290 = P14_86465; ({ const Value t197291[] = {({ const Value t197292[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3760, undefined, t197292, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197290, NM(1805), SITE(129207), t197291, uint32_t(4)); }); });
(void)({ const Value t197293 = P14_86465; ({ const Value t197294[] = {TX(9222), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197293, NM(1805), SITE(129208), t197294, uint32_t(4)); }); });
Value L3_86470 = ({ const Value t197295[] = {TX(9223)}; call(G.m_3758, undefined, t197295, uint32_t(1)); });
(void)({ const Value t197296 = P14_86465; ({ const Value t197297[] = {L3_86470, TX(1424)}; invoke(t197296, NM(181), SITE(129209), t197297, uint32_t(2)); }); });
(void)({ const Value t197298 = P14_86465; ({ const Value t197299[] = {L3_86470, Value(0.5), TX(2505), Value(0.8)}; invoke(t197298, NM(183), SITE(129210), t197299, uint32_t(4)); }); });
for (Walk t197300(listed({Value(31.8), Value(35.4), Value(39.0)})); t197300.next();) { Value y_86475 = t197300.now();
(void)({ const Value t197301 = P14_86465; ({ const Value t197302[] = {({ const Value t197303[] = {glue({Value(((-55.0) + ((num(y_86475) - 31.0) * 0.3))), TX(1), add(y_86475, Value(1.0)), TX(2557), y_86475, TX(197), Value((55.0 - ((num(y_86475) - 31.0) * 0.3))), TX(1), add(y_86475, Value(1.0))})}; call(G.s_3757, undefined, t197303, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197301, NM(183), SITE(129211), t197302, uint32_t(4)); }); });
}
{ double x_86476 = 0.0;
for (; (x_86476 < 55.0); (void)(x_86476 = (x_86476 + 9.3))) {
(void)({ const Value t197305 = P14_86465; ({ const Value t197306[] = {glue({TX(1643), Value(x_86476), TX(9224), Value(x_86476), TX(9225)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197305, NM(1805), SITE(129212), t197306, uint32_t(4)); }); });
} }
(void)({ const Value t197307 = P14_86465; ({ const Value t197308[] = {({ const Value t197309[] = {TX(9226)}; call(G.m_3758, undefined, t197309, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197307, NM(236), SITE(129213), t197308, uint32_t(4)); }); });
(void)({ const Value t197310 = P14_86465; ({ const Value t197311[] = {({ const Value t197312[] = {TX(9227)}; call(G.s_3757, undefined, t197312, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t197310, NM(183), SITE(129214), t197311, uint32_t(4)); }); });
(void)({ const Value t197313 = P14_86465; ({ const Value t197314[] = {({ const Value t197315[] = {TX(9228)}; call(G.m_3758, undefined, t197315, uint32_t(1)); }), TX(2510)}; invoke(t197313, NM(181), SITE(129215), t197314, uint32_t(2)); }); });
return undefined;
}
// rear 120355
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86772 = c[0]; 
Value B12_86773 = ({ const Value t200009[] = {G.S52_3770, TX(9788)}; call(G.hull4_3759, undefined, t200009, uint32_t(2)); });
(void)({ const Value t200010 = P14_86772; ({ const Value t200011[] = {({ const Value t200012[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3761, undefined, t200012, uint32_t(5)); }), TX(1416)}; invoke(t200010, NM(96), SITE(130143), t200011, uint32_t(2)); }); });
(void)({ const Value t200013 = P14_86772; ({ const Value t200014[] = {({ const Value t200015[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3760, undefined, t200015, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200013, NM(181), SITE(130144), t200014, uint32_t(2)); }); });
(void)({ const Value t200016 = P14_86772; ({ const Value t200017[] = {B12_86773}; invoke(t200016, NM(181), SITE(130145), t200017, uint32_t(1)); }); });
(void)({ const Value t200018[] = {P14_86772, B12_86773, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3762, undefined, t200018, uint32_t(6)); });
(void)({ const Value t200019 = P14_86772; ({ const Value t200020[] = {({ const Value t200021[] = {TX(9789)}; call(G.s_3757, undefined, t200021, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200019, NM(1806), SITE(130146), t200020, uint32_t(4)); }); });
(void)({ const Value t200022 = P14_86772; ({ const Value t200023[] = {({ const Value t200024[] = {TX(9790)}; call(G.s_3757, undefined, t200024, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.04)})})}; invoke(t200022, NM(1806), SITE(130147), t200023, uint32_t(4)); }); });
(void)({ const Value t200025 = P14_86772; ({ const Value t200026[] = {({ const Value t200027[] = {TX(9791)}; call(G.m_3758, undefined, t200027, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200025, NM(236), SITE(130148), t200026, uint32_t(4)); }); });
(void)({ const Value t200028 = P14_86772; ({ const Value t200029[] = {({ const Value t200030[] = {TX(9792)}; call(G.s_3757, undefined, t200030, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200028, NM(1805), SITE(130149), t200029, uint32_t(4)); }); });
(void)({ const Value t200031 = P14_86772; ({ const Value t200032[] = {({ const Value t200033[] = {TX(9793)}; call(G.s_3757, undefined, t200033, uint32_t(1)); })}; invoke(t200031, NM(96), SITE(130150), t200032, uint32_t(1)); }); });
(void)({ const Value t200034 = P14_86772; ({ const Value t200035[] = {({ const Value t200036[] = {TX(9793)}; call(G.s_3757, undefined, t200036, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200034, NM(1806), SITE(130151), t200035, uint32_t(4)); }); });
(void)({ const Value t200037 = P14_86772; ({ const Value t200038[] = {({ const Value t200039[] = {TX(9793)}; call(G.s_3757, undefined, t200039, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200037, NM(1805), SITE(130152), t200038, uint32_t(4)); }); });
(void)({ const Value t200040 = P14_86772; ({ const Value t200041[] = {({ const Value t200042[] = {TX(9794)}; call(G.s_3757, undefined, t200042, uint32_t(1)); })}; invoke(t200040, NM(96), SITE(130153), t200041, uint32_t(1)); }); });
(void)({ const Value t200043 = P14_86772; ({ const Value t200044[] = {({ const Value t200045[] = {TX(9794)}; call(G.s_3757, undefined, t200045, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t200043, NM(1805), SITE(130154), t200044, uint32_t(4)); }); });
(void)({ const Value t200046 = P14_86772; ({ const Value t200047[] = {TX(9795), Value(0.8), TX(1416), Value(1.0)}; invoke(t200046, NM(1805), SITE(130155), t200047, uint32_t(4)); }); });
(void)({ const Value t200048 = P14_86772; ({ const Value t200049[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t200048, NM(743), SITE(130156), t200049, uint32_t(4)); }); });
(void)({ const Value t200050 = P14_86772; ({ const Value t200051[] = {({ const Value t200052[] = {TX(9796)}; call(G.m_3758, undefined, t200052, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200050, NM(181), SITE(130157), t200051, uint32_t(2)); }); });
(void)({ const Value t200053 = P14_86772; ({ const Value t200054[] = {({ const Value t200055[] = {TX(9796)}; call(G.m_3758, undefined, t200055, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t200053, NM(236), SITE(130158), t200054, uint32_t(4)); }); });
for (Walk t200056(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t200056.next();) { const Value t200057 = listOf(t200056.now()); Value a2_86777 = element(t200057, 0.0); Value b_86778 = element(t200057, 1.0); Value c2_86779 = element(t200057, 2.0); Value d_86780 = element(t200057, 3.0); Value w_86781 = element(t200057, 4.0);
{
(void)({ const Value t200058 = P14_86772; ({ const Value t200059[] = {glue({TX(1643), a2_86777, TX(1), b_86778, TX(2502), c2_86779, TX(1), d_86780}), w_86781, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t200058, NM(1805), SITE(130159), t200059, uint32_t(4)); }); });
(void)({ const Value t200060 = P14_86772; ({ const Value t200061[] = {glue({TX(1643), a2_86777, TX(1), add(b_86778, Value((num(w_86781) * 0.25))), TX(2502), c2_86779, TX(1), add(d_86780, Value((num(w_86781) * 0.25)))}), Value((num(w_86781) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t200060, NM(1805), SITE(130160), t200061, uint32_t(4)); }); });
}
}
(void)({ const Value t200062 = P14_86772; ({ const Value t200063[] = {({ const Value t200064[] = {TX(9797)}; call(G.m_3758, undefined, t200064, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200062, NM(181), SITE(130161), t200063, uint32_t(2)); }); });
(void)({ const Value t200065 = P14_86772; ({ const Value t200066[] = {({ const Value t200067[] = {TX(9798)}; call(G.m_3758, undefined, t200067, uint32_t(1)); }), TX(1424)}; invoke(t200065, NM(181), SITE(130162), t200066, uint32_t(2)); }); });
(void)({ const Value t200068 = P14_86772; ({ const Value t200069[] = {({ const Value t200070[] = {TX(9799)}; call(G.s_3757, undefined, t200070, uint32_t(1)); }), TX(1424)}; invoke(t200068, NM(96), SITE(130163), t200069, uint32_t(2)); }); });
for (Walk t200071(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t200071.next();) { const Value t200072 = listOf(t200071.now()); Value x_86782 = element(t200072, 0.0); Value y_86783 = element(t200072, 1.0);
{
(void)({ const Value t200073 = P14_86772; ({ const Value t200074[] = {glue({TX(1643), x_86782, TX(1), Value((less(x_86782, Value(10.0), 0) ? 6.0 : 13.0)), TX(2502), x_86782, TX(1), y_86783}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200073, NM(1805), SITE(130164), t200074, uint32_t(4)); }); });
}
}
(void)({ const Value t200075 = P14_86772; ({ const Value t200076[] = {({ const Value t200077[] = {TX(9800)}; call(G.s_3757, undefined, t200077, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200075, NM(183), SITE(130165), t200076, uint32_t(4)); }); });
(void)({ const Value t200078 = P14_86772; ({ const Value t200079[] = {({ const Value t200080[] = {TX(9801)}; call(G.m_3758, undefined, t200080, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200078, NM(181), SITE(130166), t200079, uint32_t(2)); }); });
(void)({ const Value t200081 = P14_86772; ({ const Value t200082[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200081, NM(539), SITE(130167), t200082, uint32_t(3)); }); });
(void)({ const Value t200083 = P14_86772; ({ const Value t200084[] = {({ const Value t200085[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200085, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200083, NM(1806), SITE(130168), t200084, uint32_t(4)); }); });
(void)({ const Value t200086 = P14_86772; ({ const Value t200087[] = {({ const Value t200088[] = {TX(9802)}; call(G.m_3758, undefined, t200088, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200086, NM(181), SITE(130169), t200087, uint32_t(2)); }); });
(void)({ const Value t200089 = P14_86772; ({ const Value t200090[] = {({ const Value t200091[] = {TX(9802)}; call(G.m_3758, undefined, t200091, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t200089, NM(236), SITE(130170), t200090, uint32_t(4)); }); });
Value E2_86774 = ({ const Value t200092[] = {TX(9803)}; call(G.s_3757, undefined, t200092, uint32_t(1)); }); Value F6_86775 = ({ const Value t200093[] = {TX(9804)}; call(G.m_3758, undefined, t200093, uint32_t(1)); }); Value G16_86776 = ({ const Value t200094[] = {TX(9805)}; call(G.m_3758, undefined, t200094, uint32_t(1)); });
if (!truthy(get(get(P14_86772, NM(112), SITE(130171)), NM(978), SITE(130172)))) {
{
(void)({ const Value t200095 = P14_86772; ({ const Value t200096[] = {G16_86776, TX(1575)}; invoke(t200095, NM(181), SITE(130173), t200096, uint32_t(2)); }); });
(void)({ const Value t200097 = P14_86772; ({ const Value t200098[] = {G16_86776, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.22)})})}; invoke(t200097, NM(236), SITE(130174), t200098, uint32_t(4)); }); });
(void)({ const Value t200099 = P14_86772; ({ const Value t200100[] = {({ const Value t200101[] = {TX(9806)}; call(G.m_3758, undefined, t200101, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200099, NM(181), SITE(130175), t200100, uint32_t(2)); }); });
(void)({ const Value t200102 = P14_86772; ({ const Value t200103[] = {F6_86775, TX(1575)}; invoke(t200102, NM(181), SITE(130176), t200103, uint32_t(2)); }); });
(void)({ const Value t200104 = P14_86772; ({ const Value t200105[] = {F6_86775, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200104, NM(236), SITE(130177), t200105, uint32_t(4)); }); });
(void)({ const Value t200106 = P14_86772; ({ const Value t200107[] = {TX(9807), Value(0.4), TX(2505), Value(0.6)}; invoke(t200106, NM(183), SITE(130178), t200107, uint32_t(4)); }); });
(void)({ const Value t200108 = P14_86772; ({ const Value t200109[] = {E2_86774}; invoke(t200108, NM(96), SITE(130179), t200109, uint32_t(1)); }); });
(void)({ const Value t200110 = P14_86772; ({ const Value t200111[] = {E2_86774, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200110, NM(1806), SITE(130180), t200111, uint32_t(4)); }); });
(void)({ const Value t200112 = P14_86772; ({ const Value t200113[] = {E2_86774, Value(0.3), TX(2505), Value(0.7)}; invoke(t200112, NM(1805), SITE(130181), t200113, uint32_t(4)); }); });
}
}
(void)({ const Value t200114 = P14_86772; ({ const Value t200115[] = {({ const Value t200116[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3761, undefined, t200116, uint32_t(5)); }), TX(1424)}; invoke(t200114, NM(181), SITE(130182), t200115, uint32_t(2)); }); });
(void)({ const Value t200117 = P14_86772; ({ const Value t200118[] = {TX(1421), ({ const Value t200119[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t200119, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t200117, NM(257), SITE(130183), t200118, uint32_t(3)); }); });
{ double y_86784 = 47.2;
for (; (y_86784 < 51.0); (void)(y_86784 = (y_86784 + 1.1))) {
{ double x_86785 = (-4.0);
for (; (x_86785 < 4.2); (void)(x_86785 = (x_86785 + 1.1))) {
(void)({ const Value t200122 = P14_86772; ({ const Value t200123[] = {({ const Value t200124[] = {Value(x_86785), Value(y_86784), Value(0.32)}; call(G.ring3_3760, undefined, t200124, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t200122, NM(181), SITE(130184), t200123, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200125 = P14_86772; ({ const Value t200126[] = {({ const Value t200127[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3761, undefined, t200127, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200125, NM(181), SITE(130185), t200126, uint32_t(2)); }); });
return undefined;
}
// function 123517
Value w14894(const Call& c) { (void)c;   const Value p_87545 = c.fn->held_()[0]; const Value j_87552 = c.fn->held_()[1];  Value a2_87553 = c[0]; Value v_87554 = c[1]; Value m3_87555 = c[2]; 
return add(a2_87553, Value((num(v_87554) * num(element(p_87545, add(Value((num(m3_87555) * 2.0)), j_87552))))));
}
// g 124313
Value f14929(double d_87749) { Globals& G = *now_; 
return ({ const Value t207729[] = {glue({TX(2527), Value((53.4 + d_87749)), TX(11249), Value((54.0 + d_87749)), TX(11250), Value((54.6 + d_87749)), TX(197), Value((61.0 - d_87749)), TX(11251), Value((62.4 - d_87749)), TX(11252), Value((64.6 - d_87749)), TX(1), Value((76.0 - d_87749)), TX(11253), Value((78.0 - d_87749)), TX(11044), Value((78.8 - d_87749)), TX(2557), Value((78.9 - d_87749))})}; call(G.sym_3833, undefined, t207729, uint32_t(1)); });
}
// bonnet 125272
Value w14986(const Call& c) { (void)c;     Value P14_88065 = c[0]; 
Value d_88066 = TX(11568);
(void)({ const Value t209313 = P14_88065; ({ const Value t209314[] = {d_88066, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209313, NM(236), SITE(133462), t209314, uint32_t(4)); }); });
(void)({ const Value t209315 = P14_88065; ({ const Value t209316[] = {TX(11569), Value(0.5), TX(2505), Value(0.5)}; invoke(t209315, NM(183), SITE(133463), t209316, uint32_t(4)); }); });
(void)({ const Value t209317 = P14_88065; ({ const Value t209318[] = {TX(11570), Value(0.5), TX(2505), Value(0.5)}; invoke(t209317, NM(183), SITE(133464), t209318, uint32_t(4)); }); });
return undefined;
}
// dash 125883
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88162 = c[0]; 
Value red_88163 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88164 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210432[] = {P14_88162, TX(11800), Value((-29.0)), Value((-23.4)), red_88163, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3879, undefined, t210432, uint32_t(6)); });
(void)({ const Value t210433 = P14_88162; ({ const Value t210434[] = {TX(11801), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88164, Value(0.9)}), listed({Value(1.0), lo_88164, Value(0.25)})})}; invoke(t210433, NM(236), SITE(133885), t210434, uint32_t(4)); }); });
(void)({ const Value t210435 = P14_88162; ({ const Value t210436[] = {TX(11802), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210435, NM(183), SITE(133886), t210436, uint32_t(4)); }); });
Value b_88165 = TX(11803);
(void)({ const Value t210437 = P14_88162; ({ const Value t210438[] = {b_88165, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210437, NM(181), SITE(133887), t210438, uint32_t(2)); }); });
(void)({ const Value t210439 = P14_88162; ({ const Value t210440[] = {b_88165, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210439, NM(236), SITE(133888), t210440, uint32_t(4)); }); });
(void)({ const Value t210441 = P14_88162; ({ const Value t210442[] = {b_88165, Value(0.5), TX(1424), Value(0.9)}; invoke(t210441, NM(183), SITE(133889), t210442, uint32_t(4)); }); });

(void)f15008((-39.0), (-22.0), (-29.4), (-18.6), P14_88162);
(void)f15008((-39.0), (-22.0), (-40.4), (-29.8), P14_88162);
(void)f15008(17.0, 34.4, (-29.4), (-18.6), P14_88162);
(void)f15008(17.0, 35.4, (-40.4), (-29.8), P14_88162);
{ double i_88171 = 0.0;
for (; (i_88171 < 4.0); (i_88171 = (i_88171 + 1.0))) {
{
(void)({ const Value t210444 = P14_88162; ({ const Value t210445[] = {({ const Value t210446[] = {Value((19.0 + (i_88171 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3867, undefined, t210446, uint32_t(5)); }), TX(1424)}; invoke(t210444, NM(181), SITE(133890), t210445, uint32_t(2)); }); });
(void)({ const Value t210447 = P14_88162; ({ const Value t210448[] = {({ const Value t210449[] = {Value((20.0 + (i_88171 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t210449, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210447, NM(181), SITE(133891), t210448, uint32_t(2)); }); });
}
} }
(void)({ const Value t210450[] = {P14_88162, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210450, uint32_t(6)); });
(void)({ const Value t210451[] = {P14_88162, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210451, uint32_t(6)); });
(void)({ const Value t210452 = P14_88162; ({ const Value t210453[] = {({ const Value t210454[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210454, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210452, NM(181), SITE(133892), t210453, uint32_t(2)); }); });
(void)({ const Value t210455 = P14_88162; ({ const Value t210456[] = {({ const Value t210457[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210457, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210455, NM(236), SITE(133893), t210456, uint32_t(4)); }); });
(void)({ const Value t210458[] = {P14_88162, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3876, undefined, t210458, uint32_t(6)); });
(void)({ const Value t210459[] = {P14_88162, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3880, undefined, t210459, uint32_t(5)); });
return undefined;
}
// rear 126281
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88262 = c[0]; 
(void)({ const Value t211066 = P14_88262; ({ const Value t211067[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t211066, NM(539), SITE(134135), t211067, uint32_t(3)); }); });
(void)({ const Value t211068 = P14_88262; ({ const Value t211069[] = {TX(11919), TX(1424)}; invoke(t211068, NM(181), SITE(134136), t211069, uint32_t(2)); }); });
(void)({ const Value t211070[] = {P14_88262, ({ const Value t211071[] = {G.S322_3890}; call(G.hull5_3865, undefined, t211071, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t211070, uint32_t(5)); });
(void)({ const Value t211072[] = {P14_88262, ({ const Value t211073[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3865, undefined, t211073, uint32_t(1)); }), ({ const Value t211074[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3865, undefined, t211074, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t211072, uint32_t(6)); });
Value l_88263 = ({ const Value t211075[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3865, undefined, t211075, uint32_t(1)); });
(void)({ const Value t211076 = P14_88262; ({ const Value t211077[] = {l_88263, TX(1446)}; invoke(t211076, NM(181), SITE(134137), t211077, uint32_t(2)); }); });
(void)({ const Value t211078 = P14_88262; ({ const Value t211079[] = {l_88263, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211078, NM(236), SITE(134138), t211079, uint32_t(4)); }); });
(void)({ const Value t211080 = P14_88262; ({ const Value t211081[] = {l_88263, Value(0.4), TX(2505), Value(0.7)}; invoke(t211080, NM(183), SITE(134139), t211081, uint32_t(4)); }); });
(void)({ const Value t211082 = P14_88262; ({ const Value t211083[] = {({ const Value t211084[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3865, undefined, t211084, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211082, NM(236), SITE(134140), t211083, uint32_t(4)); }); });
(void)({ const Value t211085 = P14_88262; ({ const Value t211086[] = {TX(11920), Value(0.5), TX(2505), Value(0.8)}; invoke(t211085, NM(1805), SITE(134141), t211086, uint32_t(4)); }); });
(void)({ const Value t211087 = P14_88262; ({ const Value t211088[] = {TX(11921), Value(0.45), TX(2505), Value(0.6)}; invoke(t211087, NM(183), SITE(134142), t211088, uint32_t(4)); }); });
(void)({ const Value t211089 = P14_88262; ({ const Value t211090[] = {({ const Value t211091[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3868, undefined, t211091, uint32_t(3)); }), TX(1424)}; invoke(t211089, NM(181), SITE(134143), t211090, uint32_t(2)); }); });
(void)({ const Value t211092 = P14_88262; ({ const Value t211093[] = {({ const Value t211094[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3868, undefined, t211094, uint32_t(3)); }), TX(2549)}; invoke(t211092, NM(181), SITE(134144), t211093, uint32_t(2)); }); });
(void)({ const Value t211095 = P14_88262; ({ const Value t211096[] = {({ const Value t211097[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3865, undefined, t211097, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211095, NM(236), SITE(134145), t211096, uint32_t(4)); }); });
(void)({ const Value t211098 = P14_88262; ({ const Value t211099[] = {TX(11922), TX(1416)}; invoke(t211098, NM(181), SITE(134146), t211099, uint32_t(2)); }); });
(void)({ const Value t211100 = P14_88262; ({ const Value t211101[] = {TX(11922), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211100, NM(236), SITE(134147), t211101, uint32_t(4)); }); });
(void)({ const Value t211102 = P14_88262; ({ const Value t211103[] = {TX(11923), Value(0.4), TX(2505), Value(0.6)}; invoke(t211102, NM(1805), SITE(134148), t211103, uint32_t(4)); }); });
(void)({ const Value t211104 = P14_88262; ({ const Value t211105[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211104, NM(573), SITE(134149), t211105, uint32_t(4)); }); });
Value L3_88264 = TX(11924);
(void)({ const Value t211106 = P14_88262; ({ const Value t211107[] = {L3_88264, TX(1424)}; invoke(t211106, NM(96), SITE(134150), t211107, uint32_t(2)); }); });
(void)({ const Value t211108 = P14_88262; ({ const Value t211109[] = {TX(11925), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211108, NM(96), SITE(134151), t211109, uint32_t(2)); }); });
(void)({ const Value t211110 = P14_88262; ({ const Value t211111[] = {TX(160), TX(11926), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211110, NM(257), SITE(134152), t211111, uint32_t(3)); }); });
(void)({ const Value t211112 = P14_88262; ({ const Value t211113[] = {TX(2524), TX(11927), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211112, NM(257), SITE(134153), t211113, uint32_t(3)); }); });
(void)({ const Value t211114 = P14_88262; ({ const Value t211115[] = {TX(4892), TX(11928)}; invoke(t211114, NM(257), SITE(134154), t211115, uint32_t(2)); }); });
(void)({ const Value t211116 = P14_88262; ({ const Value t211117[] = {TX(1857), TX(11929)}; invoke(t211116, NM(257), SITE(134155), t211117, uint32_t(2)); }); });
for (Walk t211118(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211118.next();) { Value y_88266 = t211118.now();
{
(void)({ const Value t211119 = P14_88262; ({ const Value t211120[] = {glue({TX(11930), y_88266, TX(9108), y_88266}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211119, NM(1805), SITE(134156), t211120, uint32_t(4)); }); });
(void)({ const Value t211121 = P14_88262; ({ const Value t211122[] = {glue({TX(11930), add(y_88266, Value(0.55)), TX(9108), add(y_88266, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211121, NM(1805), SITE(134157), t211122, uint32_t(4)); }); });
}
}
(void)({ const Value t211123 = P14_88262; ({ const Value t211124[] = {L3_88264, Value(0.4), TX(1424), Value(0.8)}; invoke(t211123, NM(1805), SITE(134158), t211124, uint32_t(4)); }); });
(void)({ const Value t211125 = P14_88262; ({ const Value t211126[] = {({ const Value t211127[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t211127, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211125, NM(236), SITE(134159), t211126, uint32_t(4)); }); });
(void)({ const Value t211128 = P14_88262; ({ const Value t211129[] = {TX(11931), Value(0.8), TX(1424), Value(0.8)}; invoke(t211128, NM(183), SITE(134160), t211129, uint32_t(4)); }); });
(void)({ const Value t211130 = P14_88262; ({ const Value t211131[] = {TX(11932), Value(0.7), TX(2505), Value(0.8)}; invoke(t211130, NM(183), SITE(134161), t211131, uint32_t(4)); }); });
(void)({ const Value t211132 = P14_88262; ({ const Value t211133[] = {({ const Value t211134[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3865, undefined, t211134, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211132, NM(236), SITE(134162), t211133, uint32_t(4)); }); });
Value s2_88265 = TX(11933);
(void)({ const Value t211135 = P14_88262; ({ const Value t211136[] = {s2_88265, TX(1416)}; invoke(t211135, NM(181), SITE(134163), t211136, uint32_t(2)); }); });
(void)({ const Value t211137 = P14_88262; ({ const Value t211138[] = {s2_88265, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211137, NM(236), SITE(134164), t211138, uint32_t(4)); }); });
(void)({ const Value t211139 = P14_88262; ({ const Value t211140[] = {TX(11934), Value(0.4), TX(2505), Value(0.6)}; invoke(t211139, NM(183), SITE(134165), t211140, uint32_t(4)); }); });
(void)({ const Value t211141 = P14_88262; ({ const Value t211142[] = {TX(11935), TX(1424)}; invoke(t211141, NM(181), SITE(134166), t211142, uint32_t(2)); }); });
(void)({ const Value t211143 = P14_88262; ({ const Value t211144[] = {({ const Value t211145[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3868, undefined, t211145, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211143, NM(181), SITE(134167), t211144, uint32_t(2)); }); });
(void)({ const Value t211146 = P14_88262; ({ const Value t211147[] = {({ const Value t211148[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3868, undefined, t211148, uint32_t(4)); }), TX(1424)}; invoke(t211146, NM(181), SITE(134168), t211147, uint32_t(2)); }); });
(void)({ const Value t211149 = P14_88262; ({ const Value t211150[] = {({ const Value t211151[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3868, undefined, t211151, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t211149, NM(183), SITE(134169), t211150, uint32_t(4)); }); });
(void)({ const Value t211152 = P14_88262; ({ const Value t211153[] = {TX(11936), Value(0.4), TX(2505), Value(0.4)}; invoke(t211152, NM(1805), SITE(134170), t211153, uint32_t(4)); }); });
(void)({ const Value t211154[] = {P14_88262, TX(11937), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211154, uint32_t(5)); });
if (!truthy(get(get(P14_88262, NM(112), SITE(134171)), NM(978), SITE(134172)))) {
{
Value u_88267 = TX(11938);
(void)({ const Value t211155 = P14_88262; ({ const Value t211156[] = {u_88267, TX(1446)}; invoke(t211155, NM(96), SITE(134173), t211156, uint32_t(2)); }); });
(void)({ const Value t211157 = P14_88262; ({ const Value t211158[] = {u_88267, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211157, NM(1806), SITE(134174), t211158, uint32_t(4)); }); });
(void)({ const Value t211159 = P14_88262; ({ const Value t211160[] = {u_88267, Value(0.45), TX(2505), Value(0.8)}; invoke(t211159, NM(1805), SITE(134175), t211160, uint32_t(4)); }); });
(void)({ const Value t211161 = P14_88262; ({ const Value t211162[] = {TX(11939), Value(0.5), TX(1355), Value(0.45)}; invoke(t211161, NM(1805), SITE(134176), t211162, uint32_t(4)); }); });
Value b_88268 = TX(11940);
(void)({ const Value t211163 = P14_88262; ({ const Value t211164[] = {b_88268, TX(1446)}; invoke(t211163, NM(181), SITE(134177), t211164, uint32_t(2)); }); });
(void)({ const Value t211165 = P14_88262; ({ const Value t211166[] = {b_88268, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211165, NM(236), SITE(134178), t211166, uint32_t(4)); }); });
(void)({ const Value t211167 = P14_88262; ({ const Value t211168[] = {b_88268, Value(0.45), TX(2505), Value(0.8)}; invoke(t211167, NM(183), SITE(134179), t211168, uint32_t(4)); }); });
}
}
return undefined;
}
// light 126832
Value w15043(const Call& c) { (void)c;     Value t_88390 = c[0]; Value lamps3_88391 = c[1]; 
return Value(!!truthy(lamps3_88391));
}
// function 129801
Value w15155(const Call& c) { (void)c;   const Value h4_89165 = c.fn->held_()[0];  Value n3_89166 = c[0]; 
return ({ const Value t217468[] = {({ const Value t217469 = h4_89165; ({ const Value t217470[] = {n3_89166, add(n3_89166, Value(2.0))}; invoke(t217469, NM(211), SITE(136510), t217470, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(136509)), undefined, t217468, uint32_t(2)); });
}
// draw 130707
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89578 = c[0]; Value L3_89579 = c[1]; Value X_89580 = c[2]; 
const Value t219098 = listOf(({ const Value t219097[] = {P14_89578, L3_89579, X_89580, made(SHAPE(2086), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219097, uint32_t(4)); })); Value x_89581 = element(t219098, 0.0); Value y_89582 = element(t219098, 1.0);
(void)({ const Value t219099[] = {P14_89578, ({ const Value t219100[] = {Value((num(x_89581) * 0.8)), Value(0.0), Value((num(x_89581) * 0.3)), y_89582, Value(3.0)}; call(G.between4_3967, undefined, t219100, uint32_t(5)); }), Value(0.0), y_89582, Value(0.1)}; call(G.raise_3959, undefined, t219099, uint32_t(5)); });
(void)({ const Value t219101[] = {P14_89578, ({ const Value t219102[] = {Value((num(x_89581) * 0.8)), Value(0.0), Value((num(x_89581) * 0.3)), y_89582, Value(3.0)}; call(G.two5_3965, undefined, t219102, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219101, uint32_t(4)); });
(void)({ const Value t219103[] = {P14_89578, ({ const Value t219104[] = {Value((num(x_89581) * 1.55)), Value(0.0), Value((num(x_89581) * 1.62)), y_89582, Value(4.0)}; call(G.two5_3965, undefined, t219104, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3958, undefined, t219103, uint32_t(4)); });
(void)({ const Value t219105[] = {P14_89578, Value((num(x_89581) * 1.62)), Value((num(x_89581) * 1.7)), Value(0.0), add(L3_89579, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219105, uint32_t(8)); });
(void)({ const Value t219106 = P14_89578; ({ const Value t219107[] = {glue({TX(1643), ({ const Value t219108[] = {Value((num(x_89581) * 0.3))}; call(G.N5_3952, undefined, t219108, uint32_t(1)); }), TX(1), ({ const Value t219109[] = {add(y_89582, Value(10.0))}; call(G.N5_3952, undefined, t219109, uint32_t(1)); }), TX(2502), ({ const Value t219110[] = {Value((num(x_89581) * 0.95))}; call(G.N5_3952, undefined, t219110, uint32_t(1)); }), TX(1), ({ const Value t219111[] = {add(y_89582, Value(4.0))}; call(G.N5_3952, undefined, t219111, uint32_t(1)); }), TX(2502), ({ const Value t219112[] = {Value((num(x_89581) * 0.88))}; call(G.N5_3952, undefined, t219112, uint32_t(1)); }), TX(1), ({ const Value t219113[] = {add(y_89582, Value(8.0))}; call(G.N5_3952, undefined, t219113, uint32_t(1)); }), TX(2502), ({ const Value t219114[] = {Value((num(x_89581) * 0.34))}; call(G.N5_3952, undefined, t219114, uint32_t(1)); }), TX(1), ({ const Value t219115[] = {add(y_89582, Value(13.0))}; call(G.N5_3952, undefined, t219115, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.85)}; invoke(t219106, NM(96), SITE(137029), t219107, uint32_t(3)); }); });
return undefined;
}
// hear 131519
Value w15343(const Call& c) { (void)c;     Value k_90091 = c[0]; Value n3_90092 = c[1]; Value q2_90093 = c[2]; Value up6_90094 = c[3]; 
Box* on13_90095 = box(Value(false));
(void)({ const Value t220120 = Value(function(w15344, "", 1, {n3_90092, Value(reinterpret_cast<uint64_t>(on13_90095), 0), up6_90094, q2_90093}, 2)); set(k_90091, NM(3259), t220120, SITE(137594)); t220120; });
return undefined;
}
// under 132171
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90418 = c[0]; Value st4_90419 = c[1]; 
Value h4_90420 = ({ const Value t220930 = ({ const Value t220928 = get(t_90418, NM(76), SITE(138320)); ({ const Value t220929[] = {Value(function(w15421, "", 1, {}, 2))}; invoke(t220928, NM(355), SITE(138321), t220929, uint32_t(1)); }); }); truthy(t220930) ? t220930 : element(get(t_90418, NM(76), SITE(138322)), 0.0); }); Value key7_90421 = ({ Value t220931 = add(Value(Jround(num(get(t_90418, NM(77), SITE(138323))))), TX(488)); add(t220931, Value(Jround((Jmod(num(get(st4_90419, NM(122), SITE(138324))), 24.0) * 12.0)))); });
if (equal(key7_90421, get(self, NM(193), SITE(138325)))) {
return get(self, NM(1302), SITE(138326));
}
(void)({ const Value t220932 = key7_90421; set(self, NM(193), t220932, SITE(138327)); t220932; });
Value A3_90422 = get(self, NM(1385), SITE(138328));
Box* L3_90423 = box(null);
(void)({ Value t220935 = get(A3_90422, NM(3268), SITE(138329)); Value t220936 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220937 = get(self, NM(4), SITE(138330)); f1974(t220935, t220936, t220937, made(SHAPE(2134), {get(st4_90419, NM(122), SITE(138331)), ({ const Value t220933 = get(st4_90419, NM(123), SITE(138332)); truthy(t220933) ? t220933 : Value(0.0); }), Value(0.0), Value((num(({ Value t220934 = get(h4_90420, NM(95), SITE(138333)); add(t220934, get(h4_90420, NM(96), SITE(138334))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15422, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90423), 0)}, 2))})); });
Value z_90424 = ({ const Value t220938 = L3_90423->v; ({ const Value t220939[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220938, NM(267), SITE(138335), t220939, uint32_t(1)); }); }); Value m3_90425 = ({ const Value t220940[] = {Value(16.0)}; construct(global(NM(510), SITE(138336)), t220940, uint32_t(1)); });
(void)({ const Value t220941 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220942[] = {Value(function(w15423, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90423), 0), z_90424, m3_90425}, 2))}; invoke(t220941, NM(21), SITE(138337), t220942, uint32_t(1)); }); });
{ double k_90432 = 0.0;
for (; (k_90432 < 3.0); (k_90432 = (k_90432 + 1.0))) {
(void)({ double t220945 = (12.0 + k_90432); ({ const double t220944 = (num(element(z_90424, k_90432)) / 255.0); put(m3_90425, Value(t220945), Value(t220944)); t220944; }); });
} }
(void)({ const double t220946 = 1.0; put(m3_90425, Value(15.0), Value(t220946)); t220946; });
return ({ const Value t220947 = m3_90425; set(self, NM(1302), t220947, SITE(138338)); t220947; });
}
// veils 132433
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90637 = c[0]; Value wide4_90638 = c[1]; Value O2_90639 = c[2]; 
Value gl_90640 = get(self, NM(312), SITE(138643)); Value g_90641 = get(gl_90640, NM(236), SITE(138644));
bool any2_90642 = false;
for (Walk t221392(listed({({ const Value t221394 = ({ Arr* t221393 = array(1); spread(t221393, wide4_90638); Value{t221393}; }); ({ const Value t221395[] = {Value(function(w15451, "", 2, {}, 2))}; invoke(t221394, NM(67), SITE(138645), t221395, uint32_t(1)); }); }), near13_90637})); t221392.next();) { Value l_90645 = t221392.now();
for (Walk t221396(l_90645); t221396.next();) { Value q2_90646 = t221396.now();
for (Walk t221397(get(q2_90646, NM(440), SITE(138646))); t221397.next();) { Value i_90647 = t221397.now();
if (truthy(({ const Value t221401 = ({ Value t221399; t221399 = ({ const Value t221400 = i_90647; if (t221400.none()) goto L221398; get(t221400, NM(235), SITE(138647)); }); L221398: t221399; }); !truthy(t221401) ? t221401 : Value(equal(get(get(i_90647, NM(235), SITE(138648)), NM(56), SITE(138649)), TX(2379))); }))) {
{
if (!any2_90642) {
{
(void)(any2_90642 = true);
(void)({ const Value t221402 = gl_90640; ({ const Value t221403[] = {TX(2379)}; invoke(t221402, NM(599), SITE(138650), t221403, uint32_t(1)); }); });
(void)({ const Value t221404 = g_90641; ({ const Value t221405[] = {Value(false)}; invoke(t221404, NM(1675), SITE(138651), t221405, uint32_t(1)); }); });
}
}
Value k_90648 = ({ const Value t221406 = get(q2_90646, NM(1786), SITE(138652)); !t221406.none() ? t221406 : Value(1.0); });
if ((!equal(l_90645, near13_90637) && less(k_90648, Value(0.0), 0))) {
continue;
}
(void)({ k_90648; undefined; });
(void)({ const Value t221407 = gl_90640; ({ const Value t221408[] = {TX(2491), ({ const Value t221409[] = {q2_90646}; call(O2_90639, undefined, t221409, uint32_t(1)); })}; invoke(t221407, NM(179), SITE(138653), t221408, uint32_t(2)); }); });
(void)({ const Value t221410 = gl_90640; ({ const Value t221411[] = {get(i_90647, NM(235), SITE(138654))}; invoke(t221410, NM(307), SITE(138655), t221411, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138656)), SITE(138657)))) {
{
Value n3_90649 = ({ const Value t221412 = self; invoke(t221412, NM(1586), SITE(138658), nullptr, uint32_t(0)); });
if (truthy(n3_90649)) {
{
if (!any2_90642) {
{
(void)(any2_90642 = true);
(void)({ const Value t221413 = gl_90640; ({ const Value t221414[] = {TX(2379)}; invoke(t221413, NM(599), SITE(138659), t221414, uint32_t(1)); }); });
(void)({ const Value t221415 = g_90641; ({ const Value t221416[] = {Value(false)}; invoke(t221415, NM(1675), SITE(138660), t221416, uint32_t(1)); }); });
}
}
(void)({ const Value t221417 = gl_90640; ({ const Value t221418[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221417, NM(179), SITE(138661), t221418, uint32_t(2)); }); });
(void)({ const Value t221419 = gl_90640; ({ const Value t221420[] = {TX(2379), get(self, NM(983), SITE(138662)), n3_90649}; invoke(t221419, NM(790), SITE(138663), t221420, uint32_t(3)); }); });
}
}
}
}
if (any2_90642) {
(void)({ const Value t221421 = g_90641; ({ const Value t221422[] = {Value(true)}; invoke(t221421, NM(1675), SITE(138664), t221422, uint32_t(1)); }); });
}
return undefined;
}
// function 134380
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_91493 = c.fn->held_()[0]; const Value near13_91551 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2]; const Value O2_91550 = c.fn->held_()[3]; const Value lit6_91532 = c.fn->held_()[4]; const Value ex_91516 = c.fn->held_()[5]; const Value ey_91517 = c.fn->held_()[6]; const Value ez_91518 = c.fn->held_()[7];  Value w2_91615 = c[0]; 
(void)({ const Value t224316 = gl_91493; ({ const Value t224317[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), w2_91615})}; invoke(t224316, NM(179), SITE(141272), t224317, uint32_t(2)); }); });
for (Walk t224318(near13_91551); t224318.next();) { Value q2_91616 = t224318.now();
if ((less(w2_91615, Value(2.0), 0) || ((num(get(q2_91616, NM(77), SITE(141273))) - num(s2_91492)) < 420.0))) {
{
for (Walk t224319(get(q2_91616, NM(440), SITE(141274))); t224319.next();) { Value i_91617 = t224319.now();
if (truthy(({ const Value t224324 = ({ const Value t224323 = ({ Value t224321; t224321 = ({ const Value t224322 = i_91617; if (t224322.none()) goto L224320; get(t224322, NM(235), SITE(141275)); }); L224320: t224321; }); !truthy(t224323) ? t224323 : get(i_91617, NM(122), SITE(141276)); }); !truthy(t224324) ? t224324 : Value(equal(get(get(i_91617, NM(235), SITE(141277)), NM(56), SITE(141278)), TX(2420))); }))) {
{
(void)({ const Value t224325 = gl_91493; ({ const Value t224326[] = {get(i_91617, NM(122), SITE(141279))}; invoke(t224325, NM(919), SITE(141280), t224326, uint32_t(1)); }); });
(void)f15597(i_91617, gl_91493, lit6_91532);
(void)({ const Value t224327 = gl_91493; ({ const Value t224328[] = {TX(2491), f15586(q2_91616, ex_91516, ey_91517, ez_91518)}; invoke(t224327, NM(179), SITE(141281), t224328, uint32_t(2)); }); });
(void)({ const Value t224329 = gl_91493; ({ const Value t224330[] = {get(i_91617, NM(235), SITE(141282))}; invoke(t224329, NM(307), SITE(141283), t224330, uint32_t(1)); }); });
if (truthy(get(i_91617, NM(2554), SITE(141284)))) {
{
(void)({ const Value t224331 = gl_91493; ({ const Value t224332[] = {TX(3002), ({ const Value t224334 = ({ const Value t224333 = get(i_91617, NM(204), SITE(141285)); truthy(t224333) ? t224333 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t224335[] = {Value(function(w15604, "", 2, {lit6_91532}, 2))}; invoke(t224334, NM(16), SITE(141286), t224335, uint32_t(1)); }); })}; invoke(t224331, NM(179), SITE(141287), t224332, uint32_t(2)); }); });
(void)({ const Value t224336 = gl_91493; ({ const Value t224337[] = {get(i_91617, NM(2554), SITE(141288))}; invoke(t224336, NM(307), SITE(141289), t224337, uint32_t(1)); }); });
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
// tube7 135811
Value f15746(Value t_92331, double w_92332, Value P14_92319, Value D9_92318) { 
(void)({ const Value t226408 = P14_92319; ({ const Value t226409[] = {({ const Value t226410 = D9_92318; ({ const Value t226411[] = {t_92331, Value(false)}; invoke(t226410, NM(221), SITE(142613), t226411, uint32_t(2)); }); }), Value((w_92332 + 0.7)), TX(1424), Value(0.6)}; invoke(t226408, NM(183), SITE(142614), t226409, uint32_t(4)); }); });
(void)({ const Value t226412 = P14_92319; ({ const Value t226413[] = {({ const Value t226414 = D9_92318; ({ const Value t226415[] = {t_92331, Value(false)}; invoke(t226414, NM(221), SITE(142615), t226415, uint32_t(2)); }); }), Value(w_92332), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226412, NM(183), SITE(142616), t226413, uint32_t(4)); }); });
(void)({ const Value t226416 = P14_92319; ({ const Value t226417[] = {({ const Value t226418 = D9_92318; ({ const Value t226419[] = {({ const Value t226420 = t_92331; ({ const Value t226421[] = {Value(function(w15747, "", 1, {Value(w_92332)}, 2))}; invoke(t226420, NM(16), SITE(142617), t226421, uint32_t(1)); }); }), Value(false)}; invoke(t226418, NM(221), SITE(142618), t226419, uint32_t(2)); }); }), Value((w_92332 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226416, NM(183), SITE(142619), t226417, uint32_t(4)); }); });
return undefined;
}
// SOFT5 137393
Value w15869(const Call& c) { (void)c;     Value v_92813 = c[0]; 
return Value((less(v_92813, Value(0.35), 0) ? ((num(v_92813) / 0.35) * 0.9) : (less(v_92813, Value(0.9), 0) ? (0.9 + (((num(v_92813) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92813)) * 10.0))));
}
// function 137420
Value w15874(const Call& c) { (void)c;     Value q2_92824 = c[0]; 
return Value(({ Value t228259 = get(q2_92824, NM(1136), SITE(143910)); less(t228259, get(q2_92824, NM(873), SITE(143911)), 0); }));
}
// function 138779
Value w15985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93342 = c[0]; 
return ({ const Value t229731 = self; ({ const Value t229732[] = {s2_93342}; invoke(t229731, NM(3464), SITE(144883), t229732, uint32_t(1)); }); });
}
// gone2 139303
Value f16014(double r_93591, double n3_93592, Value c2_93564) { 
return ({ const Value t230740 = ({ const Value t230739 = ({ const Value t230738 = ({ const Value t230737 = ({ const Value t230736 = c2_93564; !truthy(t230736) ? t230736 : Value(less(get(c2_93564, NM(1307), SITE(145765)), Value(0.75), 1)); }); !truthy(t230737) ? t230737 : Value((n3_93592 == 4.0)); }); !truthy(t230738) ? t230738 : Value((r_93591 > 0.0)); }); !truthy(t230739) ? t230739 : Value((r_93591 < 4.0)); }); !truthy(t230740) ? t230740 : get(c2_93564, NM(2951), SITE(145766)); });
}
// function 140052
Value w16060(const Call& c) { (void)c;     Value h4_93958 = c[0]; 
return h4_93958;
}
// function 140795
Value w16108(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94470 = num(c.fn->held_()[0]); const double H6_94471 = num(c.fn->held_()[1]); const double m3_94469 = num(c.fn->held_()[2]); const Value f3_94468 = c.fn->held_()[3]; const Value time_94466 = c.fn->held_()[4];  Value c2_94472 = c[0]; 
return ({ double t232896 = (num(({ const Value t232893 = get(get(self, NM(509), SITE(147714)), NM(273), SITE(147715)); truthy(t232893) ? t232893 : Value(0.0); })) * 0.2); f4126(c2_94472, Value((W8_94470 / 2.0)), (H6_94471 - 4.0), Value(m3_94469), f3_94468, time_94466, t232896, 0.0, ({ const Value t232895 = ({ const Value t232894 = get(get(self, NM(509), SITE(147716)), NM(167), SITE(147717)); !t232894.none() ? t232894 : get(self, NM(899), SITE(147718)); }); !t232895.none() ? t232895 : Value(0.0); })); });
}
// wants 140967
Value w16119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147763)), NM(924), SITE(147764))));
}
// function 142141
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94983 = c.fn->held_()[0]; const Value cars6_94982 = c.fn->held_()[1];  Value e_94986 = c[0]; 
Value d_94987 = get(e_94986, NM(629), SITE(149471));
if ((({ Value t234608 = get(d_94987, NM(110), SITE(149472)); !equal(t234608, get(self, NM(110), SITE(149473))); }) || ({ Value t234609 = get(d_94987, NM(193), SITE(149474)); !equal(t234609, get(self, NM(193), SITE(149475))); }))) {
return undefined;
}
if (truthy(get(d_94987, NM(860), SITE(149476)))) {
{
(void)({ const Value t234610 = store5_94983; ({ const Value t234611[] = {add(TX(13840), get(d_94987, NM(110), SITE(149477))), made(SHAPE(2258), {get(d_94987, NM(193), SITE(149478)), get(d_94987, NM(1923), SITE(149479))})}; invoke(t234610, NM(179), SITE(149480), t234611, uint32_t(2)); }); });
(void)({ const Value t234612 = null; set(self, NM(790), t234612, SITE(149481)); t234612; });
(void)({ const Value t234613 = get(self, NM(3526), SITE(149482)); invoke(t234613, NM(3552), SITE(149483), nullptr, uint32_t(0)); });
(void)({ const Value t234614 = self; invoke(t234614, NM(3551), SITE(149484), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94987, NM(1923), SITE(149485)), NM(0), SITE(149486)), SITE(149487)), Value(1.0), 1)) {
{
(void)({ const Value t234615 = get(d_94987, NM(1923), SITE(149488)); set(self, NM(790), t234615, SITE(149489)); t234615; });
(void)({ const Value t234616 = get(self, NM(481), SITE(149490)); ({ const Value t234617[] = {({ const Value t234618 = self; invoke(t234618, NM(930), SITE(149491), nullptr, uint32_t(0)); }), get(element(cars6_94982, get(d_94987, NM(110), SITE(149492))), NM(1923), SITE(149493)), get(d_94987, NM(1923), SITE(149494))}; invoke(t234616, NM(179), SITE(149495), t234617, uint32_t(3)); }); });
}
}
}
return undefined;
}
// beside5 142162
Value w16254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_95006 = c[0]; 
Value l_95007 = ({ const Value t234626[] = {({ const Value t234631 = ({ Value t234628; t234628 = ({ const Value t234629 = get(self, NM(3526), SITE(149503)); const Value t234630 = get(t234629, NM(74), SITE(149504)); if (t234630.none()) goto L234627; call(t234630, t234629, nullptr, uint32_t(0)); }); L234627: t234628; }); truthy(t234631) ? t234631 : get(get(self, NM(3526), SITE(149505)), NM(1391), SITE(149506)); }), ({ const Value t234632 = get(get(self, NM(3526), SITE(149507)), NM(1519), SITE(149508)); ({ const Value t234633[] = {TX(13839), TX(2708)}; invoke(t234632, NM(176), SITE(149509), t234633, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t234626, uint32_t(2)); });
return element(l_95007, ({ Value t234637 = ({ Value t234636 = add(({ const Value t234634 = l_95007; ({ const Value t234635[] = {get(self, NM(110), SITE(149510))}; invoke(t234634, NM(357), SITE(149511), t234635, uint32_t(1)); }); }), d_95006); add(t234636, lengthOf(l_95007, SITE(149512))); }); Jmod(num(t234637), num(lengthOf(l_95007, SITE(149513)))); }));
}
// function 142295
Value w16278(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95035 = c.fn->held_()[0];  Value inp_95064 = c[0]; 
Value k_95065 = get(get(inp_95064, NM(2362), SITE(149737)), NM(135), SITE(149738)); double g_95066 = ((equal(element(k_95065, 0.0), TX(1356)) && less(lengthOf(k_95065, SITE(149740)), Value(4.0), 0)) ? num(({ const Value t234868 = k_95065; ({ const Value t234869[] = {Value(1.0)}; invoke(t234868, NM(211), SITE(149739), t234869, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234871 = ((g_95066 >= 0.0) ? ({ const Value t234870 = element(get(t_95035, NM(2313), SITE(149741)), g_95066); !t234870.none() ? t234870 : Value(1.0); }) : element(t_95035, k_95065)); set(inp_95064, NM(495), t234871, SITE(149742)); t234871; });
(void)({ const Value t234872 = Value(function(w16279, "", 0, {Value(g_95066), inp_95064, t_95035, k_95065, self}, 2)); set(inp_95064, NM(3564), t234872, SITE(149743)); t234872; });
return undefined;
}
// ctxOk 143480
Value w16395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236319; t236319 = ({ const Value t236320 = get(self, NM(182), SITE(151144)); if (t236320.none()) goto L236318; get(t236320, NM(1992), SITE(151145)); }); L236318: t236319; })) && !equal(get(get(get(self, NM(182), SITE(151146)), NM(1992), SITE(151147)), NM(520), SITE(151148)), TX(4557))));
}
// function 144068
Value w16695(const Call& c) { (void)c;     Value e_95784 = c[0]; 
return Value(({ double t238510 = ({ double t238507 = ({ double t238504 = (truthy(({ const Value t238502 = get(e_95784, NM(1328), SITE(152380)); truthy(t238502) ? t238502 : Value(less(get(e_95784, NM(103), SITE(152381)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238504 * num(({ Value t238503 = get(e_95784, NM(326), SITE(152382)); add(t238503, Value((0.8 * num(get(e_95784, NM(3664), SITE(152383)))))); }))); }); (t238507 * num(({ const Value t238505 = e_95784; ({ const Value t238506[] = {Value(180.0), Value(265.0)}; invoke(t238505, NM(395), SITE(152384), t238506, uint32_t(2)); }); }))); }); (t238510 * num(({ const Value t238508 = e_95784; ({ const Value t238509[] = {TX(14008), TX(191), TX(1829)}; invoke(t238508, NM(53), SITE(152385), t238509, uint32_t(3)); }); }))); }));
}
// function 144135
Value w16756(const Call& c) { (void)c;     Value e_95845 = c[0]; 
return Value(({ double t238903 = ({ Value t238900 = ({ const Value t238896 = e_95845; ({ const Value t238897[] = {TX(2047), TX(52), TX(14018)}; invoke(t238896, NM(53), SITE(152602), t238897, uint32_t(3)); }); }); (num(t238900) * num(({ const Value t238898 = e_95845; ({ const Value t238899[] = {Value((-3.0)), Value(2.0)}; invoke(t238898, NM(377), SITE(152603), t238899, uint32_t(2)); }); }))); }); (t238903 * num(add(Value(0.3), ({ const Value t238901 = e_95845; ({ const Value t238902[] = {Value(35.0), Value(230.0)}; invoke(t238901, NM(395), SITE(152604), t238902, uint32_t(2)); }); })))); }));
}
// step 144272
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95929 = c[0]; Value dt_95930 = c[1]; 
(void)({ const Value t239343 = self; const Value t239345 = get(t239343, NM(122), SITE(152898)); const Value t239346 = add(t239345, dt_95930); set(t239343, NM(122), t239346, SITE(152899)); t239346; });
Value t_95931 = get(self, NM(122), SITE(152900));
(void)({ const Value t239350 = ({ const Value t239349 = get(o_95929, NM(1755), SITE(152901)); !t239349.none() ? t239349 : ({ Value t239348 = get(self, NM(1755), SITE(152902)); add(t239348, Value(((num(({ const Value t239347 = get(o_95929, NM(1830), SITE(152903)); truthy(t239347) ? t239347 : Value(0.0); })) / 3.6) * num(dt_95930)))); }); }); set(self, NM(1755), t239350, SITE(152904)); t239350; });
double kmh_95932 = std::fabs(num(({ const Value t239351 = get(o_95929, NM(1830), SITE(152905)); truthy(t239351) ? t239351 : Value(0.0); })));
(void)({ const Value t239352 = o_95929; set(self, NM(2875), t239352, SITE(152906)); t239352; });
Value room8_95933 = (equal(get(o_95929, NM(78), SITE(152912)), TX(1577)) ? ({ const Value t239359 = ({ Value t239354; t239354 = ({ const Value t239356 = ({ const Value t239355 = get(o_95929, NM(119), SITE(152907)); if (t239355.none()) goto L239353; get(t239355, NM(78), SITE(152908)); }); if (t239356.none()) goto L239353; const Value t239357 = get(t239356, NM(1867), SITE(152909)); if (t239357.none()) goto L239353; ({ const Value t239358[] = {get(o_95929, NM(119), SITE(152910)), get(self, NM(1755), SITE(152911))}; call(t239357, t239356, t239358, uint32_t(2)); }); }); L239353: t239354; }); truthy(t239359) ? t239359 : TX(2); }) : null);
if ((!truthy(get(o_95929, NM(78), SITE(152913))) || equal(room8_95933, TX(2)))) {
{
(void)({ const Value t239360 = Value(array()); set(self, NM(790), t239360, SITE(152914)); t239360; });
(void)({ const Value t239361 = get(self, NM(3667), SITE(152915)); invoke(t239361, NM(178), SITE(152916), nullptr, uint32_t(0)); });
(void)({ const Value t239362 = Value(array()); set(self, NM(3668), t239362, SITE(152917)); t239362; });
(void)({ const Value t239363 = ((kmh_95932 < 3.0) ? add(get(self, NM(523), SITE(152918)), dt_95930) : Value(0.0)); set(self, NM(523), t239363, SITE(152919)); t239363; });
if (truthy(get(o_95929, NM(78), SITE(152920)))) {
(void)({ const Value t239364 = self; ({ const Value t239365[] = {o_95929}; invoke(t239364, NM(3679), SITE(152921), t239365, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239366 = get(self, NM(3680), SITE(152922)); !equal(t239366, get(o_95929, NM(78), SITE(152923))); })) {
{
if (truthy(get(self, NM(3680), SITE(152924)))) {
{
Value p_95936 = get(self, NM(1755), SITE(152925));
(void)({ const Value t239367 = self; invoke(t239367, NM(178), SITE(152926), nullptr, uint32_t(0)); });
(void)({ const Value t239368 = p_95936; set(self, NM(1755), t239368, SITE(152927)); t239368; });
}
}
(void)({ const Value t239369 = get(o_95929, NM(78), SITE(152928)); set(self, NM(3680), t239369, SITE(152929)); t239369; });
}
}
if ((((num(t_95931) - num(get(self, NM(91), SITE(152930)))) > 1.0) || !truthy(get(self, NM(216), SITE(152931))))) {
{
(void)({ const Value t239370 = t_95931; set(self, NM(91), t239370, SITE(152932)); t239370; });
(void)({ const Value t239371 = self; ({ const Value t239372[] = {o_95929}; invoke(t239371, NM(3681), SITE(152933), t239372, uint32_t(1)); }); });
(void)({ const Value t239375 = ({ const Value t239373 = self; ({ const Value t239374[] = {o_95929}; invoke(t239373, NM(2647), SITE(152934), t239374, uint32_t(1)); }); }); set(self, NM(216), t239375, SITE(152935)); t239375; });
(void)({ const Value t239376 = self; ({ const Value t239377[] = {Value(kmh_95932)}; invoke(t239376, NM(1035), SITE(152936), t239377, uint32_t(1)); }); });
(void)({ const Value t239378 = self; invoke(t239378, NM(456), SITE(152937), nullptr, uint32_t(0)); });
}
}
Value e_95934 = get(self, NM(216), SITE(152938));
(void)({ const double t239379 = kmh_95932; set(e_95934, NM(1830), Value(t239379), SITE(152939)); t239379; });
(void)({ const Value t239380 = self; const Value t239382 = get(t239380, NM(3660), SITE(152940)); const Value t239383 = add(t239382, Value(({ double t239387 = ({ Value t239385 = ({ const Value t239384 = get(o_95929, NM(3682), SITE(152941)); truthy(t239384) ? t239384 : Value(0.0); }); (num(t239385) - num(get(self, NM(3660), SITE(152942)))); }); (t239387 * num(({ const Value t239386[] = {Value((num(dt_95930) * 5.0))}; call(G.lim4_4410, undefined, t239386, uint32_t(1)); }))); }))); set(t239380, NM(3660), t239383, SITE(152943)); t239383; });
double open11_95935 = ((kmh_95932 > 45.0) ? 0.0 : (truthy(get(o_95929, NM(2322), SITE(152945))) ? (0.3 * num(({ const Value t239388[] = {Value((1.0 - (num(get(self, NM(3660), SITE(152944))) * 3.0)))}; call(G.lim4_4410, undefined, t239388, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239389 = self; const Value t239391 = get(t239389, NM(797), SITE(152946)); const Value t239392 = add(t239391, Value(({ double t239394 = (open11_95935 - num(get(self, NM(797), SITE(152947)))); (t239394 * num(({ const Value t239393[] = {Value((num(dt_95930) * (less(Value(open11_95935), get(self, NM(797), SITE(152948)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4410, undefined, t239393, uint32_t(1)); }))); }))); set(t239389, NM(797), t239392, SITE(152949)); t239392; });
(void)({ const Value t239395 = ((kmh_95932 < 3.0) ? add(get(self, NM(523), SITE(152950)), dt_95930) : Value(0.0)); set(self, NM(523), t239395, SITE(152951)); t239395; });
if ((less(get(self, NM(3660), SITE(152952)), Value(0.33), 1) && less(t_95931, ({ const Value t239396 = get(get(self, NM(1977), SITE(152953)), NM(3660), SITE(152954)); !t239396.none() ? t239396 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239398 = get(self, NM(1977), SITE(152955)); ({ const Value t239397 = add(t_95931, Value(1.5)); set(t239398, NM(3660), t239397, SITE(152956)); t239397; }); });
(void)({ const Value t239399 = self; ({ const Value t239400[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239399, NM(954), SITE(152957), t239400, uint32_t(3)); }); });
if (less(({ const Value t239401 = self; invoke(t239401, NM(1269), SITE(152958), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239402 = self; ({ const Value t239403[] = {Value(1.2), Value(0.7)}; invoke(t239402, NM(1605), SITE(152959), t239403, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239406 = ({ const Value t239404 = get(o_95929, NM(787), SITE(152960)); !truthy(t239404) ? t239404 : Value(!truthy(get(self, NM(3683), SITE(152961)))); }); !truthy(t239406) ? t239406 : Value(less(t_95931, ({ const Value t239405 = get(get(self, NM(1977), SITE(152962)), NM(787), SITE(152963)); !t239405.none() ? t239405 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239408 = get(self, NM(1977), SITE(152964)); ({ const Value t239407 = add(t_95931, Value(7.0)); set(t239408, NM(787), t239407, SITE(152965)); t239407; }); });
(void)({ const Value t239409 = self; ({ const Value t239410[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239409, NM(954), SITE(152966), t239410, uint32_t(3)); }); });
(void)({ const Value t239411 = self; ({ const Value t239412[] = {Value(0.9), Value(0.85)}; invoke(t239411, NM(1605), SITE(152967), t239412, uint32_t(2)); }); });
}
}
(void)({ const bool t239413 = !!truthy(get(o_95929, NM(787), SITE(152968))); set(self, NM(3683), Value(t239413), SITE(152969)); t239413; });
if (truthy(({ const Value t239415 = get(o_95929, NM(578), SITE(152970)); !truthy(t239415) ? t239415 : Value(less(t_95931, ({ const Value t239414 = get(get(self, NM(1977), SITE(152971)), NM(578), SITE(152972)); !t239414.none() ? t239414 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239417 = get(self, NM(1977), SITE(152973)); ({ const Value t239416 = add(t_95931, Value(75.0)); set(t239417, NM(578), t239416, SITE(152974)); t239416; }); });
(void)({ const Value t239418 = self; ({ const Value t239419[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239418, NM(1605), SITE(152975), t239419, uint32_t(3)); }); });
}
}
(void)({ const Value t239420 = self; ({ const Value t239421[] = {o_95929, dt_95930}; invoke(t239420, NM(3684), SITE(152976), t239421, uint32_t(2)); }); });
(void)({ const Value t239422 = self; ({ const Value t239423[] = {o_95929}; invoke(t239422, NM(1999), SITE(152977), t239423, uint32_t(1)); }); });
(void)({ const Value t239424 = self; ({ const Value t239425[] = {o_95929}; invoke(t239424, NM(1313), SITE(152978), t239425, uint32_t(1)); }); });
(void)({ const Value t239426 = self; ({ const Value t239427[] = {o_95929, dt_95930}; invoke(t239426, NM(3303), SITE(152979), t239427, uint32_t(2)); }); });
(void)({ const Value t239428 = self; ({ const Value t239429[] = {o_95929}; invoke(t239428, NM(3685), SITE(152980), t239429, uint32_t(1)); }); });
{ Value i_95937 = lengthOf(get(self, NM(1947), SITE(152981)), SITE(152982));
for (; truthy(({ const double t239431 = num(i_95937); i_95937 = Value((t239431 - 1.0)); t239431; })); ) {
if (less(get(({ Value t239432 = get(self, NM(1947), SITE(152983)); element(t239432, i_95937); }), NM(53), SITE(152984)), t_95931, 2)) {
(void)({ const Value t239435 = element(({ const Value t239433 = get(self, NM(1947), SITE(152985)); ({ const Value t239434[] = {i_95937, Value(1.0)}; invoke(t239433, NM(318), SITE(152986), t239434, uint32_t(2)); }); }), 0.0); invoke(t239435, NM(922), SITE(152987), nullptr, uint32_t(0)); });
}
} }
if (less(t_95931, get(self, NM(3347), SITE(152988)), 1)) {
{
(void)({ const Value t239436 = add(t_95931, get(self, NM(458), SITE(152989))); set(self, NM(3347), t239436, SITE(152990)); t239436; });
(void)({ const Value t239439 = add(t_95931, Value((less(get(e_95934, NM(326), SITE(152993)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239437 = self; invoke(t239437, NM(1269), SITE(152991), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239438 = self; invoke(t239438, NM(1269), SITE(152992), nullptr, uint32_t(0)); }))))))); set(self, NM(2103), t239439, SITE(152994)); t239439; });
(void)({ const double t239442 = ({ double t239441 = ((num(get(self, NM(2103), SITE(152995))) - num(t_95931)) + 28.0); (t239441 + (45.0 * num(({ const Value t239440 = self; invoke(t239440, NM(1269), SITE(152996), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239442), SITE(152997)); t239442; });
}
}
if (((kmh_95932 < 62.0) && !truthy(get(e_95934, NM(453), SITE(152998))))) {
{
for (Walk t239443(get(self, NM(790), SITE(152999))); t239443.next();) { Value r_95938 = t239443.now();
if (less(t_95931, get(r_95938, NM(494), SITE(153000)), 3)) {
(void)({ const Value t239444 = self; ({ const Value t239445[] = {r_95938}; invoke(t239444, NM(226), SITE(153001), t239445, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239446 = self; ({ const Value t239447[] = {Value(kmh_95932)}; invoke(t239446, NM(3686), SITE(153002), t239447, uint32_t(1)); }); });
for (Walk t239448(get(self, NM(790), SITE(153003))); t239448.next();) { Value r_95939 = t239448.now();
(void)({ const Value t239449 = r_95939; const Value t239451 = get(t239449, NM(7), SITE(153004)); const Value t239452 = add(t239451, Value((num(get(r_95939, NM(2648), SITE(153005))) * num(dt_95930)))); set(t239449, NM(7), t239452, SITE(153006)); t239452; });
}
return undefined;
}
// function 144556
Value w16844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96082 = c[0]; 
return ({ const Value t239946 = ({ Value t239943 = G.CHURCH2_4420; element(t239943, get(i_96082, NM(85), SITE(153473))); }); !truthy(t239946) ? t239946 : Value((({ double t239945 = ({ Value t239944 = get(i_96082, NM(77), SITE(153474)); (num(t239944) - num(get(self, NM(1755), SITE(153475)))); }); Jhypot(t239945, num(get(i_96082, NM(108), SITE(153476)))); }) < 2400.0)); });
}
// takes_ 144581
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96096 = c[0]; 
return ({ const Value t239965 = get(self, NM(112), SITE(153498)); ({ const Value t239966[] = {k_96096}; invoke(t239965, NM(2808), SITE(153499), t239966, uint32_t(1)); }); });
}
// function 144744
Value w16864(const Call& c) { (void)c;     Value a2_96172 = c[0]; Value b_96173 = c[1]; 
return Value(({ double t240273 = ({ Value t240271 = element(b_96173, 2.0); (num(t240271) * Jpow(10.0, (num(element(b_96173, 1.0)) / 20.0))); }); (t240273 - ({ Value t240272 = element(a2_96172, 2.0); (num(t240272) * Jpow(10.0, (num(element(a2_96172, 1.0)) / 20.0))); })); }));
}
// life 145023
Value w16896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96287 = c[0]; Value t240714 = c[1]; if (t240714.undef()) t240714 = Value(0.0); Value look7_96288 = t240714; 
Value l_96289 = ({ const Value t240715 = get(L3_96287, NM(924), SITE(154206)); ({ const Value t240716[] = {Value(0.0)}; invoke(t240715, NM(318), SITE(154207), t240716, uint32_t(1)); }); });
if (!truthy(get(self, NM(1879), SITE(154208)))) {
return undefined;
}
for (Walk t240717(l_96289); t240717.next();) { Value q2_96291 = t240717.now();
{
Value all6_96292 = ({ const Value t240718 = self; ({ const Value t240719[] = {get(q2_96291, NM(135), SITE(154209))}; invoke(t240718, NM(904), SITE(154210), t240719, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96292, SITE(154211)))) {
continue;
}
Value k_96293 = element(all6_96292, double(i32(({ Value t240721 = ({ const Value t240720 = self; invoke(t240720, NM(1269), SITE(154212), nullptr, uint32_t(0)); }); (num(t240721) * num(lengthOf(all6_96292, SITE(154213)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96292, SITE(154214)), Value(1.0), 1) && ({ Value t240725 = k_96293; equal(t240725, ({ Value t240723; t240723 = ({ const Value t240724 = get(self, NM(3716), SITE(154215)); if (t240724.none()) goto L240722; element(t240724, get(q2_96291, NM(135), SITE(154216))); }); L240722: t240723; })); }))) {
(void)(k_96293 = element(all6_96292, ({ Value t240728 = add(({ const Value t240726 = all6_96292; ({ const Value t240727[] = {k_96293}; invoke(t240726, NM(357), SITE(154217), t240727, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240728), num(lengthOf(all6_96292, SITE(154218)))); })));
}
(void)({ Value t240732 = ({ const Value t240730 = self; Value t240729 = get(t240730, NM(3716), SITE(154219)); if (!truthy(t240729)) { t240729 = Value(object()); set(t240730, NM(3716), t240729, SITE(154220)); } t240729; }); Value t240733 = get(q2_96291, NM(135), SITE(154221)); ({ const Value t240731 = k_96293; put(t240732, t240733, t240731); t240731; }); });
const Value t240736 = listOf(({ const Value t240734 = self; ({ const Value t240735[] = {q2_96291, L3_96287, look7_96288}; invoke(t240734, NM(2011), SITE(154222), t240735, uint32_t(3)); }); })); Value v_96294 = element(t240736, 0.0); Value d_96295 = element(t240736, 1.0);
(void)({ const Value t240737 = self; ({ const Value t240738[] = {k_96293, ({ const Value t240739 = get(q2_96291, NM(856), SITE(154223)); truthy(t240739) ? t240739 : Value(0.0); }), add(get(q2_96291, NM(903), SITE(154224)), d_96295), made(SHAPE(2327), {v_96294, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96291, NM(108), SITE(154225))) - 16.0))))), Value((less(get(q2_96291, NM(903), SITE(154226)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14109), ({ const Value t240740 = get(self, NM(917), SITE(154227)); !truthy(t240740) ? t240740 : Value(!truthy(get(q2_96291, NM(1504), SITE(154228)))); })})}; invoke(t240737, NM(3622), SITE(154229), t240738, uint32_t(4)); }); });
}
}
double near13_96290 = 0.0;
for (Walk t240741(({ const Value t240744 = self; Value t240743 = get(t240744, NM(3717), SITE(154230)); if (!truthy(t240743)) { t240743 = construct(global(NM(396), SITE(154232)), nullptr, uint32_t(0)); set(t240744, NM(3717), t240743, SITE(154231)); } t240743; })); t240741.next();) { const Value t240742 = listOf(t240741.now()); Value q2_96296 = element(t240742, 0.0); Value b_96297 = element(t240742, 1.0);
if (!truthy(({ const Value t240745 = get(L3_96287, NM(2845), SITE(154233)); ({ const Value t240746[] = {q2_96296}; invoke(t240745, NM(57), SITE(154234), t240746, uint32_t(1)); }); }))) {
{
(void)({ const Value t240747 = get(self, NM(3717), SITE(154235)); ({ const Value t240748[] = {q2_96296}; invoke(t240747, NM(496), SITE(154236), t240748, uint32_t(1)); }); });
(void)({ const bool t240749 = true; set(b_96297, NM(2132), Value(t240749), SITE(154237)); t240749; });
(void)({ const Value t240750 = self; ({ const Value t240751[] = {b_96297, Value(0.8)}; invoke(t240750, NM(3718), SITE(154238), t240751, uint32_t(2)); }); });
}
}
}
for (Walk t240752(get(L3_96287, NM(2845), SITE(154239))); t240752.next();) { Value q2_96298 = t240752.now();
{
Value b_96299 = ({ const Value t240753 = get(self, NM(3717), SITE(154240)); ({ const Value t240754[] = {q2_96298}; invoke(t240753, NM(176), SITE(154241), t240754, uint32_t(1)); }); });
if (!truthy(b_96299)) {
{
(void)({ const Value t240755 = get(self, NM(3717), SITE(154242)); ({ const Value t240756[] = {q2_96298, (b_96299 = Value(object()))}; invoke(t240755, NM(179), SITE(154243), t240756, uint32_t(2)); }); });
(void)({ const Value t240757 = self; ({ const Value t240758[] = {q2_96298, b_96299}; invoke(t240757, NM(3719), SITE(154244), t240758, uint32_t(2)); }); });
}
}
const Value t240761 = listOf(({ const Value t240759 = self; ({ const Value t240760[] = {get(q2_96298, NM(95), SITE(154245)), L3_96287, look7_96288}; invoke(t240759, NM(2011), SITE(154246), t240760, uint32_t(3)); }); })); Value v_96300 = element(t240761, 0.0); Value d_96301 = element(t240761, 1.0);
if (truthy(get(b_96299, NM(627), SITE(154247)))) {
{
Value a2_96302 = get(get(self, NM(1992), SITE(154248)), NM(3625), SITE(154249));
(void)({ const Value t240762 = get(get(b_96299, NM(627), SITE(154250)), NM(627), SITE(154251)); ({ const Value t240763[] = {({ const Value t240764[] = {add(get(q2_96298, NM(903), SITE(154252)), d_96301)}; call(G.db2_4424, undefined, t240764, uint32_t(1)); }), a2_96302, Value(0.25)}; invoke(t240762, NM(3627), SITE(154253), t240763, uint32_t(3)); }); });
(void)({ Value t240766; t240766 = ({ const Value t240768 = ({ const Value t240767 = get(b_96299, NM(741), SITE(154254)); if (t240767.none()) goto L240765; get(t240767, NM(741), SITE(154255)); }); ({ const Value t240769[] = {v_96300, a2_96302, Value(0.2)}; invoke(t240768, NM(3627), SITE(154256), t240769, uint32_t(3)); }); }); L240765: t240766; });
(void)(near13_96290 = 1.0);
}
}
}
}
(void)({ const double t240770 = near13_96290; set(self, NM(3720), Value(t240770), SITE(154257)); t240770; });
return undefined;
}
// function 145250
Value w16915(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0];  Value k2_96376 = c[0]; 
return element(element(H6_96361, k2_96376), 0.0);
}
// F6 145433
Value f16947(Value type_96449, Value f3_96450, Value q2_96451, Value c2_96440) { 
Value b_96452 = ({ const Value t241383 = c2_96440; invoke(t241383, NM(3644), SITE(154889), nullptr, uint32_t(0)); });
(void)({ const Value t241384 = type_96449; set(b_96452, NM(89), t241384, SITE(154890)); t241384; });
(void)({ const Value t241385 = f3_96450; set(get(b_96452, NM(3645), SITE(154891)), NM(495), t241385, SITE(154892)); t241385; });
if (truthy(q2_96451)) {
(void)({ const Value t241386 = q2_96451; set(get(b_96452, NM(1154), SITE(154893)), NM(495), t241386, SITE(154894)); t241386; });
}
return b_96452;
}
// function 145726
Value w16964(const Call& c) { (void)c;   const Value g_96564 = c.fn->held_()[0]; const Value s2_96563 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241754 = g_96564; invoke(t241754, NM(3562), SITE(155254), nullptr, uint32_t(0)); });
(void)({ const Value t241755 = s2_96563; invoke(t241755, NM(3562), SITE(155255), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241753) { (void)t241753; 
} }
return undefined;
}
// marta 146872
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97152 = c[0]; 
const Value t243496 = get(self, NM(167), SITE(156803)); needObject(t243496); Value k_97153 = get(t243496, NM(135), SITE(156804)); Value X_97154 = get(t243496, NM(83), SITE(156805)); Value g_97155 = get(get(self, NM(167), SITE(156806)), NM(8), SITE(156807)); Value m3_97156 = get(self, NM(1659), SITE(156808)); bool home2_97157 = (!truthy(lengthOf(get(m3_97156, NM(554), SITE(156809)), SITE(156810))) && !truthy(get(m3_97156, NM(80), SITE(156811)))); Value a2_97158 = ({ const Value t243497[] = {get(m3_97156, NM(7), SITE(156812))}; call(X_97154, undefined, t243497, uint32_t(1)); }); double y_97159 = (num(g_97155) - (truthy(get(m3_97156, NM(2469), SITE(156813))) ? 0.0 : (0.03 * num(k_97153)))); bool pad3_97160 = (equal(get(m3_97156, NM(113), SITE(156814)), TX(93)) && home2_97157); bool on13_97161 = less(get(self, NM(3682), SITE(156815)), Value(0.0), 1);
(void)({ double t243498 = (0.3 * num(k_97153)); double t243499 = Jmax(2.0, (0.06 * num(k_97153))); f1760(x_97152, a2_97158, Value(y_97159), Value(t243498), Value(t243499), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t243502 = (num(k_97153) * 0.98); f523(x_97152, a2_97158, Value(y_97159), Value(t243502), ({ Obj* t243500 = object(8); t243500->put(NM(113), (pad3_97160 ? TX(61) : (equal(get(m3_97156, NM(113), SITE(156817)), TX(3906)) ? TX(470) : get(m3_97156, NM(113), SITE(156816))))); t243500->put(NM(114), (truthy(lengthOf(get(m3_97156, NM(554), SITE(156819)), SITE(156820))) ? ({ const Value t243501 = get(m3_97156, NM(114), SITE(156818)); truthy(t243501) ? t243501 : Value((-1.0)); }) : Value((-1.0)))); t243500->put(NM(123), get(self, NM(123), SITE(156821))); t243500->put(NM(122), get(self, NM(123), SITE(156822))); copyInto(t243500, G.MARTA_4477); t243500->put(NM(669), Value((on13_97161 ? 2.0 : 1.0))); copyInto(t243500, (truthy(get(m3_97156, NM(80), SITE(156824))) ? made(SHAPE(2376), {get(m3_97156, NM(397), SITE(156823))}) : Value(0.0))); copyInto(t243500, (truthy(get(m3_97156, NM(57), SITE(156829))) ? made(SHAPE(107), {get(m3_97156, NM(57), SITE(156825)), (equal(get(m3_97156, NM(57), SITE(156826)), TX(4315)) ? TX(420) : TX(366))}) : (pad3_97160 ? made(SHAPE(2377), {TX(4315), TX(420), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_97156, NM(113), SITE(156828)), TX(3906)) ? made(SHAPE(1001), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_97156, NM(113), SITE(156827)), TX(621)) ? made(SHAPE(107), {TX(623), TX(2626)}) : Value(0.0)))))); Value{t243500}; })); });
return undefined;
}
// function 147997
Value w17231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97632 = c[0]; 
return ({ const Value t245058 = self; ({ const Value t245059[] = {v_97632}; invoke(t245058, NM(60), SITE(158031), t245059, uint32_t(1)); }); });
}
// back 148000
Value w17232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97633 = c[0]; Value b_97634 = c[1]; const Value t245060 = c[2]; needObject(t245060); Value ground5_97635 = get(t245060, NM(364), SITE(158032)); Box* yh_97636 = box(get(t245060, NM(612), SITE(158033))); Value k_97637 = get(t245060, NM(135), SITE(158034)); Value eye4_97638 = get(t245060, NM(805), SITE(158035)); Value t245061 = get(t245060, NM(53), SITE(158036)); if (t245061.undef()) t245061 = Value(0.36); Value at14_97639 = t245061; Value t245062 = get(t245060, NM(88), SITE(158037)); if (t245062.undef()) t245062 = k_97637; Value base10_97640 = t245062; 
Value h4_97641 = get(self, NM(120), SITE(158038)); Value w_97642 = get(self, NM(1125), SITE(158039));
if (!truthy(h4_97641)) {
return Value(false);
}
Value S37_97643 = ({ const Value t245063[] = {w_97642}; call(G.siteOf_3331, undefined, t245063, uint32_t(1)); }); bool strip5_97644 = !equal(get(self, NM(1169), SITE(158040)), Value(false)); Value foot8_97645 = ({ Value t245064 = yh_97636->v; add(t245064, Value((0.25 * num(k_97637)))); });
if (strip5_97644) {
(void)(yh_97636->v = Value(({ Value t245066 = ({ Value t245065 = get(b_97634, NM(8), SITE(158041)); add(t245065, Value(((num(foot8_97645) - num(get(b_97634, NM(8), SITE(158042)))) * 0.55))); }); Jmax(num(t245066), (num(foot8_97645) - ((equal(S37_97643, get(G.SITES_3322, NM(447), SITE(158043))) ? 0.9 : 1.2) * num(k_97637)))); })));
}
Value t_97646 = get(get(self, NM(3519), SITE(158044)), NM(102), SITE(158045)); Value sky2_97647 = ({ const Value t245067 = w_97642; ({ const Value t245068[] = {t_97646}; invoke(t245067, NM(321), SITE(158046), t245068, uint32_t(1)); }); }); double f3_97648 = (num(base10_97640) * G.D8_4484); double dz_97649 = Jmax((-8.0), ({ double t245069 = (f3_97648 / num(k_97637)); (t245069 - G.D8_4484); })); Value right_97650 = ({ Value t245070 = get(b_97634, NM(7), SITE(158047)); add(t245070, get(b_97634, NM(4), SITE(158048))); }); Value own8_97651 = add(eye4_97638, Value(((num(get(b_97634, NM(4), SITE(158049))) * num(at14_97639)) / num(k_97637)))); double up6_97652 = ((num(ground5_97635) - num(yh_97636->v)) / num(k_97637)); double wide4_97653 = ((num(get(b_97634, NM(4), SITE(158050))) / 2.0) / f3_97648); double lift6_97654 = (({ Value t245071 = yh_97636->v; (num(t245071) - num(get(b_97634, NM(8), SITE(158051)))); }) / f3_97648); double az_97655 = ({ Value t245074 = get(get(sky2_97647, NM(262), SITE(158052)), NM(327), SITE(158053)); (num(t245074) - (num(({ const Value t245072 = w_97642; ({ const Value t245073[] = {get(self, NM(77), SITE(158054))}; invoke(t245072, NM(411), SITE(158055), t245073, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97656 = ({ const Value t245075 = get(self, NM(257), SITE(158056)); ({ const Value t245076[] = {made(SHAPE(2386), {Value(({ Value t245077 = get(get(sky2_97647, NM(262), SITE(158057)), NM(324), SITE(158058)); (num(t245077) / G.RAD10_4479); })), Value((az_97655 - ({ double t245078 = G.TAU66_4480; (t245078 * Jround((az_97655 / G.TAU66_4480))); }))), Value((-std::sin(num(get(get(sky2_97647, NM(262), SITE(158059)), NM(327), SITE(158060)))))), Value((less(get(get(sky2_97647, NM(325), SITE(158065)), NM(324), SITE(158066)), Value(0.0), 1) ? ({ Value t245080 = get(get(sky2_97647, NM(325), SITE(158061)), NM(204), SITE(158062)); (num(t245080) * num(({ const Value t245079[] = {get(get(sky2_97647, NM(325), SITE(158063)), NM(324), SITE(158064)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t245079, uint32_t(3)); }))); }) : 0.0)), t_97646, get(w_97642, NM(106), SITE(158067)), get(h4_97641, NM(186), SITE(158068)), get(h4_97641, NM(365), SITE(158069)), get(h4_97641, NM(103), SITE(158070)), get(h4_97641, NM(189), SITE(158071)), get(h4_97641, NM(488), SITE(158072)), get(h4_97641, NM(184), SITE(158073)), get(h4_97641, NM(185), SITE(158074)), get(h4_97641, NM(303), SITE(158075)), ({ const Value t245081[] = {h4_97641}; call(G.heavyOf_1486, undefined, t245081, uint32_t(1)); }), get(h4_97641, NM(889), SITE(158076)), ({ const Value t245082 = get(h4_97641, NM(847), SITE(158077)); truthy(t245082) ? t245082 : Value(0.0); }), Value(wide4_97653), Value(lift6_97654), get(get(w_97642, NM(78), SITE(158078)), NM(271), SITE(158079))})}; invoke(t245075, NM(176), SITE(158080), t245076, uint32_t(1)); }); });
(void)({ const Value t245085 = ({ const Value t245084 = self; Value t245083 = get(t245084, NM(928), SITE(158081)); if (!truthy(t245083)) { t245083 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245084, NM(928), t245083, SITE(158082)); } t245083; }); ({ const Value t245086[] = {get(self, NM(123), SITE(158083))}; invoke(t245085, NM(504), SITE(158084), t245086, uint32_t(1)); }); });
Value V3_97657 = get(self, NM(322), SITE(158085));
(void)({ const Value t245087 = V3_97657; ({ const Value t245088[] = {h4_97641, L3_97656, get(self, NM(123), SITE(158086)), own8_97651}; invoke(t245087, NM(1188), SITE(158087), t245088, uint32_t(4)); }); });
Value PX_97658 = Value(function(w17233, "PX", 2, {b_97634, at14_97639, own8_97651, Value(f3_97648), Value(dz_97649)}, 2)); Value PY_97659 = Value(function(w17234, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97636), 0), Value(up6_97652), Value(f3_97648), Value(dz_97649)}, 2)); Value cover3_97660 = ({ const Value t245089[] = {({ const Value t245090 = get(h4_97641, NM(847), SITE(158088)); truthy(t245090) ? t245090 : Value(0.0); })}; call(G.clamp4_222, undefined, t245089, uint32_t(1)); }); Value snow2_97661 = ({ const Value t245091[] = {get(L3_97656, NM(78), SITE(158089)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t245092 = (0.22 + (0.16 * num(get(L3_97656, NM(325), SITE(158090))))); (t245092 + (0.62 * num(get(L3_97656, NM(263), SITE(158091))))); }))}; call(G.mixc2_1629, undefined, t245091, uint32_t(3)); }); Value day17_97663 = get(L3_97656, NM(263), SITE(158092)); double lit6_97664 = ({ Value t245097 = ({ const Value t245093[] = {get(L3_97656, NM(352), SITE(158093)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1664, undefined, t245093, uint32_t(5)); }); Jmax(num(t245097), (truthy(({ const bool t245096 = strip5_97644; !t245096 ? Value(t245096) : get(S37_97643, NM(326), SITE(158096)); })) ? ({ Value t245095 = ({ const Value t245094[] = {Value((9.0 - num(get(L3_97656, NM(352), SITE(158094))))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t245094, uint32_t(3)); }); (num(t245095) * (1.0 - (0.5 * num(get(L3_97656, NM(263), SITE(158095)))))); }) : 0.0)); }); double need3_97665 = ({ double t245100 = (num(({ const Value t245098[] = {get(h4_97641, NM(103), SITE(158097)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t245098, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97664, t245100), (num(({ const Value t245099[] = {get(h4_97641, NM(1147), SITE(158098)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t245099, uint32_t(3)); })) * 0.6)); });
Value R3_97666 = ({ const Value t245104 = ({ Value t245102; t245102 = ({ const Value t245103 = get(get(w_97642, NM(78), SITE(158099)), NM(392), SITE(158100)); if (t245103.none()) goto L245101; element(t245103, get(h4_97641, NM(376), SITE(158101))); }); L245101: t245102; }); truthy(t245104) ? t245104 : Value(object()); }); Value g0_97667 = (equal(Value(kindOf(get(R3_97666, NM(364), SITE(158105)))), TX(111)) ? ({ const Value t245105 = R3_97666; ({ const Value t245106[] = {Value(Jmod(num(({ Value t245107 = get(w_97642, NM(351), SITE(158102)); add(t245107, Value((num(t_97646) / 24.0))); })), 365.0))}; invoke(t245105, NM(364), SITE(158103), t245106, uint32_t(1)); }); }) : get(R3_97666, NM(364), SITE(158104))); Value soil_97668 = f17235(({ const Value t245108 = L3_97656; ({ const Value t245109[] = {(truthy(({ const Value t245110 = global(NM(154), SITE(158106)); ({ const Value t245111[] = {g0_97667}; invoke(t245110, NM(1467), SITE(158107), t245111, uint32_t(1)); }); })) ? g0_97667 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t245108, NM(267), SITE(158108), t245109, uint32_t(1)); }); }), cover3_97660, snow2_97661); Value pale2_97669 = ({ const Value t245112[] = {get(L3_97656, NM(48), SITE(158109)), G.WHITE30_4481, Value((0.12 * num(day17_97663)))}; call(G.mixc2_1629, undefined, t245112, uint32_t(3)); }); Value line8_97670 = ({ const Value t245113[] = {({ const Value t245114[] = {soil_97668, ({ const Value t245115 = L3_97656; ({ const Value t245116[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t245115, NM(267), SITE(158110), t245116, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t245114, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1629, undefined, t245113, uint32_t(3)); }); Value K_97671 = ({ const Value t245123 = made(SHAPE(2387), {c2_97633, b_97634, right_97650, ({ Value t245117 = get(b_97634, NM(8), SITE(158111)); add(t245117, get(b_97634, NM(182), SITE(158112))); }), get(self, NM(637), SITE(158113)), get(w_97642, NM(78), SITE(158114)), made(SHAPE(2388), {({ const Value t245118 = get(self, NM(167), SITE(158115)); truthy(t245118) ? t245118 : Value(0.0); }), t_97646, own8_97651}), own8_97651, Value(std::fabs(num(({ const Value t245119 = get(self, NM(167), SITE(158116)); truthy(t245119) ? t245119 : Value(0.0); })))), ({ const Value t245120 = get(self, NM(167), SITE(158117)); truthy(t245120) ? t245120 : Value(0.0); }), Value(f3_97648), k_97637, Value(dz_97649), PX_97658, PY_97659, Value(up6_97652), yh_97636->v, Value((num(own8_97651) - ((num(get(b_97634, NM(4), SITE(158118))) * num(at14_97639)) / num(k_97637)))), add(own8_97651, Value((({ Value t245121 = get(b_97634, NM(4), SITE(158119)); (num(t245121) * (1.0 - num(at14_97639))); }) / num(k_97637)))), L3_97656, line8_97670, pale2_97669, cover3_97660, h4_97641, get(self, NM(123), SITE(158120)), G.css2_1628, G.mixc2_1629, G.WHITE30_4481, G.LAMP5_4482, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245122 = get(self, NM(167), SITE(158121)); truthy(t245122) ? t245122 : Value(0.0); }))) * 0.03)), own8_97651, get(get(w_97642, NM(78), SITE(158122)), NM(392), SITE(158123)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97641, NM(184), SITE(158124))))) * 55.0)))), Value(need3_97665), Value(need3_97665)}); set(self, NM(988), t245123, SITE(158125)); t245123; });
(void)({ const Value t245124 = global(NM(50), SITE(158126)); ({ const Value t245125[] = {K_97671, made(SHAPE(2389), {at14_97639, foot8_97645, S37_97643, snow2_97661, k_97637})}; invoke(t245124, NM(427), SITE(158127), t245125, uint32_t(2)); }); });
if (truthy(({ const bool t245126 = strip5_97644; !t245126 ? Value(t245126) : get(S37_97643, NM(249), SITE(158128)); }))) {
{
(void)({ const Value t245128 = ({ const Value t245127[] = {get(L3_97656, NM(13), SITE(158129))}; call(G.css2_1628, undefined, t245127, uint32_t(1)); }); set(c2_97633, NM(25), t245128, SITE(158130)); t245128; });
(void)({ const Value t245129 = c2_97633; ({ const Value t245130[] = {get(b_97634, NM(7), SITE(158131)), get(b_97634, NM(8), SITE(158132)), get(b_97634, NM(4), SITE(158133)), get(b_97634, NM(182), SITE(158134))}; invoke(t245129, NM(44), SITE(158135), t245130, uint32_t(4)); }); });
(void)({ const Value t245131 = self; ({ const Value t245132[] = {K_97671, ({ const Value t245133 = L3_97656; ({ const Value t245134[] = {get(S37_97643, NM(1433), SITE(158136))}; invoke(t245133, NM(267), SITE(158137), t245134, uint32_t(1)); }); }), Value(need3_97665), snow2_97661, soil_97668}; invoke(t245131, NM(1387), SITE(158138), t245132, uint32_t(5)); }); });
return K_97671;
}
}
if (strip5_97644) {
{
Value e_97679 = ({ const Value t245138 = ({ Value t245136; t245136 = ({ const Value t245137 = get(get(w_97642, NM(78), SITE(158139)), NM(1343), SITE(158140)); if (t245137.none()) goto L245135; get(t245137, NM(805), SITE(158141)); }); L245135: t245136; }); truthy(t245138) ? t245138 : Value(1.9); });
(void)({ Value t245140 = get(self, NM(637), SITE(158143)); ({ const Value t245139 = get(self, NM(123), SITE(158142)); set(t245140, NM(123), t245139, SITE(158144)); t245139; }); });
Value B12_97680 = ({ Obj* t245141 = object(2); copyInto(t245141, b_97634); t245141->put(NM(182), Value(((num(foot8_97645) - num(get(b_97634, NM(8), SITE(158145)))) + 3.0))); Value{t245141}; });
(void)({ Value t245146 = get(self, NM(637), SITE(158146)); f1974(c2_97633, B12_97680, t245146, made(SHAPE(2390), {add(get(self, NM(77), SITE(158147)), own8_97651), ({ const Value t245142 = get(self, NM(167), SITE(158148)); truthy(t245142) ? t245142 : Value(0.0); }), t_97646, get(self, NM(123), SITE(158149)), at14_97639, base10_97640, Value((-dz_97649)), Value(({ double t245145 = ({ Value t245144 = ({ Value t245143 = yh_97636->v; add(t245143, Value((num(base10_97640) * num(e_97679)))); }); (num(t245144) - num(get(b_97634, NM(8), SITE(158150)))); }); (t245145 / num(get(B12_97680, NM(182), SITE(158151)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97643, NM(552), SITE(158152))) ? 200.0 : 0.0))})); });
(void)({ const Value t245147 = V3_97657; ({ const Value t245148[] = {K_97671}; invoke(t245147, NM(321), SITE(158153), t245148, uint32_t(1)); }); });
Value as_97681 = ({ const Value t245149 = L3_97656; ({ const Value t245150[] = {({ const Value t245151 = get(S37_97643, NM(1433), SITE(158154)); truthy(t245151) ? t245151 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245149, NM(267), SITE(158155), t245150, uint32_t(1)); }); });
(void)({ const Value t245152 = self; ({ const Value t245153[] = {K_97671, as_97681, Value(need3_97665), snow2_97661, soil_97668}; invoke(t245152, NM(1387), SITE(158156), t245153, uint32_t(5)); }); });
return K_97671;
}
}
(void)({ const Value t245155 = ({ const Value t245154[] = {get(L3_97656, NM(274), SITE(158157))}; call(G.css2_1628, undefined, t245154, uint32_t(1)); }); set(c2_97633, NM(25), t245155, SITE(158158)); t245155; });
(void)({ const Value t245156 = c2_97633; ({ const Value t245157[] = {get(b_97634, NM(7), SITE(158159)), Value((num(yh_97636->v) - 1.0)), get(b_97634, NM(4), SITE(158160)), Value((({ Value t245159 = ({ Value t245158 = get(b_97634, NM(8), SITE(158161)); add(t245158, get(b_97634, NM(182), SITE(158162))); }); (num(t245159) - num(yh_97636->v)); }) + 1.0))}; invoke(t245156, NM(44), SITE(158163), t245157, uint32_t(4)); }); });
(void)({ Value t245161 = get(b_97634, NM(7), SITE(158164)); Value t245162 = get(b_97634, NM(8), SITE(158165)); Value t245163 = get(b_97634, NM(4), SITE(158166)); f1959(c2_97633, L3_97656, t245161, t245162, t245163, (({ Value t245160 = yh_97636->v; (num(t245160) - num(get(b_97634, NM(8), SITE(158167)))); }) + 1.0), undefined); });
(void)({ const Value t245164 = self; ({ const Value t245165[] = {K_97671}; invoke(t245164, NM(2874), SITE(158168), t245165, uint32_t(1)); }); });
(void)({ const Value t245166 = V3_97657; ({ const Value t245167[] = {K_97671}; invoke(t245166, NM(321), SITE(158169), t245167, uint32_t(1)); }); });
Value tall2_97672 = ({ const Value t245169 = ({ Value t245168 = made(SHAPE(2391), {Value(3.4), Value(1.6)}); element(t245168, get(get(w_97642, NM(78), SITE(158170)), NM(49), SITE(158171))); }); truthy(t245169) ? t245169 : Value(1.0); }); double H6_97673 = ({ Value t245170 = yh_97636->v; (num(t245170) - num(get(b_97634, NM(8), SITE(158172)))); });
for (Walk t245171(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245171.next();) { const Value t245172 = listOf(t245171.now()); Value e_97682 = element(t245172, 0.0); Value a2_97683 = element(t245172, 1.0); Value sp_97684 = element(t245172, 2.0); Value far7_97685 = element(t245172, 3.0);
{
double veil4_97686 = (1.0 - std::exp(({ double t245173 = ((-3.912) * (truthy(e_97682) ? 1500.0 : 9000.0)); (t245173 / num(get(h4_97641, NM(184), SITE(158173)))); }))); Value col_97687 = ({ const Value t245174[] = {soil_97668, get(L3_97656, NM(274), SITE(158174)), Value(Jmax(num(far7_97685), veil4_97686))}; call(G.mixc2_1629, undefined, t245174, uint32_t(3)); }); double seen2_97688 = (1.0 - num(({ const Value t245175[] = {Value(veil4_97686), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245175, uint32_t(3)); })));
if ((seen2_97688 < 0.02)) {
continue;
}
(void)({ const Value t245177 = ({ const Value t245176[] = {col_97687, Value(seen2_97688)}; call(G.css2_1628, undefined, t245176, uint32_t(2)); }); set(c2_97633, NM(25), t245177, SITE(158175)); t245177; });
(void)({ const Value t245178 = c2_97633; invoke(t245178, NM(159), SITE(158176), nullptr, uint32_t(0)); });
(void)({ const Value t245179 = c2_97633; ({ const Value t245180[] = {get(b_97634, NM(7), SITE(158177)), add(yh_97636->v, Value(1.0))}; invoke(t245179, NM(166), SITE(158178), t245180, uint32_t(2)); }); });
double sc_97689 = (60.0 * (truthy(e_97682) ? 0.8 : 1.0)); double off3_97690 = ((num(own8_97651) * num(sp_97684)) * sc_97689);
{ double x_97691 = ({ double t245182 = (num(get(b_97634, NM(7), SITE(158179))) - 8.0); (t245182 - Jmod((Jmod(num(add(get(b_97634, NM(7), SITE(158180)), Value(off3_97690))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245183 = x_97691; less(Value(t245183), add(right_97650, Value(8.0)), 2); }); (void)(x_97691 = (x_97691 + 8.0))) {
{
double u_97692 = ((x_97691 + off3_97690) / sc_97689);
(void)({ const Value t245184 = c2_97633; ({ const Value t245185[] = {Value(x_97691), Value(({ Value t245191 = yh_97636->v; (num(t245191) - Jmin((H6_97673 * 0.7), ({ double t245190 = ({ double t245186 = (H6_97673 * num(a2_97683)); (t245186 * num((truthy(e_97682) ? Value(1.0) : tall2_97672))); }); (t245190 * ({ double t245189 = (0.75 + (0.5 * num(({ const Value t245187[] = {get(w_97642, NM(106), SITE(158181)), add(Value(1501.0), e_97682), Value((u_97692 * 0.5))}; call(G.noise_227, undefined, t245187, uint32_t(3)); })))); (t245189 + (0.25 * num(({ const Value t245188[] = {get(w_97642, NM(106), SITE(158182)), add(Value(1503.0), e_97682), Value((u_97692 * 1.7))}; call(G.noise_227, undefined, t245188, uint32_t(3)); })))); })); }))); }))}; invoke(t245184, NM(165), SITE(158183), t245185, uint32_t(2)); }); });
}
} }
(void)({ const Value t245192 = c2_97633; ({ const Value t245193[] = {right_97650, add(yh_97636->v, Value(1.0))}; invoke(t245192, NM(165), SITE(158184), t245193, uint32_t(2)); }); });
(void)({ const Value t245194 = c2_97633; invoke(t245194, NM(161), SITE(158185), nullptr, uint32_t(0)); });
}
}
{
Value q2_97693 = ({ const Value t245195 = c2_97633; ({ const Value t245196[] = {Value(0.0), yh_97636->v, Value(0.0), ground5_97635}; invoke(t245195, NM(265), SITE(158186), t245196, uint32_t(4)); }); });
(void)({ const Value t245197 = q2_97693; ({ const Value t245198[] = {Value(0.0), ({ const Value t245199[] = {({ const Value t245200[] = {soil_97668, get(L3_97656, NM(274), SITE(158187)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97641, NM(184), SITE(158188)))))))))}; call(G.mixc2_1629, undefined, t245200, uint32_t(3)); })}; call(G.css2_1628, undefined, t245199, uint32_t(1)); })}; invoke(t245197, NM(43), SITE(158189), t245198, uint32_t(2)); }); });
(void)({ const Value t245201 = q2_97693; ({ const Value t245202[] = {Value(1.0), ({ const Value t245203[] = {soil_97668}; call(G.css2_1628, undefined, t245203, uint32_t(1)); })}; invoke(t245201, NM(43), SITE(158190), t245202, uint32_t(2)); }); });
(void)({ const Value t245204 = q2_97693; set(c2_97633, NM(25), t245204, SITE(158191)); t245204; });
(void)({ const Value t245205 = c2_97633; ({ const Value t245206[] = {get(b_97634, NM(7), SITE(158192)), yh_97636->v, get(b_97634, NM(4), SITE(158193)), Value(({ Value t245208 = ({ Value t245207 = get(b_97634, NM(8), SITE(158194)); add(t245207, get(b_97634, NM(182), SITE(158195))); }); (num(t245208) - num(yh_97636->v)); }))}; invoke(t245205, NM(44), SITE(158196), t245206, uint32_t(4)); }); });
}
(void)({ const Value t245209 = self; ({ const Value t245210[] = {K_97671, ({ const Value t245211 = L3_97656; ({ const Value t245212[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245211, NM(267), SITE(158197), t245212, uint32_t(1)); }); }), Value(need3_97665), snow2_97661, soil_97668}; invoke(t245209, NM(1387), SITE(158198), t245210, uint32_t(5)); }); });
return K_97671;
}
// see 149543
Value w17388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98517 = c[0]; 
if (truthy(on13_98517)) {
(void)({ const Value t247320 = TX(2); set(self, NM(3520), t247320, SITE(160225)); t247320; });
}
(void)({ const Value t247321 = self; ({ const Value t247322[] = {TX(3615), Value((truthy(on13_98517) ? 1.0 : 0.0))}; invoke(t247321, NM(448), SITE(160226), t247322, uint32_t(2)); }); });
if (!truthy(on13_98517)) {
(void)({ Value t247324; t247324 = ({ const Value t247325 = get(self, NM(1475), SITE(160227)); if (t247325.none()) goto L247323; ({ const Value t247326[] = {Value(0.0)}; invoke(t247325, NM(458), SITE(160228), t247326, uint32_t(1)); }); }); L247323: t247324; });
}
return undefined;
}
// none 152105
Value w17729(const Call& c) { (void)c;     Value x_99279 = c[0]; Value D9_99280 = c[1]; 
(void)({ const Value t249467 = TX(2964); set(get(get(x_99279, NM(77), SITE(162591)), NM(1984), SITE(162592)), NM(75), t249467, SITE(162593)); t249467; });
(void)({ const Value t249468 = D9_99280; ({ const Value t249469[] = {get(x_99279, NM(77), SITE(162594))}; invoke(t249468, NM(2504), SITE(162595), t249469, uint32_t(1)); }); });
return TX(15032);
}
// with 152334
Value w17789(const Call& c) { (void)c;      
return made(SHAPE(2452), {TX(15292)});
}
// lines 152337
Value w17791(const Call& c) { (void)c;      
return listed({listed({TX(2886), TX(15294), TX(14391)}), listed({TX(2), TX(15295), TX(15296)}), listed({TX(2886), TX(15297), TX(14391)}), listed({TX(1392), TX(15298)}), listed({TX(2776), TX(15299), TX(14595)}), listed({TX(2886), TX(15300), TX(14391)}), listed({TX(2), TX(15301)}), listed({TX(2776), TX(15302), TX(15303)}), listed({TX(2886), TX(15304), TX(14391)})});
}
// say2 152684
Value w17852(const Call& c) { (void)c;     Value s2_99419 = c[0]; Value key7_99420 = c[1]; Value a2_99421 = c[2]; 
double k_99422 = std::floor(({ double t249598 = f4969(s2_99419); (t249598 * num(lengthOf(a2_99421, SITE(162820)))); }));
if ((less(lengthOf(a2_99421, SITE(162821)), Value(1.0), 1) && ({ Value t249599 = element(get(s2_99419, NM(2039), SITE(162822)), key7_99420); equal(t249599, Value(k_99422)); }))) {
(void)(k_99422 = ({ double t249600 = (k_99422 + 1.0); Jmod(t249600, num(lengthOf(a2_99421, SITE(162823)))); }));
}
(void)({ Value t249602 = get(s2_99419, NM(2039), SITE(162824)); ({ const double t249601 = k_99422; put(t249602, key7_99420, Value(t249601)); t249601; }); });
return element(a2_99421, k_99422);
}
// function 152928
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     const Value t249714 = listOf(c[0]); Value k_99492 = element(t249714, 0.0); Value v_99493 = element(t249714, 1.0); 
return glue({({ const Value t249715[] = {k_99492}; call(G.cap3_4678, undefined, t249715, uint32_t(1)); }), TX(197), ({ const Value t249716[] = {v_99493}; call(G.plus_4683, undefined, t249716, uint32_t(1)); })});
}
// hornOf 153155
Value w17951(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99623 = c[0]; 
return (truthy(({ const Value t249932 = car3_99623; !truthy(t249932) ? t249932 : ({ const Value t249931[] = {get(car3_99623, NM(787), SITE(163037))}; call(G.hornAt_4731, undefined, t249931, uint32_t(1)); }); })) ? get(car3_99623, NM(787), SITE(163036)) : Value(0.0));
}
// function 153545
Value w18013(const Call& c) { (void)c;     Value c3_99717 = c[0]; 
return Value(less(get(c3_99717, NM(1840), SITE(163187)), Value(0.0), 1));
}
// ok 153616
Value w18076(const Call& c) { (void)c;     Value s2_99757 = c[0]; 
return ({ const Value t250200 = get(s2_99757, NM(1391), SITE(163252)); ({ const Value t250201[] = {Value(function(w18077, "", 1, {s2_99757}, 2))}; invoke(t250200, NM(55), SITE(163253), t250201, uint32_t(1)); }); });
}
// spray 153826
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99835 = c[0]; Value id_99836 = c[1]; Value v_99837 = c[2]; 
(void)({ const Value t250403[] = {s2_99835}; call(G.free2_4792, undefined, t250403, uint32_t(1)); });
Value c2_99838 = ({ const Value t250404[] = {s2_99835, id_99836}; call(G.own7_4719, undefined, t250404, uint32_t(2)); });
(void)({ const Value t250405[] = {({ const Value t250409 = ({ const Value t250406 = c2_99838; !truthy(t250406) ? t250406 : Value(!truthy(get(c2_99838, NM(1915), SITE(163418)))); }); !truthy(t250409) ? t250409 : Value(({ Value t250408 = get(c2_99838, NM(924), SITE(163419)); less(t250408, ({ const Value t250407[] = {s2_99835}; call(G.stamp2_4718, undefined, t250407, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250405, uint32_t(2)); });
(void)({ const Value t250410[] = {(equal(Value(kindOf(v_99837)), TX(1754)) ? element(({ Value t250411 = G.PAINTS_1257; element(t250411, get(c2_99838, NM(110), SITE(163420))); }), v_99837) : (truthy(({ const Value t250417 = v_99837; ({ const Value t250418[] = {TX(4462)}; invoke(t250417, NM(354), SITE(163423), t250418, uint32_t(1)); }); })) ? ({ Value t250414 = G.WILD3_1260; element(t250414, ({ const Value t250412 = v_99837; ({ const Value t250413[] = {Value(2.0)}; invoke(t250412, NM(211), SITE(163421), t250413, uint32_t(1)); }); })); }) : ({ const Value t250415 = G.PLAIN3_1262; ({ const Value t250416[] = {Value(function(w18126, "", 1, {v_99837}, 2))}; invoke(t250415, NM(55), SITE(163422), t250416, uint32_t(1)); }); }))), TX(15449)}; call(G.need2_4791, undefined, t250410, uint32_t(2)); });
(void)({ const Value t250419[] = {Value(!equal(v_99837, ({ const Value t250420[] = {c2_99838}; call(G.coatOf_4694, undefined, t250420, uint32_t(1)); }))), TX(15450)}; call(G.need2_4791, undefined, t250419, uint32_t(2)); });
Value p_99839 = ({ const Value t250421[] = {get(c2_99838, NM(110), SITE(163424)), v_99837}; call(G.sprayPrice_4695, undefined, t250421, uint32_t(2)); }); Value n3_99840 = get(({ const Value t250422[] = {get(c2_99838, NM(110), SITE(163425)), v_99837}; call(G.paintOf2_1263, undefined, t250422, uint32_t(2)); }), NM(115), SITE(163426));
(void)({ const Value t250423[] = {s2_99835, p_99839}; call(G.cash_4794, undefined, t250423, uint32_t(2)); });
(void)f4981(s2_99835, Value((-num(p_99839))), TX(4183));
(void)({ const Value t250424 = v_99837; set(c2_99838, NM(1021), t250424, SITE(163427)); t250424; });
(void)({ const Value t250425[] = {s2_99835, TX(15451), get(c2_99838, NM(110), SITE(163428)), n3_99840, listed({TX(4183), TX(2970)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250425, uint32_t(7)); });
(void)({ const Value t250426[] = {s2_99835, (truthy(({ const bool t250433 = equal(Value(kindOf(v_99837)), TX(100)); !t250433 ? Value(t250433) : ({ const Value t250431 = v_99837; ({ const Value t250432[] = {TX(4462)}; invoke(t250431, NM(354), SITE(163432), t250432, uint32_t(1)); }); }); })) ? glue({({ const Value t250427[] = {get(c2_99838, NM(110), SITE(163429))}; call(G.The_4626, undefined, t250427, uint32_t(1)); }), TX(15452), n3_99840, TX(15453)}) : glue({({ const Value t250428[] = {get(c2_99838, NM(110), SITE(163430))}; call(G.The_4626, undefined, t250428, uint32_t(1)); }), TX(15454), ({ const Value t250429 = n3_99840; invoke(t250429, NM(1980), SITE(163431), nullptr, uint32_t(0)); }), TX(15455), ({ const Value t250430[] = {p_99839}; call(G.money_4604, undefined, t250430, uint32_t(1)); }), TX(15456)}))}; call(G.note_4681, undefined, t250426, uint32_t(2)); });
return undefined;
}
// skyText 154591
Value w18219(const Call& c) { (void)c;     Value e_100103 = c[0]; 
return (equal(({ Value t251497; t251497 = ({ const Value t251498 = get(e_100103, NM(321), SITE(164242)); if (t251498.none()) goto L251496; get(t251498, NM(103), SITE(164243)); }); L251496: t251497; }), TX(3231)) ? TX(15664) : (equal(({ Value t251494; t251494 = ({ const Value t251495 = get(e_100103, NM(321), SITE(164240)); if (t251495.none()) goto L251493; get(t251495, NM(103), SITE(164241)); }); L251493: t251494; }), TX(3232)) ? TX(15665) : TX(2)));
}
// function 154659
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value i_100121 = c[0]; 
return element(G.T3_4620, i_100121);
}
// par 155880
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value i_100497 = c[0]; 
return element(get(element(G.T3_4620, i_100497), NM(1861), SITE(165874)), 2.0);
}
// function 155954
Value w18443(const Call& c) { (void)c;   const Value S37_100541 = c.fn->held_()[0];  Value k_100545 = c[0]; 
return listed({k_100545, element(get(S37_100541, NM(2327), SITE(165976)), k_100545)});
}
// function 156870
Value w18536(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100756 = c.fn->held_()[0];  Value p2_100758 = c[0]; 
return ({ const Value t253823[] = {p2_100758, made(SHAPE(2567), {get(c2_100756, NM(122), SITE(166779)), ({ const Value t253824 = get(get(c2_100756, NM(77), SITE(166780)), NM(3916), SITE(166781)); truthy(t253824) ? t253824 : Value((Jmod(num(get(c2_100756, NM(122), SITE(166782))), 14.0) > 12.6)); }), ({ const Value t253825 = get(get(c2_100756, NM(77), SITE(166783)), NM(3917), SITE(166784)); truthy(t253825) ? t253825 : Value(0.0); }), (truthy(get(get(c2_100756, NM(77), SITE(166785)), NM(3918), SITE(166786))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100756, NM(77), SITE(166787)), NM(3916), SITE(166788)), Value(equal(get(get(c2_100756, NM(77), SITE(166789)), NM(2172), SITE(166790)), TX(513)))})}; call(G.dog_1546, undefined, t253823, uint32_t(2)); });
}
// drawing 156919
Value w18549(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4917;
}
// plan 157516
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6857;
}
// function 158405
Value w18754(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101320 = c.fn->held_()[0]; const Value V3_101317 = c.fn->held_()[1];  Value m3_101321 = c[0]; Value n3_101322 = c[1]; 
return ({ const Value t255215 = l_101320; ({ const Value t255216[] = {made(SHAPE(2578), {add(TX(1334), n3_101322), ({ const Value t255217 = V3_101317; ({ const Value t255218[] = {Value((num(m3_101321) - 0.25))}; invoke(t255217, NM(83), SITE(167939), t255218, uint32_t(1)); }); }), Value(({ Value t255220 = get(V3_101317, NM(88), SITE(167940)); (num(t255220) - ({ double t255219 = (G.HIGH6_4954 - 0.7); (t255219 * num(get(V3_101317, NM(135), SITE(167941)))); })); })), Value((0.5 * num(get(V3_101317, NM(135), SITE(167942))))), Value((0.3 * num(get(V3_101317, NM(135), SITE(167943)))))})}; invoke(t255215, NM(2), SITE(167944), t255216, uint32_t(1)); }); });
}
// rings2 158566
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101363 = c[0]; Value t_101364 = c[1]; 
if (truthy(({ const Value t255269 = m3_101363; !truthy(t255269) ? t255269 : Value(less(t_101364, Value(3.4), 0)); }))) {
(void)({ const Value t255272 = ({ Obj* t255270 = object(2); copyInto(t255270, get(m3_101363, NM(633), SITE(167968))); t255270->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255271[] = {t_101364, G.RING_5007, Value(0.1)}; call(G.blow2_4927, undefined, t255271, uint32_t(3)); }))})); Value{t255270}; }); set(m3_101363, NM(633), t255272, SITE(167969)); t255272; });
}
return m3_101363;
}
// function 159174
Value w18884(const Call& c) { (void)c;     Value c2_101510 = c[0]; 
if (!equal(get(get(c2_101510, NM(633), SITE(168328)), NM(929), SITE(168329)), TX(3316))) {
return undefined;
}
const Value t255744 = get(c2_101510, NM(2206), SITE(168330)); needObject(t255744); Value k_101511 = get(t255744, NM(135), SITE(168331)); Value B12_101512 = get(t255744, NM(88), SITE(168332)); Value w_101513 = get(t255744, NM(4), SITE(168333)); double L3_101514 = (num(w_101513) / num(k_101511)); double S03_101515 = (L3_101514 * 0.1); double T03_101516 = (L3_101514 * 0.56); Value u_101517 = ({ const Value t255745 = get(get(c2_101510, NM(77), SITE(168334)), NM(1104), SITE(168335)); truthy(t255745) ? t255745 : Value(0.0); });
if (truthy(u_101517)) {
(void)({ const Value t255746 = get(c2_101510, NM(221), SITE(168336)); ({ const Value t255747[] = {Value(0.0), B12_101512, Value(function(w18885, "", 1, {Value(S03_101515), u_101517, c2_101510}, 2))}; invoke(t255746, NM(53), SITE(168337), t255747, uint32_t(3)); }); });
}
if (({ Value t255748 = get(get(c2_101510, NM(77), SITE(168338)), NM(1712), SITE(168339)); !equal(t255748, ({ 0.0; undefined; })); })) {
(void)({ const Value t255749 = get(c2_101510, NM(221), SITE(168340)); ({ const Value t255750[] = {Value(((T03_101516 + 0.1) * num(k_101511))), Value((num(B12_101512) - (2.4 * num(k_101511)))), Value(function(w18886, "", 1, {c2_101510}, 2))}; invoke(t255749, NM(53), SITE(168341), t255750, uint32_t(3)); }); });
}
return undefined;
}
// function 159201
Value w18889(const Call& c) { (void)c;     Value c2_101533 = c[0]; 
const Value t255780 = c2_101533; needObject(t255780); Value P14_101534 = get(t255780, NM(633), SITE(168368)); double u_101535 = Jmod(num(get(c2_101533, NM(122), SITE(168369))), 31.0);
if (((u_101535 > 14.0) || equal(get(P14_101534, NM(929), SITE(168370)), TX(3316)))) {
return undefined;
}
Value a2_101536 = add(get(P14_101534, NM(2094), SITE(168371)), Value(0.3)); double y_101537 = (truthy(({ const bool t255781 = equal(get(P14_101534, NM(929), SITE(168372)), TX(3335)); t255781 ? Value(t255781) : get(get(get(c2_101533, NM(633), SITE(168373)), NM(53), SITE(168374)), NM(2235), SITE(168375)); })) ? 2.42 : 2.78); double fly3_101538 = ((u_101535 > 11.0) ? ((u_101535 - 11.0) / 3.0) : 0.0); double hop2_101539 = (std::floor((u_101535 / 2.4)) * 0.09);
(void)({ const Value t255782 = get(c2_101533, NM(221), SITE(168376)); ({ const Value t255783[] = {({ const Value t255784 = c2_101533; ({ const Value t255785[] = {add(add((truthy(get(get(get(c2_101533, NM(633), SITE(168378)), NM(53), SITE(168379)), NM(2235), SITE(168380))) ? a2_101536 : add(get(P14_101534, NM(128), SITE(168377)), Value(0.4))), Value(hop2_101539)), Value((fly3_101538 * 1.6)))}; invoke(t255784, NM(83), SITE(168381), t255785, uint32_t(1)); }); }), Value(({ Value t255786 = get(get(c2_101533, NM(2206), SITE(168382)), NM(88), SITE(168383)); (num(t255786) - ((y_101537 + (fly3_101538 * 1.6)) * num(get(get(c2_101533, NM(2206), SITE(168384)), NM(135), SITE(168385))))); })), Value(function(w18890, "", 1, {Value(fly3_101538), c2_101533}, 2))}; invoke(t255782, NM(53), SITE(168386), t255783, uint32_t(3)); }); });
return undefined;
}
// function 159385
Value w18920(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101616 = c[0]; 
return ({ const Value t256036[] = {p2_101616}; call(G.turbo_1519, undefined, t256036, uint32_t(1)); });
}
// function 159829
Value w18945(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101670 = c.fn->held_()[0]; const Value h4_101671 = c.fn->held_()[1]; const Value up6_101677 = c.fn->held_()[2]; const Value d_101674 = c.fn->held_()[3]; const Value wet7_101675 = c.fn->held_()[4]; const Value s2_101672 = c.fn->held_()[5]; const Value t_101673 = c.fn->held_()[6];  Value p2_101681 = c[0]; 
(void)({ const Value t256262 = p2_101681; ({ const Value t256263[] = {Value(0.0), Value(0.0), w_101670, h4_101671, ({ const Value t256264[] = {up6_101677}; call(G.css11_5024, undefined, t256264, uint32_t(1)); }), Value(0.0)}; invoke(t256262, NM(126), SITE(168685), t256263, uint32_t(6)); }); });
if ((less(d_101674, Value(0.35), 0) && !truthy(wet7_101675))) {
{
{ double n3_101686 = 0.0;
for (; (n3_101686 < 7.0); (n3_101686 = (n3_101686 + 1.0))) {
(void)({ const Value t256266 = p2_101681; ({ const Value t256267[] = {Value(((Jmod((n3_101686 * 37.0), 100.0) / 100.0) * num(w_101670))), Value((num(h4_101671) * (0.62 + (Jmod((n3_101686 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16498), Value(0.0)}; invoke(t256266, NM(126), SITE(168686), t256267, uint32_t(6)); }); });
} }
if (truthy(get(s2_101672, NM(1068), SITE(168687)))) {
{
double u_101687 = Jmod(num(t_101673), 5.0);
if ((u_101687 < 0.5)) {
(void)({ const Value t256268 = p2_101681; ({ const Value t256269[] = {listed({listed({Value(({ double t256270 = (num(w_101670) * 0.1); (t256270 + (u_101687 * num(w_101670))); })), Value(((num(h4_101671) * 0.95) - (u_101687 * 0.2)))}), listed({Value((({ double t256271 = (num(w_101670) * 0.1); (t256271 + (u_101687 * num(w_101670))); }) - 0.12)), Value((((num(h4_101671) * 0.95) - (u_101687 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256268, NM(183), SITE(168688), t256269, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256272 = p2_101681; ({ const Value t256273[] = {listed({listed({Value((num(w_101670) * 0.3)), Value((num(h4_101671) * 0.62))}), listed({Value((num(w_101670) * 0.72)), Value((num(h4_101671) * 0.92))}), listed({Value((num(w_101670) * 1.2)), Value((num(h4_101671) * 0.62))})}), f18942((equal(wet7_101675, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101674), Value(0.0)}; invoke(t256272, NM(221), SITE(168689), t256273, uint32_t(3)); }); });
(void)({ const Value t256274 = p2_101681; ({ const Value t256275[] = {Value((num(w_101670) * 0.36)), Value(0.0), w_101670, Value((num(h4_101671) * 0.63)), f18942(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101674), Value(0.0)}; invoke(t256274, NM(126), SITE(168690), t256275, uint32_t(6)); }); });
(void)({ const Value t256276 = p2_101681; ({ const Value t256277[] = {Value((num(w_101670) * 0.8)), Value((num(h4_101671) * 0.74)), Value(0.07), Value(0.2), f18942(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101674), Value(0.0)}; invoke(t256276, NM(126), SITE(168691), t256277, uint32_t(6)); }); });
bool lit6_101682 = less(d_101674, Value(0.5), 0);
(void)({ const Value t256278 = p2_101681; ({ const Value t256279[] = {Value((num(w_101670) * 0.5)), Value((num(h4_101671) * 0.2)), Value(0.3), Value(0.28), (lit6_101682 ? TX(16499) : f18942(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101674)), f18942(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101674), Value(0.0), Value(0.02)}; invoke(t256278, NM(126), SITE(168692), t256279, uint32_t(8)); }); });
double a2_101683 = (0.5 + (0.5 * std::sin((num(t_101673) * 0.17)))); Value there2_101684 = ({ const Value t256280 = get(s2_101672, NM(3459), SITE(168693)); truthy(t256280) ? t256280 : Value(((Jmod(num(t_101673), 47.0) > 20.0) && (Jmod(num(t_101673), 47.0) < 34.0))); });
if (truthy(there2_101684)) {
{
(void)({ const Value t256281 = p2_101681; ({ const Value t256282[] = {Value((((num(w_101670) * 0.5) + 0.1) + (a2_101683 * 0.08))), Value(((num(h4_101671) * 0.2) + 0.1)), Value(0.042), (lit6_101682 ? TX(16500) : f18942(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101674)), Value(0.0)}; invoke(t256281, NM(112), SITE(168694), t256282, uint32_t(5)); }); });
(void)({ const Value t256283 = p2_101681; ({ const Value t256284[] = {Value((((num(w_101670) * 0.5) + 0.04) + (a2_101683 * 0.08))), Value((num(h4_101671) * 0.2)), Value(0.12), Value(0.07), (lit6_101682 ? TX(16500) : f18942(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101674)), Value(0.0)}; invoke(t256283, NM(126), SITE(168695), t256284, uint32_t(6)); }); });
}
}
(void)({ const Value t256285 = p2_101681; ({ const Value t256286[] = {listed({listed({Value((num(w_101670) * 0.5)), Value(((num(h4_101671) * 0.2) + 0.28))}), listed({Value((num(w_101670) * 0.5)), Value((num(h4_101671) * 0.2))}), listed({Value(({ double t256287 = (num(w_101670) * 0.5); (t256287 + (truthy(there2_101684) ? 0.03 : 0.07)); })), Value(((num(h4_101671) * 0.2) + 0.28))})}), f18942(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101674), Value(0.0)}; invoke(t256285, NM(221), SITE(168696), t256286, uint32_t(3)); }); });
(void)({ const Value t256288 = p2_101681; ({ const Value t256289[] = {glue({TX(16501), Value((num(h4_101671) * 0.26)), TX(1525), Value((num(w_101670) * 0.08)), TX(197), Value((num(h4_101671) * 0.36)), TX(197), Value((num(w_101670) * 0.16)), TX(197), Value((num(h4_101671) * 0.27)), TX(1525), Value((num(w_101670) * 0.26)), TX(197), Value((num(h4_101671) * 0.34)), TX(197), Value((num(w_101670) * 0.34)), TX(197), Value((num(h4_101671) * 0.24)), TX(16502)}), f18942((equal(wet7_101675, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101672, NM(1346), SITE(168697)), TX(4060)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101674), Value(0.0)}; invoke(t256288, NM(217), SITE(168698), t256289, uint32_t(3)); }); });
double sw_101685 = (std::sin((num(t_101673) * 1.2)) * 0.06);
(void)({ const Value t256290 = p2_101681; ({ const Value t256291[] = {listed({listed({Value(0.0), Value((num(h4_101671) * 0.58))}), listed({Value((num(w_101670) * 0.36)), Value((num(h4_101671) * 0.56))})}), f18942(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101674), Value(0.005)}; invoke(t256290, NM(183), SITE(168699), t256291, uint32_t(3)); }); });
if (!truthy(wet7_101675)) {
for (Walk t256292(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16503)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16504)})})); t256292.next();) { const Value t256293 = listOf(t256292.now()); Value x_101688 = element(t256293, 0.0); Value c2_101689 = element(t256293, 1.0); Value q2_101690 = element(t256293, 2.0);
(void)({ const Value t256294 = p2_101681; ({ const Value t256295[] = {x_101688, Value((num(h4_101671) * 0.57)), Value(function(w18946, "", 1, {q2_101690, c2_101689, d_101674}, 2)), Value(sw_101685)}; invoke(t256294, NM(431), SITE(168700), t256295, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256296 = get(s2_101672, NM(3943), SITE(168701)); !truthy(t256296) ? t256296 : Value(!truthy(wet7_101675)); }))) {
{
double u_101692 = Jmod((num(t_101673) * 0.012), 1.0);
(void)({ const Value t256297 = p2_101681; ({ const Value t256298[] = {Value((num(w_101670) * (0.1 + (u_101692 * 0.3)))), Value((num(h4_101671) * 0.27)), Value(function(w18947, "", 1, {d_101674}, 2))}; invoke(t256297, NM(431), SITE(168702), t256298, uint32_t(3)); }); });
}
}
if (equal(wet7_101675, Value(1.0))) {
{ double n3_101694 = 0.0;
for (; (n3_101694 < 24.0); (n3_101694 = (n3_101694 + 1.0))) {
{
double a3_101695 = ((Jmod((n3_101694 * 61.0), 100.0) / 100.0) * num(w_101670)); double b_101696 = (num(h4_101671) - Jmod(({ double t256300 = ((Jmod((n3_101694 * 37.0), 100.0) / 100.0) * num(h4_101671)); (t256300 + (num(t_101673) * 2.6)); }), num(h4_101671)));
(void)({ const Value t256301 = p2_101681; ({ const Value t256302[] = {listed({listed({Value(a3_101695), Value(b_101696)}), listed({Value((a3_101695 - 0.008)), Value((b_101696 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t256301, NM(183), SITE(168703), t256302, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101675, Value(2.0))) {
{ double n3_101697 = 0.0;
for (; (n3_101697 < 24.0); (n3_101697 = (n3_101697 + 1.0))) {
(void)({ const Value t256304 = p2_101681; ({ const Value t256305[] = {Value(Jmod(({ double t256307 = ((Jmod((n3_101697 * 61.0), 100.0) / 100.0) * num(w_101670)); (t256307 + (0.03 * std::sin(({ double t256306 = (num(t_101673) * 0.8); (t256306 + n3_101697); })))); }), num(w_101670))), Value((num(h4_101671) - Jmod(({ double t256308 = ((Jmod((n3_101697 * 37.0), 100.0) / 100.0) * num(h4_101671)); (t256308 + (num(t_101673) * 0.22)); }), num(h4_101671)))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t256304, NM(126), SITE(168704), t256305, uint32_t(6)); }); });
} }
}
if (equal(wet7_101675, Value(3.0))) {
(void)({ const Value t256309 = p2_101681; ({ const Value t256310[] = {Value(0.0), Value(0.0), w_101670, h4_101671, ({ const Value t256311[] = {({ const Value t256312[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101674}; call(G.mixc15_5023, undefined, t256312, uint32_t(3)); }), Value(0.55)}; call(G.css11_5024, undefined, t256311, uint32_t(2)); }), Value(0.0)}; invoke(t256309, NM(126), SITE(168705), t256310, uint32_t(6)); }); });
}
return undefined;
}
// function 160202
Value w19024(const Call& c) { (void)c;   const Value P14_101873 = c.fn->held_()[0];  Value p_101879 = c[0]; 
return ({ const Value t256825 = p_101879; ({ const Value t256826[] = {get(P14_101873, NM(257), SITE(169123)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256825, NM(314), SITE(169124), t256826, uint32_t(5)); }); });
}
// function 160240
Value w19041(const Call& c) { (void)c;      
return Value(1.0);
}
// brought 160793
Value w19131(const Call& c) { (void)c;     Value d_102175 = c[0]; 
return made(SHAPE(2611), {TX(14980), listed({({ Obj* t257664 = object(6); copyInto(t257664, d_102175); t257664->put(NM(419), TX(2201)); t257664->put(NM(929), TX(3335)); t257664->put(NM(102), Value(3.4)); t257664->put(NM(488), Value(0.0)); t257664->put(NM(890), Value(function(w19132, "play", 1, {d_102175}, 2))); Value{t257664}; }), ({ Obj* t257665 = object(6); copyInto(t257665, d_102175); t257665->put(NM(419), TX(2201)); t257665->put(NM(929), TX(3335)); t257665->put(NM(102), Value(7.6)); t257665->put(NM(488), Value(0.0)); t257665->put(NM(890), Value(function(w19133, "play", 1, {d_102175}, 2))); Value{t257665}; })})});
}
// function 160976
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102223 = c[0]; 
(void)({ const Value t257758 = p3_102223; ({ const Value t257759[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257758, NM(183), SITE(169663), t257759, uint32_t(3)); }); });
(void)({ const Value t257760 = p3_102223; ({ const Value t257761[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257760, NM(183), SITE(169664), t257761, uint32_t(3)); }); });
(void)({ const Value t257762 = p3_102223; ({ const Value t257763[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257762, NM(126), SITE(169665), t257763, uint32_t(6)); }); });
(void)({ const Value t257764 = p3_102223; ({ const Value t257765[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16544), G.INK13_5087, Value(0.012)}; invoke(t257764, NM(126), SITE(169666), t257765, uint32_t(7)); }); });
(void)({ const Value t257766 = p3_102223; ({ const Value t257767[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5903)}; invoke(t257766, NM(122), SITE(169667), t257767, uint32_t(5)); }); });
return undefined;
}
// S23 162260
Value w19210(const Call& c) { Globals& G = *now_; (void)c;     Value t_102375 = c[0]; Value a2_102376 = c[1]; Value b_102377 = c[2]; 
return ({ const Value t257959[] = {Value(({ double t257960 = (num(t_102375) - num(a2_102376)); (t257960 / (num(b_102377) - num(a2_102376))); }))}; call(G.ease19_5171, undefined, t257959, uint32_t(1)); });
}
// at 162565
Value w19300(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102628 = c.fn->held_()[0]; const Value t0_102629 = c.fn->held_()[1]; const Value t1_102630 = c.fn->held_()[2]; const double a2_102626 = num(c.fn->held_()[3]);  Value t_102631 = c[0]; 
Value m3_102632 = ({ const Value t258609 = k_102628; ({ const Value t258610[] = {t_102631}; invoke(t258609, NM(53), SITE(170317), t258610, uint32_t(1)); }); });
return made(SHAPE(857), {listed({m3_102632}), (truthy(({ const Value t258612 = ({ const Value t258611[] = {t_102631, Value((num(t0_102629) - 0.5)), add(t1_102630, Value(2.6))}; call(G.on9_5174, undefined, t258611, uint32_t(3)); }); !truthy(t258612) ? t258612 : m3_102632; })) ? listed({Value(function(w19301, "", 1, {m3_102632, Value(a2_102626)}, 2))}) : Value(array()))});
}
// function 162575
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102637 = c[0]; 
const Value t258625 = c2_102637; needObject(t258625); Value P14_102638 = get(t258625, NM(633), SITE(170325)); Value x_102639 = add(get(get(get(P14_102638, NM(53), SITE(170326)), NM(632), SITE(170327)), NM(7), SITE(170328)), Value(0.5)); Value w_102640 = ({ const Value t258626[] = {TX(2886), get(P14_102638, NM(447), SITE(170329)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258626, uint32_t(3)); });
(void)({ const Value t258629 = ({ const Value t258627 = w_102640; ({ const Value t258628[] = {add(x_102639, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3035)})}; invoke(t258627, NM(918), SITE(170330), t258628, uint32_t(3)); }); }); ({ const Value t258630[] = {Value((-1.0))}; invoke(t258629, NM(644), SITE(170331), t258630, uint32_t(1)); }); });
Value t0_102641 = get(w_102640, NM(122), SITE(170332)); Value SHUT2_102642 = add(t0_102641, Value(1.9));
(void)({ const Value t258637 = ({ const Value t258635 = ({ const Value t258633 = ({ const Value t258631 = w_102640; ({ const Value t258632[] = {TX(788), Value(2.6)}; invoke(t258631, NM(922), SITE(170333), t258632, uint32_t(2)); }); }); ({ const Value t258634[] = {TX(686), Value(1.4)}; invoke(t258633, NM(922), SITE(170334), t258634, uint32_t(2)); }); }); ({ const Value t258636[] = {get(P14_102638, NM(447), SITE(170335)), Value(1.15)}; invoke(t258635, NM(918), SITE(170336), t258636, uint32_t(2)); }); }); invoke(t258637, NM(75), SITE(170337), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102640, NM(122), SITE(170338)), Value(array()), listed({listed({SHUT2_102642, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19303, "at", 1, {w_102640, SHUT2_102642, t0_102641, x_102639}, 2))});
}
// function 162595
Value w19309(const Call& c) { (void)c;     Value p2_102656 = c[0]; 
(void)({ const Value t258664 = p2_102656; ({ const Value t258665[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258664, NM(126), SITE(170359), t258665, uint32_t(7)); }); });
(void)({ const Value t258666 = p2_102656; ({ const Value t258667[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258666, NM(255), SITE(170360), t258667, uint32_t(3)); }); });
return undefined;
}
// function 162637
Value w19324(const Call& c) { (void)c;     Value c2_102692 = c[0]; 
return Value((less(get(c2_102692, NM(102), SITE(170415)), Value(1.0), 3) && less(get(c2_102692, NM(102), SITE(170416)), Value(4.0), 0)));
}
// lid5 164528
Value w19627(const Call& c) { Globals& G = *now_; (void)c;     Value p_103503 = c[0]; Value h4_103504 = c[1]; 
(void)({ const Value t261312 = p_103503; ({ const Value t261313[] = {glue({TX(1643), Value(((-0.17) * num(h4_103504))), TX(16816), Value((0.2 * num(h4_103504))), TX(197), Value((0.17 * num(h4_103504))), TX(6692)}), TX(16817), G.INK15_5257, Value(0.006)}; invoke(t261312, NM(217), SITE(172913), t261313, uint32_t(4)); }); });
(void)({ const Value t261314 = p_103503; ({ const Value t261315[] = {Value(0.0), Value((0.14 * num(h4_103504))), Value((0.03 * num(h4_103504))), TX(16468), G.INK15_5257, Value(0.005)}; invoke(t261314, NM(112), SITE(172914), t261315, uint32_t(6)); }); });
return undefined;
}
// sec6 164594
Value w19632(const Call& c) { (void)c;     Value v_103517 = c[0]; 
return ({ const Value t261342 = Value(num(v_103517)); ({ const Value t261343[] = {Value(3.0)}; invoke(t261342, NM(174), SITE(172931), t261343, uint32_t(1)); }); });
}
// tractor 165002
Value w19702(const Call& c) { Globals& G = *now_; (void)c;     Value p_103706 = c[0]; Value t261823 = c[1]; if (t261823.undef()) t261823 = Value(object()); Value o_103707 = t261823; 
Value red_103708 = ({ const Value t261824 = get(o_103707, NM(1097), SITE(173297)); truthy(t261824) ? t261824 : TX(16857); }); Value cream_103709 = TX(16858);
(void)({ const Value t261825 = p_103706; ({ const Value t261826[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5579)}; invoke(t261825, NM(221), SITE(173298), t261826, uint32_t(2)); }); });
(void)({ const Value t261827 = p_103706; ({ const Value t261828[] = {TX(16859), red_103708}; invoke(t261827, NM(217), SITE(173299), t261828, uint32_t(2)); }); });
(void)({ const Value t261829 = p_103706; ({ const Value t261830[] = {TX(16860), TX(4529)}; invoke(t261829, NM(217), SITE(173300), t261830, uint32_t(2)); }); });
for (Walk t261831(listed({Value(0.86), Value(0.97), Value(1.08)})); t261831.next();) { Value y_103716 = t261831.now();
(void)({ const Value t261832 = p_103706; ({ const Value t261833[] = {listed({listed({Value(1.1), y_103716}), listed({Value(2.05), y_103716})}), TX(16861), Value(0.03)}; invoke(t261832, NM(183), SITE(173301), t261833, uint32_t(3)); }); });
}
(void)({ const Value t261834 = p_103706; ({ const Value t261835[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5579), Value(0.07)}; invoke(t261834, NM(255), SITE(173302), t261835, uint32_t(3)); }); });
(void)({ const Value t261836 = p_103706; ({ const Value t261837[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4529), Value(0.04)}; invoke(t261836, NM(255), SITE(173303), t261837, uint32_t(3)); }); });
(void)({ const Value t261838 = p_103706; ({ const Value t261839[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5284, Value(0.05)}; invoke(t261838, NM(183), SITE(173304), t261839, uint32_t(3)); }); });
(void)({ const Value t261840 = p_103706; ({ const Value t261841[] = {TX(16862), TX(4529)}; invoke(t261840, NM(217), SITE(173305), t261841, uint32_t(2)); }); });
(void)({ const Value t261842 = p_103706; ({ const Value t261843[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4529), Value(0.06)}; invoke(t261842, NM(183), SITE(173306), t261843, uint32_t(3)); }); });
(void)f19703(0.0, 0.72, 16.0, p_103706, cream_103709, red_103708, o_103707);
(void)f19703(2.05, 0.4, 12.0, p_103706, cream_103709, red_103708, o_103707);
(void)({ const Value t261844 = p_103706; ({ const Value t261845[] = {TX(16863), red_103708}; invoke(t261844, NM(217), SITE(173307), t261845, uint32_t(2)); }); });
(void)({ const Value t261846 = p_103706; ({ const Value t261847[] = {Value(2.5), Value(1.2), Value(0.09), TX(16864)}; invoke(t261846, NM(112), SITE(173308), t261847, uint32_t(4)); }); });
return undefined;
}
// n0 166499
Value f19872(double s2_104535) { Globals& G = *now_; 
return (truthy(s2_104535) ? add(element(G.LOTTIME_5336, (s2_104535 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 166632
Value w19910(const Call& c) { (void)c;   const Value keep4_104645 = c.fn->held_()[0];  Value q2_104651 = c[0]; 
return Value(!truthy(({ const Value t264285 = keep4_104645; ({ const Value t264286[] = {q2_104651}; invoke(t264285, NM(57), SITE(175086), t264286, uint32_t(1)); }); })));
}
// count 166747
Value w19921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// reach 166841
Value w19931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104713 = c[0]; Value a2_104714 = c[1]; 
const Value t264449 = listOf(({ const Value t264448 = ({ Value t264447 = G.SLEEVE_5382; element(t264447, get(a2_104714, NM(909), SITE(175241))); }); truthy(t264448) ? t264448 : G.YOU_5383; })); Value cloth4_104715 = element(t264449, 0.0); Value cuff2_104716 = element(t264449, 1.0); Value skin3_104717 = (equal(get(a2_104714, NM(909), SITE(175242)), TX(3568)) ? TX(6924) : TX(4142)); bool oil3_104718 = equal(cloth4_104715, TX(17159));
if (equal(get(a2_104714, NM(499), SITE(175243)), TX(72))) {
(void)({ const Value t264450 = self; ({ const Value t264451[] = {p_104713, Value((num(get(a2_104714, NM(7), SITE(175244))) - 0.03)), Value((num(get(a2_104714, NM(8), SITE(175245))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t264450, NM(147), SITE(175246), t264451, uint32_t(5)); }); });
}
if (equal(get(a2_104714, NM(499), SITE(175247)), TX(2020))) {
(void)({ const Value t264452 = self; ({ const Value t264453[] = {p_104713, Value((num(get(a2_104714, NM(7), SITE(175248))) - 0.03)), Value((num(get(a2_104714, NM(8), SITE(175249))) - 0.06))}; invoke(t264452, NM(941), SITE(175250), t264453, uint32_t(3)); }); });
}
if (equal(get(a2_104714, NM(499), SITE(175251)), TX(4622))) {
{
(void)({ const Value t264454 = p_104713; ({ const Value t264455[] = {Value((num(get(a2_104714, NM(7), SITE(175252))) - 0.004)), Value((num(get(a2_104714, NM(8), SITE(175253))) - 0.008)), Value(0.0125), TX(4282)}; invoke(t264454, NM(112), SITE(175254), t264455, uint32_t(4)); }); });
(void)({ const Value t264456 = p_104713; ({ const Value t264457[] = {Value((num(get(a2_104714, NM(7), SITE(175255))) - 0.004)), Value((num(get(a2_104714, NM(8), SITE(175256))) - 0.008)), Value(0.0085), Value(0.0), TX(17170), Value(0.0014)}; invoke(t264456, NM(112), SITE(175257), t264457, uint32_t(6)); }); });
}
}
(void)({ const Value t264458 = p_104713; ({ const Value t264459[] = {get(a2_104714, NM(7), SITE(175258)), get(a2_104714, NM(8), SITE(175259)), Value(function(w19932, "", 1, {skin3_104717, Value(oil3_104718), cloth4_104715, cuff2_104716, a2_104714}, 2)), Value(0.3)}; invoke(t264458, NM(431), SITE(175260), t264459, uint32_t(4)); }); });
return undefined;
}
// bill 167018
Value w19957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104804 = c[0]; Value n3_104805 = c[1]; 
Value c2_104806 = ({ Value t264761 = listed({listed({TX(17126), TX(17127)}), listed({TX(17220), TX(17221)}), listed({TX(17222), TX(17223)})}); element(t264761, Jmod(num(n3_104805), 3.0)); });
(void)({ const Value t264762 = p_104804; ({ const Value t264763[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264764 = p_104804; ({ const Value t264765[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104806, 1.0)}), listed({Value(0.5), element(c2_104806, 0.0)}), listed({Value(1.0), element(c2_104806, 1.0)})}; invoke(t264764, NM(236), SITE(175470), t264765, uint32_t(7)); }); }), TX(17224), Value(0.001), Value(0.0014)}; invoke(t264762, NM(126), SITE(175471), t264763, uint32_t(8)); }); });
(void)({ const Value t264766 = p_104804; ({ const Value t264767[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17225), Value(0.002), Value(0.0012)}; invoke(t264766, NM(126), SITE(175472), t264767, uint32_t(8)); }); });
(void)({ const Value t264768 = p_104804; ({ const Value t264769[] = {TX(5154), Value(0.0), Value((-0.026)), Value(0.02), TX(17132)}; invoke(t264768, NM(122), SITE(175473), t264769, uint32_t(5)); }); });
(void)({ const Value t264770 = p_104804; ({ const Value t264771[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17129), TX(17128), Value(0.001)}; invoke(t264770, NM(112), SITE(175474), t264771, uint32_t(6)); }); });
return undefined;
}
// back 168029
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p_105379 = c[0]; Value w_105380 = c[1]; Value h4_105381 = c[2]; 
return ({ const Value t266105[] = {p_105379, w_105380, Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266105, uint32_t(4)); });
}
// live 168372
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value p_105522 = c[0]; Value t_105523 = c[1]; 
bool kick_105524 = less(t_105523, Value(6.0), 0); double u_105525 = num(({ const Value t266530 = global(NM(14), SITE(176335)); ({ Arr* t266531 = array(2); t266531->push(Value(0.0)); spread(t266531, ({ const Value t266532 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266533[] = {Value(function(w20156, "", 1, {t_105523}, 2))}; invoke(t266532, NM(16), SITE(176336), t266533, uint32_t(1)); }); })); const Value t266531r = invoke(t266530, NM(288), SITE(176337), t266531->a, uint32_t(t266531->n)); keep(t266531); t266531r; }); }));
(void)({ const Value t266534 = p_105522; ({ const Value t266535[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266534, NM(315), SITE(176338), t266535, uint32_t(3)); }); });
(void)({ const Value t266536 = p_105522; ({ const Value t266537[] = {Value(3.5), Value(0.0), Value(function(w20157, "", 1, {}, 2))}; invoke(t266536, NM(431), SITE(176339), t266537, uint32_t(3)); }); });
(void)({ const Value t266538 = p_105522; ({ const Value t266539[] = {Value(0.0), Value(((-0.02) * u_105525)), Value(function(w20158, "", 1, {}, 2))}; invoke(t266538, NM(431), SITE(176340), t266539, uint32_t(3)); }); });
if ((less(t_105523, Value(4.7), 1) && less(t_105523, Value(6.4), 0))) {
(void)({ const Value t266540[] = {p_105522, t_105523, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266541[] = {t_105523, Value(5.6), Value(6.4)}; call(G.st3_5370, undefined, t266541, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5430, undefined, t266540, uint32_t(11)); });
}
(void)({ const Value t266542 = p_105522; ({ const Value t266543[] = {Value(1.5), Value(0.0), Value(function(w20159, "", 1, {}, 2))}; invoke(t266542, NM(431), SITE(176341), t266543, uint32_t(3)); }); });
(void)({ const Value t266544 = p_105522; ({ const Value t266545[] = {Value(0.62), Value(0.0), Value(function(w20160, "", 1, {}, 2))}; invoke(t266544, NM(431), SITE(176342), t266545, uint32_t(3)); }); });
if (kick_105524) {
(void)({ const Value t266546[] = {p_105522, Value(2.72), TX(2960), made(SHAPE(2756), {t_105523, made(SHAPE(2757), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105525))), Value((0.92 - (0.12 * u_105525))), Value((0.03 * (1.0 - u_105525))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105525)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105525)))})})}; call(G.man2_5423, undefined, t266546, uint32_t(4)); });
} else {
(void)({ const Value t266547[] = {p_105522, Value(2.2), TX(2960), made(SHAPE(2756), {t_105523, made(SHAPE(1374), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5423, undefined, t266547, uint32_t(4)); });
}
if (!kick_105524) {
(void)({ const Value t266548 = p_105522; ({ const Value t266549[] = {Value(2.0), Value(0.0), Value(function(w20161, "", 1, {}, 2))}; invoke(t266548, NM(431), SITE(176343), t266549, uint32_t(3)); }); });
}
return undefined;
}
// flagline 169204
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value p_105848 = c[0]; Value a2_105849 = c[1]; Value y02_105850 = c[2]; Value y12_105851 = c[3]; 
{ double i_105852 = 0.0;
for (; (i_105852 < 6.0); (i_105852 = (i_105852 + 1.0))) {
(void)({ const Value t267359 = p_105848; ({ const Value t267360[] = {listed({listed({add(a2_105849, Value((truthy(double(i32(i_105852) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267361[] = {y02_105850, y12_105851, Value((i_105852 / 6.0))}; call(G.mix39_5470, undefined, t267361, uint32_t(3)); })}), listed({({ Value t267362 = add(a2_105849, Value(0.09)); add(t267362, Value((truthy(double(i32(i_105852) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267363[] = {y02_105850, y12_105851, Value((i_105852 / 6.0))}; call(G.mix39_5470, undefined, t267363, uint32_t(3)); })}), listed({({ Value t267364 = add(a2_105849, Value(0.09)); add(t267364, Value((truthy(double(i32(i_105852) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267365[] = {y02_105850, y12_105851, Value(((i_105852 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267365, uint32_t(3)); })}), listed({add(a2_105849, Value((truthy(double(i32(i_105852) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267366[] = {y02_105850, y12_105851, Value(((i_105852 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267366, uint32_t(3)); })})}), TX(17560), Value(0.0)}; invoke(t267359, NM(221), SITE(176743), t267360, uint32_t(3)); }); });
} }
return undefined;
}
// FENCE2 169471
Value w20309(const Call& c) { (void)c;     Value o_106034 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267787 = get(o_106034, NM(1144), SITE(176965)); truthy(t267787) ? t267787 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_106034, NM(258), SITE(176966)), ({ const Value t267788 = get(o_106034, NM(2116), SITE(176967)); truthy(t267788) ? t267788 : listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20310, "back", 3, {o_106034}, 2)), Value(function(w20311, "live", 3, {o_106034}, 2))});
}
// function 169665
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106116 = c[0]; 
return ({ const Value t268078[] = {p2_106116, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5492, undefined, t268078, uint32_t(4)); });
}
// live 169823
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p_106175 = c[0]; Value t_106176 = c[1]; Value q2_106177 = c[2]; 
(void)({ const Value t268279 = q2_106177; ({ const Value t268280[] = {p_106175, t_106176, TX(3166), Value(3.35), made(SHAPE(2793), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268279, NM(1977), SITE(177177), t268280, uint32_t(5)); }); });
(void)({ const Value t268281 = q2_106177; ({ const Value t268282[] = {p_106175, t_106176, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268281, NM(1977), SITE(177178), t268282, uint32_t(5)); }); });
{ double i_106178 = 0.0;
for (; (i_106178 < 6.0); (i_106178 = (i_106178 + 1.0))) {
{
double u_106179 = Jmod(num(({ double t268285 = (num(t_106176) * 0.7); add(Value(t268285), ({ const Value t268284[] = {Value(i_106178), Value(3.0)}; call(G.hash_226, undefined, t268284, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268286 = p_106175; ({ const Value t268287[] = {Value((2.84 + (0.1 * (num(({ const Value t268288[] = {Value(i_106178), Value(1.0)}; call(G.hash_226, undefined, t268288, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106179))), Value(0.014), Value(0.014), glue({TX(17721), Value((0.8 * (1.0 - u_106179))), TX(21)}), Value(0.0)}; invoke(t268286, NM(126), SITE(177179), t268287, uint32_t(6)); }); });
}
} }
return undefined;
}
// over 169886
Value w20383(const Call& c) { (void)c;     Value p_106195 = c[0]; 
return ({ const Value t268377 = p_106195; ({ const Value t268378[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268377, NM(314), SITE(177215), t268378, uint32_t(5)); }); });
}
// live 169958
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value p_106223 = c[0]; Value t_106224 = c[1]; Value q2_106225 = c[2]; 
double a2_106226 = (2.2 - (0.9 * num(({ const Value t268479[] = {Value((num(t_106224) - num(({ const Value t268480 = get(q2_106225, NM(2103), SITE(177258)); !t268480.none() ? t268480 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5370, undefined, t268479, uint32_t(3)); }))));
(void)({ const Value t268481[] = {p_106223, made(SHAPE(1043), {Value(13.0), Value(1.0)}), Value(a2_106226), Value(1.0), made(SHAPE(2797), {Value(false)})}; call(G.auto_5427, undefined, t268481, uint32_t(5)); });
(void)({ const Value t268482 = q2_106225; ({ const Value t268483[] = {p_106223, t_106224, TX(2453), Value((a2_106226 - 0.22)), made(SHAPE(2798), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268484 = q2_106225; ({ const Value t268485[] = {TX(2453), t_106224}; invoke(t268484, NM(2286), SITE(177259), t268485, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268482, NM(1977), SITE(177260), t268483, uint32_t(6)); }); });
return undefined;
}
// back 170127
Value w20426(const Call& c) { Globals& G = *now_; (void)c;     Value p_106297 = c[0]; Value w_106298 = c[1]; Value h4_106299 = c[2]; 
(void)({ const Value t268690[] = {p_106297, w_106298, h4_106299, made(SHAPE(2802), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5505, undefined, t268690, uint32_t(4)); });
(void)({ const Value t268691[] = {p_106297, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268691, uint32_t(4)); });
(void)({ const Value t268692[] = {p_106297, Value(7.3), Value(0.1)}; call(G.eye3_5482, undefined, t268692, uint32_t(3)); });
{ double i_106300 = 0.0;
for (; (i_106300 < 15.0); (i_106300 = (i_106300 + 1.0))) {
{
double a2_106301 = (0.3 + (i_106300 * 0.56)); Value k_106302 = ({ Value t268694 = listed({TX(3315), TX(4429), TX(4424), TX(4423), TX(721), TX(4339)}); element(t268694, Jmod((i_106300 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5175, k_106302))) {
(void)({ const Value t268695[] = {p_106297, Value(a2_106301), k_106302, made(SHAPE(2810), {Value(0.0), Value(((a2_106301 < 4.0) ? 1.0 : (-1.0))), ({ Value t268696 = listed({TX(61), TX(941), TX(60)}); element(t268696, Jmod(i_106300, 3.0)); }), Value(i_106300), Value(0.8)}), Value(0.34)}; call(G.man2_5423, undefined, t268695, uint32_t(5)); });
}
}
} }
(void)({ const Value t268697 = p_106297; ({ const Value t268698[] = {Value((-0.1)), Value(0.3), add(w_106298, Value(0.2)), Value(0.08), TX(17799), Value(0.0)}; invoke(t268697, NM(126), SITE(177341), t268698, uint32_t(6)); }); });
return undefined;
}
// live 170690
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value p_106600 = c[0]; Value t_106601 = c[1]; Value q3_106602 = c[2]; 
bool go4_106603 = (equal(get(q3_106602, NM(919), SITE(177705)), TX(13978)) && less(({ const Value t269476[] = {q3_106602, t_106601}; call(G.now3_5517, undefined, t269476, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269482 = (num(({ const Value t269477[] = {q3_106602, Value(1.3)}; call(G.pit2_5515, undefined, t269477, uint32_t(2)); })) - (go4_106603 ? 0.13 : 0.0)); f5985(p_106600, TX(3166), 0.66, Value(t269482), 1.3, made(SHAPE(2836), {t_106601, (go4_106603 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4680), (go4_106603 ? Value(0.0) : Value(function(w20523, "", 2, {}, 2))), ({ const Value t269478 = q3_106602; ({ const Value t269479[] = {TX(3166), t_106601}; invoke(t269478, NM(2286), SITE(177706), t269479, uint32_t(2)); }); }), (truthy(({ const Value t269480 = q3_106602; ({ const Value t269481[] = {TX(3166), t_106601}; invoke(t269480, NM(2286), SITE(177707), t269481, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106601), 12.0) > 8.0) ? TX(2724) : TX(2))), TX(4652)})); });
if (go4_106603) {
(void)({ const Value t269483 = p_106600; ({ const Value t269484[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269485[] = {q3_106602, Value(1.3)}; call(G.pit2_5515, undefined, t269485, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20525, "", 1, {}, 2)), Value((-0.07))}; invoke(t269483, NM(431), SITE(177708), t269484, uint32_t(4)); }); });
}
return undefined;
}
// function 170794
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106673 = c[0]; 
return ({ const Value t269668 = p2_106673; ({ const Value t269669[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17955), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269668, NM(126), SITE(177792), t269669, uint32_t(8)); }); });
}
// function 171681
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value __107141 = c[0]; Value n3_107142 = c[1]; 
return glue({({ const Value t270985[] = {Value(({ Value t270987 = ({ const Value t270986[] = {n3_107142}; call(G.num4_5541, undefined, t270986, uint32_t(1)); }); (num(t270987) * num(element(get(get(G.U_21, NM(554), SITE(178759)), NM(412), SITE(178760)), 0.0))); }))}; call(G.near12_5540, undefined, t270985, uint32_t(1)); }), TX(18104)});
}
// pics 172129
Value w20770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271575 = ({ const Value t271573 = get(self, NM(324), SITE(179423)); ({ const Value t271574[] = {TX(18145)}; invoke(t271573, NM(2372), SITE(179424), t271574, uint32_t(1)); }); }); ({ const Value t271576[] = {Value(function(w20771, "", 1, {}, 2))}; invoke(t271575, NM(21), SITE(179425), t271576, uint32_t(1)); }); });
return undefined;
}
// function 172143
Value w20775(const Call& c) { (void)c;     Value c2_107255 = c[0]; 
return Value(!looseEqual(get(c2_107255, NM(110), SITE(179500)), null));
}
// function 172143
Value w20776(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107245 = c.fn->held_()[0];  Value c2_107256 = c[0]; 
return ({ const Value t271640 = get(e_107245, NM(37), SITE(179501)); ({ const Value t271641[] = {({ const Value t271642[] = {get(c2_107256, NM(110), SITE(179502))}; call(G.ours2_4624, undefined, t271642, uint32_t(1)); })}; invoke(t271640, NM(277), SITE(179503), t271641, uint32_t(1)); }); });
}
// function 172144
Value w20781(const Call& c) { (void)c;   const Value e_107245 = c.fn->held_()[0];  Value t_107261 = c[0]; 
return ({ const Value t271651 = get(e_107245, NM(1939), SITE(179516)); ({ const Value t271652[] = {t_107261}; invoke(t271651, NM(277), SITE(179517), t271652, uint32_t(1)); }); });
}
// function 172196
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     const Value t271769 = listOf(c[0]); Value a2_107309 = element(t271769, 0.0); Value b_107310 = element(t271769, 1.0); 
return glue({TX(18090), ({ const Value t271770[] = {a2_107309}; call(G.h3_5544, undefined, t271770, uint32_t(1)); }), TX(13856), ({ const Value t271771[] = {b_107310}; call(G.h3_5544, undefined, t271771, uint32_t(1)); }), TX(18193)});
}
// event 172231
Value w20822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107352 = c[0]; 
Value s2_107353 = get(self, NM(77), SITE(179815)); Value cars6_107354 = get(v_107352, NM(1956), SITE(179816)); Value out10_107355 = listed({({ const Value t271955 = self; invoke(t271955, NM(2073), SITE(179817), nullptr, uint32_t(0)); }), glue({TX(18214), ({ const Value t271956[] = {get(v_107352, NM(37), SITE(179818))}; call(G.h3_5544, undefined, t271956, uint32_t(1)); }), TX(2649)})}); Value can5_107356 = ({ const Value t271959 = ({ const Value t271957 = cars6_107354; ({ const Value t271958[] = {Value(function(w20823, "", 1, {}, 2))}; invoke(t271957, NM(472), SITE(179819), t271958, uint32_t(1)); }); }); ({ const Value t271960[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t271959, NM(55), SITE(179820), t271960, uint32_t(1)); }); });
Box* main_107357 = box(null); Value whose2_107358 = TX(2);
for (Walk t271961(cars6_107354); t271961.next();) { Value g_107361 = t271961.now();
{
Value enter2_107362 = ({ const Value t271962 = get(g_107361, NM(1953), SITE(179821)); ({ const Value t271963[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271962, NM(355), SITE(179822), t271963, uint32_t(1)); }); }); Value rest5_107363 = ({ const Value t271964 = get(g_107361, NM(1953), SITE(179823)); ({ const Value t271965[] = {Value(function(w20826, "", 1, {enter2_107362}, 2))}; invoke(t271964, NM(52), SITE(179824), t271965, uint32_t(1)); }); });
if (truthy(({ const Value t271967 = ({ const Value t271966 = enter2_107362; !truthy(t271966) ? t271966 : Value(!truthy(main_107357->v)); }); !truthy(t271967) ? t271967 : Value(!truthy(get(enter2_107362, NM(854), SITE(179825)))); }))) {
{
(void)(main_107357->v = enter2_107362);
(void)(whose2_107358 = (!looseEqual(get(g_107361, NM(49), SITE(179827)), null) ? get(g_107361, NM(1939), SITE(179826)) : TX(2)));
}
}
if (truthy(({ const bool t271973 = (!truthy(can5_107356) && !truthy(main_107357->v)); !t271973 ? Value(t271973) : ({ const Value t271968 = regex(TX(3657), ""); ({ const Value t271969[] = {({ Value t271971; t271971 = ({ const Value t271972 = enter2_107362; if (t271972.none()) goto L271970; get(t271972, NM(854), SITE(179828)); }); L271970: t271971; })}; invoke(t271968, NM(210), SITE(179829), t271969, uint32_t(1)); }); }); }))) {
(void)(main_107357->v = ({ const Value t271976 = ({ const Value t271974 = get(g_107361, NM(1953), SITE(179830)); ({ const Value t271975[] = {Value(function(w20827, "", 1, {}, 2))}; invoke(t271974, NM(355), SITE(179831), t271975, uint32_t(1)); }); }); truthy(t271976) ? t271976 : null; }));
}
(void)({ const Value t271977 = out10_107355; ({ const Value t271978[] = {glue({TX(18184), (!looseEqual(get(g_107361, NM(110), SITE(179832)), null) ? glue({TX(18227), ({ const Value t271979[] = {g_107361}; call(G.pic_5537, undefined, t271979, uint32_t(1)); }), TX(2694)}) : TX(2)), (truthy(get(g_107361, NM(1939), SITE(179834))) ? glue({TX(18228), ({ const Value t271980[] = {get(g_107361, NM(1939), SITE(179833))}; call(G.h3_5544, undefined, t271980, uint32_t(1)); }), TX(18172)}) : TX(2)), (truthy(get(g_107361, NM(37), SITE(179836))) ? glue({TX(2707), ({ const Value t271981[] = {get(g_107361, NM(37), SITE(179835))}; call(G.h3_5544, undefined, t271981, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t271984 = enter2_107362; !truthy(t271984) ? t271984 : Value(!equal(enter2_107362, main_107357->v)); })) ? ({ const Value t271982 = self; ({ const Value t271983[] = {enter2_107362}; invoke(t271982, NM(1380), SITE(179837), t271983, uint32_t(1)); }); }) : TX(2)), ({ const Value t271989 = ({ const Value t271987 = ({ const Value t271985 = rest5_107363; ({ const Value t271986[] = {Value(function(w20828, "", 1, {Value(reinterpret_cast<uint64_t>(main_107357), 0)}, 2))}; invoke(t271985, NM(52), SITE(179838), t271986, uint32_t(1)); }); }); ({ const Value t271988[] = {Value(function(w20829, "", 1, {self}, 2))}; invoke(t271987, NM(16), SITE(179839), t271988, uint32_t(1)); }); }); ({ const Value t271990[] = {TX(2)}; invoke(t271989, NM(17), SITE(179840), t271990, uint32_t(1)); }); }), TX(2694)})}; invoke(t271977, NM(2), SITE(179841), t271978, uint32_t(1)); }); });
}
}
return made(SHAPE(2883), {get(v_107352, NM(1939), SITE(179842)), get(v_107352, NM(1517), SITE(179843)), listed({TX(2892)}), ({ const Value t271991 = out10_107355; ({ const Value t271992[] = {TX(2)}; invoke(t271991, NM(17), SITE(179844), t271992, uint32_t(1)); }); }), (truthy(main_107357->v) ? ({ const Value t271993 = self; ({ const Value t271994[] = {main_107357->v, ({ const Value t271997 = ({ const Value t271995 = listed({whose2_107358, get(main_107357->v, NM(476), SITE(179845))}); ({ const Value t271996[] = {global(NM(501), SITE(179846))}; invoke(t271995, NM(52), SITE(179847), t271996, uint32_t(1)); }); }); ({ const Value t271998[] = {TX(2762)}; invoke(t271997, NM(17), SITE(179848), t271998, uint32_t(1)); }); })}; invoke(t271993, NM(1962), SITE(179849), t271994, uint32_t(2)); }); }) : glue({TX(18229)}))});
}
// function 172377
Value w20902(const Call& c) { (void)c;     Value g_107534 = c[0]; 
return get(g_107534, NM(1953), SITE(180398));
}
// function 172459
Value w20919(const Call& c) { (void)c;     const Value t272655 = listOf(c[0]); Value w_107568 = element(t272655, 0.0); 
return w_107568;
}
// togDemo 174061
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5584, NM(1019), SITE(181628)), TX(2787))) {
{
Value t_107786 = get(G.host3_5565, NM(939), SITE(181629));
if (truthy(({ Value t273807; t273807 = ({ const Value t273808 = get(G.tour_5829, NM(2416), SITE(181630)); if (t273808.none()) goto L273806; get(t273808, NM(1379), SITE(181631)); }); L273806: t273807; }))) {
return ({ const Value t273809 = get(G.tour_5829, NM(2416), SITE(181632)); invoke(t273809, NM(178), SITE(181633), nullptr, uint32_t(0)); });
}
Value no_107787 = (less(get(t_107786, NM(2381), SITE(181634)), Value(0.0), 1) ? TX(2) : ({ const Value t273810[] = {t_107786}; call(G.noCruise_5763, undefined, t273810, uint32_t(1)); }));
if (truthy(no_107787)) {
return ({ const Value t273811[] = {no_107787, TX(2), Value(2400.0)}; call(G.say3_6976, undefined, t273811, uint32_t(3)); });
}
return ({ const Value t273812 = G.host3_5565; ({ const Value t273813[] = {TX(4894), made(SHAPE(61), {Value((less(get(t_107786, NM(2381), SITE(181638)), Value(0.0), 1) ? 0.0 : ({ Value t273816 = ({ const Value t273814 = G.U_21; ({ const Value t273815[] = {get(t_107786, NM(1830), SITE(181635))}; invoke(t273814, NM(167), SITE(181636), t273815, uint32_t(1)); }); }); (num(t273816) / num(get(G.U_21, NM(135), SITE(181637)))); })))})}; invoke(t273812, NM(2318), SITE(181639), t273813, uint32_t(2)); }); });
}
}
(void)({ Value t273818 = G.S36_5584; ({ const bool t273817 = !truthy(get(G.S36_5584, NM(2324), SITE(181640))); set(t273818, NM(2324), Value(t273817), SITE(181641)); t273817; }); });
if (truthy(({ const Value t273819 = get(G.S36_5584, NM(2324), SITE(181642)); !truthy(t273819) ? t273819 : Value(!less(get(get(G.host3_5565, NM(939), SITE(181643)), NM(2322), SITE(181644)), Value(0.0), 1)); }))) {
(void)({ const Value t273820 = G.host3_5565; ({ const Value t273821[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t273820, NM(2318), SITE(181645), t273821, uint32_t(2)); }); });
}
(void)({ const Value t273822 = G.host3_5565; ({ const Value t273823[] = {TX(2732), made(SHAPE(1052), {Value(2.0), Value(num(get(G.S36_5584, NM(2324), SITE(181646))))})}; invoke(t273822, NM(2318), SITE(181647), t273823, uint32_t(2)); }); });
(void)f6064();
return undefined;
}
// function 174090
Value w21119(const Call& c) { (void)c;      
return f6075();
}
// function 174286
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     const Value t274237 = listOf(c[0]); Value w2_107887 = element(t274237, 0.0); Value x_107888 = element(t274237, 1.0); Value d_107889 = element(t274237, 2.0); 
return listed({w2_107887, element(({ const Value t274238[] = {glue({TX(1433), x_107888, d_107889})}; call(G.doing_5801, undefined, t274238, uint32_t(1)); }), 0.0)});
}
// function 174641
Value w21251(const Call& c) { (void)c;     Value e_107960 = c[0]; 
if (truthy(get(get(get(e_107960, NM(3548), SITE(182406)), NM(2362), SITE(182407)), NM(918), SITE(182408)))) {
(void)f6068(get(get(get(e_107960, NM(3548), SITE(182409)), NM(2362), SITE(182410)), NM(918), SITE(182411)), undefined);
}
return undefined;
}
// race 174834
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107976 = c[0]; Value o_107977 = c[1]; 
return ({ const Value t274712 = G.runs4_5837; ({ const Value t274713[] = {run9_107976, o_107977}; invoke(t274712, NM(1784), SITE(182476), t274713, uint32_t(2)); }); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w195, "germanyview.js:106 function"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)f402, "road.js:52 owns"},
{(const void*)f534, "figure.js:157 bone2"}, {(const void*)w534, "figure.js:157 bone2"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)f2211, "roadview.js:742 at14"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)w2365, "alpsvillage.js:34 function"},
{(const void*)f2617, "africalittles.js:102 eyes"},
{(const void*)f2652, "africaview.js:126 at14"},
{(const void*)f2657, "africaview.js:134 G16"},
{(const void*)w2672, "stalls.js:36 tarp"},
{(const void*)w2695, "africamarket.js:68 function"},
{(const void*)w2772, "asiaview.js:381 function"},
{(const void*)w2792, "asiaplaces.js:52 function"},
{(const void*)w2799, "asiaplaces.js:69 skyline3"},
{(const void*)f2809, "asiaplaces.js:89 sells"},
{(const void*)w2859, "africaplaces.js:77 function"},
{(const void*)f2860, "africaplaces.js:84 medinahouse"}, {(const void*)w2860, "africaplaces.js:84 medinahouse"},
{(const void*)f2862, "africaplaces.js:90 pick7"},
{(const void*)f2900, "floridaview.js:91 lev"},
{(const void*)f2930, "floridaview.js:323 r"},
{(const void*)f2931, "floridaview.js:323 spread2"},
{(const void*)f2948, "floridaplaces.js:54 blackwater"},
{(const void*)w2994, "floridacity.js:38 function"},
{(const void*)f3037, "moontown.js:146 lanterns"},
{(const void*)f3048, "mooncity.js:35 mirror5"},
{(const void*)w3112, "mooncity.js:111 function"},
{(const void*)f3125, "mooncity.js:118 robots"},
{(const void*)f3233, "mooncity.js:251 frontRow"},
{(const void*)f3287, "moonlockview.js:95 G16"},
{(const void*)f3325, "dreamview.js:21 pet"},
{(const void*)w3436, "japantokyo.js:62 function"},
{(const void*)f3481, "japantokyo.js:161 townhouse_"}, {(const void*)w3481, "japantokyo.js:161 townhouse_"},
{(const void*)f3488, "japantokyo.js:164 r"},
{(const void*)f3620, "japanplaces.js:11 W8"},
{(const void*)w3637, "japanlittles.js:23 function"},
{(const void*)f3648, "stamps.js:64 walls"},
{(const void*)f3675, "coarse.js:52 h4"},
{(const void*)f3779, "bridges.js:29 pier"},
{(const void*)f3814, "fans.js:50 x"},
{(const void*)f3902, "stop.js:32 place4"},
{(const void*)f3961, "form3.js:107 U2"}, {(const void*)w3961, "form3.js:107 U2"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)f4228, "meet.js:127 V3"},
{(const void*)f4301, "wetland.js:13 W8"},
{(const void*)f4308, "wetland.js:20 r"},
{(const void*)w4355, "skin.js:37 function"},
{(const void*)w4413, "solid.js:50 function"},
{(const void*)w4576, "traffic.js:57 function"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)f4848, "builder.js:122 under12"},
{(const void*)w4909, "builder.js:69 ok"},
{(const void*)f4921, "builder.js:135 shelfGroup"}, {(const void*)w4921, "builder.js:135 shelfGroup"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)w4996, "career.js:283 function"},
{(const void*)w5014, "career.js:360 function"},
{(const void*)w5047, "career.js:424 function"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)w5634, "shopshed.js:208 at"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)w5707, "shopshed.js:277 view"},
{(const void*)w5735, "shopshed.js:301 function"},
{(const void*)w5846, "shopacts.js:147 at"},
{(const void*)w5886, "shopdeal.js:26 function"},
{(const void*)w5890, "shopdeal.js:27 function"},
{(const void*)w5933, "shopbig.js:17 fx"},
{(const void*)w6015, "main.js:50 function"},
{(const void*)f6034, "main.js:112 setRival"},
{(const void*)w6059, "main.js:335 function"},
{(const void*)w6320, "dials2.js:159 function"},
{(const void*)w6335, "dials2.js:198 back"},
{(const void*)w6365, "dials2.js:280 max"},
{(const void*)w6638, "dials.js:383 function"},
{(const void*)w6665, "dials.js:416 function"},
{(const void*)w6715, "dials.js:487 setCar"},
{(const void*)w6761, "clocks.js:8 blend"},
{(const void*)w6823, "clocks.js:208 function"},
{(const void*)w6838, "clocks.js:226 function"},
{(const void*)w6861, "clocks.js:268 function"},
{(const void*)w6989, "motion.js:38 zero"},
{(const void*)w7047, "trains.js:8 n"},
{(const void*)w7103, "form.js:42 closePath"},
{(const void*)f7149, "germanyview.js:6 X"}, {(const void*)w7149, "germanyview.js:6 X"},
{(const void*)w7205, "germanchurches.js:7 clock"},
{(const void*)w7505, "germanyland.js:28 function"},
{(const void*)w7551, "germanyland.js:139 church2"},
{(const void*)w7584, "germanyregions.js:33 species"},
{(const void*)w7710, "roadcars.js:8 box2"},
{(const void*)f7974, "roadround.js:30 near13"},
{(const void*)w7995, "traffic.js:41 twin"},
{(const void*)w8002, "traffic.js:57 takes"},
{(const void*)w8039, "figure.js:5 ease2"},
{(const void*)w8115, "figure.js:85 wipe"},
{(const void*)w8179, "fauna.js:49 kind"},
{(const void*)w8270, "roadside.js:87 function"},
{(const void*)w8293, "roadyard.js:54 bodyOf2"},
{(const void*)f8297, "roadyard.js:64 at14"},
{(const void*)w8356, "roadstop.js:92 roofTop"},
{(const void*)w8414, "restplace.js:15 paintOf"},
{(const void*)w8426, "stationlocal.js:9 function"},
{(const void*)g8525, "stationplays.js:97 function"}, {(const void*)w8525, "stationplays.js:97 function"},
{(const void*)g8531, "stationplays.js:100 function"}, {(const void*)w8531, "stationplays.js:100 function"},
{(const void*)w8663, "stationlife.js:138 play"},
{(const void*)w8759, "stationlife.js:247 function"},
{(const void*)w8760, "stationlife.js:247 oval"},
{(const void*)w8790, "stationlife.js:262 basin"},
{(const void*)w8818, "stationlife.js:266 horn"},
{(const void*)w8821, "stationlife.js:266 flag"},
{(const void*)w8841, "roadsky.js:77 jet"},
{(const void*)w8850, "africabeasts.js:81 foot2"},
{(const void*)w8874, "roadherd.js:56 herds"},
{(const void*)w8884, "carlines.js:69 moveTo"},
{(const void*)w8896, "bodylight.js:5 soft2"},
{(const void*)w9047, "shopthings.js:1 can"},
{(const void*)w9125, "roadage.js:76 function"},
{(const void*)w9266, "clouds.js:85 function"},
{(const void*)w9352, "wild.js:44 ground"},
{(const void*)w9386, "wild.js:93 function"},
{(const void*)w9410, "wild.js:141 ducks"},
{(const void*)w9445, "weatherview.js:77 function"},
{(const void*)w9507, "shopthings.js:33 function"},
{(const void*)w9568, "shopthings.js:121 basket"},
{(const void*)w9643, "shopwrecks.js:110 function"},
{(const void*)w9730, "stills.js:12 kept4"},
{(const void*)w9737, "stills.js:32 fill"},
{(const void*)w9829, "alpssights.js:42 function"},
{(const void*)w9986, "alpsregions.js:7 larchwood"},
{(const void*)w10000, "alpsregions.js:41 function"},
{(const void*)w10079, "alps.js:65 dwarf"},
{(const void*)w10081, "alps.js:79 room"},
{(const void*)w10083, "alps.js:81 roof"},
{(const void*)w10113, "nevadaview.js:29 trunk"},
{(const void*)w10125, "nevadaview.js:41 creosote"},
{(const void*)w10254, "nevadaland.js:6 function"},
{(const void*)w10332, "nevadaregions.js:7 regions5"},
{(const void*)w10412, "nevadasights.js:40 function"},
{(const void*)w10413, "nevadasights.js:42 stampmill"},
{(const void*)w10434, "nevadasights.js:66 volcano"},
{(const void*)w10536, "nevadalittles.js:19 lying2"},
{(const void*)w10643, "nevadalittles.js:149 prospector"},
{(const void*)w10680, "nevadacity.js:8 cars3"},
{(const void*)f10774, "africaplants.js:17 h4"},
{(const void*)w10900, "africalittles.js:65 maizewomen"},
{(const void*)w10914, "africalittles.js:76 footballkids"},
{(const void*)w10952, "africaview.js:17 function"},
{(const void*)w10962, "africaview.js:29 waterhole"},
{(const void*)w10982, "africaview.js:44 function"},
{(const void*)w11095, "africamarket.js:25 function"},
{(const void*)w11246, "asiaview.js:292 function"},
{(const void*)w11450, "africaplaces.js:122 tasting"},
{(const void*)w11553, "africa.js:9 dryDay2"},
{(const void*)w11565, "africa.js:27 strand"},
{(const void*)w11567, "africa.js:32 capeGreen"},
{(const void*)f11659, "asiabazaar.js:52 r"},
{(const void*)w11720, "asia.js:81 species"},
{(const void*)w11793, "floridaview.js:157 launch"},
{(const void*)w11866, "floridaview.js:245 parrothead"},
{(const void*)w11875, "floridaview.js:254 iguana"},
{(const void*)w11886, "floridaview.js:266 turtlelog"},
{(const void*)w11934, "floridaplaces.js:11 quay2"},
{(const void*)w12049, "floridaplaces.js:231 function"},
{(const void*)w12071, "floridaplaces.js:251 faded2"},
{(const void*)w12094, "floridaplaces.js:280 garrison"},
{(const void*)w12386, "moontown.js:111 angler"},
{(const void*)w12487, "moonlockview.js:13 function"},
{(const void*)w12658, "dreamview.js:163 oldcar"},
{(const void*)w12710, "japankit.js:39 down2"},
{(const void*)w12726, "japankit.js:71 function"},
{(const void*)w12771, "japantokyo.js:5 turnOf"},
{(const void*)w12775, "japantokyo.js:10 lookAt2"},
{(const void*)w12845, "japansights.js:23 konbini"},
{(const void*)w12896, "japanplaces.js:60 rockpair"},
{(const void*)w12964, "japanlittles.js:40 rail"},
{(const void*)w12983, "japanlittles.js:65 roadwork"},
{(const void*)w13028, "japanlittles.js:109 rickshaw"},
{(const void*)w13060, "japanlittles.js:141 cyclists"},
{(const void*)w13083, "japancars.js:39 roof"},
{(const void*)w13166, "stamps.js:15 function"},
{(const void*)w13196, "stamps.js:54 one"},
{(const void*)f13470, "stop.js:12 up6"}, {(const void*)w13470, "stop.js:12 up6"},
{(const void*)w13533, "moon.js:28 over"},
{(const void*)w13601, "moon.js:96 function"},
{(const void*)w13725, "moon.js:165 lake"},
{(const void*)w13741, "moon.js:175 free"},
{(const void*)w13745, "moon.js:182 km"},
{(const void*)w13779, "moon.js:235 function"},
{(const void*)w13800, "form3.js:11 lum"},
{(const void*)w13862, "lineup.js:5 clamp12"},
{(const void*)w13938, "scene.js:18 stalls2"},
{(const void*)w13939, "scene.js:22 constructor"},
{(const void*)w13975, "scene.js:79 floor"},
{(const void*)w13993, "scene.js:100 function"},
{(const void*)f14007, "scene.js:112 cut3"},
{(const void*)w14060, "scene.js:139 function"},
{(const void*)w14183, "scene.js:275 at14"},
{(const void*)f14202, "scene.js:303 quad2"},
{(const void*)w14265, "pen.js:19 span6"},
{(const void*)w14266, "pen.js:22 constructor"},
{(const void*)w14290, "pen.js:44 wheel"},
{(const void*)f14315, "traffic.js:8 cut3"},
{(const void*)w14409, "traffic.js:223 nose"},
{(const void*)w14460, "traffic.js:289 function"},
{(const void*)w14486, "traffic.js:343 tops"},
{(const void*)w14502, "traffic.js:366 first"},
{(const void*)w14606, "traffic.js:552 rear"},
{(const void*)w14716, "eight.js:58 front"},
{(const void*)w14757, "eight.js:517 rear"},
{(const void*)w14894, "street.js:5 function"},
{(const void*)f14929, "street.js:292 g"},
{(const void*)w14986, "icons.js:102 bonnet"},
{(const void*)w15007, "icons.js:360 dash"},
{(const void*)w15022, "icons.js:521 rear"},
{(const void*)w15043, "tells.js:5 light"},
{(const void*)w15155, "groupc.js:13 function"},
{(const void*)w15219, "hoods.js:73 draw"},
{(const void*)w15343, "mirror.js:5 hear"},
{(const void*)w15420, "moonview.js:46 under"},
{(const void*)w15450, "moonview.js:99 veils"},
{(const void*)w15603, "view.js:71 function"},
{(const void*)f15746, "eight.js:76 tube7"},
{(const void*)w15869, "heat.js:5 SOFT5"},
{(const void*)w15874, "heat.js:12 function"},
{(const void*)w15985, "scene.js:394 function"},
{(const void*)f16014, "scene.js:536 gone2"},
{(const void*)w16060, "scene.js:657 function"},
{(const void*)w16108, "crash.js:120 function"},
{(const void*)w16119, "ride.js:10 wants"},
{(const void*)w16251, "garage.js:26 function"},
{(const void*)w16254, "garage.js:32 beside5"},
{(const void*)w16278, "garage.js:64 function"},
{(const void*)w16395, "crowd.js:268 ctxOk"},
{(const void*)w16695, "surround.js:85 function"},
{(const void*)w16756, "surround.js:150 function"},
{(const void*)w16807, "surround.js:198 step"},
{(const void*)w16844, "surround.js:252 function"},
{(const void*)w16849, "surround.js:257 takes_"},
{(const void*)w16864, "surround.js:288 function"},
{(const void*)w16896, "station.js:81 life"},
{(const void*)w16915, "station.js:127 function"},
{(const void*)f16947, "station.js:162 F6"},
{(const void*)w16964, "station.js:207 function"},
{(const void*)w17142, "stage.js:68 marta"},
{(const void*)w17231, "venue.js:71 function"},
{(const void*)w17232, "venue.js:73 back"},
{(const void*)w17388, "tour.js:61 see"},
{(const void*)w17729, "story.js:336 none"},
{(const void*)w17789, "story.js:435 with"},
{(const void*)w17791, "story.js:436 lines"},
{(const void*)w17852, "career.js:24 say2"},
{(const void*)w17891, "career.js:190 function"},
{(const void*)w17951, "career.js:299 hornOf"},
{(const void*)w18013, "career.js:464 function"},
{(const void*)w18076, "career.js:501 ok"},
{(const void*)w18125, "career.js:559 spray"},
{(const void*)w18219, "career.js:666 skyText"},
{(const void*)w18228, "career.js:692 function"},
{(const void*)w18417, "career.js:1052 par"},
{(const void*)w18443, "careerrun.js:26 function"},
{(const void*)w18536, "shoprudy.js:71 function"},
{(const void*)w18549, "shopmarta.js:1 drawing"},
{(const void*)w18646, "shopollie.js:1 plan"},
{(const void*)w18754, "shopollie.js:125 function"},
{(const void*)w18770, "shopollie.js:174 rings2"},
{(const void*)w18884, "shopdrive.js:62 function"},
{(const void*)w18889, "shopdrive.js:64 function"},
{(const void*)w18920, "shophome.js:27 function"},
{(const void*)w18945, "shophome.js:77 function"},
{(const void*)w19024, "shophome.js:138 function"},
{(const void*)w19041, "shophome.js:146 function"},
{(const void*)w19131, "shopshed.js:113 brought"},
{(const void*)w19158, "shopshed.js:177 function"},
{(const void*)w19210, "shoplife.js:4 S23"},
{(const void*)w19300, "shoplife.js:44 at"},
{(const void*)w19302, "shoplife.js:45 function"},
{(const void*)w19309, "shoplife.js:46 function"},
{(const void*)w19324, "shoplife.js:55 function"},
{(const void*)w19627, "shopbig.js:7 lid5"},
{(const void*)w19632, "shopbig.js:38 sec6"},
{(const void*)w19702, "firstplaces.js:21 tractor"},
{(const void*)f19872, "firstevening.js:175 n0"},
{(const void*)w19910, "tin.js:16 function"},
{(const void*)w19921, "tin.js:46 count"},
{(const void*)w19931, "tin.js:60 reach"},
{(const void*)w19957, "tin.js:105 bill"},
{(const void*)w20101, "weekcard.js:115 back"},
{(const void*)w20155, "weekcard.js:150 live"},
{(const void*)w20259, "storyart.js:29 flagline"},
{(const void*)w20309, "storyart.js:74 FENCE2"},
{(const void*)w20343, "storyart.js:94 function"},
{(const void*)w20374, "storyart.js:110 live"},
{(const void*)w20383, "storyart.js:116 over"},
{(const void*)w20393, "storyart.js:120 live"},
{(const void*)w20426, "storyart.js:134 back"},
{(const void*)w20522, "storyart.js:188 live"},
{(const void*)w20546, "storyart.js:195 function"},
{(const void*)w20711, "careerview.js:12 function"},
{(const void*)w20770, "careerview.js:136 pics"},
{(const void*)w20775, "careerview.js:140 function"},
{(const void*)w20776, "careerview.js:140 function"},
{(const void*)w20781, "careerview.js:141 function"},
{(const void*)w20801, "careerview.js:165 function"},
{(const void*)w20822, "careerview.js:191 event"},
{(const void*)w20902, "careerview.js:263 function"},
{(const void*)w20919, "storyvoice.js:23 function"},
{(const void*)w21116, "main.js:323 togDemo"},
{(const void*)w21119, "main.js:326 function"},
{(const void*)w21186, "main.js:392 function"},
{(const void*)w21251, "main.js:450 function"},
{(const void*)w21280, "main.js:479 race"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
