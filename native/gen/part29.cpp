#include "game.hpp"
// function 9991
Value w46(const Call& c) { (void)c;     Value q2_7851 = c[0]; 
return Value((equal(get(q2_7851, NM(57), SITE(409)), TX(41)) || equal(get(q2_7851, NM(57), SITE(410)), TX(42))));
}
// arc 11013
Value w129(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1];  Value x_8435 = c[0]; Value y_8436 = c[1]; Value r_8437 = c[2]; Value a2_8438 = c[3]; Value b_8439 = c[4]; Value q2_8440 = c[5]; 
(void)({ const Value t1268 = get(get(NEW_8366->v, NM(180), SITE(866)), NM(131), SITE(867)); ({ const Value t1269[] = {self, x_8435, y_8436, r_8437, r_8437, Value(0.0), a2_8438, b_8439, q2_8440}; invoke(t1268, NM(236), SITE(868), t1269, uint32_t(9)); }); });
(void)({ const Value t1270 = get(own9_8355, NM(195), SITE(869)); ({ const Value t1271[] = {self, x_8435, y_8436, r_8437, a2_8438, b_8439, q2_8440}; invoke(t1270, NM(236), SITE(870), t1271, uint32_t(7)); }); });
return undefined;
}
// tube 11230
Value w158(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8498 = num(c.fn->held_()[1]); const Value css12_8494 = c.fn->held_()[2]; const Value L3_8496 = c.fn->held_()[3]; const Value c2_8493 = c.fn->held_()[4];  Value a2_8611 = c[0]; Value b_8612 = c[1]; Value w_8613 = c[2]; Value h4_8614 = c[3]; Value q2_8615 = c[4]; Value t1485 = c[5]; if (t1485.undef()) t1485 = w_8613; Value w1_8616 = t1485; 
double e_8617 = ((num(w_8613) - num(w1_8616)) / 2.0);
(void)({ const Value t1486 = P15_8511->v; ({ const Value t1487[] = {f159(0.0, 1.0, a2_8611, w_8613, b_8612, e_8617, w1_8616, h4_8614), q2_8615, Value(false)}; invoke(t1486, NM(274), SITE(990), t1487, uint32_t(3)); }); });
if (((m3_8498 * num(w_8613)) > 2.0)) {
{
(void)({ const Value t1488 = P15_8511->v; ({ const Value t1489[] = {f159(0.62, 1.0, a2_8611, w_8613, b_8612, e_8617, w1_8616, h4_8614), Value(0.16)}; invoke(t1488, NM(279), SITE(991), t1489, uint32_t(2)); }); });
(void)({ const Value t1490 = P15_8511->v; ({ const Value t1491[] = {f159(0.84, 1.0, a2_8611, w_8613, b_8612, e_8617, w1_8616, h4_8614), Value(0.16)}; invoke(t1490, NM(279), SITE(992), t1491, uint32_t(2)); }); });
(void)({ const Value t1492 = P15_8511->v; ({ const Value t1493[] = {f159(0.1, 0.28, a2_8611, w_8613, b_8612, e_8617, w1_8616, h4_8614)}; invoke(t1492, NM(273), SITE(993), t1493, uint32_t(1)); }); });
(void)({ const Value t1495 = ({ const Value t1494[] = {G.WHITE2_458, Value((0.12 * num(get(L3_8496, NM(292), SITE(994)))))}; call(css12_8494, undefined, t1494, uint32_t(2)); }); set(c2_8493, NM(27), t1495, SITE(995)); t1495; });
(void)({ const Value t1496 = c2_8493; invoke(t1496, NM(181), SITE(996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1497 = P15_8511->v; ({ const Value t1498[] = {listed({listed({listed({a2_8611, b_8612}), listed({add(a2_8611, Value(e_8617)), add(b_8612, h4_8614)}), listed({Value((num(add(a2_8611, w_8613)) - e_8617)), add(b_8612, h4_8614)}), listed({add(a2_8611, w_8613), b_8612})})})}; invoke(t1497, NM(275), SITE(997), t1498, uint32_t(1)); }); });
return undefined;
}
// function 12788
Value w214(const Call& c) { (void)c;     Value R4_9185 = c[0]; 
return Value((truthy(get(R4_9185, NM(64), SITE(1736))) ? 1.0 : 0.0));
}
// function 20680
Value w371(const Call& c) { (void)c;   const double y_10357 = num(c.fn->held_()[0]);  Value t_10360 = c[0]; 
return Value((less(Value((y_10357 + 300.0)), element(t_10360, 0.0), 1) && less(Value((y_10357 - 300.0)), element(t_10360, 1.0), 0)));
}
// function 20362
Value w414(const Call& c) { (void)c;   Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10505 = c[0]; 
return f393(q2_10505, TX(220), REG_10031);
}
// function 20376
Value w422(const Call& c) { (void)c;     Value a2_10521 = c[0]; Value q2_10522 = c[1]; 
return Value(Jmod(num(({ double t5425 = (num(a2_10521) * 31.0); add(Value(t5425), ({ const Value t5423 = q2_10522; ({ const Value t5424[] = {Value(0.0)}; invoke(t5423, NM(171), SITE(3478), t5424, uint32_t(1)); }); })); })), 99991.0));
}
// pressure 20885
double f460(Value h4_10642) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10642)) / 288.15)), 5.25588));
}
// rider 21839
Value f521(Value c2_11113, Value o_11114, Value T5_11115, Value ink2_11116, double w_11117, double m3_11118) { Globals& G = *now_; 
Value R4_11119 = ({ Value t6365 = G.RIDER_898; element(t6365, get(o_11114, NM(163), SITE(4105))); });
if (truthy(({ const bool t6366 = !truthy(R4_11119); t6366 ? Value(t6366) : get(o_11114, NM(583), SITE(4106)); }))) {
return undefined;
}
Value W9_11120 = ({ const Value t6367 = get(o_11114, NM(155), SITE(4107)); truthy(t6367) ? t6367 : Value(object()); }); double id_11121 = double(i32(num(get(o_11114, NM(50), SITE(4108)))) | i32(0.0)); double turn6_11122 = ((-num(({ const Value t6368 = get(o_11114, NM(564), SITE(4109)); truthy(t6368) ? t6368 : Value(0.0); }))) * 1.1); Value sk_11123 = ({ const Value t6369[] = {({ const Value t6374 = get(W9_11120, NM(89), SITE(4110)); truthy(t6374) ? t6374 : ({ Value t6373 = G.SKIN3_882; element(t6373, ({ const Value t6370[] = {({ const Value t6372 = ({ Value t6371 = G.LOOK2_889; element(t6371, get(o_11114, NM(121), SITE(4111))); }); truthy(t6372) ? t6372 : get(G.LOOK2_889, NM(579), SITE(4112)); }), Value(id_11121), Value(1.0)}; call(G.of_881, undefined, t6370, uint32_t(3)); })); }); })}; call(T5_11115, undefined, t6369, uint32_t(1)); }); Value jac_11124 = ({ const Value t6375[] = {(truthy(get(W9_11120, NM(586), SITE(4115))) ? get(W9_11120, NM(586), SITE(4113)) : (truthy(get(R4_11119, NM(304), SITE(4114))) ? ({ const Value t6376[] = {listed({TX(315), TX(316), TX(317), TX(318), TX(319), TX(320)}), Value(id_11121), Value(2.0)}; call(G.of_881, undefined, t6376, uint32_t(3)); }) : ({ const Value t6377[] = {G.JACKET_885, Value(id_11121), Value(2.0)}; call(G.of_881, undefined, t6377, uint32_t(3)); })))}; call(T5_11115, undefined, t6375, uint32_t(1)); }); Value leg3_11125 = ({ const Value t6378[] = {(truthy(get(W9_11120, NM(587), SITE(4118))) ? get(W9_11120, NM(587), SITE(4116)) : (truthy(get(R4_11119, NM(304), SITE(4117))) ? TX(321) : ({ const Value t6379[] = {G.LEGS2_887, Value(id_11121), Value(3.0)}; call(G.of_881, undefined, t6379, uint32_t(3)); })))}; call(T5_11115, undefined, t6378, uint32_t(1)); }); Value foot8_11126 = ({ const Value t6380[] = {TX(322)}; call(T5_11115, undefined, t6380, uint32_t(1)); }); bool big3_11127 = (m3_11118 > 8.0);



if (truthy(get(R4_11119, NM(588), SITE(4119)))) {
{
(void)f524(M_PI, Value(true), R4_11119, leg3_11125, sk_11123, foot8_11126, turn6_11122, c2_11113, big3_11127, ink2_11116, w_11117);
(void)f525(0.03, R4_11119, jac_11124, sk_11123, T5_11115, c2_11113, big3_11127, ink2_11116, w_11117);
}
}
(void)f522(listed({get(R4_11119, NM(589), SITE(4120)), listed({Value((num(element(get(R4_11119, NM(590), SITE(4121)), 0.0)) - 0.02)), Value((num(element(get(R4_11119, NM(590), SITE(4122)), 1.0)) - 0.06))})}), 0.23, jac_11124, c2_11113, big3_11127, ink2_11116, w_11117);
if (truthy(get(R4_11119, NM(588), SITE(4123)))) {
{
const Value t6381 = listOf(listed({f523(0.0, R4_11119, turn6_11122), f523(M_PI, R4_11119, turn6_11122)})); Value a2_11149 = element(t6381, 0.0); Value b_11150 = element(t6381, 1.0);
(void)({ const Value t6383 = ({ const Value t6382[] = {TX(323)}; call(T5_11115, undefined, t6382, uint32_t(1)); }); set(c2_11113, NM(178), t6383, SITE(4124)); t6383; });
(void)({ const Value t6385 = ({ const Value t6384[] = {Value(0.03), Value(w_11117)}; call(G.max_876, undefined, t6384, uint32_t(2)); }); set(c2_11113, NM(182), t6385, SITE(4125)); t6385; });
(void)({ const Value t6386[] = {c2_11113, listed({a2_11149, b_11150})}; call(G.line2_888, undefined, t6386, uint32_t(2)); });
(void)({ const Value t6387 = c2_11113; invoke(t6387, NM(183), SITE(4126), nullptr, uint32_t(0)); });
}
}
(void)f524(0.0, undefined, R4_11119, leg3_11125, sk_11123, foot8_11126, turn6_11122, c2_11113, big3_11127, ink2_11116, w_11117);
double lean5_11132 = ({ Value t6388 = element(get(R4_11119, NM(590), SITE(4127)), 0.0); (num(t6388) - num(element(get(R4_11119, NM(589), SITE(4128)), 0.0))); }); Value hx7_11133 = add(add(element(get(R4_11119, NM(590), SITE(4129)), 0.0), Value(0.05)), Value((lean5_11132 * 0.22))); Value hy2_11134 = add(element(get(R4_11119, NM(590), SITE(4130)), 1.0), Value(0.16));
(void)({ Value t6389 = listed({listed({element(get(R4_11119, NM(590), SITE(4131)), 0.0), Value((num(element(get(R4_11119, NM(590), SITE(4132)), 1.0)) - 0.02))}), listed({hx7_11133, Value((num(hy2_11134) - 0.06))})}); f522(t6389, 0.09, (less(get(R4_11119, NM(591), SITE(4133)), Value(1.0), 1) ? jac_11124 : sk_11123), c2_11113, big3_11127, ink2_11116, w_11117); });
(void)({ const double t6390 = w_11117; set(c2_11113, NM(182), Value(t6390), SITE(4134)); t6390; });
(void)({ const Value t6391 = ink2_11116; set(c2_11113, NM(178), t6391, SITE(4135)); t6391; });
if (less(get(R4_11119, NM(591), SITE(4136)), Value(1.0), 1)) {
{
(void)({ const Value t6395 = ({ const Value t6392[] = {({ const Value t6394 = get(W9_11120, NM(591), SITE(4137)); truthy(t6394) ? t6394 : ({ const Value t6393[] = {G.HELM_886, Value(id_11121), Value(4.0)}; call(G.of_881, undefined, t6393, uint32_t(3)); }); })}; call(T5_11115, undefined, t6392, uint32_t(1)); }); set(c2_11113, NM(27), t6395, SITE(4138)); t6395; });
(void)({ const Value t6396 = c2_11113; invoke(t6396, NM(179), SITE(4139), nullptr, uint32_t(0)); });
(void)({ const Value t6397 = c2_11113; ({ const Value t6398[] = {add(hx7_11133, Value(0.01)), add(hy2_11134, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_874)}; invoke(t6397, NM(180), SITE(4140), t6398, uint32_t(7)); }); });
(void)({ const Value t6399 = c2_11113; invoke(t6399, NM(181), SITE(4141), nullptr, uint32_t(0)); });
if (big3_11127) {
(void)({ const Value t6400 = c2_11113; invoke(t6400, NM(183), SITE(4142), nullptr, uint32_t(0)); });
}
(void)({ const Value t6402 = ({ const Value t6401[] = {TX(324)}; call(T5_11115, undefined, t6401, uint32_t(1)); }); set(c2_11113, NM(27), t6402, SITE(4143)); t6402; });
(void)({ const Value t6403 = c2_11113; invoke(t6403, NM(179), SITE(4144), nullptr, uint32_t(0)); });
(void)({ const Value t6404 = c2_11113; ({ const Value t6405[] = {add(hx7_11133, Value(0.03)), add(hy2_11134, Value(0.07))}; invoke(t6404, NM(186), SITE(4145), t6405, uint32_t(2)); }); });
(void)({ const Value t6406 = c2_11113; ({ const Value t6407[] = {add(hx7_11133, Value(0.15)), add(hy2_11134, Value(0.06))}; invoke(t6406, NM(185), SITE(4146), t6407, uint32_t(2)); }); });
(void)({ const Value t6408 = c2_11113; ({ const Value t6409[] = {add(hx7_11133, Value(0.17)), hy2_11134, add(hx7_11133, Value(0.14)), Value((num(hy2_11134) - 0.035))}; invoke(t6408, NM(242), SITE(4147), t6409, uint32_t(4)); }); });
(void)({ const Value t6410 = c2_11113; ({ const Value t6411[] = {add(hx7_11133, Value(0.05)), Value((num(hy2_11134) - 0.02))}; invoke(t6410, NM(185), SITE(4148), t6411, uint32_t(2)); }); });
(void)({ const Value t6412 = c2_11113; invoke(t6412, NM(181), SITE(4149), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6413 = sk_11123; set(c2_11113, NM(27), t6413, SITE(4150)); t6413; });
(void)({ const Value t6414 = c2_11113; invoke(t6414, NM(179), SITE(4151), nullptr, uint32_t(0)); });
(void)({ const Value t6415 = c2_11113; ({ const Value t6416[] = {add(hx7_11133, Value(0.01)), hy2_11134, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_874)}; invoke(t6415, NM(180), SITE(4152), t6416, uint32_t(7)); }); });
(void)({ const Value t6417 = c2_11113; invoke(t6417, NM(181), SITE(4153), nullptr, uint32_t(0)); });
if (big3_11127) {
(void)({ const Value t6418 = c2_11113; invoke(t6418, NM(183), SITE(4154), nullptr, uint32_t(0)); });
}
Value hat4_11151 = ({ const bool t6421 = !truthy(get(o_11114, NM(103), SITE(4155))); !t6421 ? Value(t6421) : ({ const Value t6420 = get(R4_11119, NM(591), SITE(4156)); truthy(t6420) ? t6420 : Value(less(({ const Value t6419[] = {Value(id_11121), Value(58.0)}; call(G.hash_259, undefined, t6419, uint32_t(2)); }), Value(0.5), 0)); }); });
(void)({ const Value t6426 = ({ const Value t6422[] = {(truthy(hat4_11151) ? ({ const Value t6424 = get(W9_11120, NM(591), SITE(4157)); truthy(t6424) ? t6424 : ({ const Value t6423[] = {G.HELM_886, Value(id_11121), Value(4.0)}; call(G.of_881, undefined, t6423, uint32_t(3)); }); }) : ({ const Value t6425[] = {G.HAIR2_883, Value(id_11121), Value(3.0)}; call(G.of_881, undefined, t6425, uint32_t(3)); }))}; call(T5_11115, undefined, t6422, uint32_t(1)); }); set(c2_11113, NM(27), t6426, SITE(4158)); t6426; });
(void)({ const Value t6427 = c2_11113; invoke(t6427, NM(179), SITE(4159), nullptr, uint32_t(0)); });
if (truthy(hat4_11151)) {
{
(void)({ const Value t6428 = c2_11113; ({ const Value t6429[] = {Value((num(hx7_11133) - 0.015)), add(hy2_11134, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t6428, NM(180), SITE(4160), t6429, uint32_t(7)); }); });
(void)({ const Value t6430 = c2_11113; invoke(t6430, NM(184), SITE(4161), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6431 = c2_11113; ({ const Value t6432[] = {Value((num(hx7_11133) - 0.01)), add(hy2_11134, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t6431, NM(195), SITE(4162), t6432, uint32_t(5)); }); });
}
(void)({ const Value t6433 = c2_11113; invoke(t6433, NM(181), SITE(4163), nullptr, uint32_t(0)); });
if (truthy(({ const bool t6434 = big3_11127; !t6434 ? Value(t6434) : hat4_11151; }))) {
(void)({ const Value t6435 = c2_11113; invoke(t6435, NM(183), SITE(4164), nullptr, uint32_t(0)); });
}
}
}
(void)f525(0.0, R4_11119, jac_11124, sk_11123, T5_11115, c2_11113, big3_11127, ink2_11116, w_11117);
if (less(get(o_11114, NM(592), SITE(4165)), Value(0.0), 1)) {
{
Value a2_11152 = listed({element(get(R4_11119, NM(590), SITE(4166)), 0.0), Value((num(element(get(R4_11119, NM(590), SITE(4167)), 1.0)) - 0.05))});
(void)f522(listed({a2_11152, listed({add(element(a2_11152, 0.0), Value(0.2)), add(element(a2_11152, 1.0), Value(0.16))}), listed({({ Value t6438 = add(element(a2_11152, 0.0), Value(0.26)); add(t6438, Value((0.05 * num(({ const Value t6436[] = {Value((num(({ const Value t6437 = get(o_11114, NM(153), SITE(4168)); truthy(t6437) ? t6437 : Value(0.0); })) * 9.0))}; call(G.sin_879, undefined, t6436, uint32_t(1)); }))))); }), add(element(a2_11152, 1.0), Value(0.44))})}), 0.085, jac_11124, c2_11113, big3_11127, ink2_11116, w_11117);
}
}
return undefined;
}
// belt2 26670
Value f580(Value h4_11601, double rag_11602, double id_11603, Value col_11604, double holes2_11605, Value bot_11556, Value K_11547, Value c2_11557, double N8_11552, double i0_11551, Value sd_11565, double n3_11548, Value Y_11555, double SP_11554, Value css12_11558, double g_11564, Value x02_11553) { Globals& G = *now_; if (missing(holes2_11605)) holes2_11605 = 0.0; 
double top3_11606 = f575(add(h4_11601, Value(rag_11602)), K_11547, g_11564);
if (less(Value(top3_11606), bot_11556, 3)) {
return undefined;
}
double big3_11607 = Jmax(1.0, (num(get(K_11547, NM(201), SITE(5255))) / 900.0));
Value was_11608 = null;
(void)({ const Value t7672 = c2_11557; invoke(t7672, NM(179), SITE(5256), nullptr, uint32_t(0)); });
(void)({ const Value t7673 = c2_11557; ({ const Value t7674[] = {f576(0.0, x02_11553, SP_11554), bot_11556}; invoke(t7673, NM(186), SITE(5257), t7674, uint32_t(2)); }); });
{ double i_11609 = 0.0;
for (; (i_11609 < N8_11552); (i_11609 = (i_11609 + 1.0))) {
{
double j_11610 = (i0_11551 + i_11609); double l_11611 = f575(Value(({ Value t7682 = ({ Value t7678 = add(h4_11601, Value((rag_11602 * num(({ const Value t7676[] = {sd_11565, Value((id_11603 + n3_11548)), Value((j_11610 / 6.3))}; call(G.noise_260, undefined, t7676, uint32_t(3)); }))))); add(t7678, Value(((rag_11602 * 0.45) * (num(({ const Value t7677[] = {sd_11565, Value(((id_11603 + n3_11548) + 20.0)), Value(j_11610)}; call(G.hash_259, undefined, t7677, uint32_t(3)); })) - 0.5)))); }); (num(t7682) - (truthy(holes2_11605) ? ({ double t7681 = ((1.9 * rag_11602) * (0.6 - num(({ const Value t7679[] = {sd_11565, Value(((id_11603 + n3_11548) + 110.0)), Value((j_11610 / 11.0))}; call(G.noise_260, undefined, t7679, uint32_t(3)); })))); (t7681 + ((0.5 * rag_11602) * num(({ const Value t7680[] = {sd_11565, Value(((id_11603 + n3_11548) + 120.0)), Value(std::floor((j_11610 / 1.7)))}; call(G.hash_259, undefined, t7680, uint32_t(3)); })))); }) : 0.0)); })), K_11547, g_11564); Value gap3_11612 = (truthy(holes2_11605) ? ({ const Value t7683[] = {({ Value t7688 = ({ Value t7686 = ({ const Value t7684[] = {sd_11565, Value(((id_11603 + n3_11548) + 40.0)), Value((j_11610 / 14.0))}; call(G.noise_260, undefined, t7684, uint32_t(3)); }); add(t7686, Value((0.26 * num(({ const Value t7685[] = {sd_11565, Value(((id_11603 + n3_11548) + 60.0)), Value((j_11610 / 2.1))}; call(G.noise_260, undefined, t7685, uint32_t(3)); }))))); }); add(t7688, Value((0.22 * (num(({ const Value t7687[] = {sd_11565, Value(((id_11603 + n3_11548) + 80.0)), Value(j_11610)}; call(G.hash_259, undefined, t7687, uint32_t(3)); })) - 0.5)))); }), Value((holes2_11605 - 0.55)), Value((holes2_11605 + 0.75))}; call(G.ease_258, undefined, t7683, uint32_t(3)); }) : Value(0.0));
double yy_11613 = ({ double t7691 = ({ double t7689 = Jmax(num(element(Y_11555, i_11609)), l_11611); (t7689 + (((num(gap3_11612) * num(gap3_11612)) * 46.0) * big3_11607)); }); (t7691 + ((less(gap3_11612, Value(0.03), 1) && less(gap3_11612, Value(0.8), 0)) ? (5.0 * num(({ const Value t7690[] = {sd_11565, Value(((id_11603 + n3_11548) + 90.0)), Value(j_11610)}; call(G.hash_259, undefined, t7690, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t7693 = ({ const double t7692 = holes2_11605; !truthy(t7692) ? Value(t7692) : Value(!equal(was_11608, null)); }); !truthy(t7693) ? t7693 : Value(less(Value(yy_11613), bot_11556, 0)); }))) {
{
double T5_11614 = Jmax(2.0, Jmin(9.0, Jround((SP_11554 / 2.6))));
{ double k_11615 = 1.0;
for (; (k_11615 < T5_11614); (k_11615 = (k_11615 + 1.0))) {
(void)({ const Value t7695 = c2_11557; ({ const Value t7696[] = {({ Value t7697 = f576((i_11609 - 1.0), x02_11553, SP_11554); add(t7697, Value(((SP_11554 * k_11615) / T5_11614))); }), ({ Value t7701 = ({ const Value t7698[] = {was_11608, Value(yy_11613), Value((k_11615 / T5_11614))}; call(G.mix3_256, undefined, t7698, uint32_t(3)); }); add(t7701, Value(({ double t7700 = ((truthy(double(i32(k_11615) & i32(1.0))) ? (-1.0) : 0.7) * big3_11607); (t7700 * (0.5 + (1.5 * num(({ const Value t7699[] = {sd_11565, Value(((id_11603 + n3_11548) + 130.0)), Value(j_11610), Value(k_11615)}; call(G.hash_259, undefined, t7699, uint32_t(4)); }))))); }))); })}; invoke(t7695, NM(185), SITE(5258), t7696, uint32_t(2)); }); });
} }
}
}
(void)(was_11608 = Value(yy_11613));
(void)({ const Value t7702 = c2_11557; ({ const Value t7703[] = {f576(i_11609, x02_11553, SP_11554), Value(yy_11613)}; invoke(t7702, NM(185), SITE(5259), t7703, uint32_t(2)); }); });
}
} }
(void)({ const Value t7704 = c2_11557; ({ const Value t7705[] = {f576((N8_11552 - 1.0), x02_11553, SP_11554), bot_11556}; invoke(t7704, NM(185), SITE(5260), t7705, uint32_t(2)); }); });
(void)({ const Value t7707 = ({ const Value t7706[] = {col_11604}; call(css12_11558, undefined, t7706, uint32_t(1)); }); set(c2_11557, NM(27), t7707, SITE(5261)); t7707; });
(void)({ const Value t7708 = c2_11557; invoke(t7708, NM(181), SITE(5262), nullptr, uint32_t(0)); });
return undefined;
}
// poly 32833
Value w896(const Call& c) { (void)c; Value self = c.self;  const Value c2_13460 = c.fn->held_()[0]; const Value css12_13462 = c.fn->held_()[1]; const Value ink2_13458 = c.fn->held_()[2];  Value p_13485 = c[0]; Value fill_13486 = c[1]; Value t13777 = c[2]; if (t13777.undef()) t13777 = Value(true); Value stroke_13487 = t13777; Value t13778 = c[3]; if (t13778.undef()) t13778 = Value(1.0); Value al_13488 = t13778; 
(void)({ const Value t13779 = c2_13460; invoke(t13779, NM(179), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13780 = p_13485; ({ const Value t13781[] = {Value(function(w897, "", 2, {c2_13460, self}, 2))}; invoke(t13780, NM(21), SITE(8897), t13781, uint32_t(1)); }); });
(void)({ const Value t13782 = c2_13460; invoke(t13782, NM(184), SITE(8898), nullptr, uint32_t(0)); });
if (truthy(fill_13486)) {
{
(void)({ const Value t13784 = ({ const Value t13783[] = {fill_13486, al_13488}; call(css12_13462, undefined, t13783, uint32_t(2)); }); set(c2_13460, NM(27), t13784, SITE(8899)); t13784; });
(void)({ const Value t13785 = c2_13460; invoke(t13785, NM(181), SITE(8900), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13487)) {
{
(void)({ const Value t13786 = ink2_13458; set(c2_13460, NM(178), t13786, SITE(8901)); t13786; });
(void)({ const double t13787 = 1.0; set(c2_13460, NM(182), Value(t13787), SITE(8902)); t13787; });
(void)({ const Value t13788 = c2_13460; invoke(t13788, NM(183), SITE(8903), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 32900
Value f906(Value q2_13552, Value mixc17_13540, Value L3_13541) { Globals& G = *now_; 
Value o_13553 = ({ const Value t13911[] = {({ const Value t13912 = L3_13541; ({ const Value t13913[] = {q2_13552}; invoke(t13912, NM(296), SITE(8988), t13913, uint32_t(1)); }); }), get(L3_13541, NM(79), SITE(8989)), Value(0.12)}; call(mixc17_13540, undefined, t13911, uint32_t(3)); });
return (less(get(L3_13541, NM(223), SITE(8991)), Value(0.01), 1) ? ({ const Value t13914[] = {o_13553, ({ const Value t13915[] = {q2_13552}; call(G.lampOn_1295, undefined, t13915, uint32_t(1)); }), Value((0.42 * num(get(L3_13541, NM(223), SITE(8990)))))}; call(mixc17_13540, undefined, t13914, uint32_t(3)); }) : o_13553);
}
Value w906(const Call& c) { (void)c; const Value mixc17_13540 = c.fn->held_()[0]; const Value L3_13541 = c.fn->held_()[1]; return Value(f906(c[0], mixc17_13540, L3_13541)); }
// far7 33534
Value f924(Value X_13655, Value i_13628) { Globals& G = *now_; 
double d_13656 = std::fabs((num(X_13655) - num(get(i_13628, NM(78), SITE(9223)))));
return ({ const Value t14221[] = {Value(G.KERB2_1332), Value(Jmin(28.1, num(({ Value t14224 = ({ const Value t14222[] = {Value(d_13656)}; call(G.laneZ2_1331, undefined, t14222, uint32_t(1)); }); add(t14224, ({ const Value t14223[] = {Value(d_13656)}; call(G.inner_1225, undefined, t14223, uint32_t(1)); })); })))), ({ const Value t14225[] = {Value(d_13656), Value(44.0), Value(78.0)}; call(G.ease_258, undefined, t14225, uint32_t(3)); })}; call(G.mix3_256, undefined, t14221, uint32_t(3)); });
}
Value w924(const Call& c) { (void)c; const Value i_13628 = c.fn->held_()[0]; return Value(f924(c[0], i_13628)); }
// function 34228
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13958 = c[0]; 
Value a2_13959 = ({ const Value t15231 = S37_13958; ({ const Value t15232[] = {TX(766)}; invoke(t15231, NM(960), SITE(9738), t15232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15233 = a2_13959; ({ const Value t15234[] = {get(S37_13958, NM(7), SITE(9739)), get(S37_13958, NM(138), SITE(9740))}; invoke(t15233, NM(958), SITE(9741), t15234, uint32_t(2)); }); })});
Value l_13960 = ({ const Value t15235 = S37_13958; ({ const Value t15236[] = {TX(1041), get(S37_13958, NM(7), SITE(9742)), Value((num(get(S37_13958, NM(138), SITE(9743))) - 0.02)), made(SHAPE(217), {TX(1042)})}; invoke(t15235, NM(967), SITE(9744), t15236, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15237 = a2_13959; ({ const Value t15238[] = {TX(860), Value(2.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t15237, NM(962), SITE(9745), t15238, uint32_t(3)); }); })});
Value t_13961 = ({ const Value t15239 = S37_13958; ({ const Value t15240[] = {TX(1043), add(get(S37_13958, NM(7), SITE(9746)), Value(0.3)), Value((num(get(S37_13958, NM(138), SITE(9747))) - 0.06)), made(SHAPE(218), {TX(1044), Value(0.8), Value(0.28)})}; invoke(t15239, NM(967), SITE(9748), t15240, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15241 = a2_13959; ({ const Value t15242[] = {TX(910), Value(1.6)}; invoke(t15241, NM(962), SITE(9749), t15242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15243 = a2_13959; ({ const Value t15244[] = {Value((num(element(get(S37_13958, NM(347), SITE(9750)), 0.0)) - 1.0)), get(S37_13958, NM(138), SITE(9751))}; invoke(t15243, NM(958), SITE(9752), t15244, uint32_t(2)); }); })});
Value b_13962 = ({ const Value t15245 = S37_13958; ({ const Value t15246[] = {TX(765), TX(9)}; invoke(t15245, NM(960), SITE(9753), t15246, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15247 = b_13962; ({ const Value t15248[] = {add(get(S37_13958, NM(7), SITE(9754)), Value(1.0)), get(S37_13958, NM(138), SITE(9755))}; invoke(t15247, NM(958), SITE(9756), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = b_13962; ({ const Value t15250[] = {TX(565), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t15249, NM(962), SITE(9757), t15250, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15251 = b_13962; ({ const Value t15252[] = {TX(1045), Value(3.0)}; invoke(t15251, NM(962), SITE(9758), t15252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15253 = a2_13959; ({ const Value t15254[] = {Value((num(get(S37_13958, NM(7), SITE(9759))) - 1.2)), get(S37_13958, NM(138), SITE(9760))}; invoke(t15253, NM(958), SITE(9761), t15254, uint32_t(2)); }); })});
(void)({ const double t15255 = 1.0; set(a2_13959, NM(144), Value(t15255), SITE(9762)); t15255; });
(void)(co_await Each{({ const Value t15256 = S37_13958; ({ const Value t15257[] = {({ const Value t15258 = a2_13959; ({ const Value t15259[] = {TX(1028), Value(3.0)}; invoke(t15258, NM(962), SITE(9763), t15259, uint32_t(2)); }); }), ({ const Value t15260 = b_13962; ({ const Value t15261[] = {TX(1028), Value(3.0)}; invoke(t15260, NM(962), SITE(9764), t15261, uint32_t(2)); }); })}; invoke(t15256, NM(299), SITE(9765), t15257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15262 = a2_13959; ({ const Value t15263[] = {TX(565), Value(2.0)}; invoke(t15262, NM(962), SITE(9766), t15263, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15264 = S37_13958; ({ const Value t15265[] = {({ const Value t15266 = b_13962; ({ const Value t15267[] = {Value(1.0)}; invoke(t15266, NM(964), SITE(9767), t15267, uint32_t(1)); }); }), ({ const Value t15268 = a2_13959; ({ const Value t15269[] = {TX(1046), Value(12.0)}; invoke(t15268, NM(962), SITE(9768), t15269, uint32_t(2)); }); })}; invoke(t15264, NM(299), SITE(9769), t15265, uint32_t(2)); }); })});
(void)({ const bool t15271 = ({ const bool t15270 = true; set(t_13961, NM(968), Value(t15270), SITE(9770)); t15270; }); set(l_13960, NM(968), Value(t15271), SITE(9771)); t15271; });
(void)(co_await Each{({ const Value t15272 = a2_13959; ({ const Value t15273[] = {Value((-1.0))}; invoke(t15272, NM(964), SITE(9772), t15273, uint32_t(1)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34863
static Sleeper g1116(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14195 = c[0]; 
Value c2_14196 = ({ const Value t16588 = S37_14195; ({ const Value t16589[] = {TX(1110), get(S37_14195, NM(7), SITE(10687)), add(get(S37_14195, NM(138), SITE(10688)), Value(0.04)), made(SHAPE(217), {TX(926)})}; invoke(t16588, NM(967), SITE(10689), t16589, uint32_t(4)); }); }); Value a2_14197 = ({ const Value t16590 = S37_14195; ({ const Value t16591[] = {TX(1012), TX(250)}; invoke(t16590, NM(960), SITE(10690), t16591, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16592 = a2_14197; ({ const Value t16593[] = {get(S37_14195, NM(7), SITE(10691)), get(S37_14195, NM(138), SITE(10692))}; invoke(t16592, NM(958), SITE(10693), t16593, uint32_t(2)); }); })});
(void)({ const double t16594 = 1.0; set(a2_14197, NM(144), Value(t16594), SITE(10694)); t16594; });
(void)({ const Value t16595 = TX(1115); set(a2_14197, NM(486), t16595, SITE(10695)); t16595; });
(void)({ const Value t16596 = S37_14195; ({ const Value t16597[] = {TX(1111), Value((-24.0)), a2_14197}; invoke(t16596, NM(943), SITE(10696), t16597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16598 = a2_14197; ({ const Value t16599[] = {TX(1115), ({ const Value t16600 = S37_14195; ({ const Value t16601[] = {Value(15.0), Value(30.0)}; invoke(t16600, NM(145), SITE(10697), t16601, uint32_t(2)); }); })}; invoke(t16598, NM(962), SITE(10698), t16599, uint32_t(2)); }); })});
if (truthy(({ const Value t16604 = get(get(S37_14195, NM(979), SITE(10699)), NM(829), SITE(10700)); truthy(t16604) ? t16604 : ({ const Value t16602 = S37_14195; ({ const Value t16603[] = {Value(0.4)}; invoke(t16602, NM(253), SITE(10701), t16603, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t16605 = S37_14195; ({ const Value t16606[] = {TX(1090), Value((-22.0)), a2_14197}; invoke(t16605, NM(943), SITE(10702), t16606, uint32_t(3)); }); });
(void)({ const double t16607 = 0.0; set(a2_14197, NM(486), Value(t16607), SITE(10703)); t16607; });
(void)(co_await Each{({ const Value t16608 = a2_14197; ({ const Value t16609[] = {TX(1054), Value(1.0)}; invoke(t16608, NM(962), SITE(10704), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16610 = a2_14197; ({ const Value t16611[] = {((equal(get(get(S37_14195, NM(909), SITE(10705)), NM(160), SITE(10706)), TX(922)) || equal(get(get(S37_14195, NM(909), SITE(10707)), NM(160), SITE(10708)), TX(943))) ? TX(910) : TX(1130)), Value(2.0)}; invoke(t16610, NM(962), SITE(10709), t16611, uint32_t(2)); }); })});
}
}
(void)({ const double t16612 = 0.0; set(a2_14197, NM(486), Value(t16612), SITE(10710)); t16612; });
(void)(co_await Each{({ const Value t16613 = a2_14197; ({ const Value t16614[] = {TX(825), Value(3.0)}; invoke(t16613, NM(962), SITE(10711), t16614, uint32_t(2)); }); })});
(void)({ const bool t16615 = true; set(c2_14196, NM(968), Value(t16615), SITE(10712)); t16615; });
(void)(co_await Each{({ const Value t16616 = a2_14197; invoke(t16616, NM(475), SITE(10713), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1116(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1116(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34951
Value w1129(const Call& c) { (void)c;   Box* i_14227 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_14228 = c[0]; 
return ({ const Value t16798 = a2_14228; ({ const Value t16799[] = {(truthy(Jmod(num(i_14227->v), 2.0)) ? TX(1078) : TX(1077)), Value(8.0)}; invoke(t16798, NM(962), SITE(10834), t16799, uint32_t(2)); }); });
}
// moonhop 35075
static Sleeper g1151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14269 = c[0]; Value a2_14270 = c[1]; Value x_14271 = c[2]; 
double d_14272 = (less(x_14271, get(a2_14270, NM(7), SITE(11018)), 1) ? 1.0 : (-1.0));
(void)({ const double t17066 = d_14272; set(a2_14270, NM(144), Value(t17066), SITE(11019)); t17066; });
while ((((num(x_14271) - num(get(a2_14270, NM(7), SITE(11020)))) * d_14272) > 0.0)) {
{
{ double n3_14274 = 0.0;
for (; truthy(({ const bool t17070 = (n3_14274 < 600.0); !t17070 ? Value(t17070) : ({ const Value t17068 = get(S37_14269, NM(909), SITE(11021)); ({ const Value t17069[] = {add(get(a2_14270, NM(7), SITE(11022)), Value((d_14272 * 1.7))), get(a2_14270, NM(138), SITE(11023)), get(a2_14270, NM(7), SITE(11024)), get(a2_14270, NM(138), SITE(11025))}; invoke(t17068, NM(981), SITE(11026), t17069, uint32_t(4)); }); }); })); (n3_14274 = (n3_14274 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14273 = 0.0;
(void)({ const Value t17071 = TX(1054); set(a2_14270, NM(143), t17071, SITE(11027)); t17071; });
while ((t_14273 < 1.0)) {
{
Value dt_14275 = (co_await Rest{undefined});
(void)(t_14273 = ({ double t17072 = t_14273; (t17072 + (num(dt_14275) / 1.5)); }));
(void)({ const Value t17073 = a2_14270; const Value t17075 = get(t17073, NM(7), SITE(11028)); const Value t17076 = add(t17075, Value(((d_14272 * 0.9) * num(dt_14275)))); set(t17073, NM(7), t17076, SITE(11029)); t17076; });
(void)({ const double t17078 = ({ double t17077 = (3.0 * t_14273); (t17077 * (1.0 - t_14273)); }); set(a2_14270, NM(679), Value(t17078), SITE(11030)); t17078; });
}
}
(void)({ const double t17079 = 0.0; set(a2_14270, NM(679), Value(t17079), SITE(11031)); t17079; });
(void)({ const Value t17080 = TX(70); set(a2_14270, NM(143), t17080, SITE(11032)); t17080; });
(void)(co_await Each{({ const Value t17081 = S37_14269; ({ const Value t17082[] = {Value(0.25)}; invoke(t17081, NM(894), SITE(11033), t17082, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35364
static Sleeper g1194(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14364 = c[0]; 
Value a2_14365 = ({ const Value t17736 = S37_14364; ({ const Value t17737[] = {({ Obj* t17738 = object(3); copyInto(t17738, ({ const Value t17739 = S37_14364; ({ const Value t17740[] = {TX(812)}; invoke(t17739, NM(949), SITE(11415), t17740, uint32_t(1)); }); })); t17738->put(NM(91), TX(932)); t17738->put(NM(97), TX(1221)); Value{t17738}; }), TX(13)}; invoke(t17736, NM(960), SITE(11416), t17737, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17741 = a2_14365; ({ const Value t17742[] = {get(S37_14364, NM(7), SITE(11417)), get(S37_14364, NM(138), SITE(11418))}; invoke(t17741, NM(958), SITE(11419), t17742, uint32_t(2)); }); })});
Value l_14366 = ({ const Value t17743[] = {S37_14364, listed({TX(1048), TX(991), TX(815)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_1351, undefined, t17743, uint32_t(5)); });
(void)({ const Value t17744 = S37_14364; ({ const Value t17745[] = {({ const Value t17746 = a2_14365; ({ const Value t17747[] = {TX(1222), Value(16.0), made(SHAPE(119), {TX(1223)})}; invoke(t17746, NM(962), SITE(11420), t17747, uint32_t(3)); }); })}; invoke(t17744, NM(342), SITE(11421), t17745, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17748 = S37_14364; ({ Arr* t17749 = array(1); spread(t17749, ({ const Value t17750 = l_14366; ({ const Value t17751[] = {Value(function(w1195, "", 2, {S37_14364}, 2))}; invoke(t17750, NM(16), SITE(11422), t17751, uint32_t(1)); }); })); const Value t17749r = invoke(t17748, NM(299), SITE(11423), t17749->a, uint32_t(t17749->n)); keep(t17749); t17749r; }); })});
(void)({ const Value t17752 = l_14366; ({ const Value t17753[] = {Value(function(w1196, "", 1, {}, 2))}; invoke(t17752, NM(21), SITE(11424), t17753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17754 = S37_14364; ({ Arr* t17755 = array(1); spread(t17755, ({ const Value t17756 = l_14366; ({ const Value t17757[] = {Value(function(w1197, "", 1, {S37_14364}, 2))}; invoke(t17756, NM(16), SITE(11425), t17757, uint32_t(1)); }); })); const Value t17755r = invoke(t17754, NM(299), SITE(11426), t17755->a, uint32_t(t17755->n)); keep(t17755); t17755r; }); })});
(void)({ const Value t17758 = ({ 0.0; undefined; }); set(a2_14365, NM(58), t17758, SITE(11427)); t17758; });
(void)({ const Value t17759 = S37_14364; ({ const Value t17760[] = {TX(1223), get(S37_14364, NM(7), SITE(11428)), get(S37_14364, NM(138), SITE(11429))}; invoke(t17759, NM(967), SITE(11430), t17760, uint32_t(3)); }); });
(void)({ const Value t17761 = S37_14364; ({ const Value t17762[] = {TX(1071), Value((-20.0)), a2_14365}; invoke(t17761, NM(943), SITE(11431), t17762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17763 = S37_14364; ({ Arr* t17764 = array(2); t17764->push(({ const Value t17765 = a2_14365; ({ const Value t17766[] = {TX(1031), Value(2.0)}; invoke(t17765, NM(962), SITE(11432), t17766, uint32_t(2)); }); })); spread(t17764, ({ const Value t17767 = l_14366; ({ const Value t17768[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t17767, NM(16), SITE(11433), t17768, uint32_t(1)); }); })); const Value t17764r = invoke(t17763, NM(299), SITE(11434), t17764->a, uint32_t(t17764->n)); keep(t17764); t17764r; }); })});
(void)({ const Value t17769 = S37_14364; ({ const Value t17770[] = {TX(1062), Value((-16.0)), element(l_14366, 0.0)}; invoke(t17769, NM(943), SITE(11435), t17770, uint32_t(3)); }); });
(void)({ const Value t17773 = ({ const Value t17771 = get(S37_14364, NM(203), SITE(11436)); ({ const Value t17772[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t17771, NM(53), SITE(11437), t17772, uint32_t(1)); }); }); ({ const Value t17774[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t17773, NM(21), SITE(11438), t17774, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17775 = a2_14365; ({ const Value t17776[] = {TX(1013), Value(2.4)}; invoke(t17775, NM(962), SITE(11439), t17776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17777 = S37_14364; ({ Arr* t17778 = array(2); t17778->push(({ const Value t17779 = a2_14365; ({ const Value t17780[] = {Value((-1.0))}; invoke(t17779, NM(964), SITE(11440), t17780, uint32_t(1)); }); })); spread(t17778, ({ const Value t17781 = l_14366; ({ const Value t17782[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t17781, NM(16), SITE(11441), t17782, uint32_t(1)); }); })); const Value t17778r = invoke(t17777, NM(299), SITE(11442), t17778->a, uint32_t(t17778->n)); keep(t17778); t17778r; }); })});
co_return undefined;
}
Value w1194(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1194(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36145
Value w1274(const Call& c) { (void)c;   const Value f3_14562 = c.fn->held_()[0]; const Value S37_14559 = c.fn->held_()[1];  Value b_14568 = c[0]; 
return ({ const Value t19456 = Value(function(w1275, "", 0, {b_14568, f3_14562, S37_14559}, 0)); call(t19456, undefined, nullptr, uint32_t(0)); });
}
// function 36225
static Sleeper g1289(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14582 = c.fn->held_()[0]; const Value D10_14580 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19617 = a2_14582; ({ const Value t19618[] = {add(D10_14580, Value(0.4)), Value(25.6), made(SHAPE(265), {Value(true), Value(true)})}; invoke(t19617, NM(958), SITE(12742), t19618, uint32_t(3)); }); })});
(void)({ const double t19619 = (-1.0); set(a2_14582, NM(144), Value(t19619), SITE(12743)); t19619; });
(void)({ const Value t19621 = ({ const Value t19620 = TX(1031); set(a2_14582, NM(486), t19620, SITE(12744)); t19620; }); set(a2_14582, NM(143), t19621, SITE(12745)); t19621; });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36282
static Sleeper g1293(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14589 = c[0]; 
Value w_14590 = ({ const Value t19680 = S37_14589; ({ const Value t19681[] = {TX(1012), TX(9)}; invoke(t19680, NM(960), SITE(12789), t19681, uint32_t(2)); }); }); Value b_14591 = (co_await Each{({ const Value t19682[] = {S37_14589, w_14590, add(get(S37_14589, NM(7), SITE(12790)), Value(0.8))}; call(G.bring_6529, undefined, t19682, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19683 = w_14590; ({ const Value t19684[] = {Value(1.0)}; invoke(t19683, NM(964), SITE(12791), t19684, uint32_t(1)); }); })});
Value k_14592 = ({ const Value t19685 = S37_14589; ({ const Value t19686[] = {TX(1258), null, made(SHAPE(268), {Value((num(element(get(S37_14589, NM(347), SITE(12792)), 0.0)) - 2.0)), Value((num(get(S37_14589, NM(138), SITE(12793))) - 0.05)), Value(2.0)})}; invoke(t19685, NM(961), SITE(12794), t19686, uint32_t(3)); }); }); Value l_14593 = ({ const Value t19687[] = {S37_14589, TX(778), Value(2.0), TX(9)}; call(G.group3_1351, undefined, t19687, uint32_t(4)); });
(void)({ const Value t19688 = S37_14589; ({ const Value t19689[] = {({ const Value t19690 = S37_14589; ({ Arr* t19691 = array(1); spread(t19691, ({ const Value t19692 = l_14593; ({ const Value t19693[] = {Value(function(w1294, "", 2, {S37_14589}, 2))}; invoke(t19692, NM(16), SITE(12795), t19693, uint32_t(1)); }); })); const Value t19691r = invoke(t19690, NM(299), SITE(12796), t19691->a, uint32_t(t19691->n)); keep(t19691); t19691r; }); })}; invoke(t19688, NM(342), SITE(12797), t19689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19694 = k_14592; ({ const Value t19695[] = {Value((num(get(S37_14589, NM(7), SITE(12798))) - 0.5)), get(S37_14589, NM(138), SITE(12799)), made(SHAPE(208), {Value(1.2)})}; invoke(t19694, NM(958), SITE(12800), t19695, uint32_t(3)); }); })});
(void)({ const Value t19696 = S37_14589; ({ const Value t19697[] = {TX(1090), Value((-10.0)), element(l_14593, 0.0)}; invoke(t19696, NM(943), SITE(12801), t19697, uint32_t(3)); }); });
(void)({ const Value t19698 = S37_14589; ({ const Value t19699[] = {({ const Value t19700 = element(l_14593, 0.0); ({ const Value t19701[] = {TX(714), Value(8.0), made(SHAPE(236), {TX(68), Value((-1.0))})}; invoke(t19700, NM(962), SITE(12802), t19701, uint32_t(3)); }); })}; invoke(t19698, NM(342), SITE(12803), t19699, uint32_t(1)); }); });
(void)({ const Value t19702 = S37_14589; ({ const Value t19703[] = {({ const Value t19704 = element(l_14593, 1.0); ({ const Value t19705[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19704, NM(964), SITE(12804), t19705, uint32_t(2)); }); })}; invoke(t19702, NM(342), SITE(12805), t19703, uint32_t(1)); }); });
(void)({ const Value t19706 = S37_14589; ({ const Value t19707[] = {TX(1248), Value((-8.0)), k_14592}; invoke(t19706, NM(943), SITE(12806), t19707, uint32_t(3)); }); });
(void)({ const Value t19708 = S37_14589; ({ const Value t19709[] = {TX(1071), Value((-10.0)), b_14591, Value(0.6)}; invoke(t19708, NM(943), SITE(12807), t19709, uint32_t(4)); }); });
(void)({ const double t19710 = 1.0; set(b_14591, NM(985), Value(t19710), SITE(12808)); t19710; });
(void)({ const double t19711 = 1.0; set(k_14592, NM(804), Value(t19711), SITE(12809)); t19711; });
(void)(co_await Each{({ const Value t19712 = S37_14589; ({ const Value t19713[] = {({ const Value t19714 = S37_14589; ({ const Value t19715[] = {Value(9.0), Value(15.0)}; invoke(t19714, NM(145), SITE(12810), t19715, uint32_t(2)); }); })}; invoke(t19712, NM(894), SITE(12811), t19713, uint32_t(1)); }); })});
(void)({ const double t19716 = 0.0; set(k_14592, NM(804), Value(t19716), SITE(12812)); t19716; });
(void)(co_await Each{({ const Value t19717 = S37_14589; ({ const Value t19718[] = {Value(function(w1295, "", 0, {S37_14589}, 2)), Value(5.0)}; invoke(t19717, NM(975), SITE(12813), t19718, uint32_t(2)); }); })});
(void)({ const Value t19719 = S37_14589; ({ const Value t19720[] = {TX(1248), Value((-8.0)), k_14592}; invoke(t19719, NM(943), SITE(12814), t19720, uint32_t(3)); }); });
(void)({ const Value t19721 = S37_14589; ({ const Value t19722[] = {({ const Value t19723 = element(l_14593, 0.0); ({ const Value t19724[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19723, NM(964), SITE(12815), t19724, uint32_t(2)); }); })}; invoke(t19721, NM(342), SITE(12816), t19722, uint32_t(1)); }); });
(void)({ const double t19725 = (-1.0); set(k_14592, NM(144), Value(t19725), SITE(12817)); t19725; });
(void)(co_await Each{({ const Value t19726 = k_14592; ({ const Value t19727[] = {Value((num(element(get(S37_14589, NM(347), SITE(12818)), 0.0)) - 3.0)), get(S37_14589, NM(138), SITE(12819)), made(SHAPE(208), {Value(3.0)})}; invoke(t19726, NM(958), SITE(12820), t19727, uint32_t(3)); }); })});
(void)({ const bool t19728 = true; set(k_14592, NM(968), Value(t19728), SITE(12821)); t19728; });
Value m3_14594 = ({ const Value t19729 = S37_14589; ({ const Value t19730[] = {TX(1012), TX(9)}; invoke(t19729, NM(960), SITE(12822), t19730, uint32_t(2)); }); });
(void)({ const Value t19731 = TX(720); set(m3_14594, NM(58), t19731, SITE(12823)); t19731; });
(void)(co_await Each{({ const Value t19732 = m3_14594; ({ const Value t19733[] = {add(get(S37_14589, NM(7), SITE(12824)), Value(1.5)), get(S37_14589, NM(138), SITE(12825))}; invoke(t19732, NM(958), SITE(12826), t19733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19734 = m3_14594; ({ const Value t19735[] = {TX(1031), Value(2.0)}; invoke(t19734, NM(962), SITE(12827), t19735, uint32_t(2)); }); })});
(void)({ const double t19736 = 0.0; set(b_14591, NM(985), Value(t19736), SITE(12828)); t19736; });
(void)(co_await Each{({ const Value t19737 = m3_14594; ({ const Value t19738[] = {TX(721), Value(5.0)}; invoke(t19737, NM(962), SITE(12829), t19738, uint32_t(2)); }); })});
(void)({ const Value t19739 = ({ 0.0; undefined; }); set(m3_14594, NM(58), t19739, SITE(12830)); t19739; });
(void)(co_await Each{({ const Value t19740[] = {S37_14589, m3_14594, b_14591}; call(G.takeIn_6530, undefined, t19740, uint32_t(3)); })});
co_return undefined;
}
Value w1293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36391
static Sleeper g1306(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14623 = c.fn->held_()[0]; const Value v_14620 = c.fn->held_()[1]; Box* i_14622 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_14619 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19907 = a2_14623; ({ const Value t19908[] = {Value(({ double t19909 = (num(get(v_14620, NM(7), SITE(12954))) - 3.2); (t19909 + (num(i_14622->v) * 0.95)); })), Value((num(get(v_14620, NM(114), SITE(12955))) - 0.1))}; invoke(t19907, NM(958), SITE(12956), t19908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19910 = a2_14623; ({ const Value t19911[] = {({ const Value t19912 = S37_14619; ({ const Value t19913[] = {TX(825), TX(1157), TX(780), TX(1054)}; invoke(t19912, NM(959), SITE(12957), t19913, uint32_t(4)); }); }), Value(3.0)}; invoke(t19910, NM(962), SITE(12958), t19911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19914 = a2_14623; ({ const Value t19915[] = {({ const Value t19916 = S37_14619; ({ const Value t19917[] = {TX(69), TX(68), TX(769), TX(67)}; invoke(t19916, NM(959), SITE(12959), t19917, uint32_t(4)); }); }), Value(14.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t19914, NM(962), SITE(12960), t19915, uint32_t(3)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39084
static Sleeper g1479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15178 = c[0]; 
const Value t23302 = listOf(({ const Value t23301[] = {S37_15178, TX(766), Value(2.0)}; call(G.group5_1379, undefined, t23301, uint32_t(3)); })); Value a2_15179 = element(t23302, 0.0); Value b_15180 = element(t23302, 1.0); Value t_15181 = ({ const Value t23303 = S37_15178; ({ const Value t23304[] = {TX(1424), Value((num(get(S37_15178, NM(7), SITE(15122))) - 1.8)), get(S37_15178, NM(138), SITE(15123))}; invoke(t23303, NM(967), SITE(15124), t23304, uint32_t(3)); }); });
(void)({ const bool t23305 = true; set(t_15181, NM(992), Value(t23305), SITE(15125)); t23305; });
(void)(co_await Each{({ const Value t23306 = a2_15179; ({ const Value t23307[] = {Value((num(get(S37_15178, NM(7), SITE(15126))) - 2.2)), get(S37_15178, NM(138), SITE(15127)), G.slow3_1378}; invoke(t23306, NM(958), SITE(15128), t23307, uint32_t(3)); }); })});
(void)({ const bool t23308 = false; set(t_15181, NM(992), Value(t23308), SITE(15129)); t23308; });
(void)({ const double t23309 = 1.0; set(a2_15179, NM(144), Value(t23309), SITE(15130)); t23309; });
(void)({ const Value t23310 = TX(1038); set(b_15180, NM(58), t23310, SITE(15131)); t23310; });
(void)({ const Value t23311 = S37_15178; ({ const Value t23312[] = {({ const Value t23313 = b_15180; ({ const Value t23314[] = {add(get(S37_15178, NM(7), SITE(15132)), Value(2.4)), get(S37_15178, NM(138), SITE(15133)), G.slow3_1378}; invoke(t23313, NM(958), SITE(15134), t23314, uint32_t(3)); }); })}; invoke(t23311, NM(342), SITE(15135), t23312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23315 = a2_15179; ({ const Value t23316[] = {TX(212), Value(5.0)}; invoke(t23315, NM(962), SITE(15136), t23316, uint32_t(2)); }); })});
(void)({ const double t23317 = (-1.0); set(b_15180, NM(144), Value(t23317), SITE(15137)); t23317; });
{ double i_15182 = 0.0;
for (; ({ double t23321 = i_15182; less(Value(t23321), ({ const Value t23319 = S37_15178; ({ const Value t23320[] = {Value(2.0), Value(3.0)}; invoke(t23319, NM(959), SITE(15138), t23320, uint32_t(2)); }); }), 0); }); (i_15182 = (i_15182 + 1.0))) {
{
(void)(co_await Each{({ const Value t23322 = S37_15178; ({ const Value t23323[] = {({ const Value t23324 = a2_15179; ({ const Value t23325[] = {TX(1064), ({ const Value t23326 = S37_15178; ({ const Value t23327[] = {Value(3.0), Value(5.0)}; invoke(t23326, NM(145), SITE(15139), t23327, uint32_t(2)); }); })}; invoke(t23324, NM(962), SITE(15140), t23325, uint32_t(2)); }); }), ({ const Value t23328 = b_15180; ({ const Value t23329[] = {TX(1024), Value(4.0), made(SHAPE(119), {TX(1038)})}; invoke(t23328, NM(962), SITE(15141), t23329, uint32_t(3)); }); })}; invoke(t23322, NM(299), SITE(15142), t23323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23330 = a2_15179; ({ const Value t23331[] = {({ const Value t23332 = S37_15178; ({ const Value t23333[] = {TX(1063), TX(565)}; invoke(t23332, NM(959), SITE(15143), t23333, uint32_t(2)); }); }), Value(1.4)}; invoke(t23330, NM(962), SITE(15144), t23331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23334 = b_15180; ({ const Value t23335[] = {({ Value t23338 = get(b_15180, NM(7), SITE(15145)); add(t23338, ({ const Value t23336 = S37_15178; ({ const Value t23337[] = {Value((-0.5)), Value(0.6)}; invoke(t23336, NM(145), SITE(15146), t23337, uint32_t(2)); }); })); }), get(S37_15178, NM(138), SITE(15147)), G.slow3_1378}; invoke(t23334, NM(958), SITE(15148), t23335, uint32_t(3)); }); })});
(void)({ const double t23339 = (-1.0); set(b_15180, NM(144), Value(t23339), SITE(15149)); t23339; });
}
} }
(void)(co_await Each{({ const Value t23340 = a2_15179; ({ const Value t23341[] = {TX(1025), Value(4.0), made(SHAPE(119), {TX(786)})}; invoke(t23340, NM(962), SITE(15150), t23341, uint32_t(3)); }); })});
(void)({ const bool t23342 = true; set(t_15181, NM(968), Value(t23342), SITE(15151)); t23342; });
(void)(co_await Each{({ const Value t23343 = S37_15178; ({ const Value t23344[] = {({ const Value t23345 = a2_15179; ({ const Value t23346[] = {Value(1.0), G.slow3_1378}; invoke(t23345, NM(964), SITE(15152), t23346, uint32_t(2)); }); }), ({ const Value t23347 = b_15180; ({ const Value t23348[] = {Value(1.0), G.slow3_1378}; invoke(t23347, NM(964), SITE(15153), t23348, uint32_t(2)); }); })}; invoke(t23343, NM(299), SITE(15154), t23344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39322
Value w1517(const Call& c) { (void)c;   const Value S37_15265 = c.fn->held_()[0];  Value a2_15269 = c[0]; Value i_15270 = c[1]; 
return ({ const Value t23918 = a2_15269; ({ const Value t23919[] = {add(Value((num(get(S37_15265, NM(7), SITE(15536))) - 2.2)), i_15270), get(S37_15265, NM(138), SITE(15537))}; invoke(t23918, NM(958), SITE(15538), t23919, uint32_t(2)); }); });
}
// function 42928
Value w1611(const Call& c) { (void)c;     Value f3_15811 = c[0]; 
return ({ const Value t25441 = get(f3_15811, NM(275), SITE(16850)); ({ const Value t25442[] = {Value(function(w1612, "", 1, {f3_15811}, 2))}; invoke(t25441, NM(16), SITE(16851), t25442, uint32_t(1)); }); });
}
// limb3 47429
Value f1699(Value s2_16624) { Globals& G = *now_; 
Value P15_16625 = ({ const Value t26891 = ({ const Value t26889 = s2_16624; ({ const Value t26890[] = {TX(231)}; invoke(t26889, NM(20), SITE(17670), t26890, uint32_t(1)); }); }); ({ const Value t26892[] = {G.num3_1539}; invoke(t26891, NM(16), SITE(17671), t26892, uint32_t(1)); }); }); Value n3_16626 = lengthOf(P15_16625, SITE(17672)); Value q2_16627 = Value(array()); Value p_16629 = construct(global(NM(396), SITE(17673)), nullptr, uint32_t(0));
{ double i_16634 = 0.0;
for (; ({ double t26894 = i_16634; (t26894 < (num(n3_16626) - 1.0)); }); (i_16634 = (i_16634 + 1.0))) {
{ double k_16635 = 0.0;
for (; (k_16635 < 8.0); (k_16635 = (k_16635 + 1.0))) {
{
double t_16636 = (k_16635 / 8.0); Value a2_16637 = f1700((i_16634 - 1.0), P15_16625, n3_16626); Value b_16638 = f1700(i_16634, P15_16625, n3_16626); Value c2_16639 = f1700((i_16634 + 1.0), P15_16625, n3_16626); Value d_16640 = f1700((i_16634 + 2.0), P15_16625, n3_16626);
(void)({ const Value t26896 = q2_16627; ({ const Value t26897[] = {({ const Value t26898 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t26899[] = {Value(function(w1701, "", 1, {b_16638, c2_16639, a2_16637, Value(t_16636), d_16640}, 2))}; invoke(t26898, NM(16), SITE(17674), t26899, uint32_t(1)); }); })}; invoke(t26896, NM(2), SITE(17675), t26897, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t26900 = q2_16627; ({ const Value t26901[] = {element(P15_16625, (num(n3_16626) - 1.0))}; invoke(t26900, NM(2), SITE(17676), t26901, uint32_t(1)); }); });
double e_16631 = (num(lengthOf(q2_16627, SITE(17677))) - 1.0); double H6_16632 = (M_PI / 2.0);
(void)({ const Value t26902 = q2_16627; ({ const Value t26903[] = {Value(function(w1703, "", 2, {p_16629, Value(H6_16632), q2_16627}, 2))}; invoke(t26902, NM(21), SITE(17678), t26903, uint32_t(1)); }); });
(void)({ const Value t26904 = p_16629; ({ const Value t26905[] = {element(element(q2_16627, e_16631), 0.0), element(element(q2_16627, e_16631), 1.0), element(element(q2_16627, e_16631), 2.0), Value((f1702(Value(e_16631), q2_16627) + H6_16632)), Value((f1702(Value(e_16631), q2_16627) - H6_16632)), Value(true)}; invoke(t26904, NM(195), SITE(17679), t26905, uint32_t(6)); }); });
{ double i_16649 = e_16631;
for (; (i_16649 >= 0.0); (i_16649 = (i_16649 - 1.0))) {
{
const Value t26907 = listOf(element(q2_16627, i_16649)); Value x_16650 = element(t26907, 0.0); Value y_16651 = element(t26907, 1.0); Value r_16652 = element(t26907, 2.0);
(void)({ const Value t26908 = p_16629; ({ const Value t26909[] = {add(x_16650, Value((num(r_16652) * std::cos((f1702(Value(i_16649), q2_16627) - H6_16632))))), add(y_16651, Value((num(r_16652) * std::sin((f1702(Value(i_16649), q2_16627) - H6_16632)))))}; invoke(t26908, NM(185), SITE(17680), t26909, uint32_t(2)); }); });
}
} }
(void)({ const Value t26910 = p_16629; ({ const Value t26911[] = {element(element(q2_16627, 0.0), 0.0), element(element(q2_16627, 0.0), 1.0), element(element(q2_16627, 0.0), 2.0), Value((f1702(Value(0.0), q2_16627) - H6_16632)), Value((f1702(Value(0.0), q2_16627) + H6_16632)), Value(true)}; invoke(t26910, NM(195), SITE(17681), t26911, uint32_t(6)); }); });
(void)({ const Value t26912 = p_16629; invoke(t26912, NM(184), SITE(17682), nullptr, uint32_t(0)); });
return p_16629;
}
// function 47928
Value w1752(const Call& c) { (void)c;   const Value g_16901 = c.fn->held_()[0]; const Value l_16902 = c.fn->held_()[1]; const Value tone3_16731 = c.fn->held_()[2];  Value h4_16903 = c[0]; Value n3_16904 = c[1]; 
return ({ const Value t27717 = g_16901; ({ const Value t27718[] = {Value((num(n3_16904) / (num(lengthOf(l_16902, SITE(18377))) - 1.0))), ({ const Value t27719[] = {h4_16903}; call(tone3_16731, undefined, t27719, uint32_t(1)); })}; invoke(t27717, NM(45), SITE(18378), t27718, uint32_t(2)); }); });
}
// function 48688
Value w1779(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16718 = c.fn->held_()[0]; const Value ctx_16713 = c.fn->held_()[1]; const Value base10_16741 = c.fn->held_()[2]; const double fin_16727 = num(c.fn->held_()[3]);  Value w_17076 = c[0]; Value n3_17077 = c[1]; 
if (truthy(({ const bool t28637 = (less(n3_17077, Value(0.0), 1) && equal(n3_17077, get(o_16718, NM(1161), SITE(19054)))); t28637 ? Value(t28637) : ({ Value t28634; t28634 = ({ const Value t28635 = get(o_16718, NM(892), SITE(19055)); if (t28635.none()) goto L28633; ({ const Value t28636[] = {n3_17077}; invoke(t28635, NM(305), SITE(19056), t28636, uint32_t(1)); }); }); L28633: t28634; }); }))) {
return undefined;
}
double R4_17078 = (num(get(w_17076, NM(157), SITE(19057))) * 100.0); Value g_17079 = ({ const Value t28638 = ctx_16713; ({ const Value t28639[] = {Value(0.0), Value((2.0 * R4_17078)), Value(0.0), Value((R4_17078 * 0.55))}; invoke(t28638, NM(294), SITE(19058), t28639, uint32_t(4)); }); });
(void)({ const Value t28640 = g_17079; ({ const Value t28641[] = {Value(0.0), TX(1683)}; invoke(t28640, NM(45), SITE(19059), t28641, uint32_t(2)); }); });
(void)({ const Value t28642 = g_17079; ({ const Value t28643[] = {Value(0.3), TX(1684)}; invoke(t28642, NM(45), SITE(19060), t28643, uint32_t(2)); }); });
(void)({ const Value t28644 = g_17079; ({ const Value t28645[] = {Value(0.6), TX(1685)}; invoke(t28644, NM(45), SITE(19061), t28645, uint32_t(2)); }); });
(void)({ const Value t28646 = g_17079; ({ const Value t28647[] = {Value(1.0), TX(1686)}; invoke(t28646, NM(45), SITE(19062), t28647, uint32_t(2)); }); });
(void)({ const Value t28648 = ctx_16713; invoke(t28648, NM(179), SITE(19063), nullptr, uint32_t(0)); });
(void)({ const Value t28649 = ctx_16713; ({ const Value t28650[] = {Value((num(get(w_17076, NM(7), SITE(19064))) * 100.0)), Value(R4_17078), Value(R4_17078), Value(0.0), Value(G.TAU23_1530)}; invoke(t28649, NM(195), SITE(19065), t28650, uint32_t(5)); }); });
(void)({ const double t28651 = (num(base10_16741) * fin_16727); set(ctx_16713, NM(30), Value(t28651), SITE(19066)); t28651; });
(void)({ const Value t28652 = g_17079; set(ctx_16713, NM(27), t28652, SITE(19067)); t28652; });
(void)({ const double t28654 = ({ double t28653 = (num(base10_16741) * fin_16727); (t28653 * (truthy(get(o_16718, NM(1077), SITE(19068))) ? 0.5 : 1.0)); }); set(ctx_16713, NM(30), Value(t28654), SITE(19069)); t28654; });
(void)({ const Value t28655 = ctx_16713; invoke(t28655, NM(181), SITE(19070), nullptr, uint32_t(0)); });
return undefined;
}
// inPool 51371
bool f1836(Value p_18062, double x_18063, double y_18064) { 
if (truthy(({ const Value t30219 = get(p_18062, NM(127), SITE(19827)); !truthy(t30219) ? t30219 : Value(({ double t30218 = (x_18063 * Jsign(num(get(p_18062, NM(127), SITE(19828))))); (t30218 > std::fabs(num(get(p_18062, NM(127), SITE(19829))))); })); }))) {
return false;
}
Value s2_18065 = get(p_18062, NM(136), SITE(19830)); double X_18066 = ({ double t30220 = (x_18063 + (0.05 * std::sin(num(add(Value((y_18064 * 3.9)), s2_18065))))); (t30220 + (0.018 * std::sin((((y_18064 * 8.3) + (x_18063 * 5.0)) + (num(s2_18065) * 2.1))))); }); double Y_18067 = ({ double t30221 = (y_18064 + (0.09 * std::sin((((x_18063 * 4.6) + (y_18064 * 1.9)) + (num(s2_18065) * 1.3))))); (t30221 + (0.025 * std::sin(((x_18063 * 10.0) + (num(s2_18065) * 0.7))))); });
double f3_18068 = 0.0;
{ double j_18069 = 0.0;
for (; (j_18069 < 16.0); (void)(j_18069 = (j_18069 + 4.0))) {
{
double u_18070 = ({ double t30225 = (X_18066 - num(({ Value t30223 = get(p_18062, NM(126), SITE(19831)); element(t30223, j_18069); }))); (t30225 / num(({ Value t30224 = get(p_18062, NM(126), SITE(19832)); element(t30224, (j_18069 + 2.0)); }))); }); double v_18071 = ({ double t30228 = (Y_18067 - num(({ Value t30226 = get(p_18062, NM(126), SITE(19833)); element(t30226, (j_18069 + 1.0)); }))); (t30228 / num(({ Value t30227 = get(p_18062, NM(126), SITE(19834)); element(t30227, (j_18069 + 3.0)); }))); }); double q2_18072 = (1.0 - (((u_18070 * u_18070) + (v_18071 * v_18071)) * 0.25));
if ((q2_18072 > 0.0)) {
(void)(f3_18068 = (f3_18068 + (q2_18072 * q2_18072)));
}
}
} }
return (f3_18068 > 0.5625);
}
// starSide 54850
Value f1869(Value p_18227, Value s2_18228) { Globals& G = *now_; if (missing(s2_18228)) s2_18228 = Value(object()); 
Value hot3_18229 = ({ const Value t30607 = get(s2_18228, NM(87), SITE(20047)); truthy(t30607) ? t30607 : Value(0.0); });
(void)({ const Value t30608 = p_18227; ({ const Value t30609[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1772), G.INK5_1809, Value(0.06)}; invoke(t30608, NM(157), SITE(20048), t30609, uint32_t(7)); }); });
(void)({ const Value t30610 = p_18227; ({ const Value t30611[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1729), G.INK5_1809, Value(0.02)}; invoke(t30610, NM(157), SITE(20049), t30611, uint32_t(7)); }); });
(void)({ const Value t30612 = p_18227; ({ const Value t30613[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1763), Value(0.075)}; invoke(t30612, NM(284), SITE(20050), t30613, uint32_t(3)); }); });
for (Walk t30614(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30614.next();) { Value a2_18244 = t30614.now();
if ((less(a2_18244, Value(8.0), 0) || equal(a2_18244, Value(8.0)))) {
(void)f1870(((num(a2_18244) * num(G.TAU30_1808)) / 9.0), p_18227, hot3_18229, s2_18228);
}
}
for (Walk t30615(listed({Value(4.0), Value(3.0)})); t30615.next();) { Value a2_18245 = t30615.now();
(void)f1870(((num(a2_18245) * num(G.TAU30_1808)) / 9.0), p_18227, hot3_18229, s2_18228);
}
for (Walk t30616(listed({Value(2.0)})); t30616.next();) { Value a2_18246 = t30616.now();
(void)f1870(((num(a2_18246) * num(G.TAU30_1808)) / 9.0), p_18227, hot3_18229, s2_18228);
}
(void)({ const Value t30617 = p_18227; ({ const Value t30618[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30619 = p_18227; ({ const Value t30620[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1756)}), listed({Value(0.6), TX(1750)}), listed({Value(1.0), TX(1719)})}; invoke(t30619, NM(265), SITE(20051), t30620, uint32_t(7)); }); })}; invoke(t30617, NM(253), SITE(20052), t30618, uint32_t(2)); }); });
(void)({ const Value t30621 = p_18227; ({ const Value t30622[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1809, Value(0.006)}; invoke(t30621, NM(203), SITE(20053), t30622, uint32_t(3)); }); });
(void)({ const Value t30623 = p_18227; ({ const Value t30624[] = {Value(0.46), Value(0.0), Value(function(w1872, "", 1, {}, 2)), Value((-0.12))}; invoke(t30623, NM(457), SITE(20054), t30624, uint32_t(4)); }); });
if (!equal(get(s2_18228, NM(1310), SITE(20055)), Value(0.0))) {
{
(void)({ const Value t30625 = p_18227; ({ const Value t30626[] = {Value((-0.02)), Value((-0.54)), Value(function(w1873, "", 1, {hot3_18229}, 2))}; invoke(t30625, NM(457), SITE(20056), t30626, uint32_t(3)); }); });
if (less(hot3_18229, Value(0.5), 0)) {
(void)({ const Value t30627 = p_18227; ({ const Value t30628[] = {Value(0.1), Value((-0.4)), Value(function(w1874, "", 1, {}, 2)), Value((-0.75))}; invoke(t30627, NM(457), SITE(20057), t30628, uint32_t(4)); }); });
} else {
(void)({ const Value t30629 = p_18227; ({ const Value t30630[] = {Value(0.1), Value((-0.4)), Value(function(w1875, "", 1, {}, 2)), Value(0.0)}; invoke(t30629, NM(457), SITE(20058), t30630, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1869(const Call& c) { (void)c;  return Value(f1869(c[0], c[1])); }
// function 55194
Value w1880(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18287 = c.fn->held_()[0]; const Value A3_18288 = c.fn->held_()[1]; const Value o_18286 = c.fn->held_()[2];  Value p_18289 = c[0]; 
return ({ const Value t30801 = get(G.W3_1833, NM(1313), SITE(20140)); const Value t30802 = element(t30801, element(q2_18287, 0.0)); ({ const Value t30803[] = {p_18289, made(SHAPE(359), {get(A3_18288, NM(575), SITE(20141)), get(A3_18288, NM(577), SITE(20142)), get(element(get(A3_18288, NM(624), SITE(20143)), 0.0), NM(157), SITE(20144))}), ({ const Value t30804 = get(o_18286, NM(189), SITE(20145)); truthy(t30804) ? t30804 : Value(0.0); }), Value(0.0), made(SHAPE(360), {Value(!!truthy(get(o_18286, NM(361), SITE(20146)))), ({ const Value t30805 = get(o_18286, NM(152), SITE(20147)); truthy(t30805) ? t30805 : Value(0.0); }), Value(1.0), get(o_18286, NM(1062), SITE(20148)), ({ const Value t30806 = get(o_18286, NM(1314), SITE(20149)); truthy(t30806) ? t30806 : Value(0.0); }), get(o_18286, NM(304), SITE(20150))})}; call(t30802, t30801, t30803, uint32_t(5)); }); });
}
// function 55228
Value w1884(const Call& c) { (void)c;   const Value c2_18293 = c.fn->held_()[0]; const Value Yb_18333 = c.fn->held_()[1];  Value p_18336 = c[0]; Value i_18337 = c[1]; 
return ({ const Value t31095 = c2_18293; const Value t31096 = element(t31095, (truthy(i_18337) ? TX(116) : TX(117))); ({ const Value t31097[] = {element(p_18336, 0.0), ({ const Value t31098[] = {p_18336}; call(Yb_18333, undefined, t31098, uint32_t(1)); })}; call(t31096, t31095, t31097, uint32_t(2)); }); });
}
// function 56161
Value w1998(const Call& c) { (void)c;     Value q2_19025 = c[0]; 
return Value((f1996(q2_19025) && f1994(q2_19025)));
}
// mistOf 57144
Value f2061(Value K_19575) { Globals& G = *now_; 
const Value t33056 = K_19575; needObject(t33056); Value L3_19576 = get(t33056, NM(191), SITE(21281)); Value here3_19577 = get(t33056, NM(150), SITE(21282)); Value world_19578 = get(t33056, NM(149), SITE(21283)); Value st4_19579 = get(t33056, NM(151), SITE(21284)); double die2_19580 = ((num(({ const Value t33057[] = {get(world_19578, NM(136), SITE(21285)), Value(887.0), Value(((num(get(st4_19579, NM(152), SITE(21286))) / 24.0) + 0.3))}; call(G.noise_260, undefined, t33057, uint32_t(3)); })) * 0.5) + 0.5); double still12_19581 = (1.0 - num(({ const Value t33058[] = {Value(std::fabs(num(({ const Value t33059 = get(here3_19577, NM(301), SITE(21287)); truthy(t33059) ? t33059 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_258, undefined, t33058, uint32_t(3)); }))); double dawn_19582 = ({ Value t33062 = ({ const Value t33060[] = {get(L3_19576, NM(349), SITE(21288)), Value((-12.0)), Value((-3.0))}; call(G.ease_258, undefined, t33060, uint32_t(3)); }); (num(t33062) * (1.0 - num(({ const Value t33061[] = {get(L3_19576, NM(349), SITE(21289)), Value(4.0), Value(11.0)}; call(G.ease_258, undefined, t33061, uint32_t(3)); })))); });
return ({ const Value t33063[] = {Value(({ double t33074 = ({ double t33072 = ({ double t33070 = ({ double t33068 = (({ double t33067 = (dawn_19582 * num(({ const Value t33064[] = {Value(0.2), Value(1.0), ({ const Value t33065[] = {Value((-num(get(L3_19576, NM(370), SITE(21290))))), Value((-0.3)), Value(0.3)}; call(G.ease_258, undefined, t33065, uint32_t(3)); })}; call(G.mix3_256, undefined, t33064, uint32_t(3)); }))); (t33067 * (1.0 - (0.7 * num(({ const Value t33066[] = {get(here3_19577, NM(206), SITE(21291)), Value(0.3), Value(0.9)}; call(G.ease_258, undefined, t33066, uint32_t(3)); }))))); }) * still12_19581); (t33068 * (1.0 - num(get(here3_19577, NM(133), SITE(21292))))); }); (t33070 * (1.0 - num(({ const Value t33069 = get(here3_19577, NM(209), SITE(21293)); truthy(t33069) ? t33069 : Value(0.0); })))); }); (t33072 * num(({ const Value t33071[] = {Value((die2_19580 + (0.35 * num(get(here3_19577, NM(519), SITE(21294)))))), Value(0.12), Value(0.62)}; call(G.ease_258, undefined, t33071, uint32_t(3)); }))); }); (t33074 * (truthy(get(({ Value t33073 = get(K_19575, NM(399), SITE(21295)); element(t33073, get(here3_19577, NM(403), SITE(21296))); }), NM(508), SITE(21297))) ? 0.1 : 1.0)); }))}; call(G.clamp4_255, undefined, t33063, uint32_t(1)); });
}
// hornOn 57937
Value f2071(Value w_19740, double dark5_19741) { Globals& G = *now_; if (missing(dark5_19741)) dark5_19741 = 0.0; 
Value l_19742 = ({ const Value t33280[] = {w_19740}; call(G.landOf_1987, undefined, t33280, uint32_t(1)); }); Value t_19743 = ({ const Value t33281 = get(get(l_19742, NM(627), SITE(21469)), NM(153), SITE(21470)); !t33281.none() ? t33281 : Value(0.0); });
(void)({ const Value t33282 = get(get(l_19742, NM(627), SITE(21471)), NM(1366), SITE(21472)); invoke(t33282, NM(829), SITE(21473), nullptr, uint32_t(0)); });
if (((num(t_19743) - num(({ const Value t33283 = get(l_19742, NM(1367), SITE(21474)); !t33283.none() ? t33283 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33284 = t_19743; set(l_19742, NM(1367), t33284, SITE(21475)); t33284; });
if ((dark5_19741 < 0.4)) {
(void)({ const Value t33285 = get(l_19742, NM(521), SITE(21476)); invoke(t33285, NM(1368), SITE(21477), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33290 = ({ const Value t33287 = ({ const Value t33286 = get(l_19742, NM(92), SITE(21478)); truthy(t33286) ? t33286 : Value(array()); }); ({ const Value t33288[] = {Value(function(w2072, "", 1, {l_19742}, 2))}; invoke(t33287, NM(56), SITE(21479), t33288, uint32_t(1)); }); }); !truthy(t33290) ? t33290 : Value(less(({ const Value t33289[] = {get(w_19740, NM(136), SITE(21480)), Value(990.0), Value(double(i32(num(t_19743)) | i32(0.0)))}; call(G.hash_259, undefined, t33289, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33291 = get(l_19742, NM(1369), SITE(21481)); ({ const Value t33292[] = {made(SHAPE(373), {TX(608), Value(60.0), Value((num(({ const Value t33293[] = {Value(double(i32(num(t_19743)) | i32(0.0)))}; call(G.hash_259, undefined, t33293, uint32_t(1)); })) - 0.5))})}; invoke(t33291, NM(2), SITE(21482), t33292, uint32_t(1)); }); });
}
return undefined;
}
// function 59120
Value w2116(const Call& c) { (void)c;   const double lit7_20338 = num(c.fn->held_()[0]);  Value v2_20401 = c[0]; 
return Value((num(v2_20401) * lit7_20338));
}
// drifts 59178
Value f2124(double n3_20443, Value z_20444, Box* f3_19776, Box* dz_19768, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* right_19790, Box* c2_19755, Value world_19757, Box* PY_19792, Box* land2_19773, Box* PX_19791, Box* L3_19812, Box* white2_19806, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double m3_20445 = (num(f3_19776->v) / num(add(z_20444, dz_19768->v))); Value z2_20446 = element(G.Z3_1944, (n3_20443 + 1.0)); double G17_20447 = 34.0; double a2_20448 = (std::floor(((num(s2_19778->v) - ((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(22936)))) / m3_20445)) / G17_20447)) - 1.0); double b_20449 = (std::ceil((num(add(s2_19778->v, Value(((num(right_19790->v) - num(carX_19786->v)) / m3_20445)))) / G17_20447)) + 1.0);
(void)({ const Value t35526 = c2_19755->v; invoke(t35526, NM(179), SITE(22937), nullptr, uint32_t(0)); });
{ double i_20450 = a2_20448;
for (; (i_20450 <= b_20449); (i_20450 = (i_20450 + 1.0))) {
{
if (less(({ const Value t35528[] = {get(world_19757, NM(136), SITE(22938)), Value((840.0 + n3_20443)), Value(i_20450)}; call(G.hash_259, undefined, t35528, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20451 = (num(({ double t35530 = i_20450; add(Value(t35530), ({ const Value t35529[] = {get(world_19757, NM(136), SITE(22939)), Value((841.0 + n3_20443)), Value(i_20450)}; call(G.hash_259, undefined, t35529, uint32_t(3)); })); })) * G17_20447); double u_20452 = (0.15 + (0.7 * num(({ const Value t35531[] = {get(world_19757, NM(136), SITE(22940)), Value((842.0 + n3_20443)), Value(i_20450)}; call(G.hash_259, undefined, t35531, uint32_t(3)); })))); double w2_20453 = (7.0 + (20.0 * num(({ const Value t35532[] = {get(world_19757, NM(136), SITE(22941)), Value((843.0 + n3_20443)), Value(i_20450)}; call(G.hash_259, undefined, t35532, uint32_t(3)); })))); Value x_20455 = f2357(Value(X_20451), ({ const Value t35533[] = {z_20444, z2_20446, Value(u_20452)}; call(G.mix3_256, undefined, t35533, uint32_t(3)); }), carX_19786, s2_19778, f3_19776, dz_19768); Value y_20456 = f2125(X_20451, PY_19792, land2_19773, z_20444, z2_20446, u_20452, yh_19788, H0_19785, f3_19776, dz_19768); Value y12_20457 = f2125((X_20451 + w2_20453), PY_19792, land2_19773, z_20444, z2_20446, u_20452, yh_19788, H0_19785, f3_19776, dz_19768); double mm_20458 = (num(f3_19776->v) / num(add(({ const Value t35534[] = {z_20444, z2_20446, Value(u_20452)}; call(G.mix3_256, undefined, t35534, uint32_t(3)); }), dz_19768->v)));
if ((less(y12_20457, Value((num(y_20456) - 30.0)), 0) || less(y12_20457, add(y_20456, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35535 = c2_19755->v; ({ const Value t35536[] = {x_20455, y_20456}; invoke(t35535, NM(186), SITE(22942), t35536, uint32_t(2)); }); });
(void)({ const Value t35537 = c2_19755->v; ({ const Value t35538[] = {add(x_20455, Value(((w2_20453 * 0.4) * mm_20458))), Value(((num(add(y_20456, y12_20457)) / 2.0) - (0.5 * mm_20458))), add(x_20455, Value((w2_20453 * mm_20458))), y12_20457}; invoke(t35537, NM(242), SITE(22943), t35538, uint32_t(4)); }); });
(void)({ const Value t35539 = c2_19755->v; ({ const Value t35540[] = {add(x_20455, Value(((w2_20453 * 0.5) * mm_20458))), Value(((num(add(y_20456, y12_20457)) / 2.0) + (0.45 * mm_20458))), x_20455, y_20456}; invoke(t35539, NM(242), SITE(22944), t35540, uint32_t(4)); }); });
}
} }
(void)({ Value t35544 = c2_19755->v; ({ const Value t35543 = ({ const Value t35541[] = {({ const Value t35542[] = {get(L3_19812->v, NM(79), SITE(22945)), get(L3_19812->v, NM(13), SITE(22946)), Value(0.5)}; call(G.mixc2_1876, undefined, t35542, uint32_t(3)); }), Value(((0.15 * num(get(L3_19812->v, NM(292), SITE(22947)))) * num(white2_19806->v)))}; call(G.css2_1875, undefined, t35541, uint32_t(2)); }); set(t35544, NM(27), t35543, SITE(22948)); t35543; }); });
(void)({ const Value t35545 = c2_19755->v; invoke(t35545, NM(181), SITE(22949), nullptr, uint32_t(0)); });
(void)({ const Value t35546 = c2_19755->v; invoke(t35546, NM(179), SITE(22950), nullptr, uint32_t(0)); });
{ double i_20460 = double(i32(a2_20448) >> (u32(2.0) & 31));
for (; (i_20460 <= double(i32(b_20449) >> (u32(2.0) & 31))); (i_20460 = (i_20460 + 1.0))) {
if (less(({ const Value t35548[] = {get(world_19757, NM(136), SITE(22951)), Value((845.0 + n3_20443)), Value(i_20460)}; call(G.hash_259, undefined, t35548, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20461 = ((i_20460 * G17_20447) * 4.0); double up6_20462 = ((1.5 * num(({ const Value t35549[] = {get(world_19757, NM(136), SITE(22952)), Value((846.0 + n3_20443)), Value(i_20460)}; call(G.hash_259, undefined, t35549, uint32_t(3)); }))) - 0.75);
{ double q2_20463 = 0.0;
for (; (q2_20463 < 22.0); (q2_20463 = (q2_20463 + 1.0))) {
{
double X13_20464 = (X_20461 + (q2_20463 * 1.5)); Value k2_20465 = ({ const Value t35551[] = {Value(({ double t35552 = (0.5 + (up6_20462 * ((q2_20463 / 22.0) - 0.5))); (t35552 + (0.06 * std::sin((q2_20463 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_255, undefined, t35551, uint32_t(3)); }); Value x_20466 = f2357(Value(X13_20464), ({ const Value t35553[] = {z_20444, z2_20446, k2_20465}; call(G.mix3_256, undefined, t35553, uint32_t(3)); }), carX_19786, s2_19778, f3_19776, dz_19768);
if ((less(x_20466, get(box10_19756, NM(7), SITE(22953)), 0) || less(x_20466, right_19790->v, 1))) {
continue;
}
Value y_20467 = ({ const Value t35554[] = {Value(f2358(({ const Value t35555 = land2_19773->v; ({ const Value t35556[] = {Value(X13_20464), z_20444}; invoke(t35555, NM(54), SITE(22954), t35556, uint32_t(2)); }); }), z_20444, yh_19788, H0_19785, f3_19776, dz_19768)), Value(f2358(({ const Value t35557 = land2_19773->v; ({ const Value t35558[] = {Value(X13_20464), z2_20446}; invoke(t35557, NM(54), SITE(22955), t35558, uint32_t(2)); }); }), z2_20446, yh_19788, H0_19785, f3_19776, dz_19768)), k2_20465}; call(G.mix3_256, undefined, t35554, uint32_t(3)); });
(void)({ const Value t35559 = c2_19755->v; ({ const Value t35560[] = {x_20466, add(y_20467, Value(double(i32(q2_20463) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35559, NM(244), SITE(22956), t35560, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35564 = c2_19755->v; ({ const Value t35563 = ({ const Value t35561[] = {({ const Value t35562[] = {get(L3_19812->v, NM(79), SITE(22957)), get(L3_19812->v, NM(13), SITE(22958)), Value(0.4)}; call(G.mixc2_1876, undefined, t35562, uint32_t(3)); }), Value(((0.35 * num(get(L3_19812->v, NM(292), SITE(22959)))) * num(white2_19806->v)))}; call(G.css2_1875, undefined, t35561, uint32_t(2)); }); set(t35564, NM(27), t35563, SITE(22960)); t35563; }); });
(void)({ const Value t35565 = c2_19755->v; invoke(t35565, NM(181), SITE(22961), nullptr, uint32_t(0)); });
return undefined;
}
// r 60039
Value f2207(Value n3_21056, Value a2_21057, Value i_21039) { Globals& G = *now_; if (missing(a2_21057)) a2_21057 = Value(0.0); 
return ({ const Value t37531[] = {get(i_21039, NM(136), SITE(24056)), n3_21056, a2_21057}; call(G.hash_259, undefined, t37531, uint32_t(3)); });
}
Value w2207(const Call& c) { (void)c; const Value i_21039 = c.fn->held_()[0]; return Value(f2207(c[0], c[1], i_21039)); }
// pt 60646
Value f2235(double u_21300, double w__21301, Value x_21253, double K_21296, double S37_21295, double m3_21248, Value y_21254) { 
return listed({add(x_21253, Value((((u_21300 * K_21296) - (w__21301 * S37_21295)) * m3_21248))), Value((num(y_21254) - (((4.0 + (u_21300 * S37_21295)) + (w__21301 * K_21296)) * m3_21248)))});
}
// function 61228
Value w2271(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21515 = c.fn->held_()[2]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19757 = c.fn->held_()[4]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21514 = c.fn->held_()[11]; const double m3_21518 = num(c.fn->held_()[12]);  Value X_21541 = c[0]; Value i_21542 = c[1]; 
const Value t38536 = listOf(f2268(X_21541, PX_19791, zf_21515, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x_21543 = element(t38536, 0.0); Value y_21544 = element(t38536, 1.0);
(void)({ const Value t38537 = c2_19755->v; const Value t38538 = element(t38537, (truthy(i_21542) ? TX(116) : TX(117))); ({ const Value t38539[] = {x_21543, Value((num(y_21544) - (f2269(X_21541, g_21514, m3_21518) * 0.5)))}; call(t38538, t38537, t38539, uint32_t(2)); }); });
return undefined;
}
// function 61355
Value w2291(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21637 = c[0]; Value i_21638 = c[1]; 
return ({ const Value t38894 = c2_19755->v; const Value t38895 = element(t38894, (truthy(i_21638) ? TX(116) : TX(117))); ({ Arr* t38896 = array(1); spread(t38896, p_21637); const Value t38896r = call(t38895, t38894, t38896->a, uint32_t(t38896->n)); keep(t38896); t38896r; }); });
}
// street9 61518
Value f2300(Value t_21718, Box* near13_19899, Box* X02_19890, Box* X12_19891, Box* f3_19776, Box* dz_19768, Box* smear_19856, Box* PX_19791, Box* PY_19792, Value world_19757, Box* L3_19812, Box* glare2_19829, Box* c2_19755, Box* thick_19831, Box* line8_19851, Box* mo_19762, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* land2_19773, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
{ Box* X_21719 = box(Value((std::ceil((({ Value t38970 = ({ const Value t38969[] = {t_21718, near13_19899->v, Value(20.0)}; call(G.begins_375, undefined, t38969, uint32_t(3)); }); Jmax(num(t38970), (num(X02_19890->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t38968 = false;; t38968 = true) { if (t38968) { X_21719 = box(X_21719->v); (void)(X_21719->v = add(X_21719->v, Value(35.0)));
 } if (!({ Value t38972 = X_21719->v; less(t38972, Value(({ double t38971 = (num(get(t_21718, NM(76), SITE(24872))) - 20.0); Jmin(t38971, num(add(X12_19891->v, Value(14.0)))); })), 0); })) break;
{
Value z_21720 = add(f2401(X_21719->v, world_19757), Value(1.3)); double m3_21721 = (num(f3_19776->v) / num(add(z_21720, dz_19768->v))); double up6_21722 = 8.0; double soft9_21723 = ((num(smear_19856->v) * m3_21721) * 0.35); double q2_21724 = (1.0 / (1.0 + (soft9_21723 / 14.0)));
if (truthy(({ const Value t38973 = near13_19899->v; ({ const Value t38974[] = {Value(function(w2301, "", 1, {Value(reinterpret_cast<uint64_t>(X_21719), 0)}, 2))}; invoke(t38973, NM(56), SITE(24873), t38974, uint32_t(1)); }); }))) {
continue;
}
Value x_21725 = f2357(X_21719->v, z_21720, carX_19786, s2_19778, f3_19776, dz_19768); double y_21726 = f2358(({ const Value t38975 = world_19757; ({ const Value t38976[] = {X_21719->v}; invoke(t38975, NM(42), SITE(24874), t38976, uint32_t(1)); }); }), z_21720, yh_19788, H0_19785, f3_19776, dz_19768); double top3_21727 = (y_21726 - (up6_21722 * m3_21721));
Value on13_21728 = ({ const Value t38977[] = {L3_19812->v, ({ const Value t38978[] = {get(world_19757, NM(136), SITE(24875)), Value(1400.0), Value(Jround((num(X_21719->v) / 35.0)))}; call(G.hash_259, undefined, t38978, uint32_t(3)); })}; call(G.street_1914, undefined, t38977, uint32_t(2)); }); double fall3_21729 = (num(on13_21728) * (0.12 + (0.88 * num(glare2_19829->v))));
if (less(on13_21728, Value(0.01), 1)) {
{
double R4_21731 = (13.0 * m3_21721); Value g_21732 = ({ const Value t38979 = c2_19755->v; ({ const Value t38980[] = {x_21725, Value(y_21726), Value(0.0), x_21725, Value(y_21726), Value(R4_21731)}; invoke(t38979, NM(44), SITE(24876), t38980, uint32_t(6)); }); });
(void)({ const Value t38981 = g_21732; ({ const Value t38982[] = {Value(0.0), ({ const Value t38983[] = {G.WARM10_1950, Value((0.24 * fall3_21729))}; call(G.css2_1875, undefined, t38983, uint32_t(2)); })}; invoke(t38981, NM(45), SITE(24877), t38982, uint32_t(2)); }); });
(void)({ const Value t38984 = g_21732; ({ const Value t38985[] = {Value(0.5), ({ const Value t38986[] = {G.WARM10_1950, Value((0.08 * fall3_21729))}; call(G.css2_1875, undefined, t38986, uint32_t(2)); })}; invoke(t38984, NM(45), SITE(24878), t38985, uint32_t(2)); }); });
(void)({ const Value t38987 = g_21732; ({ const Value t38988[] = {Value(1.0), ({ const Value t38989[] = {G.WARM10_1950, Value(0.0)}; call(G.css2_1875, undefined, t38989, uint32_t(2)); })}; invoke(t38987, NM(45), SITE(24879), t38988, uint32_t(2)); }); });
(void)({ const Value t38990 = c2_19755->v; invoke(t38990, NM(35), SITE(24880), nullptr, uint32_t(0)); });
(void)({ const Value t38991 = c2_19755->v; ({ const Value t38992[] = {Value(0.0), Value(y_21726)}; invoke(t38991, NM(200), SITE(24881), t38992, uint32_t(2)); }); });
(void)({ const Value t38993 = c2_19755->v; ({ const Value t38994[] = {Value(1.0), Value(0.22)}; invoke(t38993, NM(175), SITE(24882), t38994, uint32_t(2)); }); });
(void)({ const Value t38995 = c2_19755->v; ({ const Value t38996[] = {Value(0.0), Value((-y_21726))}; invoke(t38995, NM(200), SITE(24883), t38996, uint32_t(2)); }); });
(void)({ const Value t38997 = g_21732; set(c2_19755->v, NM(27), t38997, SITE(24884)); t38997; });
(void)({ const Value t38998 = c2_19755->v; ({ const Value t38999[] = {Value((num(x_21725) - R4_21731)), Value((y_21726 - R4_21731)), Value((R4_21731 * 2.0)), Value((R4_21731 * 2.0))}; invoke(t38998, NM(46), SITE(24885), t38999, uint32_t(4)); }); });
(void)({ const Value t39000 = c2_19755->v; invoke(t39000, NM(40), SITE(24886), nullptr, uint32_t(0)); });
(void)({ Value t39001 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39002 = G.WARM10_1950; f2066(t39001, x_21725, (top3_21727 + 2.0), y_21726, (0.5 * m3_21721), ((6.0 * m3_21721) + soft9_21723), t39002, (((0.02 + (0.42 * num(thick_19831->v))) * fall3_21729) * q2_21724)); });
}
}
(void)({ Value t39006 = c2_19755->v; ({ const Value t39005 = ({ const Value t39003[] = {({ const Value t39004[] = {line8_19851->v, G.WHITE9_1951, Value(0.15)}; call(G.mixc2_1876, undefined, t39004, uint32_t(3)); }), Value((0.8 * q2_21724))}; call(G.css2_1875, undefined, t39003, uint32_t(2)); }); set(t39006, NM(178), t39005, SITE(24887)); t39005; }); });
(void)({ const double t39007 = (1.5 + (soft9_21723 * 0.3)); set(c2_19755->v, NM(182), Value(t39007), SITE(24888)); t39007; });
(void)({ const Value t39008 = c2_19755->v; invoke(t39008, NM(179), SITE(24889), nullptr, uint32_t(0)); });
(void)({ const Value t39009 = c2_19755->v; ({ const Value t39010[] = {x_21725, Value(y_21726)}; invoke(t39009, NM(186), SITE(24890), t39010, uint32_t(2)); }); });
(void)({ const Value t39011 = c2_19755->v; ({ const Value t39012[] = {x_21725, Value((top3_21727 + 1.0))}; invoke(t39011, NM(185), SITE(24891), t39012, uint32_t(2)); }); });
(void)({ const Value t39013 = c2_19755->v; invoke(t39013, NM(183), SITE(24892), nullptr, uint32_t(0)); });
(void)({ Value t39019 = c2_19755->v; ({ const Value t39018 = ({ const Value t39014[] = {({ const Value t39015[] = {line8_19851->v, ({ const Value t39016[] = {G.WARM10_1950, G.WHITE9_1951, Value(0.35)}; call(G.mixc2_1876, undefined, t39016, uint32_t(3)); }), on13_21728}; call(G.mixc2_1876, undefined, t39015, uint32_t(3)); }), ({ const Value t39017[] = {Value(q2_21724), Value((0.45 + (0.55 * q2_21724))), on13_21728}; call(G.mix3_256, undefined, t39017, uint32_t(3)); })}; call(G.css2_1875, undefined, t39014, uint32_t(2)); }); set(t39019, NM(27), t39018, SITE(24893)); t39018; }); });
(void)({ const Value t39020 = c2_19755->v; ({ const Value t39021[] = {Value(((num(x_21725) - (0.7 * m3_21721)) - (soft9_21723 / 2.0))), Value(top3_21727), Value(((1.4 * m3_21721) + soft9_21723)), Value(2.4)}; invoke(t39020, NM(46), SITE(24894), t39021, uint32_t(4)); }); });
if (less(on13_21728, Value(0.01), 1)) {
(void)({ Value t39022 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f2065(t39022, x_21725, top3_21727, (7.0 * m3_21721), G.WARM10_1950, ((0.75 * fall3_21729) * q2_21724)); });
}
if (less(on13_21728, Value(0.05), 1)) {
(void)({ Value t39024; t39024 = ({ const Value t39025 = mo_19762->v; if (t39025.none()) goto L39023; ({ const Value t39026[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), x_21725, Value((top3_21727 + 1.2)), Value(m3_21721), G.WARM10_1950, on13_21728}; invoke(t39025, NM(286), SITE(24895), t39026, uint32_t(6)); }); }); L39023: t39024; });
}
}
} }
return undefined;
}
// txt 61580
Value f2307(Value t_21764, Value x_21765, Value y_21766, Value col_21767, Value size2_21768, Value w2_21769, Box* c2_19755) { Globals& G = *now_; if (missing(size2_21768)) size2_21768 = Value(11.0); if (missing(w2_21769)) w2_21769 = Value(600.0); 
(void)({ Value t39241 = c2_19755->v; ({ const Value t39240 = ({ const Value t39239[] = {size2_21768, w2_21769}; call(G.F_31, undefined, t39239, uint32_t(2)); }); set(t39241, NM(26), t39240, SITE(25061)); t39240; }); });
(void)({ const Value t39242 = TX(11); set(c2_19755->v, NM(31), t39242, SITE(25062)); t39242; });
(void)({ const Value t39243 = col_21767; set(c2_19755->v, NM(27), t39243, SITE(25063)); t39243; });
(void)({ const Value t39244 = c2_19755->v; ({ const Value t39245[] = {t_21764, x_21765, y_21766}; invoke(t39244, NM(33), SITE(25064), t39245, uint32_t(3)); }); });
(void)({ const Value t39246 = TX(13); set(c2_19755->v, NM(31), t39246, SITE(25065)); t39246; });
return undefined;
}
Value w2307(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2307(c[0], c[1], c[2], c[3], c[4], c[5], c2_19755)); }
// mead 58054
Value f2369(Value q2_22204, Box* L3_19812) { Globals& G = *now_; 
return ({ const Value t40237[] = {q2_22204, get(L3_19812->v, NM(1379), SITE(25647))}; call(G.meadow_825, undefined, t40237, uint32_t(2)); });
}
// little 58635
Value w2425(const Call& c) { (void)c;   Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19757 = c.fn->held_()[5]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_19840 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19758 = c.fn->held_()[29]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19756 = c.fn->held_()[39]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19771 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22402 = c[0]; 
return f2228(q2_22402, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
// h4 67006
Value f2581(double n3_23339, Value sd_23333, double b_23334) { Globals& G = *now_; 
return ({ const Value t42174[] = {sd_23333, Value(1902.0), Value(((b_23334 * 40.0) + n3_23339))}; call(G.hash_259, undefined, t42174, uint32_t(3)); });
}
// glitterFronts 72542
Value f2704(Value K_24205, Value cells3_24206) { 
Value L3_24207 = get(K_24205, NM(191), SITE(28064)); Value d_24208 = get(L3_24207, NM(223), SITE(28065));
(void)({ const Value t43997[] = {K_24205, TX(2010), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2705, "", 7, {L3_24207, d_24208}, 2))}; call(cells3_24206, undefined, t43997, uint32_t(6)); });
return undefined;
}
Value w2704(const Call& c) { (void)c;  return Value(f2704(c[0], c[1])); }
// pick 75610
Value w2809(const Call& c) { (void)c;   const Value r_24931 = c.fn->held_()[0]; const double i_24924 = num(c.fn->held_()[1]);  Value l_24946 = c[0]; Value n3_24947 = c[1]; 
return element(l_24946, double(i32(({ Value t45679 = f2807(n3_24947, i_24924); (num(t45679) * num(lengthOf(l_24946, SITE(29109)))); })) | i32(0.0)));
}
// function 75696
Value w2822(const Call& c) { (void)c;   const double X_25061 = num(c.fn->held_()[0]);  Value q2_25073 = c[0]; 
return Value(((equal(get(q2_25073, NM(57), SITE(29244)), TX(61)) && less(Value(X_25061), add(get(q2_25073, NM(78), SITE(29245)), Value(70.0)), 1)) && (X_25061 < (num(get(q2_25073, NM(76), SITE(29246))) - 90.0))));
}
// function 78644
Value w2914(const Call& c) { (void)c;     Value e_25754 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25754) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25754) * 0.2))), Value(1.24)})});
}
// oldhouse 79297
Value f2951(Value K_26114, Value P15_26115, Value r_26116, Value mat5_26117, double i_26118, double W9_26119, double X_26120) { Globals& G = *now_; 
const Value t48093 = K_26114; needObject(t48093); Value L3_26121 = get(t48093, NM(191), SITE(30545)); bool big3_26122 = less(get(P15_26115, NM(264), SITE(30546)), Value(5.0), 1); double w_26123 = (W9_26119 + 0.03); double t_26124 = Jmod((Jmod(num(get(get(K_26114, NM(151), SITE(30547)), NM(152), SITE(30548))), 24.0) + 24.0), 24.0); bool open11_26125 = ((t_26124 > 6.5) && less(Value(t_26124), add(Value(21.6), ({ const Value t48094[] = {Value(5.0)}; call(r_26116, undefined, t48094, uint32_t(1)); })), 0)); double kind3_26126 = (less(({ const Value t48097[] = {Value(1.0)}; call(r_26116, undefined, t48097, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t48096[] = {Value(1.0)}; call(r_26116, undefined, t48096, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t48095[] = {Value(1.0)}; call(r_26116, undefined, t48095, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_26127 = ({ const Value t48098[] = {({ Value t48100 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t48100, double(i32((num(({ const Value t48099[] = {Value(2.0)}; call(r_26116, undefined, t48099, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48098, uint32_t(1)); }); Value tile_26128 = ({ const Value t48101[] = {({ Value t48103 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t48103, double(i32((num(({ const Value t48102[] = {Value(3.0)}; call(r_26116, undefined, t48102, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48101, uint32_t(1)); });

if ((kind3_26126 == 0.0)) {
{
Value wall5_26138 = ({ const Value t48104[] = {({ Value t48106 = G.OCHRE_2585; element(t48106, double(i32((num(({ const Value t48105[] = {Value(4.0)}; call(r_26116, undefined, t48105, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48104, uint32_t(1)); });
(void)({ const Value t48107 = P15_26115; ({ const Value t48108[] = {Value(0.0), Value(0.0), Value(w_26123), Value(6.3), wall5_26138}; invoke(t48107, NM(112), SITE(30549), t48108, uint32_t(5)); }); });
(void)f2952(0.5, (w_26123 - 0.5), 2.6, P15_26115, open11_26125, K_26114, L3_26121, wood4_26127, i_26118, mat5_26117, big3_26122, r_26116, X_26120, w_26123);
(void)({ const Value t48109 = P15_26115; ({ const Value t48110[] = {Value((-0.05)), Value(2.95), Value((w_26123 + 0.1)), Value(0.3), wood4_26127}; invoke(t48109, NM(112), SITE(30550), t48110, uint32_t(5)); }); });
(void)f2950(K_26114, P15_26115, 0.0, w_26123, 3.15, 0.55, 0.5, tile_26128, false);
(void)({ const Value t48111[] = {K_26114, P15_26115, Value((w_26123 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_26127, ({ const Value t48112[] = {Value(20.0)}; call(r_26116, undefined, t48112, uint32_t(1)); }), Value(big3_26122)}; call(G.louvre_2589, undefined, t48111, uint32_t(9)); });
(void)({ const Value t48113[] = {K_26114, P15_26115, Value((w_26123 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_26127, ({ const Value t48114[] = {Value(21.0)}; call(r_26116, undefined, t48114, uint32_t(1)); }), Value(big3_26122)}; call(G.louvre_2589, undefined, t48113, uint32_t(9)); });
if (less(({ const Value t48115[] = {Value(6.0)}; call(r_26116, undefined, t48115, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48116 = P15_26115; ({ const Value t48117[] = {Value(0.2), Value(3.8), Value((w_26123 - 0.4)), Value(0.12), wood4_26127}; invoke(t48116, NM(112), SITE(30551), t48117, uint32_t(5)); }); });
(void)({ const Value t48118 = P15_26115; ({ const Value t48119[] = {({ Arr* t48120 = array(2); t48120->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_26123 - 0.2)), Value(4.55)})})); spread(t48120, ({ const Value t48121 = global(NM(174), SITE(30552)); ({ const Value t48122[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2954, "", 2, {Value(w_26123)}, 2))}; invoke(t48121, NM(130), SITE(30553), t48122, uint32_t(2)); }); })); Value{t48120}; }), wood4_26127, Value(0.9)}; invoke(t48118, NM(275), SITE(30554), t48119, uint32_t(3)); }); });
}
}
(void)f2950(K_26114, P15_26115, 0.0, w_26123, 6.2, 1.9, 0.55, tile_26128, big3_26122);
if (less(({ const Value t48123[] = {Value(7.0)}; call(r_26116, undefined, t48123, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48124[] = {K_26114, P15_26115, Value((less(({ const Value t48125[] = {Value(8.0)}; call(r_26116, undefined, t48125, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_26123 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_26118) & i32(63.0))), mat5_26117}; call(G.bougain_2587, undefined, t48124, uint32_t(8)); });
}
{ double e_26141 = 0.0;
for (; (e_26141 < 3.0); (e_26141 = (e_26141 + 1.0))) {
if (less(({ const Value t48127[] = {Value(i_26118), Value(e_26141), Value(9.0)}; call(G.hash_259, undefined, t48127, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48128[] = {K_26114, P15_26115, Value((w_26123 * (0.2 + (0.3 * e_26141)))), Value(2.55), ({ Value t48130 = G.NEON3_2487; element(t48130, ({ Value t48129 = G.SILK_2586; element(t48129, Jmod(double(i32((i_26118 + e_26141)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2588, undefined, t48128, uint32_t(5)); });
}
} }
if ((big3_26122 && less(({ const Value t48131[] = {Value(9.0)}; call(r_26116, undefined, t48131, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t48132 = P15_26115; ({ const Value t48133[] = {Value((w_26123 * 0.28)), Value(3.36), Value((w_26123 * 0.44)), Value(0.5), ({ const Value t48134[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_26117, undefined, t48134, uint32_t(1)); })}; invoke(t48132, NM(112), SITE(30555), t48133, uint32_t(5)); }); });
(void)({ const Value t48135 = P15_26115; ({ const Value t48136[] = {({ Value t48138 = listed({TX(2091), TX(2092), TX(2093), TX(2094), TX(2095), TX(2096)}); element(t48138, double(i32((num(({ const Value t48137[] = {Value(10.0)}; call(r_26116, undefined, t48137, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_26123 / 2.0)), Value(3.46), Value(0.36), ({ const Value t48139 = K_26114; ({ const Value t48140[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t48139, NM(262), SITE(30556), t48140, uint32_t(2)); }); })}; invoke(t48135, NM(39), SITE(30557), t48136, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_26126 == 1.0)) {
{
Value wall5_26142 = ({ const Value t48141[] = {({ Value t48143 = G.WASH_2536; element(t48143, double(i32((num(({ const Value t48142[] = {Value(4.0)}; call(r_26116, undefined, t48142, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48141, uint32_t(1)); }); Value pale2_26143 = ({ const Value t48144[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_26117, undefined, t48144, uint32_t(1)); }); Value sh3_26144 = ({ const Value t48145[] = {({ Value t48147 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t48147, double(i32((num(({ const Value t48146[] = {Value(5.0)}; call(r_26116, undefined, t48146, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48145, uint32_t(1)); });
(void)({ const Value t48148 = P15_26115; ({ const Value t48149[] = {Value(0.0), Value(0.0), Value(w_26123), Value(8.1), wall5_26142}; invoke(t48148, NM(112), SITE(30558), t48149, uint32_t(5)); }); });
(void)f2952(0.7, (w_26123 - 0.7), 2.7, P15_26115, open11_26125, K_26114, L3_26121, wood4_26127, i_26118, mat5_26117, big3_26122, r_26116, X_26120, w_26123);
(void)({ const Value t48150 = P15_26115; ({ const Value t48151[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_26123 / 2.0)), Value(3.4)}), listed({Value((w_26123 - 0.5)), Value(3.3), Value((w_26123 - 0.45)), Value(2.6)}), listed({Value((w_26123 - 0.45)), Value(0.0)}), listed({Value(w_26123), Value(0.0)}), listed({Value(w_26123), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall5_26142}; invoke(t48150, NM(512), SITE(30559), t48151, uint32_t(2)); }); });
(void)({ const Value t48152 = P15_26115; ({ const Value t48153[] = {Value((-0.05)), Value(3.65), Value((w_26123 + 0.1)), Value(0.25), pale2_26143}; invoke(t48152, NM(112), SITE(30560), t48153, uint32_t(5)); }); });
{ double e_26145 = 0.0;
for (; (e_26145 < 3.0); (e_26145 = (e_26145 + 1.0))) {
{
double a2_26146 = (w_26123 * (0.13 + (0.27 * e_26145))); Value q2_26147 = ({ const Value t48155[] = {Value((20.0 + e_26145))}; call(r_26116, undefined, t48155, uint32_t(1)); });
(void)({ const Value t48156 = P15_26115; ({ const Value t48157[] = {Value(a2_26146), Value(4.0), Value((w_26123 * 0.2)), Value(0.7), ({ const Value t48158[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_26118, 3.0) + ((Jmod(i_26118, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_26117, undefined, t48158, uint32_t(1)); })}; invoke(t48156, NM(112), SITE(30561), t48157, uint32_t(5)); }); });
(void)({ const Value t48159 = P15_26115; ({ const Value t48160[] = {listed({listed({Value(a2_26146), Value(4.7)}), listed({Value(a2_26146), Value(6.3)}), listed({Value(a2_26146), Value(6.95), Value((a2_26146 + (w_26123 * 0.1))), Value(7.0)}), listed({Value((a2_26146 + (w_26123 * 0.2))), Value(6.95), Value((a2_26146 + (w_26123 * 0.2))), Value(6.3)}), listed({Value((a2_26146 + (w_26123 * 0.2))), Value(4.7)})}), (less(q2_26147, Value(0.5), 0) ? ({ const Value t48161[] = {K_26114, Value((num(q2_26147) * 2.0))}; call(G.pane3_2491, undefined, t48161, uint32_t(2)); }) : sh3_26144)}; invoke(t48159, NM(512), SITE(30562), t48160, uint32_t(2)); }); });
if (big3_26122) {
(void)({ const Value t48162 = P15_26115; ({ const Value t48163[] = {({ Arr* t48164 = array(2); t48164->push(listed({listed({Value((a2_26146 + (w_26123 * 0.1))), Value(4.7)}), listed({Value((a2_26146 + (w_26123 * 0.1))), Value(7.0)})})); spread(t48164, (less(q2_26147, Value(0.5), 0) ? Value(array()) : ({ const Value t48165 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t48166[] = {Value(function(w2955, "", 1, {Value(a2_26146), Value(w_26123)}, 2))}; invoke(t48165, NM(16), SITE(30563), t48166, uint32_t(1)); }); }))); Value{t48164}; }), ({ const Value t48167[] = {K_26114, Value(0.28)}; call(G.shade5_2569, undefined, t48167, uint32_t(2)); }), Value(0.6)}; invoke(t48162, NM(275), SITE(30564), t48163, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48168 = P15_26115; ({ const Value t48169[] = {Value((-0.12)), Value(7.95), Value((w_26123 + 0.24)), Value(0.4), pale2_26143}; invoke(t48168, NM(112), SITE(30565), t48169, uint32_t(5)); }); });
if (less(({ const Value t48170[] = {Value(6.0)}; call(r_26116, undefined, t48170, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48171 = P15_26115; ({ const Value t48172[] = {listed({listed({Value((w_26123 * 0.2)), Value(8.35)}), listed({Value((w_26123 * 0.3)), Value(9.3), Value((w_26123 / 2.0)), Value(9.4)}), listed({Value((w_26123 * 0.7)), Value(9.3), Value((w_26123 * 0.8)), Value(8.35)})}), wall5_26142}; invoke(t48171, NM(512), SITE(30566), t48172, uint32_t(2)); }); });
} else {
{
(void)({ const Value t48173 = P15_26115; ({ const Value t48174[] = {Value(0.0), Value(8.35), Value(w_26123), Value(0.7), wall5_26142}; invoke(t48173, NM(112), SITE(30567), t48174, uint32_t(5)); }); });
{ double e_26149 = 0.0;
for (; (e_26149 < 5.0); (e_26149 = (e_26149 + 1.0))) {
(void)({ const Value t48176 = P15_26115; ({ const Value t48177[] = {Value((0.3 + ((e_26149 * (w_26123 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_26143, Value(false)}; invoke(t48176, NM(112), SITE(30568), t48177, uint32_t(6)); }); });
} }
}
}
(void)f2950(K_26114, P15_26115, 0.1, (w_26123 - 0.2), 8.6, 1.1, 0.0, tile_26128, false);
if (less(({ const Value t48178[] = {Value(7.0)}; call(r_26116, undefined, t48178, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_26150 = ({ Value t48179 = G.NEON3_2487; element(t48179, element(G.SILK_2586, (Jmod(i_26118, 6.0) + ((Jmod(i_26118, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t48180(listed({Value(0.45), Value((w_26123 - 0.45))})); t48180.next();) { Value d_26151 = t48180.now();
(void)({ const Value t48181[] = {K_26114, P15_26115, d_26151, Value(2.4), q2_26150, Value(0.34)}; call(G.silk_2588, undefined, t48181, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_26126 == 2.0)) {
{
(void)({ const Value t48182 = P15_26115; ({ const Value t48183[] = {Value(0.0), Value(0.0), Value(w_26123), Value(2.9), ({ const Value t48184[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_26117, undefined, t48184, uint32_t(1)); })}; invoke(t48182, NM(112), SITE(30569), t48183, uint32_t(5)); }); });
(void)f2952(0.4, (w_26123 - 0.4), 2.3, P15_26115, open11_26125, K_26114, L3_26121, wood4_26127, i_26118, mat5_26117, big3_26122, r_26116, X_26120, w_26123);
(void)f2950(K_26114, P15_26115, (-0.1), (w_26123 + 0.2), 2.75, 2.2, 0.7, ({ const Value t48185[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_26117, undefined, t48185, uint32_t(1)); }), big3_26122);
if (big3_26122) {
{ double e_26152 = 0.0;
for (; (e_26152 < 4.0); (e_26152 = (e_26152 + 1.0))) {
(void)({ const Value t48187 = P15_26115; ({ const Value t48188[] = {({ const Value t48189[] = {Value(((i_26118 * 3.0) + e_26152)), Value((w_26123 * (0.2 + (0.22 * e_26152)))), Value((3.4 + (1.1 * num(({ const Value t48190[] = {Value(i_26118), Value(e_26152)}; call(G.hash_259, undefined, t48190, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t48189, uint32_t(7)); }), ({ const Value t48191[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_26117, undefined, t48191, uint32_t(1)); }), Value(false)}; invoke(t48187, NM(274), SITE(30570), t48188, uint32_t(3)); }); });
} }
}
{ double e_26153 = 0.0;
for (; (e_26153 < 2.0); (e_26153 = (e_26153 + 1.0))) {
(void)({ const Value t48193[] = {K_26114, P15_26115, Value((w_26123 * (0.3 + (0.4 * e_26153)))), Value(2.35), ({ Value t48195 = G.NEON3_2487; element(t48195, ({ Value t48194 = G.SILK_2586; element(t48194, Jmod(double(i32((i_26118 + e_26153)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2588, undefined, t48193, uint32_t(5)); });
} }
(void)({ const Value t48196 = P15_26115; ({ const Value t48197[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_26127}; invoke(t48196, NM(112), SITE(30571), t48197, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t48198 = P15_26115; ({ const Value t48199[] = {Value(0.0), Value(0.0), Value(w_26123), Value(7.4), ({ const Value t48200[] = {({ Value t48202 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t48202, double(i32((num(({ const Value t48201[] = {Value(30.0)}; call(r_26116, undefined, t48201, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26117, undefined, t48200, uint32_t(1)); })}; invoke(t48198, NM(112), SITE(30572), t48199, uint32_t(5)); }); });
(void)({ const Value t48203 = P15_26115; ({ const Value t48204[] = {Value(0.0), Value(7.3), Value(w_26123), Value(0.5), ({ const Value t48205[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26117, undefined, t48205, uint32_t(1)); })}; invoke(t48203, NM(112), SITE(30573), t48204, uint32_t(5)); }); });
(void)({ const Value t48206 = P15_26115; ({ const Value t48207[] = {Value(0.1), Value(3.6), Value((w_26123 - 0.2)), Value(0.3), ({ const Value t48208[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26117, undefined, t48208, uint32_t(1)); })}; invoke(t48206, NM(112), SITE(30574), t48207, uint32_t(5)); }); });
Value sh3_26154 = ({ const Value t48209[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_26117, undefined, t48209, uint32_t(1)); });
{ double e_26155 = 0.0;
for (; (e_26155 < 2.0); (e_26155 = (e_26155 + 1.0))) {
{
(void)({ const Value t48211[] = {K_26114, P15_26115, Value((w_26123 * (0.22 + (0.42 * e_26155)))), Value(4.4), Value(0.75), Value(2.0), sh3_26154, ({ const Value t48212[] = {Value((20.0 + e_26155))}; call(r_26116, undefined, t48212, uint32_t(1)); }), Value(big3_26122)}; call(G.louvre_2589, undefined, t48211, uint32_t(9)); });
(void)({ const Value t48213[] = {K_26114, P15_26115, Value((w_26123 * (0.22 + (0.42 * e_26155)))), Value(0.9), Value(0.75), Value(1.9), sh3_26154, ({ const Value t48214[] = {Value((23.0 + e_26155))}; call(r_26116, undefined, t48214, uint32_t(1)); }), Value(big3_26122)}; call(G.louvre_2589, undefined, t48213, uint32_t(9)); });
}
} }
(void)f2950(K_26114, P15_26115, 0.3, (w_26123 - 0.6), 7.8, 1.3, 0.1, tile_26128, big3_26122);
if (less(({ const Value t48215[] = {Value(27.0)}; call(r_26116, undefined, t48215, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48216[] = {K_26114, P15_26115, Value((less(({ const Value t48217[] = {Value(28.0)}; call(r_26116, undefined, t48217, uint32_t(1)); }), Value(0.6), 0) ? (w_26123 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t48218[] = {Value(29.0)}; call(r_26116, undefined, t48218, uint32_t(1)); }))))), Value(4.0), ({ const Value t48219[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_26117, undefined, t48219, uint32_t(1)); })}; call(G.plant4_2542, undefined, t48216, uint32_t(6)); });
} else {
if (less(({ const Value t48220[] = {Value(28.0)}; call(r_26116, undefined, t48220, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48221[] = {K_26114, P15_26115, Value((w_26123 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_26118) & i32(63.0))), mat5_26117}; call(G.bougain_2587, undefined, t48221, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 79592
Value w2978(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26372 = c.fn->held_()[0]; const Value y_26373 = c.fn->held_()[1]; const double m3_26360 = num(c.fn->held_()[2]); const Value ink2_26365 = c.fn->held_()[3];  Value K2_26378 = c[0]; 
return ({ const Value t48727[] = {K2_26378, x_26372, y_26373, Value(m3_26360), ink2_26365}; call(G.pen5_2492, undefined, t48727, uint32_t(5)); });
}
// function 81142
Value w3013(const Call& c) { (void)c;   const double a2_26703 = num(c.fn->held_()[0]);  Value __26705 = c[0]; Value k_26706 = c[1]; 
return listed({listed({Value(((a2_26703 + 0.3) + (num(k_26706) * 0.4))), Value(0.2)}), listed({Value(((a2_26703 + 0.3) + (num(k_26706) * 0.4))), Value(2.6)})});
}
// r 85121
Value f3037(double e_26917, Value world_26896, Value n3_26881, Box* i_26908) { Globals& G = *now_; 
return ({ const Value t49887[] = {get(world_26896, NM(136), SITE(31455)), Value(((1660.0 + e_26917) + (num(n3_26881) * 9.0))), i_26908->v}; call(G.hash_259, undefined, t49887, uint32_t(3)); });
}
// over13 85378
Value f3054(Value K_27159, Value n3_27160, Value z_27161, Value i0_27162, Value N8_27163, Value x02_27164, Value dx_27165, Value SP_27166, Value Y_27167) { Globals& G = *now_; 
if (truthy(({ const Value t50263[] = {K_27159, TX(233)}; call(G.either_2761, undefined, t50263, uint32_t(2)); }))) {
{
if (equal(z_27161, Value(3600.0))) {
(void)f3032(K_27159);
}
if (truthy(({ const Value t50267 = ({ const Value t50266 = ({ const Value t50264[] = {K_27159, TX(2126)}; call(G.either_2761, undefined, t50264, uint32_t(2)); }); truthy(t50266) ? t50266 : ({ const Value t50265[] = {K_27159, TX(2127)}; call(G.either_2761, undefined, t50265, uint32_t(2)); }); }); !truthy(t50267) ? t50267 : element(G.WALL2_2763, z_27161); }))) {
(void)f3034(K_27159, n3_27160, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167);
}
if (truthy(({ const bool t50271 = (equal(z_27161, Value(95.0)) || equal(z_27161, Value(68.0))); !t50271 ? Value(t50271) : ({ const Value t50270 = get(({ Value t50268 = get(K_27159, NM(399), SITE(31735)); element(t50268, get(K_27159, NM(400), SITE(31736))); }), NM(1326), SITE(31737)); truthy(t50270) ? t50270 : get(({ Value t50269 = get(K_27159, NM(399), SITE(31738)); element(t50269, get(K_27159, NM(402), SITE(31739))); }), NM(1326), SITE(31740)); }); }))) {
(void)f2891(K_27159, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167, G.SAND2_2734);
}
if (truthy(({ const bool t50273 = equal(z_27161, Value(95.0)); !t50273 ? Value(t50273) : ({ const Value t50272[] = {K_27159, TX(2126)}; call(G.either_2761, undefined, t50272, uint32_t(2)); }); }))) {
(void)f3039(K_27159);
}
}
}
if (truthy(({ const bool t50277 = (equal(z_27161, Value(3600.0)) || equal(z_27161, Value(7500.0))); !t50277 ? Value(t50277) : ({ const Value t50276 = ({ const Value t50274[] = {K_27159, TX(2078)}; call(G.either_2761, undefined, t50274, uint32_t(2)); }); truthy(t50276) ? t50276 : ({ const Value t50275[] = {K_27159, TX(61)}; call(G.either_2761, undefined, t50275, uint32_t(2)); }); }); }))) {
(void)f3036(K_27159, n3_27160, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167);
}
if (truthy(({ const Value t50278[] = {K_27159, TX(2129)}; call(G.either_2761, undefined, t50278, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2764, z_27161))) {
(void)f3047(K_27159, n3_27160, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167);
}
if (truthy(element(G.POOLS_2766, z_27161))) {
(void)f3049(K_27159, n3_27160, z_27161, i0_27162, N8_27163, dx_27165);
}
if (truthy(element(G.BLADES_2765, z_27161))) {
(void)f3051(K_27159, n3_27160, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167);
}
if (equal(z_27161, Value(68.0))) {
(void)f3042(K_27159);
}
}
}
if (truthy(({ const Value t50280 = ({ const Value t50279[] = {K_27159, TX(2130)}; call(G.either_2761, undefined, t50279, uint32_t(2)); }); !truthy(t50280) ? t50280 : element(G.ROWS_2_2767, z_27161); }))) {
(void)f3052(K_27159, n3_27160, z_27161, i0_27162, N8_27163, x02_27164, dx_27165, SP_27166, Y_27167);
}
return undefined;
}
Value w3054(const Call& c) { (void)c;  return Value(f3054(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// down5 90863
bool f3156(Value k_28042, Box* S37_27959) { 
return ((equal(element(get(S37_27959->v, NM(142), SITE(32987)), k_28042), Value(0.0)) && equal(element(get(S37_27959->v, NM(187), SITE(32988)), k_28042), Value(0.0))) && !truthy(element(get(S37_27959->v, NM(327), SITE(32989)), k_28042)));
}
// person3 92730
Value f3213(Value K_28476, Value X_28477, Value z_28478, Value o_28479, double up__28480) { Globals& G = *now_; if (missing(up__28480)) up__28480 = 0.0; 
if (truthy(get(K_28476, NM(1629), SITE(33547)))) {
return undefined;
}
Value x_28481 = ({ const Value t53338 = K_28476; ({ const Value t53339[] = {X_28477, z_28478}; invoke(t53338, NM(322), SITE(33548), t53339, uint32_t(2)); }); });
if ((less(x_28481, Value((num(get(get(K_28476, NM(112), SITE(33549)), NM(7), SITE(33550))) - 20.0)), 0) || less(x_28481, add(get(K_28476, NM(326), SITE(33551)), Value(20.0)), 1))) {
return undefined;
}
double m3_28482 = ({ Value t53340 = get(K_28476, NM(201), SITE(33552)); (num(t53340) / num(add(z_28478, get(K_28476, NM(313), SITE(33553))))); }); Value y_28483 = ({ const Value t53341 = K_28476; ({ const Value t53342[] = {add(({ const Value t53343 = get(K_28476, NM(149), SITE(33554)); ({ const Value t53344[] = {X_28477}; invoke(t53343, NM(42), SITE(33555), t53344, uint32_t(1)); }); }), Value(up__28480)), z_28478}; invoke(t53341, NM(323), SITE(33556), t53342, uint32_t(2)); }); }); Value n3_28484 = ({ const Value t53345 = get(o_28479, NM(1096), SITE(33557)); !t53345.none() ? t53345 : Value((0.74 * num(get(get(K_28476, NM(191), SITE(33558)), NM(223), SITE(33559))))); }); Value t_28485 = Value(function(w3214, "t", 1, {K_28476, n3_28484}, 2));
if ((less(get(get(K_28476, NM(191), SITE(33560)), NM(291), SITE(33561)), Value(0.05), 1) && !truthy(up__28480))) {
{
(void)({ Value t53349 = get(K_28476, NM(159), SITE(33565)); ({ const Value t53348 = ({ const Value t53346 = K_28476; ({ const Value t53347[] = {G.BLACK16_2996, Value((0.34 * num(get(get(K_28476, NM(191), SITE(33562)), NM(291), SITE(33563)))))}; invoke(t53346, NM(262), SITE(33564), t53347, uint32_t(2)); }); }); set(t53349, NM(27), t53348, SITE(33566)); t53348; }); });
(void)({ const Value t53350 = get(K_28476, NM(159), SITE(33567)); invoke(t53350, NM(179), SITE(33568), nullptr, uint32_t(0)); });
(void)({ const Value t53351 = get(K_28476, NM(159), SITE(33569)); ({ const Value t53352[] = {x_28481, y_28483, Value((0.4 * m3_28482)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU48_2994)}; invoke(t53351, NM(180), SITE(33570), t53352, uint32_t(7)); }); });
(void)({ const Value t53353 = get(K_28476, NM(159), SITE(33571)); invoke(t53353, NM(181), SITE(33572), nullptr, uint32_t(0)); });
}
}
(void)({ Value t53363 = get(K_28476, NM(159), SITE(33573)); f586(t53363, x_28481, y_28483, Value(m3_28482), ({ Obj* t53354 = object(5); copyInto(t53354, o_28479); t53354->put(NM(317), t_28485); t53354->put(NM(49), ({ const Value t53355 = K_28476; ({ const Value t53356[] = {({ const Value t53357 = K_28476; ({ const Value t53358[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28476, NM(191), SITE(33574)), NM(223), SITE(33575))}; invoke(t53357, NM(263), SITE(33576), t53358, uint32_t(3)); }); }), Value(0.62)}; invoke(t53355, NM(262), SITE(33577), t53356, uint32_t(2)); }); })); t53354->put(NM(153), ({ Value t53360 = get(K_28476, NM(153), SITE(33578)); add(t53360, ({ const Value t53359 = get(o_28479, NM(50), SITE(33579)); truthy(t53359) ? t53359 : Value(0.0); })); })); t53354->put(NM(152), ({ Value t53362 = get(K_28476, NM(153), SITE(33580)); add(t53362, ({ const Value t53361 = get(o_28479, NM(50), SITE(33581)); truthy(t53361) ? t53361 : Value(0.0); })); })); Value{t53354}; })); });
return undefined;
}
// table8 93082
Value f3264(Value K_28702, Value Q5_28703, double X_28704, double z_28705, bool taken_28706) { Globals& G = *now_; 
if (truthy(get(K_28702, NM(1629), SITE(33885)))) {
return undefined;
}
double m3_28707 = ({ Value t53879 = get(K_28702, NM(201), SITE(33886)); (num(t53879) / num(add(Value(z_28705), get(K_28702, NM(313), SITE(33887))))); }); Value P15_28708 = ({ const Value t53880[] = {K_28702, ({ const Value t53881 = K_28702; ({ const Value t53882[] = {Value(X_28704), Value(z_28705)}; invoke(t53881, NM(322), SITE(33888), t53882, uint32_t(2)); }); }), ({ const Value t53883 = K_28702; ({ const Value t53884[] = {add(({ const Value t53885 = Q5_28703; ({ const Value t53886[] = {Value(X_28704)}; invoke(t53885, NM(391), SITE(33889), t53886, uint32_t(1)); }); }), Value(0.3)), Value(z_28705)}; invoke(t53883, NM(323), SITE(33890), t53884, uint32_t(2)); }); }), Value(m3_28707), ({ const Value t53887 = K_28702; ({ const Value t53888[] = {get(K_28702, NM(49), SITE(33891)), Value(0.6)}; invoke(t53887, NM(262), SITE(33892), t53888, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t53880, uint32_t(5)); });
(void)({ const double t53889 = 0.8; set(get(K_28702, NM(159), SITE(33893)), NM(182), Value(t53889), SITE(33894)); t53889; });
for (Walk t53890(listed({Value((-1.0)), Value(1.0)})); t53890.next();) { Value s2_28711 = t53890.now();
(void)({ const Value t53891 = P15_28708; ({ const Value t53892[] = {listed({listed({listed({Value((num(s2_28711) * 0.75)), Value(0.0)}), listed({Value((num(s2_28711) * 0.75)), Value(0.46)}), listed({Value((num(s2_28711) * 1.02)), Value(0.46)}), listed({Value((num(s2_28711) * 1.06)), Value(0.95)})})}), f3265(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28702), Value(Jmax(1.0, (0.06 * m3_28707)))}; invoke(t53891, NM(275), SITE(33895), t53892, uint32_t(3)); }); });
}
if (taken_28706) {
{
double id_28712 = std::floor((num(({ const Value t53893[] = {Value(double(i32((X_28704 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t53893, uint32_t(2)); })) * 1000000.0));
(void)f3213(K_28702, Value((X_28704 - 0.8)), Value(z_28705), ({ Obj* t53894 = object(5); copyInto(t53894, f3210(Value(id_28712))); t53894->put(NM(143), element(listed({TX(1113), TX(1114), TX(1269)}), Jmod(id_28712, 3.0))); t53894->put(NM(144), Value(1.0)); t53894->put(NM(166), Value(0.0)); t53894->put(NM(50), Value(id_28712)); Value{t53894}; }), -0.0);
if (truthy(Jmod(id_28712, 4.0))) {
(void)f3213(K_28702, Value((X_28704 + 0.8)), Value(z_28705), ({ Obj* t53895 = object(5); copyInto(t53895, f3210(Value((id_28712 + 3.0)))); t53895->put(NM(143), element(listed({TX(1114), TX(1113)}), Jmod(id_28712, 2.0))); t53895->put(NM(144), Value((-1.0))); t53895->put(NM(166), Value(0.0)); t53895->put(NM(50), Value((id_28712 + 2.0))); Value{t53895}; }), 0.0);
}
}
}
(void)({ const Value t53896 = P15_28708; ({ const Value t53897[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3265(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28702), Value(true)}; invoke(t53896, NM(112), SITE(33896), t53897, uint32_t(6)); }); });
(void)({ const Value t53898 = P15_28708; ({ const Value t53899[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3265(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28702), Value(Jmax(1.0, (0.07 * m3_28707)))}; invoke(t53898, NM(275), SITE(33897), t53899, uint32_t(3)); }); });
return undefined;
}
// crane 93667
Value f3320(Value K_29089, Value Q5_29090, double z_29091, double H6_29092) { Globals& G = *now_; 
if (truthy(get(K_29089, NM(1629), SITE(34466)))) {
{
(void)({ const Value t54943 = K_29089; ({ const Value t54944[] = {TX(2238), made(SHAPE(505), {Value(z_29091), Value(H6_29092)})}; invoke(t54943, NM(1629), SITE(34467), t54944, uint32_t(2)); }); });
return undefined;
}
}
const Value t54945 = K_29089; needObject(t54945); Value c2_29093 = get(t54945, NM(159), SITE(34468)); Value f3_29094 = get(t54945, NM(201), SITE(34469)); Value dz_29095 = get(t54945, NM(313), SITE(34470)); Value time_29096 = get(t54945, NM(153), SITE(34471)); double m3_29097 = (num(f3_29094) / num(add(Value(z_29091), dz_29095))); const Value t54947 = listOf(({ const Value t54946[] = {K_29089, Value(z_29091), Value(40.0)}; call(G.span3_2998, undefined, t54946, uint32_t(3)); })); Value x02_29098 = element(t54947, 0.0); Value x12_29099 = element(t54947, 1.0); double a2_29100 = Jmax(num(x02_29098), num(add(({ const Value t54948 = Q5_29090; ({ const Value t54949[] = {Value(z_29091)}; invoke(t54948, NM(125), SITE(34472), t54949, uint32_t(1)); }); }), Value(4.0)))); double b_29101 = Jmin(num(x12_29099), (num(({ const Value t54950 = Q5_29090; ({ const Value t54951[] = {Value(z_29091)}; invoke(t54950, NM(126), SITE(34473), t54951, uint32_t(1)); }); })) - 4.0));
if ((b_29101 <= a2_29100)) {
return undefined;
}

(void)({ const Value t54952 = f3322(listed({Value(146.0), Value(148.0), Value(148.0)}), K_29089); set(c2_29093, NM(178), t54952, SITE(34474)); t54952; });
(void)({ const double t54953 = Jmax(1.4, (1.5 * m3_29097)); set(c2_29093, NM(182), Value(t54953), SITE(34475)); t54953; });
(void)({ const Value t54954 = c2_29093; invoke(t54954, NM(179), SITE(34476), nullptr, uint32_t(0)); });
(void)({ const Value t54955 = c2_29093; ({ const Value t54956[] = {({ const Value t54957 = K_29089; ({ const Value t54958[] = {Value(a2_29100), Value(z_29091)}; invoke(t54957, NM(322), SITE(34477), t54958, uint32_t(2)); }); }), f3321(a2_29100, H6_29092, K_29089, Q5_29090, z_29091)}; invoke(t54955, NM(186), SITE(34478), t54956, uint32_t(2)); }); });
(void)({ const Value t54959 = c2_29093; ({ const Value t54960[] = {({ const Value t54961 = K_29089; ({ const Value t54962[] = {Value(b_29101), Value(z_29091)}; invoke(t54961, NM(322), SITE(34479), t54962, uint32_t(2)); }); }), f3321(b_29101, H6_29092, K_29089, Q5_29090, z_29091)}; invoke(t54959, NM(185), SITE(34480), t54960, uint32_t(2)); }); });
{ double X_29108 = (std::ceil((a2_29100 / 64.0)) * 64.0);
for (; (X_29108 < b_29101); (void)(X_29108 = (X_29108 + 64.0))) {
{
(void)({ const Value t54964 = c2_29093; ({ const Value t54965[] = {({ const Value t54966 = K_29089; ({ const Value t54967[] = {Value(X_29108), Value(z_29091)}; invoke(t54966, NM(322), SITE(34481), t54967, uint32_t(2)); }); }), f3321(X_29108, H6_29092, K_29089, Q5_29090, z_29091)}; invoke(t54964, NM(186), SITE(34482), t54965, uint32_t(2)); }); });
(void)({ const Value t54968 = c2_29093; ({ const Value t54969[] = {({ const Value t54970 = K_29089; ({ const Value t54971[] = {Value(X_29108), Value(z_29091)}; invoke(t54970, NM(322), SITE(34483), t54971, uint32_t(2)); }); }), f3321(X_29108, 0.0, K_29089, Q5_29090, z_29091)}; invoke(t54968, NM(185), SITE(34484), t54969, uint32_t(2)); }); });
}
} }
(void)({ const Value t54972 = c2_29093; invoke(t54972, NM(183), SITE(34485), nullptr, uint32_t(0)); });
double G17_29104 = 230.0;
{ double i_29109 = std::floor((num(x02_29098) / G17_29104));
for (; ({ double t54974 = i_29109; (t54974 <= std::ceil((num(x12_29099) / G17_29104))); }); (i_29109 = (i_29109 + 1.0))) {
{
Value r_29110 = ({ const Value t54975[] = {get(Q5_29090, NM(136), SITE(34486)), Value(7670.0), Value(double(i32(z_29091) | i32(0.0))), Value(i_29109)}; call(G.hash_259, undefined, t54975, uint32_t(4)); }); double u_29111 = std::sin(({ double t54976 = (num(time_29096) * 0.07); (t54976 + (num(r_29110) * 20.0)); })); double X_29112 = (((i_29109 + 0.5) * G17_29104) + (74.0 * u_29111)); double drop3_29113 = (H6_29092 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t54977 = (num(time_29096) * 0.11); (t54977 + (num(r_29110) * 9.0)); })))))));
if ((less(Value(X_29112), add(({ const Value t54978 = Q5_29090; ({ const Value t54979[] = {Value(z_29091)}; invoke(t54978, NM(125), SITE(34487), t54979, uint32_t(1)); }); }), Value(12.0)), 0) || (X_29112 > (num(({ const Value t54980 = Q5_29090; ({ const Value t54981[] = {Value(z_29091)}; invoke(t54980, NM(126), SITE(34488), t54981, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_29114 = ({ const Value t54982[] = {K_29089, ({ const Value t54983 = K_29089; ({ const Value t54984[] = {Value(X_29112), Value(z_29091)}; invoke(t54983, NM(322), SITE(34489), t54984, uint32_t(2)); }); }), f3321(X_29112, H6_29092, K_29089, Q5_29090, z_29091), Value(m3_29097), ({ const Value t54985 = K_29089; ({ const Value t54986[] = {get(K_29089, NM(49), SITE(34490)), Value(0.7)}; invoke(t54985, NM(262), SITE(34491), t54986, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t54982, uint32_t(5)); });
(void)({ const double t54987 = 0.8; set(c2_29093, NM(182), Value(t54987), SITE(34492)); t54987; });
(void)({ const Value t54988 = P15_29114; ({ const Value t54989[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3322(listed({Value(222.0), Value(160.0), Value(62.0)}), K_29089)}; invoke(t54988, NM(112), SITE(34493), t54989, uint32_t(5)); }); });
(void)({ const Value t54990 = P15_29114; ({ const Value t54991[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_29113))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_29113))})})}), null, Value(1.0)}; invoke(t54990, NM(275), SITE(34494), t54991, uint32_t(3)); }); });
(void)({ const Value t54992 = P15_29114; ({ const Value t54993[] = {Value((-3.4)), Value(((-drop3_29113) - 2.8)), Value(6.8), Value(2.8), f3322(({ Value t54994 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t54994, Jmod(std::fabs(i_29109), 3.0)); }), K_29089)}; invoke(t54992, NM(112), SITE(34495), t54993, uint32_t(5)); }); });
bool on__29115 = (Jmod(num(add(Value((num(time_29096) * 0.8)), r_29110)), 1.0) < 0.3);
(void)({ const Value t54997 = ({ const Value t54995 = K_29089; ({ const Value t54996[] = {G.AMBER_2945, Value((on__29115 ? 1.0 : 0.3))}; invoke(t54995, NM(262), SITE(34496), t54996, uint32_t(2)); }); }); set(c2_29093, NM(27), t54997, SITE(34497)); t54997; });
(void)({ const Value t54998 = c2_29093; ({ const Value t54999[] = {Value((num(({ const Value t55000 = P15_29114; ({ const Value t55001[] = {Value(0.0)}; invoke(t55000, NM(113), SITE(34498), t55001, uint32_t(1)); }); })) - 1.2)), ({ const Value t55002 = P15_29114; ({ const Value t55003[] = {Value(1.8)}; invoke(t55002, NM(270), SITE(34499), t55003, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t54998, NM(46), SITE(34500), t54999, uint32_t(4)); }); });
if (on__29115) {
(void)({ const Value t55004[] = {K_29089, ({ const Value t55005 = P15_29114; ({ const Value t55006[] = {Value(0.0)}; invoke(t55005, NM(113), SITE(34501), t55006, uint32_t(1)); }); }), ({ const Value t55007 = P15_29114; ({ const Value t55008[] = {Value(1.8)}; invoke(t55007, NM(270), SITE(34502), t55008, uint32_t(1)); }); }), Value(9.0), G.AMBER_2945, Value(0.6)}; call(G.glow3_2493, undefined, t55004, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 98216
Value w3548(const Call& c) { (void)c;   const Value z_30774 = c.fn->held_()[0]; const Value world_30785 = c.fn->held_()[1];  Value q2_30825 = c[0]; 
return Value(((((equal(get(q2_30825, NM(57), SITE(36812)), TX(204)) && ({ Value t58704 = get(q2_30825, NM(138), SITE(36813)); less(t58704, Value((num(z_30774) * 0.8)), 3); })) && less(get(q2_30825, NM(138), SITE(36814)), Value(2000.0), 0)) && !truthy(({ const Value t58705 = get(get(world_30785, NM(79), SITE(36815)), NM(1464), SITE(36816)); ({ const Value t58706[] = {get(q2_30825, NM(115), SITE(36817))}; invoke(t58705, NM(58), SITE(36818), t58706, uint32_t(1)); }); }))) && !equal(get(q2_30825, NM(115), SITE(36819)), TX(2287))));
}
// function 98935
Value w3616(const Call& c) { (void)c;     Value v_31343 = c[0]; 
return Value((num(v_31343) * 0.9));
}
// scramble 99990
Value f3715(Value K_31988, Value i_31989, Value T5_31990) { Globals& G = *now_; 
Value P15_31991 = ({ const Value t61507[] = {K_31988, T5_31990}; call(G.at7_3331, undefined, t61507, uint32_t(2)); }); Value f3_31992 = ({ const Value t61508[] = {K_31988}; call(G.near6_2489, undefined, t61508, uint32_t(1)); }); const Value t61509 = K_31988; needObject(t61509); Value L3_31993 = get(t61509, NM(191), SITE(38199)); Value c2_31994 = get(t61509, NM(159), SITE(38200)); Value s2_31995 = get(i_31989, NM(136), SITE(38201)); const Value t61510 = T5_31990; needObject(t61510); Value r_31996 = get(t61510, NM(157), SITE(38202));
(void)({ const Value t61511 = P15_31991; ({ const Value t61512[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61513[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_31992, undefined, t61513, uint32_t(1)); })}; invoke(t61511, NM(112), SITE(38203), t61512, uint32_t(5)); }); });
(void)({ const Value t61514[] = {K_31988, P15_31991, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_31995, made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3231, undefined, t61514, uint32_t(10)); });
(void)({ const Value t61515[] = {K_31988, P15_31991, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_31995}; call(G.face2_3340, undefined, t61515, uint32_t(8)); });
(void)({ const Value t61516[] = {K_31988, P15_31991, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_31995, Value(3.0))}; call(G.face2_3340, undefined, t61516, uint32_t(8)); });
{ double e_32002 = 0.0;
for (; (e_32002 < 4.0); (e_32002 = (e_32002 + 1.0))) {
(void)({ const Value t61518[] = {K_31988, P15_31991, Value(((-16.4) + (e_32002 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61519[] = {get(G.WORD_3221, NM(1042), SITE(38204)), ({ const Value t61520[] = {Value((20.0 + e_32002))}; call(r_31996, undefined, t61520, uint32_t(1)); })}; call(G.pickOf3_3279, undefined, t61519, uint32_t(2)); }), ({ Value t61522 = G.BAND_3211; element(t61522, ({ const Value t61521[] = {add(s2_31995, Value(e_32002)), Value(8.0)}; call(G.mod2_3278, undefined, t61521, uint32_t(2)); })); }), made(SHAPE(579), {Value(1.0)})}; call(G.plate4_3230, undefined, t61518, uint32_t(9)); });
} }
(void)({ const Value t61523 = P15_31991; ({ const Value t61524[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61525[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31992, undefined, t61525, uint32_t(1)); })}; invoke(t61523, NM(112), SITE(38205), t61524, uint32_t(5)); }); });
(void)({ const Value t61526[] = {K_31988, P15_31991, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_31995, Value(9.0)), made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3231, undefined, t61526, uint32_t(10)); });
(void)({ const Value t61527[] = {K_31988, P15_31991, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_31995, Value(6.0))}; call(G.face2_3340, undefined, t61527, uint32_t(8)); });
(void)({ const Value t61528[] = {K_31988, P15_31991, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61529[] = {get(G.WORD_3221, NM(1676), SITE(38206)), ({ const Value t61530[] = {Value(3.0)}; call(r_31996, undefined, t61530, uint32_t(1)); })}; call(G.pickOf3_3279, undefined, t61529, uint32_t(2)); }), ({ Value t61532 = G.BAND_3211; element(t61532, ({ const Value t61531[] = {add(s2_31995, Value(2.0)), Value(8.0)}; call(G.mod2_3278, undefined, t61531, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3230, undefined, t61528, uint32_t(9)); });
Value g_31997 = ({ const Value t61533 = c2_31994; ({ const Value t61534[] = {({ const Value t61535 = P15_31991; ({ const Value t61536[] = {Value((-9.0))}; invoke(t61535, NM(113), SITE(38207), t61536, uint32_t(1)); }); }), Value(0.0), ({ const Value t61537 = P15_31991; ({ const Value t61538[] = {Value(9.0)}; invoke(t61537, NM(113), SITE(38208), t61538, uint32_t(1)); }); }), Value(0.0)}; invoke(t61533, NM(294), SITE(38209), t61534, uint32_t(4)); }); }); Value ga_31998 = ({ const Value t61539 = L3_31993; ({ const Value t61540[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61539, NM(296), SITE(38210), t61540, uint32_t(1)); }); }); Value hi_31999 = ({ const Value t61541 = K_31988; ({ const Value t61542[] = {ga_31998, get(L3_31993, NM(302), SITE(38211)), Value(0.45)}; invoke(t61541, NM(263), SITE(38212), t61542, uint32_t(3)); }); });
(void)({ const Value t61543 = g_31997; ({ const Value t61544[] = {Value(0.0), ({ const Value t61545 = K_31988; ({ const Value t61546[] = {({ const Value t61547 = K_31988; ({ const Value t61548[] = {ga_31998, G.BLACK20_3207, Value(0.3)}; invoke(t61547, NM(263), SITE(38213), t61548, uint32_t(3)); }); })}; invoke(t61545, NM(262), SITE(38214), t61546, uint32_t(1)); }); })}; invoke(t61543, NM(45), SITE(38215), t61544, uint32_t(2)); }); });
(void)({ const Value t61549 = g_31997; ({ const Value t61550[] = {Value(0.36), ({ const Value t61551 = K_31988; ({ const Value t61552[] = {hi_31999}; invoke(t61551, NM(262), SITE(38216), t61552, uint32_t(1)); }); })}; invoke(t61549, NM(45), SITE(38217), t61550, uint32_t(2)); }); });
(void)({ const Value t61553 = g_31997; ({ const Value t61554[] = {Value(1.0), ({ const Value t61555 = K_31988; ({ const Value t61556[] = {({ const Value t61557 = K_31988; ({ const Value t61558[] = {ga_31998, G.BLACK20_3207, Value(0.34)}; invoke(t61557, NM(263), SITE(38218), t61558, uint32_t(3)); }); })}; invoke(t61555, NM(262), SITE(38219), t61556, uint32_t(1)); }); })}; invoke(t61553, NM(45), SITE(38220), t61554, uint32_t(2)); }); });
(void)({ const Value t61559 = P15_31991; ({ const Value t61560[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_31997}; invoke(t61559, NM(112), SITE(38221), t61560, uint32_t(5)); }); });
{ double e_32003 = 1.0;
for (; (e_32003 < 9.0); (e_32003 = (e_32003 + 1.0))) {
(void)({ const Value t61562 = P15_31991; ({ const Value t61563[] = {Value((-9.0)), Value((e_32003 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61564[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_31992, undefined, t61564, uint32_t(1)); }), Value(false)}; invoke(t61562, NM(112), SITE(38222), t61563, uint32_t(6)); }); });
} }
if (less(({ const Value t61565[] = {K_31988}; call(G.eve3_3224, undefined, t61565, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_32004 = 0.0;
for (; (e_32004 < 8.0); (e_32004 = (e_32004 + 1.0))) {
if (((e_32004 < 3.0) || less(({ const Value t61567[] = {Value((30.0 + e_32004))}; call(r_31996, undefined, t61567, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61568 = P15_31991; ({ const Value t61569[] = {Value((-9.0)), Value(((e_32004 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61570 = K_31988; ({ const Value t61571[] = {({ const Value t61572 = K_31988; ({ const Value t61573[] = {G.WARM24_3205, G.COOL5_3206, ({ const Value t61574[] = {Value((40.0 + e_32004))}; call(r_31996, undefined, t61574, uint32_t(1)); })}; invoke(t61572, NM(263), SITE(38223), t61573, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61575[] = {K_31988}; call(G.eve3_3224, undefined, t61575, uint32_t(1)); }))))}; invoke(t61570, NM(262), SITE(38224), t61571, uint32_t(2)); }); }), Value(false)}; invoke(t61568, NM(112), SITE(38225), t61569, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61576[] = {K_31988, P15_31991, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61578 = listed({TX(2379), TX(2380), TX(2381)}); element(t61578, ({ const Value t61577[] = {s2_31995, Value(3.0)}; call(G.mod2_3278, undefined, t61577, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3230, undefined, t61576, uint32_t(9)); });
(void)({ const Value t61579 = P15_31991; ({ const Value t61580[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61581 = K_31988; ({ const Value t61582[] = {({ const Value t61583 = K_31988; ({ const Value t61584[] = {({ const Value t61585 = L3_31993; ({ const Value t61586[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61585, NM(296), SITE(38226), t61586, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61587[] = {K_31988}; call(G.eve3_3224, undefined, t61587, uint32_t(1)); })))))}; invoke(t61583, NM(263), SITE(38227), t61584, uint32_t(3)); }); })}; invoke(t61581, NM(262), SITE(38228), t61582, uint32_t(1)); }); })}; invoke(t61579, NM(112), SITE(38229), t61580, uint32_t(5)); }); });
(void)({ const Value t61588 = P15_31991; ({ const Value t61589[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61590[] = {K_31988, ({ Value t61592 = G.BAND_3211; element(t61592, ({ const Value t61591[] = {s2_31995, Value(8.0)}; call(G.mod2_3278, undefined, t61591, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3226, undefined, t61590, uint32_t(3)); })}; invoke(t61588, NM(112), SITE(38230), t61589, uint32_t(5)); }); });
(void)({ const Value t61593 = P15_31991; ({ const Value t61594[] = {({ const Value t61595[] = {get(G.WORD_3221, NM(899), SITE(38231)), ({ const Value t61596[] = {Value(4.0)}; call(r_31996, undefined, t61596, uint32_t(1)); })}; call(G.pickOf3_3279, undefined, t61595, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61597 = K_31988; ({ const Value t61598[] = {G.WHITE24_3204, Value(0.95)}; invoke(t61597, NM(262), SITE(38232), t61598, uint32_t(2)); }); })}; invoke(t61593, NM(39), SITE(38233), t61594, uint32_t(5)); }); });
(void)({ const Value t61599 = P15_31991; ({ const Value t61600[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61601[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_31992, undefined, t61601, uint32_t(1)); })}; invoke(t61599, NM(112), SITE(38234), t61600, uint32_t(5)); }); });
(void)({ const Value t61602 = P15_31991; ({ const Value t61603[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61604 = K_31988; ({ const Value t61605[] = {({ const Value t61606 = K_31988; ({ const Value t61607[] = {({ const Value t61608 = L3_31993; ({ const Value t61609[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61608, NM(296), SITE(38235), t61609, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61610[] = {K_31988}; call(G.eve3_3224, undefined, t61610, uint32_t(1)); })))))}; invoke(t61606, NM(263), SITE(38236), t61607, uint32_t(3)); }); })}; invoke(t61604, NM(262), SITE(38237), t61605, uint32_t(1)); }); })}; invoke(t61602, NM(112), SITE(38238), t61603, uint32_t(5)); }); });
double y_32000 = (-1.05);
(void)({ const Value t61611 = P15_31991; ({ const Value t61612[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61613[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_31992, undefined, t61613, uint32_t(1)); }), Value(false)}; invoke(t61611, NM(274), SITE(38239), t61612, uint32_t(3)); }); });
{ double e_32005 = 0.0;
for (; (e_32005 < 11.0); (e_32005 = (e_32005 + 1.0))) {
{
double x_32006 = ((-8.2) + (e_32005 * 1.62));
(void)({ const Value t61615 = P15_31991; ({ const Value t61616[] = {listed({listed({Value(x_32006), Value((-0.16))}), listed({Value((x_32006 + 0.8)), Value((-0.16))}), listed({Value(((x_32006 + 0.8) + ((x_32006 + 0.8) * 0.12))), Value(y_32000)}), listed({Value((x_32006 + (x_32006 * 0.12))), Value(y_32000)})}), ({ const Value t61617[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_31992, undefined, t61617, uint32_t(1)); }), Value(false)}; invoke(t61615, NM(274), SITE(38240), t61616, uint32_t(3)); }); });
}
} }
double walk6_32001 = Jmod(num(({ double t61619 = (num(get(K_31988, NM(153), SITE(38241))) * 0.036); add(Value(t61619), ({ const Value t61618[] = {Value(5.0)}; call(r_31996, undefined, t61618, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61620[] = {K_31988, Value((num(get(i_31989, NM(78), SITE(38242))) - 13.0)), Value((num(get(i_31989, NM(138), SITE(38243))) - 0.6)), Value(6.0), s2_31995, Value(7.0)}; call(G.crowd_3333, undefined, t61620, uint32_t(6)); });
(void)({ const Value t61621[] = {K_31988, add(get(i_31989, NM(78), SITE(38244)), Value(13.0)), Value((num(get(i_31989, NM(138), SITE(38245))) - 0.6)), Value(6.0), add(s2_31995, Value(1.0)), Value(7.0)}; call(G.crowd_3333, undefined, t61621, uint32_t(6)); });
{ double e_32007 = 0.0;
for (; (e_32007 < 9.0); (e_32007 = (e_32007 + 1.0))) {
{
double d_32008 = (truthy(double(i32(e_32007) & i32(1.0))) ? 1.0 : (-1.0)); double u_32009 = (((walk6_32001 * 34.0) - 4.0) - (2.4 * num(({ const Value t61623[] = {s2_31995, Value(e_32007), Value(8.0)}; call(G.hash_259, undefined, t61623, uint32_t(3)); })))); Value a2_32010 = ({ const Value t61624[] = {Value(u_32009), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3274, undefined, t61624, uint32_t(4)); });
if (less(a2_32010, Value(0.02), 1)) {
{
Value g0_32011 = get(c2_31994, NM(30), SITE(38246));
(void)({ const double t61625 = (num(g0_32011) * num(a2_32010)); set(c2_31994, NM(30), Value(t61625), SITE(38247)); t61625; });
(void)({ const Value t61626 = K_31988; ({ const Value t61627[] = {add(get(i_31989, NM(78), SITE(38248)), Value((d_32008 * (u_32009 - 13.0)))), Value(({ double t61628 = (num(get(i_31989, NM(138), SITE(38249))) - 0.3); (t61628 - (0.5 * Jmod(e_32007, 3.0))); })), ({ Obj* t61629 = object(4); copyInto(t61629, ({ const Value t61630 = K_31988; ({ const Value t61631[] = {Value(({ double t61632 = (num(s2_31995) * 3.0); (t61632 + e_32007); }))}; invoke(t61630, NM(378), SITE(38250), t61631, uint32_t(1)); }); })); t61629->put(NM(144), Value(d_32008)); t61629->put(NM(141), Value(((u_32009 / 0.72) * M_PI))); t61629->put(NM(58), ((Jmod(e_32007, 4.0) == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t61629}; })}; invoke(t61626, NM(156), SITE(38251), t61627, uint32_t(3)); }); });
(void)({ const Value t61633 = g0_32011; set(c2_31994, NM(30), t61633, SITE(38252)); t61633; });
}
}
}
} }
(void)f3716(K_31988, P15_31991, (-10.6), 0.0, s2_31995);
(void)f3716(K_31988, P15_31991, 10.6, 1.0, s2_31995);
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0], c[1], c[2])); }
// commuter 100333
Value f3741(Value K_32250, Value P15_32251, double x_32252, double dir_32253, bool head6_32254, bool tail3_32255, Value k_32256) { Globals& G = *now_; 
Value f3_32257 = ({ const Value t62321[] = {K_32250}; call(G.near6_2489, undefined, t62321, uint32_t(1)); }); Value q2_32258 = ({ Value t62322 = G.LINE2_3343; element(t62322, double(i32(num(k_32256)) & i32(3.0))); }); const Value t62323 = K_32250; needObject(t62323); Value L3_32259 = get(t62323, NM(191), SITE(38550)); double a2_32260 = (x_32252 - 9.9);
if ((({ Value t62326 = ({ const Value t62324 = P15_32251; ({ const Value t62325[] = {Value((a2_32260 + 20.0))}; invoke(t62324, NM(113), SITE(38551), t62325, uint32_t(1)); }); }); less(t62326, Value((num(get(get(K_32250, NM(112), SITE(38552)), NM(7), SITE(38553))) - 5.0)), 0); }) || ({ Value t62329 = ({ const Value t62327 = P15_32251; ({ const Value t62328[] = {Value(a2_32260)}; invoke(t62327, NM(113), SITE(38554), t62328, uint32_t(1)); }); }); less(t62329, add(get(K_32250, NM(326), SITE(38555)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62330 = P15_32251; ({ const Value t62331[] = {Value(a2_32260), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62332[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_32257, undefined, t62332, uint32_t(1)); })}; invoke(t62330, NM(112), SITE(38556), t62331, uint32_t(5)); }); });
(void)({ const Value t62333 = P15_32251; ({ const Value t62334[] = {Value(a2_32260), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62335[] = {q2_32258}; call(f3_32257, undefined, t62335, uint32_t(1)); }), Value(false)}; invoke(t62333, NM(112), SITE(38557), t62334, uint32_t(6)); }); });
(void)({ const Value t62336 = P15_32251; ({ const Value t62337[] = {Value(a2_32260), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62338[] = {q2_32258}; call(f3_32257, undefined, t62338, uint32_t(1)); }), Value(false)}; invoke(t62336, NM(112), SITE(38558), t62337, uint32_t(6)); }); });
Value l_32261 = ({ const Value t62339 = K_32250; ({ const Value t62340[] = {({ const Value t62341 = K_32250; ({ const Value t62342[] = {({ const Value t62343 = K_32250; ({ const Value t62344[] = {({ const Value t62345 = L3_32259; ({ const Value t62346[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62345, NM(296), SITE(38559), t62346, uint32_t(1)); }); }), get(L3_32259, NM(302), SITE(38560)), Value(0.25)}; invoke(t62343, NM(263), SITE(38561), t62344, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62347[] = {K_32250}; call(G.eve3_3224, undefined, t62347, uint32_t(1)); }))))}; invoke(t62341, NM(263), SITE(38562), t62342, uint32_t(3)); }); })}; invoke(t62339, NM(262), SITE(38563), t62340, uint32_t(1)); }); });
{ double e_32262 = 0.0;
for (; (e_32262 < 4.0); (e_32262 = (e_32262 + 1.0))) {
{
(void)({ const Value t62349 = P15_32251; ({ const Value t62350[] = {Value(((a2_32260 + 1.0) + (e_32262 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62351[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_32257, undefined, t62351, uint32_t(1)); })}; invoke(t62349, NM(112), SITE(38564), t62350, uint32_t(5)); }); });
(void)({ const Value t62352 = P15_32251; ({ const Value t62353[] = {Value(((a2_32260 + 1.15) + (e_32262 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_32261, Value(false)}; invoke(t62352, NM(112), SITE(38565), t62353, uint32_t(6)); }); });
(void)({ const Value t62354 = P15_32251; ({ const Value t62355[] = {Value(((a2_32260 + 2.7) + (e_32262 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_32261, Value(false)}; invoke(t62354, NM(112), SITE(38566), t62355, uint32_t(6)); }); });
}
} }
if ((head6_32254 || tail3_32255)) {
{
double e_32263 = ((((head6_32254 ? 1.0 : (-1.0)) * dir_32253) > 0.0) ? (a2_32260 + 18.9) : (a2_32260 - 0.05));
(void)({ const Value t62356 = P15_32251; ({ const Value t62357[] = {Value(e_32263), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62358[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_32257, undefined, t62358, uint32_t(1)); })}; invoke(t62356, NM(112), SITE(38567), t62357, uint32_t(5)); }); });
if ((less(({ const Value t62359[] = {K_32250}; call(G.eve3_3224, undefined, t62359, uint32_t(1)); }), Value(0.05), 1) || head6_32254)) {
(void)({ const Value t62360[] = {K_32250, ({ const Value t62361 = P15_32251; ({ const Value t62362[] = {Value(((((head6_32254 ? 1.0 : (-1.0)) * dir_32253) > 0.0) ? (a2_32260 + 19.9) : a2_32260))}; invoke(t62361, NM(113), SITE(38568), t62362, uint32_t(1)); }); }), ({ const Value t62363 = P15_32251; ({ const Value t62364[] = {Value(1.6)}; invoke(t62363, NM(270), SITE(38569), t62364, uint32_t(1)); }); }), Value((2.4 * num(get(P15_32251, NM(264), SITE(38570))))), (head6_32254 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3208), Value((0.3 + (0.5 * num(({ const Value t62365[] = {K_32250}; call(G.eve3_3224, undefined, t62365, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t62360, uint32_t(6)); });
}
}
}
(void)({ const Value t62366 = P15_32251; ({ const Value t62367[] = {Value((a2_32260 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62368[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32257, undefined, t62368, uint32_t(1)); })}; invoke(t62366, NM(112), SITE(38571), t62367, uint32_t(5)); }); });
(void)({ const Value t62369 = P15_32251; ({ const Value t62370[] = {Value((a2_32260 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62371[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32257, undefined, t62371, uint32_t(1)); })}; invoke(t62369, NM(112), SITE(38572), t62370, uint32_t(5)); }); });
(void)({ const Value t62372 = P15_32251; ({ const Value t62373[] = {listed({listed({listed({Value((a2_32260 + 9.0)), Value(3.75)}), listed({Value((a2_32260 + 9.8)), Value(4.7)}), listed({Value((a2_32260 + 10.6)), Value(3.75)})})}), ({ const Value t62374[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_32257, undefined, t62374, uint32_t(1)); }), Value(1.0)}; invoke(t62372, NM(275), SITE(38573), t62373, uint32_t(3)); }); });
return undefined;
}
// function 104595
Value w3802(const Call& c) { (void)c;     Value q2_32759 = c[0]; 
return Value((truthy(get(q2_32759, NM(1588), SITE(39232))) ? 1.0 : 0.0));
}
// marks2 105099
Value f3880(Value w_33454, Value land2_33455, Value a2_33456, Value b_33457, Value fine_33458) { Globals& G = *now_; 
Value l_33459 = Value(array());
for (Walk t64667((truthy(get(w_33454, NM(122), SITE(39841))) ? G.NONE3_3505 : ({ const Value t64668 = w_33454; ({ const Value t64669[] = {Value((num(a2_33456) - 180.0)), add(b_33457, Value(180.0)), TX(65)}; invoke(t64668, NM(75), SITE(39840), t64669, uint32_t(3)); }); }))); t64667.next();) { Value q2_33460 = t64667.now();
{
for (Walk t64670(listed({listed({get(q2_33460, NM(78), SITE(39842)), Value(1.0)}), listed({get(q2_33460, NM(76), SITE(39843)), Value((-1.0))})})); t64670.next();) { const Value t64671 = listOf(t64670.now()); Value m3_33461 = element(t64671, 0.0); Value dir_33462 = element(t64671, 1.0);
for (Walk t64672(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64672.next();) { Value e_33463 = t64672.now();
(void)({ const Value t64673 = l_33459; ({ const Value t64674[] = {add(m3_33461, Value((num(dir_33462) * num(e_33463))))}; invoke(t64673, NM(2), SITE(39844), t64674, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33460, NM(398), SITE(39845))) && less(get(q2_33460, NM(479), SITE(39846)), Value(4.0), 1))) {
(void)({ const Value t64675 = l_33459; ({ Arr* t64676 = array(1); spread(t64676, ({ const Value t64677 = f3836(land2_33455, q2_33460); ({ const Value t64678[] = {Value(function(w3881, "", 2, {fine_33458}, 2))}; invoke(t64677, NM(53), SITE(39847), t64678, uint32_t(1)); }); })); const Value t64676r = invoke(t64675, NM(2), SITE(39848), t64676->a, uint32_t(t64676->n)); keep(t64676); t64676r; }); });
}
}
}
return l_33459;
}
// function 105599
Value w3993(const Call& c) { (void)c;   const Value o_33978 = c.fn->held_()[0];   
return get(o_33978, NM(487), SITE(40692));
}
// hoop 107051
Value f4087(Value s0_34783, Value s1_34784, double d_34785, Value c0_34786, Value c1_34787, double u0_34788, double u1_34789, double m3_34790, double N8_34695, Value L3_34670, Value C6_34677, Value sc_34669, Value out10_34671) { Globals& G = *now_; if (missing(u0_34788)) u0_34788 = 0.0; if (missing(u1_34789)) u1_34789 = 1.0; if (missing(m3_34790)) m3_34790 = Jmax(2.0, Jround((N8_34695 * (u1_34789 - u0_34788)))); 
Value p_34791 = f4071(s0_34783, C6_34677, sc_34669, out10_34671); Value q2_34792 = f4071(s1_34784, C6_34677, sc_34669, out10_34671);
{ double j_34793 = 0.0;
for (; (j_34793 < m3_34790); (j_34793 = (j_34793 + 1.0))) {
{
Value a3_34794 = ({ const Value t67201[] = {Value(u0_34788), Value(u1_34789), Value((j_34793 / m3_34790))}; call(G.mix3_256, undefined, t67201, uint32_t(3)); }); Value b2_34795 = ({ const Value t67202[] = {Value(u0_34788), Value(u1_34789), Value(((j_34793 + 1.0) / m3_34790))}; call(G.mix3_256, undefined, t67202, uint32_t(3)); });
(void)({ const Value t67203 = L3_34670; ({ const Value t67204[] = {f4085(p_34791, a3_34794, Value(d_34785), out10_34671), f4085(q2_34792, a3_34794, Value(d_34785), out10_34671), f4085(q2_34792, b2_34795, Value(d_34785), out10_34671), f4085(p_34791, b2_34795, Value(d_34785), out10_34671), c0_34786, Value(18.0)}; invoke(t67203, NM(1660), SITE(41517), t67204, uint32_t(6)); }); });
}
} }
(void)({ c1_34787; undefined; });
return undefined;
}
// function 112179
Value w4260(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36232 = c.fn->held_()[0];  Value s3_36250 = c[0]; 
return Value(((((((!truthy(get(s3_36250, NM(614), SITE(42729))) && !truthy(get(s3_36250, NM(278), SITE(42730)))) && less(get(s3_36250, NM(202), SITE(42731)), Value(14.0), 1)) && ({ Value t69310 = get(q2_36232, NM(4), SITE(42732)); less(t69310, Value((0.85 * num(get(s3_36250, NM(4), SITE(42733))))), 0); })) && ({ Value t69312 = ({ const Value t69311[] = {get(q2_36232, NM(254), SITE(42734)), get(q2_36232, NM(255), SITE(42735)), get(s3_36250, NM(254), SITE(42736)), get(s3_36250, NM(255), SITE(42737))}; call(G.cross3_3775, undefined, t69311, uint32_t(4)); }); less(t69312, Value((0.95 * num(get(q2_36232, NM(4), SITE(42738))))), 1); })) && ({ Value t69313 = get(q2_36232, NM(256), SITE(42739)); less(t69313, get(s3_36250, NM(257), SITE(42740)), 1); })) && ({ Value t69314 = get(q2_36232, NM(256), SITE(42741)); less(t69314, add(get(s3_36250, NM(257), SITE(42742)), Value(6.5)), 0); })));
}
// function 112588
Value w4300(const Call& c) { (void)c;     Value q2_36416 = c[0]; 
return element(q2_36416, 0.0);
}
// function 112750
Value w4344(const Call& c) { (void)c;     Value a2_36663 = c[0]; Value b_36664 = c[1]; 
return Value(({ Value t70073 = element(a2_36663, 0.0); (num(t70073) - num(element(b_36664, 0.0))); }));
}
// rise 113260
Value f4427(Value x_37145, Value lots_37128, Value drawn2_37120, Value ground5_37119, Value off3_37118, Value sg_37122, Value M7_37123, Value cols2_37124, Value sc_37114, Value out10_37116) { 
(void)(x_37145 = Value((Jround((num(x_37145) * 2.0)) / 2.0)));
Value v_37146 = ({ const Value t70742 = lots_37128; ({ const Value t70743[] = {x_37145}; invoke(t70742, NM(196), SITE(44015), t70743, uint32_t(1)); }); });
if (({ Value t70744 = v_37146; equal(t70744, ({ 0.0; undefined; })); })) {
{
Value a2_37147 = f4426(x_37145, 0.0, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116);
(void)({ const Value t70745 = lots_37128; ({ const Value t70746[] = {x_37145, (v_37146 = listed({Value((num(a2_37147) - num(({ const Value t70747[] = {x_37145}; call(drawn2_37120, undefined, t70747, uint32_t(1)); })))), Value(std::fabs(({ Value t70748 = f4426(add(x_37145, Value(5.0)), 0.0, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116); (num(t70748) - num(f4426(Value((num(x_37145) - 5.0)), 0.0, ground5_37119, off3_37118, sg_37122, M7_37123, cols2_37124, sc_37114, out10_37116))); })))}))}; invoke(t70745, NM(199), SITE(44016), t70746, uint32_t(2)); }); });
}
}
return v_37146;
}
// at 113335
Value w4439(const Call& c) { (void)c;   const Value at15_37181 = c.fn->held_()[0]; const double y02_37209 = num(c.fn->held_()[1]); const Value off3_37174 = c.fn->held_()[2]; const Value cols2_37179 = c.fn->held_()[3]; const Value sc_37170 = c.fn->held_()[4]; const Value mid5_37173 = c.fn->held_()[5]; const double sg_37175 = num(c.fn->held_()[6]); const Value out10_37172 = c.fn->held_()[7];  Value x_37210 = c[0]; Value y_37211 = c[1]; Value b_37212 = c[2]; 
Value q2_37213 = f4435(x_37210, b_37212, off3_37174, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172);
return listed({element(q2_37213, 0.0), add(Value(y02_37209), y_37211), element(q2_37213, 1.0)});
}
// function 115436
Value w4653(const Call& c) { (void)c;     Value v_38581 = c[0]; 
return Value((num(v_38581) * 0.95));
}
// fill 118388
Value f4677(double z0_38694, Value z1_38695, Value y_38696, double i_38697, Value D10_38660, Value high4_38643, Value S37_38642, Value A3_38644) { Globals& G = *now_; 
if (less(element(D10_38660, (i_38697 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38698 = Jround(num(f4672(Value(z0_38694), A3_38644))); double b_38699 = Jround(num(f4672(z1_38695, A3_38644))); double row7_38700 = (num(({ const Value t73498[] = {Value(Jround(f4673(y_38696, A3_38644))), Value(0.0), Value((num(high4_38643) - 1.0))}; call(G.clamp4_255, undefined, t73498, uint32_t(3)); })) * num(S37_38642));
{ double x_38701 = Jmax(0.0, a2_38698);
for (; ({ double t73500 = x_38701; (t73500 <= Jmin((num(S37_38642) - 1.0), b_38699)); }); (x_38701 = (x_38701 + 1.0))) {
{
double q2_38702 = ((row7_38700 + x_38701) * 4.0);
(void)({ const Value t73501 = element(D10_38660, i_38697); put(D10_38660, Value(q2_38702), t73501); t73501; });
(void)({ const Value t73502 = element(D10_38660, (i_38697 + 1.0)); put(D10_38660, Value((q2_38702 + 1.0)), t73502); t73502; });
(void)({ const Value t73503 = element(D10_38660, (i_38697 + 2.0)); put(D10_38660, Value((q2_38702 + 2.0)), t73503); t73503; });
(void)({ const double t73504 = 255.0; put(D10_38660, Value((q2_38702 + 3.0)), Value(t73504)); t73504; });
}
} }
return undefined;
}
// draw 118597
Value w4712(const Call& c) { (void)c;   const Value o_38869 = c.fn->held_()[0]; const Value wear5_38876 = c.fn->held_()[1]; const Value p_38875 = c.fn->held_()[2]; const Value K_38870 = c.fn->held_()[3];  Value c2_38897 = c[0]; Value k_38898 = c[1]; 
return ({ Value t73613 = ({ Obj* t73609 = object(24); copyInto(t73609, get(o_38869, NM(142), SITE(45892))); t73609->put(NM(155), wear5_38876); t73609->put(NM(163), get(o_38869, NM(57), SITE(45893))); t73609->put(NM(596), get(o_38869, NM(596), SITE(45894))); t73609->put(NM(78), Value(0.0)); t73609->put(NM(144), Value(1.0)); t73609->put(NM(585), Value(1.0)); t73609->put(NM(312), Value(function(w4713, "tone", 1, {}, 2))); t73609->put(NM(49), f4710(p_38875, 0.5)); t73609->put(NM(599), TX(1657)); t73609->put(NM(208), f4710(p_38875, 0.3)); t73609->put(NM(181), ({ const Value t73611 = ({ const bool t73610 = equal(get(o_38869, NM(57), SITE(45895)), TX(2057)); !t73610 ? Value(t73610) : get(o_38869, NM(1853), SITE(45896)); }); truthy(t73611) ? t73611 : p_38875; })); t73609->put(NM(602), ({ const Value t73612 = get(o_38869, NM(1853), SITE(45897)); truthy(t73612) ? t73612 : p_38875; })); t73609->put(NM(223), TX(2586)); t73609->put(NM(295), TX(2587)); t73609->put(NM(4), Value(1.1)); t73609->put(NM(276), Value(false)); t73609->put(NM(578), Value(false)); t73609->put(NM(615), Value(false)); t73609->put(NM(613), Value(false)); t73609->put(NM(573), Value(0.0)); t73609->put(NM(153), Value(0.0)); t73609->put(NM(351), Value(0.0)); t73609->put(NM(123), Value(true)); Value{t73609}; }); Value t73614 = Value(function(w4714, "", 1, {K_38870, k_38898}, 2)); Value t73615 = Value(function(w4715, "", 1, {k_38898}, 2)); double t73616 = (100.0 * num(k_38898)); f536(c2_38897, t73613, t73614, t73615, t73616, Value(function(w4716, "", 0, {}, 2))); });
}
// function 118597
Value w4715(const Call& c) { (void)c;   const Value k_38898 = c.fn->held_()[0];  Value h4_38901 = c[0]; 
return Value((((-num(h4_38901)) * 100.0) * num(k_38898)));
}
// uS 118926
Value f4762(Value x_39183, Value y_39184, double kS_38981, double S37_38973, double sideY_38982, double TT_38975) { 
return listed({Value((((3.0 * kS_38981) + (num(x_39183) * kS_38981)) / S37_38973)), Value((((sideY_38982 - 3.0) - (num(y_39184) * kS_38981)) / TT_38975))});
}
// bikehat 123506
Value f4954(Value P15_40231, double y_40232, double front6_40233) { Globals& G = *now_; 
Value d_40234 = glue({TX(2637), Value((y_40232 - 1.0)), TX(2638), Value((y_40232 + 11.0)), TX(2639), Value((y_40232 + 13.0)), TX(2640), Value((y_40232 + 13.0)), TX(2641), Value((y_40232 + 13.0)), TX(2642), Value((y_40232 + 11.0)), TX(2643), Value((y_40232 - 1.0)), TX(2613), Value((y_40232 - (truthy(front6_40233) ? (-2.0) : 4.0))), TX(2644), Value((y_40232 - 1.0)), TX(262)});
if (!truthy(front6_40233)) {
(void)({ const Value t76203 = P15_40231; ({ const Value t76204[] = {({ const Value t76205[] = {Value(0.0), Value((y_40232 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov2_4004, undefined, t76205, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t76203, NM(201), SITE(47146), t76204, uint32_t(2)); }); });
}
(void)({ const Value t76206 = P15_40231; ({ const Value t76207[] = {d_40234, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t76206, NM(201), SITE(47147), t76207, uint32_t(2)); }); });
(void)({ const Value t76208 = P15_40231; ({ const Value t76209[] = {d_40234, Value((y_40232 - 3.0)), Value((y_40232 + 13.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t76208, NM(265), SITE(47148), t76209, uint32_t(4)); }); });
for (Walk t76210(listed({Value(3.6)})); t76210.next();) { Value x_40235 = t76210.now();
(void)({ const Value t76211 = P15_40231; ({ const Value t76212[] = {glue({TX(260), x_40235, TX(1), Value((y_40232 + 1.0)), TX(241), Value((num(x_40235) * 0.7)), TX(1), Value((y_40232 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t76211, NM(569), SITE(47149), t76212, uint32_t(4)); }); });
}
(void)({ const Value t76213 = P15_40231; ({ const Value t76214[] = {({ const Value t76215[] = {Value((-0.9)), Value((y_40232 + 1.0)), Value(0.9), Value((y_40232 + 11.0)), Value(0.8)}; call(G.bx2_4003, undefined, t76215, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t76213, NM(201), SITE(47150), t76214, uint32_t(2)); }); });
(void)({ const Value t76216 = P15_40231; ({ const Value t76217[] = {d_40234, Value(0.4), TX(242), Value(0.6)}; invoke(t76216, NM(203), SITE(47151), t76217, uint32_t(4)); }); });
return undefined;
}
// bar3 139826
Value f5031(Value Z6_40782, Value H6_40783, double a2_40784, Value b_40785, Value Y_40752, Value x_40738, Value X_40751, Value G17_40747, double F6_40748, Value R4_40740, double h4_40749, double hand7_40743, double off3_40750) { 
double n3_40786 = (((num(b_40785) - a2_40784) > 9.0) ? 3.0 : 1.0);
{ double i_40787 = 0.0;
for (; (i_40787 < n3_40786); (i_40787 = (i_40787 + 1.0))) {
{
double p_40788 = (a2_40784 * ({ double t77400 = (num(b_40785) / a2_40784); Jpow(t77400, (i_40787 / n3_40786)); })); double q2_40789 = (a2_40784 * ({ double t77401 = (num(b_40785) / a2_40784); Jpow(t77401, ((i_40787 + 1.0) / n3_40786)); })); Value y02_40790 = f5028(Value(p_40788), G17_40747, F6_40748, R4_40740, h4_40749); Value y12_40791 = f5028(Value(q2_40789), G17_40747, F6_40748, R4_40740, h4_40749);
(void)({ const Value t77402 = x_40738; ({ const Value t77403[] = {f5027(Value((num(Z6_40782) - num(H6_40783))), Value(p_40788), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), y02_40790}; invoke(t77402, NM(186), SITE(47972), t77403, uint32_t(2)); }); });
(void)({ const Value t77404 = x_40738; ({ const Value t77405[] = {f5027(add(Z6_40782, H6_40783), Value(p_40788), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), y02_40790}; invoke(t77404, NM(185), SITE(47973), t77405, uint32_t(2)); }); });
(void)({ const Value t77406 = x_40738; ({ const Value t77407[] = {f5027(add(Z6_40782, H6_40783), Value(q2_40789), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), y12_40791}; invoke(t77406, NM(185), SITE(47974), t77407, uint32_t(2)); }); });
(void)({ const Value t77408 = x_40738; ({ const Value t77409[] = {f5027(Value((num(Z6_40782) - num(H6_40783))), Value(q2_40789), G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750), y12_40791}; invoke(t77408, NM(185), SITE(47975), t77409, uint32_t(2)); }); });
(void)({ const Value t77410 = x_40738; invoke(t77410, NM(184), SITE(47976), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 146975
Value w5075(const Call& c) { (void)c;   const Value x_41161 = c.fn->held_()[0]; const Value P15_41176 = c.fn->held_()[1];  Value p_41195 = c[0]; Value n3_41196 = c[1]; 
return ({ const Value t78161 = x_41161; const Value t78162 = element(t78161, (truthy(n3_41196) ? TX(116) : TX(117))); ({ Arr* t78163 = array(1); spread(t78163, ({ Arr* t78164 = array(1); spread(t78164, p_41195); const Value t78164r = call(P15_41176, undefined, t78164->a, uint32_t(t78164->n)); keep(t78164); t78164r; })); const Value t78163r = call(t78162, t78161, t78163->a, uint32_t(t78163->n)); keep(t78163); t78163r; }); });
}
// portrait2 148304
Value f5109(Value el2_41361, Value i_41362, Value o_41363) { Globals& G = *now_; if (missing(o_41363)) o_41363 = Value(object()); 
Value out10_41364 = element(G.OUT2_1831, i_41362);
if (truthy(({ const Value t78519 = out10_41364; !truthy(t78519) ? t78519 : Value(!truthy(call(G.ready4_1839, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t78520 = call(G.fetchOut_1835, undefined, nullptr, uint32_t(0)); ({ const Value t78521[] = {Value(function(w5110, "", 0, {el2_41361, o_41363, i_41362}, 2))}; invoke(t78520, NM(1255), SITE(48670), t78521, uint32_t(1)); }); });
}
Value r_41365 = ({ const Value t78522 = el2_41361; invoke(t78522, NM(11), SITE(48671), nullptr, uint32_t(0)); }); double d_41366 = Jmin(3.0, num(({ const Value t78523 = global(NM(1151), SITE(48672)); truthy(t78523) ? t78523 : Value(1.0); }))); Value w_41367 = get(r_41365, NM(29), SITE(48673)); Value h4_41368 = get(r_41365, NM(42), SITE(48674));
if ((!truthy(w_41367) || !truthy(h4_41368))) {
return undefined;
}
(void)({ const double t78524 = Jround((num(w_41367) * d_41366)); set(el2_41361, NM(29), Value(t78524), SITE(48675)); t78524; });
(void)({ const double t78525 = Jround((num(h4_41368) * d_41366)); set(el2_41361, NM(42), Value(t78525), SITE(48676)); t78525; });
Value x_41369 = ({ const Value t78526 = el2_41361; ({ const Value t78527[] = {TX(20)}; invoke(t78526, NM(43), SITE(48677), t78527, uint32_t(1)); }); }); Value a2_41370 = element(G.ART_1559, i_41362); Value q2_41371 = ({ Value t78533 = ({ const Value t78528 = get(a2_41370, NM(1905), SITE(48678)); !t78528.none() ? t78528 : get(a2_41370, NM(575), SITE(48679)); }); add(t78533, ({ const Value t78532 = ({ Value t78530; t78530 = ({ const Value t78531 = out10_41364; if (t78531.none()) goto L78529; element(t78531, 2.0); }); L78529: t78530; }); truthy(t78532) ? t78532 : Value(0.0); })); }); double l_41372 = ({ Value t78543 = ({ const Value t78534 = global(NM(14), SITE(48680)); ({ Arr* t78535 = array(2); t78535->push(({ const Value t78536 = get(a2_41370, NM(1929), SITE(48681)); !t78536.none() ? t78536 : get(a2_41370, NM(577), SITE(48682)); })); spread(t78535, ({ const Value t78537 = get(a2_41370, NM(1090), SITE(48683)); ({ const Value t78538[] = {Value(function(w5112, "", 1, {}, 2))}; invoke(t78537, NM(16), SITE(48684), t78538, uint32_t(1)); }); })); const Value t78535r = invoke(t78534, NM(251), SITE(48685), t78535->a, uint32_t(t78535->n)); keep(t78535); t78535r; }); }); (num(t78543) - num(({ const Value t78542 = ({ Value t78540; t78540 = ({ const Value t78541 = out10_41364; if (t78541.none()) goto L78539; element(t78541, 1.0); }); L78539: t78540; }); truthy(t78542) ? t78542 : Value(0.0); }))); }); double tall2_41373 = ({ double t78550 = ({ Value t78545 = get(a2_41370, NM(42), SITE(48686)); (num(t78545) * (({ Value t78544 = get(a2_41370, NM(13), SITE(48687)); less(t78544, get(a2_41370, NM(42), SITE(48688)), 1); }) ? 1.1 : 1.03)); }); Jmax(t78550, (truthy(get(a2_41370, NM(967), SITE(48697))) ? ({ double t78549 = ({ double t78548 = ({ Value t78546 = get(get(a2_41370, NM(967), SITE(48689)), NM(8), SITE(48690)); (num(t78546) * std::cos(num(get(a2_41370, NM(812), SITE(48691))))); }); (t78548 + ({ Value t78547 = get(get(a2_41370, NM(967), SITE(48692)), NM(7), SITE(48693)); (num(t78547) * std::sin(num(get(a2_41370, NM(812), SITE(48694))))); })); }); (t78549 + (num(get(get(a2_41370, NM(967), SITE(48695)), NM(157), SITE(48696))) * 1.02)); }) : 0.0)); }); double k_41374 = ({ Value t78555 = ({ const Value t78551 = get(o_41363, NM(163), SITE(48698)); truthy(t78551) ? t78551 : Value(1000000000.0); }); double t78556 = ({ double t78552 = (truthy(get(o_41363, NM(1077), SITE(48699))) ? (num(w_41367) * 0.95) : (num(w_41367) - 4.0)); (t78552 / (num(q2_41371) - l_41372)); }); Jmin(Jmin(num(t78555), t78556), (({ double t78554 = (num(h4_41368) - 1.5); (t78554 - num(({ const Value t78553 = get(o_41363, NM(449), SITE(48700)); truthy(t78553) ? t78553 : Value(1.5); }))); }) / tall2_41373)); });
(void)({ const Value t78557 = x_41369; ({ const Value t78558[] = {Value(d_41366), Value(d_41366)}; invoke(t78557, NM(175), SITE(48701), t78558, uint32_t(2)); }); });
double X_41375 = (((num(w_41367) - ((num(q2_41371) - l_41372) * k_41374)) / 2.0) - (l_41372 * k_41374)); double Y_41376 = (num(h4_41368) - num(({ const Value t78559 = get(o_41363, NM(449), SITE(48702)); truthy(t78559) ? t78559 : Value(1.5); }))); Value opt_41377 = made(SHAPE(721), {get(o_41363, NM(49), SITE(48703)), get(o_41363, NM(1125), SITE(48704)), Value(false), ({ const Value t78561 = get(o_41363, NM(296), SITE(48705)); truthy(t78561) ? t78561 : ({ const Value t78560[] = {i_41362}; call(G.worn_1512, undefined, t78560, uint32_t(1)); }); }), Value(!!truthy(get(o_41363, NM(1077), SITE(48706)))), Value(less(({ const Value t78562 = get(o_41363, NM(163), SITE(48707)); truthy(t78562) ? t78562 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t78563 = get(o_41363, NM(163), SITE(48708)); truthy(t78563) ? t78563 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_41363, NM(1077), SITE(48709)))) {
(void)f5107(x_41369, i_41362, X_41375, Y_41376, k_41374, w_41367, d_41366, opt_41377, get(o_41363, NM(449), SITE(48710)));
}
if (truthy(out10_41364)) {
(void)f1879(x_41369, i_41362, Value(X_41375), Value(Y_41376), Value(k_41374), made(SHAPE(719), {({ Value t78565; t78565 = ({ const Value t78568 = ({ const Value t78567 = get(o_41363, NM(296), SITE(48711)); truthy(t78567) ? t78567 : ({ const Value t78566[] = {i_41362}; call(G.worn_1512, undefined, t78566, uint32_t(1)); }); }); if (t78568.none()) goto L78564; get(t78568, NM(159), SITE(48712)); }); L78564: t78565; })}));
}
(void)f1724(x_41369, i_41362, Value(X_41375), Value(Y_41376), Value(k_41374), opt_41377);
return made(SHAPE(722), {x_41369, Value(k_41374), w_41367, h4_41368, a2_41370, q2_41371, Value(l_41372)});
}
// seen2 158455
Value f5267(Value s2_42020, Value c2_42021, Box* cond2_41656) { 
if ((!truthy(get(c2_42021, NM(429), SITE(49924))) || less(get(c2_42021, NM(1914), SITE(49925)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_42021, NM(429));
return glue({TX(3030), ({ const Value t79929[] = {get(c2_42021, NM(1914), SITE(49926))}; call(cond2_41656->v, undefined, t79929, uint32_t(1)); }), TX(2884)});
}
Value w5267(const Call& c) { (void)c; Box* cond2_41656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5267(c[0], c[1], cond2_41656)); }
// prize 159955
Value f5334(Value s2_42239, Value v_42240, Value what_42241, Value bonus_42242) { Globals& G = *now_; if (missing(what_42241)) what_42241 = TX(3104); if (missing(bonus_42242)) bonus_42242 = Value(true); 
(void)(v_42240 = Value(Jround(({ double t80411 = ({ Value t80406 = v_42240; (num(t80406) * num((truthy(bonus_42242) ? ({ Value t80405 = G.LEVELPAY_5078; element(t80405, get(s2_42239, NM(448), SITE(50396))); }) : Value(1.0)))); }); (t80411 * (truthy(({ const bool t80410 = equal(what_42241, TX(3104)); !t80410 ? Value(t80410) : ({ Value t80408; t80408 = ({ const Value t80409 = get(s2_42239, NM(2111), SITE(50397)); if (t80409.none()) goto L80407; get(t80409, NM(1996), SITE(50398)); }); L80407: t80408; }); })) ? G.CLUTCHPAY_5081 : 1.0)); }))));
if (truthy(({ const Value t80415 = ({ Value t80413; t80413 = ({ const Value t80414 = get(s2_42239, NM(2111), SITE(50399)); if (t80414.none()) goto L80412; get(t80414, NM(61), SITE(50400)); }); L80412: t80413; }); !truthy(t80415) ? t80415 : Value(equal(what_42241, TX(3104))); }))) {
(void)(v_42240 = Value(Jround(({ Value t80416 = v_42240; (num(t80416) * num(get(get(s2_42239, NM(2111), SITE(50401)), NM(61), SITE(50402)))); }))));
}
(void)f5333(s2_42239, v_42240, what_42241);
if (truthy(({ const Value t80420 = ({ const Value t80417 = get(s2_42239, NM(2036), SITE(50403)); !truthy(t80417) ? t80417 : Value(less(v_42240, Value(0.0), 1)); }); !truthy(t80420) ? t80420 : ({ const Value t80418 = listed({TX(3104), TX(3105)}); ({ const Value t80419[] = {what_42241}; invoke(t80418, NM(305), SITE(50404), t80419, uint32_t(1)); }); }); }))) {
{
double q2_42243 = ({ Value t80421 = get(get(s2_42239, NM(2036), SITE(50405)), NM(12), SITE(50406)); Jmin(num(t80421), Jround((num(v_42240) * 0.3))); });
(void)({ const Value t80422 = get(s2_42239, NM(2036), SITE(50407)); const Value t80424 = get(t80422, NM(12), SITE(50408)); const double t80425 = (num(t80424) - q2_42243); set(t80422, NM(12), Value(t80425), SITE(50409)); t80425; });
(void)f5333(s2_42239, Value((-q2_42243)), TX(3106));
if (less(get(get(s2_42239, NM(2036), SITE(50410)), NM(12), SITE(50411)), Value(0.0), 2)) {
{
(void)({ const Value t80426 = null; set(s2_42239, NM(2036), t80426, SITE(50412)); t80426; });
(void)({ const Value t80427[] = {s2_42239, TX(3107)}; call(G.note_5105, undefined, t80427, uint32_t(2)); });
}
}
}
}
return v_42240;
}
// ptip 160297
Value w5369(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42361 = c.fn->held_()[0];   
return glue({TX(3162), get(r_42361, NM(145), SITE(50703)), TX(3163), ({ const Value t80819[] = {get(r_42361, NM(140), SITE(50704))}; call(G.ride5_5054, undefined, t80819, uint32_t(1)); }), TX(3164)});
}
// weekStart 160475
Value f5392(Value s2_42455) { Globals& G = *now_; 
(void)({ const Value t81134 = G.TALE_5295; ({ const Value t81135[] = {s2_42455}; invoke(t81134, NM(1978), SITE(50989), t81135, uint32_t(1)); }); });
(void)({ const double t81136 = G.EVENINGS_5023; set(s2_42455, NM(2034), Value(t81136), SITE(50990)); t81136; });
(void)({ const double t81137 = 0.0; set(s2_42455, NM(2100), Value(t81137), SITE(50991)); t81137; });
(void)({ const bool t81139 = ({ const bool t81138 = false; set(s2_42455, NM(2102), Value(t81138), SITE(50992)); t81138; }); set(s2_42455, NM(2101), Value(t81139), SITE(50993)); t81139; });
Value now4_42456 = ({ const Value t81140[] = {s2_42455}; call(G.stamp2_5142, undefined, t81140, uint32_t(1)); }); Value t_42457 = ({ const Value t81141[] = {s2_42455}; call(G.tier_5198, undefined, t81141, uint32_t(1)); });
for (Walk t81142(get(s2_42455, NM(1427), SITE(50994))); t81142.next();) { Value c2_42461 = t81142.now();
if (truthy(({ const Value t81143 = get(c2_42461, NM(964), SITE(50995)); !truthy(t81143) ? t81143 : Value(less(get(c2_42461, NM(964), SITE(50996)), now4_42456, 2)); }))) {
{
(void)({ const double t81144 = 0.0; set(c2_42461, NM(964), Value(t81144), SITE(50997)); t81144; });
(void)eraseName(c2_42461, NM(2160));
if (truthy(get(c2_42461, NM(1955), SITE(50998)))) {
{
(void)({ const Value t81145[] = {s2_42455, get(c2_42461, NM(1955), SITE(50999))}; call(G.note_5105, undefined, t81145, uint32_t(2)); });
(void)({ const Value t81146 = null; set(c2_42461, NM(1955), t81146, SITE(51000)); t81146; });
}
}
}
}
}
(void)({ const Value t81149 = ({ const Value t81147 = get(s2_42455, NM(1793), SITE(51001)); ({ const Value t81148[] = {Value(function(w5393, "", 1, {now4_42456}, 2))}; invoke(t81147, NM(53), SITE(51002), t81148, uint32_t(1)); }); }); set(s2_42455, NM(1793), t81149, SITE(51003)); t81149; });
Value can5_42458 = ({ const Value t81154 = ({ const Value t81152 = ({ const Value t81150 = global(NM(51), SITE(51004)); ({ const Value t81151[] = {G.CARS4_5039}; invoke(t81150, NM(468), SITE(51005), t81151, uint32_t(1)); }); }); ({ const Value t81153[] = {Value(function(w5394, "", 1, {t_42457}, 2))}; invoke(t81152, NM(53), SITE(51006), t81153, uint32_t(1)); }); }); ({ const Value t81155[] = {global(NM(1085), SITE(51007))}; invoke(t81154, NM(16), SITE(51008), t81155, uint32_t(1)); }); });
double guard2_42459 = 0.0;
while ((less(lengthOf(get(s2_42455, NM(1793), SITE(51009)), SITE(51010)), Value(5.0), 0) && (({ const double t81156 = guard2_42459; guard2_42459 = (t81156 + 1.0); t81156; }) < 20.0))) {
{
Box* i_42464 = box(({ const Value t81157[] = {s2_42455, can5_42458}; call(G.pick4_5033, undefined, t81157, uint32_t(2)); }));
if (truthy(({ const Value t81158[] = {s2_42455, Value(0.45)}; call(G.hit_5035, undefined, t81158, uint32_t(2)); }))) {
(void)(i_42464->v = ({ const Value t81159[] = {s2_42455, ({ const Value t81160 = can5_42458; ({ const Value t81161[] = {Value(function(w5395, "", 1, {t_42457}, 2))}; invoke(t81160, NM(53), SITE(51011), t81161, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t81159, uint32_t(2)); }));
}
if (({ Value t81164 = lengthOf(({ const Value t81162 = get(s2_42455, NM(1793), SITE(51012)); ({ const Value t81163[] = {Value(function(w5396, "", 1, {Value(reinterpret_cast<uint64_t>(i_42464), 0)}, 2))}; invoke(t81162, NM(53), SITE(51013), t81163, uint32_t(1)); }); }), SITE(51014)); less(t81164, Value((1.0 + double((guard2_42459 > 12.0)))), 0); })) {
(void)({ const Value t81165 = get(s2_42455, NM(1793), SITE(51015)); ({ const Value t81166[] = {f5383(s2_42455, i_42464->v, undefined)}; invoke(t81165, NM(2), SITE(51016), t81166, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t81167 = get(s2_42455, NM(1793), SITE(51017)); ({ const Value t81168[] = {Value(function(w5397, "", 1, {s2_42455}, 2))}; invoke(t81167, NM(56), SITE(51018), t81168, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_42455, NM(1427), SITE(51019)), SITE(51020))))) {
(void)({ Value t81171 = get(s2_42455, NM(1793), SITE(51021)); ({ const Value t81170 = f5383(s2_42455, ({ const Value t81169[] = {s2_42455, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5033, undefined, t81169, uint32_t(2)); }), Value(0.7)); put(t81171, Value(0.0), t81170); t81170; }); });
}
(void)({ const Value t81185 = ({ const Value t81183 = ({ const Value t81181 = ({ const Value t81179 = ({ const Value t81172[] = {s2_42455, ({ const Value t81177 = ({ const Value t81175 = ({ const Value t81173 = global(NM(51), SITE(51022)); ({ const Value t81174[] = {G.CARS4_5039}; invoke(t81173, NM(468), SITE(51023), t81174, uint32_t(1)); }); }); ({ const Value t81176[] = {global(NM(1085), SITE(51024))}; invoke(t81175, NM(16), SITE(51025), t81176, uint32_t(1)); }); }); ({ const Value t81178[] = {Value(function(w5398, "", 1, {t_42457, s2_42455}, 2))}; invoke(t81177, NM(53), SITE(51026), t81178, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81172, uint32_t(2)); }); ({ const Value t81180[] = {Value(0.0), Value(3.0)}; invoke(t81179, NM(231), SITE(51027), t81180, uint32_t(2)); }); }); ({ const Value t81182[] = {Value(function(w5399, "", 2, {}, 2))}; invoke(t81181, NM(68), SITE(51028), t81182, uint32_t(1)); }); }); ({ const Value t81184[] = {Value(function(w5400, "", 1, {}, 2))}; invoke(t81183, NM(16), SITE(51029), t81184, uint32_t(1)); }); }); set(s2_42455, NM(2108), t81185, SITE(51030)); t81185; });
if ((!truthy(lengthOf(get(s2_42455, NM(1427), SITE(51031)), SITE(51032))) && !truthy(({ const Value t81186 = get(s2_42455, NM(2108), SITE(51033)); ({ const Value t81187[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t81186, NM(56), SITE(51034), t81187, uint32_t(1)); }); })))) {
(void)({ const Value t81188 = get(s2_42455, NM(2108), SITE(51035)); ({ const Value t81189[] = {made(SHAPE(821), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t81188, NM(1015), SITE(51036), t81189, uint32_t(1)); }); });
}
{
Value l_42473 = ({ const Value t81190 = G.lands2_5199; ({ const Value t81191[] = {Value(function(w5402, "", 1, {}, 2))}; invoke(t81190, NM(53), SITE(51037), t81191, uint32_t(1)); }); });
Value to_42474 = ({ const Value t81192 = G.TALE_5295; ({ const Value t81193[] = {s2_42455, Value((less(get(s2_42455, NM(1978), SITE(51038)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t81192, NM(1483), SITE(51039), t81193, uint32_t(2)); }); });
(void)({ const Value t81200 = (truthy(({ const Value t81199 = to_42474; !truthy(t81199) ? t81199 : ({ const Value t81197 = G.lands2_5199; ({ const Value t81198[] = {(equal(to_42474, TX(214)) ? TX(79) : to_42474)}; invoke(t81197, NM(305), SITE(51043), t81198, uint32_t(1)); }); }); })) ? to_42474 : ({ const Value t81196 = element(l_42473, ({ double t81195 = ({ double t81194 = (num(get(s2_42455, NM(421), SITE(51040))) * 2.0); (t81194 + (less(get(s2_42455, NM(1978), SITE(51041)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t81195, num(lengthOf(l_42473, SITE(51042)))); })); truthy(t81196) ? t81196 : TX(36); })); set(s2_42455, NM(1483), t81200, SITE(51044)); t81200; });
}
if (!(equal(get(s2_42455, NM(421), SITE(51045)), Value(1.0)) && equal(get(s2_42455, NM(1978), SITE(51046)), Value(1.0)))) {
(void)({ const Value t81202 = ({ const Value t81201[] = {s2_42455}; call(G.jobsNow_5187, undefined, t81201, uint32_t(1)); }); set(s2_42455, NM(438), t81202, SITE(51047)); t81202; });
}
(void)({ const Value t81203 = f5404(s2_42455); set(s2_42455, NM(2011), t81203, SITE(51048)); t81203; });
(void)({ const Value t81204 = f5407(s2_42455); set(s2_42455, NM(2109), t81204, SITE(51049)); t81204; });
if (truthy(({ const bool t81207 = (((!truthy(lengthOf(get(s2_42455, NM(2004), SITE(51050)), SITE(51051))) && less(lengthOf(get(s2_42455, NM(2005), SITE(51052)), SITE(51053)), Value(2.0), 0)) && less(get(s2_42455, NM(2110), SITE(51054)), now4_42456, 2)) && ({ Value t81205 = get(s2_42455, NM(1978), SITE(51055)); less(t81205, Value((G.LAST_RACE_5085 - 3.0)), 0); })); !t81207 ? Value(t81207) : ({ const Value t81206[] = {s2_42455, Value((0.1 + (num(get(s2_42455, NM(65), SITE(51056))) / 250.0)))}; call(G.hit_5035, undefined, t81206, uint32_t(2)); }); }))) {
(void)({ const Value t81208 = f5408(s2_42455); set(s2_42455, NM(2004), t81208, SITE(51057)); t81208; });
} else {
if (truthy(({ const Value t81210 = lengthOf(get(s2_42455, NM(2004), SITE(51058)), SITE(51059)); !truthy(t81210) ? t81210 : ({ const Value t81209[] = {s2_42455, Value(0.4)}; call(G.hit_5035, undefined, t81209, uint32_t(2)); }); }))) {
(void)({ const Value t81211 = Value(array()); set(s2_42455, NM(2004), t81211, SITE(51060)); t81211; });
}
}
if (truthy(({ const bool t81213 = (!truthy(get(s2_42455, NM(812), SITE(51061))) && less(get(s2_42455, NM(1978), SITE(51062)), Value(1.0), 1)); !t81213 ? Value(t81213) : ({ const Value t81212[] = {s2_42455, Value(0.33)}; call(G.hit_5035, undefined, t81212, uint32_t(2)); }); }))) {
(void)({ const Value t81214 = f5415(s2_42455); set(s2_42455, NM(812), t81214, SITE(51063)); t81214; });
}
Value cz_42460 = get(get(s2_42455, NM(2003), SITE(51064)), NM(2161), SITE(51065));
if (truthy(({ const Value t81215 = cz_42460; !truthy(t81215) ? t81215 : Value(less(cz_42460, now4_42456, 2)); }))) {
{
(void)eraseName(get(s2_42455, NM(2003), SITE(51066)), NM(2161));
if (truthy(({ const Value t81216[] = {s2_42455, Value(0.67)}; call(G.hit_5035, undefined, t81216, uint32_t(2)); }))) {
{
(void)f5333(s2_42455, Value(550.0), TX(2858));
(void)({ const Value t81217[] = {s2_42455, TX(3245)}; call(G.note_5105, undefined, t81217, uint32_t(2)); });
}
} else {
(void)({ const Value t81218[] = {s2_42455, TX(3246), TX(2837)}; call(G.note_5105, undefined, t81218, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_5044, (-11.0)))) {
(void)({ const Value t81219 = G.W8_5294; ({ const Value t81220[] = {s2_42455}; invoke(t81219, NM(1978), SITE(51067), t81220, uint32_t(1)); }); });
}
return undefined;
}
// function 160498
Value w5398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42457 = c.fn->held_()[0]; const Value s2_42455 = c.fn->held_()[1];  Value i_42468 = c[0]; 
return Value(((!equal(i_42468, Value(15.0)) && ({ Value t81224 = get(element(G.CARS4_5039, i_42468), NM(2024), SITE(51075)); less(t81224, add(t_42457, Value(1.0)), 2); })) && (less(get(element(G.CARS4_5039, i_42468), NM(2092), SITE(51076)), Value(60000.0), 0) || less(get(s2_42455, NM(65), SITE(51077)), Value(35.0), 3))));
}
// function 162348
Value w5496(const Call& c) { (void)c;     Value x_42855 = c[0]; 
return ({ const Value t82837 = regex(TX(3583), ""); ({ const Value t82838[] = {x_42855}; invoke(t82837, NM(230), SITE(52750), t82838, uint32_t(1)); }); });
}
// function 162646
Value w5552(const Call& c) { (void)c;     Value g_43002 = c[0]; 
return Value(equal(get(g_43002, NM(2015), SITE(53333)), TX(2933)));
}
// function 163738
Value w5634(const Call& c) { (void)c;     Value p2_43280 = c[0]; 
return ({ const Value t84121 = p2_43280; ({ const Value t84122[] = {Value(0.115), Value(0.014), Value(function(w5635, "", 1, {}, 2))}; invoke(t84121, NM(457), SITE(53772), t84122, uint32_t(3)); }); });
}
// function 165478
Value w5765(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43770 = c[0]; 
return ({ const Value t85220[] = {p3_43770, Value(0.14), TX(4158)}; call(G.spanner_1778, undefined, t85220, uint32_t(3)); });
}
// still9 165837
Value f5791(Value x_43875, Value V4_43876, Value P15_43877, Value s2_43878) { Globals& G = *now_; 
const Value t85395 = V4_43876; needObject(t85395); Value k_43879 = get(t85395, NM(163), SITE(54520)); Value X_43880 = get(t85395, NM(113), SITE(54521)); Value g_43881 = get(t85395, NM(8), SITE(54522)); Value w_43882 = get(t85395, NM(4), SITE(54523)); Value h4_43883 = get(t85395, NM(202), SITE(54524)); Value B13_43884 = get(V4_43876, NM(118), SITE(54525)); Value p_43885 = ({ const Value t85396[] = {x_43875, k_43879}; construct(G.Pen2_1744, t85396, uint32_t(2)); }); Value R4_43886 = ({ const Value t85397[] = {Value(17.0)}; call(G.rng4_5442, undefined, t85397, uint32_t(1)); }); Value D10_43887 = ({ Value t85398 = G.PLACES6_5450; element(t85398, get(P15_43877, NM(969), SITE(54526))); }); const Value t85400 = ({ const Value t85399[] = {s2_43878, Value((equal(get(P15_43877, NM(969), SITE(54527)), TX(3398)) ? 0.56 : 0.0))}; call(G.light4_5452, undefined, t85399, uint32_t(2)); }); needObject(t85400); Value d_43888 = get(t85400, NM(247), SITE(54528)); Value dim15_43889 = get(t85400, NM(279), SITE(54529)); Value up6_43890 = get(t85400, NM(679), SITE(54530)); Value lo_43891 = get(t85400, NM(1095), SITE(54531)); double L3_43892 = (num(w_43882) / num(k_43879)); bool sn_43893 = equal(get(s2_43878, NM(519), SITE(54532)), Value(2.0)); Value hz_43894 = get(s2_43878, NM(1380), SITE(54533));
Value G17_43895 = undefined;
(void)(G17_43895 = ({ const Value t85401 = x_43875; ({ const Value t85402[] = {Value(0.0), Value(0.0), Value(0.0), B13_43884}; invoke(t85401, NM(294), SITE(54534), t85402, uint32_t(4)); }); }));
(void)({ const Value t85403 = G17_43895; ({ const Value t85404[] = {Value(0.0), ({ const Value t85405[] = {up6_43890}; call(G.css11_5448, undefined, t85405, uint32_t(1)); })}; invoke(t85403, NM(45), SITE(54535), t85404, uint32_t(2)); }); });
(void)({ const Value t85406 = G17_43895; ({ const Value t85407[] = {Value(1.0), ({ const Value t85408[] = {lo_43891}; call(G.css11_5448, undefined, t85408, uint32_t(1)); })}; invoke(t85406, NM(45), SITE(54536), t85407, uint32_t(2)); }); });
(void)({ const Value t85409 = G17_43895; set(x_43875, NM(27), t85409, SITE(54537)); t85409; });
(void)({ const Value t85410 = x_43875; ({ const Value t85411[] = {Value(0.0), Value(0.0), w_43882, B13_43884}; invoke(t85410, NM(46), SITE(54538), t85411, uint32_t(4)); }); });
if ((less(d_43888, Value(0.35), 0) && !truthy(get(s2_43878, NM(519), SITE(54539))))) {
{ double n3_43902 = 0.0;
for (; (n3_43902 < 40.0); (n3_43902 = (n3_43902 + 1.0))) {
{
(void)({ const Value t85414 = glue({TX(3854), Value(({ double t85413 = ((0.35 - num(d_43888)) * 2.0); (t85413 * num(call(R4_43886, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_43875, NM(27), t85414, SITE(54540)); t85414; });
(void)({ const Value t85415 = x_43875; ({ const Value t85416[] = {Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * num(w_43882))), Value(((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * num(B13_43884)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t85415, NM(46), SITE(54541), t85416, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_43878, NM(519), SITE(54542))) && less(d_43888, Value(0.3), 0))) {
(void)({ const Value t85417 = p_43885; ({ const Value t85418[] = {({ const Value t85419[] = {Value((num(get(P15_43877, NM(203), SITE(54543))) - 0.9))}; call(X_43880, undefined, t85419, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_43884) - (3.5 * num(k_43879))))), Value(function(w5792, "", 1, {up6_43890}, 2))}; invoke(t85417, NM(54), SITE(54544), t85418, uint32_t(3)); }); });
}
if (!equal(get(D10_43887, NM(57), SITE(54545)), TX(3398))) {
(void)({ const Value t85420 = p_43885; ({ const Value t85421[] = {Value(0.0), B13_43884, Value(function(w5793, "", 1, {Value(L3_43892), dim15_43889, Value(sn_43893), d_43888, R4_43886, hz_43894}, 2))}; invoke(t85420, NM(54), SITE(54546), t85421, uint32_t(3)); }); });
}
const Value t85422 = listOf(get(P15_43877, NM(472), SITE(54547))); Value a0_43898 = element(t85422, 0.0); Value a1_43899 = element(t85422, 1.0); double W9_43901 = (num(a1_43899) - num(a0_43898));
if (equal(get(D10_43887, NM(57), SITE(54548)), TX(751))) {
{
(void)f5799(Value(function(w5800, "", 1, {Value(W9_43901), dim15_43889, D10_43887, R4_43886, Value(sn_43893), d_43888}, 2)), p_43885, X_43880, a0_43898, B13_43884);
(void)f5798(TX(4167), Value(function(w5804, "", 1, {dim15_43889, D10_43887}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4168), Value(function(w5805, "", 1, {dim15_43889, D10_43887, d_43888}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4169), Value(function(w5806, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(1846), Value(function(w5807, "", 1, {dim15_43889, D10_43887}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4170), Value(function(w5808, "", 1, {d_43888, dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
}
} else {
if (equal(get(D10_43887, NM(57), SITE(54549)), TX(4172))) {
{
(void)f5799(Value(function(w5809, "", 1, {Value(W9_43901), R4_43886, dim15_43889, D10_43887}, 2)), p_43885, X_43880, a0_43898, B13_43884);
(void)f5798(TX(4173), Value(function(w5810, "", 1, {dim15_43889, D10_43887}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4174), Value(function(w5811, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4175), Value(function(w5812, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(1904), Value(function(w5813, "", 1, {dim15_43889, R4_43886}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
}
} else {
if (equal(get(D10_43887, NM(57), SITE(54550)), TX(2054))) {
{
(void)f5799(Value(function(w5814, "", 1, {Value(W9_43901), dim15_43889, D10_43887}, 2)), p_43885, X_43880, a0_43898, B13_43884);
(void)f5798(TX(1846), Value(function(w5815, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(2242), Value(function(w5816, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4176), Value(function(w5818, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
}
}
}
}
if (equal(get(D10_43887, NM(57), SITE(54551)), TX(3398))) {
(void)({ const Value t85423 = p_43885; ({ const Value t85424[] = {Value(0.0), B13_43884, Value(function(w5820, "", 1, {Value(L3_43892), dim15_43889, R4_43886, d_43888}, 2))}; invoke(t85423, NM(54), SITE(54552), t85424, uint32_t(3)); }); });
}
(void)f5798(TX(752), Value(function(w5821, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4177), Value(function(w5822, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4178), Value(function(w5826, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
if (equal(get(D10_43887, NM(57), SITE(54553)), TX(751))) {
{
(void)f5798(TX(1385), Value(function(w5827, "", 1, {dim15_43889, D10_43887, s2_43878}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
(void)f5798(TX(4171), Value(function(w5828, "", 1, {dim15_43889}, 2)), p_43885, X_43880, B13_43884, k_43879, P15_43877);
}
}
if (equal(get(D10_43887, NM(57), SITE(54554)), TX(751))) {
(void)({ const Value t85425 = p_43885; ({ const Value t85426[] = {({ const Value t85427[] = {get(P15_43877, NM(2170), SITE(54555))}; call(X_43880, undefined, t85427, uint32_t(1)); }), B13_43884, Value(function(w5830, "", 1, {Value(L3_43892), X_43880, P15_43877, k_43879, dim15_43889, D10_43887, Value(sn_43893), d_43888}, 2))}; invoke(t85425, NM(54), SITE(54556), t85426, uint32_t(3)); }); });
}
(void)(G17_43895 = ({ const Value t85428 = x_43875; ({ const Value t85429[] = {Value(0.0), B13_43884, Value(0.0), g_43881}; invoke(t85428, NM(294), SITE(54557), t85429, uint32_t(4)); }); }));
(void)({ const Value t85430 = G17_43895; ({ const Value t85431[] = {Value(0.0), ({ const Value t85432[] = {({ const Value t85433[] = {({ const Value t85434[] = {get(D10_43887, NM(391), SITE(54558))}; call(G.hex12_5449, undefined, t85434, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5447, undefined, t85433, uint32_t(3)); })}; call(dim15_43889, undefined, t85432, uint32_t(1)); })}; invoke(t85430, NM(45), SITE(54559), t85431, uint32_t(2)); }); });
(void)({ const Value t85435 = G17_43895; ({ const Value t85436[] = {Value(1.0), ({ const Value t85437[] = {get(D10_43887, NM(391), SITE(54560))}; call(dim15_43889, undefined, t85437, uint32_t(1)); })}; invoke(t85435, NM(45), SITE(54561), t85436, uint32_t(2)); }); });
(void)({ const Value t85438 = G17_43895; set(x_43875, NM(27), t85438, SITE(54562)); t85438; });
(void)({ const Value t85439 = x_43875; ({ const Value t85440[] = {Value(0.0), B13_43884, w_43882, Value((num(g_43881) - num(B13_43884)))}; invoke(t85439, NM(46), SITE(54563), t85440, uint32_t(4)); }); });
{ double n3_44004 = 0.0;
for (; (n3_44004 < (L3_43892 * 26.0)); (n3_44004 = (n3_44004 + 1.0))) {
{
(void)({ const Value t85445 = ({ const Value t85442[] = {({ const Value t85443[] = {({ const Value t85444[] = {get(D10_43887, NM(391), SITE(54564))}; call(G.hex12_5449, undefined, t85444, uint32_t(1)); }), (less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5447, undefined, t85443, uint32_t(3)); }), Value(0.7)}; call(dim15_43889, undefined, t85442, uint32_t(2)); }); set(x_43875, NM(27), t85445, SITE(54565)); t85445; });
(void)({ const Value t85446 = x_43875; ({ const Value t85447[] = {Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * num(w_43882))), add(B13_43884, Value(({ Value t85448 = call(R4_43886, undefined, nullptr, uint32_t(0)); (num(t85448) * (num(g_43881) - num(B13_43884))); }))), Value(1.6), Value(1.1)}; invoke(t85446, NM(46), SITE(54566), t85447, uint32_t(4)); }); });
}
} }
(void)({ const Value t85449 = TX(4179); set(x_43875, NM(27), t85449, SITE(54567)); t85449; });
(void)({ const Value t85450 = x_43875; invoke(t85450, NM(179), SITE(54568), nullptr, uint32_t(0)); });
(void)({ const Value t85451 = x_43875; ({ const Value t85452[] = {({ const Value t85453[] = {add(get(P15_43877, NM(159), SITE(54569)), Value(0.8))}; call(X_43880, undefined, t85453, uint32_t(1)); }), Value((num(g_43881) - (0.17 * num(k_43879)))), Value((0.3 * num(k_43879))), Value((0.05 * num(k_43879))), Value(0.0), Value(0.0), G.TAU73_5438}; invoke(t85451, NM(180), SITE(54570), t85452, uint32_t(7)); }); });
(void)({ const Value t85454 = x_43875; ({ const Value t85455[] = {({ const Value t85456[] = {add(get(P15_43877, NM(159), SITE(54571)), Value(1.1))}; call(X_43880, undefined, t85456, uint32_t(1)); }), Value((num(g_43881) - (0.13 * num(k_43879)))), Value((0.12 * num(k_43879))), Value((0.03 * num(k_43879))), Value(0.0), Value(0.0), G.TAU73_5438}; invoke(t85454, NM(180), SITE(54572), t85455, uint32_t(7)); }); });
(void)({ const Value t85457 = x_43875; invoke(t85457, NM(181), SITE(54573), nullptr, uint32_t(0)); });
(void)({ const Value t85458 = p_43885; ({ const Value t85459[] = {Value(0.0), B13_43884, Value(function(w5831, "", 1, {Value(L3_43892), R4_43886, dim15_43889, Value(sn_43893)}, 2))}; invoke(t85458, NM(54), SITE(54574), t85459, uint32_t(3)); }); });
if (equal(get(s2_43878, NM(519), SITE(54575)), Value(1.0))) {
for (Walk t85460(listed({listed({Value((num(get(P15_43877, NM(159), SITE(54576))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_43877, NM(203), SITE(54577))) - 0.8)), Value(0.3)}), listed({add(get(P15_43877, NM(157), SITE(54578)), Value(0.7)), Value(0.35)})})); t85460.next();) { const Value t85461 = listOf(t85460.now()); Value a2_44007 = element(t85461, 0.0); Value r_44008 = element(t85461, 1.0);
{
(void)({ const Value t85464 = ({ const Value t85462[] = {({ const Value t85463[] = {lo_43891, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5447, undefined, t85463, uint32_t(3)); }), Value(0.5)}; call(G.css11_5448, undefined, t85462, uint32_t(2)); }); set(x_43875, NM(27), t85464, SITE(54579)); t85464; });
(void)({ const Value t85465 = x_43875; invoke(t85465, NM(179), SITE(54580), nullptr, uint32_t(0)); });
(void)({ const Value t85466 = x_43875; ({ const Value t85467[] = {({ const Value t85468[] = {a2_44007}; call(X_43880, undefined, t85468, uint32_t(1)); }), Value((num(g_43881) - (0.12 * num(k_43879)))), Value((num(r_44008) * num(k_43879))), Value((0.05 * num(k_43879))), Value(0.0), Value(0.0), G.TAU73_5438}; invoke(t85466, NM(180), SITE(54581), t85467, uint32_t(7)); }); });
(void)({ const Value t85469 = x_43875; invoke(t85469, NM(181), SITE(54582), nullptr, uint32_t(0)); });
}
}
}
if (sn_43893) {
{
(void)({ const Value t85471 = ({ const Value t85470[] = {TX(4180), Value(0.82)}; call(dim15_43889, undefined, t85470, uint32_t(2)); }); set(x_43875, NM(27), t85471, SITE(54583)); t85471; });
(void)({ const Value t85472 = x_43875; ({ const Value t85473[] = {Value(0.0), B13_43884, w_43882, Value(((num(g_43881) - num(B13_43884)) * 0.42))}; invoke(t85472, NM(46), SITE(54584), t85473, uint32_t(4)); }); });
}
}
(void)(G17_43895 = ({ const Value t85474 = x_43875; ({ const Value t85475[] = {Value(0.0), g_43881, Value(0.0), h4_43883}; invoke(t85474, NM(294), SITE(54585), t85475, uint32_t(4)); }); }));
(void)({ const Value t85476 = G17_43895; ({ const Value t85477[] = {Value(0.0), ({ const Value t85478[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_43889, undefined, t85478, uint32_t(1)); })}; invoke(t85476, NM(45), SITE(54586), t85477, uint32_t(2)); }); });
(void)({ const Value t85479 = G17_43895; ({ const Value t85480[] = {Value(1.0), ({ const Value t85481[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_43889, undefined, t85481, uint32_t(1)); })}; invoke(t85479, NM(45), SITE(54587), t85480, uint32_t(2)); }); });
(void)({ const Value t85482 = G17_43895; set(x_43875, NM(27), t85482, SITE(54588)); t85482; });
(void)({ const Value t85483 = x_43875; ({ const Value t85484[] = {Value(0.0), g_43881, w_43882, Value((num(h4_43883) - num(g_43881)))}; invoke(t85483, NM(46), SITE(54589), t85484, uint32_t(4)); }); });
(void)({ const Value t85486 = ({ const Value t85485[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_43889, undefined, t85485, uint32_t(1)); }); set(x_43875, NM(27), t85486, SITE(54590)); t85486; });
(void)({ const Value t85487 = x_43875; ({ const Value t85488[] = {Value(0.0), g_43881, w_43882, Value((0.08 * num(k_43879)))}; invoke(t85487, NM(46), SITE(54591), t85488, uint32_t(4)); }); });
{ double n3_44009 = 0.0;
for (; (n3_44009 < (L3_43892 * 9.0)); (n3_44009 = (n3_44009 + 1.0))) {
{
(void)({ const Value t85491 = ({ const Value t85490[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_43889, undefined, t85490, uint32_t(2)); }); set(x_43875, NM(27), t85491, SITE(54592)); t85491; });
(void)({ const Value t85492 = x_43875; invoke(t85492, NM(179), SITE(54593), nullptr, uint32_t(0)); });
(void)({ const Value t85493 = x_43875; ({ const Value t85494[] = {Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * num(w_43882))), add(g_43881, Value(((0.12 + (num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_43879)))), Value(((0.02 + (num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_43879))), Value((0.02 * num(k_43879))), Value(0.0), Value(0.0), G.TAU73_5438}; invoke(t85493, NM(180), SITE(54594), t85494, uint32_t(7)); }); });
(void)({ const Value t85495 = x_43875; invoke(t85495, NM(181), SITE(54595), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85497 = ({ const Value t85496[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_43889, undefined, t85496, uint32_t(2)); }); set(x_43875, NM(27), t85497, SITE(54596)); t85497; });
(void)({ const Value t85498 = x_43875; ({ const Value t85499[] = {Value(0.0), g_43881, w_43882, Value(1.0)}; invoke(t85498, NM(46), SITE(54597), t85499, uint32_t(4)); }); });
return undefined;
}
Value w5791(const Call& c) { (void)c;  return Value(f5791(c[0], c[1], c[2], c[3])); }
// fx 168050
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44407 = truthy(c.fn->held_()[0]); const Value G17_44398 = c.fn->held_()[1]; const Value d_44396 = c.fn->held_()[2]; const Value t_44406 = c.fn->held_()[3]; const double t1_44401 = num(c.fn->held_()[4]);  Value x_44413 = c[0]; Value V4_44414 = c[1]; Value X__44415 = c[2]; 
if (run9_44407) {
(void)({ const Value t87161[] = {x_44413, V4_44414, G17_44398, get(d_44396, NM(140), SITE(55444)), t_44406, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5528, undefined, t87161, uint32_t(8)); });
}
if (truthy(({ const Value t87162[] = {t_44406, Value(t1_44401), Value((t1_44401 + 0.5))}; call(G.on6_5513, undefined, t87162, uint32_t(3)); }))) {
(void)({ const Value t87163[] = {x_44413, ({ const Value t87164 = V4_44414; ({ const Value t87165[] = {Value((num(get(G17_44398, NM(575), SITE(55445))) - 0.3))}; invoke(t87164, NM(113), SITE(55446), t87165, uint32_t(1)); }); }), Value(({ Value t87166 = get(V4_44414, NM(8), SITE(55447)); (num(t87166) - (0.06 * num(get(V4_44414, NM(163), SITE(55448))))); })), get(V4_44414, NM(163), SITE(55449)), t_44406, Value(12.0), Value(0.5)}; call(G.sparks2_5332, undefined, t87163, uint32_t(7)); });
}
if (truthy(({ const Value t87167[] = {t_44406, Value((t1_44401 - 0.1)), Value((t1_44401 + 1.2))}; call(G.on6_5513, undefined, t87167, uint32_t(3)); }))) {
{
double u_44416 = (((num(t_44406) - t1_44401) + 0.1) / 1.3);
(void)({ Value t87171 = ({ const Value t87168 = V4_44414; ({ const Value t87169[] = {Value((num(get(G17_44398, NM(575), SITE(55450))) - 0.4))}; invoke(t87168, NM(113), SITE(55451), t87169, uint32_t(1)); }); }); double t87172 = ({ Value t87170 = get(V4_44414, NM(8), SITE(55452)); (num(t87170) - (0.1 * num(get(V4_44414, NM(163), SITE(55453))))); }); double t87173 = ((0.5 + u_44416) * num(get(V4_44414, NM(163), SITE(55454)))); double t87174 = ((0.12 + (0.2 * u_44416)) * num(get(V4_44414, NM(163), SITE(55455)))); f1852(x_44413, t87171, Value(t87172), Value(t87173), Value(t87174), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_44416)))); });
}
}
return undefined;
}
// view 168283
Value w6059(const Call& c) { (void)c;   const Value P15_44658 = c.fn->held_()[0];  Value t_44667 = c[0]; 
return (less(t_44667, Value(6.8), 0) ? listed({Value((num(get(P15_44658, NM(159), SITE(55754))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_44658, NM(159), SITE(55755))) - 0.1)), Value(1.25), Value(1.42)}));
}
// at 168714
Value w6142(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_45016 = truthy(c.fn->held_()[0]); const Value c2_45010 = c.fn->held_()[1]; const Value mx_45015 = c.fn->held_()[2]; const Value ex_45013 = c.fn->held_()[3]; const double y_45014 = num(c.fn->held_()[4]); const Value what_45011 = c.fn->held_()[5]; const Value G17_45012 = c.fn->held_()[6];  Value t_45018 = c[0]; 
double out10_45019 = ({ Value t88234 = ({ const Value t88232[] = {t_45018, Value(0.9), Value(1.5)}; call(G.S21_5570, undefined, t88232, uint32_t(3)); }); (num(t88234) * (big3_45016 ? 1.0 : (1.0 - num(({ const Value t88233[] = {t_45018, Value(3.0), Value(3.6)}; call(G.S21_5570, undefined, t88233, uint32_t(3)); }))))); }); Value m3_45020 = ({ Value t88235 = get(c2_45010, NM(949), SITE(56168)); Value t88236 = listed({listed({Value(0.0), mx_45015, TX(4575), made(SHAPE(119), {TX(4013)})}), listed({Value(0.9), mx_45015, TX(4015)}), listed({Value((big3_45016 ? 9.0 : 3.6)), mx_45015, TX(4575), made(SHAPE(119), {TX(4013)})})}); f5674(t_45018, t88235, t88236, made(SHAPE(210), {Value((-1.0))})); }); Value hx7_45021 = ({ const Value t88237[] = {add(ex_45013, Value(0.06)), Value((num(mx_45015) - 0.36)), Value(out10_45019)}; call(G.mix27_5566, undefined, t88237, uint32_t(3)); }); Value hy2_45022 = ({ const Value t88238[] = {Value(y_45014), Value((big3_45016 ? 0.3 : 0.74)), Value(out10_45019)}; call(G.mix27_5566, undefined, t88238, uint32_t(3)); });
if (truthy(({ const Value t88239[] = {t_45018, Value(0.9), Value((big3_45016 ? 9.0 : 3.6))}; call(G.on8_5571, undefined, t88239, uint32_t(3)); }))) {
(void)({ Value t88240 = add(hx7_45021, Value(0.08)); f5675(m3_45020, t88240, hy2_45022, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88242 = add(ex_45013, Value(0.14)); f5675(m3_45020, t88242, Value(((y_45014 + 0.04) + (0.035 * num(({ const Value t88241[] = {t_45018, Value((less(t_45018, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_5347, undefined, t88241, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1013), {made(SHAPE(1016), {Value((big3_45016 && (out10_45019 > 0.02)))}), listed({m3_45020}), listed({Value(function(w6143, "", 1, {what_45011, ex_45013, t_45018, Value(out10_45019), Value(big3_45016), hx7_45021, G17_45012, hy2_45022}, 2))})});
}
// patch4 168901
Value f6188(Value c2_45172) { Globals& G = *now_; 
if (truthy(({ const Value t88489 = ({ const Value t88486 = G.NOSTEEL_5580; ({ const Value t88487[] = {({ const Value t88488[] = {get(get(c2_45172, NM(451), SITE(56305)), NM(140), SITE(56306))}; call(G.bodyOf_118, undefined, t88488, uint32_t(1)); })}; invoke(t88486, NM(58), SITE(56307), t88487, uint32_t(1)); }); }); truthy(t88489) ? t88489 : get(get(c2_45172, NM(451), SITE(56308)), NM(92), SITE(56309)); }))) {
return f6185(c2_45172);
}
const Value t88490 = c2_45172; needObject(t88490); Value G17_45173 = get(t88490, NM(451), SITE(56310)); Value wx_45174 = add(get(G17_45173, NM(159), SITE(56311)), Value(0.1)); Value wy_45175 = add(get(G17_45173, NM(571), SITE(56312)), Value(0.07)); double mx_45176 = (num(wx_45174) - 0.62);
return made(SHAPE(891), {TX(553), listed({wx_45174, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45172, NM(949), SITE(56313)), TX(553)})}), listed({listed({Value(0.5), TX(2222), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2222), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4602), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6189, "at", 1, {wx_45174, c2_45172, Value(mx_45176), wy_45175}, 0))});
}
Value w6188(const Call& c) { (void)c;  return Value(f6188(c[0])); }
// fx 168912
Value w6191(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45178 = c.fn->held_()[0]; const Value wux_45180 = c.fn->held_()[1]; const Value wy_45175 = c.fn->held_()[2]; const Value t_45177 = c.fn->held_()[3]; const Value gr_45182 = c.fn->held_()[4]; const Value gx_45183 = c.fn->held_()[5];  Value x_45186 = c[0]; Value V4_45187 = c[1]; Value X_45188 = c[2]; 
if (truthy(arc2_45178)) {
(void)({ const Value t88514[] = {x_45186, ({ const Value t88515[] = {wux_45180}; call(X_45188, undefined, t88515, uint32_t(1)); }), Value(({ Value t88516 = get(V4_45187, NM(8), SITE(56318)); (num(t88516) - (num(wy_45175) * num(get(V4_45187, NM(163), SITE(56319))))); })), get(V4_45187, NM(163), SITE(56320)), t_45177, Value(22.0), Value(0.7)}; call(G.sparks2_5332, undefined, t88514, uint32_t(7)); });
}
if (truthy(gr_45182)) {
(void)({ const Value t88517[] = {x_45186, ({ const Value t88518[] = {gx_45183}; call(X_45188, undefined, t88518, uint32_t(1)); }), Value(({ Value t88520 = get(V4_45187, NM(8), SITE(56321)); (num(t88520) - ({ Value t88519 = add(wy_45175, Value(0.045)); (num(t88519) * num(get(V4_45187, NM(163), SITE(56322)))); })); })), get(V4_45187, NM(163), SITE(56323)), t_45177, wy_45175}; call(G.stream5_5582, undefined, t88517, uint32_t(6)); });
}
return undefined;
}
// function 168935
Value w6197(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_45208 = c.fn->held_()[0]; const double u_45210 = num(c.fn->held_()[1]);  Value q2_45211 = c[0]; Value i_45212 = c[1]; 
return ({ const Value t88546[] = {element(all6_45208, i_45212), q2_45211, Value(u_45210)}; call(G.mix27_5566, undefined, t88546, uint32_t(3)); });
}
// live 177427
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const double go4_45922 = num(c.fn->held_()[0]);  Value p_45926 = c[0]; Value t_45927 = c[1]; Value q2_45928 = c[2]; 
if ((go4_45922 > 1.0)) {
{
Value away3_45932 = ({ const Value t89927 = q2_45928; ({ const Value t89928[] = {TX(2609)}; invoke(t89927, NM(2372), SITE(57391), t89928, uint32_t(1)); }); }); double x_45933 = (4.6 + (less(away3_45932, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89929[] = {away3_45932, Value(0.0), Value(7.0)}; call(G.st3_5794, undefined, t89929, uint32_t(3)); })))));
if (less(away3_45932, Value(0.0), 0)) {
(void)({ const Value t89930[] = {p_45926, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_45933), Value(1.0), listed({listed({Value(1.17), TX(2540), made(SHAPE(1088), {t_45927, TX(2284)})})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside12_5920, undefined, t89930, uint32_t(6)); });
} else {
{
(void)({ const Value t89931[] = {p_45926, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_45933), Value(1.0), made(SHAPE(1089), {Value((x_45933 * 3.0)), Value(1.0)})}; call(G.auto_5851, undefined, t89931, uint32_t(5)); });
(void)({ const Value t89932 = q2_45928; ({ const Value t89933[] = {p_45926, t_45927, TX(2540), Value(3.35), made(SHAPE(1082), {TX(4771), Value(1.0)})}; invoke(t89932, NM(2053), SITE(57392), t89933, uint32_t(5)); }); });
}
}
(void)({ const Value t89934[] = {p_45926, Value(x_45933), t_45927}; call(G.chalk_5928, undefined, t89934, uint32_t(3)); });
(void)({ const Value t89935 = q2_45928; ({ const Value t89936[] = {p_45926, t_45927, TX(3248), Value(1.0), made(SHAPE(1082), {TX(1030), Value(1.0)})}; invoke(t89935, NM(2053), SITE(57393), t89936, uint32_t(5)); }); });
(void)({ const Value t89937 = q2_45928; ({ const Value t89938[] = {p_45926, t_45927, TX(2859), Value(2.0), made(SHAPE(1082), {TX(1045), Value(1.0)})}; invoke(t89937, NM(2053), SITE(57394), t89938, uint32_t(5)); }); });
if (equal(get(q2_45928, NM(959), SITE(57395)), TX(4815))) {
(void)({ const Value t89939[] = {p_45926, t_45927, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5854, undefined, t89939, uint32_t(11)); });
}
return undefined;
}
}
double u_45929 = (truthy(go4_45922) ? Jmin(1.0, (Jmax(0.0, (num(t_45927) - 1.0)) / 2.6)) : 0.0); double a2_45930 = (3.6 + ((9.0 * u_45929) * u_45929)); double z_45931 = (truthy(({ const double t89940 = go4_45922; !truthy(t89940) ? Value(t89940) : Value(less(t_45927, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89941 = z_45931; !truthy(t89941) ? Value(t89941) : Value((u_45929 < 1.0)); }))) {
(void)({ const Value t89942[] = {p_45926, t_45927, Value((Jmin(a2_45930, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_45929))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5854, undefined, t89942, uint32_t(11)); });
}
if ((a2_45930 < 11.0)) {
{
(void)({ const Value t89943[] = {p_45926, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_45930), Value(1.0), (truthy(({ const double t89946 = go4_45922; truthy(t89946) ? Value(t89946) : ({ const Value t89944 = get(q2_45928, NM(150), SITE(57396)); ({ const Value t89945[] = {TX(3192)}; invoke(t89944, NM(58), SITE(57397), t89945, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2540), made(SHAPE(1090), {t_45927, TX(2284), Value(1.0)})})}) : Value(array())), made(SHAPE(1091), {Value((a2_45930 * 3.0)), Value(1.0), Value((truthy(go4_45922) ? (0.03 * num(({ const Value t89947[] = {t_45927, Value(0.9), Value(1.2)}; call(G.st3_5794, undefined, t89947, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_5920, undefined, t89943, uint32_t(6)); });
if ((!truthy(go4_45922) || less(t_45927, Value(1.0), 0))) {
(void)({ const Value t89948[] = {p_45926, Value(a2_45930), t_45927}; call(G.chalk_5928, undefined, t89948, uint32_t(3)); });
}
if (truthy(({ const Value t89949 = get(q2_45928, NM(150), SITE(57398)); ({ const Value t89950[] = {TX(3192)}; invoke(t89949, NM(58), SITE(57399), t89950, uint32_t(1)); }); }))) {
{
(void)({ const Value t89951[] = {p_45926, t_45927, Value((a2_45930 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5854, undefined, t89951, uint32_t(11)); });
(void)({ const Value t89952 = p_45926; ({ const Value t89953[] = {Value((a2_45930 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89952, NM(239), SITE(57400), t89953, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89954 = go4_45922; !truthy(t89954) ? Value(t89954) : Value((u_45929 >= 1.0)); }))) {
(void)({ const Value t89955 = p_45926; ({ const Value t89956[] = {Value(7.1), Value(0.72), Value(0.02), TX(4816), Value(0.0)}; invoke(t89955, NM(142), SITE(57401), t89956, uint32_t(5)); }); });
}
(void)({ const Value t89957 = q2_45928; ({ const Value t89958[] = {p_45926, t_45927, TX(2859), Value(1.35), made(SHAPE(1082), {(truthy(go4_45922) ? TX(1045) : TX(1024)), Value(1.0)})}; invoke(t89957, NM(2053), SITE(57402), t89958, uint32_t(5)); }); });
(void)({ const Value t89959 = q2_45928; ({ const Value t89960[] = {p_45926, t_45927, TX(3248), Value((truthy(go4_45922) ? 2.1 : 0.6)), made(SHAPE(1082), {(truthy(go4_45922) ? TX(1030) : TX(69)), Value(1.0)})}; invoke(t89959, NM(2053), SITE(57403), t89960, uint32_t(5)); }); });
if ((!truthy(go4_45922) && !truthy(({ const Value t89961 = get(q2_45928, NM(150), SITE(57404)); ({ const Value t89962[] = {TX(3192)}; invoke(t89961, NM(58), SITE(57405), t89962, uint32_t(1)); }); })))) {
(void)({ const Value t89963 = q2_45928; ({ const Value t89964[] = {p_45926, t_45927, TX(2540), Value(6.3), made(SHAPE(1092), {Value((-1.0)), TX(69), Value(1.0)})}; invoke(t89963, NM(2053), SITE(57406), t89964, uint32_t(5)); }); });
}
return undefined;
}
// lowAt 180317
Value f6397(Value e_46058) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6063, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_46059 = ({ const Value t90469 = ({ const Value t90468[] = {TX(4883)}; call(G.__5981, undefined, t90468, uint32_t(1)); }); invoke(t90469, NM(11), SITE(57998), nullptr, uint32_t(0)); }); Value r_46060 = ({ const Value t90471 = ({ const Value t90470[] = {TX(4884)}; call(G.__5981, undefined, t90470, uint32_t(1)); }); invoke(t90471, NM(11), SITE(57999), nullptr, uint32_t(0)); }); bool wide4_46061 = ({ Value t90472 = global(NM(9), SITE(58000)); less(t90472, global(NM(10), SITE(58001)), 1); }); bool swap3_46062 = ({ Value t90473 = get(l_46059, NM(12), SITE(58002)); less(t90473, get(r_46060, NM(12), SITE(58003)), 1); }); Value first3_46063 = (swap3_46062 ? r_46060 : l_46059); Value last4_46064 = (swap3_46062 ? l_46059 : r_46060); Value w_46065 = (wide4_46061 ? get(first3_46063, NM(326), SITE(58004)) : Value((num(global(NM(9), SITE(58005))) * 0.38)));
Value at15_46066 = (less(get(e_46058, NM(2419), SITE(58009)), w_46065, 0) ? (swap3_46062 ? ({ const Value t90474[] = {TX(4885)}; call(G.__5981, undefined, t90474, uint32_t(1)); }) : ({ const Value t90475[] = {TX(4886)}; call(G.__5981, undefined, t90475, uint32_t(1)); })) : (({ Value t90478 = get(e_46058, NM(2419), SITE(58006)); less(t90478, (wide4_46061 ? get(last4_46064, NM(12), SITE(58007)) : Value((num(global(NM(9), SITE(58008))) - num(w_46065)))), 1); }) ? (swap3_46062 ? ({ const Value t90476[] = {TX(4886)}; call(G.__5981, undefined, t90476, uint32_t(1)); }) : ({ const Value t90477[] = {TX(4885)}; call(G.__5981, undefined, t90477, uint32_t(1)); })) : null));
if (!truthy(at15_46066)) {
return null;
}
Value q2_46067 = ({ const Value t90479 = at15_46066; invoke(t90479, NM(11), SITE(58010), nullptr, uint32_t(0)); }); bool left_46068 = equal(at15_46066, (swap3_46062 ? ({ const Value t90480[] = {TX(4885)}; call(G.__5981, undefined, t90480, uint32_t(1)); }) : ({ const Value t90481[] = {TX(4886)}; call(G.__5981, undefined, t90481, uint32_t(1)); })));
return ((({ Value t90482 = get(e_46058, NM(2420), SITE(58011)); less(t90482, Value((num(get(first3_46063, NM(1946), SITE(58012))) - 1.0)), 1); }) || (({ Value t90483 = get(e_46058, NM(2420), SITE(58013)); less(t90483, get(q2_46067, NM(13), SITE(58014)), 1); }) && (left_46068 ? ({ Value t90484 = get(e_46058, NM(2419), SITE(58015)); less(t90484, get(q2_46067, NM(326), SITE(58016)), 0); }) : ({ Value t90485 = get(e_46058, NM(2419), SITE(58017)); less(t90485, get(q2_46067, NM(12), SITE(58018)), 1); })))) ? at15_46066 : null);
}
// function 181176
Value w6409(const Call& c) { Globals& G = *now_; (void)c;     Value k_46105 = c[0]; 
return listed({k_46105, element(get(G.S36_6008, NM(2395), SITE(58192)), k_46105)});
}
// Clocks 21
Value w6470(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_228;
}
// function 525
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     const Value t92394 = listOf(c[0]); Value n3_46420 = element(t92394, 0.0); Value l_46421 = element(t92394, 1.0); 
return listed({n3_46420, ({ const Value t92395 = l_46421; ({ const Value t92396[] = {G.read_57}; invoke(t92395, NM(16), SITE(60124), t92396, uint32_t(1)); }); })});
}
// constructor 1394
Value w6665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47007 = c[0]; 
(void)({ const Value t93652 = ({ const Value t93651[] = {el2_47007}; construct(G.Surface_48, t93651, uint32_t(1)); }); set(self, NM(78), t93652, SITE(61258)); t93652; });
return self;
}
// function 1486
Value w6683(const Call& c) { (void)c;   const Value l2_47124 = c.fn->held_()[0]; const double H6_47107 = num(c.fn->held_()[1]); const Value clk2_47035 = c.fn->held_()[2]; const Value mix40_47036 = c.fn->held_()[3]; const Value a0_47091 = c.fn->held_()[4]; const Value a1_47092 = c.fn->held_()[5]; const double n3_47106 = num(c.fn->held_()[6]); const Value x_47087 = c.fn->held_()[7]; const Value r_47089 = c.fn->held_()[8]; const Value q2_47097 = c.fn->held_()[9]; const Value y_47088 = c.fn->held_()[10]; const Value st4_47096 = c.fn->held_()[11]; const Value fit4_47101 = c.fn->held_()[12];  Value i_47125 = c[0]; Value k_47126 = c[1]; 
if (!truthy(k_47126)) {
return Value(true);
}
const Value t93763 = listOf(f6680(i_47125, clk2_47035, mix40_47036, a0_47091, a1_47092, n3_47106, x_47087, r_47089, q2_47097, y_47088)); Value a2_47127 = element(t93763, 0.0); Value b_47128 = element(t93763, 1.0); const Value t93764 = listOf(f6680(element(l2_47124, (num(k_47126) - 1.0)), clk2_47035, mix40_47036, a0_47091, a1_47092, n3_47106, x_47087, r_47089, q2_47097, y_47088)); Value c2_47129 = element(t93764, 0.0); Value d_47130 = element(t93764, 1.0);
return Value((({ double t93766 = std::fabs((num(a2_47127) - num(c2_47129))); (t93766 > ((({ double t93765 = f6679(Value(toStr(Value((num(i_47125) * 10.0)))), st4_47096, r_47089, fit4_47101, H6_47107); (t93765 + f6679(Value(toStr(Value((num(element(l2_47124, (num(k_47126) - 1.0))) * 10.0)))), st4_47096, r_47089, fit4_47101, H6_47107)); }) / 2.0) + (0.22 * H6_47107))); }) || (std::fabs((num(b_47128) - num(d_47130))) > (1.16 * H6_47107))));
}
// back 2382
Value w6750(const Call& c) { (void)c;   const Value DIN3_47048 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1];  Value p_47575 = c[0]; Value S37_47576 = c[1]; Value D10_47577 = c[2]; 
Value W9_47578 = TX(5588); Value x_47579 = get(p_47575, NM(7), SITE(62087));
(void)({ const Value t95038 = p_47575; ({ const Value t95039[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t95040 = p_47575; ({ const Value t95041[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5466), TX(5577), TX(5589)}; invoke(t95040, NM(1103), SITE(62088), t95041, uint32_t(7)); }); }), TX(5590), Value(1.3)}; invoke(t95038, NM(306), SITE(62089), t95039, uint32_t(5)); }); });
(void)({ const Value t95042 = p_47575; ({ const Value t95043[] = {Value(38.0), Value(0.0), Value(95.6), TX(5591)}; invoke(t95042, NM(261), SITE(62090), t95043, uint32_t(4)); }); });
(void)({ const Value t95044 = p_47575; ({ const Value t95045[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t95046 = p_47575; ({ const Value t95047[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t95046, NM(1088), SITE(62091), t95047, uint32_t(3)); }); })}; invoke(t95044, NM(48), SITE(62092), t95045, uint32_t(5)); }); });
(void)({ const Value t95048 = p_47575; ({ const Value t95049[] = {Value(38.0), Value(0.0), Value(91.0), TX(5592)}; invoke(t95048, NM(261), SITE(62093), t95049, uint32_t(4)); }); });
(void)({ const Value t95050 = p_47575; ({ const Value t95051[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t95052 = p_47575; ({ const Value t95053[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5593), TX(5594)}; invoke(t95052, NM(1103), SITE(62094), t95053, uint32_t(6)); }); })}; invoke(t95050, NM(261), SITE(62095), t95051, uint32_t(4)); }); });
(void)({ const Value t95054 = p_47575; ({ const Value t95055[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5595)}; invoke(t95054, NM(48), SITE(62096), t95055, uint32_t(5)); }); });
(void)({ const Value t95056 = p_47575; ({ const Value t95057[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5596), ({ const Value t95058 = p_47575; ({ const Value t95059[] = {S37_47576, Value(0.0)}; invoke(t95058, NM(1421), SITE(62097), t95059, uint32_t(2)); }); }), ({ const Value t95060 = p_47575; ({ const Value t95061[] = {S37_47576, get(S37_47576, NM(250), SITE(62098))}; invoke(t95060, NM(1421), SITE(62099), t95061, uint32_t(2)); }); })}; invoke(t95056, NM(48), SITE(62100), t95057, uint32_t(7)); }); });
(void)({ const Value t95062 = p_47575; ({ const Value t95063[] = {S37_47576, get(S37_47576, NM(24), SITE(62101)), get(S37_47576, NM(250), SITE(62102)), Value(84.0), Value(7.0), TX(5597)}; invoke(t95062, NM(942), SITE(62103), t95063, uint32_t(6)); }); });
(void)({ const Value t95064 = p_47575; ({ const Value t95065[] = {S37_47576, Value(88.0), made(SHAPE(1161), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47578, TX(5598), Value(0.0)}), TX(5599)})}; invoke(t95064, NM(2581), SITE(62104), t95065, uint32_t(3)); }); });
(void)({ const Value t95066 = p_47575; ({ const Value t95067[] = {S37_47576, Value(67.6), Value(12.6), W9_47578, made(SHAPE(1162), {({ Obj* t95068 = object(2); copyInto(t95068, DIN3_47048); t95068->put(NM(152), Value(0.15)); Value{t95068}; }), TX(5290)})}; invoke(t95066, NM(2582), SITE(62105), t95067, uint32_t(5)); }); });
(void)({ const Value t95069 = p_47575; ({ const Value t95070[] = {add(TX(5538), get(S37_47576, NM(2583), SITE(62106))), Value(38.0), Value((-41.0)), Value(6.6), TX(5600), made(SHAPE(1165), {Value(60.0)})}; invoke(t95069, NM(108), SITE(62107), t95070, uint32_t(6)); }); });
for (Walk t95071(listed({Value(4.0), Value(72.0)})); t95071.next();) { Value X_47583 = t95071.now();
(void)({ const Value t95072 = p_47575; ({ const Value t95073[] = {Value((num(X_47583) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5596)}; invoke(t95072, NM(112), SITE(62108), t95073, uint32_t(6)); }); });
}
Value c0_47580 = TX(5601); double w0_47581 = Jmax(1.5, (0.8 / num(get(p_47575, NM(163), SITE(62109)))));
(void)({ const Value t95074 = p_47575; ({ const Value t95075[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_47580, Value(w0_47581)}; invoke(t95074, NM(112), SITE(62110), t95075, uint32_t(8)); }); });
(void)({ const Value t95076 = p_47575; ({ const Value t95077[] = {c0_47580, Value(w0_47581), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t95076, NM(49), SITE(62111), t95077, uint32_t(6)); }); });
(void)({ const Value t95078 = p_47575; ({ const Value t95079[] = {c0_47580, Value(w0_47581), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t95078, NM(49), SITE(62112), t95079, uint32_t(6)); }); });
(void)({ const Value t95080 = p_47575; ({ const Value t95081[] = {c0_47580, Value(w0_47581), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t95080, NM(49), SITE(62113), t95081, uint32_t(6)); }); });
(void)({ const Value t95082 = p_47575; ({ const Value t95083[] = {c0_47580, Value(w0_47581), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t95082, NM(49), SITE(62114), t95083, uint32_t(6)); }); });
(void)({ const Value t95084 = p_47575; ({ const Value t95085[] = {Value(70.0), Value(63.4), Value(3.2), c0_47580}; invoke(t95084, NM(261), SITE(62115), t95085, uint32_t(4)); }); });
(void)({ const Value t95086 = p_47575; ({ const Value t95087[] = {c0_47580, Value((w0_47581 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t95086, NM(49), SITE(62116), t95087, uint32_t(6)); }); });
for (Walk t95088(listed({Value(52.0), Value(55.6), Value(59.2)})); t95088.next();) { Value Y_47584 = t95088.now();
(void)({ const Value t95089 = p_47575; ({ const Value t95090[] = {c0_47580, Value(w0_47581), Value(72.6), Y_47584, Value(76.4), Y_47584}; invoke(t95089, NM(49), SITE(62117), t95090, uint32_t(6)); }); });
}
(void)({ const Value t95091 = p_47575; ({ const Value t95092[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5287)}; invoke(t95091, NM(261), SITE(62118), t95092, uint32_t(4)); }); });
(void)({ const Value t95093 = p_47575; ({ const Value t95094[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t95095 = p_47575; ({ const Value t95096[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t95095, NM(1088), SITE(62119), t95096, uint32_t(3)); }); })}; invoke(t95093, NM(48), SITE(62120), t95094, uint32_t(5)); }); });
(void)({ const Value t95097 = p_47575; ({ const Value t95098[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5577), TX(5365)}; invoke(t95097, NM(726), SITE(62121), t95098, uint32_t(5)); }); });

(void)({ const Value t95099 = p_47575; ({ const Value t95100[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5602), f6751(1.4, clk2_47035), f6751(2.0, clk2_47035)}; invoke(t95099, NM(48), SITE(62122), t95100, uint32_t(7)); }); });
{ double i_47586 = 0.0;
for (; (i_47586 <= 15.0); (i_47586 = (i_47586 + 1.0))) {
{
double v_47587 = ((-1.0) + (i_47586 * 0.2)); Value w_47588 = f6751(v_47587, clk2_47035); double c2_47589 = std::cos(num(w_47588)); double s2_47590 = std::sin(num(w_47588)); bool b_47591 = (Jmod(i_47586, 5.0) == 0.0);
(void)({ const Value t95102 = p_47575; ({ const Value t95103[] = {W9_47578, Value((b_47591 ? 1.9 : 0.9)), Value(((-100.0) + (c2_47589 * 31.0))), Value(((-8.0) + (s2_47590 * 31.0))), Value(((-100.0) + (c2_47589 * (b_47591 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_47590 * (b_47591 ? 25.0 : 28.0))))}; invoke(t95102, NM(49), SITE(62123), t95103, uint32_t(6)); }); });
if (b_47591) {
(void)({ const Value t95104 = p_47575; ({ const Value t95105[] = {Value(toStr(Value(std::fabs(Jround(v_47587))))), Value(((-100.0) + (c2_47589 * 18.6))), Value(((-8.0) + (s2_47590 * 18.6))), Value(7.4), W9_47578, DIN3_47048}; invoke(t95104, NM(2580), SITE(62124), t95105, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95106 = p_47575; ({ const Value t95107[] = {TX(3117), Value((-100.0)), Value(14.0), Value(6.2), TX(5600), made(SHAPE(123), {Value(5.4)})}; invoke(t95106, NM(108), SITE(62125), t95107, uint32_t(6)); }); });
(void)({ x_47579; undefined; });
(void)({ D10_47577; undefined; });
return undefined;
}
// crystal 4773
Value w6930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48808 = c[0]; 
Value h4_48809 = ({ const Value t97670[] = {q2_48808}; call(G.hue_140, undefined, t97670, uint32_t(1)); });
return Value((((({ Value t97671 = get(h4_48809, NM(265), SITE(63685)); (num(t97671) - num(get(h4_48809, NM(157), SITE(63686)))); }) >= 6.0) && (({ Value t97672 = get(h4_48809, NM(265), SITE(63687)); (num(t97672) - num(get(h4_48809, NM(126), SITE(63688)))); }) >= 7.0)) && less(get(h4_48809, NM(203), SITE(63689)), Value(0.4), 1)));
}
// function 5705
Value w7020(const Call& c) { (void)c;     Value q2_49232 = c[0]; Value i_49233 = c[1]; 
return add(q2_49232, Value((truthy(double(i32(num(i_49233)) & i32(1.0))) ? 3.0 : 2.0)));
}
// X 6073
Value w7046(const Call& c) { (void)c;     Value f3_49395 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_49395))));
}
// hole5 6116
Value f7055(Value x_49423, Value y_49424, Value r_49425, Value p_49419) { 
(void)({ const Value t99688 = p_49419; ({ const Value t99689[] = {x_49423, y_49424, add(r_49425, Value(6.0)), ({ const Value t99690 = p_49419; ({ const Value t99691[] = {Value(0.0), Value(((num(y_49424) - num(r_49425)) - 6.0)), Value(0.0), add(add(y_49424, r_49425), Value(6.0)), TX(6265), TX(6264)}; invoke(t99690, NM(1103), SITE(64969), t99691, uint32_t(6)); }); })}; invoke(t99688, NM(261), SITE(64970), t99689, uint32_t(4)); }); });
(void)({ const Value t99692 = p_49419; ({ const Value t99693[] = {x_49423, y_49424, add(r_49425, Value(1.5)), TX(6263)}; invoke(t99692, NM(261), SITE(64971), t99693, uint32_t(4)); }); });
(void)({ const Value t99694 = p_49419; ({ const Value t99695[] = {x_49423, y_49424, r_49425, TX(6266), TX(6267)}; invoke(t99694, NM(726), SITE(64972), t99695, uint32_t(5)); }); });
return undefined;
}
// back 6594
Value w7114(const Call& c) { (void)c;     Value p_49649 = c[0]; Value S37_49650 = c[1]; Value D10_49651 = c[2]; 
(void)({ const Value t100371 = p_49649; ({ const Value t100372[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6378), TX(6379), Value(21.0)}; invoke(t100371, NM(665), SITE(65417), t100372, uint32_t(8)); }); });
(void)({ const Value t100373 = p_49649; ({ const Value t100374[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6380), Value(1.2)}; invoke(t100373, NM(112), SITE(65418), t100374, uint32_t(8)); }); });
for (Walk t100375(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t100375.next();) { const Value t100376 = listOf(t100375.now()); Value l_49654 = element(t100376, 0.0); Value w_49655 = element(t100376, 1.0);
{
(void)({ const Value t100377 = p_49649; ({ const Value t100378[] = {l_49654, Value((-72.0)), w_49655, Value(144.0), Value(9.0), TX(6381), TX(6382), Value(1.4)}; invoke(t100377, NM(112), SITE(65419), t100378, uint32_t(8)); }); });
(void)({ const Value t100379 = p_49649; ({ const Value t100380[] = {add(l_49654, Value(5.0)), Value((-67.0)), Value((num(w_49655) - 10.0)), Value(134.0), Value(14.0), ({ const Value t100381 = p_49649; ({ const Value t100382[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6383), TX(6384), TX(6383)}; invoke(t100381, NM(1103), SITE(65420), t100382, uint32_t(7)); }); }), TX(6385)}; invoke(t100379, NM(112), SITE(65421), t100380, uint32_t(7)); }); });
(void)({ const Value t100383 = get(p_49649, NM(7), SITE(65422)); invoke(t100383, NM(35), SITE(65423), nullptr, uint32_t(0)); });
(void)({ const Value t100384 = get(p_49649, NM(7), SITE(65424)); invoke(t100384, NM(316), SITE(65425), nullptr, uint32_t(0)); });
(void)({ const double t100385 = 0.35; set(get(p_49649, NM(7), SITE(65426)), NM(30), Value(t100385), SITE(65427)); t100385; });
{ double y_49656 = (-66.0);
for (; (y_49656 < 67.0); (void)(y_49656 = (y_49656 + 2.4))) {
(void)({ const Value t100387 = p_49649; ({ const Value t100388[] = {l_49654, Value(y_49656), w_49655, Value(0.8), TX(15)}; invoke(t100387, NM(244), SITE(65428), t100388, uint32_t(5)); }); });
} }
(void)({ const Value t100389 = get(p_49649, NM(7), SITE(65429)); invoke(t100389, NM(40), SITE(65430), nullptr, uint32_t(0)); });
}
}
double n3_49652 = ({ Value t100390 = get(S37_49650, NM(250), SITE(65431)); (num(t100390) / num(get(S37_49650, NM(2603), SITE(65432)))); }); double e_49653 = ((((108.0 / n3_49652) * num(get(p_49649, NM(163), SITE(65433)))) < 9.6) ? 2.0 : 1.0);
{ double i_49657 = 0.0;
for (; (i_49657 <= n3_49652); (void)(i_49657 = (i_49657 + e_49653))) {
(void)({ const Value t100392 = p_49649; ({ const Value t100393[] = {Value(toStr(Value(({ double t100395 = ({ double t100394 = i_49657; (t100394 * num(get(S37_49650, NM(2603), SITE(65434)))); }); (t100395 / num(get(S37_49650, NM(2583), SITE(65435)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_49657) / n3_49652))), Value(8.4), (({ double t100397 = ({ double t100396 = i_49657; (t100396 * num(get(S37_49650, NM(2603), SITE(65436)))); }); less(Value(t100397), get(S37_49650, NM(24), SITE(65437)), 3); }) ? TX(6386) : TX(6387)), made(SHAPE(1235), {TX(5720), Value(700.0), TX(9)})}; invoke(t100392, NM(39), SITE(65438), t100393, uint32_t(6)); }); });
} }
(void)({ const Value t100398 = TX(6388); set(get(p_49649, NM(7), SITE(65439)), NM(178), t100398, SITE(65440)); t100398; });
(void)({ const double t100399 = 1.0; set(get(p_49649, NM(7), SITE(65441)), NM(182), Value(t100399), SITE(65442)); t100399; });
(void)({ const Value t100400 = get(p_49649, NM(7), SITE(65443)); ({ const Value t100401[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t100400, NM(388), SITE(65444), t100401, uint32_t(4)); }); });
(void)({ const Value t100402 = p_49649; ({ const Value t100403[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t100404 = get(S37_49650, NM(24), SITE(65445)); (num(t100404) / num(get(S37_49650, NM(250), SITE(65446)))); })))), TX(6386)}; invoke(t100402, NM(244), SITE(65447), t100403, uint32_t(5)); }); });
return undefined;
}
// function 7313
Value w7176(const Call& c) { (void)c;   const Value c2_50040 = c.fn->held_()[0];  Value i_50042 = c[0]; 
return ({ const Value t101354[] = {({ const Value t101355 = c2_50040; ({ const Value t101356[] = {i_50042, add(i_50042, Value(2.0))}; invoke(t101355, NM(231), SITE(66436), t101356, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(66435)), undefined, t101354, uint32_t(2)); });
}
// on 7565
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value p_50179 = c[0]; Value v_50180 = c[1]; Value t_50181 = c[2]; Value c2_50182 = c[3]; Value D10_50183 = c[4]; 
Value I2_50184 = TX(6465); Value G17_50185 = TX(6466);
(void)({ const Value t101576 = p_50179; ({ const Value t101577[] = {get(v_50180, NM(940), SITE(66605)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_50184, G17_50185, made(SHAPE(1248), {Value(3.0), Value(0.06)})}; invoke(t101576, NM(2587), SITE(66606), t101577, uint32_t(7)); }); });
(void)({ const Value t101578 = p_50179; ({ const Value t101579[] = {get(G.U_21, NM(145), SITE(66607)), Value(6.6), Value(2.1), Value(1.1), I2_50184}; invoke(t101578, NM(2624), SITE(66608), t101579, uint32_t(5)); }); });
(void)({ const Value t101580 = D10_50183; ({ const Value t101581[] = {p_50179, TX(6467), Value((-4.0)), Value(4.6), Value(1.9), I2_50184}; invoke(t101580, NM(1077), SITE(66609), t101581, uint32_t(6)); }); });
(void)({ const Value t101582 = D10_50183; ({ const Value t101583[] = {p_50179, TX(5180), Value(4.8), Value(4.6), Value(1.5), I2_50184}; invoke(t101582, NM(1077), SITE(66610), t101583, uint32_t(6)); }); });
return undefined;
}
// units 7940
Value w7262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t101906 = get(self, NM(568), SITE(66926)); equal(t101906, ({ Value t101905 = get(G.U_21, NM(145), SITE(66927)); add(t101905, get(self, NM(213), SITE(66928))); })); })) {
return undefined;
}
(void)({ const Value t101908 = ({ Value t101907 = get(G.U_21, NM(145), SITE(66929)); add(t101907, get(self, NM(213), SITE(66930))); }); set(self, NM(568), t101908, SITE(66931)); t101908; });
bool mi_50349 = less(get(G.U_21, NM(163), SITE(66932)), Value(1.0), 0);
for (Walk t101909(get(self, NM(191), SITE(66933))); t101909.next();) { Value c2_50351 = t101909.now();
if (equal(get(c2_50351, NM(163), SITE(66934)), TX(5207))) {
{
const Value t101910 = listOf(get(c2_50351, NM(2623), SITE(66935))); Value a2_50352 = element(t101910, 0.0); Value b_50353 = element(t101910, 1.0); Value d_50354 = element(t101910, 2.0); Value e_50355 = element(t101910, 3.0);
(void)({ const Value t101911 = global(NM(51), SITE(66936)); ({ const Value t101912[] = {c2_50351, made(SHAPE(1254), {(mi_50349 ? d_50354 : a2_50352), (mi_50349 ? e_50355 : b_50353), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_50349 ? (equal(e_50355, Value(10.0)) ? 2.0 : 4.0) : (equal(b_50353, Value(40.0)) ? 4.0 : (truthy(get(c2_50351, NM(2627), SITE(66937))) ? 2.0 : 4.0))))})}; invoke(t101911, NM(453), SITE(66938), t101912, uint32_t(2)); }); });
}
}
}
Value s2_50350 = ({ const Value t101913 = get(self, NM(191), SITE(66939)); ({ const Value t101914[] = {Value(function(w7263, "", 1, {}, 2))}; invoke(t101913, NM(380), SITE(66940), t101914, uint32_t(1)); }); });
(void)({ const double t101915 = (mi_50349 ? 220.0 : 350.0); set(self, NM(644), Value(t101915), SITE(66941)); t101915; });
if (truthy(s2_50350)) {
(void)({ const Value t101916 = get(s2_50350, NM(668), SITE(66942)); set(self, NM(644), t101916, SITE(66943)); t101916; });
}
return undefined;
}
// function 8662
Value w7352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t103076 = false; set(self, NM(963), Value(t103076), SITE(68065)); t103076; });
return undefined;
}
// function 8792
Value w7370(const Call& c) { (void)c;     Value p_50801 = c[0]; 
return Value(less(element(p_50801, 1.0), Value(0.999), 0));
}
// thing2 9451
Value f7434(double X_51208, double z_51209, double W9_51210, double H6_51211, Value col_51212, bool round14_51213, Value k_51214, Value f3_51159, Value dz_51160, double sm_51175, Value PX_51161, Value PY_51162, Value world_51163, Value q2_51173, Value box10_51169, Value right_51170, Value open11_51176, Value c2_51158, Value css12_51166) { Globals& G = *now_; if (missing(k_51214)) k_51214 = Value(1.0); 
double m3_51215 = (num(f3_51159) / num(add(Value(z_51209), dz_51160))); double sx_51216 = (sm_51175 * m3_51215); double w_51217 = (W9_51210 * m3_51215); Value x_51218 = ({ const Value t104063[] = {Value(X_51208), Value(z_51209)}; call(PX_51161, undefined, t104063, uint32_t(2)); }); Value y_51219 = ({ const Value t104064[] = {({ const Value t104065 = world_51163; ({ const Value t104066[] = {Value(X_51208)}; invoke(t104065, NM(42), SITE(68832), t104066, uint32_t(1)); }); }), Value(z_51209)}; call(PY_51162, undefined, t104064, uint32_t(2)); }); double a2_51220 = (((w_51217 / (w_51217 + sx_51216)) * num(q2_51173)) * num(k_51214));
if (((({ Value t104067 = add(add(x_51218, Value(w_51217)), Value(sx_51216)); less(t104067, get(box10_51169, NM(7), SITE(68833)), 0); }) || less(Value(((num(x_51218) - w_51217) - sx_51216)), right_51170, 1)) || !truthy(({ const Value t104068[] = {Value(X_51208)}; call(open11_51176, undefined, t104068, uint32_t(1)); })))) {
return undefined;
}
double h4_51221 = (H6_51211 * m3_51215); double x02_51222 = (num(x_51218) - ((w_51217 + sx_51216) / 2.0)); Value x12_51223 = add(x_51218, Value(((w_51217 + sx_51216) / 2.0))); Value g_51224 = ({ const Value t104069 = c2_51158; ({ const Value t104070[] = {Value(x02_51222), Value(0.0), x12_51223, Value(0.0)}; invoke(t104069, NM(294), SITE(68834), t104070, uint32_t(4)); }); }); Value e_51225 = ({ const Value t104071[] = {Value((sx_51216 / (w_51217 + sx_51216))), Value(0.08), Value(0.5)}; call(G.clamp4_255, undefined, t104071, uint32_t(3)); });
(void)({ const Value t104072 = g_51224; ({ const Value t104073[] = {Value(0.0), ({ const Value t104074[] = {col_51212, Value(0.0)}; call(css12_51166, undefined, t104074, uint32_t(2)); })}; invoke(t104072, NM(45), SITE(68835), t104073, uint32_t(2)); }); });
(void)({ const Value t104075 = g_51224; ({ const Value t104076[] = {e_51225, ({ const Value t104077[] = {col_51212, Value(a2_51220)}; call(css12_51166, undefined, t104077, uint32_t(2)); })}; invoke(t104075, NM(45), SITE(68836), t104076, uint32_t(2)); }); });
(void)({ const Value t104078 = g_51224; ({ const Value t104079[] = {Value((1.0 - num(e_51225))), ({ const Value t104080[] = {col_51212, Value(a2_51220)}; call(css12_51166, undefined, t104080, uint32_t(2)); })}; invoke(t104078, NM(45), SITE(68837), t104079, uint32_t(2)); }); });
(void)({ const Value t104081 = g_51224; ({ const Value t104082[] = {Value(1.0), ({ const Value t104083[] = {col_51212, Value(0.0)}; call(css12_51166, undefined, t104083, uint32_t(2)); })}; invoke(t104081, NM(45), SITE(68838), t104082, uint32_t(2)); }); });
(void)({ const Value t104084 = g_51224; set(c2_51158, NM(27), t104084, SITE(68839)); t104084; });
if (round14_51213) {
{
(void)({ const Value t104085 = c2_51158; invoke(t104085, NM(179), SITE(68840), nullptr, uint32_t(0)); });
(void)({ const Value t104086 = c2_51158; ({ const Value t104087[] = {x_51218, y_51219, Value(((w_51217 + sx_51216) / 2.0)), Value(h4_51221), Value(0.0), Value(M_PI), Value(G.TAU4_291)}; invoke(t104086, NM(180), SITE(68841), t104087, uint32_t(7)); }); });
(void)({ const Value t104088 = c2_51158; invoke(t104088, NM(181), SITE(68842), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t104089 = c2_51158; ({ const Value t104090[] = {Value(x02_51222), Value((num(y_51219) - h4_51221)), Value((num(x12_51223) - x02_51222)), Value((h4_51221 + 4.0))}; invoke(t104089, NM(46), SITE(68843), t104090, uint32_t(4)); }); });
}
return undefined;
}
// own2 9698
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value t_51374 = c[0]; 
return Value(!equal(({ const Value t104242[] = {t_51374}; call(G.script_346, undefined, t104242, uint32_t(1)); }), TX(2)));
}
// arcTo 11702
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51694 = restArgs(c, 0); 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104689 = get(G.P2_471, NM(2600), SITE(69260)); ({ const Value t104690[] = {self, l_51694}; invoke(t104689, NM(238), SITE(69261), t104690, uint32_t(2)); }); });
return undefined;
}
// roughOf 12074
Value w7596(const Call& c) { (void)c;     Value K_51851 = c[0]; 
return ({ const Value t104974 = K_51851; Value t104973 = get(t104974, NM(2725), SITE(69536)); if (t104973.none()) { t104973 = ({ Value t104975 = get(K_51851, NM(150), SITE(69538)); f184(t104975, get(get(K_51851, NM(151), SITE(69539)), NM(152), SITE(69540))); }); set(t104974, NM(2725), t104973, SITE(69537)); } t104973; });
}
// domview 13547
Value w7721(const Call& c) { (void)c;     Value K_52549 = c[0]; Value i_52550 = c[1]; Value T5_52551 = c[2]; 
Value P15_52552 = f139(K_52549, T5_52551, made(SHAPE(971), {Value((-72.0))}));
(void)({ const Value t106744 = P15_52552; ({ const Value t106745[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t106744, NM(112), SITE(70656), t106745, uint32_t(5)); }); });
(void)({ Value t106749 = ({ Obj* t106746 = object(3); copyInto(t106746, T5_52551); t106746->put(NM(113), Value(({ Value t106747 = get(T5_52551, NM(113), SITE(70657)); (num(t106747) - (72.0 * num(get(T5_52551, NM(264), SITE(70658))))); }))); t106746->put(NM(8), Value(({ Value t106748 = get(T5_52551, NM(8), SITE(70659)); (num(t106748) - (6.0 * num(get(T5_52551, NM(264), SITE(70660))))); }))); Value{t106746}; }); f233(K_52549, t106749, get(i_52550, NM(136), SITE(70661))); });
return undefined;
}
// zu 13579
Value f7727(Value u_52594, double z0_52567, Value B13_52566) { Globals& G = *now_; 
return ({ const Value t106899[] = {Value(z0_52567), B13_52566, u_52594}; call(G.mix3_256, undefined, t106899, uint32_t(3)); });
}
// capColour 14001
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value w_52793 = c[0]; Value i_52794 = c[1]; 
Value k_52795 = ({ const Value t107390[] = {get(get(w_52793, NM(79), SITE(71090)), NM(50), SITE(71091)), i_52794}; call(G.kindOf_640, undefined, t107390, uint32_t(2)); });
return ({ const Value t107399 = ({ const Value t107396 = ({ Value t107392; t107392 = ({ const Value t107394 = ({ const Value t107393 = element(G.SLABS_605, k_52795); if (t107393.none()) goto L107391; get(t107393, NM(49), SITE(71092)); }); if (t107394.none()) goto L107391; element(t107394, 0.0); }); L107391: t107392; }); truthy(t107396) ? t107396 : ({ const Value t107395[] = {k_52795, i_52794}; call(G.ownColour_624, undefined, t107395, uint32_t(2)); }); }); truthy(t107399) ? t107399 : (equal(k_52795, TX(144)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_52795, TX(143)) ? element(({ const Value t107397[] = {w_52793, get(i_52794, NM(78), SITE(71093))}; call(G.bandsOf_647, undefined, t107397, uint32_t(2)); }), 0.0) : (equal(k_52795, TX(145)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t107398[] = {w_52793, i_52794}; call(G.inIndia_649, undefined, t107398, uint32_t(2)); })) ? element(G.INDIA_648, 0.0) : null)))); });
}
// warm16 14054
Value f7789(Value q3_52843, Value K_52823, Value P15_52831, Value L3_52828) { 
return ({ const Value t107500 = K_52823; ({ const Value t107501[] = {({ const Value t107502[] = {q3_52843}; call(P15_52831, undefined, t107502, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_52828, NM(223), SITE(71159)))))}; invoke(t107500, NM(263), SITE(71160), t107501, uint32_t(3)); }); });
}
// glow 14140
Value w7801(const Call& c) { (void)c;     Value K_52909 = c[0]; Value T5_52910 = c[1]; Value c2_52911 = c[2]; Value t107654 = c[3]; if (t107654.undef()) t107654 = Value(0.7); Value k_52912 = t107654; 
return ({ const Value t107655 = K_52909; ({ const Value t107656[] = {({ const Value t107657 = K_52909; ({ const Value t107658[] = {({ const Value t107659 = T5_52910; ({ const Value t107660[] = {c2_52911}; invoke(t107659, NM(677), SITE(71271), t107660, uint32_t(1)); }); }), c2_52911, Value((num(k_52912) * num(get(get(K_52909, NM(191), SITE(71272)), NM(223), SITE(71273)))))}; invoke(t107657, NM(263), SITE(71274), t107658, uint32_t(3)); }); })}; invoke(t107655, NM(262), SITE(71275), t107656, uint32_t(1)); }); });
}
// maypole 15952
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value K_53806 = c[0]; Value q2_53807 = c[1]; Value T5_53808 = c[2]; 
const Value t110363 = K_53806; needObject(t110363); Value c2_53809 = get(t110363, NM(159), SITE(73140)); const Value t110364 = T5_53808; needObject(t110364); Value x_53810 = get(t110364, NM(7), SITE(73141)); Value y_53811 = get(t110364, NM(8), SITE(73142)); Value m3_53812 = get(t110364, NM(264), SITE(73143));
(void)({ const double t110365 = Jmax(1.4, (0.2 * num(m3_53812))); set(c2_53809, NM(182), Value(t110365), SITE(73144)); t110365; });
{ double e_53813 = 0.0;
for (; (e_53813 < 12.0); (e_53813 = (e_53813 + 1.0))) {
{
(void)({ const Value t110369 = ({ const Value t110367 = T5_53808; ({ const Value t110368[] = {(truthy(double(i32(e_53813) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t110367, NM(181), SITE(73145), t110368, uint32_t(1)); }); }); set(c2_53809, NM(178), t110369, SITE(73146)); t110369; });
(void)({ const Value t110370 = c2_53809; invoke(t110370, NM(179), SITE(73147), nullptr, uint32_t(0)); });
(void)({ const Value t110371 = c2_53809; ({ const Value t110372[] = {x_53810, Value((num(y_53811) - (e_53813 * num(m3_53812))))}; invoke(t110371, NM(186), SITE(73148), t110372, uint32_t(2)); }); });
(void)({ const Value t110373 = c2_53809; ({ const Value t110374[] = {x_53810, Value((num(y_53811) - ((e_53813 + 1.0) * num(m3_53812))))}; invoke(t110373, NM(185), SITE(73149), t110374, uint32_t(2)); }); });
(void)({ const Value t110375 = c2_53809; invoke(t110375, NM(183), SITE(73150), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110378 = ({ const Value t110376 = T5_53808; ({ const Value t110377[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t110376, NM(181), SITE(73151), t110377, uint32_t(1)); }); }); set(c2_53809, NM(178), t110378, SITE(73152)); t110378; });
(void)({ const double t110379 = Jmax(1.4, (0.24 * num(m3_53812))); set(c2_53809, NM(182), Value(t110379), SITE(73153)); t110379; });
for (Walk t110380(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t110380.next();) { const Value t110381 = listOf(t110380.now()); Value b_53814 = element(t110381, 0.0); Value r_53815 = element(t110381, 1.0);
{
(void)({ const Value t110382 = c2_53809; invoke(t110382, NM(179), SITE(73154), nullptr, uint32_t(0)); });
(void)({ const Value t110383 = c2_53809; ({ const Value t110384[] = {x_53810, Value((num(y_53811) - (num(b_53814) * num(m3_53812)))), Value((num(r_53815) * num(m3_53812))), Value((0.26 * num(m3_53812))), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110383, NM(180), SITE(73155), t110384, uint32_t(7)); }); });
(void)({ const Value t110385 = c2_53809; invoke(t110385, NM(183), SITE(73156), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110388 = ({ const Value t110386 = T5_53808; ({ const Value t110387[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t110386, NM(181), SITE(73157), t110387, uint32_t(1)); }); }); set(c2_53809, NM(27), t110388, SITE(73158)); t110388; });
{ double e_53816 = 0.0;
for (; (e_53816 < 3.0); (e_53816 = (e_53816 + 1.0))) {
for (Walk t110390(listed({Value((-1.0)), Value(1.0)})); t110390.next();) { Value d_53817 = t110390.now();
(void)({ const Value t110391 = c2_53809; ({ const Value t110392[] = {add(x_53810, Value(((num(d_53817) * (0.5 + (e_53816 * 0.1))) * num(m3_53812)))), Value((num(y_53811) - ((4.0 + (e_53816 * 1.2)) * num(m3_53812)))), Value((0.5 * num(m3_53812))), Value((0.4 * num(m3_53812)))}; invoke(t110391, NM(46), SITE(73159), t110392, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 16489
Value w7971(const Call& c) { (void)c;   const Value a2_53953 = c.fn->held_()[0]; const double d_53964 = num(c.fn->held_()[1]); const Value w_53954 = c.fn->held_()[2];  const Value t110901 = listOf(c[0]); Value b_53965 = element(t110901, 0.0); Value q2_53966 = element(t110901, 1.0); 
return listed({add(a2_53953, Value(((d_53964 * num(q2_53966)) * num(w_53954)))), b_53965});
}
// bigbridge 16813
Value w7992(const Call& c) { Globals& G = *now_; (void)c;     Value K_54167 = c[0]; Value i_54168 = c[1]; Value T5_54169 = c[2]; 
Value P15_54170 = f139(K_54167, T5_54169, made(SHAPE(210), {Value((less(({ const Value t111445 = T5_54169; ({ const Value t111446[] = {Value(1.0)}; invoke(t111445, NM(157), SITE(73879), t111446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_54171 = 54.0; Value col_54172 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t111447 = P15_54170; ({ const Value t111448[] = {listed({listed({Value((-520.0)), Value((D10_54171 - 12.0))}), listed({Value((-162.0)), Value(D10_54171)}), listed({Value(162.0), Value(D10_54171)}), listed({Value(520.0), Value((D10_54171 - 14.0))}), listed({Value(520.0), Value((D10_54171 - 17.0))}), listed({Value(162.0), Value((D10_54171 - 4.0))}), listed({Value((-162.0)), Value((D10_54171 - 4.0))}), listed({Value((-520.0)), Value((D10_54171 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t111447, NM(274), SITE(73880), t111448, uint32_t(2)); }); });
{ double e_54173 = 0.0;
for (; (e_54173 < 9.0); (e_54173 = (e_54173 + 1.0))) {
for (Walk t111450(listed({Value((-1.0)), Value(1.0)})); t111450.next();) { Value d_54174 = t111450.now();
if ((e_54173 > 1.0)) {
(void)({ const Value t111451 = P15_54170; ({ const Value t111452[] = {Value(((num(d_54174) * (170.0 + (e_54173 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_54171 - 5.0) - (e_54173 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t111451, NM(112), SITE(73881), t111452, uint32_t(6)); }); });
}
}
} }
for (Walk t111453(listed({Value((-162.0)), Value(162.0)})); t111453.next();) { Value a2_54175 = t111453.now();
{
(void)({ const Value t111454 = P15_54170; ({ const Value t111455[] = {listed({listed({Value((num(a2_54175) - 9.0)), Value((-8.0))}), listed({Value((num(a2_54175) - 7.0)), Value(D10_54171)}), listed({Value((num(a2_54175) - 2.0)), Value(100.0)}), listed({Value((num(a2_54175) - 1.6)), Value(135.0)}), listed({add(a2_54175, Value(1.6)), Value(135.0)}), listed({add(a2_54175, Value(2.0)), Value(100.0)}), listed({add(a2_54175, Value(7.0)), Value(D10_54171)}), listed({add(a2_54175, Value(9.0)), Value((-8.0))}), listed({add(a2_54175, Value(5.0)), Value((-8.0))}), listed({add(a2_54175, Value(3.6)), Value(D10_54171)}), listed({a2_54175, Value(96.0)}), listed({Value((num(a2_54175) - 3.6)), Value(D10_54171)}), listed({Value((num(a2_54175) - 5.0)), Value((-8.0))})}), col_54172}; invoke(t111454, NM(274), SITE(73882), t111455, uint32_t(2)); }); });
Value l_54176 = Value(array());
{ double e_54177 = 1.0;
for (; (e_54177 < 9.0); (e_54177 = (e_54177 + 1.0))) {
for (Walk t111457(listed({Value((-1.0)), Value(1.0)})); t111457.next();) { Value d_54178 = t111457.now();
(void)({ const Value t111458 = l_54176; ({ const Value t111459[] = {listed({listed({a2_54175, Value((132.0 - (e_54177 * 3.0)))}), listed({add(a2_54175, Value(((num(d_54178) * e_54177) * 18.0))), Value(D10_54171)})})}; invoke(t111458, NM(2), SITE(73883), t111459, uint32_t(1)); }); });
}
} }
(void)({ const Value t111460 = P15_54170; ({ const Value t111461[] = {l_54176, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t111460, NM(275), SITE(73884), t111461, uint32_t(3)); }); });
(void)({ const Value t111462 = P15_54170; ({ const Value t111463[] = {a2_54175, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111462, NM(286), SITE(73885), t111463, uint32_t(4)); }); });
for (Walk t111464(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t111464.next();) { Value u_54179 = t111464.now();
(void)({ const Value t111465 = P15_54170; ({ const Value t111466[] = {a2_54175, u_54179, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t111465, NM(286), SITE(73886), t111466, uint32_t(5)); }); });
}
}
}
{ double e_54180 = (-8.0);
for (; (e_54180 < 9.0); (e_54180 = (e_54180 + 1.0))) {
{
Value x_54181 = ({ const Value t111468[] = {K_54167, Value(1040.0), Value((17.0 + Jmod(e_54180, 3.0))), ({ const Value t111469[] = {get(i_54168, NM(136), SITE(73887)), Value((e_54180 + 20.0))}; call(G.hash_259, undefined, t111469, uint32_t(2)); }), Value((truthy(double(i32(e_54180) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_465, undefined, t111468, uint32_t(5)); });
(void)({ const Value t111470 = P15_54170; ({ const Value t111471[] = {x_54181, Value((D10_54171 - (Jmax(0.0, (std::fabs(num(x_54181)) - 162.0)) * 0.036))), Value((less(({ const Value t111472[] = {get(i_54168, NM(136), SITE(73888)), Value((e_54180 + 40.0))}; call(G.hash_259, undefined, t111472, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t111473[] = {get(i_54168, NM(136), SITE(73889)), Value((e_54180 + 40.0))}; call(G.hash_259, undefined, t111473, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t111474 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t111474, Jmod((e_54180 + 9.0), 3.0)); }), Value(false)}; invoke(t111470, NM(112), SITE(73890), t111471, uint32_t(6)); }); });
(void)({ const Value t111475 = P15_54170; ({ const Value t111476[] = {x_54181, Value(((D10_54171 + 2.0) - (Jmax(0.0, (std::fabs(num(x_54181)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_458, Value(0.8), Value(0.6)}; invoke(t111475, NM(286), SITE(73891), t111476, uint32_t(6)); }); });
}
} }
return undefined;
}
// kirk 17573
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54598 = c[0]; Value k_54599 = c[1]; Value wall5_54600 = c[2]; Value roof5_54601 = c[3]; 
double h4_54602 = (13.0 + (Jmod(num(k_54599), 5.0) * 1.4)); double w_54603 = 5.6; double t_54604 = Jmod(num(k_54599), 4.0);
(void)({ const Value t112822 = P15_54598; ({ const Value t112823[] = {Value((w_54603 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_54600, roof5_54601, Value(1.6)}; invoke(t112822, NM(95), SITE(74712), t112823, uint32_t(8)); }); });
(void)({ const Value t112824 = P15_54598; ({ const Value t112825[] = {Value((w_54603 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_54599, made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t112824, NM(283), SITE(74713), t112825, uint32_t(10)); }); });
(void)({ const Value t112826 = P15_54598; ({ const Value t112827[] = {Value(0.0), Value((-1.0)), Value(w_54603), Value((h4_54602 + 1.0)), wall5_54600}; invoke(t112826, NM(112), SITE(74714), t112827, uint32_t(5)); }); });
(void)({ const Value t112828 = P15_54598; ({ const Value t112829[] = {Value(1.9), Value((h4_54602 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_54599, Value(1.0)), made(SHAPE(451), {Value(1.0), Value(0.2)})}; invoke(t112828, NM(283), SITE(74715), t112829, uint32_t(10)); }); });
(void)({ const Value t112830 = P15_54598; ({ const Value t112831[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t112830, NM(112), SITE(74716), t112831, uint32_t(6)); }); });
if ((t_54604 == 0.0)) {
(void)({ const Value t112832 = P15_54598; ({ const Value t112833[] = {listed({listed({Value((-0.4)), Value((h4_54602 - 0.2))}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 14.0))}), listed({Value((w_54603 + 0.4)), Value((h4_54602 - 0.2))})}), ({ const Value t112834 = P15_54598; ({ const Value t112835[] = {G.SLATE_462}; invoke(t112834, NM(278), SITE(74717), t112835, uint32_t(1)); }); })}; invoke(t112832, NM(274), SITE(74718), t112833, uint32_t(2)); }); });
} else {
if ((t_54604 == 1.0)) {
(void)({ const Value t112836 = P15_54598; ({ const Value t112837[] = {listed({listed({Value((-0.4)), Value((h4_54602 - 0.2))}), listed({Value(0.5), Value((h4_54602 + 2.0))}), listed({Value((-0.1)), Value((h4_54602 + 4.0))}), listed({Value(1.6), Value((h4_54602 + 6.4))}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 10.0))}), listed({Value((w_54603 - 1.6)), Value((h4_54602 + 6.4))}), listed({Value((w_54603 + 0.1)), Value((h4_54602 + 4.0))}), listed({Value((w_54603 - 0.5)), Value((h4_54602 + 2.0))}), listed({Value((w_54603 + 0.4)), Value((h4_54602 - 0.2))})}), ({ const Value t112838 = P15_54598; ({ const Value t112839[] = {G.COPPER2_712}; invoke(t112838, NM(278), SITE(74719), t112839, uint32_t(1)); }); })}; invoke(t112836, NM(274), SITE(74720), t112837, uint32_t(2)); }); });
} else {
if ((t_54604 == 2.0)) {
{
(void)({ const Value t112840 = P15_54598; ({ const Value t112841[] = {listed({listed({Value(0.0), Value((h4_54602 - 0.1))}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 5.0))}), listed({Value(w_54603), Value((h4_54602 - 0.1))})}), wall5_54600}; invoke(t112840, NM(274), SITE(74721), t112841, uint32_t(2)); }); });
(void)({ const Value t112842 = P15_54598; ({ const Value t112843[] = {listed({listed({Value((-0.5)), Value((h4_54602 - 0.6))}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 5.6))}), listed({Value((w_54603 + 0.5)), Value((h4_54602 - 0.6))}), listed({Value((w_54603 + 0.5)), Value(h4_54602)}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 6.4))}), listed({Value((-0.5)), Value(h4_54602)})}), ({ const Value t112844 = P15_54598; ({ const Value t112845[] = {roof5_54601}; invoke(t112844, NM(278), SITE(74722), t112845, uint32_t(1)); }); })}; invoke(t112842, NM(274), SITE(74723), t112843, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112846 = P15_54598; ({ const Value t112847[] = {listed({listed({Value((-0.5)), Value((h4_54602 - 0.2))}), listed({Value(1.2), Value((h4_54602 + 4.0))}), listed({Value((w_54603 / 2.0)), Value((h4_54602 + 12.0))}), listed({Value((w_54603 - 1.2)), Value((h4_54602 + 4.0))}), listed({Value((w_54603 + 0.5)), Value((h4_54602 - 0.2))})}), ({ const Value t112848 = P15_54598; ({ const Value t112849[] = {roof5_54601}; invoke(t112848, NM(278), SITE(74724), t112849, uint32_t(1)); }); })}; invoke(t112846, NM(274), SITE(74725), t112847, uint32_t(2)); }); });
}
}
}
Value top3_54605 = add(Value(h4_54602), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_54604));
(void)({ const Value t112850 = P15_54598; ({ const Value t112851[] = {listed({listed({listed({Value((w_54603 / 2.0)), top3_54605}), listed({Value((w_54603 / 2.0)), add(top3_54605, Value(1.8))})}), listed({listed({Value(((w_54603 / 2.0) - 0.5)), add(top3_54605, Value(1.2))}), listed({Value(((w_54603 / 2.0) + 0.5)), add(top3_54605, Value(1.2))})})}), get(P15_54598, NM(268), SITE(74726)), Value(0.9)}; invoke(t112850, NM(275), SITE(74727), t112851, uint32_t(3)); }); });
if (less(get(P15_54598, NM(264), SITE(74728)), Value(0.9), 1)) {
{
(void)({ const Value t112852 = P15_54598; ({ const Value t112853[] = {Value((w_54603 / 2.0)), Value((h4_54602 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t112852, NM(261), SITE(74729), t112853, uint32_t(4)); }); });
}
}
(void)({ const Value t112854 = P15_54598; ({ const Value t112855[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54602)}), listed({Value(w_54603), Value(h4_54602)}), listed({Value(w_54603), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t112854, NM(281), SITE(74730), t112855, uint32_t(3)); }); });
return undefined;
}
// has2 18110
Value w8098(const Call& c) { (void)c;     Value K_54995 = c[0]; Value k_54996 = c[1]; 
return ({ const Value t113812 = element(({ Value t113810 = get(K_54995, NM(399), SITE(75292)); element(t113810, get(K_54995, NM(400), SITE(75293))); }), k_54996); truthy(t113812) ? t113812 : element(({ Value t113811 = get(K_54995, NM(399), SITE(75294)); element(t113811, get(K_54995, NM(402), SITE(75295))); }), k_54996); });
}
// hayracks 19386
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value K_55385 = c[0]; Value q2_55386 = c[1]; Value T5_55387 = c[2]; 
Value P15_55388 = f139(K_55385, T5_55387, undefined);
(void)({ const Value t114610 = P15_55388; ({ const Value t114611[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t114610, NM(282), SITE(75821), t114611, uint32_t(8)); }); });
(void)({ const Value t114612 = P15_55388; ({ const Value t114613[] = {({ const Value t114614 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t114615[] = {Value(function(w8195, "", 1, {}, 2))}; invoke(t114614, NM(16), SITE(75822), t114615, uint32_t(1)); }); }), get(P15_55388, NM(268), SITE(75823)), Value(0.6)}; invoke(t114612, NM(275), SITE(75824), t114613, uint32_t(3)); }); });
(void)({ const Value t114616 = P15_55388; ({ const Value t114617[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t114616, NM(112), SITE(75825), t114617, uint32_t(5)); }); });
(void)({ const Value t114618 = P15_55388; ({ const Value t114619[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_55388, NM(268), SITE(75826)), Value(0.7)}; invoke(t114618, NM(275), SITE(75827), t114619, uint32_t(3)); }); });
if ((less(get(K_55385, NM(357), SITE(75828)), Value(0.5), 1) || less(get(K_55385, NM(304), SITE(75829)), Value(0.7), 1))) {
return undefined;
}
{ double e_55390 = 0.0;
for (; (e_55390 < 5.0); (e_55390 = (e_55390 + 1.0))) {
{
double a2_55391 = (e_55390 * 2.6);
(void)({ const Value t114621 = P15_55388; ({ const Value t114622[] = {listed({listed({Value((a2_55391 - 0.95)), Value(0.25)}), listed({Value((a2_55391 - 0.8)), Value(1.2)}), listed({Value((a2_55391 - 0.1)), Value(2.0)}), listed({Value((a2_55391 + 0.6)), Value(1.3)}), listed({Value((a2_55391 + 0.95)), Value(0.3)})}), ({ Value t114623 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t114623, double(i32(e_55390) & i32(1.0))); })}; invoke(t114621, NM(274), SITE(75830), t114622, uint32_t(2)); }); });
(void)({ const Value t114624 = P15_55388; ({ const Value t114625[] = {listed({listed({listed({Value(a2_55391), Value(0.0)}), listed({Value(a2_55391), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t114624, NM(275), SITE(75831), t114625, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114628 = ({ const Value t114626[] = {K_55385}; call(G.out_779, undefined, t114626, uint32_t(1)); }); !truthy(t114628) ? t114628 : ({ const Value t114627[] = {K_55385}; call(G.warm3_780, undefined, t114627, uint32_t(1)); }); }))) {
(void)({ const Value t114629[] = {K_55385, q2_55386, Value(12.4), made(SHAPE(1344), {TX(719), TX(1038), Value(2.0), TX(6733)})}; call(G.one2_781, undefined, t114629, uint32_t(4)); });
}
return undefined;
}
// function 19627
Value w8215(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55526 = c.fn->held_()[0]; const Value r_55534 = c.fn->held_()[1]; const Value a2_55533 = c.fn->held_()[2];  Value e_55535 = c[0]; 
double u_55536 = ({ double t115017 = ((num(get(g_55526, NM(110), SITE(76075))) / num(r_55534)) * (-1.0)); (t115017 + ((num(e_55535) * G.TAU7_457) / 6.0)); });
return listed({listed({Value((num(a2_55533) - (std::cos(u_55536) * num(r_55534)))), Value((num(r_55534) - (std::sin(u_55536) * num(r_55534))))}), listed({add(a2_55533, Value((std::cos(u_55536) * num(r_55534)))), add(r_55534, Value((std::sin(u_55536) * num(r_55534))))})});
}
// lanterns 19783
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value K_55625 = c[0]; Value q2_55626 = c[1]; Value T5_55627 = c[2]; 
Value doy_55628 = ({ const Value t115323[] = {K_55625}; call(G.doyOf_467, undefined, t115323, uint32_t(1)); }); bool nov_55629 = (less(doy_55628, Value(304.0), 1) && less(doy_55628, Value(322.0), 0)); Value g_55630 = ({ const Value t115324[] = {K_55625, Value(60.0), Value(0.8), Value((num(({ const Value t115325 = T5_55627; ({ const Value t115326[] = {Value(1.0)}; invoke(t115325, NM(157), SITE(76266), t115326, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t115324, uint32_t(4)); });
if ((!nov_55629 && !truthy(({ const Value t115327[] = {K_55625}; call(G.out_779, undefined, t115327, uint32_t(1)); })))) {
return undefined;
}
if ((nov_55629 && less(get(get(K_55625, NM(191), SITE(76267)), NM(377), SITE(76268)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_55631 = f139(K_55625, ({ Obj* t115328 = object(3); copyInto(t115328, T5_55627); t115328->put(NM(7), element(({ const Value t115329 = T5_55627; ({ const Value t115330[] = {({ Value t115331 = get(q2_55626, NM(78), SITE(76269)); add(t115331, get(g_55630, NM(7), SITE(76270))); })}; invoke(t115329, NM(54), SITE(76271), t115330, uint32_t(1)); }); }), 0.0)); t115328->put(NM(8), element(({ const Value t115332 = T5_55627; ({ const Value t115333[] = {({ Value t115334 = get(q2_55626, NM(78), SITE(76272)); add(t115334, get(g_55630, NM(7), SITE(76273))); })}; invoke(t115332, NM(54), SITE(76274), t115333, uint32_t(1)); }); }), 1.0)); Value{t115328}; }), undefined);
{ double e_55632 = 0.0;
for (; (e_55632 < 8.0); (e_55632 = (e_55632 + 1.0))) {
{
double a2_55633 = (({ double t115336 = (-num(get(g_55630, NM(144), SITE(76275)))); (t115336 * e_55632); }) * 1.05);
(void)({ const Value t115337 = K_55625; ({ const Value t115338[] = {add(({ Value t115339 = get(q2_55626, NM(78), SITE(76276)); add(t115339, get(g_55630, NM(7), SITE(76277))); }), Value(a2_55633)), get(q2_55626, NM(138), SITE(76278)), ((Jmod(e_55632, 4.0) == 0.0) ? ({ Obj* t115340 = object(3); copyInto(t115340, ({ const Value t115341 = K_55625; ({ const Value t115342[] = {({ Value t115343 = get(q2_55626, NM(140), SITE(76279)); add(t115343, Value(e_55632)); })}; invoke(t115341, NM(378), SITE(76280), t115342, uint32_t(1)); }); })); t115340->put(NM(141), Value(({ double t115344 = (num(get(g_55630, NM(110), SITE(76281))) * 4.4); (t115344 + e_55632); }))); t115340->put(NM(144), get(g_55630, NM(144), SITE(76282))); Value{t115340}; }) : ({ const Value t115345[] = {K_55625, ({ Value t115346 = get(q2_55626, NM(140), SITE(76283)); add(t115346, Value(e_55632)); }), made(SHAPE(1360), {Value(({ double t115347 = (num(get(g_55630, NM(110), SITE(76284))) * 6.0); (t115347 + e_55632); })), get(g_55630, NM(144), SITE(76285)), (nov_55629 ? ({ 0.0; undefined; }) : TX(81)), ({ Value t115348 = listed({TX(6664), TX(1065), TX(6722)}); element(t115348, Jmod(e_55632, 3.0)); }), Value((nov_55629 ? 3.0 : 1.0)), ({ Value t115349 = listed({TX(6751), TX(315), TX(6752)}); element(t115349, Jmod(e_55632, 3.0)); })})}; call(G.kids_468, undefined, t115345, uint32_t(3)); }))}; invoke(t115337, NM(156), SITE(76286), t115338, uint32_t(3)); }); });
if (truthy(({ const bool t115350 = nov_55629; !t115350 ? Value(t115350) : Value(Jmod(e_55632, 4.0)); }))) {
{
double lx2_55634 = (a2_55633 + (num(get(g_55630, NM(144), SITE(76287))) * 0.5));
(void)({ const Value t115351 = P15_55631; ({ const Value t115352[] = {listed({listed({listed({Value((lx2_55634 - (num(get(g_55630, NM(144), SITE(76288))) * 0.2))), Value(0.9)}), listed({Value(lx2_55634), Value(1.25)}), listed({Value(lx2_55634), Value(1.0)})})}), get(P15_55631, NM(268), SITE(76289)), Value(0.7)}; invoke(t115351, NM(275), SITE(76290), t115352, uint32_t(3)); }); });
{
Value q1_55635 = ({ Value t115353 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t115353, Jmod(e_55632, 3.0)); }); Value on13_55636 = ({ const Value t115354 = get(K_55625, NM(191), SITE(76291)); ({ const Value t115355[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t115354, NM(131), SITE(76292), t115355, uint32_t(4)); }); });
(void)({ const Value t115356 = P15_55631; ({ const Value t115357[] = {Value(lx2_55634), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t115356, NM(288), SITE(76293), t115357, uint32_t(6)); }); });
(void)({ const Value t115358 = P15_55631; ({ const Value t115359[] = {Value(lx2_55634), Value(0.85), Value(0.17), (less(on13_55636, Value(0.02), 1) ? ({ const Value t115360 = K_55625; ({ const Value t115361[] = {({ const Value t115362 = K_55625; ({ const Value t115363[] = {({ const Value t115364 = get(K_55625, NM(191), SITE(76294)); ({ const Value t115365[] = {q1_55635}; invoke(t115364, NM(296), SITE(76295), t115365, uint32_t(1)); }); }), ({ const Value t115366 = K_55625; ({ const Value t115367[] = {q1_55635, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t115366, NM(263), SITE(76296), t115367, uint32_t(3)); }); }), on13_55636}; invoke(t115362, NM(263), SITE(76297), t115363, uint32_t(3)); }); })}; invoke(t115360, NM(262), SITE(76298), t115361, uint32_t(1)); }); }) : q1_55635), Value(false)}; invoke(t115358, NM(261), SITE(76299), t115359, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// leaves 21281
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55871 = c[0]; Value w_55872 = c[1]; Value h4_55873 = c[2]; Value n3_55874 = c[3]; Value q2_55875 = c[4]; Value sd_55876 = c[5]; Value top3_55877 = c[6]; 
{ double e_55878 = 0.0;
for (; less(Value(e_55878), n3_55874, 0); (e_55878 = (e_55878 + 1.0))) {
{
double x_55879 = (num(w_55872) * num(({ const Value t115749[] = {sd_55876, Value(e_55878), Value(1.0)}; call(G.hash_259, undefined, t115749, uint32_t(3)); }))); double y_55880 = (num(h4_55873) * num(({ const Value t115750[] = {sd_55876, Value(e_55878), Value(2.0)}; call(G.hash_259, undefined, t115750, uint32_t(3)); }))); double a2_55881 = ((num(({ const Value t115751[] = {sd_55876, Value(e_55878), Value(3.0)}; call(G.hash_259, undefined, t115751, uint32_t(3)); })) - 0.5) * 1.8); double l_55882 = (9.0 + (9.0 * num(({ const Value t115752[] = {sd_55876, Value(e_55878), Value(4.0)}; call(G.hash_259, undefined, t115752, uint32_t(3)); })))); double X_55883 = (x_55879 + (l_55882 * std::sin(a2_55881))); double Y_55884 = (y_55880 + (l_55882 * std::cos(a2_55881))); double b_55885 = (2.6 + (2.0 * num(({ const Value t115753[] = {sd_55876, Value(e_55878), Value(5.0)}; call(G.hash_259, undefined, t115753, uint32_t(3)); })))); double k_55886 = (0.62 + (0.5 * num(({ const Value t115754[] = {sd_55876, Value(e_55878), Value(6.0)}; call(G.hash_259, undefined, t115754, uint32_t(3)); }))));
(void)({ const Value t115755 = P15_55871; ({ const Value t115756[] = {glue({TX(260), Value(x_55879), TX(1), Value(y_55880), TX(261), Value((((x_55879 + X_55883) / 2.0) - (b_55885 * std::cos(a2_55881)))), TX(1), Value((((y_55880 + Y_55884) / 2.0) + (b_55885 * std::sin(a2_55881)))), TX(231), Value(X_55883), TX(1), Value(Y_55884), TX(261), Value((((x_55879 + X_55883) / 2.0) + (b_55885 * std::cos(a2_55881)))), TX(1), Value((((y_55880 + Y_55884) / 2.0) - (b_55885 * std::sin(a2_55881)))), TX(231), Value(x_55879), TX(1), Value(y_55880), TX(262)}), ({ const Value t115758 = (truthy(({ const Value t115757 = top3_55877; !truthy(t115757) ? t115757 : Value((Jmod(e_55878, 5.0) == 0.0)); })) ? top3_55877 : q2_55875); ({ const Value t115759[] = {Value(function(w8298, "", 1, {Value(k_55886)}, 2))}; invoke(t115758, NM(16), SITE(76455), t115759, uint32_t(1)); }); })}; invoke(t115755, NM(201), SITE(76456), t115756, uint32_t(2)); }); });
}
} }
return undefined;
}
// drop3 23576
Value w8445(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_56400 = c.fn->held_()[0]; const Value t_56397 = c.fn->held_()[1];  Value o_56406 = c[0]; 
(void)({ const Value t117100 = get(self, NM(12), SITE(77644)); ({ const Value t117101[] = {made(SHAPE(1383), {({ const Value t117102 = M7_56400; ({ const Value t117103[] = {o_56406}; invoke(t117102, NM(196), SITE(77645), t117103, uint32_t(1)); }); }), t_56397, Value(3.0)})}; invoke(t117100, NM(2), SITE(77646), t117101, uint32_t(1)); }); });
(void)({ const Value t117104 = M7_56400; ({ const Value t117105[] = {o_56406}; invoke(t117104, NM(527), SITE(77647), t117105, uint32_t(1)); }); });
return undefined;
}
// function 23761
Value w8459(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56466 = c.fn->held_()[0]; const Value v_56467 = c.fn->held_()[1];  Value o_56492 = c[0]; 
return Value((((!truthy(get(o_56492, NM(552), SITE(77907))) && ({ Value t117303 = get(o_56492, NM(78), SITE(77908)); less(t117303, Value((num(s2_56466) - 30.0)), 1); })) && ({ double t117305 = (num(get(o_56492, NM(78), SITE(77909))) - num(s2_56466)); (t117305 < ({ double t117304 = G.FAR_994; (t117304 + (num(v_56467) * 9.0)); })); })) && (less(get(o_56492, NM(144), SITE(77912)), Value(0.0), 1) ? ({ double t117306 = (num(get(o_56492, NM(78), SITE(77910))) - num(s2_56466)); (t117306 < (num(v_56467) * 9.0)); }) : ((num(get(o_56492, NM(78), SITE(77911))) - num(s2_56466)) > 0.0))));
}
// constructor 24168
Value w8495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56657 = c[0]; 
(void)({ const Value t117749 = T5_56657; set(self, NM(561), t117749, SITE(78373)); t117749; });
(void)({ const double t117750 = 0.0; set(self, NM(1888), Value(t117750), SITE(78374)); t117750; });
(void)({ const double t117751 = 0.0; set(self, NM(2821), Value(t117751), SITE(78375)); t117751; });
(void)({ const Value t117752 = null; set(self, NM(1762), t117752, SITE(78376)); t117752; });
(void)({ const double t117753 = 0.0; set(self, NM(2767), Value(t117753), SITE(78377)); t117753; });
(void)({ const double t117754 = 0.0; set(self, NM(907), Value(t117754), SITE(78378)); t117754; });
return self;
}
// at15 24550
Value f8541(Value k_56935, Value L3_56928, Value o_56915, Value m3_56930, Value e_56923, Value W9_56918) { 
return ({ Arr* t118289 = array(2); spread(t118289, L3_56928); t118289->push(({ Obj* t118290 = object(4); t118290->put(NM(595), o_56915); copyInto(t118290, ({ const Value t118291[] = {k_56935}; call(m3_56930, undefined, t118291, uint32_t(1)); })); t118290->put(NM(1176), get(e_56923, NM(1176), SITE(78867))); t118290->put(NM(1177), W9_56918); Value{t118290}; })); Value{t118289}; });
}
// wish 25473
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57348 = c[0]; Value p_57349 = c[1]; 
Value v_57350 = (truthy(get(p_57349, NM(1111), SITE(80278))) ? get(o_57348, NM(498), SITE(80274)) : Value(({ double t119605 = ({ Value t119603 = ({ const Value t119601 = self; ({ const Value t119602[] = {p_57349}; invoke(t119601, NM(511), SITE(80275), t119602, uint32_t(1)); }); }); (num(t119603) * num(get(o_57348, NM(201), SITE(80276)))); }); (t119605 * num(({ const Value t119604 = get(o_57348, NM(1083), SITE(80277)); truthy(t119604) ? t119604 : Value(1.0); }))); })));
if (({ Value t119606 = v_57350; less(t119606, get(o_57348, NM(108), SITE(80279)), 1); })) {
(void)(v_57350 = get(o_57348, NM(108), SITE(80280)));
}
if (truthy(get(p_57349, NM(496), SITE(80281)))) {
(void)(v_57350 = Value(({ Value t119608 = v_57350; Jmin(num(t119608), ({ double t119607 = (num(get(p_57349, NM(496), SITE(80282))) / 3.6); (t119607 * num(get(o_57348, NM(510), SITE(80283)))); })); })));
}
if (less(get(p_57349, NM(512), SITE(80284)), Value(0.0001), 1)) {
(void)(v_57350 = Value(({ Value t119610 = v_57350; Jmin(num(t119610), std::sqrt(({ Value t119609 = get(o_57348, NM(114), SITE(80285)); (num(t119609) / num(get(p_57349, NM(512), SITE(80286)))); }))); })));
}
return Value(({ Value t119615 = v_57350; (num(t119615) * (1.0 - num(({ const Value t119614 = ({ Value t119612; t119612 = ({ const Value t119613 = get(get(self, NM(4), SITE(80287)), NM(436), SITE(80288)); if (t119613.none()) goto L119611; get(t119613, NM(511), SITE(80289)); }); L119611: t119612; }); truthy(t119614) ? t119614 : Value(0.0); })))); }));
}
// near13 25715
Value w8643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_57487 = c.fn->held_()[0];  Value x_57501 = c[0]; Value at15_57502 = c[1]; Value wide4_57503 = c[2]; 
return Value(((!equal(x_57501, o_57487) && !truthy(get(x_57501, NM(552), SITE(80687)))) && ({ double t120028 = std::fabs(({ Value t120027 = ({ const Value t120023 = get(self, NM(4), SITE(80688)); ({ const Value t120024[] = {get(x_57501, NM(78), SITE(80689)), get(x_57501, NM(54), SITE(80690)), get(x_57501, NM(144), SITE(80691))}; invoke(t120023, NM(138), SITE(80692), t120024, uint32_t(3)); }); }); (num(t120027) - num(({ const Value t120025 = get(self, NM(4), SITE(80693)); ({ const Value t120026[] = {get(o_57487, NM(78), SITE(80694)), at15_57502, get(o_57487, NM(144), SITE(80695))}; invoke(t120025, NM(138), SITE(80696), t120026, uint32_t(3)); }); }))); })); (t120028 < (num(wide4_57503) * 3.7)); })));
}
// at 26620
Value w8676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57838 = c[0]; 
double q2_57839 = double(i32(num(i_57838)) & i32(1023.0));
if (equal(element(get(self, NM(140), SITE(82483)), q2_57839), i_57838)) {
return element(get(self, NM(202), SITE(82484)), q2_57839);
}
const Value t121436 = self; needObject(t121436); Value R4_57840 = get(t121436, NM(120), SITE(82485)); Value dx_57841 = get(t121436, NM(266), SITE(82486)); Value sd_57842 = get(t121436, NM(1633), SITE(82487)); Value n3_57843 = get(t121436, NM(145), SITE(82488)); double X_57844 = (num(i_57838) * num(dx_57841)); double c2_57845 = std::floor((X_57844 / num(get(R4_57840, NM(329), SITE(82489)))));
double h4_57846 = (-1000000000.0);
{ double e_57851 = (c2_57845 - 2.0);
for (; (e_57851 <= (c2_57845 + 2.0)); (e_57851 = (e_57851 + 1.0))) {
{
Value p_57852 = ({ const Value t121438 = self; ({ const Value t121439[] = {Value(e_57851)}; invoke(t121438, NM(446), SITE(82490), t121439, uint32_t(1)); }); }); double d_57853 = (X_57844 - num(get(p_57852, NM(113), SITE(82491)))); Value w_57854 = ((d_57853 < 0.0) ? get(p_57852, NM(203), SITE(82492)) : get(p_57852, NM(157), SITE(82493)));
double u_57855 = (std::fabs(d_57853) / num(w_57854)); double y_57856 = ({ Value t121442 = get(p_57852, NM(202), SITE(82494)); (num(t121442) - ({ double t121441 = ({ Value t121440 = get(p_57852, NM(202), SITE(82495)); (num(t121440) - num(get(R4_57840, NM(208), SITE(82496)))); }); (t121441 * Jpow(Jmin(1.6, u_57855), num(get(p_57852, NM(253), SITE(82497))))); })); });
if ((equal(get(p_57852, NM(57), SITE(82498)), TX(411)) && (std::fabs(d_57853) < (num(get(R4_57840, NM(329), SITE(82499))) * 0.3)))) {
{
double t_57857 = std::floor((((d_57853 / num(get(R4_57840, NM(329), SITE(82500)))) + 0.3) / 0.12)); double f3_57858 = Jmod((((d_57853 / num(get(R4_57840, NM(329), SITE(82501)))) + 0.3) / 0.12), 1.0);
(void)(y_57856 = ({ double t121445 = y_57856; Jmax(t121445, (({ double t121444 = (num(get(p_57852, NM(202), SITE(82502))) - 90.0); (t121444 - (260.0 * num(({ const Value t121443[] = {sd_57842, add(Value(1290.0), get(p_57852, NM(140), SITE(82503))), Value(t_57857)}; call(G.hash_259, undefined, t121443, uint32_t(3)); })))); }) - ((f3_57858 > 0.74) ? 420.0 : ((f3_57858 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_57858 - 0.4))))))); }));
}
}
(void)(h4_57846 = ({ double t121446 = h4_57846; Jmax(t121446, y_57856); }));
}
} }
double s2_57847 = (num(get(R4_57840, NM(329), SITE(82504))) / 9.0); double r12_57848 = (1.0 - std::fabs(num(({ const Value t121447[] = {sd_57842, add(Value(1240.0), n3_57843), Value((X_57844 / s2_57847))}; call(G.noise_260, undefined, t121447, uint32_t(3)); })))); double r22_57849 = (1.0 - std::fabs(num(({ const Value t121448[] = {sd_57842, add(Value(1260.0), n3_57843), Value((X_57844 / (s2_57847 * 0.36)))}; call(G.noise_260, undefined, t121448, uint32_t(3)); })))); double k_57850 = ({ double t121450 = ({ Value t121449 = get(R4_57840, NM(454), SITE(82505)); (num(t121449) - num(get(R4_57840, NM(208), SITE(82506)))); }); (t121450 * (truthy(get(R4_57840, NM(15), SITE(82507))) ? 0.05 : 0.1)); });
(void)(h4_57846 = (h4_57846 + ((k_57850 * ((r12_57848 * r12_57848) - 0.5)) + ((k_57850 * 0.55) * (r22_57849 - 0.6)))));
(void)({ const Value t121451 = i_57838; put(get(self, NM(140), SITE(82508)), Value(q2_57839), t121451); t121451; });
(void)({ Value t121453 = get(self, NM(202), SITE(82509)); ({ const double t121452 = h4_57846; put(t121453, Value(q2_57839), Value(t121452)); t121452; }); });
return Value(h4_57846);
}
// cough 26954
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value t_57899 = c[0]; 
double j_57900 = ({ Value t121514 = ({ const Value t121512[] = {Value(0.0), ({ const Value t121513[] = {Value((num(t_57899) * 11.0))}; call(G.sin2_1065, undefined, t121513, uint32_t(1)); })}; call(G.max2_1068, undefined, t121512, uint32_t(2)); }); (num(t121514) * ((Jmod(num(t_57899), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1422), {Value((0.12 + (0.16 * j_57900))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_57900))});
}
// P6 29959
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58176 = c[0]; 
return (G.DOM4_1146 ? ({ const Value t121962[] = {s2_58176}; construct(global(NM(396), SITE(82617)), t121962, uint32_t(1)); }) : s2_58176);
}
// monkeyWalk 30741
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58245 = c[0]; Value x_58246 = c[1]; Value y_58247 = c[2]; Value m3_58248 = c[3]; Value o_58249 = c[4]; 
return f776(c2_58245, x_58246, y_58247, m3_58248, o_58249, get(G.KINDS3_1157, NM(2889), SITE(82673)), 1.0);
}
// function 33357
Value w9082(const Call& c) { (void)c;   Box* plan9_59209 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_59171 = c.fn->held_()[1];  Value t_59232 = c[0]; 
return ({ const Value t125025 = ({ const Value t125022 = get(plan9_59209->v, NM(203), SITE(84818)); ({ const Value t125023[] = {Value(function(w9083, "", 1, {t_59232}, 2))}; invoke(t125022, NM(56), SITE(84819), t125023, uint32_t(1)); }); }); !truthy(t125025) ? t125025 : Value(!({ Value t125024 = get(g_59171, NM(112), SITE(84820)); f818(t125024, get(t_59232, NM(112), SITE(84821)), Value((-0.1)), undefined); })); });
}
// function 36595
Value w9157(const Call& c) { (void)c;   const Value from3_59442 = c.fn->held_()[0];  Value a2_59461 = c[0]; 
return ({ const Value t125898 = a2_59461; ({ const Value t125899[] = {Value((equal(from3_59442, TX(13)) ? (-1.0) : 1.0))}; invoke(t125898, NM(964), SITE(85487), t125899, uint32_t(1)); }); });
}
// function 38792
static Sleeper g9241(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59699 = c[0]; 
Value a2_59700 = ({ const Value t127523 = S37_59699; ({ const Value t127524[] = {TX(778)}; invoke(t127523, NM(960), SITE(86651), t127524, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127525 = a2_59700; ({ const Value t127526[] = {get(S37_59699, NM(7), SITE(86652)), get(S37_59699, NM(138), SITE(86653))}; invoke(t127525, NM(958), SITE(86654), t127526, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127527 = a2_59700; ({ const Value t127528[] = {TX(801), ({ const Value t127529 = S37_59699; ({ const Value t127530[] = {Value(5.0), Value(10.0)}; invoke(t127529, NM(145), SITE(86655), t127530, uint32_t(2)); }); })}; invoke(t127527, NM(962), SITE(86656), t127528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127531 = a2_59700; ({ const Value t127532[] = {TX(768), Value(8.0), made(SHAPE(119), {TX(717)})}; invoke(t127531, NM(962), SITE(86657), t127532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127533 = a2_59700; ({ const Value t127534[] = {TX(1054), Value(2.0)}; invoke(t127533, NM(962), SITE(86658), t127534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127535 = a2_59700; invoke(t127535, NM(964), SITE(86659), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 40181
Value w9331(const Call& c) { (void)c; Value self = c.self;  const Value L3_59982 = c.fn->held_()[0];   
(void)({ const Value t128676 = L3_59982; ({ const Value t128677[] = {TX(1247), Value((-16.0)), self}; invoke(t128676, NM(943), SITE(87558), t128677, uint32_t(3)); }); });
return undefined;
}
// room_ 40601
Value w9397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60197 = c[0]; Value z_60198 = c[1]; Value w_60199 = c[2]; Value crowd4_60200 = c[3]; 
Value h4_60201 = ({ const Value t129400[] = {Value(0.4), Value(((num(w_60199) / 2.0) - 0.2))}; call(G.max8_1404, undefined, t129400, uint32_t(2)); });
return ({ const bool t129407 = !truthy(({ const Value t129402 = ({ const Value t129401 = self; invoke(t129401, NM(1021), SITE(88295), nullptr, uint32_t(0)); }); ({ const Value t129403[] = {Value(function(w9398, "", 1, {x_60197, h4_60201, z_60198}, 2))}; invoke(t129402, NM(56), SITE(88296), t129403, uint32_t(1)); }); })); !t129407 ? Value(t129407) : ({ const Value t129406 = crowd4_60200; truthy(t129406) ? t129406 : Value(!truthy(({ const Value t129404 = f1558(self); ({ const Value t129405[] = {Value(function(w9399, "", 1, {x_60197, h4_60201, z_60198}, 2))}; invoke(t129404, NM(56), SITE(88297), t129405, uint32_t(1)); }); }))); }); });
}
// function 40635
Value w9407(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_60242 = c.fn->held_()[0]; const Value P15_60234 = c.fn->held_()[1]; const Value b_60243 = c.fn->held_()[2];  const Value t129481 = c[0]; needObject(t129481); Value e_60244 = get(t129481, NM(112), SITE(88378)); 
double X_60245 = ({ Value t129482 = add(a2_60242, P15_60234); (num(t129482) - num(get(e_60244, NM(7), SITE(88379)))); }); double Y_60246 = ({ double t129483 = (30.0 - num(b_60243)); (t129483 - num(get(e_60244, NM(8), SITE(88380)))); });
return Value((({ Value t129486 = ({ const Value t129484[] = {Value(({ double t129485 = (X_60245 * num(get(e_60244, NM(159), SITE(88381)))); (t129485 + (Y_60246 * num(get(e_60244, NM(78), SITE(88382))))); }))}; call(G.abs7_1405, undefined, t129484, uint32_t(1)); }); less(t129486, add(get(e_60244, NM(125), SITE(88383)), Value(0.25)), 0); }) && ({ Value t129489 = ({ const Value t129487[] = {Value(({ double t129488 = (Y_60246 * num(get(e_60244, NM(159), SITE(88384)))); (t129488 - (X_60245 * num(get(e_60244, NM(78), SITE(88385))))); }))}; call(G.abs7_1405, undefined, t129487, uint32_t(1)); }); less(t129489, add(get(e_60244, NM(126), SITE(88386)), Value(0.25)), 0); })));
}
// packet 40882
Value w9451(const Call& c) { Globals& G = *now_; (void)c;     Value K_60398 = c[0]; Value a2_60399 = c[1]; Value x_60400 = c[2]; Value y_60401 = c[3]; Value m3_60402 = c[4]; Value t_60403 = c[5]; Value line8_60404 = c[6]; 
Value P15_60405 = ({ const Value t129814[] = {K_60398, a2_60399, x_60400, y_60401, m3_60402, line8_60404}; call(G.pen2_1427, undefined, t129814, uint32_t(6)); });
(void)({ const Value t129815 = P15_60405; ({ const Value t129816[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t129817[] = {({ const Value t129818 = get(a2_60399, NM(170), SITE(88628)); truthy(t129818) ? t129818 : TX(1373); })}; call(t_60403, undefined, t129817, uint32_t(1)); })}; invoke(t129815, NM(112), SITE(88629), t129816, uint32_t(5)); }); });
(void)({ const Value t129819 = P15_60405; ({ const Value t129820[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t129821[] = {TX(436)}; call(t_60403, undefined, t129821, uint32_t(1)); }), Value(false)}; invoke(t129819, NM(112), SITE(88630), t129820, uint32_t(6)); }); });
(void)({ const Value t129822 = P15_60405; ({ const Value t129823[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t129824[] = {TX(436)}; call(t_60403, undefined, t129824, uint32_t(1)); }), Value(0.014)}; invoke(t129822, NM(49), SITE(88631), t129823, uint32_t(3)); }); });
return undefined;
}
// function 47568
Value w9670(const Call& c) { (void)c;   const Value y_61610 = c.fn->held_()[0]; const Value t_61607 = c.fn->held_()[1];  Value v_61613 = c[0]; Value n3_61614 = c[1]; 
return ({ const Value t132252 = ({ const Value t132250 = Value(Jround(num(add(v_61613, Value(((num(element(y_61610, n3_61614)) - num(v_61613)) * num(t_61607))))))); ({ const Value t132251[] = {Value(16.0)}; invoke(t132250, NM(1027), SITE(90225), t132251, uint32_t(1)); }); }); ({ const Value t132253[] = {Value(2.0), TX(10)}; invoke(t132252, NM(1028), SITE(90226), t132253, uint32_t(2)); }); });
}
// rgb4 47605
Value w9693(const Call& c) { (void)c;     Value h4_61651 = c[0]; 
return ({ const Value t132388 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132389[] = {Value(function(w9694, "", 1, {h4_61651}, 2))}; invoke(t132388, NM(16), SITE(90296), t132389, uint32_t(1)); }); });
}
// lamp 49001
Value w9758(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1804;
}
// function 49179
Value w9817(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61793 = c.fn->held_()[0];  Value X_61819 = c[0]; 
return Value((({ Value t132697 = ({ const Value t132694[] = {({ const Value t132695 = w_61793; ({ const Value t132696[] = {X_61819}; invoke(t132695, NM(146), SITE(90483), t132696, uint32_t(1)); }); })}; call(G.base_270, undefined, t132694, uint32_t(1)); }); (num(t132697) - G.OURS_264); }) - 2.4));
}
// near13 49229
double f9830(Value X_61887, Value w_61844) { Globals& G = *now_; 
return ({ Value t132845 = ({ const Value t132842[] = {({ const Value t132843 = w_61844; ({ const Value t132844[] = {X_61887}; invoke(t132843, NM(146), SITE(90574), t132844, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t132842, uint32_t(1)); }); (num(t132845) - G.OURS_264); });
}
Value w9830(const Call& c) { (void)c; const Value w_61844 = c.fn->held_()[0]; return Value(f9830(c[0], w_61844)); }
// function 49407
Value w9862(const Call& c) { (void)c;   const Value b_62071 = c.fn->held_()[0]; const Value c2_62063 = c.fn->held_()[1]; Box* i_62069 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_62065 = num(c.fn->held_()[3]);  Value v_62073 = c[0]; Value k_62074 = c[1]; 
return Value(({ double t133162 = (num(add(v_62073, element(b_62071, k_62074))) / 2.0); (t133162 + (0.055 * ({ double t133161 = ({ Value t133160 = add(v_62073, element(b_62071, k_62074)); (num(t133160) - num(element(element(c2_62063, Jmod((num(add(i_62069->v, Value(n3_62065))) - 1.0), n3_62065)), k_62074))); }); (t133161 - num(element(element(c2_62063, Jmod(num(add(i_62069->v, Value(2.0))), n3_62065)), k_62074))); }))); }));
}
// function 49426
Value w9868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62096 = c.fn->held_()[0]; const Value dirt2_62103 = c.fn->held_()[1]; const Value area5_62099 = c.fn->held_()[2]; const Value j_62095 = c.fn->held_()[3];  Value h4_62105 = c[0]; 
Value X_62106 = add(S03_62096, Value(({ Value t133201 = ({ const Value t133200[] = {Value(0.0)}; call(h4_62105, undefined, t133200, uint32_t(1)); }); (num(t133201) * G.CELL7_1584); }))); double l_62107 = (5.0 + (14.0 * num(({ const Value t133202[] = {Value(1.0)}; call(h4_62105, undefined, t133202, uint32_t(1)); })))); Value o_62108 = ({ Value t133204 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133204, double(i32((num(({ const Value t133203[] = {Value(2.0)}; call(h4_62105, undefined, t133203, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t133207 = ({ const Value t133205[] = {X_62106}; call(dirt2_62103, undefined, t133205, uint32_t(1)); }); !truthy(t133207) ? t133207 : ({ const Value t133206[] = {add(X_62106, Value(l_62107))}; call(dirt2_62103, undefined, t133206, uint32_t(1)); }); }))) {
(void)({ const Value t133208[] = {({ const Value t133209 = self; ({ const Value t133210[] = {add(X_62106, Value((l_62107 / 2.0))), o_62108, Value((0.45 + (0.5 * num(({ const Value t133211[] = {Value(3.0)}; call(h4_62105, undefined, t133211, uint32_t(1)); }))))), Value((l_62107 / 1.6)), ({ double t133214 = (num(j_62095) * 3.0); add(Value(t133214), ({ const Value t133212[] = {Value((num(({ const Value t133213[] = {Value(4.0)}; call(h4_62105, undefined, t133213, uint32_t(1)); })) * 900.0))}; call(G.floor4_1588, undefined, t133212, uint32_t(1)); })); })}; invoke(t133209, NM(1859), SITE(90655), t133210, uint32_t(5)); }); }), Value((less(({ const Value t133215[] = {Value(5.0)}; call(h4_62105, undefined, t133215, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(224), {Value(3.0)})}; call(area5_62099, undefined, t133208, uint32_t(3)); });
}
return undefined;
}
// gaps 49473
Value w9878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62156 = c[0]; Value k_62157 = c[1]; 
return ({ const Value t133321 = self; ({ const Value t133322[] = {get(self, NM(677), SITE(90685)), add(Value((num(j_62156) * 16.0)), k_62157), Value(function(w9879, "", 0, {j_62156, k_62157, self}, 2)), Value(700.0)}; invoke(t133321, NM(682), SITE(90686), t133322, uint32_t(4)); }); });
}
// cells 49530
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62197 = c[0]; Value seed2_62198 = c[1]; 
Value g_62199 = ({ const Value t133374[] = {Value(((num(P15_62197) * num(P15_62197)) * 2.0))}; construct(global(NM(539), SITE(90707)), t133374, uint32_t(1)); });
{ double i_62200 = 0.0;
for (; ({ double t133376 = i_62200; (t133376 < ((num(P15_62197) * num(P15_62197)) * 2.0)); }); (i_62200 = (i_62200 + 1.0))) {
(void)({ double t133379 = i_62200; ({ const Value t133378 = ({ const Value t133377[] = {seed2_62198, P15_62197, Value(i_62200)}; call(G.hash_259, undefined, t133377, uint32_t(3)); }); put(g_62199, Value(t133379), t133378); t133378; }); });
} }
return Value(function(w9891, "", 2, {P15_62197, g_62199}, 2));
}
// arc 49898
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62377 = c[0]; Value seed2_62378 = c[1]; Value ph_62379 = c[2]; 
Value r_62380 = ({ const Value t133638[] = {seed2_62378, Value(19.0)}; call(G.dice3_1628, undefined, t133638, uint32_t(2)); }); Value s2_62381 = ({ const Value t133639[] = {seed2_62378, Value(6.0)}; call(G.hash_259, undefined, t133639, uint32_t(2)); }); double mid5_62382 = (num(W9_62377) * num(({ const Value t133640[] = {Value(0.35), Value(0.65)}; call(r_62380, undefined, t133640, uint32_t(2)); }))); Value bow4_62383 = ({ const Value t133641[] = {Value(0.24), Value(0.36)}; call(r_62380, undefined, t133641, uint32_t(2)); }); Value tilt2_62384 = ({ const Value t133642[] = {Value((-0.1)), Value(0.1)}; call(r_62380, undefined, t133642, uint32_t(2)); }); Value steps3_62385 = ({ const Value t133643[] = {Value(2.2), Value(3.4)}; call(r_62380, undefined, t133643, uint32_t(2)); });
return Value(function(w9912, "", 2, {Value(mid5_62382), W9_62377, s2_62381, ph_62379, bow4_62383, tilt2_62384, steps3_62385}, 2));
}
// function 49923
Value w9915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62415 = c.fn->held_()[0]; const Value ph_62413 = c.fn->held_()[1]; const double cx_62419 = num(c.fn->held_()[2]); const double rx_62420 = num(c.fn->held_()[3]); const Value tilt2_62416 = c.fn->held_()[4]; const Value hi_62421 = c.fn->held_()[5]; const Value lo_62422 = c.fn->held_()[6]; const Value lay3_62417 = c.fn->held_()[7]; const bool cap4_62418 = truthy(c.fn->held_()[8]); const double off3_62423 = num(c.fn->held_()[9]);  Value x_62424 = c[0]; Value y_62425 = c[1]; 
Value m3_62426 = ({ const Value t133706[] = {add(Value((num(x_62424) * 0.13)), s2_62415), Value(({ double t133707 = (num(y_62425) * 0.22); (t133707 + (num(ph_62413) * 0.008)); }))}; call(G.fb_1622, undefined, t133706, uint32_t(2)); }); Value f3_62427 = ({ const Value t133708[] = {add(Value((num(x_62424) * 0.3)), s2_62415), Value(({ double t133709 = (num(y_62425) * 1.5); (t133709 + (num(ph_62413) * 0.01)); }))}; call(G.fb_1622, undefined, t133708, uint32_t(2)); }); Value fine_62428 = ({ const Value t133710[] = {add(Value((num(x_62424) * 0.8)), s2_62415), Value((num(y_62425) * 3.2))}; call(G.fb_1622, undefined, t133710, uint32_t(2)); });
double X_62429 = ((num(x_62424) - cx_62419) / rx_62420); double Y_62430 = ({ double t133712 = ({ double t133711 = (num(y_62425) - 0.42); (t133711 - (num(tilt2_62416) * (num(x_62424) - cx_62419))); }); (t133712 - (0.07 * num(m3_62426))); });
double w1_62431 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_62429), 1.9))), 0.75); double top3_62432 = ({ double t133713 = (num(hi_62421) * w1_62431); (t133713 + (0.012 * num(f3_62427))); }); double low9_62433 = ({ double t133714 = ((-num(lo_62422)) * w1_62431); (t133714 * (0.8 + (0.5 * num(m3_62426)))); }); double step4_62434 = (0.5 + (0.5 * std::sin((({ double t133715 = ((Y_62430 * num(lay3_62417)) * 6.28); (t133715 + (3.0 * num(m3_62426))); }) + ((1.2 * X_62429) * X_62429)))));
double a2_62435 = ({ double t133720 = ({ Value t133718 = ({ const Value t133716[] = {Value(Y_62430), Value(((low9_62433 - 0.075) - (0.05 * num(f3_62427)))), Value(((low9_62433 + 0.11) + (0.06 * step4_62434)))}; call(G.ease_258, undefined, t133716, uint32_t(3)); }); (num(t133718) * (1.0 - num(({ const Value t133717[] = {Value(Y_62430), Value((top3_62432 - 0.035)), Value((top3_62432 + 0.012))}; call(G.ease_258, undefined, t133717, uint32_t(3)); })))); }); (t133720 * num(({ const Value t133719[] = {Value(w1_62431), Value(0.02), Value(0.32)}; call(G.ease_258, undefined, t133719, uint32_t(3)); }))); }); Value t_62436 = ({ const Value t133721[] = {Value(((Y_62430 - low9_62433) / Jmax(0.02, (top3_62432 - low9_62433))))}; call(G.clamp4_255, undefined, t133721, uint32_t(1)); }); Value h4_62437 = Value(({ double t133723 = ((0.22 * std::sqrt(num(({ const Value t133722[] = {Value((num(t_62436) * (1.6 - num(t_62436))))}; call(G.clamp4_255, undefined, t133722, uint32_t(1)); })))) * w1_62431); (t133723 + ((0.012 * step4_62434) * (1.0 - num(t_62436)))); })); Value o_62438 = Value(({ double t133727 = ({ double t133726 = (0.62 * (1.0 - num(({ const Value t133724[] = {t_62436, Value(0.08), Value(0.72)}; call(G.ease_258, undefined, t133724, uint32_t(3)); })))); (t133726 + ((0.16 * (step4_62434 - 0.5)) * (1.0 - num(({ const Value t133725[] = {t_62436, Value(0.35), Value(0.85)}; call(G.ease_258, undefined, t133725, uint32_t(3)); }))))); }); (t133727 + (0.1 * num(fine_62428))); }));
if (cap4_62418) {
{
double X2_62439 = (((num(x_62424) - cx_62419) - off3_62423) / (rx_62420 * 0.62)); double w2_62440 = Jpow(Jmax(0.0, (1.0 - (X2_62439 * X2_62439))), 0.8); Value t2_62441 = ({ Value t133728 = add(hi_62421, Value((0.11 * w2_62440))); add(t133728, Value((0.01 * num(f3_62427)))); }); double l2_62442 = (num(add(hi_62421, Value(0.012))) - (0.05 * w2_62440)); double e_62443 = (({ double t133733 = ({ Value t133731 = ({ const Value t133729[] = {Value(Y_62430), Value((l2_62442 - 0.03)), Value((l2_62442 + 0.05))}; call(G.ease_258, undefined, t133729, uint32_t(3)); }); (num(t133731) * (1.0 - num(({ const Value t133730[] = {Value(Y_62430), Value((num(t2_62441) - 0.03)), add(t2_62441, Value(0.012))}; call(G.ease_258, undefined, t133730, uint32_t(3)); })))); }); (t133733 * num(({ const Value t133732[] = {Value(w2_62440), Value(0.03), Value(0.4)}; call(G.ease_258, undefined, t133732, uint32_t(3)); }))); }) * 0.9);
if ((e_62443 > 0.004)) {
{
(void)(a2_62435 = (1.0 - ((1.0 - a2_62435) * (1.0 - e_62443))));
(void)(h4_62437 = ({ const Value t133734[] = {h4_62437, Value((0.2 + (0.3 * (Y_62430 - l2_62442)))), Value(e_62443)}; call(G.mix3_256, undefined, t133734, uint32_t(3)); }));
(void)(o_62438 = ({ const Value t133735[] = {o_62438, Value((0.32 * (1.0 - num(({ const Value t133736[] = {Value(Y_62430), Value(l2_62442), t2_62441}; call(G.ease_258, undefined, t133736, uint32_t(3)); }))))), Value(e_62443)}; call(G.mix3_256, undefined, t133735, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1624 = Value(({ double t133737 = a2_62435; (t133737 * (0.96 + (0.1 * num(fine_62428)))); })));
(void)(G.H2_1625 = h4_62437);
(void)(G.O_1626 = ({ const Value t133738[] = {o_62438}; call(G.clamp4_255, undefined, t133738, uint32_t(1)); }));
return undefined;
}
// function 50021
Value w9925(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_62562 = c.fn->held_()[0]; const Value a2_62566 = c.fn->held_()[1]; const Value s2_62568 = c.fn->held_()[2]; const Value w_62567 = c.fn->held_()[3]; const Value ph_62564 = c.fn->held_()[4]; const Value old3_62569 = c.fn->held_()[5];  Value x_62570 = c[0]; Value y_62571 = c[1]; 
double u_62572 = (num(x_62570) / num(W9_62562)); double c2_62573 = ({ double t133880 = (0.5 + (((num(a2_62566) * (num(x_62570) - (num(W9_62562) / 2.0))) / num(W9_62562)) * 4.0)); (t133880 + (0.02 * num(({ const Value t133879[] = {add(Value((num(x_62570) * 0.1)), s2_62568), Value(0.3)}; call(G.fb_1622, undefined, t133879, uint32_t(2)); })))); }); double k_62574 = (num(w_62567) * num(({ const Value t133881[] = {Value(0.45), Value(1.2), Value(u_62572)}; call(G.mix3_256, undefined, t133881, uint32_t(3)); }))); double v_62575 = ((num(y_62571) - c2_62573) / k_62574); Value t_62576 = ({ const Value t133882[] = {add(Value((num(x_62570) * 0.9)), s2_62568), Value(({ double t133883 = (num(y_62571) * 1.2); (t133883 + (num(ph_62564) * 0.01)); }))}; call(G.fb_1622, undefined, t133882, uint32_t(2)); }); double b_62577 = std::exp((((-v_62575) * v_62575) * ((v_62575 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1624 = ({ const Value t133884[] = {Value(({ double t133892 = ({ double t133888 = ({ double t133886 = (b_62577 * (1.0 + ((1.1 * num(old3_62569)) * num(t_62576)))); (t133886 * num(({ const Value t133885[] = {Value(u_62572), Value(0.0), Value(0.12)}; call(G.ease_258, undefined, t133885, uint32_t(3)); }))); }); (t133888 * (1.0 - num(({ const Value t133887[] = {Value(u_62572), Value(0.6), Value(1.0)}; call(G.ease_258, undefined, t133887, uint32_t(3)); })))); }); (t133892 * (1.0 - ({ double t133891 = (0.7 * num(old3_62569)); (t133891 * num(({ const Value t133889[] = {({ const Value t133890[] = {add(Value((num(x_62570) * 0.16)), s2_62568), Value(0.7)}; call(G.fb_1622, undefined, t133890, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_258, undefined, t133889, uint32_t(3)); }))); }))); }))}; call(G.clamp4_255, undefined, t133884, uint32_t(1)); }));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = Value((0.15 * (1.0 - b_62577))));
return undefined;
}
// function 50856
Value w9976(const Call& c) { (void)c;   const Value q2_62880 = c.fn->held_()[0];  Value e_62886 = c[0]; Value i_62887 = c[1]; 
return Value((std::fabs((num(e_62886) - num(element(get(q2_62880, NM(2955), SITE(91053)), i_62887)))) < 5.0));
}
// tick 52818
Value w10098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63521 = c[0]; Value here3_63522 = c[1]; 
(void)({ const Value t136795 = ({ Value t136794 = ({ const Value t136791 = get(self, NM(1820), SITE(93082)); truthy(t136791) ? t136791 : Value(0.0); }); add(t136794, Value((num(dt_63521) * num(({ const Value t136792[] = {Value(0.45), Value(1.35), ({ const Value t136793[] = {get(here3_63522, NM(133), SITE(93083)), Value(0.1), Value(0.85)}; call(G.ease_258, undefined, t136793, uint32_t(3)); })}; call(G.mix3_256, undefined, t136792, uint32_t(3)); }))))); }); set(self, NM(1820), t136795, SITE(93084)); t136795; });
return undefined;
}
// function 52840
Value w10102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63523 = c.fn->held_()[0]; const double left_63542 = num(c.fn->held_()[1]); const Value X_63541 = c.fn->held_()[2]; const Value e_63539 = c.fn->held_()[3]; const Value time_63526 = c.fn->held_()[4]; const Value here3_63525 = c.fn->held_()[5];   
Value was_63543 = get(get(K_63523, NM(159), SITE(93127)), NM(30), SITE(93128));
(void)({ Value t136832 = get(K_63523, NM(159), SITE(93129)); ({ const double t136831 = (num(was_63543) * num(({ const Value t136830[] = {Value(left_63542), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t136830, uint32_t(3)); }))); set(t136832, NM(30), Value(t136831), SITE(93130)); t136831; }); });
(void)({ const Value t136833 = K_63523; ({ const Value t136834[] = {X_63541, get(e_63539, NM(138), SITE(93131)), ({ Obj* t136835 = object(5); copyInto(t136835, ({ const Value t136836 = K_63523; ({ const Value t136837[] = {get(e_63539, NM(50), SITE(93132))}; invoke(t136836, NM(378), SITE(93133), t136837, uint32_t(1)); }); })); t136835->put(NM(141), Value(((num(time_63526) - num(get(e_63539, NM(1176), SITE(93134)))) * 11.0))); t136835->put(NM(361), Value(true)); t136835->put(NM(144), Value((-num(get(e_63539, NM(114), SITE(93135)))))); t136835->put(NM(887), Value(true)); Value{t136835}; })}; invoke(t136833, NM(156), SITE(93136), t136834, uint32_t(3)); }); });
double m3_63544 = ({ Value t136839 = get(K_63523, NM(201), SITE(93137)); (num(t136839) / num(({ Value t136838 = get(e_63539, NM(138), SITE(93138)); add(t136838, get(K_63523, NM(313), SITE(93139))); }))); }); Value x_63545 = ({ const Value t136840 = K_63523; ({ const Value t136841[] = {X_63541, get(e_63539, NM(138), SITE(93140))}; invoke(t136840, NM(322), SITE(93141), t136841, uint32_t(2)); }); }); Value y_63546 = ({ const Value t136842 = K_63523; ({ const Value t136843[] = {({ const Value t136844 = get(self, NM(4), SITE(93142)); ({ const Value t136845[] = {X_63541}; invoke(t136844, NM(42), SITE(93143), t136845, uint32_t(1)); }); }), get(e_63539, NM(138), SITE(93144))}; invoke(t136842, NM(323), SITE(93145), t136843, uint32_t(2)); }); });
if (less(get(here3_63525, NM(519), SITE(93146)), Value(0.4), 1)) {
{
double s2_63547 = std::fabs(std::sin(((num(time_63526) - num(get(e_63539, NM(1176), SITE(93147)))) * 11.0)));
(void)({ Value t136851 = get(K_63523, NM(159), SITE(93153)); ({ const Value t136850 = ({ const Value t136846 = K_63523; ({ const Value t136847[] = {({ const Value t136848 = K_63523; ({ const Value t136849[] = {get(get(K_63523, NM(191), SITE(93148)), NM(302), SITE(93149)), get(K_63523, NM(1064), SITE(93150)), Value(0.5)}; invoke(t136848, NM(263), SITE(93151), t136849, uint32_t(3)); }); }), Value((0.7 * s2_63547))}; invoke(t136846, NM(262), SITE(93152), t136847, uint32_t(2)); }); }); set(t136851, NM(178), t136850, SITE(93154)); t136850; }); });
(void)({ const double t136852 = 0.9; set(get(K_63523, NM(159), SITE(93155)), NM(182), Value(t136852), SITE(93156)); t136852; });
(void)({ const Value t136853 = get(K_63523, NM(159), SITE(93157)); invoke(t136853, NM(179), SITE(93158), nullptr, uint32_t(0)); });
for (Walk t136854(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t136854.next();) { Value a2_63548 = t136854.now();
{
(void)({ const Value t136855 = get(K_63523, NM(159), SITE(93159)); ({ const Value t136856[] = {add(x_63545, Value(((num(a2_63548) * 0.25) * m3_63544))), Value((num(y_63546) - (0.05 * m3_63544)))}; invoke(t136855, NM(186), SITE(93160), t136856, uint32_t(2)); }); });
(void)({ const Value t136857 = get(K_63523, NM(159), SITE(93161)); ({ const Value t136858[] = {add(x_63545, Value(((num(a2_63548) * 0.5) * m3_63544))), Value((num(y_63546) - ((0.1 + (0.22 * s2_63547)) * m3_63544)))}; invoke(t136857, NM(185), SITE(93162), t136858, uint32_t(2)); }); });
}
}
(void)({ const Value t136859 = get(K_63523, NM(159), SITE(93163)); invoke(t136859, NM(183), SITE(93164), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136860 = was_63543; set(get(K_63523, NM(159), SITE(93165)), NM(30), t136860, SITE(93166)); t136860; });
return undefined;
}
// side7 52929
Value f10112(double d_63615, double k_63616, Value hs_63601, double m3_63588, Value K_63578, Value q2_63579, Value time_63585, Value z_63587, double slim4_63594, double H6_63590, double tip2_63593, Value G17_63589) { if (missing(k_63616)) k_63616 = 1.0; 
return ({ const Value t137067 = hs_63601; ({ const Value t137068[] = {Value(function(w10113, "", 1, {Value(d_63615), Value(k_63616), Value(m3_63588), K_63578, q2_63579, time_63585, z_63587, Value(slim4_63594), Value(H6_63590), Value(tip2_63593), G17_63589}, 2))}; invoke(t137067, NM(16), SITE(93322), t137068, uint32_t(1)); }); });
}
// ease5 53909
Value w10183(const Call& c) { Globals& G = *now_; (void)c;     Value u_64526 = c[0]; 
(void)(u_64526 = ({ const Value t138592[] = {u_64526}; call(G.clamp8_1737, undefined, t138592, uint32_t(1)); }));
return Value(({ double t138594 = ({ Value t138593 = u_64526; (num(t138593) * num(u_64526)); }); (t138594 * (3.0 - (2.0 * num(u_64526)))); }));
}
// arc 54055
Value w10199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64590 = c[0]; Value b_64591 = c[1]; Value r_64592 = c[2]; Value u_64593 = c[3]; Value v_64594 = c[4]; Value s2_64595 = c[5]; Value w_64596 = c[6]; 
Value x_64597 = get(self, NM(7), SITE(94709));
(void)({ const Value t138703 = x_64597; invoke(t138703, NM(179), SITE(94710), nullptr, uint32_t(0)); });
(void)({ const Value t138704 = x_64597; ({ const Value t138705[] = {a2_64590, b_64591, r_64592, u_64593, v_64594}; invoke(t138704, NM(195), SITE(94711), t138705, uint32_t(5)); }); });
(void)({ const Value t138706 = self; ({ const Value t138707[] = {s2_64595, w_64596}; invoke(t138706, NM(268), SITE(94712), t138707, uint32_t(2)); }); });
return undefined;
}
// gearbox 54317
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value p_64697 = c[0]; Value t138911 = c[1]; if (t138911.undef()) t138911 = Value(object()); Value s2_64698 = t138911; 
if (truthy(get(s2_64698, NM(146), SITE(94836)))) {
{
(void)({ const Value t138912 = p_64697; ({ const Value t138913[] = {TX(7153), ({ const Value t138914 = p_64697; ({ const Value t138915[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7154)}), listed({Value(1.0), TX(1726)})}; invoke(t138914, NM(265), SITE(94837), t138915, uint32_t(6)); }); })}; invoke(t138912, NM(247), SITE(94838), t138913, uint32_t(2)); }); });
(void)({ const Value t138916 = p_64697; ({ const Value t138917[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1719)}; invoke(t138916, NM(142), SITE(94839), t138917, uint32_t(4)); }); });
(void)({ const Value t138918 = p_64697; ({ const Value t138919[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1723)}; invoke(t138918, NM(142), SITE(94840), t138919, uint32_t(4)); }); });
(void)({ const Value t138920 = p_64697; ({ const Value t138921[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1730)}; invoke(t138920, NM(157), SITE(94841), t138921, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138922 = p_64697; ({ const Value t138923[] = {TX(7155), ({ const Value t138924 = p_64697; ({ const Value t138925[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7154)}), listed({Value(1.0), TX(1726)})}; invoke(t138924, NM(265), SITE(94842), t138925, uint32_t(6)); }); })}; invoke(t138922, NM(247), SITE(94843), t138923, uint32_t(2)); }); });
(void)({ const Value t138926 = p_64697; ({ const Value t138927[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1745}; invoke(t138926, NM(157), SITE(94844), t138927, uint32_t(5)); }); });
for (Walk t138928(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t138928.next();) { Value a2_64699 = t138928.now();
(void)({ const Value t138929 = p_64697; ({ const Value t138930[] = {listed({listed({a2_64699, Value(0.09)}), listed({a2_64699, Value(0.28)})}), TX(7156), Value(0.01)}; invoke(t138929, NM(203), SITE(94845), t138930, uint32_t(3)); }); });
}
(void)({ const Value t138931 = p_64697; ({ const Value t138932[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1730)}; invoke(t138931, NM(157), SITE(94846), t138932, uint32_t(5)); }); });
(void)({ const Value t138933 = p_64697; ({ const Value t138934[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1745, Value(0.016)}; invoke(t138933, NM(284), SITE(94847), t138934, uint32_t(3)); }); });
(void)({ const Value t138935 = p_64697; ({ const Value t138936[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1750}; invoke(t138935, NM(142), SITE(94848), t138936, uint32_t(4)); }); });
}
}
if (truthy(get(s2_64698, NM(398), SITE(94849)))) {
{
double X_64700 = (truthy(get(s2_64698, NM(146), SITE(94850))) ? 0.2 : 0.3);
(void)({ const Value t138937 = p_64697; ({ const Value t138938[] = {Value(X_64700), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1745}; invoke(t138937, NM(157), SITE(94851), t138938, uint32_t(5)); }); });
}
}
return undefined;
}
// mug 54479
Value w10242(const Call& c) { Globals& G = *now_; (void)c;     Value p_64764 = c[0]; Value t139180 = c[1]; if (t139180.undef()) t139180 = Value(object()); Value s2_64765 = t139180; 
(void)({ const Value t139181 = p_64764; ({ const Value t139182[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t139183 = get(s2_64765, NM(159), SITE(94973)); truthy(t139183) ? t139183 : TX(3937); }), Value(1.0), Value(0.008)}; invoke(t139181, NM(157), SITE(94974), t139182, uint32_t(7)); }); });
if (!equal(get(s2_64765, NM(2331), SITE(94975)), Value(0.0))) {
(void)({ const Value t139184 = p_64764; ({ const Value t139185[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139186 = get(s2_64765, NM(159), SITE(94976)); truthy(t139186) ? t139186 : TX(3937); }), Value(0.014)}; invoke(t139184, NM(195), SITE(94977), t139185, uint32_t(7)); }); });
}
if (truthy(get(s2_64765, NM(316), SITE(94978)))) {
{
(void)({ const Value t139187 = p_64764; ({ const Value t139188[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t139189 = get(s2_64765, NM(159), SITE(94979)); truthy(t139189) ? t139189 : TX(3937); }), Value(0.014)}; invoke(t139187, NM(195), SITE(94980), t139188, uint32_t(7)); }); });
for (Walk t139190(listed({Value(0.017), Value(0.08)})); t139190.next();) { Value y_64766 = t139190.now();
{
(void)({ const Value t139191 = p_64764; ({ const Value t139192[] = {listed({listed({Value((-0.043)), y_64766}), listed({Value(0.05), y_64766})}), TX(1682), Value(0.011)}; invoke(t139191, NM(203), SITE(94981), t139192, uint32_t(3)); }); });
(void)({ const Value t139193 = p_64764; ({ const Value t139194[] = {listed({listed({Value((-0.042)), add(y_64766, Value(0.002))}), listed({Value(0.05), add(y_64766, Value(0.002))})}), TX(3839), Value(0.005)}; invoke(t139193, NM(203), SITE(94982), t139194, uint32_t(3)); }); });
(void)({ const Value t139195 = p_64764; ({ const Value t139196[] = {Value((-0.014)), Value((num(y_64766) - 0.008)), Value(0.028), Value(0.016), TX(1754), Value(0.8)}; invoke(t139195, NM(157), SITE(94983), t139196, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_64765, NM(2253), SITE(94984)))) {
(void)({ const Value t139197 = p_64764; ({ const Value t139198[] = {TX(7186), Value(0.0), Value(0.035), Value(0.03), G.RED7_1751}; invoke(t139197, NM(152), SITE(94985), t139198, uint32_t(5)); }); });
}
return undefined;
}
// function 54620
Value w10258(const Call& c) { (void)c;   const Value p_64821 = c.fn->held_()[0]; const Value l_64824 = c.fn->held_()[1];  Value q2_64825 = c[0]; Value n3_64826 = c[1]; 
return ({ const Value t139413 = p_64821; ({ const Value t139414[] = {q2_64825, Value(0.21), Value(({ double t139415 = (less(lengthOf(l_64824, SITE(95102)), Value(1.0), 1) ? 0.135 : 0.09); (t139415 - (num(n3_64826) * 0.085)); })), Value(((less(lengthOf(l_64824, SITE(95103)), Value(1.0), 1) || less(lengthOf(q2_64825, SITE(95104)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4081)}; invoke(t139413, NM(152), SITE(95105), t139414, uint32_t(5)); }); });
}
// function 54622
Value w10260(const Call& c) { (void)c;   const Value p_64827 = c.fn->held_()[0];  const Value t139418 = listOf(c[0]); Value a2_64829 = element(t139418, 0.0); Value w_64830 = element(t139418, 1.0); Value h4_64831 = element(t139418, 2.0); Value c2_64832 = element(t139418, 3.0); Value t_64833 = element(t139418, 4.0); 
(void)({ const Value t139419 = p_64827; ({ const Value t139420[] = {a2_64829, Value(0.0), w_64830, h4_64831, ({ const Value t139421 = p_64827; ({ const Value t139422[] = {a2_64829, Value(0.0), add(a2_64829, w_64830), Value(0.0), listed({Value(0.0), TX(5262)}), listed({Value(0.3), c2_64832}), listed({Value(1.0), TX(4587)})}; invoke(t139421, NM(265), SITE(95107), t139422, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t139419, NM(157), SITE(95108), t139420, uint32_t(7)); }); });
if (truthy(t_64833)) {
{
(void)({ const Value t139423 = p_64827; ({ const Value t139424[] = {add(a2_64829, Value(0.008)), Value((num(h4_64831) * 0.3)), Value((num(w_64830) - 0.016)), Value((num(h4_64831) * 0.36)), TX(3937), Value(0.0)}; invoke(t139423, NM(157), SITE(95109), t139424, uint32_t(6)); }); });
(void)({ const Value t139425 = p_64827; ({ const Value t139426[] = {t_64833, add(a2_64829, Value((num(w_64830) / 2.0))), Value((num(h4_64831) * 0.38)), Value((num(h4_64831) * 0.22)), TX(4081)}; invoke(t139425, NM(152), SITE(95110), t139426, uint32_t(5)); }); });
}
}
return undefined;
}
// laptop 54731
Value w10278(const Call& c) { (void)c;     Value p_64891 = c[0]; 
(void)({ const Value t139603 = p_64891; ({ const Value t139604[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3995)}; invoke(t139603, NM(157), SITE(95215), t139604, uint32_t(5)); }); });
(void)({ const Value t139605 = p_64891; ({ const Value t139606[] = {Value(0.17), Value(0.018), Value(function(w10279, "", 1, {}, 2)), Value((-0.25))}; invoke(t139605, NM(457), SITE(95216), t139606, uint32_t(4)); }); });
return undefined;
}
// function 56538
Value w10405(const Call& c) { (void)c;     Value v_65411 = c[0]; 
return Value(std::exp((-Jpow((num(v_65411) / 62.0), 1.9))));
}
// cone2 57773
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65844 = c[0]; 
Value l_65845 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_65846 = 0.0;
for (; (i_65846 < 30.0); (i_65846 = (i_65846 + 1.0))) {
{
double y_65847 = (0.14 + ((0.82 * i_65846) / 30.0)); double d_65848 = (truthy(double(i32(i_65846) & i32(1.0))) ? 1.0 : (-1.0)); double w_65849 = ((((1.0 - y_65847) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t141522[] = {s2_65844, Value(i_65846)}; call(G.hash_259, undefined, t141522, uint32_t(2)); })))));
(void)({ const Value t141523 = l_65845; ({ const Value t141524[] = {listed({Value(0.0), Value(y_65847), Value(((d_65848 * w_65849) * 0.6)), Value((y_65847 - 0.012)), Value(1.0)}), listed({Value(((d_65848 * w_65849) * 0.6)), Value((y_65847 - 0.012)), Value((d_65848 * w_65849)), Value((y_65847 + 0.012)), Value(1.0)})}; invoke(t141523, NM(2), SITE(96442), t141524, uint32_t(2)); }); });
if ((y_65847 < 0.75)) {
(void)({ const Value t141525 = l_65845; ({ const Value t141526[] = {listed({Value(((d_65848 * w_65849) * 0.55)), Value((y_65847 - 0.01)), Value(((d_65848 * w_65849) * 0.62)), Value((y_65847 - 0.035)), Value(1.0)})}; invoke(t141525, NM(2), SITE(96443), t141526, uint32_t(1)); }); });
}
}
} }
return l_65845;
}
// function 57917
Value w10502(const Call& c) { (void)c;   Box* l_65961 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_65963 = c[0]; Value z_65964 = c[1]; 
return ({ const Value t141745 = get(get(l_65961->v, NM(627), SITE(96542)), NM(1366), SITE(96543)); ({ const Value t141746[] = {g_65963, z_65964}; invoke(t141745, NM(1451), SITE(96544), t141746, uint32_t(2)); }); });
}
// at15 62652
double f10518(double u_66037, double w_66032, Value n3_66031) { Globals& G = *now_; 
return (((w_66032 * Jmin(1.0, (0.5 + (u_66037 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_66037 - 0.22) / 0.78), 2.0) * double((u_66037 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t141916[] = {n3_66031, Value(double(i32((u_66037 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t141916, uint32_t(3)); })) - 0.5))));
}
// room 65327
Value w10791(const Call& c) { (void)c;      
return made(SHAPE(1672), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(99)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// sierra 67253
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68416 = c[0]; Value X_68417 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t148099[] = {sd_68416, Value(1428.0), Value((num(X_68417) / 3200.0))}; call(G.noise_260, undefined, t148099, uint32_t(3)); })))));
}
// function 67949
Value w11031(const Call& c) { Globals& G = *now_; (void)c;   const Value x_68695 = c.fn->held_()[0]; const Value y_68696 = c.fn->held_()[1]; const double m3_68685 = num(c.fn->held_()[2]); const Value ink2_68690 = c.fn->held_()[3]; const Value r_68694 = c.fn->held_()[4];  Value K2_68702 = c[0]; 
return ({ const Value t148469 = global(NM(51), SITE(100668)); ({ const Value t148470[] = {f139(K2_68702, made(SHAPE(38), {x_68695, y_68696, Value(m3_68685), ({ const Value t148471[] = {K2_68702}; call(G.near5_2142, undefined, t148471, uint32_t(1)); }), ink2_68690, r_68694}), undefined), made(SHAPE(1693), {K2_68702, ({ const Value t148472[] = {K2_68702, x_68695, y_68696, Value(m3_68685), ink2_68690}; call(G.pen4_2144, undefined, t148472, uint32_t(5)); })})}; invoke(t148469, NM(453), SITE(100669), t148470, uint32_t(2)); }); });
}
// function 69168
Value w11103(const Call& c) { (void)c;     Value p_68921 = c[0]; 
return element(p_68921, 1.0);
}
// rockpile 69307
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value K_69017 = c[0]; Value i_69018 = c[1]; Value T5_69019 = c[2]; 
Value P15_69020 = ({ const Value t149021[] = {K_69017, T5_69019, made(SHAPE(850), {Value(Jmax(1.0, ((1.5 / num(get(T5_69019, NM(264), SITE(100973)))) * 0.7)))})}; call(G.kit3_2296, undefined, t149021, uint32_t(3)); }); Value s2_69021 = get(i_69018, NM(136), SITE(100974)); Value l_69022 = Value(array());
{ double e_69023 = 0.0;
for (; (e_69023 < 15.0); (e_69023 = (e_69023 + 1.0))) {
{
double u_69024 = ((num(({ const Value t149023[] = {s2_69021, Value(e_69023)}; call(G.hash_259, undefined, t149023, uint32_t(2)); })) * 2.0) - 1.0); double v_69025 = Jpow(num(({ const Value t149024[] = {s2_69021, Value(e_69023), Value(1.0)}; call(G.hash_259, undefined, t149024, uint32_t(3)); })), 1.3); double w_69026 = (4.0 + (6.0 * num(({ const Value t149025[] = {s2_69021, Value(e_69023), Value(2.0)}; call(G.hash_259, undefined, t149025, uint32_t(3)); }))));
(void)({ const Value t149026 = l_69022; ({ const Value t149027[] = {listed({Value(((u_69024 * 20.0) * (1.0 - (0.5 * v_69025)))), Value((((v_69025 * 12.0) * (1.0 - (0.5 * std::fabs(u_69024)))) - 1.4)), Value(w_69026), Value((w_69026 * (0.6 + (0.35 * num(({ const Value t149028[] = {s2_69021, Value(e_69023), Value(3.0)}; call(G.hash_259, undefined, t149028, uint32_t(3)); })))))), Value(e_69023)})}; invoke(t149026, NM(2), SITE(100975), t149027, uint32_t(1)); }); });
}
} }
(void)({ const Value t149029 = l_69022; ({ const Value t149030[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t149029, NM(2), SITE(100976), t149030, uint32_t(4)); }); });
(void)({ const Value t149031 = l_69022; ({ const Value t149032[] = {Value(function(w11120, "", 2, {}, 2))}; invoke(t149031, NM(68), SITE(100977), t149032, uint32_t(1)); }); });
(void)({ const Value t149033 = l_69022; ({ const Value t149034[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t149033, NM(2), SITE(100978), t149034, uint32_t(1)); }); });
{ double n3_69029 = 0.0;
for (; ({ double t149036 = n3_69029; less(Value(t149036), lengthOf(l_69022, SITE(100979)), 0); }); (n3_69029 = (n3_69029 + 1.0))) {
{
Value q2_69030 = element(l_69022, n3_69029);
double top3_69031 = (-1.4);
{ double k_69032 = 0.0;
for (; ({ double t149038 = k_69032; (t149038 < n3_69029); }); (k_69032 = (k_69032 + 1.0))) {
{
Value o_69033 = element(l_69022, k_69032);
if (({ double t149041 = std::fabs(({ Value t149039 = element(o_69033, 0.0); (num(t149039) - num(element(q2_69030, 0.0))); })); (t149041 < (num(({ Value t149040 = element(o_69033, 2.0); add(t149040, element(q2_69030, 2.0)); })) * 0.2)); })) {
(void)(top3_69031 = ({ double t149043 = top3_69031; Jmax(t149043, num(({ Value t149042 = element(o_69033, 1.0); add(t149042, Value((num(element(o_69033, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t149045 = ({ Value t149044 = element(q2_69030, 1.0); Jmin(num(t149044), top3_69031); }); put(q2_69030, Value(1.0), Value(t149045)); t149045; });
}
} }
(void)({ const Value t149046 = l_69022; ({ const Value t149047[] = {Value(function(w11121, "", 2, {}, 2))}; invoke(t149046, NM(68), SITE(100980), t149047, uint32_t(1)); }); });
for (Walk t149048(l_69022); t149048.next();) { const Value t149049 = listOf(t149048.now()); Value a2_69036 = element(t149049, 0.0); Value b_69037 = element(t149049, 1.0); Value w_69038 = element(t149049, 2.0); Value h4_69039 = element(t149049, 3.0); Value e_69040 = element(t149049, 4.0);
(void)({ const Value t149050[] = {K_69017, P15_69020, a2_69036, b_69037, w_69038, h4_69039, add(s2_69021, Value((num(e_69040) * 11.0))), ({ Value t149051 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t149051, Jmod(num(e_69040), 3.0)); })}; call(G.block3_2307, undefined, t149050, uint32_t(8)); });
}
return undefined;
}
// rockdome 69329
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_69041 = c[0]; Value i_69042 = c[1]; Value T5_69043 = c[2]; 
Value P15_69044 = ({ const Value t149054[] = {K_69041, T5_69043, made(SHAPE(1329), {({ const Value t149055 = K_69041; ({ const Value t149056[] = {Value(0.62), get(T5_69043, NM(264), SITE(100981))}; invoke(t149055, NM(34), SITE(100982), t149056, uint32_t(2)); }); }), Value((less(({ const Value t149057 = T5_69043; ({ const Value t149058[] = {Value(1.0)}; invoke(t149057, NM(157), SITE(100983), t149058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149054, uint32_t(3)); }); Value s2_69045 = get(i_69042, NM(136), SITE(100984)); Value l_69046 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_69048 = 0.0;
for (; (e_69048 <= 18.0); (e_69048 = (e_69048 + 1.0))) {
{
double u_69049 = (e_69048 / 18.0);
(void)({ const Value t149060 = l_69046; ({ const Value t149061[] = {listed({Value(((-74.0) + (150.0 * u_69049))), Value(({ double t149064 = ((52.0 * Jpow(std::sin((M_PI * ((u_69049 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t149062[] = {s2_69045, Value(double(i32(e_69048) >> (u32(1.0) & 31)))}; call(G.hash_259, undefined, t149062, uint32_t(2)); }))))); (t149064 + (2.0 * num(({ const Value t149063[] = {s2_69045, Value(e_69048), Value(3.0)}; call(G.hash_259, undefined, t149063, uint32_t(3)); })))); }))})}; invoke(t149060, NM(2), SITE(100985), t149061, uint32_t(1)); }); });
}
} }
(void)({ const Value t149065 = l_69046; ({ const Value t149066[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t149065, NM(2), SITE(100986), t149066, uint32_t(2)); }); });
(void)({ const Value t149067 = P15_69044; ({ const Value t149068[] = {l_69046, ({ const Value t149069 = K_69041; ({ const Value t149070[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t149069, NM(309), SITE(100987), t149070, uint32_t(2)); }); })}; invoke(t149067, NM(274), SITE(100988), t149068, uint32_t(2)); }); });
(void)({ const Value t149071[] = {K_69041, P15_69044, l_69046, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2309, undefined, t149071, uint32_t(5)); });
Value c2_69047 = Value(array());
{ double e_69050 = 0.0;
for (; (e_69050 < 7.0); (e_69050 = (e_69050 + 1.0))) {
{
double a2_69051 = ({ double t149074 = ((-56.0) + (e_69050 * 18.0)); (t149074 + (8.0 * num(({ const Value t149073[] = {s2_69045, Value(e_69050), Value(5.0)}; call(G.hash_259, undefined, t149073, uint32_t(3)); })))); }); double top3_69052 = (44.0 * std::cos((a2_69051 / 60.0)));
(void)({ const Value t149075 = c2_69047; ({ const Value t149076[] = {listed({listed({Value(a2_69051), Value(top3_69052)}), listed({Value((a2_69051 + (3.0 * (num(({ const Value t149077[] = {s2_69045, Value(e_69050), Value(6.0)}; call(G.hash_259, undefined, t149077, uint32_t(3)); })) - 0.5)))), Value((top3_69052 * 0.55))}), listed({Value((a2_69051 + (6.0 * (num(({ const Value t149078[] = {s2_69045, Value(e_69050), Value(7.0)}; call(G.hash_259, undefined, t149078, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t149075, NM(2), SITE(100989), t149076, uint32_t(1)); }); });
}
} }
(void)({ const Value t149079 = P15_69044; ({ const Value t149080[] = {c2_69047, ({ const Value t149081 = K_69041; ({ const Value t149082[] = {get(get(K_69041, NM(191), SITE(100990)), NM(79), SITE(100991)), Value(0.36)}; invoke(t149081, NM(262), SITE(100992), t149082, uint32_t(2)); }); }), Value(1.0)}; invoke(t149079, NM(275), SITE(100993), t149080, uint32_t(3)); }); });
(void)({ const Value t149083 = P15_69044; ({ const Value t149084[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t149085 = K_69041; ({ const Value t149086[] = {get(get(K_69041, NM(191), SITE(100994)), NM(79), SITE(100995)), Value(0.22)}; invoke(t149085, NM(262), SITE(100996), t149086, uint32_t(2)); }); }), Value(0.9)}; invoke(t149083, NM(275), SITE(100997), t149084, uint32_t(3)); }); });
{ double e_69053 = 0.0;
for (; (e_69053 < 9.0); (e_69053 = (e_69053 + 1.0))) {
(void)({ const Value t149088[] = {K_69041, P15_69044, Value(({ double t149090 = ((-78.0) + (e_69053 * 19.0)); (t149090 + (6.0 * num(({ const Value t149089[] = {s2_69045, Value(e_69053), Value(9.0)}; call(G.hash_259, undefined, t149089, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t149091[] = {s2_69045, Value(e_69053), Value(10.0)}; call(G.hash_259, undefined, t149091, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t149092[] = {s2_69045, Value(e_69053), Value(11.0)}; call(G.hash_259, undefined, t149092, uint32_t(3)); }))))), add(s2_69045, Value((e_69053 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2307, undefined, t149088, uint32_t(8)); });
} }
if (truthy(({ const Value t149094 = ({ const Value t149093[] = {K_69041}; call(G.day6_2297, undefined, t149093, uint32_t(1)); }); !truthy(t149094) ? t149094 : Value(less(get(P15_69044, NM(264), SITE(100998)), Value(0.55), 1)); }))) {
{ double e_69054 = 0.0;
for (; (e_69054 < 2.0); (e_69054 = (e_69054 + 1.0))) {
{
double b_69055 = ({ double t149097 = (14.0 + (e_69054 * 13.0)); (t149097 + (3.0 * std::sin(({ double t149096 = (num(get(K_69041, NM(153), SITE(100999))) * 0.05); (t149096 + e_69054); })))); }); double a2_69056 = ((-20.0) + (e_69054 * 2.0));
(void)({ const Value t149098 = P15_69044; ({ const Value t149099[] = {listed({listed({listed({Value(a2_69056), Value(b_69055)}), listed({Value((a2_69056 + 0.3)), Value((b_69055 + 1.5))})})}), (truthy(e_69054) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t149098, NM(275), SITE(101000), t149099, uint32_t(3)); }); });
(void)({ const Value t149100 = P15_69044; ({ const Value t149101[] = {listed({listed({listed({Value(a2_69056), Value((b_69055 + 1.4))}), listed({Value((a2_69056 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t149100, NM(275), SITE(101001), t149101, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 69365
Value w11125(const Call& c) { (void)c;     Value b_69068 = c[0]; 
return listed({listed({Value((-6.2)), b_69068}), listed({Value((-5.4)), b_69068})});
}
// skywheel 69539
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_69173 = c[0]; Value i_69174 = c[1]; Value T5_69175 = c[2]; 
double R4_69176 = 70.0; double h4_69177 = 84.0; Value P15_69178 = ({ const Value t149449[] = {K_69173, T5_69175, made(SHAPE(850), {Value(Jmin(1.0, ((118.0 / num(get(T5_69175, NM(264), SITE(101209)))) / 160.0)))})}; call(G.kit3_2296, undefined, t149449, uint32_t(3)); }); Value c2_69179 = get(K_69173, NM(159), SITE(101210)); double w_69180 = (num(get(K_69173, NM(153), SITE(101211))) * 0.012); Value d_69181 = get(get(K_69173, NM(191), SITE(101212)), NM(223), SITE(101213));
(void)({ const Value t149450 = P15_69178; ({ const Value t149451[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69177)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69177)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69177)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69177)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69178, NM(264), SITE(101214))))))}; invoke(t149450, NM(275), SITE(101215), t149451, uint32_t(3)); }); });
Value sp_69182 = Value(array());
{ double e_69183 = 0.0;
for (; (e_69183 < 28.0); (e_69183 = (e_69183 + 1.0))) {
{
double a2_69184 = (({ double t149453 = (e_69183 / 28.0); (t149453 * G.TAU7_457); }) + w_69180);
(void)({ const Value t149454 = sp_69182; ({ const Value t149455[] = {listed({listed({Value(0.0), Value(h4_69177)}), listed({Value((std::cos(a2_69184) * R4_69176)), Value((h4_69177 + (std::sin(a2_69184) * R4_69176)))})})}; invoke(t149454, NM(2), SITE(101216), t149455, uint32_t(1)); }); });
}
} }
(void)({ const Value t149456 = P15_69178; ({ const Value t149457[] = {sp_69182, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t149456, NM(275), SITE(101217), t149457, uint32_t(3)); }); });
for (Walk t149458(listed({Value(R4_69176), Value((R4_69176 - 3.0))})); t149458.next();) { Value r_69185 = t149458.now();
{
(void)({ const Value t149459 = c2_69179; invoke(t149459, NM(179), SITE(101218), nullptr, uint32_t(0)); });
(void)({ const Value t149460 = c2_69179; ({ const Value t149461[] = {({ const Value t149462 = P15_69178; ({ const Value t149463[] = {Value(0.0)}; invoke(t149462, NM(113), SITE(101219), t149463, uint32_t(1)); }); }), ({ const Value t149464 = P15_69178; ({ const Value t149465[] = {Value(h4_69177)}; invoke(t149464, NM(270), SITE(101220), t149465, uint32_t(1)); }); }), Value((num(r_69185) * num(get(P15_69178, NM(264), SITE(101221))))), Value(0.0), Value(G.TAU7_457)}; invoke(t149460, NM(195), SITE(101222), t149461, uint32_t(5)); }); });
(void)({ const Value t149468 = ({ const Value t149466 = P15_69178; ({ const Value t149467[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t149466, NM(193), SITE(101223), t149467, uint32_t(1)); }); }); set(c2_69179, NM(178), t149468, SITE(101224)); t149468; });
(void)({ const double t149469 = (equal(r_69185, Value(R4_69176)) ? 1.8 : 1.0); set(c2_69179, NM(182), Value(t149469), SITE(101225)); t149469; });
(void)({ const Value t149470 = c2_69179; invoke(t149470, NM(183), SITE(101226), nullptr, uint32_t(0)); });
}
}
if (less(d_69181, Value(0.02), 1)) {
{ double e_69186 = 0.0;
for (; (e_69186 < 28.0); (e_69186 = (e_69186 + 1.0))) {
{
(void)({ const Value t149472 = c2_69179; invoke(t149472, NM(179), SITE(101227), nullptr, uint32_t(0)); });
(void)({ const Value t149473 = c2_69179; ({ const Value t149474[] = {({ const Value t149475 = P15_69178; ({ const Value t149476[] = {Value(0.0)}; invoke(t149475, NM(113), SITE(101228), t149476, uint32_t(1)); }); }), ({ const Value t149477 = P15_69178; ({ const Value t149478[] = {Value(h4_69177)}; invoke(t149477, NM(270), SITE(101229), t149478, uint32_t(1)); }); }), Value((R4_69176 * num(get(P15_69178, NM(264), SITE(101230))))), Value(({ double t149479 = (e_69186 / 28.0); (t149479 * G.TAU7_457); })), Value(({ double t149480 = ((e_69186 + 1.05) / 28.0); (t149480 * G.TAU7_457); }))}; invoke(t149473, NM(195), SITE(101231), t149474, uint32_t(5)); }); });
Value q2_69187 = ({ const Value t149481[] = {K_69173, Value((double(i32((e_69186 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2230, undefined, t149481, uint32_t(3)); });
(void)({ const Value t149484 = ({ const Value t149482 = K_69173; ({ const Value t149483[] = {q2_69187, Value((0.3 * num(d_69181)))}; invoke(t149482, NM(262), SITE(101232), t149483, uint32_t(2)); }); }); set(c2_69179, NM(178), t149484, SITE(101233)); t149484; });
(void)({ const double t149485 = 6.0; set(c2_69179, NM(182), Value(t149485), SITE(101234)); t149485; });
(void)({ const Value t149486 = c2_69179; invoke(t149486, NM(183), SITE(101235), nullptr, uint32_t(0)); });
(void)({ const Value t149491 = ({ const Value t149487 = K_69173; ({ const Value t149488[] = {({ const Value t149489 = K_69173; ({ const Value t149490[] = {q2_69187, G.WHITE2_458, Value(0.25)}; invoke(t149489, NM(263), SITE(101236), t149490, uint32_t(3)); }); }), Value((0.9 * num(d_69181)))}; invoke(t149487, NM(262), SITE(101237), t149488, uint32_t(2)); }); }); set(c2_69179, NM(178), t149491, SITE(101238)); t149491; });
(void)({ const double t149492 = 2.0; set(c2_69179, NM(182), Value(t149492), SITE(101239)); t149492; });
(void)({ const Value t149493 = c2_69179; invoke(t149493, NM(183), SITE(101240), nullptr, uint32_t(0)); });
}
} }
}
{ double e_69188 = 0.0;
for (; (e_69188 < 28.0); (e_69188 = (e_69188 + 1.0))) {
{
double a2_69189 = (({ double t149495 = (e_69188 / 28.0); (t149495 * G.TAU7_457); }) + w_69180);
(void)({ const Value t149496 = P15_69178; ({ const Value t149497[] = {Value((std::cos(a2_69189) * (R4_69176 + 3.4))), Value((h4_69177 + (std::sin(a2_69189) * (R4_69176 + 3.4)))), Value(2.6), ({ const Value t149498 = K_69173; ({ const Value t149499[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_459, Value((0.5 * num(({ const Value t149500 = get(K_69173, NM(191), SITE(101241)); ({ const Value t149501[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149500, NM(131), SITE(101242), t149501, uint32_t(4)); }); }))))}; invoke(t149498, NM(263), SITE(101243), t149499, uint32_t(3)); }); })}; invoke(t149496, NM(261), SITE(101244), t149497, uint32_t(4)); }); });
}
} }
(void)({ const Value t149502 = P15_69178; ({ const Value t149503[] = {Value(0.0), Value(h4_69177), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t149502, NM(261), SITE(101245), t149503, uint32_t(4)); }); });
(void)({ const Value t149504 = P15_69178; ({ const Value t149505[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t149504, NM(112), SITE(101246), t149505, uint32_t(5)); }); });
(void)({ const Value t149506 = P15_69178; ({ const Value t149507[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_69174, NM(136), SITE(101247)), made(SHAPE(451), {Value(1.0), Value(0.85)})}; invoke(t149506, NM(283), SITE(101248), t149507, uint32_t(10)); }); });
return undefined;
}
// function 69770
Value w11163(const Call& c) { (void)c;     Value a2_69309 = c[0]; 
return listed({listed({a2_69309, Value(0.0)}), listed({a2_69309, Value(12.0)})});
}
// mudspires 70361
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_69652 = c[0]; Value i_69653 = c[1]; Value T5_69654 = c[2]; 
Value P15_69655 = ({ const Value t150867[] = {K_69652, T5_69654}; call(G.kit3_2296, undefined, t150867, uint32_t(2)); }); Value s2_69656 = get(i_69653, NM(136), SITE(102076));
for (Walk t150868(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t150868.next();) { const Value t150869 = listOf(t150868.now()); Value a2_69657 = element(t150869, 0.0); Value h4_69658 = element(t150869, 1.0); Value w_69659 = element(t150869, 2.0); Value e_69660 = element(t150869, 3.0);
{
Value l_69661 = listed({listed({Value((num(a2_69657) - (num(w_69659) * 0.72))), Value((-2.0))})}); Value c2_69662 = get(K_69652, NM(159), SITE(102077)); double n3_69663 = 7.0; double q0_69664 = (((num(({ const Value t150870[] = {s2_69656, e_69660}; call(G.hash_259, undefined, t150870, uint32_t(2)); })) - 0.5) * 0.2) * num(w_69659));
{ double q2_69666 = 0.0;
for (; (q2_69666 <= n3_69663); (q2_69666 = (q2_69666 + 1.0))) {
(void)({ const Value t150872 = l_69661; ({ const Value t150873[] = {listed({Value(({ Value t150876 = add(a2_69657, Value(((q0_69664 * q2_69666) / n3_69663))); (num(t150876) - ({ double t150875 = (num(w_69659) * (0.62 - (0.55 * Jpow((q2_69666 / n3_69663), 1.25)))); (t150875 * (0.93 + (0.16 * num(({ const Value t150874[] = {s2_69656, e_69660, Value(q2_69666)}; call(G.hash_259, undefined, t150874, uint32_t(3)); }))))); })); })), Value((num(h4_69658) * (q2_69666 / n3_69663)))})}; invoke(t150872, NM(2), SITE(102078), t150873, uint32_t(1)); }); });
} }
{ double q2_69667 = n3_69663;
for (; (q2_69667 >= 0.0); (q2_69667 = (q2_69667 - 1.0))) {
(void)({ const Value t150878 = l_69661; ({ const Value t150879[] = {listed({({ Value t150882 = add(a2_69657, Value(((q0_69664 * q2_69667) / n3_69663))); add(t150882, Value(({ double t150881 = (num(w_69659) * (0.62 - (0.55 * Jpow((q2_69667 / n3_69663), 1.25)))); (t150881 * (0.93 + (0.16 * num(({ const Value t150880[] = {s2_69656, e_69660, Value((q2_69667 + 20.0))}; call(G.hash_259, undefined, t150880, uint32_t(3)); }))))); }))); }), Value(({ double t150884 = (num(h4_69658) * (q2_69667 / n3_69663)); (t150884 * (0.97 + (0.05 * num(({ const Value t150883[] = {s2_69656, Value(q2_69667)}; call(G.hash_259, undefined, t150883, uint32_t(2)); }))))); }))})}; invoke(t150878, NM(2), SITE(102079), t150879, uint32_t(1)); }); });
} }
(void)({ const Value t150885 = l_69661; ({ const Value t150886[] = {listed({add(a2_69657, Value((num(w_69659) * 0.72))), Value((-2.0))})}; invoke(t150885, NM(2), SITE(102080), t150886, uint32_t(1)); }); });
(void)({ const Value t150887 = P15_69655; ({ const Value t150888[] = {l_69661, ({ const Value t150889 = K_69652; ({ const Value t150890[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t150889, NM(309), SITE(102081), t150890, uint32_t(2)); }); })}; invoke(t150887, NM(274), SITE(102082), t150888, uint32_t(2)); }); });
(void)({ const Value t150891 = c2_69662; invoke(t150891, NM(35), SITE(102083), nullptr, uint32_t(0)); });
(void)({ const Value t150892 = P15_69655; ({ const Value t150893[] = {l_69661}; invoke(t150892, NM(273), SITE(102084), t150893, uint32_t(1)); }); });
(void)({ const Value t150894 = c2_69662; invoke(t150894, NM(316), SITE(102085), nullptr, uint32_t(0)); });
{ double q2_69668 = 0.0;
for (; (q2_69668 < 5.0); (q2_69668 = (q2_69668 + 1.0))) {
{
double y_69669 = (num(h4_69658) * ({ double t150897 = (q2_69668 * 0.19); (t150897 + (0.07 * num(({ const Value t150896[] = {s2_69656, Value(q2_69668)}; call(G.hash_259, undefined, t150896, uint32_t(2)); })))); })); double y2_69670 = (y_69669 + (num(h4_69658) * (0.04 + (0.07 * num(({ const Value t150898[] = {s2_69656, e_69660, Value((q2_69668 + 40.0))}; call(G.hash_259, undefined, t150898, uint32_t(3)); }))))));
(void)({ const Value t150899 = P15_69655; ({ const Value t150900[] = {listed({listed({Value((num(a2_69657) - num(w_69659))), Value(y_69669)}), listed({Value((num(a2_69657) - (num(w_69659) * 0.2))), Value((y_69669 + 0.3))}), listed({add(a2_69657, Value((num(w_69659) * 0.3))), Value((y_69669 - 0.2))}), listed({add(a2_69657, w_69659), Value((y_69669 + 0.2))}), listed({add(a2_69657, w_69659), Value(y2_69670)}), listed({a2_69657, Value((y2_69670 + 0.4))}), listed({Value((num(a2_69657) - num(w_69659))), Value(y2_69670)})}), ({ const Value t150901 = K_69652; ({ const Value t150902[] = {({ const Value t150903 = get(K_69652, NM(191), SITE(102086)); ({ const Value t150904[] = {({ Value t150905 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t150905, double(i32(num(add(Value(q2_69668), e_69660))) & i32(3.0))); })}; invoke(t150903, NM(296), SITE(102087), t150904, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_69652, NM(191), SITE(102088)), NM(292), SITE(102089)))))))}; invoke(t150901, NM(262), SITE(102090), t150902, uint32_t(2)); }); }), Value(false)}; invoke(t150899, NM(274), SITE(102091), t150900, uint32_t(3)); }); });
}
} }
(void)({ const Value t150906 = P15_69655; ({ const Value t150907[] = {listed({listed({add(add(a2_69657, Value((num(w_69659) * 0.06))), Value(q0_69664)), Value((num(h4_69658) * 1.1))}), listed({add(a2_69657, w_69659), Value((num(h4_69658) * 1.1))}), listed({add(a2_69657, w_69659), Value((-2.0))}), listed({add(a2_69657, Value((num(w_69659) * 0.16))), Value((-2.0))}), listed({add(a2_69657, Value((num(w_69659) * 0.22))), Value((num(h4_69658) * 0.3))})}), Value(0.15)}; invoke(t150906, NM(279), SITE(102092), t150907, uint32_t(2)); }); });
(void)({ const Value t150908 = c2_69662; invoke(t150908, NM(40), SITE(102093), nullptr, uint32_t(0)); });
Value p_69665 = Value(array());
{ double q2_69671 = 0.0;
for (; (q2_69671 < 6.0); (q2_69671 = (q2_69671 + 1.0))) {
{
double u_69672 = ({ double t150911 = ((q2_69671 - 2.5) / 3.0); (t150911 + (0.2 * (num(({ const Value t150910[] = {s2_69656, e_69660, Value((q2_69671 + 60.0))}; call(G.hash_259, undefined, t150910, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t150912 = p_69665; ({ const Value t150913[] = {listed({listed({({ Value t150914 = add(a2_69657, Value(q0_69664)); add(t150914, Value(((u_69672 * num(w_69659)) * 0.06))); }), Value((num(h4_69658) * 0.88))}), listed({({ Value t150915 = add(a2_69657, Value((q0_69664 * 0.5))); add(t150915, Value(((u_69672 * num(w_69659)) * 0.32))); }), Value((num(h4_69658) * 0.44))}), listed({add(a2_69657, Value(((u_69672 * num(w_69659)) * 0.55))), Value(0.0)})})}; invoke(t150912, NM(2), SITE(102094), t150913, uint32_t(1)); }); });
}
} }
(void)({ const Value t150916 = P15_69655; ({ const Value t150917[] = {p_69665, ({ const Value t150918 = K_69652; ({ const Value t150919[] = {get(get(K_69652, NM(191), SITE(102095)), NM(79), SITE(102096)), Value(0.24)}; invoke(t150918, NM(262), SITE(102097), t150919, uint32_t(2)); }); }), Value(0.8)}; invoke(t150916, NM(275), SITE(102098), t150917, uint32_t(3)); }); });
if ((equal(e_69660, Value(2.0)) || equal(e_69660, Value(1.0)))) {
(void)({ const Value t150920[] = {K_69652, P15_69655, add(a2_69657, Value(q0_69664)), Value((num(h4_69658) - 0.5)), Value((num(w_69659) * 0.16)), Value((num(h4_69658) * 0.1)), add(s2_69656, e_69660), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2307, undefined, t150920, uint32_t(8)); });
}
}
}
return undefined;
}
// prospector 71570
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_70431 = c[0]; Value q2_70432 = c[1]; Value T5_70433 = c[2]; 
Value P15_70434 = f139(K_70431, T5_70433, undefined);
(void)({ const Value t152802[] = {P15_70434, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2331, undefined, t152802, uint32_t(5)); });
(void)({ const Value t152803[] = {K_70431, P15_70434, Value((-4.6)), Value(1.4), get(q2_70432, NM(140), SITE(103305))}; call(G.creek_2325, undefined, t152803, uint32_t(5)); });
(void)({ const Value t152804[] = {K_70431, q2_70432, Value((-0.3)), made(SHAPE(1755), {TX(883), Value((-1.0)), Value(2.0), TX(7561), TX(8014)})}; call(G.doer_2324, undefined, t152804, uint32_t(4)); });
(void)({ const Value t152805 = P15_70434; ({ const Value t152806[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t152805, NM(274), SITE(103306), t152806, uint32_t(2)); }); });
(void)({ const Value t152807 = K_70431; ({ const Value t152808[] = {TX(865), add(get(q2_70432, NM(78), SITE(103307)), Value(2.4)), get(q2_70432, NM(138), SITE(103308)), made(SHAPE(1756), {Value(1.0), TX(8015), Value(0.3), get(K_70431, NM(153), SITE(103309))})}; invoke(t152807, NM(986), SITE(103310), t152808, uint32_t(4)); }); });
(void)({ const Value t152809 = P15_70434; ({ const Value t152810[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t152809, NM(112), SITE(103311), t152810, uint32_t(5)); }); });
(void)({ const Value t152811 = P15_70434; ({ const Value t152812[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_70434, NM(268), SITE(103312)), Value(1.0)}; invoke(t152811, NM(275), SITE(103313), t152812, uint32_t(3)); }); });
return undefined;
}
// c0 72126
Value f11412(Value P15_70786, Value q2_70788) { Globals& G = *now_; 
Value l_70793 = ({ const Value t153755[] = {Value(12.0), Value(function(w11413, "", 1, {}, 2))}; call(G.ring_2347, undefined, t153755, uint32_t(2)); });
(void)({ const Value t153756 = P15_70786; ({ const Value t153757[] = {listed({l_70793}), q2_70788, Value(Jmax(1.4, (1.2 * num(get(P15_70786, NM(264), SITE(103900))))))}; invoke(t153756, NM(275), SITE(103901), t153757, uint32_t(3)); }); });
return undefined;
}
// grow3 73357
Value f11508(double x_71326, double y_71327, double a2_71328, double r_71329, double deep4_71330, Value W9_71323, Value L3_71322, Value s2_71320) { Globals& G = *now_; 
double X_71331 = (x_71326 + (std::sin(a2_71328) * r_71329)); double Y_71332 = (y_71327 + (std::cos(a2_71328) * r_71329));
(void)({ const Value t154801 = W9_71323; ({ const Value t154802[] = {({ const Value t154803[] = {Value(x_71326), Value(y_71327), Value(X_71331), Value(Y_71332), Value((0.012 + (0.009 * deep4_71330))), Value((0.009 + (0.007 * deep4_71330)))}; call(G.stick2_2373, undefined, t154803, uint32_t(6)); })}; invoke(t154801, NM(2), SITE(104438), t154802, uint32_t(1)); }); });
if (truthy(deep4_71330)) {
for (Walk t154804(listed({Value((-1.0)), Value(1.0)})); t154804.next();) { Value d_71333 = t154804.now();
(void)f11508(X_71331, Y_71332, ((a2_71328 * 0.8) + (num(d_71333) * (0.34 + (0.12 * num(f11507(lengthOf(W9_71323, SITE(104439)), s2_71320)))))), (r_71329 * 0.74), (deep4_71330 - 1.0), W9_71323, L3_71322, s2_71320);
}
} else {
{ double e_71334 = 0.0;
for (; (e_71334 < 7.0); (e_71334 = (e_71334 + 1.0))) {
{
double q2_71335 = ((-1.6) + ((3.2 * e_71334) / 6.0));
(void)({ const Value t154806 = L3_71322; ({ const Value t154807[] = {listed({listed({Value((X_71331 - 0.012)), Value(Y_71332)}), listed({Value((X_71331 + (std::sin(q2_71335) * 0.1))), Value((Y_71332 + (std::cos(q2_71335) * 0.09)))}), listed({Value((X_71331 + 0.012)), Value(Y_71332)})})}; invoke(t154806, NM(2), SITE(104440), t154807, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// bathing 74689
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_72213 = c[0]; Value i_72214 = c[1]; Value T5_72215 = c[2]; 
if (!truthy(({ const Value t157114[] = {K_72213, i_72214, Value((-20.0)), Value(20.0)}; call(G.wide2_2436, undefined, t157114, uint32_t(4)); }))) {
return undefined;
}
Value y_72216 = ({ const Value t157115 = K_72213; ({ const Value t157116[] = {Value(G.RIVER2_2444), get(i_72214, NM(138), SITE(105915))}; invoke(t157115, NM(323), SITE(105916), t157116, uint32_t(2)); }); }); Value P15_72217 = ({ const Value t157117[] = {K_72213, get(T5_72215, NM(113), SITE(105917)), y_72216, get(T5_72215, NM(264), SITE(105918)), get(T5_72215, NM(49), SITE(105919))}; call(G.pen4_2144, undefined, t157117, uint32_t(5)); });
Value lit7_72218 = ({ const Value t157118[] = {K_72213, get(i_72214, NM(136), SITE(105920)), Value((-1.0))}; call(G.day10_2398, undefined, t157118, uint32_t(3)); });
(void)({ const Value t157119[] = {K_72213, Value((1.0 - num(lit7_72218))), Value(function(w11709, "", 0, {K_72213, i_72214, T5_72215}, 2))}; call(G.show_2400, undefined, t157119, uint32_t(3)); });
(void)({ const Value t157120[] = {K_72213, lit7_72218, Value(function(w11710, "", 0, {i_72214, K_72213, y_72216, T5_72215, P15_72217}, 2))}; call(G.show_2400, undefined, t157120, uint32_t(3)); });
return undefined;
}
// function 76201
Value w11854(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72824 = c.fn->held_()[0]; const Value mat5_72823 = c.fn->held_()[1]; const Value K_72819 = c.fn->held_()[2]; const Value i_72820 = c.fn->held_()[3]; const Value z_72822 = c.fn->held_()[4];   
{ double e_72827 = 0.0;
for (; (e_72827 < 4.0); (e_72827 = (e_72827 + 1.0))) {
{
double x_72828 = ((-3.6) + (e_72827 * 1.1));
(void)({ const Value t159046 = P15_72824; ({ const Value t159047[] = {listed({listed({Value((x_72828 - 0.7)), Value(0.0)}), listed({Value((x_72828 - 0.5)), Value(0.8)}), listed({Value(x_72828), Value(1.1)}), listed({Value((x_72828 + 0.5)), Value(0.8)}), listed({Value((x_72828 + 0.7)), Value(0.0)})}), ({ const Value t159048[] = {listed({Value((112.0 + (8.0 * e_72827))), Value(146.0), Value(70.0)})}; call(mat5_72823, undefined, t159048, uint32_t(1)); })}; invoke(t159046, NM(274), SITE(107137), t159047, uint32_t(2)); }); });
}
} }
{ double e_72829 = 0.0;
for (; (e_72829 < 7.0); (e_72829 = (e_72829 + 1.0))) {
{
double u_72830 = Jmod(({ double t159052 = (num(get(K_72819, NM(153), SITE(107138))) * 0.05); (t159052 + (({ double t159051 = e_72829; (t159051 + (0.7 * num(({ const Value t159050[] = {get(i_72820, NM(136), SITE(107139)), Value(e_72829), Value(41.0)}; call(G.hash_259, undefined, t159050, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_72831 = (u_72830 > 0.5); double x_72832 = ((-14.0) + (15.0 * (back5_72831 ? (2.0 - (2.0 * u_72830)) : (2.0 * u_72830))));
(void)({ const Value t159053 = K_72819; ({ const Value t159054[] = {add(get(i_72820, NM(78), SITE(107140)), Value(x_72832)), Value(({ double t159055 = (num(z_72822) - 1.8); (t159055 - (0.3 * double(i32(e_72829) & i32(1.0)))); })), ({ Obj* t159056 = object(3); copyInto(t159056, ({ const Value t159057 = K_72819; ({ const Value t159058[] = {Value(double(i32(num(({ Value t159059 = get(i_72820, NM(136), SITE(107141)); add(t159059, Value(e_72829)); }))) & i32(1023.0)))}; invoke(t159057, NM(378), SITE(107142), t159058, uint32_t(1)); }); })); t159056->put(NM(144), Value((back5_72831 ? (-1.0) : 1.0))); t159056->put(NM(141), Value(({ double t159060 = (num(get(K_72819, NM(153), SITE(107143))) * 5.0); (t159060 + e_72829); }))); Value{t159056}; })}; invoke(t159053, NM(156), SITE(107144), t159054, uint32_t(3)); }); });
if (!back5_72831) {
(void)({ const Value t159061 = P15_72824; ({ const Value t159062[] = {listed({listed({Value((x_72832 - 0.36)), Value(1.7)}), listed({Value((x_72832 - 0.3)), Value(2.1)}), listed({Value((x_72832 + 0.3)), Value(2.1)}), listed({Value((x_72832 + 0.36)), Value(1.7)})}), ({ const Value t159063[] = {(truthy(double(i32(e_72829) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_72823, undefined, t159063, uint32_t(1)); })}; invoke(t159061, NM(274), SITE(107145), t159062, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// rear 78008
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73726 = c[0]; Value k_73727 = c[1]; Value f3_73728 = c[2]; 
Value h4_73729 = ({ Value t161370 = G.BIKES_2551; element(t161370, Jmod(num(k_73727), 7.0)); }); Value q2_73730 = ({ const Value t161371 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161372[] = {Value(function(w11986, "", 1, {h4_73729}, 2))}; invoke(t161371, NM(16), SITE(108536), t161372, uint32_t(1)); }); }); double g_73731 = ((Jmod((num(k_73727) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t161373 = P15_73726; ({ const Value t161374[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t161375[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_73728, undefined, t161375, uint32_t(1)); })}; invoke(t161373, NM(112), SITE(108537), t161374, uint32_t(5)); }); });
(void)({ const Value t161376 = P15_73726; ({ const Value t161377[] = {listed({listed({listed({Value(((-0.3) + g_73731)), Value(1.03)}), listed({Value((0.32 + g_73731)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t161378[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_73728, undefined, t161378, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_73726, NM(264), SITE(108538))))))}; invoke(t161376, NM(275), SITE(108539), t161377, uint32_t(3)); }); });
for (Walk t161379(listed({Value((-1.0)), Value(1.0)})); t161379.next();) { Value d_73733 = t161379.now();
(void)({ const Value t161380 = P15_73726; ({ const Value t161381[] = {Value(((num(d_73733) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t161382[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_73728, undefined, t161382, uint32_t(1)); })}; invoke(t161380, NM(112), SITE(108540), t161381, uint32_t(5)); }); });
}
(void)({ const Value t161383 = P15_73726; ({ const Value t161384[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t161385[] = {q2_73730}; call(f3_73728, undefined, t161385, uint32_t(1)); })}; invoke(t161383, NM(274), SITE(108541), t161384, uint32_t(2)); }); });
(void)({ const Value t161386 = P15_73726; ({ const Value t161387[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t161388[] = {q2_73730}; call(f3_73728, undefined, t161388, uint32_t(1)); })}; invoke(t161386, NM(274), SITE(108542), t161387, uint32_t(2)); }); });
(void)({ const Value t161389 = P15_73726; ({ const Value t161390[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t161391[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_73728, undefined, t161391, uint32_t(1)); })}; invoke(t161389, NM(274), SITE(108543), t161390, uint32_t(2)); }); });
(void)({ const Value t161392 = P15_73726; ({ const Value t161393[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t161394[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_73728, undefined, t161394, uint32_t(1)); }), Value(false)}; invoke(t161392, NM(112), SITE(108544), t161393, uint32_t(6)); }); });
(void)({ const Value t161395 = P15_73726; ({ const Value t161396[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t161397[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_73728, undefined, t161397, uint32_t(1)); })}; invoke(t161395, NM(112), SITE(108545), t161396, uint32_t(5)); }); });
(void)({ const Value t161398 = P15_73726; ({ const Value t161399[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t161400[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_73728, undefined, t161400, uint32_t(1)); })}; invoke(t161398, NM(112), SITE(108546), t161399, uint32_t(5)); }); });
return undefined;
}
// splitgate 79856
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_74503 = c[0]; Value i_74504 = c[1]; Value T5_74505 = c[2]; 
Value P15_74506 = ({ const Value t163575[] = {K_74503, T5_74505, Value(1.0), Value(1.0)}; call(G.P0_2568, undefined, t163575, uint32_t(4)); }); const Value t163576 = T5_74505; needObject(t163576); Value r_74507 = get(t163576, NM(157), SITE(109997)); Value st4_74508 = ({ const Value t163577 = T5_74505; ({ const Value t163578[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t163577, NM(269), SITE(109998), t163578, uint32_t(1)); }); }); Value rim4_74509 = ({ const Value t163579 = T5_74505; ({ const Value t163580[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t163579, NM(269), SITE(109999), t163580, uint32_t(1)); }); }); Value black2_74510 = ({ const Value t163581 = T5_74505; ({ const Value t163582[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t163581, NM(269), SITE(110000), t163582, uint32_t(1)); }); }); double n3_74511 = (3.0 + (2.0 * double(i32((num(({ const Value t163583[] = {Value(1.0)}; call(r_74507, undefined, t163583, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t163584 = P15_74506; ({ const Value t163585[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_74508}; invoke(t163584, NM(112), SITE(110001), t163585, uint32_t(5)); }); });
(void)({ const Value t163586 = P15_74506; ({ const Value t163587[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_74509}; invoke(t163586, NM(112), SITE(110002), t163587, uint32_t(5)); }); });
{ double e_74512 = 0.0;
for (; (e_74512 < 8.0); (e_74512 = (e_74512 + 1.0))) {
(void)({ const Value t163589 = P15_74506; ({ const Value t163590[] = {Value(((-23.0) + (e_74512 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_74508}; invoke(t163589, NM(112), SITE(110003), t163590, uint32_t(5)); }); });
} }
for (Walk t163591(listed({listed({Value((-13.0)), Value(n3_74511), Value(0.9)}), listed({Value(13.4), Value((n3_74511 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t163591.next();) { const Value t163592 = listOf(t163591.now()); Value a2_74513 = element(t163592, 0.0); Value k_74514 = element(t163592, 1.0); Value h4_74515 = element(t163592, 2.0);
{
(void)({ const Value t163593 = P15_74506; ({ const Value t163594[] = {Value((num(a2_74513) - (1.8 * num(h4_74515)))), Value(2.3), Value((3.6 * num(h4_74515))), Value((2.4 * num(h4_74515))), ({ const Value t163595 = T5_74505; ({ const Value t163596[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163595, NM(269), SITE(110004), t163596, uint32_t(1)); }); })}; invoke(t163593, NM(112), SITE(110005), t163594, uint32_t(5)); }); });
double y_74516 = (2.3 + (2.4 * num(h4_74515))); double w_74517 = (3.6 * num(h4_74515));
{ double e_74518 = 0.0;
for (; less(Value(e_74518), k_74514, 0); (e_74518 = (e_74518 + 1.0))) {
{
(void)({ const Value t163598 = P15_74506; ({ const Value t163599[] = {listed({listed({Value((num(a2_74513) - w_74517)), Value(y_74516)}), listed({Value((num(a2_74513) - (w_74517 * 0.7))), Value((y_74516 + 0.5)), Value((num(a2_74513) - (w_74517 * 0.4))), Value(({ double t163600 = y_74516; (t163600 + (1.15 * num(h4_74515))); }))}), listed({add(a2_74513, Value((w_74517 * 0.4))), Value(({ double t163601 = y_74516; (t163601 + (1.15 * num(h4_74515))); }))}), listed({add(a2_74513, Value((w_74517 * 0.7))), Value((y_74516 + 0.5)), add(a2_74513, Value(w_74517)), Value(y_74516)})}), black2_74510}; invoke(t163598, NM(512), SITE(110006), t163599, uint32_t(2)); }); });
(void)(y_74516 = ({ double t163602 = y_74516; (t163602 + (1.7 * num(h4_74515))); }));
(void)(w_74517 = (w_74517 * 0.84));
(void)({ const Value t163603 = P15_74506; ({ const Value t163604[] = {Value((num(a2_74513) - (w_74517 * 0.3))), Value(({ double t163605 = y_74516; (t163605 - (0.6 * num(h4_74515))); })), Value((w_74517 * 0.6)), Value((0.65 * num(h4_74515))), ({ const Value t163606 = T5_74505; ({ const Value t163607[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163606, NM(269), SITE(110007), t163607, uint32_t(1)); }); }), Value(false)}; invoke(t163603, NM(112), SITE(110008), t163604, uint32_t(6)); }); });
}
} }
(void)({ const Value t163608 = P15_74506; ({ const Value t163609[] = {listed({listed({listed({a2_74513, Value((y_74516 - 0.4))}), listed({a2_74513, Value((y_74516 + 0.8))})})}), ({ const Value t163610 = T5_74505; ({ const Value t163611[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t163610, NM(269), SITE(110009), t163611, uint32_t(1)); }); }), Value(1.4)}; invoke(t163608, NM(275), SITE(110010), t163609, uint32_t(3)); }); });
}
}
for (Walk t163612(listed({Value((-1.0)), Value(1.0)})); t163612.next();) { Value d_74519 = t163612.now();
{
Value g_74520 = ({ const Value t163613 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t163614[] = {Value(function(w12090, "", 1, {d_74519}, 2))}; invoke(t163613, NM(16), SITE(110011), t163614, uint32_t(1)); }); });
(void)({ const Value t163615 = P15_74506; ({ const Value t163616[] = {g_74520, st4_74508}; invoke(t163615, NM(274), SITE(110012), t163616, uint32_t(2)); }); });
(void)({ const Value t163617 = P15_74506; ({ const Value t163618[] = {listed({listed({listed({Value((num(d_74519) * 1.1)), Value(7.9)}), listed({Value((num(d_74519) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_74519) * 1.1)), Value(6.4)}), listed({Value((num(d_74519) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_74519) * 1.1)), Value(4.7)}), listed({Value((num(d_74519) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_74519) * 1.1)), Value(2.8)}), listed({Value((num(d_74519) * 4.7)), Value(2.8)})})}), rim4_74509, Value(Jmax(1.0, (0.16 * num(get(T5_74505, NM(264), SITE(110013))))))}; invoke(t163617, NM(275), SITE(110014), t163618, uint32_t(3)); }); });
(void)({ const Value t163619 = P15_74506; ({ const Value t163620[] = {listed({listed({listed({Value((num(d_74519) * 7.6)), Value(0.0)}), listed({Value((num(d_74519) * 7.6)), Value(5.0)})})}), ({ const Value t163621 = T5_74505; ({ const Value t163622[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t163621, NM(269), SITE(110015), t163622, uint32_t(1)); }); }), Value(1.1)}; invoke(t163619, NM(275), SITE(110016), t163620, uint32_t(3)); }); });
(void)({ const Value t163623 = P15_74506; ({ const Value t163624[] = {listed({listed({Value(((num(d_74519) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_74519) * 7.6)), Value(5.7)}), listed({Value(((num(d_74519) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t163625 = T5_74505; ({ const Value t163626[] = {(less(d_74519, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t163625, NM(269), SITE(110017), t163626, uint32_t(1)); }); })}; invoke(t163623, NM(274), SITE(110018), t163624, uint32_t(2)); }); });
}
}
(void)({ const Value t163627 = P15_74506; ({ const Value t163628[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t163629 = T5_74505; ({ const Value t163630[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t163629, NM(269), SITE(110019), t163630, uint32_t(1)); }); })}; invoke(t163627, NM(274), SITE(110020), t163628, uint32_t(2)); }); });
if (less(get(T5_74505, NM(264), SITE(110021)), Value(3.0), 1)) {
{
(void)({ const Value t163631 = K_74503; ({ const Value t163632[] = {Value((num(get(i_74504, NM(78), SITE(110022))) - 1.0)), Value((num(get(i_74504, NM(138), SITE(110023))) - 1.5)), ({ Obj* t163633 = object(4); copyInto(t163633, ({ const Value t163634 = K_74503; ({ const Value t163635[] = {get(i_74504, NM(136), SITE(110024))}; invoke(t163634, NM(378), SITE(110025), t163635, uint32_t(1)); }); })); t163633->put(NM(91), TX(8239)); t163633->put(NM(97), TX(8240)); t163633->put(NM(144), Value(1.0)); Value{t163633}; })}; invoke(t163631, NM(156), SITE(110026), t163632, uint32_t(3)); }); });
(void)({ const Value t163636 = K_74503; ({ const Value t163637[] = {add(get(i_74504, NM(78), SITE(110027)), Value(7.0)), Value((num(get(i_74504, NM(138), SITE(110028))) - 1.5)), ({ Obj* t163638 = object(3); copyInto(t163638, ({ const Value t163639 = K_74503; ({ const Value t163640[] = {add(get(i_74504, NM(136), SITE(110029)), Value(1.0))}; invoke(t163639, NM(378), SITE(110030), t163640, uint32_t(1)); }); })); t163638->put(NM(144), Value((-1.0))); t163638->put(NM(58), TX(718)); Value{t163638}; })}; invoke(t163636, NM(156), SITE(110031), t163637, uint32_t(3)); }); });
}
}
if (less(get(get(K_74503, NM(191), SITE(110032)), NM(223), SITE(110033)), Value(0.01), 1)) {
(void)({ const Value t163641[] = {K_74503, P15_74506, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2565, Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t163641, uint32_t(6)); });
}
return undefined;
}
// rift 80758
Value w12176(const Call& c) { Globals& G = *now_; (void)c;     Value X_75175 = c[0]; Value z_75176 = c[1]; Value base10_75177 = c[2]; Value k_75178 = c[3]; Value sd_75179 = c[4]; 
Value n3_75180 = ({ const Value t165443[] = {sd_75179, k_75178, X_75175, z_75176}; call(G.roll_2613, undefined, t165443, uint32_t(4)); }); double h4_75181 = ({ double t165448 = (num(base10_75177) - ({ double t165445 = G.LAKE_2617; (t165445 * num(({ const Value t165444[] = {z_75176, Value(90.0), Value(900.0)}; call(G.ease_258, undefined, t165444, uint32_t(3)); }))); })); (t165448 + (less(z_75176, Value(700.0), 0) ? ({ double t165447 = (2.6 * num(n3_75180)); (t165447 * num(({ const Value t165446[] = {z_75176, Value(45.0), Value(160.0)}; call(G.ease_258, undefined, t165446, uint32_t(3)); }))); }) : (3.0 * num(n3_75180)))); });
if (less(z_75176, Value(3400.0), 0)) {
return Value(h4_75181);
}
Value w_75182 = ({ const Value t165449[] = {sd_75179, add(k_75178, Value(300.0)), Value((num(X_75175) / ((num(z_75176) * 0.3) + 900.0)))}; call(G.noise_260, undefined, t165449, uint32_t(3)); }); Value cut3_75183 = ({ const Value t165450[] = {sd_75179, add(k_75178, Value(320.0)), Value((num(X_75175) / ((num(z_75176) * 0.06) + 260.0)))}; call(G.noise_260, undefined, t165450, uint32_t(3)); }); Value step4_75184 = ({ const Value t165451[] = {({ const Value t165452[] = {sd_75179, add(k_75178, Value(330.0)), Value((num(X_75175) / 5200.0))}; call(G.noise_260, undefined, t165452, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_258, undefined, t165451, uint32_t(3)); }); double wall5_75185 = (less(z_75176, Value(6500.0), 0) ? 0.0 : (less(z_75176, Value(12000.0), 0) ? (num(step4_75184) * ({ double t165455 = (470.0 + (60.0 * num(({ const Value t165453[] = {cut3_75183, Value((-0.1)), Value(0.2)}; call(G.ease_258, undefined, t165453, uint32_t(3)); })))); (t165455 - (210.0 * num(({ const Value t165454[] = {Value((-num(cut3_75183))), Value(0.3), Value(0.5)}; call(G.ease_258, undefined, t165454, uint32_t(3)); })))); })) : ({ double t165458 = (1120.0 - (160.0 * num(({ const Value t165456[] = {Value((-num(cut3_75183))), Value(0.25), Value(0.5)}; call(G.ease_258, undefined, t165456, uint32_t(3)); })))); (t165458 + (70.0 * num(({ const Value t165457[] = {cut3_75183, Value(0.1), Value(0.2)}; call(G.ease_258, undefined, t165457, uint32_t(3)); })))); }))); double cone5_75186 = ((less(z_75176, Value(6000.0), 1) && less(z_75176, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_75175) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t165460 = (h4_75181 + Jmax((wall5_75185 * ({ double t165459 = (0.92 + (0.16 * num(w_75182))); (t165459 + (0.06 * num(n3_75180))); })), cone5_75186)); (t165460 + (less(z_75176, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_75180))) : 0.0)); }));
}
// dry 82431
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value d_76073 = c[0]; 
return Value(((0.16 * num(({ const Value t167851[] = {d_76073}; call(G.green2_2640, undefined, t167851, uint32_t(1)); }))) - 0.42));
}
// species 84293
Value w12458(const Call& c) { (void)c;     Value r_76467 = c[0]; 
return (less(r_76467, Value(0.56), 0) ? listed({TX(8381), Value(6.0), Value(13.0)}) : (less(r_76467, Value(0.7), 0) ? listed({TX(8380), Value(5.0), Value(9.0)}) : (less(r_76467, Value(0.84), 0) ? listed({TX(8383), Value(1.2), Value(2.8)}) : listed({TX(1140), Value(2.4), Value(4.0)}))));
}
// shrimpers 85820
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K_76994 = c[0]; Value i_76995 = c[1]; Value T5_76996 = c[2]; 
const Value t170068 = K_76994; needObject(t170068); Value time_76997 = get(t170068, NM(153), SITE(113752));
{ double j_76998 = 0.0;
for (; (j_76998 < 3.0); (j_76998 = (j_76998 + 1.0))) {
{
double z_76999 = ({ Value t170070 = get(i_76995, NM(138), SITE(113753)); (num(t170070) * (1.0 + (0.14 * j_76998))); }); Value P15_77000 = ({ const Value t170071[] = {K_76994, i_76995, T5_76996, Value(z_76999), ({ const Value t170072 = K_76994; ({ const Value t170073[] = {Value(({ double t170076 = (num(({ Value t170074 = get(i_76995, NM(78), SITE(113754)); add(t170074, Value((j_76998 * 34.0))); })) - 30.0); (t170076 + (6.0 * std::sin(({ double t170075 = (num(time_76997) * 0.03); (t170075 + j_76998); })))); })), Value(z_76999)}; invoke(t170072, NM(322), SITE(113755), t170073, uint32_t(2)); }); })}; call(G.float_2739, undefined, t170071, uint32_t(5)); }); double b_77001 = (0.2 * std::sin(({ double t170077 = (num(time_76997) * 0.8); (t170077 + (j_76998 * 2.0)); })));
Value Q5_77002 = ({ const Value t170078[] = {K_76994, ({ const Value t170079 = P15_77000; ({ const Value t170080[] = {Value(0.0)}; invoke(t170079, NM(113), SITE(113756), t170080, uint32_t(1)); }); }), ({ const Value t170081 = P15_77000; ({ const Value t170082[] = {Value(b_77001)}; invoke(t170081, NM(270), SITE(113757), t170082, uint32_t(1)); }); }), get(P15_77000, NM(264), SITE(113758)), get(P15_77000, NM(268), SITE(113759))}; call(G.pen5_2492, undefined, t170078, uint32_t(5)); });
(void)({ const Value t170083 = Q5_77002; ({ const Value t170084[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t170085 = T5_76996; ({ const Value t170086[] = {({ Value t170087 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t170087, j_76998); })}; invoke(t170085, NM(269), SITE(113760), t170086, uint32_t(1)); }); })}; invoke(t170083, NM(512), SITE(113761), t170084, uint32_t(2)); }); });
(void)({ const Value t170088 = Q5_77002; ({ const Value t170089[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t170090 = T5_76996; ({ const Value t170091[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170090, NM(269), SITE(113762), t170091, uint32_t(1)); }); })}; invoke(t170088, NM(112), SITE(113763), t170089, uint32_t(5)); }); });
(void)({ const Value t170092 = Q5_77002; ({ const Value t170093[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t170094[] = {K_76994, ({ const Value t170095 = T5_76996; ({ const Value t170096[] = {Value(j_76998)}; invoke(t170095, NM(157), SITE(113764), t170096, uint32_t(1)); }); })}; call(G.pane3_2491, undefined, t170094, uint32_t(2)); }), Value(false)}; invoke(t170092, NM(112), SITE(113765), t170093, uint32_t(6)); }); });
(void)({ const Value t170097 = Q5_77002; ({ const Value t170098[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t170099 = K_76994; ({ const Value t170100[] = {get(K_76994, NM(49), SITE(113766)), Value(0.75)}; invoke(t170099, NM(262), SITE(113767), t170100, uint32_t(2)); }); }), Value(0.9)}; invoke(t170097, NM(275), SITE(113768), t170098, uint32_t(3)); }); });
(void)({ const Value t170101 = Q5_77002; ({ const Value t170102[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t170103 = T5_76996; ({ const Value t170104[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t170103, NM(269), SITE(113769), t170104, uint32_t(1)); }); }), Value(false)}; invoke(t170101, NM(274), SITE(113770), t170102, uint32_t(3)); }); });
(void)({ const Value t170105[] = {K_76994, Q5_77002, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t170105, uint32_t(4)); });
}
} }
return undefined;
}
// keydeer 86558
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_77509 = c[0]; Value q2_77510 = c[1]; Value T5_77511 = c[2]; 
double n3_77512 = (1.0 + double(i32((num(({ const Value t171750 = T5_77511; ({ const Value t171751[] = {Value(1.0)}; invoke(t171750, NM(157), SITE(114806), t171751, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77514 = 0.0;
for (; (j_77514 < n3_77512); (j_77514 = (j_77514 + 1.0))) {
(void)({ const Value t171753 = K_77509; ({ const Value t171754[] = {TX(1918), ({ Value t171755 = get(q2_77510, NM(78), SITE(114807)); add(t171755, Value((j_77514 * 1.8))); }), ({ Value t171756 = get(q2_77510, NM(138), SITE(114808)); add(t171756, Value((0.4 * j_77514))); }), made(SHAPE(1874), {Value((less(({ const Value t171757 = T5_77511; ({ const Value t171758[] = {Value((4.0 + j_77514))}; invoke(t171757, NM(157), SITE(114809), t171758, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t171759 = (num(get(K_77509, NM(153), SITE(114810))) * 0.3); (t171759 + (j_77514 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8482), Value(({ double t171760 = (num(get(K_77509, NM(153), SITE(114811))) * 2.0); (t171760 + j_77514); }))})}; invoke(t171753, NM(986), SITE(114812), t171754, uint32_t(4)); }); });
} }
Value P15_77513 = ({ const Value t171761[] = {K_77509, T5_77511}; call(G.small6_2738, undefined, t171761, uint32_t(2)); });
(void)({ const Value t171762 = P15_77513; ({ const Value t171763[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t171764 = T5_77511; ({ const Value t171765[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t171764, NM(181), SITE(114813), t171765, uint32_t(1)); }); }), Value(1.6)}; invoke(t171762, NM(275), SITE(114814), t171763, uint32_t(3)); }); });
(void)({ const Value t171766 = P15_77513; ({ const Value t171767[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t171768 = T5_77511; ({ const Value t171769[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t171768, NM(181), SITE(114815), t171769, uint32_t(1)); }); })}; invoke(t171766, NM(274), SITE(114816), t171767, uint32_t(2)); }); });
(void)({ const Value t171770 = P15_77513; ({ const Value t171771[] = {TX(8483), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t171772 = K_77509; ({ const Value t171773[] = {G.BLACK14_2728}; invoke(t171772, NM(262), SITE(114817), t171773, uint32_t(1)); }); })}; invoke(t171770, NM(39), SITE(114818), t171771, uint32_t(5)); }); });
return undefined;
}
// caneman 86678
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77604 = c[0]; Value q2_77605 = c[1]; Value T5_77606 = c[2]; 
(void)({ const Value t172053 = K_77604; ({ const Value t172054[] = {get(q2_77605, NM(78), SITE(115004)), get(q2_77605, NM(138), SITE(115005)), ({ Obj* t172055 = object(5); copyInto(t172055, ({ const Value t172056 = K_77604; ({ const Value t172057[] = {get(q2_77605, NM(140), SITE(115006))}; invoke(t172056, NM(378), SITE(115007), t172057, uint32_t(1)); }); })); t172055->put(NM(143), TX(969)); t172055->put(NM(581), TX(60)); t172055->put(NM(103), Value(2.0)); t172055->put(NM(104), TX(8156)); Value{t172055}; })}; invoke(t172053, NM(156), SITE(115008), t172054, uint32_t(3)); }); });
Value P15_77607 = ({ const Value t172058[] = {K_77604, T5_77606}; call(G.small6_2738, undefined, t172058, uint32_t(2)); });
(void)({ const Value t172059 = P15_77607; ({ const Value t172060[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_77606, NM(268), SITE(115009)), Value(0.9)}; invoke(t172059, NM(275), SITE(115010), t172060, uint32_t(3)); }); });
(void)({ const Value t172061 = P15_77607; ({ const Value t172062[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t172063 = T5_77606; ({ const Value t172064[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t172063, NM(181), SITE(115011), t172064, uint32_t(1)); }); })}; invoke(t172061, NM(112), SITE(115012), t172062, uint32_t(5)); }); });
return undefined;
}
// cabin 87891
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value K_77962 = c[0]; Value P15_77963 = c[1]; Value a2_77964 = c[2]; Value y_77965 = c[3]; Value w_77966 = c[4]; Value h4_77967 = c[5]; Value wall5_77968 = c[6]; Value roof5_77969 = c[7]; Value i_77970 = c[8]; Value t172937 = c[9]; if (t172937.undef()) t172937 = Value(object()); Value o_77971 = t172937; 
(void)({ const Value t172938 = P15_77963; ({ const Value t172939[] = {a2_77964, y_77965, w_77966, h4_77967, wall5_77968}; invoke(t172938, NM(112), SITE(115569), t172939, uint32_t(5)); }); });
if (truthy(get(o_77971, NM(589), SITE(115570)))) {
(void)({ const Value t172940 = P15_77963; ({ const Value t172941[] = {listed({listed({Value((num(a2_77964) - 0.6)), Value((num(add(y_77965, h4_77967)) - 0.1))}), listed({add(a2_77964, Value((num(w_77966) * 0.24))), ({ Value t172942 = add(y_77965, h4_77967); add(t172942, get(o_77971, NM(589), SITE(115571))); })}), listed({add(a2_77964, Value((num(w_77966) * 0.76))), ({ Value t172943 = add(y_77965, h4_77967); add(t172943, get(o_77971, NM(589), SITE(115572))); })}), listed({add(add(a2_77964, w_77966), Value(0.6)), Value((num(add(y_77965, h4_77967)) - 0.1))})}), roof5_77969}; invoke(t172940, NM(274), SITE(115573), t172941, uint32_t(2)); }); });
} else {
(void)({ const Value t172944 = P15_77963; ({ const Value t172945[] = {listed({listed({Value((num(a2_77964) - 0.6)), Value((num(add(y_77965, h4_77967)) - 0.1))}), listed({add(a2_77964, Value((num(w_77966) / 2.0))), ({ Value t172947 = add(y_77965, h4_77967); add(t172947, ({ const Value t172946 = get(o_77971, NM(679), SITE(115574)); truthy(t172946) ? t172946 : Value(2.4); })); })}), listed({add(add(a2_77964, w_77966), Value(0.6)), Value((num(add(y_77965, h4_77967)) - 0.1))})}), roof5_77969}; invoke(t172944, NM(274), SITE(115575), t172945, uint32_t(2)); }); });
}
{ double e_77972 = 0.0;
for (; ({ double t172950 = e_77972; less(Value(t172950), ({ const Value t172949 = get(o_77971, NM(145), SITE(115576)); truthy(t172949) ? t172949 : Value(2.0); }), 0); }); (e_77972 = (e_77972 + 1.0))) {
(void)({ const Value t172951 = P15_77963; ({ const Value t172952[] = {Value((num(add(a2_77964, Value(({ double t172954 = (num(w_77966) * (e_77972 + 0.5)); (t172954 / num(({ const Value t172953 = get(o_77971, NM(145), SITE(115577)); truthy(t172953) ? t172953 : Value(2.0); }))); })))) - 0.6)), add(y_77965, Value((num(h4_77967) * 0.32))), Value(1.2), Value((num(h4_77967) * 0.42)), ({ const Value t172955[] = {K_77962, ({ const Value t172956[] = {i_77970, Value(e_77972), Value(double(i32((num(a2_77964) * 3.0)) | i32(0.0)))}; call(G.hash_259, undefined, t172956, uint32_t(3)); })}; call(G.pane3_2491, undefined, t172955, uint32_t(2)); })}; invoke(t172951, NM(112), SITE(115578), t172952, uint32_t(5)); }); });
} }
return undefined;
}
// regatta 87951
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K_78012 = c[0]; Value i_78013 = c[1]; Value T5_78014 = c[2]; 
const Value t173086 = T5_78014; needObject(t173086); Value r_78015 = get(t173086, NM(157), SITE(115642)); double w_78016 = (num(get(K_78012, NM(153), SITE(115643))) * 1.1);
{ double e_78017 = 8.0;
for (; (e_78017 >= 0.0); (e_78017 = (e_78017 - 1.0))) {
{
const Value t173091 = listOf(({ const Value t173088[] = {Value(({ double t173090 = (w_78016 + (num(({ const Value t173089[] = {Value(e_78017)}; call(r_78015, undefined, t173089, uint32_t(1)); })) * 60.0)); (t173090 + (e_78017 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2290, undefined, t173088, uint32_t(4)); })); Value u_78018 = element(t173091, 0.0); Value off3_78019 = element(t173091, 1.0); Value turned3_78020 = element(t173091, 2.0); Value z_78021 = add(({ Value t173092 = get(i_78013, NM(138), SITE(115644)); add(t173092, Value((e_78017 * 14.0))); }), off3_78019); double cl_78022 = (1.0 - num(({ const Value t173093[] = {get(get(K_78012, NM(191), SITE(115645)), NM(223), SITE(115646)), Value(0.55), Value(0.9)}; call(G.ease_258, undefined, t173093, uint32_t(3)); }))); double m3_78023 = ({ Value t173094 = get(K_78012, NM(201), SITE(115647)); (num(t173094) / num(add(z_78021, get(K_78012, NM(313), SITE(115648))))); });
if ((cl_78022 < 0.02)) {
continue;
}
Value P15_78024 = ({ const Value t173095[] = {K_78012, ({ const Value t173096 = K_78012; ({ const Value t173097[] = {add(get(i_78013, NM(78), SITE(115649)), u_78018), z_78021}; invoke(t173096, NM(322), SITE(115650), t173097, uint32_t(2)); }); }), ({ const Value t173098 = K_78012; ({ const Value t173099[] = {Value((0.1 * std::sin(num(({ Value t173100 = get(K_78012, NM(153), SITE(115651)); add(t173100, Value(e_78017)); }))))), z_78021}; invoke(t173098, NM(323), SITE(115652), t173099, uint32_t(2)); }); }), Value(m3_78023), get(T5_78014, NM(49), SITE(115653)), ({ const Value t173101[] = {turned3_78020, Value(0.3)}; call(G.broad_2292, undefined, t173101, uint32_t(2)); })}; call(G.pen5_2492, undefined, t173095, uint32_t(6)); }); const Value t173102 = K_78012; needObject(t173102); Value c2_78025 = get(t173102, NM(159), SITE(115654)); double h4_78026 = (9.0 + (3.0 * num(({ const Value t173103[] = {Value((20.0 + e_78017))}; call(r_78015, undefined, t173103, uint32_t(1)); })))); double lean5_78027 = (0.16 + (0.05 * std::sin(({ double t173104 = (num(get(K_78012, NM(153), SITE(115655))) * 0.5); (t173104 + e_78017); })))); Value f3_78028 = get(T5_78014, NM(269), SITE(115656)); Value g0_78029 = get(c2_78025, NM(30), SITE(115657));
(void)({ const double t173105 = (num(g0_78029) * cl_78022); set(c2_78025, NM(30), Value(t173105), SITE(115658)); t173105; });

(void)({ const Value t173106[] = {K_78012, P15_78024, Value(0.0), Value(7.4), ({ const Value t173107[] = {(truthy(Jmod(e_78017, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t173108 = G.TRIMS_2839; element(t173108, Jmod(e_78017, 5.0)); }))}; call(f3_78028, undefined, t173107, uint32_t(1)); }), made(SHAPE(516), {Value(0.7)})}; call(G.boat2_2724, undefined, t173106, uint32_t(6)); });
(void)({ const Value t173109 = P15_78024; ({ const Value t173110[] = {listed({f12708(0.2, 1.0, lean5_78027), f12708(0.2, h4_78026, lean5_78027), f12708((-3.2), 1.2, lean5_78027)}), ({ const Value t173111[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_78028, undefined, t173111, uint32_t(1)); })}; invoke(t173109, NM(274), SITE(115659), t173110, uint32_t(2)); }); });
(void)({ const Value t173112 = P15_78024; ({ const Value t173113[] = {listed({f12708(0.6, (h4_78026 * 0.86), lean5_78027), f12708(3.6, 0.9, lean5_78027), f12708(0.8, 1.0, lean5_78027)}), ({ const Value t173114[] = {(truthy(Jmod(e_78017, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t173116 = G.TRIMS_2839; element(t173116, Jmod(num(({ double t173115 = e_78017; add(Value(t173115), get(i_78013, NM(136), SITE(115660))); })), 5.0)); }))}; call(f3_78028, undefined, t173114, uint32_t(1)); })}; invoke(t173112, NM(274), SITE(115661), t173113, uint32_t(2)); }); });
(void)({ const Value t173117 = P15_78024; ({ const Value t173118[] = {listed({listed({f12708(0.4, 0.6, lean5_78027), f12708(0.4, (h4_78026 + 0.4), lean5_78027)})}), ({ const Value t173119[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_78028, undefined, t173119, uint32_t(1)); }), Value(1.0)}; invoke(t173117, NM(275), SITE(115662), t173118, uint32_t(3)); }); });
(void)({ const Value t173120[] = {K_78012, P15_78024, Value((-2.2)), Value(0.8), ({ const Value t173121[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_78028, undefined, t173121, uint32_t(1)); }), ({ const Value t173122[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78028, undefined, t173122, uint32_t(1)); })}; call(G.body_2811, undefined, t173120, uint32_t(6)); });
(void)({ const Value t173123 = g0_78029; set(c2_78025, NM(30), t173123, SITE(115663)); t173123; });
}
} }
return undefined;
}
// buildsite 88049
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_78083 = c[0]; Value i_78084 = c[1]; Value T5_78085 = c[2]; 
Value P15_78086 = ({ const Value t173310[] = {K_78083, i_78084, T5_78085}; call(G.PT3_2802, undefined, t173310, uint32_t(3)); }); const Value t173311 = T5_78085; needObject(t173311); Value mat5_78087 = get(t173311, NM(269), SITE(115783)); Value r_78088 = get(t173311, NM(157), SITE(115784)); Value con_78089 = ({ const Value t173312[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_78087, undefined, t173312, uint32_t(1)); }); double done2_78090 = (11.0 + double(i32((num(({ const Value t173313[] = {Value(1.0)}; call(r_78088, undefined, t173313, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_78091 = 24.0;
(void)({ const Value t173314 = P15_78086; ({ const Value t173315[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_78091 * 3.4)), ({ const Value t173316[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_78087, undefined, t173316, uint32_t(1)); })}; invoke(t173314, NM(112), SITE(115785), t173315, uint32_t(5)); }); });
(void)({ const Value t173317[] = {K_78083, P15_78086, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_78091 * 3.4) - 7.0)), Value(7.0), Value((n3_78091 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_78084, NM(136), SITE(115786)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2810, undefined, t173317, uint32_t(12)); });
(void)({ const Value t173318 = P15_78086; ({ const Value t173319[] = {({ const Value t173320 = global(NM(174), SITE(115787)); ({ const Value t173321[] = {made(SHAPE(12), {Value((n3_78091 - 2.0))}), Value(function(w12715, "", 2, {}, 2))}; invoke(t173320, NM(130), SITE(115788), t173321, uint32_t(2)); }); }), ({ const Value t173322[] = {G.CREAM5_2800}; call(mat5_78087, undefined, t173322, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_78086, NM(264), SITE(115789))))))}; invoke(t173318, NM(275), SITE(115790), t173319, uint32_t(3)); }); });
{ double e_78099 = 0.0;
for (; (e_78099 < done2_78090); (e_78099 = (e_78099 + 1.0))) {
{
double y_78100 = (e_78099 * 3.4);
(void)({ const Value t173324 = P15_78086; ({ const Value t173325[] = {Value(6.0), Value((y_78100 + 3.0)), Value(24.0), Value(0.45), con_78089}; invoke(t173324, NM(112), SITE(115791), t173325, uint32_t(5)); }); });
(void)({ const Value t173326 = P15_78086; ({ const Value t173327[] = {({ const Value t173328 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t173329[] = {Value(function(w12716, "", 1, {Value(y_78100)}, 2))}; invoke(t173328, NM(16), SITE(115792), t173329, uint32_t(1)); }); }), con_78089, Value(Jmax(1.2, (0.7 * num(get(P15_78086, NM(264), SITE(115793))))))}; invoke(t173326, NM(275), SITE(115794), t173327, uint32_t(3)); }); });
if ((e_78099 < (done2_78090 - 5.0))) {
(void)({ const Value t173330 = P15_78086; ({ const Value t173331[] = {Value(6.4), Value((y_78100 + 0.1)), Value(23.2), Value(2.9), ({ const Value t173332 = K_78083; ({ const Value t173333[] = {({ const Value t173334 = K_78083; ({ const Value t173335[] = {({ const Value t173336 = get(K_78083, NM(191), SITE(115795)); ({ const Value t173337[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t173336, NM(296), SITE(115796), t173337, uint32_t(1)); }); }), get(get(K_78083, NM(191), SITE(115797)), NM(302), SITE(115798)), Value(0.2)}; invoke(t173334, NM(263), SITE(115799), t173335, uint32_t(3)); }); })}; invoke(t173332, NM(262), SITE(115800), t173333, uint32_t(1)); }); }), Value(false)}; invoke(t173330, NM(112), SITE(115801), t173331, uint32_t(6)); }); });
} else {
if ((e_78099 < (done2_78090 - 2.0))) {
(void)({ const Value t173338 = P15_78086; ({ const Value t173339[] = {Value(6.2), Value((y_78100 + 0.1)), Value(11.0), Value(2.8), ({ const Value t173340[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_78087, undefined, t173340, uint32_t(1)); }), Value(false)}; invoke(t173338, NM(112), SITE(115802), t173339, uint32_t(6)); }); });
}
}
}
} }
double X_78092 = 34.0; double H6_78093 = ((done2_78090 * 3.4) + 24.0); Value crane3_78094 = ({ const Value t173341[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_78087, undefined, t173341, uint32_t(1)); });
(void)({ const Value t173342 = P15_78086; ({ const Value t173343[] = {({ Arr* t173344 = array(3); t173344->push(listed({listed({Value((X_78092 - 0.9)), Value(0.0)}), listed({Value((X_78092 - 0.9)), Value(H6_78093)})})); t173344->push(listed({listed({Value((X_78092 + 0.9)), Value(0.0)}), listed({Value((X_78092 + 0.9)), Value(H6_78093)})})); spread(t173344, ({ const Value t173345 = global(NM(174), SITE(115803)); ({ const Value t173346[] = {made(SHAPE(12), {Value(double(i32((H6_78093 / 3.0)) | i32(0.0)))}), Value(function(w12717, "", 2, {Value(X_78092)}, 2))}; invoke(t173345, NM(130), SITE(115804), t173346, uint32_t(2)); }); })); Value{t173344}; }), crane3_78094, Value(1.0)}; invoke(t173342, NM(275), SITE(115805), t173343, uint32_t(3)); }); });
double g_78095 = (1.0 + (0.16 * std::sin(num(({ double t173347 = (num(get(K_78083, NM(153), SITE(115806))) * 0.05); add(Value(t173347), get(i_78084, NM(136), SITE(115807))); }))))); double a2_78096 = (X_78092 - (44.0 * g_78095));
(void)({ const Value t173348 = P15_78086; ({ const Value t173349[] = {listed({listed({listed({Value(a2_78096), Value(H6_78093)}), listed({Value((X_78092 + 13.0)), Value(H6_78093)})}), listed({listed({Value(a2_78096), Value(H6_78093)}), listed({Value(X_78092), Value((H6_78093 + 7.0))})}), listed({listed({Value((X_78092 + 13.0)), Value(H6_78093)}), listed({Value(X_78092), Value((H6_78093 + 7.0))})}), listed({listed({Value(X_78092), Value(H6_78093)}), listed({Value(X_78092), Value((H6_78093 + 7.0))})}), listed({listed({Value(a2_78096), Value((H6_78093 + 1.4))}), listed({Value(X_78092), Value((H6_78093 + 1.4))})})}), crane3_78094, Value(1.4)}; invoke(t173348, NM(275), SITE(115808), t173349, uint32_t(3)); }); });
(void)({ const Value t173350 = P15_78086; ({ const Value t173351[] = {Value((X_78092 + 9.0)), Value((H6_78093 - 3.0)), Value(4.0), Value(3.0), con_78089}; invoke(t173350, NM(112), SITE(115809), t173351, uint32_t(5)); }); });
(void)({ const Value t173352 = P15_78086; ({ const Value t173353[] = {listed({listed({listed({Value((a2_78096 + 14.0)), Value(H6_78093)}), listed({Value((a2_78096 + 14.0)), Value(((H6_78093 - 16.0) - (6.0 * std::sin((num(get(K_78083, NM(153), SITE(115810))) * 0.1)))))})})}), ({ const Value t173354[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_78087, undefined, t173354, uint32_t(1)); }), Value(0.8)}; invoke(t173352, NM(275), SITE(115811), t173353, uint32_t(3)); }); });
(void)({ const Value t173355 = P15_78086; ({ const Value t173356[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t173357[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78087, undefined, t173357, uint32_t(1)); })}; invoke(t173355, NM(112), SITE(115812), t173356, uint32_t(5)); }); });
(void)({ const Value t173358 = P15_78086; ({ const Value t173359[] = {TX(8526), Value(4.0), Value(0.8), Value(1.2), ({ const Value t173360 = K_78083; ({ const Value t173361[] = {G.WHITE17_2793, Value(0.95)}; invoke(t173360, NM(262), SITE(115813), t173361, uint32_t(2)); }); })}; invoke(t173358, NM(39), SITE(115814), t173359, uint32_t(5)); }); });
(void)({ const Value t173362[] = {K_78083, P15_78086, listed({listed({Value(X_78092), Value((H6_78093 + 7.0))}), listed({Value(a2_78096), Value(H6_78093)}), listed({Value((X_78092 + 13.0)), Value(H6_78093)})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t173362, uint32_t(4)); });
(void)({ const Value t173363[] = {K_78083, P15_78086, ({ const Value t173364 = global(NM(174), SITE(115815)); ({ const Value t173365[] = {made(SHAPE(12), {Value(done2_78090)}), Value(function(w12718, "", 2, {}, 2))}; invoke(t173364, NM(130), SITE(115816), t173365, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2548, undefined, t173363, uint32_t(4)); });
return undefined;
}
// function 88587
Value w12768(const Call& c) { (void)c;     Value x_78469 = c[0]; 
return listed({listed({x_78469, Value(0.0)}), listed({x_78469, Value(f12765(x_78469))})});
}
// bigdish 88899
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K_78674 = c[0]; Value i_78675 = c[1]; Value T5_78676 = c[2]; 
Value P15_78677 = ({ const Value t175315[] = {K_78674, T5_78676}; call(G.P04_2801, undefined, t175315, uint32_t(2)); }); const Value t175316 = T5_78676; needObject(t175316); Value mat5_78678 = get(t175316, NM(269), SITE(116805)); Value m3_78679 = get(t175316, NM(264), SITE(116806)); Value w_78680 = ({ const Value t175317[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_78678, undefined, t175317, uint32_t(1)); }); Value g_78681 = ({ const Value t175318[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_78678, undefined, t175318, uint32_t(1)); }); double a2_78682 = (0.5 + (0.24 * std::sin(num(({ double t175319 = (num(get(K_78674, NM(153), SITE(116807))) * 0.01); add(Value(t175319), get(i_78675, NM(136), SITE(116808))); }))))); const Value t175320 = K_78674; needObject(t175320); Value c2_78683 = get(t175320, NM(159), SITE(116809));
(void)({ const Value t175321 = P15_78677; ({ const Value t175322[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t175323[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_78678, undefined, t175323, uint32_t(1)); })}; invoke(t175321, NM(112), SITE(116810), t175322, uint32_t(5)); }); });
(void)({ const Value t175324 = P15_78677; ({ const Value t175325[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t175326[] = {K_78674, Value(0.4)}; call(G.pane3_2491, undefined, t175326, uint32_t(2)); })}; invoke(t175324, NM(112), SITE(116811), t175325, uint32_t(5)); }); });
(void)({ const Value t175327 = P15_78677; ({ const Value t175328[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_78681}; invoke(t175327, NM(274), SITE(116812), t175328, uint32_t(2)); }); });
(void)({ const Value t175329 = c2_78683; invoke(t175329, NM(35), SITE(116813), nullptr, uint32_t(0)); });
(void)({ const Value t175330 = c2_78683; ({ const Value t175331[] = {({ const Value t175332 = P15_78677; ({ const Value t175333[] = {Value(0.0)}; invoke(t175332, NM(113), SITE(116814), t175333, uint32_t(1)); }); }), ({ const Value t175334 = P15_78677; ({ const Value t175335[] = {Value(12.2)}; invoke(t175334, NM(270), SITE(116815), t175335, uint32_t(1)); }); })}; invoke(t175330, NM(200), SITE(116816), t175331, uint32_t(2)); }); });
(void)({ const Value t175336 = c2_78683; ({ const Value t175337[] = {Value((-a2_78682))}; invoke(t175336, NM(597), SITE(116817), t175337, uint32_t(1)); }); });
Value D10_78684 = ({ const Value t175338[] = {K_78674, Value(0.0), Value(0.0), Value((num(m3_78679) * 0.62)), get(T5_78676, NM(49), SITE(116818))}; call(G.pen5_2492, undefined, t175338, uint32_t(5)); });
(void)({ const Value t175339 = D10_78684; ({ const Value t175340[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_78680}; invoke(t175339, NM(512), SITE(116819), t175340, uint32_t(2)); }); });
(void)({ const Value t175341 = D10_78684; ({ const Value t175342[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_78681}; invoke(t175341, NM(512), SITE(116820), t175342, uint32_t(2)); }); });
(void)({ const Value t175343 = D10_78684; ({ const Value t175344[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_78681, Value(1.2)}; invoke(t175343, NM(275), SITE(116821), t175344, uint32_t(3)); }); });
(void)({ const Value t175345 = D10_78684; ({ const Value t175346[] = {Value(0.0), Value(13.0), Value(0.8), w_78680}; invoke(t175345, NM(261), SITE(116822), t175346, uint32_t(4)); }); });
(void)({ const Value t175347 = D10_78684; ({ const Value t175348[] = {({ const Value t175349 = global(NM(174), SITE(116823)); ({ const Value t175350[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12796, "", 2, {}, 2))}; invoke(t175349, NM(130), SITE(116824), t175350, uint32_t(2)); }); }), g_78681, Value(1.0)}; invoke(t175347, NM(275), SITE(116825), t175348, uint32_t(3)); }); });
(void)({ const Value t175351 = c2_78683; invoke(t175351, NM(40), SITE(116826), nullptr, uint32_t(0)); });
(void)({ const Value t175352 = P15_78677; ({ const Value t175353[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_78681, Value(1.0)}; invoke(t175352, NM(275), SITE(116827), t175353, uint32_t(3)); }); });
(void)({ const Value t175354[] = {K_78674, P15_78677, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2794, Value(1.0), Value(4.0)}; call(G.lampRow_2548, undefined, t175354, uint32_t(6)); });
return undefined;
}
// function 88923
Value w12801(const Call& c) { Globals& G = *now_; (void)c;   const double k_78705 = num(c.fn->held_()[0]); const double R4_78694 = num(c.fn->held_()[1]); const double H6_78695 = num(c.fn->held_()[2]);  Value __78706 = c[0]; Value e_78707 = c[1]; 
return f12798(({ double t175415 = (num(e_78707) / 48.0); (t175415 * G.TAU44_2792); }), k_78705, R4_78694, H6_78695);
}
// S10 89387
Value w12852(const Call& c) { (void)c;     Value w_79043 = c[0]; Value d_79044 = c[1]; Value h4_79045 = c[2]; Value m3_79046 = restArgs(c, 3); 
return made(SHAPE(1845), {listed({w_79043, d_79044, h4_79045}), Value(1.0), m3_79046});
}
// inTown 89473
Value w12856(const Call& c) { (void)c;     Value K_79059 = c[0]; Value X_79060 = c[1]; Value t176432 = c[2]; if (t176432.undef()) t176432 = Value(60.0); Value e_79061 = t176432; 
return ({ const Value t176433 = get(K_79059, NM(217), SITE(117439)); ({ const Value t176434[] = {Value(function(w12857, "", 1, {X_79060, e_79061}, 2))}; invoke(t176433, NM(56), SITE(117440), t176434, uint32_t(1)); }); });
}
// roomAt 90727
Value w12961(const Call& c) { (void)c;     Value q2_79315 = c[0]; Value s2_79316 = c[1]; 
{ double i_79317 = 0.0;
for (; ({ double t176860 = i_79317; less(Value(t176860), get(q2_79315, NM(1620), SITE(117745)), 0); }); (i_79317 = (i_79317 + 1.0))) {
if ((less(s2_79316, ({ Value t176861 = get(q2_79315, NM(1619), SITE(117746)); element(t176861, i_79317); }), 3) && less(s2_79316, ({ Value t176862 = get(q2_79315, NM(1619), SITE(117747)); element(t176862, (i_79317 + 1.0)); }), 0))) {
return Value(i_79317);
}
} }
return (less(s2_79316, element(get(q2_79315, NM(1619), SITE(117749)), 0.0), 0) ? Value((-1.0)) : get(q2_79315, NM(1620), SITE(117748)));
}
// lampOf 91036
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value w_79399 = c[0]; Value s2_79400 = c[1]; 
Value t_79401 = get(({ const Value t177001[] = {w_79399, s2_79400}; call(G.chapter_2922, undefined, t177001, uint32_t(2)); }), NM(913), SITE(117867));
if (!truthy(t_79401)) {
return Value(0.0);
}
double v_79402 = 0.1;
for (Walk t177002(get(t_79401, NM(77), SITE(117868))); t177002.next();) { Value h4_79403 = t177002.now();
(void)(v_79402 = ({ double t177008 = v_79402; Jmax(t177008, num(({ const Value t177003[] = {Value(0.1), ({ Value t177004 = G.LAMP5_2930; element(t177004, get(h4_79403, NM(57), SITE(117869))); }), Value(({ Value t177007 = ({ const Value t177005[] = {Value((num(s2_79400) - num(get(h4_79403, NM(125), SITE(117870))))), Value((-30.0)), Value(170.0)}; call(G.ease_258, undefined, t177005, uint32_t(3)); }); (num(t177007) * num(({ const Value t177006[] = {Value((num(get(h4_79403, NM(126), SITE(117871))) - num(s2_79400))), Value((-30.0)), Value(170.0)}; call(G.ease_258, undefined, t177006, uint32_t(3)); }))); }))}; call(G.mix3_256, undefined, t177003, uint32_t(3)); }))); }));
}
return Value(v_79402);
}
// hang 91418
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79635 = c[0]; Value w_79636 = c[1]; Value h4_79637 = c[2]; Value sd_79638 = c[3]; 
double n3_79640 = Jmax(3.0, Jround((num(h4_79637) / 16.0))); Value st4_79641 = ({ Value t177422 = G.STONE3_2948; element(t177422, Jmod(num(add(sd_79638, Value(3.0))), 5.0)); });
double y_79642 = 8.0;
{ double i_79645 = 0.0;
for (; (i_79645 < n3_79640); (i_79645 = (i_79645 + 1.0))) {
{
double W9_79646 = ({ double t177424 = (num(w_79636) * (1.0 - (0.62 * Jpow((i_79645 / n3_79640), 1.2)))); (t177424 * (0.94 + (0.12 * num(f13033(i_79645, sd_79638))))); }); double hh_79647 = (num(h4_79637) / n3_79640);
(void)({ const Value t177425 = B13_79635; ({ const Value t177426[] = {Value(((-W9_79646) / 2.0)), Value(((-y_79642) - hh_79647)), Value(W9_79646), Value((hh_79647 + (truthy(i_79645) ? 0.0 : 8.0))), (truthy(double(i32(i_79645) & i32(1.0))) ? ({ const Value t177427[] = {st4_79641, element(G.METAL2_2949, 0.0), Value(0.3)}; call(G.mixc3_2940, undefined, t177427, uint32_t(3)); }) : st4_79641)}; invoke(t177425, NM(112), SITE(118095), t177426, uint32_t(5)); }); });
(void)({ const Value t177428 = B13_79635; ({ const Value t177429[] = {Value((((-W9_79646) / 2.0) + 0.8)), Value(((W9_79646 / 2.0) - 0.8)), Value((((-y_79642) - hh_79647) + 0.8)), Value(((-y_79642) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79638, Value(i_79645)), Value(0.66)}; invoke(t177428, NM(1640), SITE(118096), t177429, uint32_t(10)); }); });
if (truthy(({ const double t177430 = i_79645; !truthy(t177430) ? Value(t177430) : Value(less(f13033((i_79645 + 9.0), sd_79638), Value(0.6), 0)); }))) {
(void)({ const Value t177431 = B13_79635; ({ const Value t177432[] = {Value((((-W9_79646) / 2.0) - 0.6)), Value(((-y_79642) - 0.8)), Value((W9_79646 + 1.2)), Value(1.4), add(sd_79638, Value(i_79645))}; invoke(t177431, NM(72), SITE(118097), t177432, uint32_t(5)); }); });
}
(void)(y_79642 = (y_79642 + hh_79647));
}
} }
(void)({ const Value t177433 = B13_79635; ({ const Value t177434[] = {Value(((-num(w_79636)) / 2.0)), Value((-y_79642)), w_79636, Value(y_79642), Value(0.24)}; invoke(t177433, NM(15), SITE(118098), t177434, uint32_t(5)); }); });
double R4_79643 = (num(w_79636) * 0.2);
(void)({ const Value t177435 = B13_79635; ({ const Value t177436[] = {listed({listed({Value((-R4_79643)), Value((-y_79642))}), listed({Value(((-R4_79643) * 1.2)), Value(((-y_79642) - (R4_79643 * 1.6))), Value(0.0), Value(((-y_79642) - (R4_79643 * 1.9)))}), listed({Value((R4_79643 * 1.2)), Value(((-y_79642) - (R4_79643 * 1.6))), Value(R4_79643), Value((-y_79642))})}), ({ const Value t177437 = B13_79635; ({ const Value t177438[] = {G.WARM20_2941, Value(0.9), Value(0.3)}; invoke(t177437, NM(131), SITE(118099), t177438, uint32_t(3)); }); })}; invoke(t177435, NM(274), SITE(118100), t177436, uint32_t(2)); }); });
(void)({ const Value t177439 = B13_79635; ({ const Value t177440[] = {listed({listed({Value(((-R4_79643) * 1.05)), Value(((-y_79642) - (R4_79643 * 0.7)))}), listed({Value((R4_79643 * 1.05)), Value(((-y_79642) - (R4_79643 * 0.7)))})})}; invoke(t177439, NM(49), SITE(118101), t177440, uint32_t(1)); }); });
if (truthy(get(B13_79635, NM(145), SITE(118102)))) {
(void)({ const Value t177441 = B13_79635; ({ const Value t177442[] = {Value(0.0), Value(((-y_79642) - R4_79643)), Value((R4_79643 * 3.0)), G.WARM20_2941, Value(0.5)}; invoke(t177441, NM(239), SITE(118103), t177442, uint32_t(5)); }); });
}
(void)({ const Value t177443 = B13_79635; ({ const Value t177444[] = {listed({listed({Value(0.0), Value(((-y_79642) - (R4_79643 * 1.9)))}), listed({Value(0.0), Value((((-y_79642) - (R4_79643 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t177443, NM(49), SITE(118104), t177444, uint32_t(3)); }); });
return undefined;
}
// ramp 92180
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80124 = c[0]; 
(void)({ const Value t178548 = E2_80124; ({ const Value t178549[] = {TX(1459), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t178548, NM(476), SITE(118643), t178549, uint32_t(5)); }); });
if ((less(get(E2_80124, NM(963), SITE(118644)), Value(0.3), 0) || !truthy(get(E2_80124, NM(292), SITE(118645))))) {
return undefined;
}
double T5_80125 = 9.0; double u_80126 = Jmod(num(({ double t178552 = (num(get(E2_80124, NM(152), SITE(118646))) / T5_80125); add(Value(t178552), ({ const Value t178550 = E2_80124; ({ const Value t178551[] = {Value(5.0)}; invoke(t178550, NM(157), SITE(118647), t178551, uint32_t(1)); }); })); })), 1.0); double s2_80127 = ((u_80126 < 0.5) ? 1.0 : (-1.0)); double q2_80128 = Jmod((u_80126 * 2.0), 1.0);
Value x_80129 = undefined; Value y_80130 = undefined; double up6_80131 = 0.0; double rot_80132 = 0.0;
if ((q2_80128 < 0.45)) {
{
Value a2_80136 = ({ const Value t178553[] = {Value((-1.0)), Value(1.0), Value((q2_80128 / 0.45))}; call(G.mix3_256, undefined, t178553, uint32_t(3)); });
(void)(x_80129 = Value((num(a2_80136) * 3.4)));
(void)(y_80130 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_80136)), 3.4)))));
(void)(rot_80132 = ((num(a2_80136) * std::fabs(num(a2_80136))) * 1.1));
}
} else {
{
double f3_80137 = ((q2_80128 - 0.45) / 0.55);
(void)(x_80129 = Value(3.55));
(void)(y_80130 = Value(2.95));
(void)(up6_80131 = (((((G.G9_2960 / 2.0) * 2.7) * 2.7) * f3_80137) * (1.0 - f3_80137)));
(void)(rot_80132 = (1.2 - (2.4 * f3_80137)));
}
}
const Value t178554 = get(E2_80124, NM(1029), SITE(118648)); needObject(t178554); Value c2_80133 = get(t178554, NM(159), SITE(118649)); Value X_80134 = ({ const Value t178555 = get(E2_80124, NM(677), SITE(118650)); ({ const Value t178556[] = {Value((s2_80127 * num(x_80129)))}; invoke(t178555, NM(113), SITE(118651), t178556, uint32_t(1)); }); }); Value Y_80135 = ({ const Value t178557 = get(E2_80124, NM(677), SITE(118652)); ({ const Value t178558[] = {({ Value t178559 = y_80130; add(t178559, Value(up6_80131)); })}; invoke(t178557, NM(270), SITE(118653), t178558, uint32_t(1)); }); });
(void)({ const Value t178560 = c2_80133; invoke(t178560, NM(35), SITE(118654), nullptr, uint32_t(0)); });
(void)({ const Value t178561 = c2_80133; ({ const Value t178562[] = {X_80134, Y_80135}; invoke(t178561, NM(200), SITE(118655), t178562, uint32_t(2)); }); });
(void)({ const Value t178563 = c2_80133; ({ const Value t178564[] = {Value((((-rot_80132) * s2_80127) * 0.8))}; invoke(t178563, NM(597), SITE(118656), t178564, uint32_t(1)); }); });
(void)({ const Value t178567 = ({ const Value t178565 = E2_80124; ({ const Value t178566[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t178565, NM(193), SITE(118657), t178566, uint32_t(1)); }); }); set(c2_80133, NM(27), t178567, SITE(118658)); t178567; });
(void)({ const Value t178568 = c2_80133; ({ const Value t178569[] = {Value(((-0.4) * num(get(E2_80124, NM(264), SITE(118659))))), Value(((-0.12) * num(get(E2_80124, NM(264), SITE(118660))))), Value((0.8 * num(get(E2_80124, NM(264), SITE(118661))))), Value(Jmax(1.4, (0.05 * num(get(E2_80124, NM(264), SITE(118662))))))}; invoke(t178568, NM(46), SITE(118663), t178569, uint32_t(4)); }); });
(void)({ const Value t178570 = E2_80124; ({ const Value t178571[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_80124, NM(264), SITE(118664))))), made(SHAPE(1916), {TX(1108), Value(s2_80127), Value(4.0), TX(2273), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t178570, NM(1630), SITE(118665), t178571, uint32_t(4)); }); });
(void)({ const Value t178572 = c2_80133; invoke(t178572, NM(40), SITE(118666), nullptr, uint32_t(0)); });
(void)({ const Value t178573 = E2_80124; ({ const Value t178574[] = {Value(2.0), Value((-4.05)), made(SHAPE(1917), {TX(69), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t178573, NM(949), SITE(118667), t178574, uint32_t(3)); }); });
return undefined;
}
// ground 92443
Value w13155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80219 = c.fn->held_()[0]; const Value h4_80220 = c.fn->held_()[1];  Value X_80224 = c[0]; 
return Value((num(({ const Value t178746 = w_80219; ({ const Value t178747[] = {({ const Value t178748[] = {X_80224, get(h4_80220, NM(125), SITE(118785)), get(h4_80220, NM(126), SITE(118786))}; call(G.clamp4_255, undefined, t178748, uint32_t(3)); })}; invoke(t178746, NM(42), SITE(118787), t178747, uint32_t(1)); }); })) - 0.3));
}
// height 93155
Value w13192(const Call& c) { (void)c;      
return Value(0.0);
}
// may 94070
Value w13208(const Call& c) { (void)c;   const Value h4_80355 = c.fn->held_()[0]; const Value w_80344 = c.fn->held_()[1];  Value X_80359 = c[0]; Value z_80360 = c[1]; 
return Value((f3166(h4_80355, X_80359, z_80360, get(w_80344, NM(136), SITE(118974))) - 10.0));
}
// function 95231
Value w13269(const Call& c) { (void)c;   const Value l_80572 = c.fn->held_()[0]; Box* i_80573 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_80574 = c[0]; Value j_80575 = c[1]; 
return ({ const Value t179451 = l_80572; ({ const Value t179452[] = {({ Obj* t179453 = object(3); copyInto(t179453, w_80574); t179453->put(NM(213), glue({TX(8713), i_80573->v, TX(583), j_80575})); t179453->put(NM(296), Value(function(w13270, "paint", 1, {w_80574}, 2))); Value{t179453}; })}; invoke(t179451, NM(2), SITE(119196), t179452, uint32_t(1)); }); });
}
// sunmast 95388
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K_80671 = c[0]; Value i_80672 = c[1]; Value T5_80673 = c[2]; 
Value P15_80674 = ({ const Value t179698[] = {K_80671, i_80672, T5_80673}; call(G.begin2_3158, undefined, t179698, uint32_t(3)); }); Value mat5_80675 = ({ const Value t179699[] = {K_80671, T5_80673}; call(G.matOf_3175, undefined, t179699, uint32_t(2)); }); double n3_80676 = (3.0 + Jmod(num(get(i_80672, NM(136), SITE(119355))), 3.0));
{ double e_80677 = 0.0;
for (; (e_80677 < n3_80676); (e_80677 = (e_80677 + 1.0))) {
{
double x_80678 = ((e_80677 - ((n3_80676 - 1.0) / 2.0)) * 27.0); double h4_80679 = (24.0 + (5.0 * num(({ const Value t179701[] = {get(i_80672, NM(136), SITE(119356)), Value(e_80677)}; call(G.hash_259, undefined, t179701, uint32_t(2)); })))); double a2_80680 = (0.35 + (0.65 * std::fabs(std::cos(({ double t179705 = ({ Value t179704 = get(get(get(K_80671, NM(346), SITE(119357)), NM(291), SITE(119358)), NM(352), SITE(119359)); (num(t179704) - num(({ const Value t179702 = get(K_80671, NM(149), SITE(119360)); ({ const Value t179703[] = {get(i_80672, NM(78), SITE(119361))}; invoke(t179702, NM(437), SITE(119362), t179703, uint32_t(1)); }); }))); }); (t179705 + (e_80677 * 0.04)); }))))); double w_80681 = (4.4 * a2_80680);
(void)({ const Value t179706 = P15_80674; ({ const Value t179707[] = {listed({listed({listed({Value((x_80678 - 3.4)), Value(0.0)}), listed({Value(x_80678), Value(4.0)})}), listed({listed({Value((x_80678 + 3.4)), Value(0.0)}), listed({Value(x_80678), Value(4.0)})}), listed({listed({Value(x_80678), Value(0.0)}), listed({Value(x_80678), Value((h4_80679 + 1.4))})})}), ({ const Value t179708[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_80675, undefined, t179708, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80674, NM(264), SITE(119363))))))}; invoke(t179706, NM(275), SITE(119364), t179707, uint32_t(3)); }); });
(void)({ const Value t179709 = P15_80674; ({ const Value t179710[] = {Value((x_80678 - w_80681)), Value(5.4), Value((2.0 * w_80681)), Value((h4_80679 - 5.4)), ({ const Value t179711[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_80675, undefined, t179711, uint32_t(1)); })}; invoke(t179709, NM(112), SITE(119365), t179710, uint32_t(5)); }); });
Value l_80682 = listed({listed({listed({Value(x_80678), Value(5.4)}), listed({Value(x_80678), Value(h4_80679)})})});
{ double y_80683 = 8.0;
for (; (y_80683 < h4_80679); (void)(y_80683 = (y_80683 + 3.0))) {
(void)({ const Value t179713 = l_80682; ({ const Value t179714[] = {listed({listed({Value((x_80678 - w_80681)), Value(y_80683)}), listed({Value((x_80678 + w_80681)), Value(y_80683)})})}; invoke(t179713, NM(2), SITE(119366), t179714, uint32_t(1)); }); });
} }
(void)({ const Value t179715 = P15_80674; ({ const Value t179716[] = {l_80682, ({ const Value t179717[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_80675, undefined, t179717, uint32_t(1)); }), Value(0.7)}; invoke(t179715, NM(275), SITE(119367), t179716, uint32_t(3)); }); });
if (less(get(get(K_80671, NM(191), SITE(119368)), NM(310), SITE(119369)), Value(0.1), 1)) {
{
(void)({ const Value t179718 = get(K_80671, NM(159), SITE(119370)); const Value t179720 = get(t179718, NM(30), SITE(119371)); const double t179721 = (num(t179720) * (0.3 * num(get(get(K_80671, NM(191), SITE(119372)), NM(310), SITE(119373))))); set(t179718, NM(30), Value(t179721), SITE(119374)); t179721; });
(void)({ const Value t179722 = P15_80674; ({ const Value t179723[] = {listed({listed({Value((x_80678 - w_80681)), Value(9.0)}), listed({Value((x_80678 + w_80681)), Value(14.0)}), listed({Value((x_80678 + w_80681)), Value(19.0)}), listed({Value((x_80678 - w_80681)), Value(14.0)})}), ({ const Value t179724[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_80675, undefined, t179724, uint32_t(1)); }), Value(false)}; invoke(t179722, NM(274), SITE(119375), t179723, uint32_t(3)); }); });
(void)({ const Value t179725 = get(K_80671, NM(159), SITE(119376)); const Value t179727 = get(t179725, NM(30), SITE(119377)); const double t179728 = (num(t179727) / (0.3 * num(get(get(K_80671, NM(191), SITE(119378)), NM(310), SITE(119379))))); set(t179725, NM(30), Value(t179728), SITE(119380)); t179728; });
}
}
(void)({ const Value t179729[] = {K_80671, P15_80674, Value(x_80678), Value((h4_80679 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_80677 * 0.7))}; call(G.blinker_3176, undefined, t179729, uint32_t(7)); });
}
} }
return undefined;
}
// begin2 96218
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K_81040 = c[0]; Value i_81041 = c[1]; Value T5_81042 = c[2]; 
(void)({ const double t180879 = 0.9; set(get(K_81040, NM(159), SITE(120033)), NM(182), Value(t180879), SITE(120034)); t180879; });
return ({ const Value t180880[] = {K_81040, get(T5_81042, NM(113), SITE(120035)), add(get(T5_81042, NM(8), SITE(120036)), Value(1.0)), get(T5_81042, NM(264), SITE(120037)), get(T5_81042, NM(49), SITE(120038))}; call(G.pen5_2492, undefined, t180880, uint32_t(5)); });
}
// crown2 97743
Value w13484(const Call& c) { (void)c;     Value n3_81798 = c[0]; Value wide4_81799 = c[1]; Value low9_81800 = c[2]; Value high4_81801 = c[3]; Value rx_81802 = c[4]; Value ry_81803 = c[5]; Value t182526 = c[6]; if (t182526.undef()) t182526 = Value(0.0); Value lay3_81804 = t182526; 
return Value(function(w13485, "", 1, {low9_81800, n3_81798, wide4_81799, lay3_81804, high4_81801, rx_81802, ry_81803}, 2));
}
// function 98378
Value w13524(const Call& c) { (void)c;   const Value f3_82013 = c.fn->held_()[0]; const Value a2_82016 = c.fn->held_()[1]; const Value w_82017 = c.fn->held_()[2]; const Value s2_82018 = c.fn->held_()[3]; const Value X_82019 = c.fn->held_()[4]; const Value o_82020 = c.fn->held_()[5];  Value K2_82021 = c[0]; Value P16_82022 = c[1]; 
(void)({ const double t182908 = 0.8; set(get(K2_82021, NM(159), SITE(121129)), NM(182), Value(t182908), SITE(121130)); t182908; });
(void)({ Arr* t182909 = array(7); t182909->push(K2_82021); t182909->push(P16_82022); t182909->push(a2_82016); t182909->push(w_82017); t182909->push(s2_82018); t182909->push(X_82019); spread(t182909, o_82020); const Value t182909r = call(f3_82013, undefined, t182909->a, uint32_t(t182909->n)); keep(t182909); t182909r; });
return undefined;
}
// roofOf 98509
Value w13540(const Call& c) { (void)c;     Value q2_82135 = c[0]; Value m3_82136 = c[1]; 
return add(({ Value t183071 = get(q2_82135, NM(152), SITE(121222)); add(t183071, Value((less(get(q2_82135, NM(408), SITE(121227)), Value(0.2), 0) ? (10.0 * num(m3_82136)) : (less(get(q2_82135, NM(408), SITE(121226)), Value(0.42), 0) ? (0.3 * num(get(q2_82135, NM(220), SITE(121223)))) : (less(get(q2_82135, NM(408), SITE(121225)), Value(0.56), 0) ? (0.3 * num(get(q2_82135, NM(813), SITE(121224)))) : 0.0))))); }), Value(1.0));
}
// function 101113
Value w13646(const Call& c) { (void)c;     Value __82819 = c[0]; Value q2_82820 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_82820) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_82820) * 2.5))), Value(0.9)})});
}
// waterwheel 101178
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K_82856 = c[0]; Value i_82857 = c[1]; Value T5_82858 = c[2]; 
Value P15_82859 = ({ const Value t184872[] = {K_82856, T5_82858}; call(G.at7_3331, undefined, t184872, uint32_t(2)); }); Value f3_82860 = ({ const Value t184873[] = {K_82856}; call(G.near6_2489, undefined, t184873, uint32_t(1)); }); const Value t184874 = K_82856; needObject(t184874); Value c2_82861 = get(t184874, NM(159), SITE(122136)); Value a2_82862 = ({ const Value t184875 = K_82856; ({ const Value t184876[] = {add(TX(8134), ({ const Value t184877[] = {get(i_82857, NM(136), SITE(122137)), Value(9.0)}; call(G.mod2_3278, undefined, t184877, uint32_t(2)); })), Value(0.5)}; invoke(t184875, NM(390), SITE(122138), t184876, uint32_t(2)); }); }); double R4_82863 = 2.6;
(void)({ const Value t184878 = P15_82859; ({ const Value t184879[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t184880[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_82860, undefined, t184880, uint32_t(1)); })}; invoke(t184878, NM(112), SITE(122139), t184879, uint32_t(5)); }); });
(void)({ const Value t184881 = P15_82859; ({ const Value t184882[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t184883[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_82860, undefined, t184883, uint32_t(1)); })}; invoke(t184881, NM(112), SITE(122140), t184882, uint32_t(5)); }); });
(void)({ const Value t184884[] = {K_82856, P15_82859, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t184885[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_82860, undefined, t184885, uint32_t(1)); }), get(i_82857, NM(136), SITE(122141))}; call(G.lattice2_3324, undefined, t184884, uint32_t(8)); });
(void)({ const Value t184886[] = {K_82856, P15_82859, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t184887[] = {G.THATCH4_3346}; call(f3_82860, undefined, t184887, uint32_t(1)); }), made(SHAPE(1965), {Value(0.9), Value(1.0)})}; call(G.roof2_3233, undefined, t184886, uint32_t(8)); });
(void)({ const Value t184888 = P15_82859; ({ const Value t184889[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t184890[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_82860, undefined, t184890, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_82859, NM(264), SITE(122142))))))}; invoke(t184888, NM(275), SITE(122143), t184889, uint32_t(3)); }); });
(void)({ const Value t184892 = ({ const Value t184891[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_82860, undefined, t184891, uint32_t(1)); }); set(c2_82861, NM(178), t184892, SITE(122144)); t184892; });
(void)({ const double t184893 = Jmax(1.4, (0.26 * num(get(P15_82859, NM(264), SITE(122145))))); set(c2_82861, NM(182), Value(t184893), SITE(122146)); t184893; });
(void)({ const Value t184894 = c2_82861; invoke(t184894, NM(179), SITE(122147), nullptr, uint32_t(0)); });
(void)({ const Value t184895 = c2_82861; ({ const Value t184896[] = {({ const Value t184897 = P15_82859; ({ const Value t184898[] = {Value(2.8)}; invoke(t184897, NM(113), SITE(122148), t184898, uint32_t(1)); }); }), ({ const Value t184899 = P15_82859; ({ const Value t184900[] = {Value(2.5)}; invoke(t184899, NM(270), SITE(122149), t184900, uint32_t(1)); }); }), Value((R4_82863 * num(get(P15_82859, NM(264), SITE(122150))))), Value(0.0), Value(G.TAU54_3203)}; invoke(t184895, NM(195), SITE(122151), t184896, uint32_t(5)); }); });
(void)({ const Value t184901 = c2_82861; ({ const Value t184902[] = {({ const Value t184903 = P15_82859; ({ const Value t184904[] = {Value((2.8 + (R4_82863 * 0.8)))}; invoke(t184903, NM(113), SITE(122152), t184904, uint32_t(1)); }); }), ({ const Value t184905 = P15_82859; ({ const Value t184906[] = {Value(2.5)}; invoke(t184905, NM(270), SITE(122153), t184906, uint32_t(1)); }); })}; invoke(t184901, NM(186), SITE(122154), t184902, uint32_t(2)); }); });
(void)({ const Value t184907 = c2_82861; ({ const Value t184908[] = {({ const Value t184909 = P15_82859; ({ const Value t184910[] = {Value(2.8)}; invoke(t184909, NM(113), SITE(122155), t184910, uint32_t(1)); }); }), ({ const Value t184911 = P15_82859; ({ const Value t184912[] = {Value(2.5)}; invoke(t184911, NM(270), SITE(122156), t184912, uint32_t(1)); }); }), Value(((R4_82863 * 0.8) * num(get(P15_82859, NM(264), SITE(122157))))), Value(0.0), Value(G.TAU54_3203)}; invoke(t184907, NM(195), SITE(122158), t184908, uint32_t(5)); }); });
(void)({ const Value t184913 = c2_82861; invoke(t184913, NM(183), SITE(122159), nullptr, uint32_t(0)); });
(void)({ const Value t184914 = P15_82859; ({ const Value t184915[] = {({ const Value t184916 = global(NM(174), SITE(122160)); ({ const Value t184917[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13652, "", 2, {a2_82862, Value(R4_82863)}, 2))}; invoke(t184916, NM(130), SITE(122161), t184917, uint32_t(2)); }); }), ({ const Value t184918[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_82860, undefined, t184918, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_82859, NM(264), SITE(122162))))))}; invoke(t184914, NM(275), SITE(122163), t184915, uint32_t(3)); }); });
{
Value wet7_82866 = ({ const Value t184919 = K_82856; ({ const Value t184920[] = {({ const Value t184921 = get(K_82856, NM(191), SITE(122164)); ({ const Value t184922[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t184921, NM(296), SITE(122165), t184922, uint32_t(1)); }); }), Value(0.62)}; invoke(t184919, NM(262), SITE(122166), t184920, uint32_t(2)); }); }); Value l_82867 = Value(array());
{ double e_82868 = 0.0;
for (; (e_82868 < 14.0); (e_82868 = (e_82868 + 1.0))) {
{
Value u_82869 = ({ Value t184924 = get(K_82856, NM(153), SITE(122167)); double t184925 = e_82868; f61(t184924, 0.5, t184925, Value(14.0), get(i_82857, NM(136), SITE(122168))); }); double g_82870 = ((-1.25) + (2.5 * num(u_82869))); double r_82871 = (R4_82863 * (1.06 + (0.1 * num(({ const Value t184926[] = {Value(e_82868), Value(3.0)}; call(G.hash_259, undefined, t184926, uint32_t(2)); }))))); double x_82872 = (2.8 + (std::cos(g_82870) * r_82871)); double y_82873 = Jmax(0.2, (2.5 - (std::sin(g_82870) * r_82871)));
(void)({ const Value t184927 = l_82867; ({ const Value t184928[] = {listed({listed({Value(x_82872), Value(y_82873)}), listed({Value((x_82872 + 0.02)), Value(Jmax(0.1, (y_82873 - 0.34)))})})}; invoke(t184927, NM(2), SITE(122169), t184928, uint32_t(1)); }); });
}
} }
(void)({ const Value t184929 = P15_82859; ({ const Value t184930[] = {l_82867, wet7_82866, Value(Jmax(1.0, (0.07 * num(get(P15_82859, NM(264), SITE(122170))))))}; invoke(t184929, NM(275), SITE(122171), t184930, uint32_t(3)); }); });
(void)({ const Value t184931 = P15_82859; ({ const Value t184932[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_82866}; invoke(t184931, NM(512), SITE(122172), t184932, uint32_t(3)); }); });
(void)({ const Value t184933 = P15_82859; ({ const Value t184934[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t184935[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_82860, undefined, t184935, uint32_t(1)); }), Value(1.3)}; invoke(t184933, NM(275), SITE(122173), t184934, uint32_t(3)); }); });
}
(void)({ const Value t184936 = P15_82859; ({ const Value t184937[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t184938 = K_82856; ({ const Value t184939[] = {({ const Value t184940 = K_82856; ({ const Value t184941[] = {get(get(K_82856, NM(191), SITE(122174)), NM(302), SITE(122175)), ({ const Value t184942 = get(K_82856, NM(191), SITE(122176)); ({ const Value t184943[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t184942, NM(296), SITE(122177), t184943, uint32_t(1)); }); }), Value(0.4)}; invoke(t184940, NM(263), SITE(122178), t184941, uint32_t(3)); }); }), Value(0.9)}; invoke(t184938, NM(262), SITE(122179), t184939, uint32_t(2)); }); }), Value(false)}; invoke(t184936, NM(274), SITE(122180), t184937, uint32_t(3)); }); });
(void)({ const Value t184944[] = {K_82856, P15_82859, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_82857, NM(136), SITE(122181)), Value(9.0)}; call(G.rim_3354, undefined, t184944, uint32_t(7)); });
(void)({ const Value t184945[] = {K_82856, P15_82859, Value(11.4), Value(6.0), TX(2376), ({ const Value t184946[] = {get(i_82857, NM(136), SITE(122182)), Value(6.0)}; call(G.mod2_3278, undefined, t184946, uint32_t(2)); })}; call(G.grow2_3265, undefined, t184945, uint32_t(6)); });
return undefined;
}
// crows 102072
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value K_83427 = c[0]; Value q2_83428 = c[1]; Value T5_83429 = c[2]; 
Value P15_83430 = ({ const Value t186467[] = {K_83427, T5_83429}; call(G.at8_3370, undefined, t186467, uint32_t(2)); }); double n3_83431 = (3.0 + double(i32((num(({ const Value t186468 = T5_83429; ({ const Value t186469[] = {Value(1.0)}; invoke(t186468, NM(157), SITE(122992), t186469, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_83432 = ({ const Value t186471 = ({ const Value t186470[] = {K_83427}; call(G.near6_2489, undefined, t186470, uint32_t(1)); }); ({ const Value t186472[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t186471, undefined, t186472, uint32_t(1)); }); });
{ double e_83433 = 0.0;
for (; (e_83433 < n3_83431); (e_83433 = (e_83433 + 1.0))) {
{
Value u_83434 = ({ double t186475 = (num(get(K_83427, NM(153), SITE(122993))) * 0.13); add(Value(t186475), ({ const Value t186474[] = {get(q2_83428, NM(140), SITE(122994)), Value(e_83433)}; call(G.hash_259, undefined, t186474, uint32_t(2)); })); }); double hop2_83435 = (Jpow(Jmax(0.0, std::sin(((num(u_83434) * G.TAU54_3203) * 3.0))), 8.0) * 0.16);
(void)({ const Value t186476[] = {P15_83430, Value((((num(({ const Value t186477[] = {get(q2_83428, NM(140), SITE(122995)), Value(e_83433), Value(2.0)}; call(G.hash_259, undefined, t186477, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_83434))))), Value((less(({ const Value t186478[] = {get(q2_83428, NM(140), SITE(122996)), Value(e_83433), Value(3.0)}; call(G.hash_259, undefined, t186478, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_83432, Value(hop2_83435)}; call(G.crowBird_3385, undefined, t186476, uint32_t(5)); });
}
} }
return undefined;
}
// fanOf 105322
Value w13999(const Call& c) { (void)c;     Value sc_84633 = c[0]; Value p_84634 = c[1]; Value step4_84635 = c[2]; 
Value q2_84636 = ({ const Value t189148 = get(sc_84633, NM(152), SITE(124664)); ({ const Value t189149[] = {Value((num(get(p_84634, NM(78), SITE(124665))) - num(step4_84635))), Value(object())}; invoke(t189148, NM(54), SITE(124666), t189149, uint32_t(2)); }); }); Value r_84637 = ({ const Value t189150 = get(sc_84633, NM(152), SITE(124667)); ({ const Value t189151[] = {add(get(p_84634, NM(78), SITE(124668)), step4_84635), Value(object())}; invoke(t189150, NM(54), SITE(124669), t189151, uint32_t(2)); }); });
return listed({Value(({ Value t189152 = get(r_84637, NM(7), SITE(124670)); (num(t189152) - num(get(q2_84636, NM(7), SITE(124671)))); })), Value(({ Value t189153 = get(r_84637, NM(138), SITE(124672)); (num(t189153) - num(get(q2_84636, NM(138), SITE(124673)))); })), Value(({ double t189154 = std::cos(num(get(r_84637, NM(125), SITE(124674)))); (t189154 - std::cos(num(get(q2_84636, NM(125), SITE(124675))))); })), Value(({ double t189155 = std::sin(num(get(r_84637, NM(125), SITE(124676)))); (t189155 - std::sin(num(get(q2_84636, NM(125), SITE(124677))))); }))});
}
// function 105827
Value w14031(const Call& c) { (void)c;   const Value T5_84836 = c.fn->held_()[0]; const Value s2_84857 = c.fn->held_()[1];  Value o_84858 = c[0]; 
return ({ const Value t189489 = T5_84836; ({ const Value t189490[] = {s2_84857, o_84858}; invoke(t189489, NM(679), SITE(124814), t189490, uint32_t(2)); }); });
}
// function 106021
Value w14050(const Call& c) { (void)c;   const Value T5_85010 = c.fn->held_()[0]; const double m3_85016 = num(c.fn->held_()[1]); const double O2_85017 = num(c.fn->held_()[2]);  Value x_85022 = c[0]; 
return ({ const Value t189802 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t189803[] = {Value(function(w14051, "", 1, {T5_85010, Value(m3_85016), x_85022, Value(O2_85017)}, 2))}; invoke(t189802, NM(16), SITE(124980), t189803, uint32_t(1)); }); });
}
// dim6 106795
Value w14122(const Call& c) { (void)c;     Value c2_85456 = c[0]; Value k_85457 = c[1]; 
return listed({Value((num(element(c2_85456, 0.0)) * num(k_85457))), Value((num(element(c2_85456, 1.0)) * num(k_85457))), Value((num(element(c2_85456, 2.0)) * num(k_85457)))});
}
// slope 107645
Value w14146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85517 = c[0]; Value X12_85518 = c[1]; Value d0_85519 = c[2]; Value d1_85520 = c[3]; Value y02_85521 = c[4]; Value y12_85522 = c[5]; Value c2_85523 = c[6]; Value t190426 = c[7]; if (t190426.undef()) t190426 = Value(3.0); Value k_85524 = t190426; 
(void)({ const Value t190427 = self; ({ const Value t190428[] = {listed({listed({X02_85517, y02_85521, d0_85519}), listed({X02_85517, y12_85522, d1_85520}), listed({X12_85518, y12_85522, d1_85520}), listed({X12_85518, y02_85521, d0_85519})}), c2_85523, k_85524, Value(1.0)}; invoke(t190427, NM(688), SITE(125396), t190428, uint32_t(4)); }); });
return undefined;
}
// q2 108294
Value f14211(double t_86044, Value X_86034, double lean5_86037, Value h4_86036) { 
return add(X_86034, Value(((((lean5_86037 * num(h4_86036)) * 0.3) * t_86044) * t_86044)));
}
// people9 109127
Value f14289(Value a2_86489, double w_86490, double d_86491, double y_86492, Value k2_86493, Value h4_86434, Value near13_86422, Value K_86420) { if (missing(k2_86493)) k2_86493 = Value(0.8); 
{ Value q2_86494 = add(a2_86489, Value(0.5));
for (; ({ Value t192866 = q2_86494; less(t192866, Value((num(add(a2_86489, Value(w_86490))) - 0.4)), 0); }); (void)(q2_86494 = add(q2_86494, Value(0.72)))) {
if (({ Value t192868 = ({ const Value t192867[] = {Value(Jround((num(q2_86494) * 10.0)))}; call(h4_86434, undefined, t192867, uint32_t(1)); }); less(t192868, Value((num(k2_86493) * num(near13_86422))), 0); })) {
(void)({ const Value t192869 = K_86420; ({ const Value t192870[] = {q2_86494, Value((d_86491 + 0.25)), Value(y_86492), Value((less(({ const Value t192871[] = {Value(Jround((num(q2_86494) * 10.0))), Value(1.0)}; call(h4_86434, undefined, t192871, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t192869, NM(1692), SITE(126559), t192870, uint32_t(4)); }); });
}
} }
return undefined;
}
// siteOf 109776
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value w_86585 = c[0]; 
return (truthy(({ Value t193150; t193150 = ({ const Value t193152 = ({ const Value t193151 = w_86585; if (t193151.none()) goto L193149; get(t193151, NM(1810), SITE(126727)); }); if (t193152.none()) goto L193149; get(t193152, NM(477), SITE(126728)); }); L193149: t193150; })) ? get(w_86585, NM(1810), SITE(126722)) : ({ const Value t193148 = ({ const Value t193147 = ({ Value t193141 = G.SITES_3663; element(t193141, ({ Value t193139; t193139 = ({ const Value t193140 = w_86585; if (t193140.none()) goto L193138; get(t193140, NM(1810), SITE(126723)); }); L193138: t193139; })); }); truthy(t193147) ? t193147 : ({ Value t193146 = G.SITES_3663; element(t193146, ({ Value t193145 = G.LANDS3_3664; element(t193145, ({ Value t193143; t193143 = get(({ const Value t193144 = w_86585; if (t193144.none()) goto L193142; get(t193144, NM(79), SITE(126724)); }), NM(50), SITE(126725)); L193142: t193143; })); })); }); }); truthy(t193148) ? t193148 : get(G.SITES_3663, NM(475), SITE(126726)); }));
}
// q2 110995
Value w14418(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_87096 = c.fn->held_()[0];  Value p_87102 = c[0]; Value k_87103 = c[1]; 
return ({ const Value t194009 = get(self, NM(895), SITE(127412)); ({ const Value t194010[] = {element(p_87102, 0.0), element(p_87102, 1.0), element(p_87102, 2.0), Value(0.0), Value(0.0), Value((num(element(col_87096, 0.0)) / 255.0)), Value((num(element(col_87096, 1.0)) / 255.0)), Value((num(element(col_87096, 2.0)) / 255.0)), k_87103}; invoke(t194009, NM(2), SITE(127413), t194010, uint32_t(9)); }); });
}
// field 111005
Value w14419(const Call& c) { (void)c; Value self = c.self;    Value f3_87104 = c[0]; Value u_87105 = c[1]; Value t194011 = c[2]; if (t194011.undef()) t194011 = Value(0.0); Value d_87106 = t194011; 
return Value(function(w14420, "ARC", 2, {}, 2));
}
// V4 111020
Value f14427(Value f3_87142, Value u_87143, Value d_87144, Value pt_87125, Value A3_87135) { 
return ({ Arr* t194148 = array(2); t194148->push(f3_87142); spread(t194148, ({ const Value t194149[] = {f3_87142, u_87143, d_87144}; call(A3_87135, undefined, t194149, uint32_t(3)); })); const Value t194148r = call(pt_87125, undefined, t194148->a, uint32_t(t194148->n)); keep(t194148); t194148r; });
}
// function 111478
Value w14544(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87773 = c[0]; 
return add(({ const Value t194999[] = {f3_87773}; call(o_87758, undefined, t194999, uint32_t(1)); }), Value(e_87762));
}
// o 111544
Value w14580(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87880 = c.fn->held_()[0]; const Value z_87882 = c.fn->held_()[1];  Value f3_87889 = c[0]; 
return ({ const Value t195118 = self; ({ const Value t195119[] = {get(Q5_87880, NM(114), SITE(127989)), f3_87889, z_87882}; invoke(t195118, NM(420), SITE(127990), t195119, uint32_t(3)); }); });
}
// put7 111973
Value w14645(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_88245 = c.fn->held_()[0]; const Value V4_88241 = c.fn->held_()[1];  Value key7_88255 = c[0]; Value A3_88256 = c[1]; Value B13_88257 = c[2]; Value C6_88258 = c[3]; Value E2_88259 = c[4]; Value t195710 = c[5]; if (t195710.undef()) t195710 = Value(1.0); Value sh3_88260 = t195710; Value t195711 = c[6]; if (t195711.undef()) t195711 = Value((-1.0)); Value m0_88261 = t195711; Value t195712 = c[7]; if (t195712.undef()) t195712 = Value(1.0); Value m1_88262 = t195712; 
Value d_88263 = ({ const Value t195713 = D10_88245; ({ const Value t195714[] = {key7_88255}; invoke(t195713, NM(196), SITE(128580), t195714, uint32_t(1)); }); });
if (({ Value t195718 = ({ Value t195716; t195716 = ({ const Value t195717 = d_88263; if (t195717.none()) goto L195715; get(t195717, NM(7), SITE(128581)); }); L195715: t195716; }); equal(t195718, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_88264 = ({ Value t195719 = add(get(d_88263, NM(7), SITE(128582)), Value(0.5)); (num(t195719) / num(get(self, NM(3220), SITE(128583)))); }); double u1_88265 = ({ double t195721 = (num(({ Value t195720 = get(d_88263, NM(7), SITE(128584)); add(t195720, get(d_88263, NM(813), SITE(128585))); })) - 0.5); (t195721 / num(get(self, NM(3220), SITE(128586)))); }); double v0_88266 = ({ double t195723 = (num(({ Value t195722 = get(d_88263, NM(8), SITE(128587)); add(t195722, get(d_88263, NM(220), SITE(128588))); })) - 0.5); (t195723 / num(get(self, NM(3221), SITE(128589)))); }); double v1_88267 = ({ Value t195724 = add(get(d_88263, NM(8), SITE(128590)), Value(0.5)); (num(t195724) / num(get(self, NM(3221), SITE(128591)))); });
for (Walk t195725(listed({listed({A3_88256, m0_88261, Value(v0_88266)}), listed({B13_88257, m1_88262, Value(v0_88266)}), listed({C6_88258, m1_88262, Value(v1_88267)}), listed({A3_88256, m0_88261, Value(v0_88266)}), listed({C6_88258, m1_88262, Value(v1_88267)}), listed({E2_88259, m0_88261, Value(v1_88267)})})); t195725.next();) { const Value t195726 = listOf(t195725.now()); Value p_88270 = element(t195726, 0.0); Value u_88271 = element(t195726, 1.0); Value v_88272 = element(t195726, 2.0);
(void)({ const Value t195727 = V4_88241; ({ const Value t195728[] = {element(p_88270, 0.0), element(p_88270, 1.0), element(p_88270, 2.0), Value(f14646(u_88271, u0_88264, u1_88265)), v_88272, Value(0.0), sh3_88260}; invoke(t195727, NM(2), SITE(128592), t195728, uint32_t(7)); }); });
}
return undefined;
}
// function 113105
Value w14693(const Call& c) { (void)c;     Value v_88468 = c[0]; 
return Value(Jround((num(v_88468) * 6.0)));
}
// function 115353
Value w14795(const Call& c) { (void)c;     Value q2_88768 = c[0]; 
return Value((truthy(get(q2_88768, NM(3110), SITE(129289))) ? 1.0 : 0.0));
}
// lowAt 115690
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88875 = c[0]; Value o_88876 = c[1]; 
double x_88877 = (num(add(s2_88875, ({ const Value t197076 = self; ({ const Value t197077[] = {s2_88875, o_88876}; invoke(t197076, NM(2477), SITE(129584), t197077, uint32_t(2)); }); }))) / 100.0); double i_88878 = std::floor(x_88877);
return ({ const Value t197078[] = {({ const Value t197079 = self; ({ const Value t197080[] = {Value((i_88878 * 100.0))}; invoke(t197079, NM(3251), SITE(129585), t197080, uint32_t(1)); }); }), ({ const Value t197081 = self; ({ const Value t197082[] = {Value(((i_88878 * 100.0) + 100.0))}; invoke(t197081, NM(3251), SITE(129586), t197082, uint32_t(1)); }); }), Value((x_88877 - i_88878))}; call(G.mix3_256, undefined, t197078, uint32_t(3)); });
}
// f0 115829
Value w14848(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_89003 = c.fn->held_()[0]; const Value z_89005 = c.fn->held_()[1];  Value X_89019 = c[0]; 
return (less(side7_89003, Value(0.0), 0) ? ({ const Value t197328 = self; ({ const Value t197329[] = {X_89019, z_89005}; invoke(t197328, NM(12), SITE(129747), t197329, uint32_t(2)); }); }) : ({ const Value t197330 = self; ({ const Value t197331[] = {X_89019, z_89005}; invoke(t197330, NM(326), SITE(129748), t197331, uint32_t(2)); }); }));
}
// function 116273
Value w14913(const Call& c) { Globals& G = *now_; (void)c;   const Value y_89460 = c.fn->held_()[0]; const double u_89456 = num(c.fn->held_()[1]);  Value v_89461 = c[0]; Value k2_89462 = c[1]; 
return ({ const Value t198477[] = {v_89461, element(get(y_89460, NM(253), SITE(130769)), k2_89462), Value(u_89456)}; call(G.mix3_256, undefined, t198477, uint32_t(3)); });
}
// sow 116533
Value w14966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89649 = c[0]; Value S37_89650 = c[1]; 
Value list5_89651 = get(out10_89649, NM(75), SITE(130920));
(void)({ const Value t198593 = self; ({ const Value t198594[] = {out10_89649, S37_89650, made(SHAPE(2070), {({ const Value t198595 = list5_89651; ({ const Value t198596[] = {Value(function(w14967, "", 1, {}, 2))}; invoke(t198595, NM(53), SITE(130921), t198596, uint32_t(1)); }); }), ({ const Value t198597 = list5_89651; ({ const Value t198598[] = {Value(function(w14968, "", 1, {}, 2))}; invoke(t198597, NM(53), SITE(130922), t198598, uint32_t(1)); }); }), ({ const Value t198599 = list5_89651; ({ const Value t198600[] = {Value(function(w14969, "", 1, {}, 2))}; invoke(t198599, NM(53), SITE(130923), t198600, uint32_t(1)); }); }), ({ const Value t198601 = list5_89651; ({ const Value t198602[] = {Value(function(w14970, "", 1, {}, 2))}; invoke(t198601, NM(53), SITE(130924), t198602, uint32_t(1)); }); })})}; invoke(t198593, NM(3202), SITE(130925), t198594, uint32_t(3)); }); });
return undefined;
}
// function 116535
Value w14969(const Call& c) { (void)c;     Value i_89654 = c[0]; 
return Value((equal(get(i_89654, NM(57), SITE(130928)), TX(61)) && !truthy(get(i_89654, NM(124), SITE(130929)))));
}
// function 116773
Value w15014(const Call& c) { (void)c;     Value g_89888 = c[0]; 
return Value(!equal(get(g_89888, NM(57), SITE(131343)), Value(2.0)));
}
// quad2 117477
Value f15112(Value a2_90569, Value b_90570, Value d_90571, Value e_90572, double k_90573, Value L3_90542, Value pt_90551, Value C6_90548, Value W9_90552) { 
return ({ const Value t200483 = L3_90542; ({ const Value t200484[] = {({ Arr* t200485 = array(1); spread(t200485, a2_90569); const Value t200485r = call(pt_90551, undefined, t200485->a, uint32_t(t200485->n)); keep(t200485); t200485r; }), ({ Arr* t200486 = array(1); spread(t200486, b_90570); const Value t200486r = call(pt_90551, undefined, t200486->a, uint32_t(t200486->n)); keep(t200486); t200486r; }), ({ Arr* t200487 = array(1); spread(t200487, d_90571); const Value t200487r = call(pt_90551, undefined, t200487->a, uint32_t(t200487->n)); keep(t200487); t200487r; }), ({ Arr* t200488 = array(1); spread(t200488, e_90572); const Value t200488r = call(pt_90551, undefined, t200488->a, uint32_t(t200488->n)); keep(t200488); t200488r; }), ({ const Value t200489 = C6_90548; ({ const Value t200490[] = {Value(function(w15113, "", 1, {Value(k_90573)}, 2))}; invoke(t200489, NM(16), SITE(132874), t200490, uint32_t(1)); }); }), Value(0.0), ({ Arr* t200491 = array(1); spread(t200491, a2_90569); const Value t200491r = call(W9_90552, undefined, t200491->a, uint32_t(t200491->n)); keep(t200491); t200491r; }), ({ Arr* t200492 = array(1); spread(t200492, b_90570); const Value t200492r = call(W9_90552, undefined, t200492->a, uint32_t(t200492->n)); keep(t200492); t200492r; }), ({ Arr* t200493 = array(1); spread(t200493, d_90571); const Value t200493r = call(W9_90552, undefined, t200493->a, uint32_t(t200493->n)); keep(t200493); t200493r; }), ({ Arr* t200494 = array(1); spread(t200494, e_90572); const Value t200494r = call(W9_90552, undefined, t200494->a, uint32_t(t200494->n)); keep(t200494); t200494r; })}; invoke(t200483, NM(1660), SITE(132875), t200484, uint32_t(10)); }); });
}
// back 120003
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91340 = c[0]; 
(void)({ const Value t202269 = P15_91340; ({ const Value t202270[] = {TX(9029), Value(0.5), TX(2589), Value(0.7)}; invoke(t202269, NM(203), SITE(134300), t202270, uint32_t(4)); }); });
(void)({ const Value t202271[] = {P15_91340, TX(9030)}; call(G.line5_4026, undefined, t202271, uint32_t(2)); });
(void)({ const Value t202272 = P15_91340; ({ const Value t202273[] = {({ const Value t202274[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_4005, undefined, t202274, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202272, NM(201), SITE(134301), t202273, uint32_t(3)); }); });
(void)({ const Value t202275 = P15_91340; ({ const Value t202276[] = {({ const Value t202277[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx2_4003, undefined, t202277, uint32_t(4)); }), TX(2594), Value(0.6)}; invoke(t202275, NM(201), SITE(134302), t202276, uint32_t(3)); }); });
(void)({ const Value t202278[] = {P15_91340, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(9031), Value(false), Value(2.4)}; call(G.lam_7176, undefined, t202278, uint32_t(5)); });
(void)({ const Value t202279 = P15_91340; ({ const Value t202280[] = {TX(1522), ({ const Value t202281[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx2_4003, undefined, t202281, uint32_t(5)); })}; invoke(t202279, NM(286), SITE(134303), t202280, uint32_t(2)); }); });
(void)({ const Value t202282 = P15_91340; ({ const Value t202283[] = {({ const Value t202284[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx2_4003, undefined, t202284, uint32_t(5)); }), TX(9000)}; invoke(t202282, NM(126), SITE(134304), t202283, uint32_t(2)); }); });
return undefined;
}
// function 121479
Value w15389(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91608 = c.fn->held_()[0];   
(void)({ const Value t204017 = P15_91608; ({ const Value t204018[] = {({ const Value t204019[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4003, undefined, t204019, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204017, NM(201), SITE(134798), t204018, uint32_t(2)); }); });
(void)({ const Value t204020 = P15_91608; ({ const Value t204021[] = {({ const Value t204022[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4003, undefined, t204022, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204020, NM(265), SITE(134799), t204021, uint32_t(4)); }); });
return undefined;
}
// back 121888
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91674 = c[0]; 
(void)({ const Value t204332 = P15_91674; ({ const Value t204333[] = {({ const Value t204334[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx2_4003, undefined, t204334, uint32_t(4)); }), Value(1.0), TX(242), Value(0.6)}; invoke(t204332, NM(203), SITE(134879), t204333, uint32_t(4)); }); });
{ double y_91675 = 158.0;
for (; (y_91675 < 372.0); (void)(y_91675 = (y_91675 + 34.0))) {
(void)({ const Value t204336 = P15_91674; ({ const Value t204337[] = {({ const Value t204338[] = {Value(9.0), Value(y_91675), Value(107.0), Value((y_91675 + 18.0)), Value(2.0)}; call(G.bx2_4003, undefined, t204338, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t204336, NM(126), SITE(134880), t204337, uint32_t(3)); }); });
(void)({ const Value t204339 = P15_91674; ({ const Value t204340[] = {glue({TX(9154), Value((y_91675 + 18.0)), TX(2627), Value((y_91675 + 18.0))}), Value(0.8), TX(1456), Value(0.5)}; invoke(t204339, NM(569), SITE(134881), t204340, uint32_t(4)); }); });
} }
(void)f4930(P15_91674, 113.0, 143.0, 385.0, made(SHAPE(2122), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t204341(listed({Value(135.0), Value(383.0)})); t204341.next();) { Value y_91676 = t204341.now();
{
(void)({ const Value t204342 = P15_91674; ({ const Value t204343[] = {({ const Value t204344[] = {Value(110.0), y_91676, Value(122.0), add(y_91676, Value(12.0)), Value(1.0)}; call(G.bx2_4003, undefined, t204344, uint32_t(5)); }), TX(1517)}; invoke(t204342, NM(126), SITE(134882), t204343, uint32_t(2)); }); });
(void)({ const Value t204345 = P15_91674; ({ const Value t204346[] = {({ const Value t204347[] = {Value(116.0), add(y_91676, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov2_4004, undefined, t204347, uint32_t(4)); }), TX(242)}; invoke(t204345, NM(126), SITE(134883), t204346, uint32_t(2)); }); });
}
}
(void)({ const Value t204348 = P15_91674; ({ const Value t204349[] = {({ const Value t204350[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx2_4003, undefined, t204350, uint32_t(5)); }), TX(263), Value(0.5)}; invoke(t204348, NM(201), SITE(134884), t204349, uint32_t(3)); }); });
(void)({ const Value t204351 = P15_91674; ({ const Value t204352[] = {({ const Value t204353[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx2_4003, undefined, t204353, uint32_t(5)); }), TX(263), Value(0.4)}; invoke(t204351, NM(201), SITE(134885), t204352, uint32_t(3)); }); });
(void)f4931(P15_91674, 132.0, undefined);
(void)({ const Value t204354[] = {P15_91674, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4080, undefined, t204354, uint32_t(4)); });
return undefined;
}
// function 122718
Value w15479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91825 = c.fn->held_()[0]; const Value O2_91826 = c.fn->held_()[1];   
{ double j_91827 = 0.0;
for (; (j_91827 < 9.0); (j_91827 = (j_91827 + 1.0))) {
{ double i_91828 = (-10.0);
for (; (i_91828 < 11.0); (i_91828 = (i_91828 + 1.0))) {
{
double x_91829 = ({ double t205075 = (i_91828 * 12.0); (t205075 + (double(i32(j_91827) & i32(1.0)) * 6.0)); }); double y_91830 = (294.0 + (j_91827 * 8.4)); double q2_91831 = Jmod((({ double t205076 = (i_91828 * 7.0); (t205076 + (j_91827 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t205077 = P15_91825; ({ const Value t205078[] = {({ const Value t205079[] = {Value(x_91829), Value(y_91830), Value(6.6)}; call(G.ov2_4004, undefined, t205079, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_91831)}; invoke(t205077, NM(201), SITE(135115), t205078, uint32_t(2)); }); });
(void)({ const Value t205080 = P15_91825; ({ const Value t205081[] = {({ const Value t205082[] = {Value((x_91829 + 1.4)), Value((y_91830 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov2_4004, undefined, t205082, uint32_t(4)); }), TX(263), Value(0.16)}; invoke(t205080, NM(201), SITE(135116), t205081, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t205083 = P15_91825; ({ const Value t205084[] = {O2_91826, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205083, NM(265), SITE(135117), t205084, uint32_t(4)); }); });
return undefined;
}
// nose 123873
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92063 = c[0]; 
(void)f4957(P15_92063, Value(1.0));
(void)({ const Value t206606[] = {P15_92063, TX(212), ({ const Value t206607[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4003, undefined, t206607, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206606, uint32_t(3)); });
(void)({ const Value t206608[] = {P15_92063, TX(1946), ({ const Value t206609[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4003, undefined, t206609, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206608, uint32_t(3)); });
return undefined;
}
// front 124999
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92302 = c[0]; 
Value B13_92303 = ({ const Value t208187[] = {G.S62_4143, TX(9552)}; call(G.hull4_4136, undefined, t208187, uint32_t(2)); });
(void)({ const Value t208188 = P15_92302; ({ const Value t208189[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208188, NM(582), SITE(136154), t208189, uint32_t(3)); }); });
(void)({ const Value t208190 = P15_92302; ({ const Value t208191[] = {({ const Value t208192[] = {TX(9553)}; call(G.m_4135, undefined, t208192, uint32_t(1)); }), TX(242)}; invoke(t208190, NM(201), SITE(136155), t208191, uint32_t(2)); }); });
(void)({ const Value t208193 = P15_92302; ({ const Value t208194[] = {B13_92303}; invoke(t208193, NM(201), SITE(136156), t208194, uint32_t(1)); }); });
(void)({ const Value t208195[] = {P15_92302, B13_92303, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round11_4139, undefined, t208195, uint32_t(6)); });
(void)({ const Value t208196 = P15_92302; ({ const Value t208197[] = {({ const Value t208198[] = {TX(9554)}; call(G.m_4135, undefined, t208198, uint32_t(1)); }), TX(242)}; invoke(t208196, NM(201), SITE(136157), t208197, uint32_t(2)); }); });
(void)({ const Value t208199 = P15_92302; ({ const Value t208200[] = {({ const Value t208201[] = {TX(9555)}; call(G.m_4135, undefined, t208201, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208199, NM(265), SITE(136158), t208200, uint32_t(4)); }); });
(void)({ const Value t208202 = P15_92302; ({ const Value t208203[] = {({ const Value t208204[] = {TX(9556)}; call(G.s_4134, undefined, t208204, uint32_t(1)); }), Value(0.8), TX(1456), Value(0.55)}; invoke(t208202, NM(569), SITE(136159), t208203, uint32_t(4)); }); });
(void)({ const Value t208205 = P15_92302; ({ const Value t208206[] = {({ const Value t208207[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_4138, undefined, t208207, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t208205, NM(201), SITE(136160), t208206, uint32_t(3)); }); });
(void)({ const Value t208208 = P15_92302; ({ const Value t208209[] = {({ const Value t208210[] = {TX(9557)}; call(G.s_4134, undefined, t208210, uint32_t(1)); }), Value(0.6), TX(242), Value(0.9)}; invoke(t208208, NM(203), SITE(136161), t208209, uint32_t(4)); }); });
Value K_92304 = ({ const Value t208211[] = {TX(9558)}; call(G.m_4135, undefined, t208211, uint32_t(1)); });
(void)({ const Value t208212 = P15_92302; ({ const Value t208213[] = {K_92304, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(0.5), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t208212, NM(265), SITE(136162), t208213, uint32_t(4)); }); });
(void)({ const Value t208214 = P15_92302; ({ const Value t208215[] = {({ const Value t208216[] = {TX(9559)}; call(G.s_4134, undefined, t208216, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.85)}; invoke(t208214, NM(569), SITE(136163), t208215, uint32_t(4)); }); });
(void)({ const Value t208217 = P15_92302; ({ const Value t208218[] = {TX(9560), Value(0.5), TX(2589), Value(0.85)}; invoke(t208217, NM(203), SITE(136164), t208218, uint32_t(4)); }); });
(void)({ const Value t208219 = P15_92302; ({ const Value t208220[] = {({ const Value t208221[] = {TX(9561)}; call(G.m_4135, undefined, t208221, uint32_t(1)); }), TX(242)}; invoke(t208219, NM(201), SITE(136165), t208220, uint32_t(2)); }); });
(void)({ const Value t208222 = P15_92302; ({ const Value t208223[] = {({ const Value t208224[] = {TX(9562)}; call(G.s_4134, undefined, t208224, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t208222, NM(569), SITE(136166), t208223, uint32_t(4)); }); });
(void)({ const Value t208225 = P15_92302; ({ const Value t208226[] = {({ const Value t208227[] = {TX(9563)}; call(G.m_4135, undefined, t208227, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1517), Value(0.28)})})}; invoke(t208225, NM(265), SITE(136167), t208226, uint32_t(4)); }); });
(void)({ const Value t208228 = P15_92302; ({ const Value t208229[] = {({ const Value t208230[] = {TX(9564)}; call(G.s_4134, undefined, t208230, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t208228, NM(1869), SITE(136168), t208229, uint32_t(4)); }); });
(void)({ const Value t208231 = P15_92302; ({ const Value t208232[] = {({ const Value t208233[] = {TX(9565)}; call(G.s_4134, undefined, t208233, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.38)})})}; invoke(t208231, NM(1869), SITE(136169), t208232, uint32_t(4)); }); });
(void)({ const Value t208234 = P15_92302; ({ const Value t208235[] = {({ const Value t208236[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4137, undefined, t208236, uint32_t(4)); }), TX(242)}; invoke(t208234, NM(126), SITE(136170), t208235, uint32_t(2)); }); });
(void)({ const Value t208237 = P15_92302; ({ const Value t208238[] = {({ const Value t208239[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4137, undefined, t208239, uint32_t(4)); }), Value(0.6), TX(2632), Value(0.5)}; invoke(t208237, NM(569), SITE(136171), t208238, uint32_t(4)); }); });
Value R4_92305 = ({ const Value t208240[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4137, undefined, t208240, uint32_t(4)); });
(void)({ const Value t208241 = P15_92302; ({ const Value t208242[] = {TX(212), R4_92305, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t208241, NM(286), SITE(136172), t208242, uint32_t(3)); }); });
(void)({ const Value t208243 = P15_92302; ({ const Value t208244[] = {R4_92305, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t208243, NM(1869), SITE(136173), t208244, uint32_t(4)); }); });
(void)({ const Value t208245 = P15_92302; ({ const Value t208246[] = {({ const Value t208247[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4137, undefined, t208247, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t208245, NM(126), SITE(136174), t208246, uint32_t(2)); }); });
(void)({ const Value t208248 = P15_92302; ({ const Value t208249[] = {({ const Value t208250[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4137, undefined, t208250, uint32_t(4)); }), Value(0.45), TX(2632), Value(0.8)}; invoke(t208248, NM(569), SITE(136175), t208249, uint32_t(4)); }); });
(void)({ const Value t208251 = P15_92302; ({ const Value t208252[] = {({ const Value t208253[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4137, undefined, t208253, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t208251, NM(126), SITE(136176), t208252, uint32_t(3)); }); });
(void)({ const Value t208254 = P15_92302; ({ const Value t208255[] = {({ const Value t208256[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4137, undefined, t208256, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t208254, NM(569), SITE(136177), t208255, uint32_t(4)); }); });
(void)({ const Value t208257 = P15_92302; ({ const Value t208258[] = {({ const Value t208259[] = {TX(9566)}; call(G.s_4134, undefined, t208259, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t208257, NM(569), SITE(136178), t208258, uint32_t(4)); }); });
(void)({ const Value t208260[] = {P15_92302, B13_92303, Value(41.0), Value(56.0), TX(1456), Value(0.34)}; call(G.band5_4140, undefined, t208260, uint32_t(6)); });
(void)({ const Value t208261 = P15_92302; ({ const Value t208262[] = {({ const Value t208263[] = {TX(9567)}; call(G.s_4134, undefined, t208263, uint32_t(1)); }), TX(242)}; invoke(t208261, NM(126), SITE(136179), t208262, uint32_t(2)); }); });
(void)({ const Value t208264 = P15_92302; ({ const Value t208265[] = {TX(1946), ({ const Value t208266[] = {TX(9568)}; call(G.s_4134, undefined, t208266, uint32_t(1)); })}; invoke(t208264, NM(286), SITE(136180), t208265, uint32_t(2)); }); });
(void)({ const Value t208267 = P15_92302; ({ const Value t208268[] = {TX(212), ({ const Value t208269[] = {TX(9569)}; call(G.s_4134, undefined, t208269, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t208267, NM(286), SITE(136181), t208268, uint32_t(3)); }); });
(void)({ const Value t208270 = P15_92302; ({ const Value t208271[] = {TX(9570), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t208270, NM(569), SITE(136182), t208271, uint32_t(4)); }); });
(void)({ const Value t208272 = P15_92302; ({ const Value t208273[] = {({ const Value t208274[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4137, undefined, t208274, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t208272, NM(569), SITE(136183), t208273, uint32_t(4)); }); });
{ double x_92308 = 67.4;
for (; (x_92308 < 78.0); (void)(x_92308 = (x_92308 + 1.5))) {
(void)({ const Value t208276 = P15_92302; ({ const Value t208277[] = {glue({TX(260), Value(x_92308), TX(9571)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t208276, NM(569), SITE(136184), t208277, uint32_t(4)); }); });
} }
(void)({ const Value t208278 = P15_92302; ({ const Value t208279[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t208278, NM(614), SITE(136185), t208279, uint32_t(4)); }); });
Value O2_92306 = ({ const Value t208280[] = {TX(9572)}; call(G.m_4135, undefined, t208280, uint32_t(1)); });
(void)({ const Value t208281 = P15_92302; ({ const Value t208282[] = {O2_92306, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.3)})})}; invoke(t208281, NM(265), SITE(136186), t208282, uint32_t(4)); }); });
(void)({ const Value t208283 = P15_92302; ({ const Value t208284[] = {O2_92306, Value(0.35), TX(2589), Value(0.4)}; invoke(t208283, NM(203), SITE(136187), t208284, uint32_t(4)); }); });
Value I2_92307 = ({ const Value t208285[] = {TX(9573)}; call(G.m_4135, undefined, t208285, uint32_t(1)); });
(void)({ const Value t208286 = P15_92302; ({ const Value t208287[] = {I2_92307, TX(242)}; invoke(t208286, NM(201), SITE(136188), t208287, uint32_t(2)); }); });
(void)({ const Value t208288 = P15_92302; ({ const Value t208289[] = {({ const Value t208290[] = {TX(9574)}; call(G.m_4135, undefined, t208290, uint32_t(1)); }), TX(1544)}; invoke(t208288, NM(201), SITE(136189), t208289, uint32_t(2)); }); });
(void)({ const Value t208291 = P15_92302; ({ const Value t208292[] = {({ const Value t208293[] = {TX(9575)}; call(G.m_4135, undefined, t208293, uint32_t(1)); }), TX(1456), Value(0.6)}; invoke(t208291, NM(201), SITE(136190), t208292, uint32_t(3)); }); });
(void)({ const Value t208294 = P15_92302; ({ const Value t208295[] = {I2_92307, Value(0.4), TX(2589), Value(0.6)}; invoke(t208294, NM(203), SITE(136191), t208295, uint32_t(4)); }); });
(void)({ const Value t208296 = P15_92302; ({ const Value t208297[] = {({ const Value t208298[] = {TX(9576)}; call(G.s_4134, undefined, t208298, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.55)}; invoke(t208296, NM(569), SITE(136192), t208297, uint32_t(4)); }); });
(void)({ const Value t208299 = P15_92302; ({ const Value t208300[] = {TX(9577), Value(0.4), TX(2589), Value(0.6)}; invoke(t208299, NM(569), SITE(136193), t208300, uint32_t(4)); }); });
(void)({ const Value t208301 = P15_92302; ({ const Value t208302[] = {({ const Value t208303[] = {TX(9578)}; call(G.s_4134, undefined, t208303, uint32_t(1)); }), TX(242)}; invoke(t208301, NM(126), SITE(136194), t208302, uint32_t(2)); }); });
for (Walk t208304(listed({Value(66.4), Value(69.6), Value(72.8)})); t208304.next();) { Value x_92309 = t208304.now();
(void)({ const Value t208305 = P15_92302; ({ const Value t208306[] = {glue({TX(260), x_92309, TX(9579), add(x_92309, Value(1.6)), TX(9580)}), Value(0.4), TX(2594), Value(1.0)}; invoke(t208305, NM(569), SITE(136195), t208306, uint32_t(4)); }); });
}
return undefined;
}
// dash 125471
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92424 = c[0]; 
Value TOP13_92425 = TX(9775); Value SHINY_92426 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t209185 = P15_92424; ({ const Value t209186[] = {({ const Value t209187[] = {add(TOP13_92425, TX(9776))}; call(G.s_4134, undefined, t209187, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209185, NM(201), SITE(136486), t209186, uint32_t(2)); }); });
(void)({ const Value t209188 = P15_92424; ({ const Value t209189[] = {({ const Value t209190[] = {add(TOP13_92425, TX(9777))}; call(G.s_4134, undefined, t209190, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t209188, NM(265), SITE(136487), t209189, uint32_t(4)); }); });
(void)({ const Value t209191 = P15_92424; ({ const Value t209192[] = {({ const Value t209193[] = {TX(9778)}; call(G.s_4134, undefined, t209193, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t209191, NM(203), SITE(136488), t209192, uint32_t(4)); }); });
(void)({ const Value t209194 = P15_92424; ({ const Value t209195[] = {({ const Value t209196[] = {TX(9779)}; call(G.s_4134, undefined, t209196, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209194, NM(201), SITE(136489), t209195, uint32_t(2)); }); });
(void)({ const Value t209197 = P15_92424; ({ const Value t209198[] = {({ const Value t209199[] = {TX(9780)}; call(G.s_4134, undefined, t209199, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t209197, NM(203), SITE(136490), t209198, uint32_t(4)); }); });
for (Walk t209200(listed({Value((-60.0))})); t209200.next();) { Value x_92429 = t209200.now();
{
Value V4_92430 = ({ const Value t209201[] = {glue({Value((num(x_92429) - 7.0)), TX(9781), add(x_92429, Value(6.4)), TX(9782), add(x_92429, Value(7.4)), TX(9420), add(x_92429, Value(5.0)), TX(9783), Value((num(x_92429) - 6.0)), TX(9784)})}; call(G.s_4134, undefined, t209201, uint32_t(1)); });
(void)({ const Value t209202 = P15_92424; ({ const Value t209203[] = {V4_92430, TX(242)}; invoke(t209202, NM(201), SITE(136491), t209203, uint32_t(2)); }); });
(void)({ const Value t209204 = P15_92424; ({ const Value t209205[] = {V4_92430, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t209204, NM(203), SITE(136492), t209205, uint32_t(4)); }); });
{ double i_92431 = 0.0;
for (; (i_92431 < 8.0); (i_92431 = (i_92431 + 1.0))) {
(void)({ const Value t209207 = P15_92424; ({ const Value t209208[] = {glue({TX(260), Value((num(x_92429) - 6.0)), TX(1), ({ const Value t209209[] = {Value(((-28.0) - (i_92431 * 2.2)))}; call(G.n2_4132, undefined, t209209, uint32_t(1)); }), TX(241), add(x_92429, Value(6.4)), TX(1), ({ const Value t209210[] = {Value(((-27.0) - (i_92431 * 2.2)))}; call(G.n2_4132, undefined, t209210, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209207, NM(203), SITE(136493), t209208, uint32_t(4)); }); });
} }
}
}
for (Walk t209211(listed({TX(9785), TX(9786)})); t209211.next();) { Value q2_92432 = t209211.now();
{
(void)({ const Value t209212 = P15_92424; ({ const Value t209213[] = {({ const Value t209214[] = {q2_92432}; call(G.s_4134, undefined, t209214, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209212, NM(201), SITE(136494), t209213, uint32_t(2)); }); });
(void)({ const Value t209215 = P15_92424; ({ const Value t209216[] = {({ const Value t209217[] = {q2_92432}; call(G.s_4134, undefined, t209217, uint32_t(1)); }), Value((equal(element(q2_92432, 0.0), TX(1473)) ? (-49.0) : 27.0)), Value((equal(element(q2_92432, 0.0), TX(1473)) ? (-40.0) : 38.0)), SHINY_92426}; invoke(t209215, NM(1868), SITE(136495), t209216, uint32_t(4)); }); });
(void)({ const Value t209218 = P15_92424; ({ const Value t209219[] = {({ const Value t209220[] = {q2_92432}; call(G.s_4134, undefined, t209220, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t209218, NM(203), SITE(136496), t209219, uint32_t(4)); }); });
}
}
(void)({ const Value t209221 = P15_92424; ({ const Value t209222[] = {({ const Value t209223[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4138, undefined, t209223, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209221, NM(201), SITE(136497), t209222, uint32_t(2)); }); });
(void)({ const Value t209224 = P15_92424; ({ const Value t209225[] = {({ const Value t209226[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4138, undefined, t209226, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t209224, NM(203), SITE(136498), t209225, uint32_t(4)); }); });
(void)({ const Value t209227 = P15_92424; ({ const Value t209228[] = {({ const Value t209229[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4137, undefined, t209229, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209227, NM(201), SITE(136499), t209228, uint32_t(2)); }); });
(void)({ const Value t209230 = P15_92424; ({ const Value t209231[] = {({ const Value t209232[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4137, undefined, t209232, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t209230, NM(203), SITE(136500), t209231, uint32_t(4)); }); });
(void)({ const Value t209233 = P15_92424; ({ const Value t209234[] = {TX(9787), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t209233, NM(203), SITE(136501), t209234, uint32_t(4)); }); });
for (Walk t209235(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t209235.next();) { Value y_92433 = t209235.now();
(void)({ const Value t209236 = P15_92424; ({ const Value t209237[] = {({ const Value t209238[] = {Value((-31.0)), y_92433, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4138, undefined, t209238, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t209236, NM(201), SITE(136502), t209237, uint32_t(2)); }); });
}
Value H6_92427 = ({ const Value t209239[] = {TX(9788)}; call(G.m_4135, undefined, t209239, uint32_t(1)); });
(void)({ const Value t209240 = P15_92424; ({ const Value t209241[] = {H6_92427, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209240, NM(201), SITE(136503), t209241, uint32_t(2)); }); });
(void)({ const Value t209242 = P15_92424; ({ const Value t209243[] = {H6_92427, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t209242, NM(265), SITE(136504), t209243, uint32_t(4)); }); });
(void)({ const Value t209244 = P15_92424; ({ const Value t209245[] = {H6_92427, Value(0.4), TX(242), Value(0.8)}; invoke(t209244, NM(203), SITE(136505), t209245, uint32_t(4)); }); });
(void)({ const Value t209246 = P15_92424; ({ const Value t209247[] = {({ const Value t209248[] = {TX(9789)}; call(G.m_4135, undefined, t209248, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t209246, NM(203), SITE(136506), t209247, uint32_t(4)); }); });
(void)({ const Value t209249 = P15_92424; ({ const Value t209250[] = {({ const Value t209251[] = {TX(9790)}; call(G.m_4135, undefined, t209251, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209249, NM(201), SITE(136507), t209250, uint32_t(2)); }); });
for (Walk t209252(listed({Value((-1.0)), Value(1.0)})); t209252.next();) { Value k_92434 = t209252.now();
{
Value T5_92435 = ({ const Value t209253[] = {add(({ const Value t209256 = ({ const Value t209254 = listed({TX(9791), TX(9792), TX(9793), TX(9794), TX(9795), TX(9796), TX(9797), TX(9798), TX(9799), TX(9800)}); ({ const Value t209255[] = {Value(function(w15664, "", 1, {k_92434}, 2))}; invoke(t209254, NM(16), SITE(136508), t209255, uint32_t(1)); }); }); ({ const Value t209257[] = {TX(231)}; invoke(t209256, NM(17), SITE(136509), t209257, uint32_t(1)); }); }), TX(9689))}; call(G.s_4134, undefined, t209253, uint32_t(1)); });
(void)({ const Value t209258 = P15_92424; ({ const Value t209259[] = {T5_92435, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t209258, NM(201), SITE(136510), t209259, uint32_t(2)); }); });
(void)({ const Value t209260 = P15_92424; ({ const Value t209261[] = {T5_92435, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t209260, NM(203), SITE(136511), t209261, uint32_t(4)); }); });
(void)({ const Value t209262 = P15_92424; ({ const Value t209263[] = {T5_92435, Value(0.65), TX(2632), Value(1.0)}; invoke(t209262, NM(203), SITE(136512), t209263, uint32_t(4)); }); });
(void)({ const Value t209264 = P15_92424; ({ const Value t209265[] = {T5_92435, Value(0.22), TX(263), Value(0.7)}; invoke(t209264, NM(203), SITE(136513), t209265, uint32_t(4)); }); });
}
}
(void)({ const Value t209266 = P15_92424; ({ const Value t209267[] = {({ const Value t209268[] = {TX(9801)}; call(G.m_4135, undefined, t209268, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209266, NM(201), SITE(136514), t209267, uint32_t(2)); }); });
(void)({ const Value t209269 = P15_92424; ({ const Value t209270[] = {({ const Value t209271[] = {TX(9801)}; call(G.m_4135, undefined, t209271, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t209269, NM(203), SITE(136515), t209270, uint32_t(4)); }); });
(void)({ const Value t209272 = P15_92424; ({ const Value t209273[] = {({ const Value t209274[] = {TX(9802)}; call(G.m_4135, undefined, t209274, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209272, NM(201), SITE(136516), t209273, uint32_t(2)); }); });
for (Walk t209275(listed({Value(42.0), Value(57.0)})); t209275.next();) { Value x_92439 = t209275.now();
{
(void)({ const Value t209276 = P15_92424; ({ const Value t209277[] = {({ const Value t209278[] = {x_92439, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4138, undefined, t209278, uint32_t(5)); }), TX(242)}; invoke(t209276, NM(201), SITE(136517), t209277, uint32_t(2)); }); });
(void)({ const Value t209279 = P15_92424; ({ const Value t209280[] = {({ const Value t209281[] = {x_92439, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4138, undefined, t209281, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t209279, NM(203), SITE(136518), t209280, uint32_t(4)); }); });
{ double i_92440 = 0.0;
for (; (i_92440 < 4.0); (i_92440 = (i_92440 + 1.0))) {
(void)({ const Value t209283 = P15_92424; ({ const Value t209284[] = {glue({TX(260), Value((num(x_92439) - 6.0)), TX(1), ({ const Value t209285[] = {Value(((-27.6) + (i_92440 * 1.75)))}; call(G.n2_4132, undefined, t209285, uint32_t(1)); }), TX(9803)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209283, NM(203), SITE(136519), t209284, uint32_t(4)); }); });
} }
(void)({ const Value t209286 = P15_92424; ({ const Value t209287[] = {glue({TX(260), x_92439, TX(9804)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t209286, NM(203), SITE(136520), t209287, uint32_t(4)); }); });
}
}
Value S37_92428 = ({ const Value t209288[] = {TX(9805)}; call(G.s_4134, undefined, t209288, uint32_t(1)); });
(void)({ const Value t209289 = P15_92424; ({ const Value t209290[] = {S37_92428, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209289, NM(201), SITE(136521), t209290, uint32_t(2)); }); });
(void)({ const Value t209291 = P15_92424; ({ const Value t209292[] = {S37_92428, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t209291, NM(203), SITE(136522), t209292, uint32_t(4)); }); });
(void)({ const Value t209293 = P15_92424; ({ const Value t209294[] = {({ const Value t209295[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4138, undefined, t209295, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t209293, NM(201), SITE(136523), t209294, uint32_t(2)); }); });
(void)({ const Value t209296 = P15_92424; ({ const Value t209297[] = {({ const Value t209298[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4138, undefined, t209298, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t209296, NM(265), SITE(136524), t209297, uint32_t(4)); }); });
for (Walk t209299(({ const Value t209301 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t209301, NM(52), SITE(136525), nullptr, uint32_t(0)); })); t209299.next();) { const Value t209300 = listOf(t209299.now()); Value i_92441 = element(t209300, 0.0); Value y_92442 = element(t209300, 1.0);
(void)({ const Value t209302 = P15_92424; ({ const Value t209303[] = {glue({TX(9806), y_92442, TX(2590), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_92441)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t209302, NM(203), SITE(136526), t209303, uint32_t(4)); }); });
}
(void)({ const Value t209304 = P15_92424; ({ const Value t209305[] = {({ const Value t209306[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4137, undefined, t209306, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t209304, NM(201), SITE(136527), t209305, uint32_t(3)); }); });
(void)({ const Value t209307 = P15_92424; ({ const Value t209308[] = {({ const Value t209309[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4137, undefined, t209309, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t209307, NM(201), SITE(136528), t209308, uint32_t(2)); }); });
(void)({ const Value t209310 = P15_92424; ({ const Value t209311[] = {({ const Value t209312[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4137, undefined, t209312, uint32_t(3)); }), Value(0.7), TX(2632), Value(1.0)}; invoke(t209310, NM(203), SITE(136529), t209311, uint32_t(4)); }); });
for (Walk t209313(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t209313.next();) { Value x_92443 = t209313.now();
for (Walk t209314(listed({Value((-44.0)), Value((-46.6))})); t209314.next();) { Value y_92444 = t209314.now();
(void)({ const Value t209315 = P15_92424; ({ const Value t209316[] = {({ const Value t209317[] = {x_92443, y_92444, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4138, undefined, t209317, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t209315, NM(201), SITE(136530), t209316, uint32_t(2)); }); });
}
}
(void)({ const Value t209318 = P15_92424; ({ const Value t209319[] = {({ const Value t209320[] = {TX(9807)}; call(G.s_4134, undefined, t209320, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209318, NM(201), SITE(136531), t209319, uint32_t(2)); }); });
for (Walk t209321(listed({Value(41.0), Value(50.0), Value(59.0)})); t209321.next();) { Value x_92445 = t209321.now();
{
(void)({ const Value t209322 = P15_92424; ({ const Value t209323[] = {({ const Value t209324[] = {x_92445, Value((-53.6)), Value(3.0)}; call(G.ring4_4137, undefined, t209324, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209322, NM(201), SITE(136532), t209323, uint32_t(2)); }); });
(void)({ const Value t209325 = P15_92424; ({ const Value t209326[] = {({ const Value t209327[] = {x_92445, Value((-53.6)), Value(2.8)}; call(G.ring4_4137, undefined, t209327, uint32_t(3)); }), Value(0.9), TX(2632), Value(0.95)}; invoke(t209325, NM(203), SITE(136533), t209326, uint32_t(4)); }); });
(void)({ const Value t209328 = P15_92424; ({ const Value t209329[] = {glue({TX(260), x_92445, TX(9808)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t209328, NM(203), SITE(136534), t209329, uint32_t(4)); }); });
}
}
{ double x_92446 = 39.0;
for (; (x_92446 < 63.0); (void)(x_92446 = (x_92446 + 4.0))) {
(void)({ const Value t209331 = P15_92424; ({ const Value t209332[] = {({ const Value t209333[] = {Value(x_92446), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4138, undefined, t209333, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209331, NM(201), SITE(136535), t209332, uint32_t(2)); }); });
} }
(void)({ const Value t209334 = P15_92424; ({ const Value t209335[] = {({ const Value t209336[] = {TX(9809)}; call(G.s_4134, undefined, t209336, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209334, NM(201), SITE(136536), t209335, uint32_t(2)); }); });
(void)({ const Value t209337 = P15_92424; ({ const Value t209338[] = {({ const Value t209339[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4137, undefined, t209339, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t209337, NM(201), SITE(136537), t209338, uint32_t(2)); }); });
(void)({ const Value t209340 = P15_92424; ({ const Value t209341[] = {({ const Value t209342[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4137, undefined, t209342, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209340, NM(203), SITE(136538), t209341, uint32_t(4)); }); });
(void)({ const Value t209343 = P15_92424; ({ const Value t209344[] = {({ const Value t209345[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4137, undefined, t209345, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t209343, NM(265), SITE(136539), t209344, uint32_t(4)); }); });
for (Walk t209346(listed({Value(45.4), Value(50.0), Value(54.6)})); t209346.next();) { Value x_92447 = t209346.now();
(void)({ const Value t209347 = P15_92424; ({ const Value t209348[] = {glue({TX(260), x_92447, TX(9810)}), Value(1.1), TX(242), Value(1.0)}; invoke(t209347, NM(203), SITE(136540), t209348, uint32_t(4)); }); });
}
(void)({ const Value t209349 = P15_92424; ({ const Value t209350[] = {TX(9811), Value(1.1), TX(242), Value(1.0)}; invoke(t209349, NM(203), SITE(136541), t209350, uint32_t(4)); }); });
(void)({ const Value t209351 = P15_92424; ({ const Value t209352[] = {TX(9812), Value(1.1), TX(242), Value(1.0)}; invoke(t209351, NM(203), SITE(136542), t209352, uint32_t(4)); }); });
(void)({ const Value t209353 = P15_92424; ({ const Value t209354[] = {({ const Value t209355[] = {TX(9813)}; call(G.s_4134, undefined, t209355, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(263)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t209353, NM(1868), SITE(136543), t209354, uint32_t(4)); }); });
(void)({ const Value t209356 = P15_92424; ({ const Value t209357[] = {({ const Value t209358[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4138, undefined, t209358, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(263)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t209356, NM(1868), SITE(136544), t209357, uint32_t(4)); }); });
for (Walk t209359(listed({Value((-61.4)), Value((-65.2))})); t209359.next();) { Value y_92448 = t209359.now();
(void)({ const Value t209360 = P15_92424; ({ const Value t209361[] = {glue({TX(9814), y_92448, TX(9815)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t209360, NM(203), SITE(136545), t209361, uint32_t(4)); }); });
}
(void)({ const Value t209362 = P15_92424; ({ const Value t209363[] = {({ const Value t209364[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4137, undefined, t209364, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209362, NM(201), SITE(136546), t209363, uint32_t(2)); }); });
(void)({ const Value t209365 = P15_92424; ({ const Value t209366[] = {({ const Value t209367[] = {TX(9598)}; call(G.s_4134, undefined, t209367, uint32_t(1)); }), TX(242)}; invoke(t209365, NM(201), SITE(136547), t209366, uint32_t(2)); }); });
(void)({ const Value t209368 = P15_92424; ({ const Value t209369[] = {({ const Value t209370[] = {TX(9687)}; call(G.s_4134, undefined, t209370, uint32_t(1)); }), TX(242)}; invoke(t209368, NM(201), SITE(136548), t209369, uint32_t(2)); }); });
(void)({ const Value t209371 = P15_92424; ({ const Value t209372[] = {({ const Value t209373[] = {TX(9688)}; call(G.s_4134, undefined, t209373, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209371, NM(201), SITE(136549), t209372, uint32_t(2)); }); });
return undefined;
}
// rear 127996
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93111 = c[0]; 
(void)({ const Value t214366 = P15_93111; ({ const Value t214367[] = {({ const Value t214368[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t214368, uint32_t(4)); }), TX(242)}; invoke(t214366, NM(201), SITE(138257), t214367, uint32_t(2)); }); });
(void)({ const Value t214369 = P15_93111; ({ const Value t214370[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t214369, NM(582), SITE(138258), t214370, uint32_t(3)); }); });
(void)({ const Value t214371 = P15_93111; ({ const Value t214372[] = {({ const Value t214373[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4164, undefined, t214373, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t214371, NM(265), SITE(138259), t214372, uint32_t(4)); }); });
(void)({ const Value t214374 = P15_93111; ({ const Value t214375[] = {({ const Value t214376[] = {G.E60r_4201}; call(G.half2_4159, undefined, t214376, uint32_t(1)); })}; invoke(t214374, NM(201), SITE(138260), t214375, uint32_t(1)); }); });
(void)({ const Value t214377 = P15_93111; ({ const Value t214378[] = {({ const Value t214379[] = {G.E60r_4201}; call(G.half2_4159, undefined, t214379, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(1.0), TX(1857), Value(0.1)})})}; invoke(t214377, NM(265), SITE(138261), t214378, uint32_t(4)); }); });
(void)({ const Value t214380[] = {P15_93111, get(get(P15_93111, NM(142), SITE(138262)), NM(1097), SITE(138263)), Value(function(w15772, "", 0, {P15_93111}, 2))}; call(G.dress7_4169, undefined, t214380, uint32_t(3)); });
(void)({ const Value t214381 = P15_93111; ({ const Value t214382[] = {({ const Value t214383[] = {TX(10726)}; call(G.half2_4159, undefined, t214383, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214381, NM(265), SITE(138264), t214382, uint32_t(4)); }); });
(void)({ const Value t214384 = P15_93111; ({ const Value t214385[] = {({ const Value t214386[] = {TX(10727)}; call(G.arch2_4160, undefined, t214386, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t214384, NM(203), SITE(138265), t214385, uint32_t(4)); }); });
(void)({ const Value t214387 = P15_93111; ({ const Value t214388[] = {({ const Value t214389[] = {TX(10728)}; call(G.half2_4159, undefined, t214389, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t214387, NM(201), SITE(138266), t214388, uint32_t(3)); }); });
(void)({ const Value t214390 = P15_93111; ({ const Value t214391[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t214390, NM(614), SITE(138267), t214391, uint32_t(4)); }); });
(void)({ const Value t214392 = P15_93111; ({ const Value t214393[] = {({ const Value t214394[] = {TX(10729)}; call(G.shut_4161, undefined, t214394, uint32_t(1)); }), TX(242)}; invoke(t214392, NM(201), SITE(138268), t214393, uint32_t(2)); }); });
(void)({ const Value t214395 = P15_93111; ({ const Value t214396[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t214395, NM(786), SITE(138269), t214396, uint32_t(5)); }); });
(void)({ const Value t214397 = P15_93111; ({ const Value t214398[] = {({ const Value t214399[] = {TX(10730)}; call(G.shut_4161, undefined, t214399, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214397, NM(126), SITE(138270), t214398, uint32_t(2)); }); });
(void)({ const Value t214400 = P15_93111; ({ const Value t214401[] = {({ const Value t214402[] = {TX(10731)}; call(G.run4_4162, undefined, t214402, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t214400, NM(569), SITE(138271), t214401, uint32_t(4)); }); });
return undefined;
}
// N5 136054
Value w16095(const Call& c) { (void)c;     Value v_95094 = c[0]; 
return Value(num(({ const Value t228829 = v_95094; ({ const Value t228830[] = {Value(2.0)}; invoke(t228829, NM(194), SITE(143641), t228830, uint32_t(1)); }); })));
}
// draw 136399
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95387 = c[0]; Value L3_95388 = c[1]; Value X_95389 = c[2]; 
const Value t229448 = listOf(({ const Value t229447[] = {P15_95387, L3_95388, X_95389, made(SHAPE(2152), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4333, undefined, t229447, uint32_t(4)); })); Value x_95390 = element(t229448, 0.0); Value y_95391 = element(t229448, 1.0);
(void)({ const Value t229449[] = {P15_95387, ({ const Value t229450[] = {Value((num(x_95390) * 0.84)), Value(0.0), Value((num(x_95390) * 0.36)), Value((num(y_95391) - 2.0))}; call(G.between4_4344, undefined, t229450, uint32_t(4)); }), Value(0.0), y_95391, Value(0.08)}; call(G.raise_4336, undefined, t229449, uint32_t(5)); });
(void)({ const Value t229451[] = {P15_95387, ({ const Value t229452[] = {Value((num(x_95390) * 0.84)), Value(0.0), Value((num(x_95390) * 0.36)), Value((num(y_95391) - 2.0))}; call(G.two7_4342, undefined, t229452, uint32_t(4)); }), Value(0.34)}; call(G.fold_4335, undefined, t229451, uint32_t(3)); });
for (Walk t229453(listed({Value((-1.0)), Value(1.0)})); t229453.next();) { Value s2_95392 = t229453.now();
(void)({ const Value t229454[] = {P15_95387, listed({listed({Value(((num(s2_95392) * num(x_95390)) * 0.05)), Value((num(L3_95388) * 0.42))}), listed({Value(((num(s2_95392) * num(x_95390)) * 0.46)), Value((num(L3_95388) * 0.36))}), listed({Value(((num(s2_95392) * num(x_95390)) * 0.4)), Value((num(L3_95388) * 0.56))}), listed({Value(((num(s2_95392) * num(x_95390)) * 0.05)), Value((num(L3_95388) * 0.6))})}), made(SHAPE(2171), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4337, undefined, t229454, uint32_t(3)); });
}
(void)({ const Value t229455[] = {P15_95387, listed({listed({Value((num(x_95390) * 0.6)), Value((num(L3_95388) * 0.5))}), listed({Value((num(x_95390) * 0.8)), Value((num(L3_95388) * 0.42))}), listed({Value((num(x_95390) * 0.76)), Value((num(L3_95388) * 0.56))})}), made(SHAPE(2172), {Value(1.0), Value(0.3)})}; call(G.hole3_4337, undefined, t229455, uint32_t(3)); });
return undefined;
}
// mesh 136947
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_95787 = c[0]; Value data_95788 = c[1]; 
Value m3_95789 = made(SHAPE(525), {(G.ids_4367 = Value((num(G.ids_4367) + 1.0)))});
(void)({ const Value t230158 = self; ({ const Value t230159[] = {TX(1505), get(m3_95789, NM(50), SITE(144015)), kind3_95787, ((instanceOf(data_95788, global(NM(539), SITE(144017))) || ({ Value t230161 = get(data_95788, NM(3200), SITE(144018)); !equal(t230161, get(get(data_95788, NM(1695), SITE(144019)), NM(3200), SITE(144020))); })) ? ({ const Value t230160 = data_95788; invoke(t230160, NM(231), SITE(144016), nullptr, uint32_t(0)); }) : data_95788)}; invoke(t230158, NM(1007), SITE(144021), t230159, uint32_t(4)); }); });
return m3_95789;
}
// function 139287
Value w16444(const Call& c) { (void)c;   const Value was_96878 = c.fn->held_()[0]; const Value i_96876 = c.fn->held_()[1]; const Value v_96877 = c.fn->held_()[2];  Value q2_96881 = c[0]; Value n3_96882 = c[1]; 
return ({ const Value t233151 = global(NM(51), SITE(146708)); ({ const Value t233152[] = {({ const Value t233153 = element(was_96878, n3_96882); truthy(t233153) ? t233153 : Value(object()); }), element(q2_96881, 3.0), made(SHAPE(2219), {Value(({ Value t233155 = ({ Value t233154 = get(i_96876, NM(113), SITE(146709)); add(t233154, element(q2_96881, 1.0)); }); (num(t233155) - num(get(v_96877, NM(78), SITE(146710)))); })), get(v_96877, NM(114), SITE(146711)), add(Value((num(get(v_96877, NM(140), SITE(146712))) * 8.0)), n3_96882), Value(0.0), ({ const Value t233156 = get(element(q2_96881, 3.0), NM(892), SITE(146713)); truthy(t233156) ? t233156 : Value(1.0); })})}; invoke(t233151, NM(453), SITE(146714), t233152, uint32_t(3)); }); });
}
// function 139425
Value w16462(const Call& c) { (void)c;   const Value l_96989 = c.fn->held_()[0]; const Value blow3_96995 = c.fn->held_()[1]; const double green4_96997 = num(c.fn->held_()[2]); const Value L3_96977 = c.fn->held_()[3];  Value c2_97010 = c[0]; Value i_97011 = c[1]; 
return ({ const Value t233428 = l_96989; ({ const Value t233429[] = {listed({add(TX(2462), i_97011), Value(((0.0015 + (0.012 * num(blow3_96995))) * green4_96997)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t233430 = L3_96977; ({ const Value t233431[] = {c2_97010}; invoke(t233430, NM(296), SITE(146990), t233431, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t233428, NM(2), SITE(146991), t233429, uint32_t(1)); }); });
}
// behind_ 140017
Value w16502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97199 = c[0]; Value L3_97200 = c[1]; Value s2_97201 = c[2]; Value tar5_97202 = c[3]; Value visible_97203 = c[4]; 
if (truthy(({ const Value t233837 = get(get(K_97199, NM(150), SITE(147285)), NM(278), SITE(147286)); truthy(t233837) ? t233837 : ({ Value t233835; t233835 = ({ const Value t233836 = get(get(self, NM(4), SITE(147287)), NM(1810), SITE(147288)); if (t233836.none()) goto L233834; get(t233836, NM(278), SITE(147289)); }); L233834: t233835; }); }))) {
return made(SHAPE(1478), {Value(1.0)});
}
const Value t233840 = listOf(({ const Value t233838 = get(self, NM(4), SITE(147290)); ({ const Value t233839[] = {s2_97201}; invoke(t233838, NM(426), SITE(147291), t233839, uint32_t(1)); }); })); Value a2_97204 = element(t233840, 0.0); Value b_97205 = element(t233840, 1.0); Value t_97206 = element(t233840, 2.0); Value RG_97207 = get(get(get(self, NM(4), SITE(147292)), NM(79), SITE(147293)), NM(418), SITE(147294)); Value F6_97209 = get(get(get(self, NM(338), SITE(147295)), NM(3364), SITE(147296)), NM(3412), SITE(147297)); Value snow2_97210 = listed({Value((num(element(F6_97209, 0.0)) * 255.0)), Value((num(element(F6_97209, 1.0)) * 255.0)), Value((num(element(F6_97209, 2.0)) * 255.0))}); double mist5_97211 = (0.75 * (1.0 - num(({ const Value t233841[] = {visible_97203, Value(80.0), Value(1500.0)}; call(G.ease_258, undefined, t233841, uint32_t(3)); })))); Value mixc17_97213 = get(K_97199, NM(263), SITE(147298)); Value g_97214 = ({ const Value t233842[] = {f16503(element(RG_97207, a2_97204), K_97199), f16503(element(RG_97207, b_97205), K_97199), t_97206}; call(mixc17_97213, undefined, t233842, uint32_t(3)); });
return made(SHAPE(2223), {({ const Value t233843[] = {({ const Value t233844 = L3_97200; ({ const Value t233845[] = {Value(0.0), Value(16.0)}; invoke(t233844, NM(346), SITE(147299), t233845, uint32_t(2)); }); }), get(L3_97200, NM(302), SITE(147300)), Value((mist5_97211 * 0.6))}; call(mixc17_97213, undefined, t233843, uint32_t(3)); }), ({ const Value t233846 = get(L3_97200, NM(302), SITE(147301)); invoke(t233846, NM(231), SITE(147302), nullptr, uint32_t(0)); }), f16504(({ const Value t233847[] = {({ const Value t233848 = L3_97200; ({ const Value t233849[] = {g_97214}; invoke(t233848, NM(296), SITE(147303), t233849, uint32_t(1)); }); }), snow2_97210, Value((0.94 * num(element(F6_97209, 3.0))))}; call(mixc17_97213, undefined, t233847, uint32_t(3)); }), (0.08 + (mist5_97211 * 0.8)), K_97199, L3_97200), f16504(({ const Value t233850[] = {({ const Value t233851 = L3_97200; ({ const Value t233852[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t233851, NM(296), SITE(147304), t233852, uint32_t(1)); }); }), snow2_97210, Value(({ double t233853 = (0.8 * num(tar5_97202)); (t233853 * (less(element(F6_97209, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_97213, undefined, t233850, uint32_t(3)); }), (0.05 + (mist5_97211 * 0.7)), K_97199, L3_97200)});
}
// function 140034
Value w16511(const Call& c) { (void)c;   const double k__97230 = num(c.fn->held_()[0]); const Value S37_97231 = c.fn->held_()[1]; const Value o_97237 = c.fn->held_()[2];  Value v_97238 = c[0]; Value i_97239 = c[1]; 
return Value(({ double t233898 = (num(v_97238) * (1.0 - (0.6 * k__97230))); (t233898 + ({ double t233897 = (k__97230 * num(element(S37_97231, i_97239))); (t233897 * (0.45 + ((0.55 * num(element(o_97237, i_97239))) / 230.0))); })); }));
}
// one9 140528
Value f16561(Value i_97494, Value gl_97486, Value lit7_97482) { 
(void)({ const Value t234935 = gl_97486; ({ const Value t234936[] = {get(i_97494, NM(152), SITE(148267))}; invoke(t234935, NM(959), SITE(148268), t234936, uint32_t(1)); }); });
(void)({ const Value t234937 = gl_97486; ({ const Value t234938[] = {TX(3085), (truthy(({ const Value t234941 = get(i_97494, NM(224), SITE(148270)); !truthy(t234941) ? t234941 : Value(less(element(get(i_97494, NM(224), SITE(148271)), 0.0), Value(0.0), 3)); })) ? ({ const Value t234939 = lit7_97482; ({ const Value t234940[] = {Value(function(w16562, "", 2, {i_97494}, 2))}; invoke(t234939, NM(16), SITE(148269), t234940, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t234937, NM(199), SITE(148272), t234938, uint32_t(2)); }); });
(void)({ const Value t234942 = gl_97486; ({ const Value t234943[] = {get(i_97494, NM(472), SITE(148273))}; invoke(t234942, NM(333), SITE(148274), t234943, uint32_t(1)); }); });
return undefined;
}
// door 141326
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98123 = c[0]; 
(void)({ const Value t236307 = D10_98123; ({ const Value t236308[] = {({ const Value t236309 = D10_98123; ({ const Value t236310[] = {Value(0.0), Value(60.0)}; invoke(t236309, NM(1206), SITE(149234), t236310, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236307, NM(265), SITE(149235), t236308, uint32_t(2)); }); });
(void)({ const Value t236311 = D10_98123; ({ const Value t236312[] = {TX(13656), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t236311, NM(201), SITE(149236), t236312, uint32_t(2)); }); });
(void)({ const Value t236313 = D10_98123; ({ const Value t236314[] = {TX(13657), Value(0.4), TX(242), Value(0.7)}; invoke(t236313, NM(203), SITE(149237), t236314, uint32_t(4)); }); });
(void)({ const Value t236315 = D10_98123; ({ const Value t236316[] = {({ const Value t236317 = D10_98123; ({ const Value t236318[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t236317, NM(112), SITE(149238), t236318, uint32_t(5)); }); }), TX(242)}; invoke(t236315, NM(201), SITE(149239), t236316, uint32_t(2)); }); });
(void)({ const Value t236319 = D10_98123; ({ const Value t236320[] = {({ const Value t236321 = D10_98123; ({ const Value t236322[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t236321, NM(112), SITE(149240), t236322, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(1.3)}; invoke(t236319, NM(201), SITE(149241), t236320, uint32_t(4)); }); });
Value I2_98124 = TX(13658);
(void)({ const Value t236323 = D10_98123; ({ const Value t236324[] = {I2_98124, Value(0.4), TX(242), Value(0.6)}; invoke(t236323, NM(48), SITE(149242), t236324, uint32_t(4)); }); });
(void)({ const Value t236325 = D10_98123; ({ const Value t236326[] = {I2_98124, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t236325, NM(265), SITE(149243), t236326, uint32_t(2)); }); });
(void)({ const Value t236327 = D10_98123; ({ const Value t236328[] = {TX(13659), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t236327, NM(201), SITE(149244), t236328, uint32_t(4)); }); });
(void)({ const Value t236329 = D10_98123; ({ const Value t236330[] = {TX(13660), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t236329, NM(203), SITE(149245), t236330, uint32_t(5)); }); });
(void)({ const Value t236331 = D10_98123; ({ const Value t236332[] = {TX(13661), Value(0.5), TX(242), Value(0.6)}; invoke(t236331, NM(203), SITE(149246), t236332, uint32_t(4)); }); });
(void)({ const Value t236333[] = {D10_98123, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4537, undefined, t236333, uint32_t(5)); });
return undefined;
}
// constructor 143128
Value w16794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238635 = ({ const Value t238634[] = {Value((G.N6_4582 * 6.0))}; construct(global(NM(539), SITE(150703)), t238634, uint32_t(1)); }); set(self, NM(900), t238635, SITE(150704)); t238635; });
(void)({ const double t238636 = 0.0; set(self, NM(145), Value(t238636), SITE(150705)); t238636; });
(void)({ const double t238637 = 0.0; set(self, NM(2782), Value(t238637), SITE(150706)); t238637; });
(void)({ const double t238638 = 0.0; set(self, NM(54), Value(t238638), SITE(150707)); t238638; });
(void)({ const double t238639 = 0.0; set(self, NM(958), Value(t238639), SITE(150708)); t238639; });
(void)({ const double t238640 = 0.0; set(self, NM(486), Value(t238640), SITE(150709)); t238640; });
(void)({ const double t238641 = 0.0; set(self, NM(519), Value(t238641), SITE(150710)); t238641; });
return self;
}
// function 143711
Value w16838(const Call& c) { (void)c;     Value b_98838 = c[0]; Value n3_98839 = c[1]; 
return ({ Arr* t239042 = array(2); spread(t239042, ({ const Value t239043 = b_98838; ({ const Value t239044[] = {Value(function(w16839, "", 1, {}, 2))}; invoke(t239043, NM(16), SITE(151006), t239044, uint32_t(1)); }); })); t239042->push(n3_98839); Value{t239042}; });
}
// options 144527
Value w16900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_99052 = c[0]; 
if (({ Value t239568 = get(o_99052, NM(448), SITE(151248)); !equal(t239568, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t239569 = get(o_99052, NM(448), SITE(151249)); set(self, NM(448), t239569, SITE(151250)); t239569; });
if (!truthy(get(self, NM(448), SITE(151251)))) {
(void)({ const Value t239570 = self; invoke(t239570, NM(1671), SITE(151252), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// X 147880
double f17143(Value m3_100810, double P15_100803, Value FIN_100798, Value end_100797, double W9_100804) { Globals& G = *now_; 
return (P15_100803 + ((less(m3_100810, FIN_100798, 2) ? (num(({ const Value t245072[] = {Value((num(m3_100810) / num(FIN_100798)))}; call(G.clamp22_4712, undefined, t245072, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t245073[] = {Value(({ double t245074 = (num(m3_100810) - num(FIN_100798)); (t245074 / (num(end_100797) - num(FIN_100798))); }))}; call(G.clamp22_4712, undefined, t245073, uint32_t(1)); })) * 0.2))) * W9_100804));
}
// function 148128
Value w17164(const Call& c) { (void)c;     Value c2_100882 = c[0]; 
return Value(equal(get(get(c2_100882, NM(1206), SITE(156447)), NM(3636), SITE(156448)), Value(12.0)));
}
// function 148645
Value w17249(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101065 = c.fn->held_()[0]; const Value s2_101063 = c.fn->held_()[1];  Value r_101076 = c[0]; Value g_101077 = c[1]; 
return ({ const Value t245880[] = {add(TX(1457), g_101077), glue({({ const Value t245881 = G.U_21; ({ const Value t245882[] = {Value(((((num(get(s2_101063, NM(1919), SITE(157136))) * M_PI) / 30.0) / num(r_101076)) * 3.6))}; invoke(t245881, NM(187), SITE(157137), t245882, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(157138))})}; call(o_101065, undefined, t245880, uint32_t(2)); });
}
// function 149558
Value w17317(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101274 = c[0]; 
return Value(((num(get(self, NM(152), SITE(157989))) - num(t_101274)) < 60.0));
}
// lim3 149931
Value w17371(const Call& c) { (void)c;     Value x_101445 = c[0]; Value t247460 = c[1]; if (t247460.undef()) t247460 = Value(0.0); Value a2_101446 = t247460; Value t247461 = c[2]; if (t247461.undef()) t247461 = Value(1.0); Value b_101447 = t247461; 
return (less(x_101445, a2_101446, 0) ? a2_101446 : (less(x_101445, b_101447, 1) ? b_101447 : x_101445));
}
// function 150020
Value w17449(const Call& c) { Globals& G = *now_; (void)c;     Value e_101534 = c[0]; 
return Value(({ Value t248042 = ({ const Value t248039[] = {e_101534, TX(14210), TX(1991)}; call(G.at13_4799, undefined, t248039, uint32_t(3)); }); (num(t248042) * ({ double t248041 = ({ double t248040 = (num(get(e_101534, NM(3762), SITE(158939))) * 1.5); (t248040 + (num(get(e_101534, NM(3763), SITE(158940))) * 1.2)); }); (t248041 + (0.12 * num(get(e_101534, NM(292), SITE(158941))))); })); }));
}
// function 150064
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value e_101575 = c[0]; 
return Value(({ double t248292 = ({ double t248290 = ({ Value t248287 = ({ const Value t248284 = e_101575; ({ const Value t248285[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t248284, NM(421), SITE(159064), t248285, uint32_t(3)); }); }); (num(t248287) * num(({ Value t248286 = get(e_101575, NM(351), SITE(159065)); add(t248286, Value((0.5 * num(get(e_101575, NM(3763), SITE(159066)))))); }))); }); (t248290 * num(({ const Value t248288 = e_101575; ({ const Value t248289[] = {TX(3416), TX(233), TX(214)}; invoke(t248288, NM(54), SITE(159067), t248289, uint32_t(3)); }); }))); }); (t248292 * num(({ const Value t248291[] = {get(e_101575, NM(134), SITE(159068)), Value(11.0), Value(16.0)}; call(G.up3_4797, undefined, t248291, uint32_t(3)); }))); }));
}
// function 150079
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value e_101588 = c[0]; 
return Value((({ Value t248401 = (equal(get(e_101588, NM(79), SITE(159114)), TX(34)) ? ({ const Value t248393 = e_101588; ({ const Value t248394[] = {TX(233), TX(61)}; invoke(t248393, NM(54), SITE(159111), t248394, uint32_t(2)); }); }) : (equal(get(e_101588, NM(79), SITE(159113)), TX(2488)) ? ({ const Value t248398 = ({ const Value t248395 = e_101588; ({ const Value t248396[] = {TX(233)}; invoke(t248395, NM(54), SITE(159112), t248396, uint32_t(1)); }); }); truthy(t248398) ? t248398 : ({ const Value t248397[] = {e_101588, TX(14219)}; call(G.at13_4799, undefined, t248397, uint32_t(2)); }); }) : ({ const Value t248399[] = {e_101588, TX(8168), TX(14225), TX(2122)}; call(G.at13_4799, undefined, t248399, uint32_t(4)); }))); (num(t248401) * num(({ const Value t248400[] = {e_101588, Value(1.8), Value(4.0)}; call(G.airy_4804, undefined, t248400, uint32_t(3)); }))); }) * 0.8));
}
// function 150114
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value e_101622 = c[0]; 
return Value((({ Value t248707 = ({ const Value t248704[] = {e_101622, TX(8611), TX(7513)}; call(G.at13_4799, undefined, t248704, uint32_t(3)); }); (num(t248707) * num(({ const Value t248705 = e_101622; ({ const Value t248706[] = {Value(6.0), Value(14.0)}; invoke(t248705, NM(404), SITE(159236), t248706, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150161
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value e_101666 = c[0]; 
return Value(({ Value t248903 = ({ const Value t248901[] = {e_101666}; call(G.eve5_4815, undefined, t248901, uint32_t(1)); }); (num(t248903) * num(({ const Value t248902[] = {e_101666}; call(G.dry5_4813, undefined, t248902, uint32_t(1)); }))); }));
}
// function 150173
Value w17585(const Call& c) { (void)c;     Value e_101673 = c[0]; 
return Value(1.0);
}
// function 150307
Value w17667(const Call& c) { (void)c;     Value e_101760 = c[0]; 
return Value((({ Value t249428 = ({ Value t249424 = get(e_101760, NM(351), SITE(159608)); add(t249424, Value((0.5 * num(get(e_101760, NM(3762), SITE(159609)))))); }); (num(t249428) * num(({ Value t249427 = ({ const Value t249425 = e_101760; ({ const Value t249426[] = {TX(97), TX(1991)}; invoke(t249425, NM(54), SITE(159610), t249426, uint32_t(2)); }); }); add(t249427, Value((0.5 * double(equal(get(e_101760, NM(403), SITE(159611)), TX(14213)))))); }))); }) * 0.55));
}
// function 151103
Value w17831(const Call& c) { (void)c;     Value v_102171 = c[0]; 
return made(SHAPE(2389), {get(get(v_102171, NM(253), SITE(161113)), NM(187), SITE(161114)), get(get(v_102171, NM(253), SITE(161115)), NM(3789), SITE(161116))});
}
// function 152671
Value w18037(const Call& c) { (void)c;   const Value N8_102919 = c.fn->held_()[0]; Box* who4_102917 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_102930 = c[0]; 
return Value(!truthy(element(element(N8_102919, who4_102917->v), c2_102930)));
}
// function 152733
Value w18059(const Call& c) { (void)c;     Value c2_102979 = c[0]; 
return listed({TX(1857), c2_102979});
}
// function 152733
Value w18060(const Call& c) { (void)c;   const Value o_102972 = c.fn->held_()[0];  Value c2_102980 = c[0]; 
return listed({o_102972, c2_102980});
}
// step 152901
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103044 = c[0]; Value dt_103045 = c[1]; 
Value v_103046 = (equal(get(get(self, NM(2065), SITE(163656)), NM(57), SITE(163657)), TX(144)) ? Value(0.0) : ({ const Value t254053 = get(t_103044, NM(1438), SITE(163655)); !t254053.none() ? t254053 : Value(0.0); })); double spin_103047 = (equal(get(get(self, NM(2065), SITE(163659)), NM(57), SITE(163660)), TX(144)) ? 0.0 : Jmax(0.0, ((num(({ const Value t254054 = get(t_103044, NM(2621), SITE(163658)); truthy(t254054) ? t254054 : Value(0.0); })) / 3.6) - std::fabs(num(v_103046)))));
(void)({ const Value t254055 = self; const Value t254057 = get(t254055, NM(153), SITE(163661)); const Value t254058 = add(t254057, dt_103045); set(t254055, NM(153), t254058, SITE(163662)); t254058; });
(void)({ const Value t254059 = self; const Value t254061 = get(t254059, NM(110), SITE(163663)); const Value t254062 = add(t254061, Value((num(v_103046) * num(dt_103045)))); set(t254059, NM(110), t254062, SITE(163664)); t254062; });
(void)({ const double t254063 = std::fabs(num(v_103046)); set(self, NM(940), Value(t254063), SITE(163665)); t254063; });
(void)({ const Value t254064 = self; const Value t254066 = get(t254064, NM(521), SITE(163666)); const Value t254067 = add(t254066, Value(({ double t254070 = ({ Value t254069 = ({ const Value t254068[] = {Value((num(get(self, NM(940), SITE(163667))) / 30.0))}; call(G.clamp23_4874, undefined, t254068, uint32_t(1)); }); (num(t254069) - num(get(self, NM(521), SITE(163668)))); }); (t254070 * Jmin(1.0, (num(dt_103045) * 0.9))); }))); set(t254064, NM(521), t254067, SITE(163669)); t254067; });
(void)({ const Value t254071 = self; const Value t254073 = get(t254071, NM(1720), SITE(163670)); const Value t254074 = add(t254073, Value((({ double t254075 = (2.0 + (34.0 * num(get(self, NM(521), SITE(163671))))); (t254075 * (less(get(self, NM(521), SITE(163672)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_103045)))); set(t254071, NM(1720), t254074, SITE(163673)); t254074; });
{
Value b_103054 = ({ const Value t254076[] = {Value((num(get(self, NM(521), SITE(163674))) * 1.5))}; call(G.clamp23_4874, undefined, t254076, uint32_t(1)); });
(void)({ const Value t254079 = ({ Value t254078 = ({ const Value t254077 = get(self, NM(968), SITE(163675)); truthy(t254077) ? t254077 : Value(0.0); }); add(t254078, Value(((9.0 * num(b_103054)) * num(dt_103045)))); }); set(self, NM(968), t254079, SITE(163676)); t254079; });
(void)({ const Value t254082 = ({ Value t254081 = ({ const Value t254080 = get(self, NM(3861), SITE(163677)); truthy(t254080) ? t254080 : Value(0.0); }); add(t254081, Value(((7.0 + (15.0 * num(b_103054))) * num(dt_103045)))); }); set(self, NM(3861), t254082, SITE(163678)); t254082; });
}
Value push_103048 = ({ const Value t254083[] = {Value((Jmax(0.0, num(({ const Value t254084 = get(t_103044, NM(2), SITE(163679)); truthy(t254084) ? t254084 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4874, undefined, t254083, uint32_t(1)); });
(void)({ const Value t254085 = self; const Value t254087 = get(t254085, NM(611), SITE(163680)); const Value t254088 = add(t254087, Value(({ double t254089 = (num(push_103048) - num(get(self, NM(611), SITE(163681)))); (t254089 * Jmin(1.0, (num(dt_103045) * 6.0))); }))); set(t254085, NM(611), t254088, SITE(163682)); t254088; });
(void)({ const Value t254090 = self; const Value t254092 = get(t254090, NM(239), SITE(163683)); const Value t254093 = add(t254092, Value(({ double t254098 = ({ Value t254097 = ({ const Value t254094[] = {Value((({ Value t254096 = ({ const Value t254095 = get(t_103044, NM(1916), SITE(163684)); truthy(t254095) ? t254095 : Value(0.0); }); (num(t254096) * (less(get(self, NM(940), SITE(163685)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4874, undefined, t254094, uint32_t(1)); }); (num(t254097) - num(get(self, NM(239), SITE(163686)))); }); (t254098 * Jmin(1.0, (num(dt_103045) / (less(get(t_103044, NM(1916), SITE(163687)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t254090, NM(239), t254093, SITE(163688)); t254093; });
Value want_103049 = (equal(get(get(self, NM(2065), SITE(163690)), NM(57), SITE(163691)), TX(144)) ? Value(0.0) : ({ const Value t254099[] = {Value((num(({ const Value t254100 = get(t_103044, NM(2), SITE(163689)); truthy(t254100) ? t254100 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4874, undefined, t254099, uint32_t(3)); })); double n3_103050 = Jmax(1.0, std::ceil((num(dt_103045) / 0.004))); double e_103051 = (num(dt_103045) / n3_103050);
{ double i_103055 = 0.0;
for (; (i_103055 < n3_103050); (i_103055 = (i_103055 + 1.0))) {
{
(void)({ const Value t254102 = self; const Value t254104 = get(t254102, NM(556), SITE(163692)); const Value t254105 = add(t254104, Value((({ double t254106 = ((num(want_103049) - num(get(self, NM(54), SITE(163693)))) * 380.0); (t254106 - (num(get(self, NM(556), SITE(163694))) * 11.0)); }) * e_103051))); set(t254102, NM(556), t254105, SITE(163695)); t254105; });
(void)({ const Value t254107 = self; const Value t254109 = get(t254107, NM(54), SITE(163696)); const Value t254110 = add(t254109, Value((num(get(self, NM(556), SITE(163697))) * e_103051))); set(t254107, NM(54), t254110, SITE(163698)); t254110; });
}
} }
(void)({ const Value t254111 = v_103046; set(get(self, NM(2065), SITE(163699)), NM(3542), t254111, SITE(163700)); t254111; });
(void)({ Value t254113 = get(self, NM(2065), SITE(163702)); ({ const bool t254112 = less(get(self, NM(940), SITE(163701)), Value(0.5), 1); set(t254113, NM(1479), Value(t254112), SITE(163703)); t254112; }); });
(void)({ Value t254115 = get(self, NM(2065), SITE(163705)); ({ const double t254114 = (num(get(self, NM(521), SITE(163704))) * 6.5); set(t254115, NM(3565), Value(t254114), SITE(163706)); t254114; }); });
(void)({ const Value t254116 = get(self, NM(2065), SITE(163707)); ({ const Value t254117[] = {({ Obj* t254118 = object(7); copyInto(t254118, t_103044); t254118->put(NM(1904), Value(0.0)); t254118->put(NM(1438), Value(0.0)); t254118->put(NM(2621), Value((spin_103047 * 3.6))); t254118->put(NM(265), ({ const Value t254119[] = {Value((num(({ const Value t254120 = get(t_103044, NM(2), SITE(163708)); truthy(t254120) ? t254120 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4874, undefined, t254119, uint32_t(3)); })); t254118->put(NM(1018), Value(0.0)); t254118->put(NM(1820), Value(0.0)); Value{t254118}; }), dt_103045, ({ Value t254122 = get(({ Value t254121 = G.ART_1559; element(t254121, get(self, NM(140), SITE(163709))); }), NM(575), SITE(163710)); add(t254122, get(self, NM(54), SITE(163711))); })}; invoke(t254116, NM(423), SITE(163712), t254117, uint32_t(3)); }); });
bool full_103052 = (((less(({ const Value t254124 = ({ const Value t254123 = get(t_103044, NM(588), SITE(163713)); !t254123.none() ? t254123 : get(t_103044, NM(2712), SITE(163714)); }); !t254124.none() ? t254124 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2065), SITE(163715)), NM(57), SITE(163716)), TX(144)) || (less(get(t_103044, NM(38), SITE(163717)), Value(0.0), 1) && (spin_103047 < 4.0)))) && !less(get(t_103044, NM(2454), SITE(163718)), Value(0.0), 1)) && less(get(t_103044, NM(2390), SITE(163719)), Value(0.0), 1));
if (full_103052) {
{
if (!truthy(get(self, NM(553), SITE(163720)))) {
{
if (less(lengthOf(({ const Value t254125 = get(self, NM(2268), SITE(163721)); ({ const Value t254126[] = {Value(function(w18087, "", 1, {}, 2))}; invoke(t254125, NM(53), SITE(163722), t254126, uint32_t(1)); }); }), SITE(163723)), Value(10.0), 1)) {
(void)({ const Value t254127 = get(self, NM(2268), SITE(163724)); set(self, NM(1307), t254127, SITE(163725)); t254127; });
}
(void)({ const Value t254128 = Value(array()); set(self, NM(2268), t254128, SITE(163726)); t254128; });
}
}
(void)({ const Value t254129 = (truthy(get(self, NM(553), SITE(163728))) ? add(get(self, NM(2372), SITE(163727)), dt_103045) : Value(0.0)); set(self, NM(2372), t254129, SITE(163729)); t254129; });
double n4_103056 = Jround((num(get(t_103044, NM(0), SITE(163730))) / 100.0));
if ((less(get(t_103044, NM(1916), SITE(163731)), Value(0.0), 1) && less(get(self, NM(2372), SITE(163732)), Value(0.3), 1))) {
(void)({ Value t254132 = get(self, NM(2268), SITE(163737)); ({ const Value t254131 = (truthy(element(get(self, NM(2268), SITE(163736)), n4_103056)) ? Value(({ double t254130 = (num(element(get(self, NM(2268), SITE(163733)), n4_103056)) * 0.7); (t254130 + (num(get(t_103044, NM(1916), SITE(163734))) * 0.3)); })) : get(t_103044, NM(1916), SITE(163735))); put(t254132, Value(n4_103056), t254131); t254131; }); });
}
}
}
(void)({ const bool t254133 = full_103052; set(self, NM(553), Value(t254133), SITE(163738)); t254133; });
(void)({ const double t254135 = ((less(get(t_103044, NM(2390), SITE(163740)), Value(0.0), 1) && (full_103052 || ({ Value t254134 = get(t_103044, NM(0), SITE(163741)); less(t254134, Value((num(get(t_103044, NM(1919), SITE(163742))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3780), SITE(163739))) - num(dt_103045)))); set(self, NM(3780), Value(t254135), SITE(163743)); t254135; });
Value m3_103053 = get(self, NM(1692), SITE(163744));
(void)({ const Value t254136 = m3_103053; const Value t254138 = get(t254136, NM(152), SITE(163745)); const double t254139 = (num(t254138) - num(dt_103045)); set(t254136, NM(152), Value(t254139), SITE(163746)); t254139; });
(void)({ const Value t254140 = self; ({ const Value t254141[] = {t_103044, dt_103045}; invoke(t254140, NM(3862), SITE(163747), t254141, uint32_t(2)); }); });
(void)({ const Value t254142 = self; ({ const Value t254143[] = {t_103044, dt_103045}; invoke(t254142, NM(3863), SITE(163748), t254143, uint32_t(2)); }); });
if (((!truthy(get(m3_103053, NM(1592), SITE(163749))) && !truthy(lengthOf(get(m3_103053, NM(595), SITE(163750)), SITE(163751)))) && less(get(m3_103053, NM(152), SITE(163752)), Value(0.0), 2))) {
{
(void)({ const Value t254146 = (truthy(get(self, NM(898), SITE(163754))) ? TX(910) : (less(get(self, NM(940), SITE(163753)), Value(12.0), 1) ? ({ const Value t254144[] = {listed({TX(856), TX(1045), TX(102), TX(3987)})}; call(G.any_4883, undefined, t254144, uint32_t(1)); }) : ({ const Value t254145[] = {listed({TX(1045), TX(102), TX(856), TX(3987), TX(715), TX(102), TX(1092)})}; call(G.any_4883, undefined, t254145, uint32_t(1)); }))); set(m3_103053, NM(143), t254146, SITE(163755)); t254146; });
(void)({ const double t254147 = (truthy(get(self, NM(898), SITE(163756))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_103053, NM(152), Value(t254147), SITE(163757)); t254147; });
(void)({ const bool t254148 = false; set(self, NM(898), Value(t254148), SITE(163758)); t254148; });
}
}
if (truthy(({ const Value t254152 = ({ const Value t254151 = ({ const bool t254149 = !full_103052; !t254149 ? Value(t254149) : lengthOf(get(self, NM(2268), SITE(163759)), SITE(163760)); }); !truthy(t254151) ? t254151 : Value(({ Value t254150 = get(t_103044, NM(0), SITE(163761)); less(t254150, Value((num(get(t_103044, NM(1919), SITE(163762))) * 0.9)), 1); })); }); !truthy(t254152) ? t254152 : Value(!truthy(get(self, NM(2408), SITE(163763)))); }))) {
{
(void)({ const bool t254154 = ({ const bool t254153 = true; set(self, NM(2408), Value(t254153), SITE(163764)); t254153; }); set(self, NM(898), Value(t254154), SITE(163765)); t254154; });
(void)({ const double t254155 = Jmin(num(get(m3_103053, NM(152), SITE(163766))), 0.6); set(m3_103053, NM(152), Value(t254155), SITE(163767)); t254155; });
}
}
if (full_103052) {
(void)({ const bool t254156 = false; set(self, NM(2408), Value(t254156), SITE(163768)); t254156; });
}
return undefined;
}
// marta 153092
Value w18097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103111 = c[0]; 
const Value t254312 = get(self, NM(187), SITE(163975)); needObject(t254312); Value k_103112 = get(t254312, NM(163), SITE(163976)); Value X_103113 = get(t254312, NM(113), SITE(163977)); Value g_103114 = get(get(self, NM(187), SITE(163978)), NM(8), SITE(163979)); Value m3_103115 = get(self, NM(1692), SITE(163980)); bool home2_103116 = (!truthy(lengthOf(get(m3_103115, NM(595), SITE(163981)), SITE(163982))) && !truthy(get(m3_103115, NM(110), SITE(163983)))); Value a2_103117 = ({ const Value t254313[] = {get(m3_103115, NM(7), SITE(163984))}; call(X_103113, undefined, t254313, uint32_t(1)); }); double y_103118 = (num(g_103114) - (truthy(get(m3_103115, NM(2536), SITE(163985))) ? 0.0 : (0.03 * num(k_103112)))); bool pad3_103119 = (equal(get(m3_103115, NM(143), SITE(163986)), TX(102)) && home2_103116); bool on13_103120 = less(get(self, NM(3780), SITE(163987)), Value(0.0), 1);
(void)({ double t254314 = (0.3 * num(k_103112)); double t254315 = Jmax(2.0, (0.06 * num(k_103112))); f1852(x_103111, a2_103117, Value(y_103118), Value(t254314), Value(t254315), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t254318 = (num(k_103112) * 0.98); f586(x_103111, a2_103117, Value(y_103118), Value(t254318), ({ Obj* t254316 = object(8); t254316->put(NM(143), (pad3_103119 ? TX(70) : (equal(get(m3_103115, NM(143), SITE(163989)), TX(3987)) ? TX(565) : get(m3_103115, NM(143), SITE(163988))))); t254316->put(NM(144), (truthy(lengthOf(get(m3_103115, NM(595), SITE(163991)), SITE(163992))) ? ({ const Value t254317 = get(m3_103115, NM(144), SITE(163990)); truthy(t254317) ? t254317 : Value((-1.0)); }) : Value((-1.0)))); t254316->put(NM(153), get(self, NM(153), SITE(163993))); t254316->put(NM(152), get(self, NM(153), SITE(163994))); copyInto(t254316, G.MARTA_4885); t254316->put(NM(713), Value((on13_103120 ? 2.0 : 1.0))); copyInto(t254316, (truthy(get(m3_103115, NM(110), SITE(163996))) ? made(SHAPE(2448), {get(m3_103115, NM(423), SITE(163995))}) : Value(0.0))); copyInto(t254316, (truthy(get(m3_103115, NM(58), SITE(164001))) ? made(SHAPE(122), {get(m3_103115, NM(58), SITE(163997)), (equal(get(m3_103115, NM(58), SITE(163998)), TX(4393)) ? TX(516) : TX(463))}) : (pad3_103119 ? made(SHAPE(2449), {TX(4393), TX(516), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_103115, NM(143), SITE(164000)), TX(3987)) ? made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_103115, NM(143), SITE(163999)), TX(715)) ? made(SHAPE(122), {TX(717), TX(2710)}) : Value(0.0)))))); Value{t254316}; })); });
return undefined;
}
// function 153105
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103127 = c[0]; 
return ({ const Value t254337[] = {q2_103127}; call(G.evened_53, undefined, t254337, uint32_t(1)); });
}
// room 153134
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103151 = c[0]; Value w_103152 = c[1]; Value h4_103153 = c[2]; 
const Value t254390 = get(self, NM(187), SITE(164066)); needObject(t254390); Value k_103154 = get(t254390, NM(163), SITE(164067)); Value X_103155 = get(t254390, NM(113), SITE(164068)); Value g_103156 = get(get(self, NM(187), SITE(164069)), NM(8), SITE(164070)); Value A3_103157 = ({ Value t254391 = G.ART_1559; element(t254391, get(self, NM(140), SITE(164071))); }); bool plane2_103158 = equal(get(get(self, NM(2065), SITE(164072)), NM(57), SITE(164073)), TX(144)); Value W9_103159 = get(self, NM(576), SITE(164074)); Value B13_103160 = get(self, NM(118), SITE(164075)); double top3_103161 = Jmax(8.0, (num(h4_103153) * 0.055)); Value box10_103162 = Value(function(w18108, "box10", 5, {x_103151}, 2)); Value foot8_103163 = Value(function(w18109, "foot8", 3, {x_103151, k_103154}, 2));
Value G17_103164 = ({ const Value t254392 = x_103151; ({ const Value t254393[] = {Value(0.0), Value(top3_103161), Value(0.0), W9_103159}; invoke(t254392, NM(294), SITE(164076), t254393, uint32_t(4)); }); });
(void)({ const Value t254394 = G17_103164; ({ const Value t254395[] = {Value(0.0), TX(1563)}; invoke(t254394, NM(45), SITE(164077), t254395, uint32_t(2)); }); });
(void)({ const Value t254396 = G17_103164; ({ const Value t254397[] = {Value(0.22), TX(14321)}; invoke(t254396, NM(45), SITE(164078), t254397, uint32_t(2)); }); });
(void)({ const Value t254398 = G17_103164; ({ const Value t254399[] = {Value(1.0), TX(14322)}; invoke(t254398, NM(45), SITE(164079), t254399, uint32_t(2)); }); });
(void)({ const Value t254400 = G17_103164; set(x_103151, NM(27), t254400, SITE(164080)); t254400; });
(void)({ const Value t254401 = x_103151; ({ const Value t254402[] = {Value(0.0), Value(0.0), w_103152, W9_103159}; invoke(t254401, NM(46), SITE(164081), t254402, uint32_t(4)); }); });
(void)({ const Value t254403 = TX(14323); set(x_103151, NM(27), t254403, SITE(164082)); t254403; });
double P15_103165 = (2.1 * num(k_103154));
{ double q3_103185 = Jmod(({ Value t254406 = ({ const Value t254405[] = {get(A3_103157, NM(577), SITE(164083))}; call(X_103155, undefined, t254405, uint32_t(1)); }); (num(t254406) - (0.9 * num(k_103154))); }), P15_103165);
for (; less(Value(q3_103185), w_103152, 0); (void)(q3_103185 = (q3_103185 + P15_103165))) {
(void)({ const Value t254407 = x_103151; ({ const Value t254408[] = {Value(q3_103185), Value(top3_103161), Value(1.0), Value((num(W9_103159) - top3_103161))}; invoke(t254407, NM(46), SITE(164084), t254408, uint32_t(4)); }); });
} }
(void)({ const Value t254409 = TX(14324); set(x_103151, NM(27), t254409, SITE(164085)); t254409; });
(void)({ const Value t254410 = x_103151; ({ const Value t254411[] = {Value(0.0), Value((num(W9_103159) - (2.1 * num(k_103154)))), w_103152, Value(1.0)}; invoke(t254410, NM(46), SITE(164086), t254411, uint32_t(4)); }); });
(void)({ const Value t254412 = TX(3995); set(x_103151, NM(27), t254412, SITE(164087)); t254412; });
(void)({ const Value t254413 = x_103151; ({ const Value t254414[] = {Value(0.0), Value((num(W9_103159) - (0.32 * num(k_103154)))), w_103152, Value((0.32 * num(k_103154)))}; invoke(t254413, NM(46), SITE(164088), t254414, uint32_t(4)); }); });
(void)({ const Value t254415 = G.RED19_4882; set(x_103151, NM(27), t254415, SITE(164089)); t254415; });
(void)({ const Value t254416 = x_103151; ({ const Value t254417[] = {Value(0.0), Value((num(W9_103159) - (0.34 * num(k_103154)))), w_103152, Value(Jmax(1.0, (0.025 * num(k_103154))))}; invoke(t254416, NM(46), SITE(164090), t254417, uint32_t(4)); }); });
(void)({ const Value t254418 = TX(14325); set(x_103151, NM(27), t254418, SITE(164091)); t254418; });
(void)({ const Value t254419 = x_103151; ({ const Value t254420[] = {Value(0.0), Value(0.0), w_103152, Value(top3_103161)}; invoke(t254419, NM(46), SITE(164092), t254420, uint32_t(4)); }); });
(void)({ const Value t254421 = TX(14326); set(x_103151, NM(27), t254421, SITE(164093)); t254421; });
(void)({ const Value t254422 = x_103151; ({ const Value t254423[] = {Value(0.0), Value((top3_103161 - 1.0)), w_103152, Value(1.0)}; invoke(t254422, NM(46), SITE(164094), t254423, uint32_t(4)); }); });
(void)(G17_103164 = ({ const Value t254424 = x_103151; ({ const Value t254425[] = {Value(0.0), W9_103159, Value(0.0), g_103156}; invoke(t254424, NM(294), SITE(164095), t254425, uint32_t(4)); }); }));
(void)({ const Value t254426 = G17_103164; ({ const Value t254427[] = {Value(0.0), TX(3975)}; invoke(t254426, NM(45), SITE(164096), t254427, uint32_t(2)); }); });
(void)({ const Value t254428 = G17_103164; ({ const Value t254429[] = {Value(1.0), TX(1660)}; invoke(t254428, NM(45), SITE(164097), t254429, uint32_t(2)); }); });
(void)({ const Value t254430 = G17_103164; set(x_103151, NM(27), t254430, SITE(164098)); t254430; });
(void)({ const Value t254431 = x_103151; ({ const Value t254432[] = {Value(0.0), W9_103159, w_103152, Value((num(g_103156) - num(W9_103159)))}; invoke(t254431, NM(46), SITE(164099), t254432, uint32_t(4)); }); });
for (Walk t254433(listed({Value(0.17), Value(0.5), Value(0.83)})); t254433.next();) { Value f3_103186 = t254433.now();
{
double L3_103187 = (num(w_103152) * num(f3_103186)); double l_103188 = Jmin(130.0, (num(w_103152) * 0.2));
(void)({ double t254434 = (num(h4_103153) * 0.3); f1852(x_103151, Value(L3_103187), Value((top3_103161 + 4.0)), Value((l_103188 * 0.95)), Value(t254434), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t254435 = (num(h4_103153) * 0.28); f1852(x_103151, Value(L3_103187), W9_103159, Value((l_103188 * 0.8)), Value(t254435), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t254436 = TX(14327); set(x_103151, NM(27), t254436, SITE(164100)); t254436; });
(void)({ const Value t254437 = x_103151; ({ const Value t254438[] = {Value((L3_103187 - (l_103188 / 2.0))), Value((top3_103161 - 3.0)), Value(l_103188), Value(3.0)}; invoke(t254437, NM(46), SITE(164101), t254438, uint32_t(4)); }); });
(void)({ const Value t254439 = TX(4627); set(x_103151, NM(27), t254439, SITE(164102)); t254439; });
(void)({ const Value t254440 = x_103151; ({ const Value t254441[] = {Value((L3_103187 - (l_103188 * 0.45))), add(W9_103159, Value(((num(g_103156) - num(W9_103159)) * 0.45))), Value((l_103188 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_103154))))}; invoke(t254440, NM(46), SITE(164103), t254441, uint32_t(4)); }); });
}
}
Box* q2_103166 = box(Value((0.16 * num(k_103154))));
bool door4_103167 = ((num(get(self, NM(3866), SITE(164104))) * 0.47) > 1.5);
if (door4_103167) {
{
(void)({ Value t254442 = q2_103166->v; double t254443 = (num(W9_103159) - (2.15 * num(k_103154))); double t254444 = (1.05 * num(k_103154)); f18108(t254442, Value(t254443), Value(t254444), Value((2.15 * num(k_103154))), TX(14328), TX(14329), Value(1.4), undefined, x_103151); });
(void)({ const Value t254445 = TX(13924); set(x_103151, NM(178), t254445, SITE(164105)); t254445; });
(void)({ const double t254446 = (0.1 * num(k_103154)); set(x_103151, NM(182), Value(t254446), SITE(164106)); t254446; });
(void)({ const Value t254447 = x_103151; invoke(t254447, NM(179), SITE(164107), nullptr, uint32_t(0)); });
(void)({ const Value t254448 = x_103151; ({ const Value t254449[] = {({ Value t254450 = q2_103166->v; add(t254450, Value((0.22 * num(k_103154)))); }), Value((num(W9_103159) - (1.95 * num(k_103154))))}; invoke(t254448, NM(186), SITE(164108), t254449, uint32_t(2)); }); });
(void)({ const Value t254451 = x_103151; ({ const Value t254452[] = {({ Value t254453 = q2_103166->v; add(t254453, Value((0.62 * num(k_103154)))); }), Value((num(W9_103159) - (0.3 * num(k_103154))))}; invoke(t254451, NM(185), SITE(164109), t254452, uint32_t(2)); }); });
(void)({ const Value t254454 = x_103151; invoke(t254454, NM(183), SITE(164110), nullptr, uint32_t(0)); });
(void)({ Value t254456 = ({ Value t254455 = q2_103166->v; add(t254455, Value((0.9 * num(k_103154)))); }); double t254457 = (num(W9_103159) - (1.15 * num(k_103154))); double t254458 = (0.05 * num(k_103154)); double t254459 = (0.34 * num(k_103154)); f18108(t254456, Value(t254457), Value(t254458), Value(t254459), G.DARK13_4881, null, undefined, undefined, x_103151); });
(void)(q2_103166->v = ({ Value t254460 = q2_103166->v; add(t254460, Value((1.35 * num(k_103154)))); }));
}
}
{
double cw_103189 = (0.98 * num(k_103154)); double ch2_103190 = (1.5 * num(k_103154)); double y_103191 = ({ double t254461 = (num(B13_103160) - ch2_103190); (t254461 - (0.1 * num(k_103154))); });
(void)f18109(add(q2_103166->v, Value((cw_103189 / 2.0))), B13_103160, Value((cw_103189 * 0.62)), undefined, x_103151, k_103154);
(void)(G17_103164 = ({ const Value t254462 = x_103151; ({ const Value t254463[] = {q2_103166->v, Value(0.0), add(q2_103166->v, Value(cw_103189)), Value(0.0)}; invoke(t254462, NM(294), SITE(164111), t254463, uint32_t(4)); }); }));
(void)({ const Value t254464 = G17_103164; ({ const Value t254465[] = {Value(0.0), TX(7289)}; invoke(t254464, NM(45), SITE(164112), t254465, uint32_t(2)); }); });
(void)({ const Value t254466 = G17_103164; ({ const Value t254467[] = {Value(0.35), TX(3977)}; invoke(t254466, NM(45), SITE(164113), t254467, uint32_t(2)); }); });
(void)({ const Value t254468 = G17_103164; ({ const Value t254469[] = {Value(1.0), TX(7289)}; invoke(t254468, NM(45), SITE(164114), t254469, uint32_t(2)); }); });
(void)({ Value t254470 = q2_103166->v; Value t254471 = G17_103164; f18108(t254470, Value(y_103191), Value(cw_103189), Value(ch2_103190), t254471, G.INK8_4877, Value(1.1), Value(2.0), x_103151); });
double Y_103192 = (y_103191 + (0.07 * num(k_103154)));
for (Walk t254472(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t254472.next();) { Value d_103194 = t254472.now();
{
(void)({ Value t254474 = ({ Value t254473 = q2_103166->v; add(t254473, Value((0.06 * num(k_103154)))); }); double t254475 = Y_103192; double t254476 = (cw_103189 - (0.12 * num(k_103154))); f18108(t254474, Value(t254475), Value(t254476), Value(((num(d_103194) * num(k_103154)) - 1.0)), TX(14330), TX(14331), Value(0.7), Value(0.8), x_103151); });
(void)({ const Value t254477 = TX(3839); set(x_103151, NM(27), t254477, SITE(164115)); t254477; });
(void)({ const Value t254478 = x_103151; ({ const Value t254479[] = {({ Value t254480 = q2_103166->v; add(t254480, Value((0.27 * num(k_103154)))); }), Value(({ double t254481 = Y_103192; (t254481 + Jmax(1.0, (0.025 * num(k_103154)))); })), Value((cw_103189 - (0.54 * num(k_103154)))), Value(Jmax(1.0, (0.03 * num(k_103154))))}; invoke(t254478, NM(46), SITE(164116), t254479, uint32_t(4)); }); });
(void)(Y_103192 = ({ double t254483 = Y_103192; (t254483 + ({ double t254482 = (num(d_103194) * num(k_103154)); (t254482 + (0.02 * num(k_103154))); })); }));
}
}
(void)({ const Value t254484 = G.INK8_4877; set(x_103151, NM(27), t254484, SITE(164117)); t254484; });
for (Walk t254485(listed({Value(0.14), Value(0.84)})); t254485.next();) { Value e_103195 = t254485.now();
{
(void)({ const Value t254486 = x_103151; invoke(t254486, NM(179), SITE(164118), nullptr, uint32_t(0)); });
(void)({ const Value t254487 = x_103151; ({ const Value t254488[] = {({ Value t254489 = q2_103166->v; add(t254489, Value((num(e_103195) * num(k_103154)))); }), Value((num(B13_103160) - (0.05 * num(k_103154)))), Value((0.055 * num(k_103154))), Value(0.0), Value(G.TAU66_4875)}; invoke(t254487, NM(195), SITE(164119), t254488, uint32_t(5)); }); });
(void)({ const Value t254490 = x_103151; invoke(t254490, NM(181), SITE(164120), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254491 = listed({q2_103166->v, Value(y_103191), Value(cw_103189)}); set(self, NM(2257), t254491, SITE(164121)); t254491; });
(void)({ Value t254495 = get(self, NM(2065), SITE(164123)); ({ const double t254494 = (({ Value t254493 = ({ Value t254492 = add(q2_103166->v, Value(cw_103189)); add(t254492, Value((0.12 * num(k_103154)))); }); (num(t254493) - num(get(self, NM(1099), SITE(164122)))); }) / num(k_103154)); set(t254495, NM(3230), Value(t254494), SITE(164124)); t254494; }); });
(void)({ const Value t254498 = listed({add(q2_103166->v, Value((cw_103189 / 2.0))), Value(({ double t254496 = (top3_103161 + (0.3 * num(k_103154))); Jmax(t254496, (y_103191 - (0.62 * num(k_103154)))); })), Value((({ double t254497 = (y_103191 - (0.62 * num(k_103154))); (t254497 > (top3_103161 + (0.27 * num(k_103154)))); }) ? (0.2 * num(k_103154)) : 0.0))}); set(self, NM(2130), t254498, SITE(164125)); t254498; });

(void)({ Value t254500 = ({ Value t254499 = q2_103166->v; add(t254499, Value((0.05 * num(k_103154)))); }); double t254501 = (y_103191 - (0.34 * num(k_103154))); double t254502 = (0.29 * num(k_103154)); double t254503 = (0.34 * num(k_103154)); f18108(t254500, Value(t254501), Value(t254502), Value(t254503), TX(3989), G.INK8_4877, Value(0.8), Value(1.5), x_103151); });
(void)({ const Value t254504 = G.DARK13_4881; set(x_103151, NM(27), t254504, SITE(164126)); t254504; });
(void)({ const Value t254505 = x_103151; ({ const Value t254506[] = {({ Value t254507 = q2_103166->v; add(t254507, Value((0.09 * num(k_103154)))); }), Value((y_103191 - (0.3 * num(k_103154)))), Value((0.21 * num(k_103154))), Value((0.07 * num(k_103154)))}; invoke(t254505, NM(46), SITE(164127), t254506, uint32_t(4)); }); });
(void)({ const Value t254508 = x_103151; ({ const Value t254509[] = {({ Value t254510 = q2_103166->v; add(t254510, Value((0.1 * num(k_103154)))); }), Value((y_103191 - (0.17 * num(k_103154)))), Value((0.19 * num(k_103154))), Value((0.13 * num(k_103154)))}; invoke(t254508, NM(46), SITE(164128), t254509, uint32_t(4)); }); });
(void)f18110(0.155, TX(2710), box10_103162, q2_103166, k_103154, y_103191, x_103151);
(void)f18110(0.385, TX(2710), box10_103162, q2_103166, k_103154, y_103191, x_103151);
(void)f18110(0.48, TX(2710), box10_103162, q2_103166, k_103154, y_103191, x_103151);
(void)f18110(0.585, G.RED19_4882, box10_103162, q2_103166, k_103154, y_103191, x_103151);
{
double a2_103198 = num(({ Value t254511 = q2_103166->v; add(t254511, Value((0.69 * num(k_103154)))); })); double b_103199 = (y_103191 - (0.17 * num(k_103154))); double c2_103200 = (0.27 * num(k_103154)); double d_103201 = (0.17 * num(k_103154));
(void)({ const Value t254512 = G.INK8_4877; set(x_103151, NM(178), t254512, SITE(164129)); t254512; });
(void)({ const double t254513 = Jmax(0.9, (0.02 * num(k_103154))); set(x_103151, NM(182), Value(t254513), SITE(164130)); t254513; });
(void)({ const Value t254514 = x_103151; invoke(t254514, NM(179), SITE(164131), nullptr, uint32_t(0)); });
(void)({ const Value t254515 = x_103151; ({ const Value t254516[] = {Value((a2_103198 + (0.04 * num(k_103154)))), Value(b_103199)}; invoke(t254515, NM(186), SITE(164132), t254516, uint32_t(2)); }); });
(void)({ const Value t254517 = x_103151; ({ const Value t254518[] = {Value((a2_103198 + (0.04 * num(k_103154)))), Value((b_103199 - (0.045 * num(k_103154))))}; invoke(t254517, NM(185), SITE(164133), t254518, uint32_t(2)); }); });
(void)({ const Value t254519 = x_103151; ({ const Value t254520[] = {Value(((a2_103198 + c2_103200) - (0.04 * num(k_103154)))), Value((b_103199 - (0.045 * num(k_103154))))}; invoke(t254519, NM(185), SITE(164134), t254520, uint32_t(2)); }); });
(void)({ const Value t254521 = x_103151; ({ const Value t254522[] = {Value(((a2_103198 + c2_103200) - (0.04 * num(k_103154)))), Value(b_103199)}; invoke(t254521, NM(185), SITE(164135), t254522, uint32_t(2)); }); });
(void)({ const Value t254523 = x_103151; invoke(t254523, NM(183), SITE(164136), nullptr, uint32_t(0)); });
(void)({ const double t254524 = Jmax(0.6, (0.008 * num(k_103154))); set(x_103151, NM(182), Value(t254524), SITE(164137)); t254524; });
(void)({ const Value t254525 = TX(7215); set(x_103151, NM(178), t254525, SITE(164138)); t254525; });
(void)({ const Value t254526 = x_103151; invoke(t254526, NM(179), SITE(164139), nullptr, uint32_t(0)); });
(void)({ const Value t254527 = x_103151; ({ const Value t254528[] = {Value(((a2_103198 + c2_103200) - (0.02 * num(k_103154)))), Value(b_103199)}; invoke(t254527, NM(186), SITE(164140), t254528, uint32_t(2)); }); });
(void)({ const Value t254529 = x_103151; ({ const Value t254530[] = {Value(((a2_103198 + c2_103200) + (0.1 * num(k_103154)))), Value((b_103199 - (0.34 * num(k_103154))))}; invoke(t254529, NM(185), SITE(164141), t254530, uint32_t(2)); }); });
(void)({ const Value t254531 = x_103151; invoke(t254531, NM(183), SITE(164142), nullptr, uint32_t(0)); });
(void)f18108(Value(a2_103198), Value(b_103199), Value(c2_103200), Value(d_103201), TX(14332), G.INK8_4877, Value(0.8), Value(1.5), x_103151);
(void)({ const Value t254532 = TX(14333); set(x_103151, NM(27), t254532, SITE(164143)); t254532; });
(void)({ const Value t254533 = x_103151; invoke(t254533, NM(179), SITE(164144), nullptr, uint32_t(0)); });
(void)({ const Value t254534 = x_103151; ({ const Value t254535[] = {Value((a2_103198 + (d_103201 * 0.5))), Value((b_103199 + (d_103201 * 0.52))), Value((d_103201 * 0.37)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254534, NM(195), SITE(164145), t254535, uint32_t(5)); }); });
(void)({ const Value t254536 = x_103151; invoke(t254536, NM(181), SITE(164146), nullptr, uint32_t(0)); });
if (less(k_103154, Value(34.0), 1)) {
{
(void)({ const Value t254537 = TX(1648); set(x_103151, NM(178), t254537, SITE(164147)); t254537; });
(void)({ const double t254538 = 0.5; set(x_103151, NM(182), Value(t254538), SITE(164148)); t254538; });
for (Walk t254539(listed({Value(0.14), Value(0.26)})); t254539.next();) { Value r_103202 = t254539.now();
{
(void)({ const Value t254540 = x_103151; invoke(t254540, NM(179), SITE(164149), nullptr, uint32_t(0)); });
(void)({ const Value t254541 = x_103151; ({ const Value t254542[] = {Value((a2_103198 + (d_103201 * 0.5))), Value((b_103199 + (d_103201 * 0.52))), Value((d_103201 * num(r_103202))), Value(0.0), Value(G.TAU66_4875)}; invoke(t254541, NM(195), SITE(164150), t254542, uint32_t(5)); }); });
(void)({ const Value t254543 = x_103151; invoke(t254543, NM(183), SITE(164151), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t254544 = TX(4754); set(x_103151, NM(27), t254544, SITE(164152)); t254544; });
(void)({ const Value t254545 = x_103151; ({ const Value t254546[] = {Value((a2_103198 + (d_103201 * 0.98))), Value((b_103199 + (d_103201 * 0.2))), Value((c2_103200 - (d_103201 * 1.1))), Value((d_103201 * 0.24))}; invoke(t254545, NM(46), SITE(164153), t254546, uint32_t(4)); }); });
(void)({ const Value t254547 = G.RED19_4882; set(x_103151, NM(27), t254547, SITE(164154)); t254547; });
(void)({ const Value t254548 = x_103151; ({ const Value t254549[] = {Value((a2_103198 + (d_103201 * 1.2))), Value((b_103199 + (d_103201 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_103154)))), Value((d_103201 * 0.24))}; invoke(t254548, NM(46), SITE(164155), t254549, uint32_t(4)); }); });
(void)({ const Value t254550 = TX(7215); set(x_103151, NM(27), t254550, SITE(164156)); t254550; });
for (Walk t254551(listed({Value(1.1), Value(1.42)})); t254551.next();) { Value e_103203 = t254551.now();
{
(void)({ const Value t254552 = x_103151; invoke(t254552, NM(179), SITE(164157), nullptr, uint32_t(0)); });
(void)({ const Value t254553 = x_103151; ({ const Value t254554[] = {Value((a2_103198 + (d_103201 * num(e_103203)))), Value((b_103199 + (d_103201 * 0.7))), Value((d_103201 * 0.1)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254553, NM(195), SITE(164158), t254554, uint32_t(5)); }); });
(void)({ const Value t254555 = x_103151; invoke(t254555, NM(181), SITE(164159), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_103204 = (num(w_103152) - (0.1 * num(k_103154))); double s3_103205 = (0.34 * num(k_103154)); double y_103206 = (num(W9_103159) - (1.98 * num(k_103154))); const Value t254556 = listOf(get(self, NM(366), SITE(164160))); Value wx_103207 = element(t254556, 0.0); Value wy_103208 = element(t254556, 1.0); Value ww_103209 = element(t254556, 2.0); Value wh_103210 = element(t254556, 3.0); double r_103211 = ({ Value t254559 = ({ Value t254558 = ({ const Value t254557[] = {get(A3_103157, NM(575), SITE(164161))}; call(X_103155, undefined, t254557, uint32_t(1)); }); add(t254558, Value((1.52 * num(k_103154)))); }); Jmax(num(t254559), num((less(Value(y_103206), add(add(wy_103208, wh_103210), Value(4.0)), 0) ? add(add(wx_103207, ww_103209), Value(8.0)) : Value(0.0)))); });
if (((r_103211 + s3_103205) < e_103204)) {
{
(void)f18108(Value(r_103211), Value(y_103206), Value(s3_103205), Value(s3_103205), TX(14334), G.INK8_4877, Value(0.7), Value((s3_103205 / 2.0)), x_103151);
(void)({ const Value t254560 = TX(1458); set(x_103151, NM(178), t254560, SITE(164162)); t254560; });
(void)({ const double t254561 = Jmax(1.0, (0.035 * num(k_103154))); set(x_103151, NM(182), Value(t254561), SITE(164163)); t254561; });
(void)({ const Value t254562 = x_103151; invoke(t254562, NM(179), SITE(164164), nullptr, uint32_t(0)); });
(void)({ const Value t254563 = x_103151; ({ const Value t254564[] = {Value((r_103211 + (s3_103205 / 2.0))), Value((y_103206 + (s3_103205 * 0.5))), Value((s3_103205 * 0.22)), Value(M_PI), Value(G.TAU66_4875)}; invoke(t254563, NM(195), SITE(164165), t254564, uint32_t(5)); }); });
(void)({ const Value t254565 = x_103151; invoke(t254565, NM(183), SITE(164166), nullptr, uint32_t(0)); });
(void)({ const Value t254566 = TX(1458); set(x_103151, NM(27), t254566, SITE(164167)); t254566; });
for (Walk t254567(listed({Value((-1.0)), Value(1.0)})); t254567.next();) { Value d_103214 = t254567.now();
{
(void)({ const Value t254568 = x_103151; invoke(t254568, NM(179), SITE(164168), nullptr, uint32_t(0)); });
(void)({ const Value t254569 = x_103151; ({ const Value t254570[] = {Value(((r_103211 + (s3_103205 / 2.0)) + ((num(d_103214) * s3_103205) * 0.22))), Value((y_103206 + (s3_103205 * 0.56))), Value((s3_103205 * 0.08)), Value((s3_103205 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t254569, NM(180), SITE(164169), t254570, uint32_t(7)); }); });
(void)({ const Value t254571 = x_103151; invoke(t254571, NM(181), SITE(164170), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_103215 = ({ Value t254573 = ({ const Value t254572[] = {get(A3_103157, NM(575), SITE(164171))}; call(X_103155, undefined, t254572, uint32_t(1)); }); add(t254573, Value((2.86 * num(k_103154)))); });
if ((less(add(a2_103215, Value((0.15 * num(k_103154)))), w_103152, 0) && !truthy(get(self, NM(2875), SITE(164172))))) {
{
(void)({ double t254574 = (num(W9_103159) - (1.2 * num(k_103154))); double t254575 = (0.155 * num(k_103154)); double t254576 = (0.5 * num(k_103154)); f18108(a2_103215, Value(t254574), Value(t254575), Value(t254576), TX(463), G.INK8_4877, Value(0.8), Value(2.5), x_103151); });
(void)({ Value t254577 = add(a2_103215, Value((0.048 * num(k_103154)))); double t254578 = (num(W9_103159) - (1.28 * num(k_103154))); double t254579 = (0.06 * num(k_103154)); double t254580 = (0.09 * num(k_103154)); f18108(t254577, Value(t254578), Value(t254579), Value(t254580), G.DARK13_4881, null, undefined, undefined, x_103151); });
(void)({ const Value t254581 = TX(2710); set(x_103151, NM(27), t254581, SITE(164173)); t254581; });
(void)({ const Value t254582 = x_103151; ({ const Value t254583[] = {add(a2_103215, Value((0.032 * num(k_103154)))), Value((num(W9_103159) - (1.0 * num(k_103154)))), Value((0.09 * num(k_103154))), Value((0.1 * num(k_103154)))}; invoke(t254582, NM(46), SITE(164174), t254583, uint32_t(4)); }); });
}
}
}
bool stand8_103212 = ((num(get(self, NM(3866), SITE(164175))) * 0.53) > 1.9);
double pw_103213 = ({ double t254586 = (1.5 * num(k_103154)); Jmin(t254586, ({ double t254585 = (e_103204 - num(({ const Value t254584[] = {get(A3_103157, NM(575), SITE(164176))}; call(X_103155, undefined, t254584, uint32_t(1)); }))); (t254585 - (3.2 * num(k_103154))); })); });
if (({ double t254587 = pw_103213; (t254587 > (1.05 * num(k_103154))); })) {
{
if (stand8_103212) {
(void)(pw_103213 = ({ double t254588 = pw_103213; Jmin(t254588, ((((num(B13_103160) - (1.28 * num(k_103154))) - top3_103161) - 5.0) / 0.56)); }));
}
double px3_103216 = ({ double t254589 = (e_103204 - pw_103213); (t254589 - (0.02 * num(k_103154))); }); double ph_103217 = (pw_103213 * 0.56); double py2_103218 = Jmax((top3_103161 + 5.0), ((num(W9_103159) - (2.62 * num(k_103154))) - (ph_103217 * 0.3)));
(void)({ double t254590 = pw_103213; f18108(Value(px3_103216), Value(py2_103218), Value(t254590), Value(ph_103217), TX(1666), G.INK8_4877, Value(1.3), Value(0.5), x_103151); });
(void)({ double t254592 = ({ double t254591 = (px3_103216 + (pw_103213 * 0.5)); (t254591 - ((1.14 * pw_103213) * 0.185)); }); double t254593 = (pw_103213 * 0.185); f1724(x_103151, Value(27.0), Value(t254592), Value((py2_103218 + (ph_103217 * 0.7))), Value(t254593), made(SHAPE(884), {TX(1631), TX(1778)})); });
if ((pw_103213 > 58.0)) {
{
(void)({ const Value t254594 = TX(14335); set(x_103151, NM(27), t254594, SITE(164177)); t254594; });
(void)({ const Value t254596 = ({ const Value t254595[] = {Value(Jmax(7.0, (pw_103213 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t254595, uint32_t(2)); }); set(x_103151, NM(26), t254596, SITE(164178)); t254596; });
(void)({ const Value t254597 = TX(11); set(x_103151, NM(31), t254597, SITE(164179)); t254597; });
(void)({ const Value t254598 = x_103151; ({ const Value t254599[] = {TX(14336), Value((px3_103216 + (pw_103213 / 2.0))), Value((py2_103218 + (ph_103217 * 0.92)))}; invoke(t254598, NM(33), SITE(164180), t254599, uint32_t(3)); }); });
}
}
}
}
if (stand8_103212) {
(void)({ const Value t254600 = self; ({ const Value t254601[] = {x_103151, Value((num(w_103152) - (0.95 * num(k_103154)))), B13_103160, k_103154, box10_103162, foot8_103163}; invoke(t254600, NM(676), SITE(164181), t254601, uint32_t(6)); }); });
}
}
(void)(G17_103164 = ({ const Value t254602 = x_103151; ({ const Value t254603[] = {Value(0.0), g_103156, Value(0.0), h4_103153}; invoke(t254602, NM(294), SITE(164182), t254603, uint32_t(4)); }); }));
(void)({ const Value t254604 = G17_103164; ({ const Value t254605[] = {Value(0.0), TX(5906)}; invoke(t254604, NM(45), SITE(164183), t254605, uint32_t(2)); }); });
(void)({ const Value t254606 = G17_103164; ({ const Value t254607[] = {Value(1.0), TX(2572)}; invoke(t254606, NM(45), SITE(164184), t254607, uint32_t(2)); }); });
(void)({ const Value t254608 = G17_103164; set(x_103151, NM(27), t254608, SITE(164185)); t254608; });
(void)({ const Value t254609 = x_103151; ({ const Value t254610[] = {Value(0.0), g_103156, w_103152, Value((num(h4_103153) - num(g_103156)))}; invoke(t254609, NM(46), SITE(164186), t254610, uint32_t(4)); }); });
Box* s2_103168 = box(Value(7.0));

{ double n3_103219 = double(i32(((num(w_103152) * (num(h4_103153) - num(g_103156))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t254612 = n3_103219; n3_103219 = (t254612 - 1.0); t254612; })); ) {
{
(void)({ const Value t254613 = ((f18111(s2_103168) < 0.5) ? TX(14337) : TX(586)); set(x_103151, NM(27), t254613, SITE(164187)); t254613; });
double r_103220 = (0.5 + (f18111(s2_103168) * 1.1));
(void)({ const Value t254614 = x_103151; ({ const Value t254615[] = {Value((f18111(s2_103168) * num(w_103152))), ({ Value t254617 = add(g_103156, Value(3.0)); add(t254617, Value(({ double t254616 = f18111(s2_103168); (t254616 * (num(h4_103153) - num(g_103156))); }))); }), Value((r_103220 * 1.6)), Value(r_103220)}; invoke(t254614, NM(46), SITE(164188), t254615, uint32_t(4)); }); });
}
} }
(void)({ const Value t254618 = TX(4385); set(x_103151, NM(27), t254618, SITE(164189)); t254618; });
(void)({ const Value t254619 = x_103151; ({ const Value t254620[] = {Value(0.0), g_103156, w_103152, Value(1.2)}; invoke(t254619, NM(46), SITE(164190), t254620, uint32_t(4)); }); });
(void)({ const Value t254621 = TX(13934); set(x_103151, NM(27), t254621, SITE(164191)); t254621; });
(void)({ const Value t254622 = x_103151; ({ const Value t254623[] = {Value(0.0), add(g_103156, Value(1.2)), w_103152, Value(Jmax(1.0, (0.035 * num(k_103154))))}; invoke(t254622, NM(46), SITE(164192), t254623, uint32_t(4)); }); });
if (plane2_103158) {
return undefined;
}
double D10_103170 = (num(h4_103153) - num(g_103156)); Value rolls_103171 = get(self, NM(1011), SITE(164193)); Value ends4_103172 = Value(array());
for (Walk t254624(rolls_103171); t254624.next();) { Value a2_103221 = t254624.now();
{
Value c2_103222 = ({ const Value t254625[] = {get(a2_103221, NM(7), SITE(164194))}; call(X_103155, undefined, t254625, uint32_t(1)); }); double l_103223 = (num(c2_103222) - (0.92 * num(k_103154))); Value r_103224 = add(c2_103222, Value((0.92 * num(k_103154))));
if (truthy(({ const Value t254629 = lengthOf(ends4_103172, SITE(164195)); !truthy(t254629) ? t254629 : Value(less(Value(l_103223), ({ Value t254628 = element(({ const Value t254626 = ends4_103172; ({ const Value t254627[] = {Value((-1.0))}; invoke(t254626, NM(54), SITE(164196), t254627, uint32_t(1)); }); }), 1.0); add(t254628, Value((0.2 * num(k_103154)))); }), 0)); }))) {
(void)({ const Value t254632 = r_103224; put(({ const Value t254630 = ends4_103172; ({ const Value t254631[] = {Value((-1.0))}; invoke(t254630, NM(54), SITE(164197), t254631, uint32_t(1)); }); }), Value(1.0), t254632); t254632; });
} else {
(void)({ const Value t254633 = ends4_103172; ({ const Value t254634[] = {listed({Value(l_103223), r_103224})}; invoke(t254633, NM(2), SITE(164198), t254634, uint32_t(1)); }); });
}
}
}
for (Walk t254635(ends4_103172); t254635.next();) { const Value t254636 = listOf(t254635.now()); Value l_103225 = element(t254636, 0.0); Value r_103226 = element(t254636, 1.0);
{
(void)(G17_103164 = ({ const Value t254637 = x_103151; ({ const Value t254638[] = {Value(0.0), g_103156, Value(0.0), h4_103153}; invoke(t254637, NM(294), SITE(164199), t254638, uint32_t(4)); }); }));
(void)({ const Value t254639 = G17_103164; ({ const Value t254640[] = {Value(0.0), TX(14338)}; invoke(t254639, NM(45), SITE(164200), t254640, uint32_t(2)); }); });
(void)({ const Value t254641 = G17_103164; ({ const Value t254642[] = {Value(1.0), TX(14339)}; invoke(t254641, NM(45), SITE(164201), t254642, uint32_t(2)); }); });
(void)({ const Value t254643 = G17_103164; set(x_103151, NM(27), t254643, SITE(164202)); t254643; });
(void)({ const Value t254644 = x_103151; ({ const Value t254645[] = {l_103225, g_103156, Value((num(r_103226) - num(l_103225))), Value((D10_103170 - (0.05 * num(k_103154))))}; invoke(t254644, NM(46), SITE(164203), t254645, uint32_t(4)); }); });
(void)({ const Value t254646 = TX(3971); set(x_103151, NM(178), t254646, SITE(164204)); t254646; });
(void)({ const double t254647 = 1.0; set(x_103151, NM(182), Value(t254647), SITE(164205)); t254647; });
(void)({ const Value t254648 = x_103151; ({ const Value t254649[] = {add(l_103225, Value(0.5)), add(g_103156, Value(0.5)), Value(((num(r_103226) - num(l_103225)) - 1.0)), Value(((D10_103170 - (0.05 * num(k_103154))) - 1.0))}; invoke(t254648, NM(388), SITE(164206), t254649, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2065), SITE(164207)), NM(1922), SITE(164208)), Value(2.0)) && less(lengthOf(rolls_103171, SITE(164209)), Value(1.0), 1))) {
{
Value a2_103227 = ({ const Value t254650[] = {get(element(rolls_103171, 0.0), NM(7), SITE(164210))}; call(X_103155, undefined, t254650, uint32_t(1)); }); Value b_103228 = ({ const Value t254651[] = {get(({ const Value t254652 = rolls_103171; ({ const Value t254653[] = {Value((-1.0))}; invoke(t254652, NM(54), SITE(164211), t254653, uint32_t(1)); }); }), NM(7), SITE(164212))}; call(X_103155, undefined, t254651, uint32_t(1)); }); Value y_103229 = add(g_103156, Value((G.DRUM_4876 * num(k_103154))));
(void)({ const Value t254654 = TX(14340); set(x_103151, NM(27), t254654, SITE(164213)); t254654; });
(void)({ const Value t254655 = x_103151; ({ const Value t254656[] = {a2_103227, Value((num(y_103229) - (0.09 * num(k_103154)))), Value((num(b_103228) - num(a2_103227))), Value((0.18 * num(k_103154)))}; invoke(t254655, NM(46), SITE(164214), t254656, uint32_t(4)); }); });
(void)({ double t254657 = (num(y_103229) - (0.035 * num(k_103154))); double t254658 = (num(b_103228) - num(a2_103227)); double t254659 = (0.07 * num(k_103154)); Value t254660 = G.STEEL9_4880; f18108(a2_103227, Value(t254657), Value(t254658), Value(t254659), t254660, G.INK8_4877, Value(0.7), Value(0.0), x_103151); });
}
}
for (Walk t254661(rolls_103171); t254661.next();) { Value a2_103230 = t254661.now();
{
Value c2_103231 = ({ const Value t254662[] = {get(a2_103230, NM(7), SITE(164215))}; call(X_103155, undefined, t254662, uint32_t(1)); }); Value y_103232 = add(g_103156, Value((G.DRUM_4876 * num(k_103154))));
(void)({ const Value t254663 = TX(14341); set(x_103151, NM(27), t254663, SITE(164216)); t254663; });
(void)({ const Value t254664 = G.INK8_4877; set(x_103151, NM(178), t254664, SITE(164217)); t254664; });
(void)({ const double t254665 = 0.8; set(x_103151, NM(182), Value(t254665), SITE(164218)); t254665; });
(void)({ const Value t254666 = x_103151; invoke(t254666, NM(179), SITE(164219), nullptr, uint32_t(0)); });
(void)({ const Value t254667 = x_103151; ({ const Value t254668[] = {Value((num(c2_103231) - (0.1 * num(k_103154)))), y_103232}; invoke(t254667, NM(186), SITE(164220), t254668, uint32_t(2)); }); });
(void)({ const Value t254669 = x_103151; ({ const Value t254670[] = {add(c2_103231, Value((0.1 * num(k_103154)))), y_103232}; invoke(t254669, NM(185), SITE(164221), t254670, uint32_t(2)); }); });
(void)({ const Value t254671 = x_103151; ({ const Value t254672[] = {add(c2_103231, Value((0.3 * num(k_103154)))), Value((num(h4_103153) - (0.05 * num(k_103154))))}; invoke(t254671, NM(185), SITE(164222), t254672, uint32_t(2)); }); });
(void)({ const Value t254673 = x_103151; ({ const Value t254674[] = {Value((num(c2_103231) - (0.3 * num(k_103154)))), Value((num(h4_103153) - (0.05 * num(k_103154))))}; invoke(t254673, NM(185), SITE(164223), t254674, uint32_t(2)); }); });
(void)({ const Value t254675 = x_103151; invoke(t254675, NM(184), SITE(164224), nullptr, uint32_t(0)); });
(void)({ const Value t254676 = x_103151; invoke(t254676, NM(181), SITE(164225), nullptr, uint32_t(0)); });
(void)({ const Value t254677 = x_103151; invoke(t254677, NM(183), SITE(164226), nullptr, uint32_t(0)); });
}
}
for (Walk t254678(ends4_103172); t254678.next();) { const Value t254679 = listOf(t254678.now()); Value l_103233 = element(t254679, 0.0); Value r_103234 = element(t254679, 1.0);
{
Value cut3_103235 = ({ const Value t254682 = ({ const Value t254680 = rolls_103171; ({ const Value t254681[] = {Value(function(w18112, "", 1, {X_103155}, 2))}; invoke(t254680, NM(16), SITE(164227), t254681, uint32_t(1)); }); }); ({ const Value t254683[] = {Value(function(w18113, "", 1, {l_103233, r_103234}, 2))}; invoke(t254682, NM(53), SITE(164228), t254683, uint32_t(1)); }); });
Value p_103236 = l_103233;
for (Walk t254684(({ Arr* t254685 = array(2); spread(t254685, cut3_103235); t254685->push(null); Value{t254685}; })); t254684.next();) { Value c2_103239 = t254684.now();
{
Value e_103240 = (equal(c2_103239, null) ? r_103234 : Value((num(c2_103239) - (0.33 * num(k_103154)))));
if (less(e_103240, p_103236, 1)) {
{
(void)({ Value t254686 = p_103236; double t254687 = (num(g_103156) - 0.5); double t254688 = (num(e_103240) - num(p_103236)); double t254689 = Jmax(2.0, (0.05 * num(k_103154))); f18108(t254686, Value(t254687), Value(t254688), Value(t254689), TX(3970), G.INK8_4877, Value(0.6), Value(0.0), x_103151); });
{ Value u_103241 = add(p_103236, Value(1.0));
for (; ({ Value t254691 = u_103241; less(t254691, Value((num(e_103240) - 3.0)), 0); }); (void)(u_103241 = add(u_103241, Value(7.0)))) {
{
(void)({ const Value t254692 = TX(14342); set(x_103151, NM(27), t254692, SITE(164229)); t254692; });
(void)({ const Value t254693 = x_103151; ({ const Value t254694[] = {u_103241, add(g_103156, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_103154))))}; invoke(t254693, NM(46), SITE(164230), t254694, uint32_t(4)); }); });
}
} }
}
}
(void)(p_103236 = (equal(c2_103239, null) ? r_103234 : add(c2_103239, Value((0.33 * num(k_103154))))));
}
}
}
}
{
const Value t254695 = listOf(element(ends4_103172, 0.0)); Value l_103242 = element(t254695, 0.0); double y_103243 = ((num(h4_103153) - (0.05 * num(k_103154))) - 1.0);
(void)({ const Value t254696 = TX(1754); set(x_103151, NM(27), t254696, SITE(164231)); t254696; });
(void)({ const Value t254697 = x_103151; ({ const Value t254698[] = {add(l_103242, Value((0.13 * num(k_103154)))), Value((y_103243 - (0.055 * num(k_103154)))), Value((0.075 * num(k_103154))), Value((0.055 * num(k_103154)))}; invoke(t254697, NM(46), SITE(164232), t254698, uint32_t(4)); }); });
(void)({ const Value t254699 = TX(14338); set(x_103151, NM(27), t254699, SITE(164233)); t254699; });
(void)({ const Value t254700 = x_103151; ({ const Value t254701[] = {add(l_103242, Value((0.15 * num(k_103154)))), Value((y_103243 - (0.055 * num(k_103154)))), Value((0.035 * num(k_103154))), Value((0.02 * num(k_103154)))}; invoke(t254700, NM(46), SITE(164234), t254701, uint32_t(4)); }); });
}
return undefined;
}
// P15 153429
Value w18116(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_103264 = c.fn->held_()[0]; const Value w_103256 = c.fn->held_()[1]; const double max12_103262 = num(c.fn->held_()[2]); const double y12_103265 = num(c.fn->held_()[3]); const double H6_103266 = num(c.fn->held_()[4]); const Value tops2_103261 = c.fn->held_()[5];  Value r_103277 = c[0]; Value v_103278 = c[1]; Value n3_103279 = c[2]; 
return listed({add(x02_103264, Value(({ double t254834 = (num(w_103256) - 12.0); (t254834 * num(({ const Value t254833[] = {Value((num(r_103277) / max12_103262))}; call(G.clamp23_4874, undefined, t254833, uint32_t(1)); }))); }))), Value((y12_103265 - (H6_103266 * num(({ const Value t254835[] = {Value(({ Value t254838 = ({ const Value t254836 = G.U_21; ({ const Value t254837[] = {(truthy(n3_103279) ? TX(2756) : TX(2753)), v_103278}; invoke(t254836, NM(328), SITE(164338), t254837, uint32_t(2)); }); }); (num(t254838) / num(element(tops2_103261, n3_103279))); }))}; call(G.clamp23_4874, undefined, t254835, uint32_t(1)); })))))});
}
// blower 153728
Value w18137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103394 = c[0]; 
const Value t255148 = get(self, NM(187), SITE(164594)); needObject(t255148); Value k_103395 = get(t255148, NM(163), SITE(164595)); Value X_103396 = get(t255148, NM(113), SITE(164596)); Value g_103397 = get(get(self, NM(187), SITE(164597)), NM(8), SITE(164598)); Value A3_103398 = ({ Value t255149 = G.ART_1559; element(t255149, get(self, NM(140), SITE(164599))); });
if (equal(get(get(self, NM(2065), SITE(164600)), NM(57), SITE(164601)), TX(144))) {
return undefined;
}
Value l_103399 = ({ Value t255151 = ({ const Value t255150[] = {get(A3_103398, NM(575), SITE(164602))}; call(X_103396, undefined, t255150, uint32_t(1)); }); add(t255151, Value((0.84 * num(k_103395)))); }); double y_103400 = (num(g_103397) - (0.66 * num(k_103395))); double R4_103401 = (0.47 * num(k_103395)); double D10_103402 = (0.42 * num(k_103395)); Value b_103403 = ({ const Value t255152[] = {Value((num(get(self, NM(521), SITE(164603))) * 1.5))}; call(G.clamp23_4874, undefined, t255152, uint32_t(1)); });
(void)({ Value t255153 = add(l_103399, Value((D10_103402 * 0.5))); double t255154 = (0.42 * num(k_103395)); double t255155 = Jmax(2.0, (0.06 * num(k_103395))); f1852(x_103394, t255153, g_103397, Value(t255154), Value(t255155), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t255156 = G.DARK13_4881; set(x_103394, NM(178), t255156, SITE(164604)); t255156; });
(void)({ const double t255157 = Jmax(1.4, (0.05 * num(k_103395))); set(x_103394, NM(182), Value(t255157), SITE(164605)); t255157; });
(void)({ const Value t255158 = x_103394; invoke(t255158, NM(179), SITE(164606), nullptr, uint32_t(0)); });
(void)({ const Value t255159 = x_103394; ({ const Value t255160[] = {add(l_103399, Value((D10_103402 * 0.55))), Value(y_103400)}; invoke(t255159, NM(186), SITE(164607), t255160, uint32_t(2)); }); });
(void)({ const Value t255161 = x_103394; ({ const Value t255162[] = {add(l_103399, Value((0.02 * num(k_103395)))), Value((num(g_103397) - (0.07 * num(k_103395))))}; invoke(t255161, NM(185), SITE(164608), t255162, uint32_t(2)); }); });
(void)({ const Value t255163 = x_103394; ({ const Value t255164[] = {add(l_103399, Value((D10_103402 * 0.55))), Value(y_103400)}; invoke(t255163, NM(186), SITE(164609), t255164, uint32_t(2)); }); });
(void)({ const Value t255165 = x_103394; ({ const Value t255166[] = {add(l_103399, Value((D10_103402 * 1.05))), Value((num(g_103397) - (0.07 * num(k_103395))))}; invoke(t255165, NM(185), SITE(164610), t255166, uint32_t(2)); }); });
(void)({ const Value t255167 = x_103394; invoke(t255167, NM(183), SITE(164611), nullptr, uint32_t(0)); });
(void)({ const Value t255168 = G.INK8_4877; set(x_103394, NM(27), t255168, SITE(164612)); t255168; });
for (Walk t255169(listed({add(l_103399, Value((0.02 * num(k_103395)))), add(l_103399, Value((D10_103402 * 1.05)))})); t255169.next();) { Value q2_103406 = t255169.now();
{
(void)({ const Value t255170 = x_103394; invoke(t255170, NM(179), SITE(164613), nullptr, uint32_t(0)); });
(void)({ const Value t255171 = x_103394; ({ const Value t255172[] = {q2_103406, Value((num(g_103397) - (0.06 * num(k_103395)))), Value((0.055 * num(k_103395))), Value(0.0), Value(G.TAU66_4875)}; invoke(t255171, NM(195), SITE(164614), t255172, uint32_t(5)); }); });
(void)({ const Value t255173 = x_103394; invoke(t255173, NM(181), SITE(164615), nullptr, uint32_t(0)); });
}
}
Value G17_103404 = ({ const Value t255174 = x_103394; ({ const Value t255175[] = {Value(0.0), Value((y_103400 - R4_103401)), Value(0.0), Value((y_103400 + R4_103401))}; invoke(t255174, NM(294), SITE(164616), t255175, uint32_t(4)); }); });
(void)({ const Value t255176 = G17_103404; ({ const Value t255177[] = {Value(0.0), TX(14365)}; invoke(t255176, NM(45), SITE(164617), t255177, uint32_t(2)); }); });
(void)({ const Value t255178 = G17_103404; ({ const Value t255179[] = {Value(0.3), TX(14366)}; invoke(t255178, NM(45), SITE(164618), t255179, uint32_t(2)); }); });
(void)({ const Value t255180 = G17_103404; ({ const Value t255181[] = {Value(1.0), TX(14367)}; invoke(t255180, NM(45), SITE(164619), t255181, uint32_t(2)); }); });
(void)({ const Value t255182 = G17_103404; set(x_103394, NM(27), t255182, SITE(164620)); t255182; });
(void)({ const Value t255183 = G.INK8_4877; set(x_103394, NM(178), t255183, SITE(164621)); t255183; });
(void)({ const double t255184 = 1.0; set(x_103394, NM(182), Value(t255184), SITE(164622)); t255184; });
(void)({ const Value t255185 = x_103394; invoke(t255185, NM(179), SITE(164623), nullptr, uint32_t(0)); });
(void)({ const Value t255186 = x_103394; ({ const Value t255187[] = {l_103399, Value((y_103400 - R4_103401))}; invoke(t255186, NM(186), SITE(164624), t255187, uint32_t(2)); }); });
(void)({ const Value t255188 = x_103394; ({ const Value t255189[] = {add(l_103399, Value(D10_103402)), Value((y_103400 - (R4_103401 * 0.94)))}; invoke(t255188, NM(185), SITE(164625), t255189, uint32_t(2)); }); });
(void)({ const Value t255190 = x_103394; ({ const Value t255191[] = {add(l_103399, Value(D10_103402)), Value(y_103400), Value((0.1 * num(k_103395))), Value((R4_103401 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t255190, NM(180), SITE(164626), t255191, uint32_t(7)); }); });
(void)({ const Value t255192 = x_103394; ({ const Value t255193[] = {l_103399, Value((y_103400 + R4_103401))}; invoke(t255192, NM(185), SITE(164627), t255193, uint32_t(2)); }); });
(void)({ const Value t255194 = x_103394; invoke(t255194, NM(184), SITE(164628), nullptr, uint32_t(0)); });
(void)({ const Value t255195 = x_103394; invoke(t255195, NM(181), SITE(164629), nullptr, uint32_t(0)); });
(void)({ const Value t255196 = x_103394; invoke(t255196, NM(183), SITE(164630), nullptr, uint32_t(0)); });
(void)({ const Value t255197 = TX(1582); set(x_103394, NM(27), t255197, SITE(164631)); t255197; });
(void)({ const Value t255198 = x_103394; ({ const Value t255199[] = {add(l_103399, Value((D10_103402 * 0.42))), Value((y_103400 - (R4_103401 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_103395)))), Value((R4_103401 * 1.94))}; invoke(t255198, NM(46), SITE(164632), t255199, uint32_t(4)); }); });
(void)({ const Value t255200 = x_103394; invoke(t255200, NM(179), SITE(164633), nullptr, uint32_t(0)); });
(void)({ const Value t255201 = x_103394; ({ const Value t255202[] = {l_103399, Value(y_103400), Value((0.13 * num(k_103395))), Value(R4_103401), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t255201, NM(180), SITE(164634), t255202, uint32_t(7)); }); });
(void)({ const Value t255203 = TX(5952); set(x_103394, NM(27), t255203, SITE(164635)); t255203; });
(void)({ const Value t255204 = x_103394; invoke(t255204, NM(181), SITE(164636), nullptr, uint32_t(0)); });
(void)({ const Value t255205 = x_103394; invoke(t255205, NM(183), SITE(164637), nullptr, uint32_t(0)); });
(void)({ const Value t255206 = x_103394; invoke(t255206, NM(35), SITE(164638), nullptr, uint32_t(0)); });
(void)({ const Value t255207 = x_103394; invoke(t255207, NM(179), SITE(164639), nullptr, uint32_t(0)); });
(void)({ const Value t255208 = x_103394; ({ const Value t255209[] = {l_103399, Value(y_103400), Value((0.125 * num(k_103395))), Value((R4_103401 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t255208, NM(180), SITE(164640), t255209, uint32_t(7)); }); });
(void)({ const Value t255210 = x_103394; invoke(t255210, NM(316), SITE(164641), nullptr, uint32_t(0)); });
Value whole3_103405 = ({ const Value t255211[] = {Value(((num(get(self, NM(521), SITE(164642))) - 0.1) / 0.34))}; call(G.clamp23_4874, undefined, t255211, uint32_t(1)); });
(void)({ const Value t255212 = glue({TX(14368), Value((1.0 - num(whole3_103405))), TX(22)}); set(x_103394, NM(178), t255212, SITE(164643)); t255212; });
(void)({ const double t255213 = Jmax(2.0, (0.09 * num(k_103395))); set(x_103394, NM(182), Value(t255213), SITE(164644)); t255213; });
(void)({ const Value t255214 = x_103394; invoke(t255214, NM(179), SITE(164645), nullptr, uint32_t(0)); });
if (less(whole3_103405, Value(1.0), 0)) {
{ double n3_103407 = 0.0;
for (; (n3_103407 < 5.0); (n3_103407 = (n3_103407 + 1.0))) {
{
Value u_103408 = ({ Value t255217 = get(self, NM(1720), SITE(164646)); add(t255217, Value((({ double t255216 = n3_103407; (t255216 * G.TAU66_4875); }) / 5.0))); });
(void)({ const Value t255218 = x_103394; ({ const Value t255219[] = {l_103399, Value(y_103400)}; invoke(t255218, NM(186), SITE(164647), t255219, uint32_t(2)); }); });
(void)({ const Value t255220 = x_103394; ({ const Value t255221[] = {add(l_103399, Value(((std::cos(num(u_103408)) * 0.12) * num(k_103395)))), Value((y_103400 + ((std::sin(num(u_103408)) * R4_103401) * 0.9)))}; invoke(t255220, NM(185), SITE(164648), t255221, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t255222 = x_103394; invoke(t255222, NM(183), SITE(164649), nullptr, uint32_t(0)); });
if (truthy(whole3_103405)) {
{
(void)({ const Value t255223 = glue({TX(14368), Value((0.3 * num(whole3_103405))), TX(22)}); set(x_103394, NM(27), t255223, SITE(164650)); t255223; });
(void)({ const Value t255224 = x_103394; ({ const Value t255225[] = {Value((num(l_103399) - R4_103401)), Value((y_103400 - R4_103401)), Value((2.0 * R4_103401)), Value((2.0 * R4_103401))}; invoke(t255224, NM(46), SITE(164651), t255225, uint32_t(4)); }); });
}
}
(void)({ const Value t255226 = x_103394; invoke(t255226, NM(40), SITE(164652), nullptr, uint32_t(0)); });
(void)({ const Value t255227 = TX(14369); set(x_103394, NM(178), t255227, SITE(164653)); t255227; });
(void)({ const double t255228 = 0.7; set(x_103394, NM(182), Value(t255228), SITE(164654)); t255228; });
(void)({ const Value t255229 = x_103394; invoke(t255229, NM(179), SITE(164655), nullptr, uint32_t(0)); });
for (Walk t255230(listed({Value(0.4), Value(0.72), Value(1.0)})); t255230.next();) { Value q2_103409 = t255230.now();
{
(void)({ const Value t255231 = x_103394; ({ const Value t255232[] = {add(l_103399, Value(((0.13 * num(k_103395)) * num(q2_103409)))), Value(y_103400)}; invoke(t255231, NM(186), SITE(164656), t255232, uint32_t(2)); }); });
(void)({ const Value t255233 = x_103394; ({ const Value t255234[] = {l_103399, Value(y_103400), Value(((0.13 * num(k_103395)) * num(q2_103409))), Value((R4_103401 * num(q2_103409))), Value(0.0), Value(0.0), Value(G.TAU66_4875)}; invoke(t255233, NM(180), SITE(164657), t255234, uint32_t(7)); }); });
}
}
(void)({ const Value t255235 = x_103394; invoke(t255235, NM(183), SITE(164658), nullptr, uint32_t(0)); });
(void)({ const Value t255236 = TX(14370); set(x_103394, NM(178), t255236, SITE(164659)); t255236; });
(void)({ const double t255237 = Jmax(1.1, (0.028 * num(k_103395))); set(x_103394, NM(182), Value(t255237), SITE(164660)); t255237; });
for (Walk t255238(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t255238.next();) { const Value t255239 = listOf(t255238.now()); Value q2_103410 = element(t255239, 0.0); Value L3_103411 = element(t255239, 1.0);
{
double y02_103412 = (y_103400 + (num(q2_103410) * R4_103401)); double T5_103413 = ({ Value t255240 = get(self, NM(3861), SITE(164661)); (num(t255240) * (less(q2_103410, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t255241 = x_103394; invoke(t255241, NM(179), SITE(164662), nullptr, uint32_t(0)); });
(void)({ const Value t255242 = x_103394; ({ const Value t255243[] = {Value((num(l_103399) - (0.1 * num(k_103395)))), Value(y02_103412)}; invoke(t255242, NM(186), SITE(164663), t255243, uint32_t(2)); }); });
{ double n3_103414 = 1.0;
for (; (n3_103414 <= 5.0); (n3_103414 = (n3_103414 + 1.0))) {
{
double f3_103415 = (n3_103414 / 5.0); Value flow2_103416 = ({ const Value t255245[] = {Value((num(b_103403) * 2.4))}; call(G.clamp23_4874, undefined, t255245, uint32_t(1)); });
(void)({ const Value t255246 = x_103394; ({ const Value t255247[] = {Value(({ double t255248 = (num(l_103399) - (0.1 * num(k_103395))); (t255248 - (((num(L3_103411) * num(k_103395)) * f3_103415) * num(flow2_103416))); })), Value(({ double t255251 = (y02_103412 + ({ double t255249 = ((num(L3_103411) * num(k_103395)) * f3_103415); (t255249 * (1.0 - num(flow2_103416))); })); (t255251 + ((((({ double t255250 = std::sin(((T5_103413 - (f3_103415 * 5.0)) + (num(q2_103410) * 4.0))); (t255250 + (0.55 * std::sin(num(add(Value(((T5_103413 * 1.73) - (f3_103415 * 8.0))), q2_103410))))); }) * 0.028) * num(k_103395)) * f3_103415) * num(flow2_103416))); }))}; invoke(t255246, NM(185), SITE(164664), t255247, uint32_t(2)); }); });
}
} }
(void)({ const Value t255252 = x_103394; invoke(t255252, NM(183), SITE(164665), nullptr, uint32_t(0)); });
}
}
if (less(b_103403, Value(0.05), 1)) {
{
(void)({ const Value t255253 = TX(91); set(x_103394, NM(177), t255253, SITE(164666)); t255253; });
Value hair_103417 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t255254 = get(self, NM(968), SITE(164667)); f64(t255254, 30.0, 1.15, 611.0, Value(function(w18138, "", 3, {b_103403, l_103399, k_103395, Value(y_103400), Value(R4_103401), hair_103417}, 2))); });
(void)({ const Value t255255 = hair_103417; ({ const Value t255256[] = {Value(function(w18139, "", 2, {b_103403, x_103394, k_103395}, 2))}; invoke(t255255, NM(21), SITE(164668), t255256, uint32_t(1)); }); });
(void)({ const Value t255257 = TX(757); set(x_103394, NM(177), t255257, SITE(164669)); t255257; });
}
}
return undefined;
}
// onto 154280
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103653 = c[0]; 
const Value t256035 = get(self, NM(1029), SITE(165373)); needObject(t256035); Value L3_103654 = get(t256035, NM(191), SITE(165374)); Value site_103655 = get(t256035, NM(1810), SITE(165375)); double g_103656 = (0.3 * num(({ const Value t256036 = get(L3_103654, NM(663), SITE(165376)); truthy(t256036) ? t256036 : Value(0.0); }))); double e_103657 = ({ double t256044 = ({ double t256041 = (truthy(({ Value t256038; t256038 = ({ const Value t256039 = site_103655; if (t256039.none()) goto L256037; get(t256039, NM(278), SITE(165377)); }); L256037: t256038; })) ? 0.3 : 1.05); (t256041 * num(({ const Value t256040[] = {get(L3_103654, NM(223), SITE(165378)), Value(0.15), Value(0.7)}; call(G.ease_258, undefined, t256040, uint32_t(3)); }))); }); (t256044 * (1.4 - (num(({ Value t256043 = ({ Value t256042 = element(q2_103653, 0.0); add(t256042, element(q2_103653, 1.0)); }); add(t256043, element(q2_103653, 2.0)); })) / 765.0))); }); Value day17_103658 = ({ const Value t256047 = ({ const Value t256045 = L3_103654; ({ const Value t256046[] = {q2_103653}; invoke(t256045, NM(296), SITE(165379), t256046, uint32_t(1)); }); }); ({ const Value t256048[] = {Value(function(w18192, "", 2, {Value(g_103656), L3_103654, q2_103653}, 2))}; invoke(t256047, NM(16), SITE(165380), t256048, uint32_t(1)); }); });
return ({ const Value t256049 = day17_103658; ({ const Value t256050[] = {Value(function(w18193, "", 2, {q2_103653, Value(e_103657)}, 2))}; invoke(t256049, NM(16), SITE(165381), t256050, uint32_t(1)); }); });
}
// hz 154484
Value f18221(Value d_103869, Value here3_103832) { Globals& G = *now_; 
return ({ const Value t256564[] = {Value((1.0 - std::exp(({ double t256565 = ((-3.912) * num(add(Value(G.Z02_4896), d_103869))); (t256565 / num(get(here3_103832, NM(204), SITE(165796)))); }))))}; call(G.clamp4_255, undefined, t256564, uint32_t(1)); });
}
Value w18221(const Call& c) { (void)c; const Value here3_103832 = c.fn->held_()[0]; return Value(f18221(c[0], here3_103832)); }
// steer 155825
Value w18355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104490 = c[0]; 
if (truthy(get(self, NM(2469), SITE(167471)))) {
(void)(side7_104490 = Value((-num(side7_104490))));
}
if (truthy(({ const bool t258202 = !truthy(get(self, NM(149), SITE(167472))); t258202 ? Value(t258202) : get(self, NM(2901), SITE(167473)); }))) {
return Value(false);
}
Value T5_104491 = get(({ const Value t258203[] = {get(self, NM(149), SITE(167474))}; call(G.liveOf_1989, undefined, t258203, uint32_t(1)); }), NM(627), SITE(167475)); Value H6_104492 = get(T5_104491, NM(593), SITE(167476)); Value D10_104493 = get(self, NM(927), SITE(167477)); Value hand7_104494 = ({ const Value t258206 = get(H6_104492, NM(131), SITE(167478)); !truthy(t258206) ? t258206 : ({ const Value t258205 = ({ const Value t258204 = get(self, NM(1760), SITE(167479)); !truthy(t258204) ? t258204 : get(self, NM(1509), SITE(167480)); }); truthy(t258205) ? t258205 : get(T5_104491, NM(1799), SITE(167481)); }); }); Value over22_104495 = (truthy(hand7_104494) ? Value(less(get(H6_104492, NM(548), SITE(167482)), Value(0.5), 1)) : ({ const Value t258207 = self; invoke(t258207, NM(1313), SITE(167483), nullptr, uint32_t(0)); }));
Value q2_104496 = ({ const Value t258208[] = {D10_104493, side7_104490, over22_104495, hand7_104494}; call(G.wish_4906, undefined, t258208, uint32_t(4)); });
if (!equal(q2_104496, null)) {
{
if (truthy(q2_104496)) {
(void)({ const bool t258209 = true; set(self, NM(2446), Value(t258209), SITE(167484)); t258209; });
}
return q2_104496;
}
}
return ({ const Value t258210 = T5_104491; ({ const Value t258211[] = {side7_104490}; invoke(t258210, NM(546), SITE(167485), t258211, uint32_t(1)); }); });
}
// function 156394
Value w18411(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0];  Value q2_104824 = c[0]; 
return ({ double t259596 = (truthy(element(q2_104824, 3.0)) ? 16.0 : 0.0); add(Value(t259596), get(({ const Value t259594 = x_104680; ({ const Value t259595[] = {element(q2_104824, 1.0)}; invoke(t259594, NM(28), SITE(169253), t259595, uint32_t(1)); }); }), NM(29), SITE(169254))); });
}
// function 156488
Value w18423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_104686 = c.fn->held_()[0]; const Value seen2_104735 = c.fn->held_()[1]; const Value x_104680 = c.fn->held_()[2]; const Value t_104679 = c.fn->held_()[3]; const double e_104707 = num(c.fn->held_()[4]); const Value l_104706 = c.fn->held_()[5]; const double y_104702 = num(c.fn->held_()[6]);   
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at15_104858 = ({ const Value t259671 = self; ({ const Value t259672[] = {f3_104686}; invoke(t259671, NM(2385), SITE(169300), t259672, uint32_t(1)); }); });
if (!truthy(seen2_104735)) {
(void)({ double t259675 = Jround(({ double t259674 = std::fabs(num(({ const Value t259673 = get(t_104679, NM(1904), SITE(169301)); truthy(t259673) ? t259673 : Value(0.0); }))); (t259674 * num(get(G.U_21, NM(163), SITE(169302)))); })); Value t259676 = get(G.U_21, NM(145), SITE(169303)); Value t259677 = (truthy(at15_104858) ? Value((e_104707 - G.BIG_60)) : l_104706); f6(x_104680, t_104679, t259675, t259676, t259677, (truthy(at15_104858) ? (y_104702 - 68.0) : (y_104702 + 16.0)), undefined); });
}
if (truthy(({ const Value t259680 = call(G.eights_99, undefined, nullptr, uint32_t(0)); !truthy(t259680) ? t259680 : Value(!truthy(({ const Value t259678 = get(get(global(NM(5), SITE(169304)), NM(6), SITE(169305)), NM(18), SITE(169306)); ({ const Value t259679[] = {TX(4940)}; invoke(t259678, NM(2413), SITE(169307), t259679, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259681 = x_104680; invoke(t259681, NM(35), SITE(169308), nullptr, uint32_t(0)); });
(void)({ const Value t259682 = TX(1960); set(x_104680, NM(37), t259682, SITE(169309)); t259682; });
(void)({ const double t259683 = 4.0; set(x_104680, NM(25), Value(t259683), SITE(169310)); t259683; });
if (less(get(t_104679, NM(1914), SITE(169311)), Value(99.5), 0)) {
(void)({ const Value t259684 = self; ({ const Value t259685[] = {x_104680, TX(5196), add(l_104706, Value(2.0)), Value((y_104702 - 20.0)), Value(28.0), get(t_104679, NM(1914), SITE(169312))}; invoke(t259684, NM(155), SITE(169313), t259685, uint32_t(6)); }); });
}
if (less(get(t_104679, NM(1921), SITE(169314)), Value(99.5), 0)) {
(void)({ const Value t259686 = self; ({ const Value t259687[] = {x_104680, TX(5197), add(l_104706, Value(38.0)), Value((y_104702 - 20.0)), Value(28.0), get(t_104679, NM(1921), SITE(169315))}; invoke(t259686, NM(155), SITE(169316), t259687, uint32_t(6)); }); });
}
(void)({ const Value t259688 = x_104680; invoke(t259688, NM(40), SITE(169317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 157929
Value w18575(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_105464 = c[0]; 
return Value(({ Value t261151 = get(h4_105464, NM(126), SITE(170577)); less(t261151, get(self, NM(561), SITE(170578)), 1); }));
}
// none 158716
Value w18634(const Call& c) { (void)c;      
return TX(14799);
}
// tease 158938
Value w18702(const Call& c) { (void)c;      
return TX(15089);
}
// function 159423
Value w18840(const Call& c) { (void)c;     Value x_105723 = c[0]; 
return get(get(x_105723, NM(201), SITE(170921)), NM(75), SITE(170922));
}
// shuffle 159702
Value w18885(const Call& c) { (void)c;     Value s2_105781 = c[0]; Value a2_105782 = c[1]; 
Value o_105783 = ({ Arr* t261416 = array(1); spread(t261416, a2_105782); Value{t261416}; });
{ double i_105784 = (num(lengthOf(o_105783, SITE(170997))) - 1.0);
for (; (i_105784 > 0.0); (i_105784 = (i_105784 - 1.0))) {
{
double j_105785 = std::floor(({ double t261418 = f5321(s2_105781); (t261418 * (i_105784 + 1.0)); }));
(void)({ const Value t261419 = listed({element(o_105783, j_105785), element(o_105783, i_105784)}); const Value t261420 = listOf(t261419); ({ const Value t261421 = element(t261420, 0.0); put(o_105783, Value(i_105784), t261421); t261421; }); ({ const Value t261422 = element(t261420, 1.0); put(o_105783, Value(j_105785), t261422); t261422; }); t261419; });
}
} }
return o_105783;
}
// setting 160047
Value w18943(const Call& c) { (void)c;     Value car3_105899 = c[0]; 
return glue({({ const Value t261593 = ({ Value t261591; t261591 = ({ const Value t261592 = get(car3_105899, NM(199), SITE(171109)); if (t261592.none()) goto L261590; get(t261592, NM(2127), SITE(171110)); }); L261590: t261591; }); truthy(t261593) ? t261593 : Value(0.0); }), TX(1498), ({ const Value t261597 = ({ Value t261595; t261595 = ({ const Value t261596 = get(car3_105899, NM(199), SITE(171111)); if (t261596.none()) goto L261594; get(t261596, NM(1991), SITE(171112)); }); L261594: t261595; }); truthy(t261597) ? t261597 : Value(1.0); }), TX(1498), get(get(car3_105899, NM(1755), SITE(171113)), NM(57), SITE(171114))});
}
// ofWorth 160201
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106003 = c[0]; Value k_106004 = c[1]; 
return ({ const Value t261797[] = {Value((f5337(car3_106003) * num(k_106004)))}; call(G.round52_5029, undefined, t261797, uint32_t(1)); });
}
// wet5 160450
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106036 = c[0]; 
return ({ const bool t261889 = equal(get(q2_106036, NM(163), SITE(171295)), TX(1327)); t261889 ? Value(t261889) : ({ const Value t261887 = G.OPEN5_5190; ({ const Value t261888[] = {get(q2_106036, NM(140), SITE(171296))}; invoke(t261887, NM(305), SITE(171297), t261888, uint32_t(1)); }); }); });
}
// function 160785
Value w19141(const Call& c) { Globals& G = *now_; (void)c;     Value x_106162 = c[0]; 
return Value(equal(get(({ Value t262104 = G.FAULTS_5061; element(t262104, get(x_106162, NM(201), SITE(171487))); }), NM(1777), SITE(171488)), TX(2987)));
}
// no 161461
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106398 = c[0]; Value k_106399 = c[1]; 
(void)({ const Value t263153[] = {s2_106398}; call(G.free2_5216, undefined, t263153, uint32_t(1)); });
Value g_106400 = ({ Value t263154 = get(s2_106398, NM(2011), SITE(172258)); element(t263154, num(k_106399)); });
(void)({ const Value t263155[] = {g_106400, TX(15877)}; call(G.need2_5215, undefined, t263155, uint32_t(2)); });
(void)({ const Value t263156 = get(s2_106398, NM(2011), SITE(172259)); ({ const Value t263157[] = {Value(num(k_106399)), Value(1.0)}; invoke(t263156, NM(343), SITE(172260), t263157, uint32_t(2)); }); });
if (less(get(({ Value t263158 = get(s2_106398, NM(2027), SITE(172261)); element(t263158, get(g_106400, NM(1821), SITE(172262))); }), NM(2118), SITE(172263)), Value(2.0), 1)) {
(void)({ const Value t263159 = ({ Value t263163 = get(s2_106398, NM(2027), SITE(172264)); element(t263163, get(g_106400, NM(1821), SITE(172265))); }); const Value t263161 = get(t263159, NM(2118), SITE(172266)); const Value t263162 = add(t263161, Value(1.0)); set(t263159, NM(2118), t263162, SITE(172267)); t263162; });
}
return undefined;
}
// u 161614
Value f19252(double k_106469, Value s2_106464, Value day17_106467, Value id_106465) { Globals& G = *now_; 
return ({ const Value t263316[] = {({ const Value t263317 = get(s2_106464, NM(136), SITE(172416)); truthy(t263317) ? t263317 : Value(1.0); }), add(day17_106467, Value((400.0 * num(get(s2_106464, NM(421), SITE(172417)))))), Value(double(i32(num(id_106465)) | i32(0.0))), Value(k_106469)}; call(G.hash_259, undefined, t263316, uint32_t(4)); });
}
// function 162568
Value w19287(const Call& c) { (void)c;     Value t_106546 = c[0]; const Value t263484 = listOf(c[1]); Value a2_106547 = element(t263484, 0.0); Value b_106548 = element(t263484, 1.0); 
return ({ const Value t263485 = t_106546; ({ const Value t263486[] = {a2_106547, b_106548}; invoke(t263485, NM(1570), SITE(172551), t263486, uint32_t(2)); }); });
}
// function 163874
Value w19561(const Call& c) { (void)c;   const Value c2_107111 = c.fn->held_()[0];  Value p_107112 = c[0]; 
(void)({ const Value t265612 = p_107112; ({ const Value t265613[] = {Value(0.041), Value(0.0), Value(function(w19562, "", 1, {}, 2))}; invoke(t265612, NM(457), SITE(174918), t265613, uint32_t(3)); }); });
{ double n3_107114 = 0.0;
for (; (n3_107114 < 3.0); (n3_107114 = (n3_107114 + 1.0))) {
{
Value f3_107115 = ({ Value t265615 = get(c2_107111, NM(152), SITE(174919)); f61(t265615, 0.32, n3_107114, Value(3.0), undefined); });
(void)({ const Value t265616 = p_107112; ({ const Value t265617[] = {Value((0.041 + (0.025 * std::sin(({ double t265619 = ({ double t265618 = (num(get(c2_107111, NM(152), SITE(174920))) * 1.6); (t265618 + (n3_107114 * 2.0)); }); (t265619 + (num(f3_107115) * 3.0)); }))))), Value((0.11 + (num(f3_107115) * 0.34))), Value((0.025 + (num(f3_107115) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_107115) * M_PI))))}; invoke(t265616, NM(239), SITE(174921), t265617, uint32_t(5)); }); });
}
} }
return undefined;
}
// rings2 165592
Value w19804(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107730 = c[0]; Value t_107731 = c[1]; 
if (truthy(({ const Value t267094 = m3_107730; !truthy(t267094) ? t267094 : Value(less(t_107731, Value(3.4), 0)); }))) {
(void)({ const Value t267097 = ({ Obj* t267095 = object(2); copyInto(t267095, get(m3_107730, NM(677), SITE(176146))); t267095->put(NM(120), listed({Value(0.24), add(Value(0.08), ({ const Value t267096[] = {t_107731, G.RING_5431, Value(0.1)}; call(G.blow2_5351, undefined, t267096, uint32_t(3)); }))})); Value{t267095}; }); set(m3_107730, NM(677), t267097, SITE(176147)); t267097; });
}
return m3_107730;
}
// function 165734
Value w19857(const Call& c) { (void)c;     Value c2_107830 = c[0]; 
return Value((less(({ const Value t267440 = get(c2_107830, NM(1978), SITE(176388)); truthy(t267440) ? t267440 : Value(1.0); }), Value(4.0), 0) || less(get(c2_107830, NM(1978), SITE(176389)), Value(18.0), 1)));
}
// ALWAYS 165741
Value w19858(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5506;
}
// lift 165779
Value w19891(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5454;
}
// function 166187
Value w19917(const Call& c) { Globals& G = *now_; (void)c;   const Value u_107874 = c.fn->held_()[0]; Box* n3_107873 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_107876 = c[0]; 
(void)({ const Value t267554 = get(p_107876, NM(7), SITE(176493)); invoke(t267554, NM(35), SITE(176494), nullptr, uint32_t(0)); });
(void)({ const Value t267555 = get(p_107876, NM(7), SITE(176495)); invoke(t267555, NM(179), SITE(176496), nullptr, uint32_t(0)); });
(void)({ const Value t267556 = get(p_107876, NM(7), SITE(176497)); ({ const Value t267557[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_107874)))), Value(0.6), Value(1.0)}; invoke(t267556, NM(244), SITE(176498), t267557, uint32_t(4)); }); });
(void)({ const Value t267558 = get(p_107876, NM(7), SITE(176499)); invoke(t267558, NM(316), SITE(176500), nullptr, uint32_t(0)); });
(void)({ const Value t267559 = p_107876; ({ const Value t267560[] = {TX(16671), ({ Value t267561 = listed({TX(16672), TX(3933), TX(4221)}); element(t267561, n3_107873->v); }), G.INK12_5441, Value(0.01)}; invoke(t267559, NM(247), SITE(176501), t267560, uint32_t(4)); }); });
(void)({ const Value t267562 = p_107876; ({ const Value t267563[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t267564 = listed({TX(16673), TX(4223), TX(3915)}); element(t267564, n3_107873->v); }), G.INK12_5441, Value(0.01)}; invoke(t267562, NM(142), SITE(176502), t267563, uint32_t(6)); }); });
(void)({ const Value t267565 = p_107876; ({ const Value t267566[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t267567 = listed({TX(16674), TX(16675), TX(4549)}); element(t267567, n3_107873->v); }), Value(0.05)}; invoke(t267565, NM(195), SITE(176503), t267566, uint32_t(7)); }); });
(void)({ const Value t267568 = get(p_107876, NM(7), SITE(176504)); invoke(t267568, NM(40), SITE(176505), nullptr, uint32_t(0)); });
return undefined;
}
// function 166316
Value w19946(const Call& c) { (void)c;     Value c2_107958 = c[0]; 
return Value(!truthy(get(c2_107958, NM(2028), SITE(176676))));
}
// function 166898
Value w19983(const Call& c) { (void)c;   const Value f3_108065 = c.fn->held_()[0];  Value c2_108066 = c[0]; 
if (!truthy(get(get(c2_108066, NM(677), SITE(176888)), NM(964), SITE(176889)))) {
(void)({ const Value t268146[] = {c2_108066}; call(f3_108065, undefined, t268146, uint32_t(1)); });
}
return undefined;
}
// talk 167109
Value w20021(const Call& c) { (void)c;     Value a2_108152 = c[0]; 
return ({ Obj* t268364 = object(3); copyInto(t268364, a2_108152); t268364->put(NM(275), ({ const Value t268367 = ({ const Value t268365 = get(a2_108152, NM(275), SITE(177111)); ({ const Value t268366[] = {Value(function(w20022, "", 1, {}, 2))}; invoke(t268365, NM(53), SITE(177112), t268366, uint32_t(1)); }); }); ({ const Value t268368[] = {Value(function(w20023, "", 1, {}, 2))}; invoke(t268367, NM(16), SITE(177113), t268368, uint32_t(1)); }); })); t268364->put(NM(54), Value(function(w20024, "at", 1, {a2_108152}, 2))); Value{t268364}; });
}
// function 167266
Value w20075(const Call& c) { (void)c;      
return Value(1.0);
}
// kin3 167283
Value w20086(const Call& c) { Globals& G = *now_; (void)c;     Value d_108283 = c[0]; 
return Value(equal(get(({ Value t268748 = G.DOOMED_122; element(t268748, get(d_108283, NM(163), SITE(177360))); }), NM(1540), SITE(177361)), TX(2878)));
}
// function 167507
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108343 = c[0]; 
return ({ const Value t268996[] = {p3_108343, Value(0.7)}; call(G.sack_1827, undefined, t268996, uint32_t(2)); });
}
// key 167672
Value w20128(const Call& c) { (void)c;      
return TX(16889);
}
// ghost 167909
Value w20179(const Call& c) { (void)c;     Value d_108556 = c[0]; Value G17_108557 = c[1]; Value t269512 = c[2]; if (t269512.undef()) t269512 = Value(0.0); Value pitch_108558 = t269512; Value t269513 = c[3]; if (t269513.undef()) t269513 = Value(0.0); Value dx_108559 = t269513; Value t269514 = c[4]; if (t269514.undef()) t269514 = Value(0.0); Value j_108560 = t269514; Value t269515 = c[5]; if (t269515.undef()) t269515 = Value(object()); Value o_108561 = t269515; 
return Value(function(w20180, "", 1, {d_108556, o_108561, dx_108559, G17_108557, pitch_108558, j_108560}, 2));
}
// on7 168398
Value w20206(const Call& c) { (void)c;     Value t_108636 = c[0]; Value a2_108637 = c[1]; Value b_108638 = c[2]; 
return Value((less(t_108636, a2_108637, 3) && less(t_108636, b_108638, 0)));
}
// gain 169797
Value w20384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270600 = ({ double t270599 = Jpow(num(get(self, NM(448), SITE(178632))), 1.5); (t270599 * num(get(self, NM(2397), SITE(178633)))); }); (t270600 * G.LEVEL10_5609); }));
}
// touch2 170749
Value w20507(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109434 = c.fn->held_()[0];  Value id_109437 = c[0]; 
Value u_109438 = element(get(self, NM(1359), SITE(180042)), id_109437);
return Value((truthy(u_109438) ? (num(t_109434) - num(get(u_109438, NM(54), SITE(180043)))) : 99.0));
}
// low9 171245
double f20607(double n3_109732, Value car3_109727) { Globals& G = *now_; 
return (Jround((num(({ const Value t272933[] = {Value(((n3_109732 - num(get(car3_109727, NM(6), SITE(180922)))) / n3_109732))}; call(G.clamp45_5652, undefined, t272933, uint32_t(1)); })) * 10.0)) / 10.0);
}
// step 171832
Value w20694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_109957 = c[0]; 
if (!truthy(({ const Value t273349 = self; invoke(t273349, NM(1225), SITE(181253), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_109958 = get(self, NM(361), SITE(181254)); Value a2_109959 = get(r_109958, NM(568), SITE(181255));
(void)({ const Value t273350[] = {dt_109957}; call(superGet(HOMECLASS, NM(423), false, self), self, t273350, uint32_t(1)); });
if (truthy(({ const Value t273353 = ({ const Value t273351 = get(r_109958, NM(984), SITE(181256)); !truthy(t273351) ? t273351 : Value(less(a2_109959, get(r_109958, NM(984), SITE(181257)), 0)); }); !truthy(t273353) ? t273353 : Value(({ Value t273352 = get(r_109958, NM(568), SITE(181258)); less(t273352, get(r_109958, NM(984), SITE(181259)), 3); })); }))) {
(void)({ Value t273355; t273355 = ({ const Value t273356 = get(self, NM(3721), SITE(181260)); const Value t273357 = get(t273356, NM(1914), SITE(181261)); if (t273357.none()) goto L273354; ({ const Value t273358[] = {Value(false)}; call(t273357, t273356, t273358, uint32_t(1)); }); }); L273354: t273355; });
}
return undefined;
}
// function 171972
Value w20721(const Call& c) { (void)c;   Box* s2_110001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110001->v = Value(Jmod((num(s2_110001->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// settle 172973
Value w20851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275022 = ({ const Value t275021 = self; invoke(t275021, NM(563), SITE(182351), nullptr, uint32_t(0)); }); set(self, NM(1376), t275022, SITE(182352)); t275022; });
(void)({ const double t275023 = 1.0; set(get(self, NM(1164), SITE(182353)), NM(629), Value(t275023), SITE(182354)); t275023; });
for (Walk t275024(listed({TX(3097), TX(3095), TX(3096)})); t275024.next();) { Value k_110536 = t275024.now();
(void)({ Value t275026 = get(self, NM(3691), SITE(182356)); ({ const double t275025 = (equal(k_110536, get(self, NM(131), SITE(182355))) ? 1.0 : 0.0); put(t275026, k_110536, Value(t275025)); t275025; }); });
}
(void)({ const Value t275027 = self; ({ const Value t275028[] = {Value(true)}; invoke(t275027, NM(4114), SITE(182357), t275028, uint32_t(1)); }); });
return undefined;
}
// function 174329
Value w21028(const Call& c) { (void)c;     Value q2_111347 = c[0]; 
return Value((less(element(q2_111347, 0.0), Value(0.0), 1) && less(element(q2_111347, 0.0), Value(2.2), 0)));
}
// him2 175010
Value f21126(bool back5_111729, Value p_111723, Value t_111724, double r_111728, double l_111727) { Globals& G = *now_; 
if (back5_111729) {
(void)({ const Value t277911 = p_111723; ({ const Value t277912[] = {Value(0.0), Value(0.12), Value(function(w21127, "", 1, {t_111724, Value(r_111728), Value(l_111727)}, 2))}; invoke(t277911, NM(457), SITE(184350), t277912, uint32_t(3)); }); });
} else {
(void)({ const Value t277913[] = {p_111723, t_111724, TX(4653), listed({listed({Value(0.0), Value(l_111727)}), listed({Value(2.6), Value(r_111728)}), listed({Value(2.7), Value(r_111728)})}), Value(object())}; call(G.walk4_5848, undefined, t277913, uint32_t(5)); });
}
return undefined;
}
// function 175255
Value w21165(const Call& c) { (void)c;     Value p2_111835 = c[0]; 
(void)({ const Value t278179 = p2_111835; ({ const Value t278180[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5262)}; invoke(t278179, NM(142), SITE(184465), t278180, uint32_t(4)); }); });
(void)({ const Value t278181 = p2_111835; ({ const Value t278182[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7134), Value(0.035)}; invoke(t278181, NM(284), SITE(184466), t278182, uint32_t(3)); }); });
(void)({ const Value t278183 = p2_111835; ({ const Value t278184[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7134)}; invoke(t278183, NM(157), SITE(184467), t278184, uint32_t(5)); }); });
(void)({ const Value t278185 = p2_111835; ({ const Value t278186[] = {Value((-0.3)), Value(0.03), Value(function(w21166, "", 1, {}, 2))}; invoke(t278185, NM(457), SITE(184468), t278186, uint32_t(3)); }); });
return undefined;
}
// dog 175271
Value w21167(const Call& c) { (void)c;     Value q2_111837 = c[0]; 
return made(SHAPE(2828), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1111), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(563), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1248), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4494), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w21168, "live", 2, {q2_111837}, 2))});
}
// school 175493
Value w21206(const Call& c) { (void)c;     Value q2_111930 = c[0]; 
return made(SHAPE(2835), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17709), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14255), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1037), Value((-13.0)), Value(0.6)})}), Value(function(w21207, "back", 3, {}, 2)), Value(function(w21209, "live", 2, {}, 2))});
}
// function 175687
Value w21238(const Call& c) { (void)c;     Value p3_112025 = c[0]; 
(void)({ const Value t278796 = p3_112025; ({ const Value t278797[] = {TX(17754), TX(4438)}; invoke(t278796, NM(247), SITE(184675), t278797, uint32_t(2)); }); });
(void)({ const Value t278798 = p3_112025; ({ const Value t278799[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4439), Value(0.026)}; invoke(t278798, NM(203), SITE(184676), t278799, uint32_t(3)); }); });
return undefined;
}
// over 175696
Value w21239(const Call& c) { (void)c;     Value p_112026 = c[0]; 
(void)({ const Value t278800 = p_112026; ({ const Value t278801[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1803), Value(0.015)}; invoke(t278800, NM(203), SITE(184677), t278801, uint32_t(3)); }); });
(void)({ const Value t278802 = p_112026; ({ const Value t278803[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t278802, NM(239), SITE(184678), t278803, uint32_t(5)); }); });
(void)({ const Value t278804 = p_112026; ({ const Value t278805[] = {Value(3.3), Value(1.94), Value(0.055), TX(17755), Value(0.0)}; invoke(t278804, NM(142), SITE(184679), t278805, uint32_t(5)); }); });
return undefined;
}
// constructor 175817
Value w21260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_112070 = c[0]; 
(void)({ const Value t278935[] = {app_112070, TX(17786), Value(array())}; superCall(self, c.fn, t278935, uint32_t(3), fresh); });
(void)({ const Value t278936 = get(self, NM(112), SITE(184735)); ({ const Value t278937[] = {TX(17306), TX(17504)}; invoke(t278936, NM(81), SITE(184736), t278937, uint32_t(2)); }); });
(void)({ const Value t278938 = self; invoke(t278938, NM(1888), SITE(184737), nullptr, uint32_t(0)); });
return self;
}
// fence 176768
Value w21389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112512 = c[0]; 
Value n3_112513 = ({ const Value t280012 = ({ Value t280010; t280010 = ({ const Value t280011 = get(q2_112512, NM(328), SITE(185329)); if (t280011.none()) goto L280009; get(t280011, NM(145), SITE(185330)); }); L280009: t280010; }); truthy(t280012) ? t280012 : Value(3.0); }); bool late3_112514 = less(n3_112513, Value(14.0), 3);
return ({ const Value t280013[] = {({ Obj* t280014 = object(3); t280014->put(NM(86), Value(!truthy(({ const Value t280019 = ({ Value t280016; t280016 = ({ const Value t280018 = ({ const Value t280017 = get(q2_112512, NM(328), SITE(185331)); if (t280017.none()) goto L280015; get(t280017, NM(201), SITE(185332)); }); if (t280018.none()) goto L280015; get(t280018, NM(75), SITE(185333)); }); L280015: t280016; }); !truthy(t280019) ? t280019 : Value(less(n3_112513, Value(10.0), 1)); })))); copyInto(t280014, (late3_112514 ? made(SHAPE(2861), {listed({TX(17962), TX(17963)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t280014->put(NM(832), (less(n3_112513, Value(6.0), 0) ? Value(function(w21390, "", 2, {}, 2)) : Value(0.0))); Value{t280014}; })}; call(G.FENCE2_5930, undefined, t280013, uint32_t(1)); });
}
// live 177564
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value p_112869 = c[0]; Value t_112870 = c[1]; Value q3_112871 = c[2]; 
bool away3_112872 = (equal(get(q3_112871, NM(959), SITE(185769)), TX(15077)) && less(({ const Value t281031[] = {q3_112871, t_112870}; call(G.now3_5941, undefined, t281031, uint32_t(2)); }), Value(0.4), 1)); Value b_112873 = add(({ const Value t281032[] = {q3_112871, Value(1.9)}; call(G.pit2_5939, undefined, t281032, uint32_t(2)); }), Value(0.06));
if (away3_112872) {
(void)({ const Value t281033 = p_112869; ({ const Value t281034[] = {Value(0.1), Value(((num(get(q3_112871, NM(220), SITE(185770))) * 0.3) - 0.04)), Value(function(w21527, "", 1, {}, 2))}; invoke(t281033, NM(457), SITE(185771), t281034, uint32_t(3)); }); });
}
(void)f6337(p_112869, TX(2540), (away3_112872 ? 0.74 : 0.4), b_112873, 1.9, made(SHAPE(2907), {t_112870, TX(2194), Value((away3_112872 ? (-1.0) : 1.0)), Value(((({ Value t281038 = ({ Value t281036; t281036 = ({ const Value t281037 = get(q3_112871, NM(485), SITE(185772)); if (t281037.none()) goto L281035; get(t281037, NM(2078), SITE(185773)); }); L281035: t281036; }); !equal(t281038, ({ 0.0; undefined; })); }) && !away3_112872) ? 0.06 : 0.0)), ({ const Value t281039 = q3_112871; ({ const Value t281040[] = {TX(2540), t_112870}; invoke(t281039, NM(2356), SITE(185774), t281040, uint32_t(2)); }); }), (truthy(get(q3_112871, NM(959), SITE(185775))) ? TX(2) : TX(4730)), (away3_112872 ? TX(2) : (((Jmod(num(t_112870), 9.0) > 6.6) && (Jmod(num(t_112870), 9.0) < 7.4)) ? TX(4711) : TX(2))), Value((!truthy(get(q3_112871, NM(959), SITE(185776))) && !truthy(get(q3_112871, NM(552), SITE(185777))))), Value(0.4)}));
return undefined;
}
// live 177981
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value p_113161 = c[0]; Value t_113162 = c[1]; Value q3_113163 = c[2]; 
double y_113164 = (num(get(q3_113163, NM(220), SITE(186108))) / 2.0); double d_113165 = (0.003 * num(({ const Value t281751[] = {Value((num(t_113162) * 1.4))}; call(G.sin11_5895, undefined, t281751, uint32_t(1)); })));
(void)f6345(p_113161, TX(4758), Value(0.16), Value((y_113164 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5944, NM(2082), SITE(186109)));
{ Box* i_113166 = box(Value(3.0));
for (bool t281752 = false;; t281752 = true) { if (t281752) { i_113166 = box(i_113166->v); (i_113166->v = Value((num(i_113166->v) - 1.0)));
 } if (!less(i_113166->v, Value(0.0), 3)) break;
(void)({ const Value t281753 = p_113161; ({ const Value t281754[] = {Value((0.4 - (num(i_113166->v) * 0.008))), Value((((y_113164 + 0.01) + (num(i_113166->v) * 0.02)) + d_113165)), Value(function(w21619, "", 1, {Value(reinterpret_cast<uint64_t>(i_113166), 0)}, 2)), Value((0.05 - (num(i_113166->v) * 0.035)))}; invoke(t281753, NM(457), SITE(186110), t281754, uint32_t(4)); }); });
} }
(void)f6345(p_113161, TX(4790), Value(0.66), Value(((y_113164 - 0.06) + d_113165)), Value(0.1), 1.0, ({ Obj* t281755 = object(2); copyInto(t281755, get(G.CUFF_5944, NM(2082), SITE(186111))); t281755->put(NM(144), Value((-1.0))); Value{t281755}; }));
return undefined;
}
// draw 178441
Value w21706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(118), SITE(186522)))) {
(void)({ const Value t282435 = self; invoke(t282435, NM(4116), SITE(186523), nullptr, uint32_t(0)); });
}
Value E2_113439 = get(self, NM(452), SITE(186524)); Value x_113440 = get(self, NM(7), SITE(186525)); Value t_113441 = get(self, NM(152), SITE(186526)); Value p_113442 = ({ const Value t282436[] = {x_113440, get(self, NM(1334), SITE(186527))}; construct(G.Pen9_5890, t282436, uint32_t(2)); }); Value at15_113443 = Value(function(w21707, "at15", 1, {p_113442, self}, 2));
(void)({ const Value t282437 = x_113440; ({ const Value t282438[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t282437, NM(567), SITE(186528), t282438, uint32_t(6)); }); });
(void)({ const Value t282439 = TX(110); set(x_113440, NM(237), t282439, SITE(186529)); t282439; });
(void)({ const double t282440 = 1.0; set(x_113440, NM(30), Value(t282440), SITE(186530)); t282440; });
(void)({ const Value t282441 = x_113440; ({ const Value t282442[] = {get(self, NM(118), SITE(186531)), Value(0.0), Value(0.0)}; invoke(t282441, NM(47), SITE(186532), t282442, uint32_t(3)); }); });
(void)({ const Value t282443[] = {Value(function(w21708, "", 1, {E2_113439, t_113441, self}, 2))}; call(at15_113443, undefined, t282443, uint32_t(1)); });
(void)({ const Value t282444 = TX(1957); set(x_113440, NM(237), t282444, SITE(186533)); t282444; });
(void)({ const Value t282445 = x_113440; ({ const Value t282446[] = {get(self, NM(241), SITE(186534)), Value(0.0), Value(0.0)}; invoke(t282445, NM(47), SITE(186535), t282446, uint32_t(3)); }); });
(void)({ const Value t282447 = TX(110); set(x_113440, NM(237), t282447, SITE(186536)); t282447; });
if (truthy(get(E2_113439, NM(510), SITE(186537)))) {
(void)({ const Value t282448[] = {Value(function(w21709, "", 1, {E2_113439, t_113441, self}, 2))}; call(at15_113443, undefined, t282448, uint32_t(1)); });
}
return undefined;
}
// function 178458
Value w21709(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_113439 = c.fn->held_()[0]; const Value t_113441 = c.fn->held_()[1];  Value p2_113446 = c[0]; 
return ({ const Value t282458 = E2_113439; ({ const Value t282459[] = {p2_113446, t_113441, self}; invoke(t282458, NM(510), SITE(186549), t282459, uint32_t(3)); }); });
}
// card 178558
Value w21718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113474 = c[0]; 
Value h4_113475 = get(self, NM(202), SITE(186680));
if (truthy(get(t_113474, NM(2023), SITE(186681)))) {
return glue({TX(18338), get(t_113474, NM(50), SITE(186682)), TX(18339), ({ const Value t282590[] = {get(t_113474, NM(2015), SITE(186683))}; call(h4_113475, undefined, t282590, uint32_t(1)); }), TX(18340)});
}
return glue({TX(18341), get(t_113474, NM(50), SITE(186684)), TX(18339), ({ const Value t282591[] = {get(t_113474, NM(2015), SITE(186685))}; call(h4_113475, undefined, t282591, uint32_t(1)); }), TX(14538), ({ const Value t282592[] = {get(t_113474, NM(2085), SITE(186686))}; call(h4_113475, undefined, t282592, uint32_t(1)); }), TX(18342), get(t_113474, NM(50), SITE(186687)), TX(18343)});
}
// look7 179170
Value f21813(Value c2_113631) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_113631, NM(140), SITE(187702)), ({ const Value t283477[] = {c2_113631}; call(G.coatOf_5118, undefined, t283477, uint32_t(1)); })});
}
// function 179301
Value w21878(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_113761 = c.fn->held_()[0];   
return ({ const Value t283956 = ({ const Value t283954 = l_113761; ({ const Value t283955[] = {Value(function(w21879, "", 1, {self}, 2))}; invoke(t283954, NM(16), SITE(188159), t283955, uint32_t(1)); }); }); ({ const Value t283957[] = {TX(2)}; invoke(t283956, NM(17), SITE(188160), t283957, uint32_t(1)); }); });
}
// line 179309
Value w21880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113770 = c[0]; 
Value r_113771 = get(v_113770, NM(361), SITE(188162)); Value t_113772 = get(r_113771, NM(2059), SITE(188163)); Value me_113773 = get(get(r_113771, NM(970), SITE(188164)), NM(140), SITE(188165)); Value side7_113774 = Value(function(w21881, "side7", 5, {r_113771}, 2));
double lead_113775 = (truthy(t_113772) ? ({ Value t283960 = get(get(r_113771, NM(894), SITE(188166)), NM(2135), SITE(188167)); (num(t283960) - num(get(get(r_113771, NM(894), SITE(188168)), NM(2059), SITE(188169)))); }) : 0.0);
bool help_113777 = (!truthy(t_113772) && !truthy(({ const Value t283961 = self; invoke(t283961, NM(1953), SITE(188170), nullptr, uint32_t(0)); })));
return made(SHAPE(2959), {(truthy(t_113772) ? TX(16125) : (help_113777 ? TX(18511) : TX(16153))), get(get(get(self, NM(78), SITE(188171)), NM(2111), SITE(188172)), NM(65), SITE(188173)), glue({(help_113777 ? TX(2) : ({ const Value t283962 = self; invoke(t283962, NM(2149), SITE(188174), nullptr, uint32_t(0)); })), (truthy(t_113772) ? glue({TX(18512), ({ const Value t283963[] = {get(r_113771, NM(970), SITE(188175)), TX(3122), get(r_113771, NM(2130), SITE(188176)), ((lead_113775 > 0.0) ? glue({TX(18513), ({ const Value t283964 = Value(lead_113775); ({ const Value t283965[] = {Value(2.0)}; invoke(t283964, NM(194), SITE(188177), t283965, uint32_t(1)); }); }), TX(18514)}) : ((lead_113775 < 0.0) ? glue({TX(18515), ({ const Value t283966 = Value((-lead_113775)); ({ const Value t283967[] = {Value(2.0)}; invoke(t283966, NM(194), SITE(188178), t283967, uint32_t(1)); }); }), TX(18516)}) : TX(18517))), get(get(r_113771, NM(970), SITE(188179)), NM(65), SITE(188180))}; call(side7_113774, undefined, t283963, uint32_t(5)); }), ({ const Value t283968[] = {made(SHAPE(2961), {get(t_113772, NM(140), SITE(188181)), get(t_113772, NM(65), SITE(188182))}), get(t_113772, NM(65), SITE(188183)), get(t_113772, NM(2130), SITE(188184)), ({ Value t283969 = get(get(r_113771, NM(894), SITE(188185)), NM(2059), SITE(188186)); f21882(t283969, get(get(r_113771, NM(894), SITE(188187)), NM(2135), SITE(188188)), lead_113775); }), ({ const Value t283970[] = {get(t_113772, NM(140), SITE(188189))}; call(G.carName_5045, undefined, t283970, uint32_t(1)); })}; call(side7_113774, undefined, t283968, uint32_t(5)); }), TX(2778)}) : (help_113777 ? glue({TX(18518), ({ const Value t283971[] = {get(r_113771, NM(970), SITE(188190))}; call(G.pic3_5961, undefined, t283971, uint32_t(1)); }), TX(2778), ({ const Value t283972 = self; ({ const Value t283973[] = {r_113771}; invoke(t283972, NM(670), SITE(188191), t283973, uint32_t(1)); }); }), TX(18481), ({ const Value t283974[] = {({ const Value t283975[] = {get(self, NM(78), SITE(188192)), r_113771}; call(G.briefing_5281, undefined, t283975, uint32_t(2)); })}; call(G.h3_5968, undefined, t283974, uint32_t(1)); }), TX(18501)}) : glue({TX(18519), ({ const Value t283976[] = {get(r_113771, NM(970), SITE(188193))}; call(G.pic3_5961, undefined, t283976, uint32_t(1)); }), TX(2778)}))), (help_113777 ? TX(2) : glue({TX(18481), ({ const Value t283977[] = {({ const Value t283978[] = {get(self, NM(78), SITE(188194)), r_113771}; call(G.briefing_5281, undefined, t283978, uint32_t(2)); })}; call(G.h3_5968, undefined, t283977, uint32_t(1)); }), TX(2733)})), (truthy(t_113772) ? ({ const Value t283979 = self; invoke(t283979, NM(2454), SITE(188195), nullptr, uint32_t(0)); }) : TX(2))}), TX(18520)});
}
// function 179393
Value w21931(const Call& c) { (void)c;     Value c2_113897 = c[0]; 
return get(c2_113897, NM(506), SITE(188508));
}
// once 179477
Value w21951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_113931 = c[0]; Value who4_113932 = c[1]; Value text2_113933 = c[2]; 
Value k_113934 = add(add(scene3_113931, who4_113932), text2_113933);
if (equal(k_113934, get(self, NM(2115), SITE(188672)))) {
return Value(0.0);
}
(void)({ const Value t284471 = k_113934; set(self, NM(2115), t284471, SITE(188673)); t284471; });
return ({ const Value t284472 = self; ({ const Value t284473[] = {scene3_113931, who4_113932, text2_113933}; invoke(t284472, NM(1007), SITE(188674), t284473, uint32_t(3)); }); });
}
// function 179595
Value w21967(const Call& c) { (void)c;     Value t_113962 = c[0]; 
return ({ Obj* t284538 = object(2); copyInto(t284538, t_113962); t284538->put(NM(949), Value(double(equal(get(t_113962, NM(949), SITE(188726)), Value(1.0))))); Value{t284538}; });
}
// function 179818
Value w21998(const Call& c) { Globals& G = *now_; (void)c;     Value h4_113997 = c[0]; 
return ({ const Value t284683 = G.store4_4747; ({ const Value t284684[] = {TX(18673), h4_113997}; invoke(t284683, NM(199), SITE(188904), t284684, uint32_t(2)); }); });
}
// lampDown 180720
Value w22077(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6130, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t285345 = 1.0; set(G.lamps2_6129, NM(454), Value(t285345), SITE(189507)); t285345; });
}
return undefined;
}
// function 180953
Value w22127(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114133 = c[0]; 
return ({ const Value t285526[] = {q2_114133}; call(G.__5981, undefined, t285526, uint32_t(1)); });
}
// doing 181340
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114234 = c[0]; 
return ({ const Value t285984 = ({ const Value t285982 = G.ACTIONS_4974; ({ const Value t285983[] = {Value(function(w22211, "", 1, {c2_114234}, 2))}; invoke(t285982, NM(53), SITE(190182), t285983, uint32_t(1)); }); }); ({ const Value t285985[] = {Value(function(w22212, "", 1, {}, 2))}; invoke(t285984, NM(16), SITE(190183), t285985, uint32_t(1)); }); });
}
// controls 181444
Value w22262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286250 = ({ const Value t286244 = ({ const Value t286242 = global(NM(51), SITE(190389)); ({ const Value t286243[] = {G.CONTROLS_6006}; invoke(t286242, NM(468), SITE(190390), t286243, uint32_t(1)); }); }); ({ const Value t286245[] = {Value(function(w22263, "", 1, {}, 2))}; invoke(t286244, NM(330), SITE(190391), t286245, uint32_t(1)); }); }); !truthy(t286250) ? t286250 : Value(!truthy(lengthOf(({ const Value t286246 = global(NM(51), SITE(190392)); ({ const Value t286247[] = {({ const Value t286248 = G.store4_4747; ({ const Value t286249[] = {TX(102), Value(object())}; invoke(t286248, NM(196), SITE(190393), t286249, uint32_t(2)); }); })}; invoke(t286246, NM(468), SITE(190394), t286247, uint32_t(1)); }); }), SITE(190395)))); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)w129, "mould.js:37 arc"},
{(const void*)w158, "germanykit.js:26 tube"},
{(const void*)w214, "germanyview.js:109 function"},
{(const void*)w371, "road.js:143 function"},
{(const void*)w414, "road.js:38 function"},
{(const void*)w422, "road.js:48 function"},
{(const void*)f460, "road.js:203 pressure"},
{(const void*)f521, "roadfine.js:65 rider"},
{(const void*)f580, "massif.js:26 belt2"},
{(const void*)w896, "roadstop.js:36 poly"},
{(const void*)f906, "roadstop.js:52 P15"}, {(const void*)w906, "roadstop.js:52 P15"},
{(const void*)f924, "restplace.js:23 far7"}, {(const void*)w924, "restplace.js:23 far7"},
{(const void*)g997, "stationlocal.js:60 function"}, {(const void*)w997, "stationlocal.js:60 function"},
{(const void*)g1116, "stationlocal.js:129 function"}, {(const void*)w1116, "stationlocal.js:129 function"},
{(const void*)w1129, "stationlocal.js:139 function"},
{(const void*)g1151, "stationlocal.js:154 moonhop"}, {(const void*)w1151, "stationlocal.js:154 moonhop"},
{(const void*)g1194, "stationwild.js:19 function"}, {(const void*)w1194, "stationwild.js:19 function"},
{(const void*)w1274, "stationwild.js:55 function"},
{(const void*)g1289, "stationwild.js:57 function"}, {(const void*)w1289, "stationwild.js:57 function"},
{(const void*)g1293, "stationwild.js:59 function"}, {(const void*)w1293, "stationwild.js:59 function"},
{(const void*)g1306, "stationwild.js:62 function"}, {(const void*)w1306, "stationwild.js:62 function"},
{(const void*)g1479, "stationmoon.js:15 function"}, {(const void*)w1479, "stationmoon.js:15 function"},
{(const void*)w1517, "stationmoon.js:30 function"},
{(const void*)w1611, "carlines.js:78 function"},
{(const void*)f1699, "carart.js:1286 limb3"},
{(const void*)w1752, "carart.js:1397 function"},
{(const void*)w1779, "carart.js:1465 function"},
{(const void*)f1836, "weather.js:48 inPool"},
{(const void*)f1869, "shopwrecks.js:34 starSide"}, {(const void*)w1869, "shopwrecks.js:34 starSide"},
{(const void*)w1880, "outside.js:17 function"},
{(const void*)w1884, "roadcut.js:17 function"},
{(const void*)w1998, "roadpaint.js:76 function"},
{(const void*)f2061, "lightview.js:8 mistOf"},
{(const void*)f2071, "roadview.js:166 hornOn"},
{(const void*)w2116, "roadview.js:387 function"},
{(const void*)f2124, "roadview.js:394 drifts"},
{(const void*)f2207, "roadview.js:526 r"}, {(const void*)w2207, "roadview.js:526 r"},
{(const void*)f2235, "roadview.js:579 pt"},
{(const void*)w2271, "roadview.js:673 function"},
{(const void*)w2291, "roadview.js:694 function"},
{(const void*)f2300, "roadview.js:717 street9"},
{(const void*)f2307, "roadview.js:725 txt"}, {(const void*)w2307, "roadview.js:725 txt"},
{(const void*)f2369, "roadview.js:202 mead"},
{(const void*)w2425, "roadview.js:313 little"},
{(const void*)f2581, "nevadaview.js:309 h4"},
{(const void*)f2704, "nevadacity.js:130 glitterFronts"}, {(const void*)w2704, "nevadacity.js:130 glitterFronts"},
{(const void*)w2809, "stalls.js:28 pick"},
{(const void*)w2822, "stalls.js:51 function"},
{(const void*)w2914, "asiaview.js:396 function"},
{(const void*)f2951, "asiaplaces.js:87 oldhouse"},
{(const void*)w2978, "asiaplaces.js:139 function"},
{(const void*)w3013, "africaplaces.js:101 function"},
{(const void*)f3037, "floridaview.js:78 r"},
{(const void*)f3054, "floridaview.js:120 over13"}, {(const void*)w3054, "floridaview.js:120 over13"},
{(const void*)f3156, "moonlock.js:61 down5"},
{(const void*)f3213, "mooncity.js:63 person3"},
{(const void*)f3264, "mooncity.js:116 table8"},
{(const void*)f3320, "mooncity.js:185 crane"},
{(const void*)w3548, "japankit.js:170 function"},
{(const void*)w3616, "japantokyo.js:139 function"},
{(const void*)f3715, "japansights.js:28 scramble"}, {(const void*)w3715, "japansights.js:28 scramble"},
{(const void*)f3741, "japansights.js:75 commuter"},
{(const void*)w3802, "coarse.js:23 function"},
{(const void*)f3880, "bridges.js:10 marks2"},
{(const void*)w3993, "earth.js:100 function"},
{(const void*)f4087, "borewall.js:29 hoop"},
{(const void*)w4260, "form3.js:35 function"},
{(const void*)w4300, "form3.js:113 function"},
{(const void*)w4344, "form3.js:131 function"},
{(const void*)f4427, "houses.js:32 rise"},
{(const void*)w4439, "houses.js:43 at"},
{(const void*)w4653, "wetland.js:27 function"},
{(const void*)f4677, "skin.js:21 fill"},
{(const void*)w4712, "solid.js:12 draw"},
{(const void*)w4715, "solid.js:12 function"},
{(const void*)f4762, "solid.js:57 uS"},
{(const void*)f4954, "traffic.js:566 bikehat"},
{(const void*)f5031, "rear.js:64 bar3"},
{(const void*)w5075, "crash.js:132 function"},
{(const void*)f5109, "garage.js:12 portrait2"},
{(const void*)f5267, "builder.js:95 seen2"}, {(const void*)w5267, "builder.js:95 seen2"},
{(const void*)f5334, "career.js:191 prize"},
{(const void*)w5369, "career.js:363 ptip"},
{(const void*)f5392, "career.js:417 weekStart"},
{(const void*)w5398, "career.js:424 function"},
{(const void*)w5496, "career.js:843 function"},
{(const void*)w5552, "career.js:929 function"},
{(const void*)w5634, "shoprudy.js:40 function"},
{(const void*)w5765, "shopollie.js:129 function"},
{(const void*)f5791, "shopdrive.js:28 still9"}, {(const void*)w5791, "shopdrive.js:28 still9"},
{(const void*)w5973, "shopshed.js:193 fx"},
{(const void*)w6059, "shopshed.js:277 view"},
{(const void*)w6142, "shopacts.js:54 at"},
{(const void*)f6188, "shopacts.js:128 patch4"}, {(const void*)w6188, "shopacts.js:128 patch4"},
{(const void*)w6191, "shopacts.js:133 fx"},
{(const void*)w6197, "shopacts.js:147 function"},
{(const void*)w6359, "storyart.js:154 live"},
{(const void*)f6397, "main.js:206 lowAt"},
{(const void*)w6409, "main.js:332 function"},
{(const void*)w6470, "clocks.js:1 Clocks"},
{(const void*)w6531, "draw.js:115 function"},
{(const void*)w6665, "draw.js:366 constructor"},
{(const void*)w6683, "dials2.js:16 function"},
{(const void*)w6750, "dials2.js:198 back"},
{(const void*)w6930, "dials.js:135 crystal"},
{(const void*)w7020, "dials.js:318 function"},
{(const void*)w7046, "dials.js:381 X"},
{(const void*)f7055, "dials.js:387 hole5"},
{(const void*)w7114, "dials.js:448 back"},
{(const void*)w7176, "clocks.js:7 function"},
{(const void*)w7215, "clocks.js:99 on"},
{(const void*)w7262, "clocks.js:234 units"},
{(const void*)w7352, "report.js:47 function"},
{(const void*)w7370, "ready.js:22 function"},
{(const void*)f7434, "motion.js:125 thing2"},
{(const void*)w7470, "peoples.js:48 own2"},
{(const void*)w7558, "form.js:43 arcTo"},
{(const void*)w7596, "waterface.js:6 roughOf"},
{(const void*)w7721, "germanydom.js:61 domview"},
{(const void*)f7727, "germanydom.js:67 zu"},
{(const void*)w7767, "pumproofs.js:36 capColour"},
{(const void*)f7789, "pumproofs.js:63 warm16"},
{(const void*)w7801, "germanystation.js:15 glow"},
{(const void*)w7950, "alpsview.js:157 maypole"},
{(const void*)w7971, "germanysights.js:6 function"},
{(const void*)w7992, "germanysights.js:64 bigbridge"},
{(const void*)w8040, "germanysights.js:143 kirk"},
{(const void*)w8098, "germanyland.js:60 has2"},
{(const void*)w8194, "germanylittles.js:54 hayracks"},
{(const void*)w8215, "germanylittles.js:91 function"},
{(const void*)w8228, "germanylittles.js:107 lanterns"},
{(const void*)w8297, "loads.js:21 leaves"},
{(const void*)w8445, "roadfast.js:81 drop3"},
{(const void*)w8459, "roadclose.js:41 function"},
{(const void*)w8495, "roadsolid.js:34 constructor"},
{(const void*)f8541, "roadroom.js:67 at15"},
{(const void*)w8611, "traffic.js:25 wish"},
{(const void*)w8643, "traffic.js:89 near13"},
{(const void*)w8676, "massif.js:11 at"},
{(const void*)w8700, "figure.js:28 cough"},
{(const void*)w8836, "wildkin.js:6 P6"},
{(const void*)w8850, "wildkin.js:137 monkeyWalk"},
{(const void*)w9082, "roadstop.js:164 function"},
{(const void*)w9157, "stationrest.js:32 function"},
{(const void*)g9241, "stationplays.js:117 function"}, {(const void*)w9241, "stationplays.js:117 function"},
{(const void*)w9331, "stationlife.js:106 start"},
{(const void*)w9397, "stationlife.js:190 room_"},
{(const void*)w9407, "stationlife.js:201 function"},
{(const void*)w9451, "stationlife.js:253 packet"},
{(const void*)w9670, "carart.js:1322 function"},
{(const void*)w9693, "carart.js:1339 rgb4"},
{(const void*)w9758, "shopthings.js:1 lamp"},
{(const void*)w9817, "roadage.js:78 function"},
{(const void*)f9830, "roadage.js:90 near13"}, {(const void*)w9830, "roadage.js:90 near13"},
{(const void*)w9862, "roadage.js:135 function"},
{(const void*)w9868, "roadage.js:141 function"},
{(const void*)w9878, "roadage.js:155 gaps"},
{(const void*)w9890, "cloudpaint.js:11 cells"},
{(const void*)w9911, "cloudpaint.js:119 arc"},
{(const void*)w9915, "cloudpaint.js:127 function"},
{(const void*)w9925, "cloudpaint.js:153 function"},
{(const void*)w9976, "clouds.js:143 function"},
{(const void*)w10098, "wild.js:131 tick"},
{(const void*)w10102, "wild.js:136 function"},
{(const void*)f10112, "wild.js:146 side7"},
{(const void*)w10183, "shopthings.js:5 ease5"},
{(const void*)w10199, "shopthings.js:31 arc"},
{(const void*)w10223, "shopthings.js:81 gearbox"},
{(const void*)w10242, "shopthings.js:104 mug"},
{(const void*)w10258, "shopthings.js:118 function"},
{(const void*)w10260, "shopthings.js:119 function"},
{(const void*)w10278, "shopthings.js:135 laptop"},
{(const void*)w10405, "light.js:47 function"},
{(const void*)w10477, "roadview.js:137 cone2"},
{(const void*)w10502, "roadview.js:164 function"},
{(const void*)f10518, "alpssights.js:10 at15"},
{(const void*)w10791, "alps.js:79 room"},
{(const void*)w10966, "nevadaland.js:4 sierra"},
{(const void*)w11031, "nevadaland.js:148 function"},
{(const void*)w11103, "nevadasights.js:17 function"},
{(const void*)w11119, "nevadasights.js:36 rockpile"},
{(const void*)w11122, "nevadasights.js:38 rockdome"},
{(const void*)w11125, "nevadasights.js:40 function"},
{(const void*)w11143, "nevadasights.js:60 skywheel"},
{(const void*)w11163, "nevadasights.js:81 function"},
{(const void*)w11215, "nevadasights.js:144 mudspires"},
{(const void*)w11359, "nevadalittles.js:149 prospector"},
{(const void*)f11412, "nevadacity.js:51 c0"},
{(const void*)f11508, "africaplants.js:29 grow3"},
{(const void*)w11708, "africaview.js:55 bathing"},
{(const void*)w11854, "africamarket.js:83 function"},
{(const void*)w11985, "asiaview.js:312 rear"},
{(const void*)w12089, "asiaplaces.js:176 splitgate"},
{(const void*)w12176, "africaplaces.js:25 rift"},
{(const void*)w12317, "africa.js:62 dry"},
{(const void*)w12458, "asia.js:64 species"},
{(const void*)w12554, "floridaview.js:179 shrimpers"},
{(const void*)w12617, "floridaview.js:253 keydeer"},
{(const void*)w12633, "floridaview.js:269 caneman"},
{(const void*)w12701, "floridaplaces.js:141 cabin"},
{(const void*)w12707, "floridaplaces.js:149 regatta"},
{(const void*)w12714, "floridaplaces.js:158 buildsite"},
{(const void*)w12768, "floridaplaces.js:209 function"},
{(const void*)w12795, "floridaplaces.js:235 bigdish"},
{(const void*)w12801, "floridaplaces.js:238 function"},
{(const void*)w12852, "floridaplaces.js:300 S10"},
{(const void*)w12856, "floridacity.js:8 inTown"},
{(const void*)w12961, "moonlock.js:25 roomAt"},
{(const void*)w12987, "moonplace.js:39 lampOf"},
{(const void*)w13032, "moonstamp.js:68 hang"},
{(const void*)w13126, "moontown.js:107 ramp"},
{(const void*)w13155, "mooncity.js:15 ground"},
{(const void*)w13192, "mooncity.js:127 height"},
{(const void*)w13208, "mooncity.js:241 may"},
{(const void*)w13269, "moonlockview.js:123 function"},
{(const void*)w13286, "moonsights.js:20 sunmast"},
{(const void*)w13339, "dreamview.js:8 begin2"},
{(const void*)w13484, "japankit.js:93 crown2"},
{(const void*)w13524, "japantokyo.js:18 function"},
{(const void*)w13540, "japantokyo.js:45 roofOf"},
{(const void*)w13646, "japanplaces.js:63 function"},
{(const void*)w13651, "japanplaces.js:69 waterwheel"},
{(const void*)w13740, "japanlittles.js:75 crows"},
{(const void*)w13999, "earth.js:32 fanOf"},
{(const void*)w14031, "roofs.js:43 function"},
{(const void*)w14050, "roofs.js:102 function"},
{(const void*)w14122, "portal.js:6 dim6"},
{(const void*)w14146, "sites.js:25 slope"},
{(const void*)f14211, "sites.js:116 q2"},
{(const void*)f14289, "sites.js:234 people9"},
{(const void*)w14304, "sites.js:357 siteOf"},
{(const void*)w14418, "moon.js:62 q2"},
{(const void*)w14419, "moon.js:65 field"},
{(const void*)f14427, "moon.js:69 V4"},
{(const void*)w14544, "moon.js:155 function"},
{(const void*)w14580, "moon.js:162 o"},
{(const void*)w14645, "moon.js:238 put7"},
{(const void*)w14693, "houses.js:4 function"},
{(const void*)w14795, "wetland.js:6 function"},
{(const void*)w14832, "scene.js:60 lowAt"},
{(const void*)w14848, "scene.js:96 f0"},
{(const void*)w14913, "scene.js:190 function"},
{(const void*)w14966, "scene.js:228 sow"},
{(const void*)w14969, "scene.js:228 function"},
{(const void*)w15014, "scene.js:275 function"},
{(const void*)f15112, "scene.js:400 quad2"},
{(const void*)w15271, "traffic.js:102 back"},
{(const void*)w15389, "traffic.js:296 function"},
{(const void*)w15419, "traffic.js:364 back"},
{(const void*)w15479, "traffic.js:471 function"},
{(const void*)w15558, "traffic.js:612 nose"},
{(const void*)w15648, "eight.js:184 front"},
{(const void*)w15663, "eight.js:352 dash"},
{(const void*)w15771, "young.js:439 rear"},
{(const void*)w16095, "hoods.js:5 N5"},
{(const void*)w16147, "hoods.js:81 draw"},
{(const void*)w16243, "maker.js:6 mesh"},
{(const void*)w16444, "others.js:51 function"},
{(const void*)w16462, "fall.js:17 function"},
{(const void*)w16502, "view.js:11 behind_"},
{(const void*)w16511, "view.js:18 function"},
{(const void*)f16561, "view.js:90 one9"},
{(const void*)w16658, "young.js:27 door"},
{(const void*)w16794, "glass.js:5 constructor"},
{(const void*)w16838, "scene.js:89 function"},
{(const void*)w16900, "scene.js:274 options"},
{(const void*)f17143, "strip.js:95 X"},
{(const void*)w17164, "order.js:4 function"},
{(const void*)w17249, "garage.js:85 function"},
{(const void*)w17317, "crowd.js:227 function"},
{(const void*)w17371, "surroundlife.js:6 lim3"},
{(const void*)w17449, "surroundlife.js:85 function"},
{(const void*)w17490, "surroundlife.js:128 function"},
{(const void*)w17503, "surroundlife.js:142 function"},
{(const void*)w17537, "surroundlife.js:177 function"},
{(const void*)w17578, "surroundlife.js:209 function"},
{(const void*)w17585, "surroundlife.js:210 function"},
{(const void*)w17667, "surround.js:103 function"},
{(const void*)w17831, "station.js:37 function"},
{(const void*)w18037, "announcer.js:95 function"},
{(const void*)w18059, "announcer.js:113 function"},
{(const void*)w18060, "announcer.js:113 function"},
{(const void*)w18086, "stage.js:28 step"},
{(const void*)w18097, "stage.js:68 marta"},
{(const void*)w18100, "stage.js:75 function"},
{(const void*)w18107, "stage.js:82 room"},
{(const void*)w18116, "stage.js:117 P15"},
{(const void*)w18137, "stage.js:150 blower"},
{(const void*)w18191, "venue.js:87 onto"},
{(const void*)f18221, "venue.js:121 hz"}, {(const void*)w18221, "venue.js:121 hz"},
{(const void*)w18355, "tour.js:71 steer"},
{(const void*)w18411, "tour.js:204 function"},
{(const void*)w18423, "tour.js:225 function"},
{(const void*)w18575, "rumble.js:35 function"},
{(const void*)w18634, "story.js:110 none"},
{(const void*)w18702, "story.js:240 tease"},
{(const void*)w18840, "story.js:475 function"},
{(const void*)w18885, "career.js:22 shuffle"},
{(const void*)w18943, "career.js:231 setting"},
{(const void*)w18997, "career.js:315 ofWorth"},
{(const void*)w19016, "career.js:404 wet5"},
{(const void*)w19141, "career.js:552 function"},
{(const void*)w19217, "career.js:624 no"},
{(const void*)f19252, "career.js:665 u"},
{(const void*)w19287, "career.js:895 function"},
{(const void*)w19561, "shoprudy.js:68 function"},
{(const void*)w19804, "shopollie.js:174 rings2"},
{(const void*)w19857, "shopollie.js:192 function"},
{(const void*)w19858, "shophome.js:1 ALWAYS"},
{(const void*)w19891, "shopdrive.js:1 lift"},
{(const void*)w19917, "shopdrive.js:61 function"},
{(const void*)w19946, "shophome.js:8 function"},
{(const void*)w19983, "shophome.js:85 function"},
{(const void*)w20021, "shophome.js:122 talk"},
{(const void*)w20075, "shophome.js:146 function"},
{(const void*)w20086, "shopshed.js:6 kin3"},
{(const void*)w20101, "shopshed.js:52 function"},
{(const void*)w20128, "shopshed.js:80 key"},
{(const void*)w20179, "shopshed.js:154 ghost"},
{(const void*)w20206, "shoppaint.js:5 on7"},
{(const void*)w20384, "shopvoice.js:34 gain"},
{(const void*)w20507, "shop.js:72 touch2"},
{(const void*)f20607, "shopdeal.js:16 low9"},
{(const void*)w20694, "shopfilm.js:29 step"},
{(const void*)w20721, "firstplaces.js:7 function"},
{(const void*)w20851, "firstevening.js:74 settle"},
{(const void*)w21028, "lastweek.js:66 function"},
{(const void*)f21126, "weekcard.js:111 him2"},
{(const void*)w21165, "weekcard.js:135 function"},
{(const void*)w21167, "weekcard.js:137 dog"},
{(const void*)w21206, "weekcard.js:163 school"},
{(const void*)w21238, "weekcard.js:182 function"},
{(const void*)w21239, "weekcard.js:184 over"},
{(const void*)w21260, "weekcard.js:199 constructor"},
{(const void*)w21389, "storyart.js:100 fence"},
{(const void*)w21526, "storyart.js:175 live"},
{(const void*)w21618, "storyart.js:208 live"},
{(const void*)w21706, "storyart.js:266 draw"},
{(const void*)w21709, "storyart.js:267 function"},
{(const void*)w21718, "storyview.js:35 card"},
{(const void*)f21813, "careerview.js:140 look7"},
{(const void*)w21878, "careerview.js:203 function"},
{(const void*)w21880, "careerview.js:207 line"},
{(const void*)w21931, "careerview.js:258 function"},
{(const void*)w21951, "storyvoice.js:21 once"},
{(const void*)w21967, "main.js:33 function"},
{(const void*)w21998, "main.js:92 function"},
{(const void*)w22077, "main.js:272 lampDown"},
{(const void*)w22127, "main.js:300 function"},
{(const void*)w22210, "main.js:383 doing"},
{(const void*)w22262, "main.js:416 controls"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
