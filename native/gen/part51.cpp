#include "game.hpp"
// h4 9352
Value f44(double e_7319, Value w_7302, Value side7_7316, Box* i_7310) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7302, NM(106), SITE(331)), Value(((5600.0 + e_7319) + (less(side7_7316, Value(0.0), 1) ? 40.0 : 0.0))), i_7310->v}; call(G.hash_224, undefined, t448, uint32_t(3)); });
}
// go4 10232
Value f105(Value c2_7803, Value x_7804, Value y_7805, Value r_7806, Box* cur_7791, Box* subs_7790, Box* M7_7789) { Globals& G = *now_; 
if (!truthy(cur_7791->v)) {
{
(void)({ const Value t1037 = subs_7790->v; ({ const Value t1038[] = {(cur_7791->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7806)) {
(void)({ const double t1039 = 1.0; set(cur_7791->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7791->v, SITE(708)); less(t1040, Value(G.MOST3_379), 0); })) {
(void)({ const Value t1041 = cur_7791->v; ({ const Value t1042[] = {f104(c2_7803, x_7804, y_7805, M7_7789)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7791->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// fillText 10328
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7787 = c.fn->held_()[0]; const Value X_7784 = c.fn->held_()[1]; const Value Y_7785 = c.fn->held_()[2]; const Value own8_7788 = c.fn->held_()[3]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7880 = c[0]; Value x_7881 = c[1]; Value y_7882 = c[2]; 
Value q2_7883 = f104(self, x_7881, y_7882, M7_7789);
Value e_7884 = f104(self, x_7881, add(y_7882, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7789);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7787; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7883, 0.0)}; call(X_7784, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7884, 1.0)}; call(Y_7785, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7788, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// down5 19068
Value f306(Value x2_9557, Value Hb_9494, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Hb_9494, Value(({ double t4763 = (num(peak3_9500->v) - num(Hb_9494)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9501->v; add(t4761, element(run9_9553, 1.0)); })) - num(x2_9557)); (t4762 / num(element(run9_9553, 1.0))); }))}; call(G.clamp4_220, undefined, t4760, uint32_t(1)); }))); })));
}
// function 19234
Value w324(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1];  Value __9666 = c[0]; Value i_9667 = c[1]; Value l_9668 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9667, Value(0.5)); add(t4866, ({ const Value t4864 = r_9490; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9668, SITE(3032)))); }) * num(L3_9492)));
}
// bubble 25312
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10937 = c[0]; const Value t7446 = listOf(c[1]); Value X_10938 = element(t7446, 0.0); Value Y_10939 = element(t7446, 1.0); Value R3_10940 = c[2]; Value col_10941 = c[3]; Value n3_10942 = c[4]; Value dark5_10943 = c[5]; 
const Value t7447 = K_10937; needObject(t7447); Value c2_10944 = get(t7447, NM(128), SITE(5051)); Value w_10945 = get(t7447, NM(4), SITE(5052)); bool big3_10946 = less(w_10945, Value(0.11), 0);
(void)({ const Value t7448 = c2_10944; invoke(t7448, NM(159), SITE(5053), nullptr, uint32_t(0)); });
(void)({ const Value t7449 = c2_10944; ({ const Value t7450[] = {Value((num(X_10938) - (num(R3_10940) * 0.62))), Value((num(Y_10939) - (num(R3_10940) * 0.86)))}; invoke(t7449, NM(166), SITE(5054), t7450, uint32_t(2)); }); });
(void)({ const Value t7451 = c2_10944; ({ const Value t7452[] = {add(X_10938, Value((num(R3_10940) * 0.56))), Value((num(Y_10939) - (num(R3_10940) * 0.9)))}; invoke(t7451, NM(165), SITE(5055), t7452, uint32_t(2)); }); });
(void)({ const Value t7453 = col_10941; set(c2_10944, NM(158), t7453, SITE(5056)); t7453; });
(void)({ const Value t7455 = ({ const Value t7454[] = {Value(0.05), Value((1.1 * num(w_10945)))}; call(G.max2_847, undefined, t7454, uint32_t(2)); }); set(c2_10944, NM(162), t7455, SITE(5057)); t7455; });
(void)({ const Value t7456 = c2_10944; invoke(t7456, NM(163), SITE(5058), nullptr, uint32_t(0)); });
(void)({ const Value t7457 = c2_10944; invoke(t7457, NM(159), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7458 = c2_10944; ({ const Value t7459[] = {X_10938, Y_10939, R3_10940, Value(0.0), Value(G.TAU15_843)}; invoke(t7458, NM(175), SITE(5060), t7459, uint32_t(5)); }); });
(void)({ const Value t7462 = (truthy(dark5_10943) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10942)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10942)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10942)))) | i32(0.0))), TX(1), ({ const Value t7460 = Value((0.15 + (0.16 * num(n3_10942)))); ({ const Value t7461[] = {Value(3.0)}; invoke(t7460, NM(174), SITE(5061), t7461, uint32_t(1)); }); }), TX(21)})); set(c2_10944, NM(25), t7462, SITE(5062)); t7462; });
(void)({ const Value t7463 = c2_10944; invoke(t7463, NM(161), SITE(5063), nullptr, uint32_t(0)); });
(void)({ const Value t7464 = TX(323); set(c2_10944, NM(158), t7464, SITE(5064)); t7464; });
(void)({ const Value t7466 = ({ const Value t7465[] = {Value(0.011), Value((0.8 * num(w_10945)))}; call(G.max2_847, undefined, t7465, uint32_t(2)); }); set(c2_10944, NM(162), t7466, SITE(5065)); t7466; });
(void)({ const Value t7467 = c2_10944; invoke(t7467, NM(163), SITE(5066), nullptr, uint32_t(0)); });
if (big3_10946) {
{
(void)({ const Value t7468 = c2_10944; invoke(t7468, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7469 = c2_10944; ({ const Value t7470[] = {X_10938, Y_10939, Value((num(R3_10940) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7469, NM(175), SITE(5068), t7470, uint32_t(5)); }); });
(void)({ const Value t7471 = TX(324); set(c2_10944, NM(158), t7471, SITE(5069)); t7471; });
(void)({ const Value t7473 = ({ const Value t7472[] = {Value(0.018), Value((0.9 * num(w_10945)))}; call(G.max2_847, undefined, t7472, uint32_t(2)); }); set(c2_10944, NM(162), t7473, SITE(5070)); t7473; });
(void)({ const Value t7474 = c2_10944; invoke(t7474, NM(163), SITE(5071), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// head 25335
Value f553(Value K_10947, Value o_10948, double R3_10949, Value skin3_10950, Value tint4_10951) { Globals& G = *now_; 
const Value t7475 = K_10947; needObject(t7475); Value c2_10952 = get(t7475, NM(128), SITE(5072)); Value w_10953 = get(t7475, NM(4), SITE(5073)); Value line8_10954 = get(t7475, NM(48), SITE(5074)); Value disc_10955 = get(t7475, NM(231), SITE(5075)); Value area5_10956 = get(t7475, NM(245), SITE(5076)); Value hair_10957 = ({ const Value t7477 = ({ const Value t7476 = get(o_10948, NM(641), SITE(5077)); truthy(t7476) ? t7476 : tint4_10951; }); ({ const Value t7478[] = {({ const Value t7479 = get(o_10948, NM(132), SITE(5078)); truthy(t7479) ? t7479 : TX(79); })}; call(t7477, undefined, t7478, uint32_t(1)); }); }); Value hc_10958 = ({ const Value t7480[] = {({ const Value t7481 = get(o_10948, NM(144), SITE(5079)); truthy(t7481) ? t7481 : TX(317); })}; call(tint4_10951, undefined, t7480, uint32_t(1)); });
if (truthy(get(o_10948, NM(151), SITE(5080)))) {
{
(void)({ const Value t7482 = hair_10957; set(c2_10952, NM(25), t7482, SITE(5081)); t7482; });
(void)({ const Value t7483 = c2_10952; invoke(t7483, NM(159), SITE(5082), nullptr, uint32_t(0)); });
(void)({ const Value t7484 = c2_10952; ({ const Value t7485[] = {Value(((-R3_10949) * 0.55)), Value(((-R3_10949) * 0.75)), Value((R3_10949 * 0.62)), Value((R3_10949 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7484, NM(160), SITE(5083), t7485, uint32_t(7)); }); });
(void)({ const Value t7486 = c2_10952; invoke(t7486, NM(161), SITE(5084), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(534), SITE(5085)))) {
{
(void)({ const Value t7487 = hair_10957; set(c2_10952, NM(158), t7487, SITE(5086)); t7487; });
(void)({ const double t7488 = (R3_10949 * 0.5); set(c2_10952, NM(162), Value(t7488), SITE(5087)); t7488; });
(void)({ const Value t7489 = c2_10952; invoke(t7489, NM(159), SITE(5088), nullptr, uint32_t(0)); });
(void)({ const Value t7490 = c2_10952; ({ const Value t7491[] = {Value(((-R3_10949) * 0.8)), Value((R3_10949 * 0.3))}; invoke(t7490, NM(166), SITE(5089), t7491, uint32_t(2)); }); });
(void)({ const Value t7492 = c2_10952; ({ const Value t7493[] = {Value(((-R3_10949) * 1.9)), Value(0.0), Value(((-R3_10949) * 1.5)), Value(((-R3_10949) * 1.2))}; invoke(t7492, NM(212), SITE(5090), t7493, uint32_t(4)); }); });
(void)({ const Value t7494 = c2_10952; invoke(t7494, NM(163), SITE(5091), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(152), SITE(5092)))) {
{
(void)({ const Value t7495 = hair_10957; set(c2_10952, NM(25), t7495, SITE(5093)); t7495; });
(void)({ const Value t7496 = c2_10952; invoke(t7496, NM(159), SITE(5094), nullptr, uint32_t(0)); });
(void)({ const Value t7497 = c2_10952; ({ const Value t7498[] = {Value(((-R3_10949) * 0.5)), Value(((-R3_10949) * 0.32)), Value((R3_10949 * 0.66)), Value((R3_10949 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7497, NM(160), SITE(5095), t7498, uint32_t(7)); }); });
(void)({ const Value t7499 = c2_10952; invoke(t7499, NM(161), SITE(5096), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(153), SITE(5097)))) {
(void)({ const Value t7500[] = {Value(((-R3_10949) * 0.9)), Value((R3_10949 * 0.7)), Value((R3_10949 * 0.5)), hair_10957, Value(false)}; call(disc_10955, undefined, t7500, uint32_t(5)); });
}
bool near13_10959 = less(w_10953, Value((1.0 / G.NEAR_862)), 0); bool open11_10960 = (((!truthy(get(o_10948, NM(659), SITE(5098))) && !truthy(get(o_10948, NM(660), SITE(5099)))) && !truthy(get(o_10948, NM(661), SITE(5100)))) && !truthy(get(o_10948, NM(662), SITE(5101))));
if ((near13_10959 && open11_10960)) {
{
(void)({ const Value t7501 = c2_10952; invoke(t7501, NM(159), SITE(5102), nullptr, uint32_t(0)); });
(void)({ const Value t7502 = c2_10952; ({ const Value t7503[] = {Value((R3_10949 * 0.9)), Value((R3_10949 * 0.12))}; invoke(t7502, NM(166), SITE(5103), t7503, uint32_t(2)); }); });
(void)({ const Value t7504 = c2_10952; ({ const Value t7505[] = {Value((R3_10949 * 1.12)), Value(((-R3_10949) * 0.1)), Value((R3_10949 * 1.17)), Value(((-R3_10949) * 0.24))}; invoke(t7504, NM(212), SITE(5104), t7505, uint32_t(4)); }); });
(void)({ const Value t7506 = c2_10952; ({ const Value t7507[] = {Value((R3_10949 * 1.1)), Value(((-R3_10949) * 0.36)), Value((R3_10949 * 0.9)), Value(((-R3_10949) * 0.34))}; invoke(t7506, NM(212), SITE(5105), t7507, uint32_t(4)); }); });
(void)({ const Value t7508 = skin3_10950; set(c2_10952, NM(25), t7508, SITE(5106)); t7508; });
(void)({ const Value t7509 = c2_10952; invoke(t7509, NM(161), SITE(5107), nullptr, uint32_t(0)); });
(void)({ const Value t7510 = line8_10954; set(c2_10952, NM(158), t7510, SITE(5108)); t7510; });
(void)({ const double t7511 = (0.8 * num(w_10953)); set(c2_10952, NM(162), Value(t7511), SITE(5109)); t7511; });
(void)({ const Value t7512 = c2_10952; invoke(t7512, NM(163), SITE(5110), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7513[] = {Value(0.0), Value(0.0), Value(R3_10949), skin3_10950}; call(disc_10955, undefined, t7513, uint32_t(4)); });
if ((near13_10959 && open11_10960)) {
{
(void)({ const Value t7514 = c2_10952; invoke(t7514, NM(159), SITE(5111), nullptr, uint32_t(0)); });
(void)({ const Value t7515 = c2_10952; ({ const Value t7516[] = {Value((R3_10949 * 0.92)), Value((R3_10949 * 0.02))}; invoke(t7515, NM(166), SITE(5112), t7516, uint32_t(2)); }); });
(void)({ const Value t7517 = c2_10952; ({ const Value t7518[] = {Value((R3_10949 * 0.92)), Value(((-R3_10949) * 0.3))}; invoke(t7517, NM(165), SITE(5113), t7518, uint32_t(2)); }); });
(void)({ const Value t7519 = skin3_10950; set(c2_10952, NM(158), t7519, SITE(5114)); t7519; });
(void)({ const double t7520 = (R3_10949 * 0.16); set(c2_10952, NM(162), Value(t7520), SITE(5115)); t7520; });
(void)({ const Value t7521 = c2_10952; invoke(t7521, NM(163), SITE(5116), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10948, NM(663), SITE(5117)))) {
{
(void)({ const Value t7522 = hair_10957; set(c2_10952, NM(25), t7522, SITE(5118)); t7522; });
(void)({ const Value t7523 = c2_10952; invoke(t7523, NM(159), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = c2_10952; ({ const Value t7525[] = {Value((-0.01)), Value(0.01), Value((R3_10949 * 1.07)), Value(0.35), ({ Value t7529 = G.PI3_849; add(t7529, Value((truthy(({ const Value t7528 = ({ const Value t7527 = ({ const Value t7526 = get(o_10948, NM(151), SITE(5120)); truthy(t7526) ? t7526 : get(o_10948, NM(153), SITE(5121)); }); truthy(t7527) ? t7527 : get(o_10948, NM(534), SITE(5122)); }); truthy(t7528) ? t7528 : get(o_10948, NM(152), SITE(5123)); })) ? 0.75 : 0.55))); })}; invoke(t7524, NM(175), SITE(5124), t7525, uint32_t(5)); }); });
(void)({ const Value t7530 = c2_10952; invoke(t7530, NM(161), SITE(5125), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7531 = hair_10957; set(c2_10952, NM(158), t7531, SITE(5126)); t7531; });
(void)({ const double t7532 = (R3_10949 * 0.3); set(c2_10952, NM(162), Value(t7532), SITE(5127)); t7532; });
(void)({ const Value t7533 = c2_10952; invoke(t7533, NM(159), SITE(5128), nullptr, uint32_t(0)); });
(void)({ const Value t7534 = c2_10952; ({ const Value t7535[] = {Value(0.0), Value(0.0), Value((R3_10949 * 0.92)), Value((num(G.PI3_849) * 0.8)), Value((num(G.PI3_849) * 1.2))}; invoke(t7534, NM(175), SITE(5129), t7535, uint32_t(5)); }); });
(void)({ const Value t7536 = c2_10952; invoke(t7536, NM(163), SITE(5130), nullptr, uint32_t(0)); });
}
}
if ((near13_10959 && open11_10960)) {
{
double y_10962 = (truthy(get(o_10948, NM(143), SITE(5131))) ? (-0.13) : 0.06); Value dark5_10963 = TX(325); bool shut3_10964 = (Jmod(num(add(get(K_10947, NM(123), SITE(5132)), Value((R3_10949 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_10948, NM(151), SITE(5133))) && !truthy(get(o_10948, NM(152), SITE(5134)))) && !equal(get(o_10948, NM(143), SITE(5135)), Value(8.0)))) {
{
(void)({ const Value t7537 = c2_10952; invoke(t7537, NM(159), SITE(5136), nullptr, uint32_t(0)); });
(void)({ const Value t7538 = c2_10952; ({ const Value t7539[] = {Value(((-R3_10949) * 0.1)), Value(((-R3_10949) * 0.2)), Value((R3_10949 * 0.14)), Value((R3_10949 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_843)}; invoke(t7538, NM(160), SITE(5137), t7539, uint32_t(7)); }); });
(void)({ const Value t7540 = skin3_10950; set(c2_10952, NM(25), t7540, SITE(5138)); t7540; });
(void)({ const Value t7541 = c2_10952; invoke(t7541, NM(161), SITE(5139), nullptr, uint32_t(0)); });
(void)({ const Value t7542 = line8_10954; set(c2_10952, NM(158), t7542, SITE(5140)); t7542; });
(void)({ const double t7543 = (0.8 * num(w_10953)); set(c2_10952, NM(162), Value(t7543), SITE(5141)); t7543; });
(void)({ const Value t7544 = c2_10952; invoke(t7544, NM(163), SITE(5142), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10948, NM(664), SITE(5143)))) {
{
if (!shut3_10964) {
{
(void)({ const Value t7545 = c2_10952; invoke(t7545, NM(159), SITE(5144), nullptr, uint32_t(0)); });
(void)({ const Value t7546 = c2_10952; ({ const Value t7547[] = {Value((R3_10949 * 0.64)), Value((R3_10949 * y_10962)), Value((R3_10949 * 0.13)), Value((R3_10949 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7546, NM(160), SITE(5145), t7547, uint32_t(7)); }); });
(void)({ const Value t7549 = ({ const Value t7548[] = {TX(326)}; call(tint4_10951, undefined, t7548, uint32_t(1)); }); set(c2_10952, NM(25), t7549, SITE(5146)); t7549; });
(void)({ const Value t7550 = c2_10952; invoke(t7550, NM(161), SITE(5147), nullptr, uint32_t(0)); });
(void)({ const Value t7551 = c2_10952; invoke(t7551, NM(159), SITE(5148), nullptr, uint32_t(0)); });
(void)({ const Value t7552 = c2_10952; ({ const Value t7553[] = {Value((R3_10949 * 0.69)), Value((R3_10949 * y_10962)), Value((R3_10949 * 0.07)), Value(0.0), Value(G.TAU15_843)}; invoke(t7552, NM(175), SITE(5149), t7553, uint32_t(5)); }); });
(void)({ const Value t7554 = TX(327); set(c2_10952, NM(25), t7554, SITE(5150)); t7554; });
(void)({ const Value t7555 = c2_10952; invoke(t7555, NM(161), SITE(5151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7556 = c2_10952; invoke(t7556, NM(159), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7557 = c2_10952; ({ const Value t7558[] = {Value((R3_10949 * 0.5)), Value((R3_10949 * (y_10962 + (shut3_10964 ? 0.0 : 0.09))))}; invoke(t7557, NM(166), SITE(5153), t7558, uint32_t(2)); }); });
(void)({ const Value t7559 = c2_10952; ({ const Value t7560[] = {Value((R3_10949 * 0.64)), Value((R3_10949 * (y_10962 + (shut3_10964 ? (-0.03) : 0.13)))), Value((R3_10949 * 0.8)), Value((R3_10949 * (y_10962 + (shut3_10964 ? 0.0 : 0.06))))}; invoke(t7559, NM(212), SITE(5154), t7560, uint32_t(4)); }); });
(void)({ const Value t7561 = dark5_10963; set(c2_10952, NM(158), t7561, SITE(5155)); t7561; });
(void)({ const double t7562 = (R3_10949 * 0.045); set(c2_10952, NM(162), Value(t7562), SITE(5156)); t7562; });
(void)({ const Value t7563 = c2_10952; invoke(t7563, NM(163), SITE(5157), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = c2_10952; invoke(t7564, NM(159), SITE(5158), nullptr, uint32_t(0)); });
(void)({ const Value t7565 = c2_10952; ({ const Value t7566[] = {Value((R3_10949 * 0.46)), Value((R3_10949 * (y_10962 + 0.24)))}; invoke(t7565, NM(166), SITE(5159), t7566, uint32_t(2)); }); });
(void)({ const Value t7567 = c2_10952; ({ const Value t7568[] = {Value((R3_10949 * 0.64)), Value((R3_10949 * (y_10962 + 0.33))), Value((R3_10949 * 0.84)), Value((R3_10949 * (y_10962 + 0.24)))}; invoke(t7567, NM(212), SITE(5160), t7568, uint32_t(4)); }); });
(void)({ const Value t7569 = hair_10957; set(c2_10952, NM(158), t7569, SITE(5161)); t7569; });
(void)({ const double t7570 = (R3_10949 * 0.08); set(c2_10952, NM(162), Value(t7570), SITE(5162)); t7570; });
(void)({ const Value t7571 = c2_10952; invoke(t7571, NM(163), SITE(5163), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10948, NM(139), SITE(5164)))) {
{
(void)({ const Value t7572 = c2_10952; invoke(t7572, NM(159), SITE(5165), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = c2_10952; ({ const Value t7574[] = {Value((R3_10949 * 0.56)), Value(((-R3_10949) * 0.55))}; invoke(t7573, NM(166), SITE(5166), t7574, uint32_t(2)); }); });
(void)({ const Value t7575 = c2_10952; ({ const Value t7576[] = {Value((R3_10949 * 0.7)), Value(((-R3_10949) * 0.59)), Value((R3_10949 * 0.82)), Value(((-R3_10949) * 0.53))}; invoke(t7575, NM(212), SITE(5167), t7576, uint32_t(4)); }); });
(void)({ const Value t7577 = dark5_10963; set(c2_10952, NM(158), t7577, SITE(5168)); t7577; });
(void)({ const double t7578 = (R3_10949 * 0.055); set(c2_10952, NM(162), Value(t7578), SITE(5169)); t7578; });
(void)({ const Value t7579 = c2_10952; invoke(t7579, NM(163), SITE(5170), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_10948, NM(139), SITE(5171)))) {
{
(void)({ const Value t7580 = hair_10957; set(c2_10952, NM(25), t7580, SITE(5172)); t7580; });
(void)({ const Value t7581 = c2_10952; invoke(t7581, NM(159), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7582 = c2_10952; ({ const Value t7583[] = {Value((R3_10949 * 0.1)), Value(((-R3_10949) * 0.1)), Value((R3_10949 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7582, NM(175), SITE(5174), t7583, uint32_t(5)); }); });
(void)({ const Value t7584 = c2_10952; invoke(t7584, NM(161), SITE(5175), nullptr, uint32_t(0)); });
if (less(get(o_10948, NM(139), SITE(5176)), Value(1.0), 1)) {
(void)({ const Value t7585[] = {listed({listed({Value((R3_10949 * 0.9)), Value(((-R3_10949) * 0.4))}), listed({Value((R3_10949 * 0.5)), Value(((-R3_10949) * 2.4))}), listed({Value(((-R3_10949) * 0.1)), Value(((-R3_10949) * 0.9))})}), hair_10957, Value(false)}; call(area5_10956, undefined, t7585, uint32_t(3)); });
}
}
}
if (truthy(get(o_10948, NM(664), SITE(5177)))) {
{
(void)({ const Value t7586 = TX(328); set(c2_10952, NM(158), t7586, SITE(5178)); t7586; });
(void)({ const double t7587 = (R3_10949 * 0.34); set(c2_10952, NM(162), Value(t7587), SITE(5179)); t7587; });
(void)({ const Value t7588 = c2_10952; invoke(t7588, NM(159), SITE(5180), nullptr, uint32_t(0)); });
(void)({ const Value t7589 = c2_10952; ({ const Value t7590[] = {Value((R3_10949 * 0.25)), Value((R3_10949 * 0.18))}; invoke(t7589, NM(166), SITE(5181), t7590, uint32_t(2)); }); });
(void)({ const Value t7591 = c2_10952; ({ const Value t7592[] = {Value((R3_10949 * 0.95)), Value((R3_10949 * 0.18))}; invoke(t7591, NM(165), SITE(5182), t7592, uint32_t(2)); }); });
(void)({ const Value t7593 = c2_10952; invoke(t7593, NM(163), SITE(5183), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(665), SITE(5184)))) {
{
(void)({ const Value t7594 = hair_10957; set(c2_10952, NM(158), t7594, SITE(5185)); t7594; });
(void)({ const double t7595 = (R3_10949 * 0.3); set(c2_10952, NM(162), Value(t7595), SITE(5186)); t7595; });
(void)({ const Value t7596 = c2_10952; invoke(t7596, NM(159), SITE(5187), nullptr, uint32_t(0)); });
(void)({ const Value t7597 = c2_10952; ({ const Value t7598[] = {Value((R3_10949 * 0.5)), Value(((-R3_10949) * 0.35))}; invoke(t7597, NM(166), SITE(5188), t7598, uint32_t(2)); }); });
(void)({ const Value t7599 = c2_10952; ({ const Value t7600[] = {Value((R3_10949 * 1.05)), Value(((-R3_10949) * 0.42))}; invoke(t7599, NM(165), SITE(5189), t7600, uint32_t(2)); }); });
(void)({ const Value t7601 = c2_10952; invoke(t7601, NM(163), SITE(5190), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(660), SITE(5191)))) {
{
(void)({ const Value t7603 = ({ const Value t7602[] = {TX(329)}; call(tint4_10951, undefined, t7602, uint32_t(1)); }); set(c2_10952, NM(25), t7603, SITE(5192)); t7603; });
(void)({ const Value t7604 = line8_10954; set(c2_10952, NM(158), t7604, SITE(5193)); t7604; });
(void)({ const double t7605 = (0.7 * num(w_10953)); set(c2_10952, NM(162), Value(t7605), SITE(5194)); t7605; });
(void)({ const Value t7606 = c2_10952; invoke(t7606, NM(159), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7607 = c2_10952; ({ const Value t7608[] = {Value(((-R3_10949) * 0.2)), Value((R3_10949 * 1.2))}; invoke(t7607, NM(166), SITE(5196), t7608, uint32_t(2)); }); });
(void)({ const Value t7609 = c2_10952; ({ const Value t7610[] = {Value((R3_10949 * 0.9)), Value((R3_10949 * 1.05))}; invoke(t7609, NM(165), SITE(5197), t7610, uint32_t(2)); }); });
(void)({ const Value t7611 = c2_10952; ({ const Value t7612[] = {Value((R3_10949 * 1.35)), Value(((-R3_10949) * 0.2))}; invoke(t7611, NM(165), SITE(5198), t7612, uint32_t(2)); }); });
(void)({ const Value t7613 = c2_10952; ({ const Value t7614[] = {Value((R3_10949 * 0.8)), Value(((-R3_10949) * 1.45))}; invoke(t7613, NM(165), SITE(5199), t7614, uint32_t(2)); }); });
(void)({ const Value t7615 = c2_10952; ({ const Value t7616[] = {Value(((-R3_10949) * 0.1)), Value(((-R3_10949) * 0.8))}; invoke(t7615, NM(165), SITE(5200), t7616, uint32_t(2)); }); });
(void)({ const Value t7617 = c2_10952; invoke(t7617, NM(164), SITE(5201), nullptr, uint32_t(0)); });
(void)({ const Value t7618 = c2_10952; invoke(t7618, NM(161), SITE(5202), nullptr, uint32_t(0)); });
(void)({ const Value t7619 = c2_10952; invoke(t7619, NM(163), SITE(5203), nullptr, uint32_t(0)); });
(void)({ const Value t7620 = TX(330); set(c2_10952, NM(25), t7620, SITE(5204)); t7620; });
(void)({ const Value t7621 = c2_10952; ({ const Value t7622[] = {Value((R3_10949 * 0.82)), Value((R3_10949 * 0.05)), Value((R3_10949 * 0.36)), Value((R3_10949 * 0.5))}; invoke(t7621, NM(44), SITE(5205), t7622, uint32_t(4)); }); });
}
}
if (truthy(get(o_10948, NM(662), SITE(5206)))) {
{
(void)({ const Value t7623[] = {listed({listed({Value((R3_10949 * 0.55)), Value((R3_10949 * 0.12))}), listed({Value((R3_10949 * 1.12)), Value(((-R3_10949) * 0.1))}), listed({Value((R3_10949 * 1.2)), Value(((-R3_10949) * 0.42))}), listed({Value((R3_10949 * 0.5)), Value(((-R3_10949) * 0.82))})}), ({ const Value t7624[] = {TX(331)}; call(tint4_10951, undefined, t7624, uint32_t(1)); })}; call(area5_10956, undefined, t7623, uint32_t(2)); });
(void)({ const Value t7626 = ({ const Value t7625[] = {TX(332)}; call(tint4_10951, undefined, t7625, uint32_t(1)); }); set(c2_10952, NM(158), t7626, SITE(5207)); t7626; });
(void)({ const double t7627 = (0.8 * num(w_10953)); set(c2_10952, NM(162), Value(t7627), SITE(5208)); t7627; });
(void)({ const Value t7628 = c2_10952; invoke(t7628, NM(159), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t7629 = c2_10952; ({ const Value t7630[] = {Value((R3_10949 * 0.5)), Value(((-R3_10949) * 0.3))}; invoke(t7629, NM(166), SITE(5210), t7630, uint32_t(2)); }); });
(void)({ const Value t7631 = c2_10952; ({ const Value t7632[] = {Value(((-R3_10949) * 0.85)), Value((R3_10949 * 0.1))}; invoke(t7631, NM(165), SITE(5211), t7632, uint32_t(2)); }); });
(void)({ const Value t7633 = c2_10952; invoke(t7633, NM(163), SITE(5212), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10948, NM(661), SITE(5213)))) {
{
(void)({ const Value t7634[] = {listed({listed({Value((R3_10949 * 0.5)), Value((R3_10949 * 0.1))}), listed({Value((R3_10949 * 1.05)), Value((R3_10949 * 0.02))}), listed({Value((R3_10949 * 1.25)), Value(((-R3_10949) * 0.5))}), listed({Value((R3_10949 * 0.4)), Value(((-R3_10949) * 0.9))})}), ({ const Value t7635[] = {TX(333)}; call(tint4_10951, undefined, t7635, uint32_t(1)); })}; call(area5_10956, undefined, t7634, uint32_t(2)); });
(void)({ const Value t7636[] = {Value((R3_10949 * 0.72)), Value(((-R3_10949) * 0.5)), Value((R3_10949 * 0.36)), ({ const Value t7637[] = {TX(334)}; call(tint4_10951, undefined, t7637, uint32_t(1)); })}; call(disc_10955, undefined, t7636, uint32_t(4)); });
(void)({ const Value t7638[] = {Value((R3_10949 * 0.72)), Value(((-R3_10949) * 0.5)), Value((R3_10949 * 0.17)), ({ const Value t7639[] = {TX(335)}; call(tint4_10951, undefined, t7639, uint32_t(1)); }), Value(false)}; call(disc_10955, undefined, t7638, uint32_t(5)); });
}
}
if (truthy(get(o_10948, NM(659), SITE(5214)))) {
{
(void)({ const Value t7640 = TX(336); set(c2_10952, NM(25), t7640, SITE(5215)); t7640; });
(void)({ const Value t7641 = c2_10952; invoke(t7641, NM(159), SITE(5216), nullptr, uint32_t(0)); });
(void)({ const Value t7642 = c2_10952; ({ const Value t7643[] = {Value(0.0), Value(0.0), Value((R3_10949 * 1.1)), Value(0.0), Value(G.TAU15_843)}; invoke(t7642, NM(175), SITE(5217), t7643, uint32_t(5)); }); });
(void)({ const Value t7644 = c2_10952; invoke(t7644, NM(161), SITE(5218), nullptr, uint32_t(0)); });
(void)({ const Value t7645 = skin3_10950; set(c2_10952, NM(25), t7645, SITE(5219)); t7645; });
(void)({ const Value t7646 = c2_10952; ({ const Value t7647[] = {Value((R3_10949 * 0.3)), Value((R3_10949 * 0.05)), Value((R3_10949 * 0.8)), Value((R3_10949 * 0.35))}; invoke(t7646, NM(44), SITE(5220), t7647, uint32_t(4)); }); });
}
}
if (truthy(get(o_10948, NM(666), SITE(5221)))) {
{
bool u_10965 = less(get(o_10948, NM(666), SITE(5222)), Value(1.0), 1);
(void)({ const Value t7648 = TX(337); set(c2_10952, NM(158), t7648, SITE(5223)); t7648; });
(void)({ const Value t7650 = ({ const Value t7649[] = {Value((R3_10949 * 0.22)), Value((1.1 * num(w_10953)))}; call(G.max2_847, undefined, t7649, uint32_t(2)); }); set(c2_10952, NM(162), t7650, SITE(5224)); t7650; });
(void)({ const Value t7651 = c2_10952; invoke(t7651, NM(159), SITE(5225), nullptr, uint32_t(0)); });
if (u_10965) {
(void)({ const Value t7652 = c2_10952; ({ const Value t7653[] = {Value(0.0), Value(0.0), Value((R3_10949 * 1.14)), Value(0.25), Value((num(G.PI3_849) * 0.97))}; invoke(t7652, NM(175), SITE(5226), t7653, uint32_t(5)); }); });
} else {
(void)({ const Value t7654 = c2_10952; ({ const Value t7655[] = {Value((R3_10949 * 0.05)), Value(((-R3_10949) * 1.35)), Value((R3_10949 * 0.75)), Value((num(G.PI3_849) * 0.95)), Value((G.TAU15_843 * 0.99))}; invoke(t7654, NM(175), SITE(5227), t7655, uint32_t(5)); }); });
}
(void)({ const Value t7656 = c2_10952; invoke(t7656, NM(163), SITE(5228), nullptr, uint32_t(0)); });
(void)({ const Value t7657[] = {Value((u_10965 ? ((-R3_10949) * 0.22) : ((-R3_10949) * 0.55))), Value((u_10965 ? ((-R3_10949) * 0.06) : ((-R3_10949) * 1.45))), Value((R3_10949 * 0.36)), TX(337)}; call(disc_10955, undefined, t7657, uint32_t(4)); });
}
}
Value H6_10961 = get(o_10948, NM(143), SITE(5229));
if (!truthy(H6_10961)) {
return undefined;
}
(void)({ const Value t7658 = hc_10958; set(c2_10952, NM(25), t7658, SITE(5230)); t7658; });
(void)({ const Value t7659 = line8_10954; set(c2_10952, NM(158), t7659, SITE(5231)); t7659; });
(void)({ const double t7660 = (0.7 * num(w_10953)); set(c2_10952, NM(162), Value(t7660), SITE(5232)); t7660; });
(void)({ const Value t7661 = c2_10952; invoke(t7661, NM(159), SITE(5233), nullptr, uint32_t(0)); });
if ((equal(H6_10961, Value(5.0)) || equal(H6_10961, Value(9.0)))) {
{
double W8_10966 = (equal(H6_10961, Value(9.0)) ? 3.1 : 2.05); double T4_10967 = (equal(H6_10961, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7662 = c2_10952; ({ const Value t7663[] = {Value(((-R3_10949) * W8_10966)), Value((R3_10949 * 0.75))}; invoke(t7662, NM(166), SITE(5234), t7663, uint32_t(2)); }); });
(void)({ const Value t7664 = c2_10952; ({ const Value t7665[] = {Value(((-R3_10949) * 1.2)), Value((R3_10949 * 0.35)), Value(0.0), Value((R3_10949 * 0.4))}; invoke(t7664, NM(212), SITE(5235), t7665, uint32_t(4)); }); });
(void)({ const Value t7666 = c2_10952; ({ const Value t7667[] = {Value((R3_10949 * 1.2)), Value((R3_10949 * 0.35)), Value((R3_10949 * W8_10966)), Value((R3_10949 * 0.75))}; invoke(t7666, NM(212), SITE(5236), t7667, uint32_t(4)); }); });
(void)({ const Value t7668 = c2_10952; ({ const Value t7669[] = {Value((R3_10949 * 1.2)), Value((R3_10949 * 0.7)), Value((R3_10949 * 0.8)), Value((R3_10949 * 0.75))}; invoke(t7668, NM(212), SITE(5237), t7669, uint32_t(4)); }); });
(void)({ const Value t7670 = c2_10952; ({ const Value t7671[] = {Value((R3_10949 * 0.55)), Value((R3_10949 * T4_10967))}; invoke(t7670, NM(165), SITE(5238), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_10952; ({ const Value t7673[] = {Value(0.0), Value((R3_10949 * (T4_10967 - 0.25))), Value(((-R3_10949) * 0.55)), Value((R3_10949 * T4_10967))}; invoke(t7672, NM(212), SITE(5239), t7673, uint32_t(4)); }); });
(void)({ const Value t7674 = c2_10952; ({ const Value t7675[] = {Value(((-R3_10949) * 0.8)), Value((R3_10949 * 0.75))}; invoke(t7674, NM(165), SITE(5240), t7675, uint32_t(2)); }); });
(void)({ const Value t7676 = c2_10952; invoke(t7676, NM(164), SITE(5241), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10961, Value(6.0))) {
{
(void)({ const Value t7677 = c2_10952; ({ const Value t7678[] = {Value(((-R3_10949) * 2.0)), Value((R3_10949 * 0.2))}; invoke(t7677, NM(166), SITE(5242), t7678, uint32_t(2)); }); });
(void)({ const Value t7679 = c2_10952; ({ const Value t7680[] = {Value(0.0), Value((R3_10949 * 1.75))}; invoke(t7679, NM(165), SITE(5243), t7680, uint32_t(2)); }); });
(void)({ const Value t7681 = c2_10952; ({ const Value t7682[] = {Value((R3_10949 * 2.0)), Value((R3_10949 * 0.2))}; invoke(t7681, NM(165), SITE(5244), t7682, uint32_t(2)); }); });
(void)({ const Value t7683 = c2_10952; invoke(t7683, NM(164), SITE(5245), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10961, Value(7.0))) {
{
(void)({ const Value t7684 = c2_10952; ({ const Value t7685[] = {Value(0.0), Value((R3_10949 * 0.7)), Value((R3_10949 * 1.25)), Value((R3_10949 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7684, NM(160), SITE(5246), t7685, uint32_t(7)); }); });
}
} else {
if (equal(H6_10961, Value(8.0))) {
{
(void)({ const Value t7686 = c2_10952; ({ const Value t7687[] = {Value((-0.01)), Value(0.01), Value((R3_10949 * 1.13)), Value(0.3), add(G.PI3_849, Value(1.1))}; invoke(t7686, NM(175), SITE(5247), t7687, uint32_t(5)); }); });
(void)({ const Value t7688 = c2_10952; ({ const Value t7689[] = {Value(((-R3_10949) * 0.9)), Value(((-R3_10949) * 1.5))}; invoke(t7688, NM(165), SITE(5248), t7689, uint32_t(2)); }); });
(void)({ const Value t7690 = c2_10952; invoke(t7690, NM(164), SITE(5249), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10961, Value(4.0))) {
{
(void)({ const Value t7691 = c2_10952; ({ const Value t7692[] = {Value(0.0), Value((R3_10949 * 0.1)), Value((R3_10949 * 1.25)), Value((-0.35)), add(G.PI3_849, Value(0.3))}; invoke(t7691, NM(175), SITE(5250), t7692, uint32_t(5)); }); });
(void)({ const Value t7693 = c2_10952; invoke(t7693, NM(164), SITE(5251), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7694 = c2_10952; ({ const Value t7695[] = {Value(0.0), Value(0.02), Value((R3_10949 * 1.08)), Value(0.0), G.PI3_849}; invoke(t7694, NM(175), SITE(5252), t7695, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7696 = c2_10952; invoke(t7696, NM(161), SITE(5253), nullptr, uint32_t(0)); });
if (equal(H6_10961, Value(2.0))) {
(void)({ const Value t7697 = c2_10952; ({ const Value t7698[] = {Value(((-R3_10949) * 1.8)), Value(0.02), Value((R3_10949 * 3.6)), Value(0.035)}; invoke(t7697, NM(44), SITE(5254), t7698, uint32_t(4)); }); });
}
if (equal(H6_10961, Value(1.0))) {
(void)({ const Value t7699 = c2_10952; ({ const Value t7700[] = {Value(0.0), Value(0.02), Value((R3_10949 * 1.8)), Value(0.03)}; invoke(t7699, NM(44), SITE(5255), t7700, uint32_t(4)); }); });
}
if (equal(H6_10961, Value(3.0))) {
{
(void)({ const Value t7701 = c2_10952; invoke(t7701, NM(159), SITE(5256), nullptr, uint32_t(0)); });
(void)({ const Value t7702 = c2_10952; ({ const Value t7703[] = {Value(0.0), Value((R3_10949 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_843)}; invoke(t7702, NM(175), SITE(5257), t7703, uint32_t(5)); }); });
(void)({ const Value t7704 = c2_10952; invoke(t7704, NM(161), SITE(5258), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10961, Value(3.0), 1) && less(w_10953, Value(0.12), 0))) {
(void)({ const Value t7705 = c2_10952; invoke(t7705, NM(163), SITE(5259), nullptr, uint32_t(0)); });
}
if ((near13_10959 && equal(H6_10961, Value(3.0)))) {
{
(void)({ const Value t7706 = c2_10952; invoke(t7706, NM(159), SITE(5260), nullptr, uint32_t(0)); });
(void)({ const Value t7707 = c2_10952; ({ const Value t7708[] = {Value(0.0), Value(0.02), Value((R3_10949 * 1.08)), Value(0.0), G.PI3_849}; invoke(t7707, NM(175), SITE(5261), t7708, uint32_t(5)); }); });
(void)({ const Value t7709 = c2_10952; invoke(t7709, NM(164), SITE(5262), nullptr, uint32_t(0)); });
(void)({ const Value t7710 = c2_10952; invoke(t7710, NM(163), SITE(5263), nullptr, uint32_t(0)); });
(void)({ const Value t7711 = c2_10952; ({ const Value t7712[] = {Value(((-R3_10949) * 1.14)), Value(((-R3_10949) * 0.06)), Value((R3_10949 * 2.28)), Value((R3_10949 * 0.34))}; invoke(t7711, NM(44), SITE(5264), t7712, uint32_t(4)); }); });
(void)({ const Value t7713 = c2_10952; ({ const Value t7714[] = {Value(((-R3_10949) * 1.14)), Value(((-R3_10949) * 0.06)), Value((R3_10949 * 2.28)), Value((R3_10949 * 0.34))}; invoke(t7713, NM(361), SITE(5265), t7714, uint32_t(4)); }); });
}
}
return undefined;
}
// eyeAt 26956
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11081 = truthy(c.fn->held_()[0]); const double px3_11075 = num(c.fn->held_()[1]); const bool blink2_11098 = truthy(c.fn->held_()[2]); Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11092 = c.fn->held_()[4]; const Value hcol_11091 = c.fn->held_()[5]; const Value iris_11378 = c.fn->held_()[6]; const Value q2_11071 = c.fn->held_()[7];  Value X_11382 = c[0]; Value Y_11383 = c[1]; Value r_11384 = c[2]; 
if ((!near13_11081 && (px3_11075 < 20.0))) {
return undefined;
}
if (blink2_11098) {
{
(void)({ const Value t9574 = c2_11065->v; invoke(t9574, NM(159), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9575 = c2_11065->v; ({ const Value t9576[] = {Value((num(X_11382) - num(r_11384))), Y_11383}; invoke(t9575, NM(166), SITE(6249), t9576, uint32_t(2)); }); });
(void)({ const Value t9577 = c2_11065->v; ({ const Value t9578[] = {add(X_11382, r_11384), Value((num(Y_11383) - (num(r_11384) * 0.2)))}; invoke(t9577, NM(165), SITE(6250), t9578, uint32_t(2)); }); });
(void)({ const Value t9579 = ink_11092; set(c2_11065->v, NM(158), t9579, SITE(6251)); t9579; });
(void)({ Value t9581 = c2_11065->v; ({ const double t9580 = (num(r_11384) * 0.5); set(t9581, NM(162), Value(t9580), SITE(6252)); t9580; }); });
(void)({ const Value t9582 = c2_11065->v; invoke(t9582, NM(163), SITE(6253), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9583 = c2_11065->v; invoke(t9583, NM(159), SITE(6254), nullptr, uint32_t(0)); });
(void)({ const Value t9584 = c2_11065->v; ({ const Value t9585[] = {X_11382, Y_11383, Value((num(r_11384) * 1.18)), Value(0.0), Value(G.TAU16_865)}; invoke(t9584, NM(175), SITE(6255), t9585, uint32_t(5)); }); });
(void)({ Value t9588 = c2_11065->v; ({ const Value t9587 = ({ const Value t9586[] = {hcol_11091, TX(471), Value(0.5)}; call(G.blend3_880, undefined, t9586, uint32_t(3)); }); set(t9588, NM(25), t9587, SITE(6256)); t9587; }); });
(void)({ const Value t9589 = c2_11065->v; invoke(t9589, NM(161), SITE(6257), nullptr, uint32_t(0)); });
(void)({ const Value t9590 = c2_11065->v; invoke(t9590, NM(159), SITE(6258), nullptr, uint32_t(0)); });
(void)({ const Value t9591 = c2_11065->v; ({ const Value t9592[] = {X_11382, Y_11383, r_11384, Value(0.0), Value(G.TAU16_865)}; invoke(t9591, NM(175), SITE(6259), t9592, uint32_t(5)); }); });
(void)({ const Value t9593 = iris_11378; set(c2_11065->v, NM(25), t9593, SITE(6260)); t9593; });
(void)({ const Value t9594 = c2_11065->v; invoke(t9594, NM(161), SITE(6261), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11065->v; invoke(t9595, NM(159), SITE(6262), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9597 = ({ const Value t9596 = get(q2_11071, NM(139), SITE(6263)); !truthy(t9596) ? t9596 : Value(!truthy(get(q2_11071, NM(785), SITE(6264)))); }); truthy(t9597) ? t9597 : get(q2_11071, NM(801), SITE(6265)); }))) {
(void)({ const Value t9598 = c2_11065->v; ({ const Value t9599[] = {X_11382, Y_11383, Value((truthy(get(q2_11071, NM(801), SITE(6266))) ? (num(r_11384) * 0.34) : (num(r_11384) * 0.75))), Value((truthy(get(q2_11071, NM(801), SITE(6267))) ? (num(r_11384) * 0.85) : (num(r_11384) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9598, NM(160), SITE(6268), t9599, uint32_t(7)); }); });
} else {
(void)({ const Value t9600 = c2_11065->v; ({ const Value t9601[] = {X_11382, Y_11383, Value((num(r_11384) * 0.74)), Value(0.0), Value(G.TAU16_865)}; invoke(t9600, NM(175), SITE(6269), t9601, uint32_t(5)); }); });
}
(void)({ const Value t9602 = TX(471); set(c2_11065->v, NM(25), t9602, SITE(6270)); t9602; });
(void)({ const Value t9603 = c2_11065->v; invoke(t9603, NM(161), SITE(6271), nullptr, uint32_t(0)); });
if ((px3_11075 > 34.0)) {
{
(void)({ const Value t9604 = c2_11065->v; invoke(t9604, NM(159), SITE(6272), nullptr, uint32_t(0)); });
(void)({ const Value t9605 = c2_11065->v; ({ const Value t9606[] = {add(X_11382, Value((num(r_11384) * 0.3))), add(Y_11383, Value((num(r_11384) * 0.4))), Value((num(r_11384) * 0.28)), Value(0.0), Value(G.TAU16_865)}; invoke(t9605, NM(175), SITE(6273), t9606, uint32_t(5)); }); });
(void)({ const Value t9607 = TX(527); set(c2_11065->v, NM(25), t9607, SITE(6274)); t9607; });
(void)({ const Value t9608 = c2_11065->v; invoke(t9608, NM(161), SITE(6275), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29948
Value w787(const Call& c) { (void)c;   const Value x_12258 = c.fn->held_()[0]; const double y02_12267 = num(c.fn->held_()[1]); const double h4_12268 = num(c.fn->held_()[2]); const bool till2_12266 = truthy(c.fn->held_()[3]); const Value w_12259 = c.fn->held_()[4];  Value e_12270 = c[0]; 
return listed({listed({x_12258, Value((y02_12267 + ((num(e_12270) * h4_12268) / (till2_12266 ? 4.0 : 5.0))))}), listed({add(x_12258, w_12259), Value((y02_12267 + ((num(e_12270) * h4_12268) / (till2_12266 ? 4.0 : 5.0))))})});
}
// P14 30261
Value f824(Value q2_12499, Value mixc16_12487, Value L3_12488) { Globals& G = *now_; 
Value o_12500 = ({ const Value t12928[] = {({ const Value t12929 = L3_12488; ({ const Value t12930[] = {q2_12499}; invoke(t12929, NM(267), SITE(8286), t12930, uint32_t(1)); }); }), get(L3_12488, NM(78), SITE(8287)), Value(0.12)}; call(mixc16_12487, undefined, t12928, uint32_t(3)); });
return (less(get(L3_12488, NM(203), SITE(8289)), Value(0.01), 1) ? ({ const Value t12931[] = {o_12500, ({ const Value t12932[] = {q2_12499}; call(G.lampOn_1057, undefined, t12932, uint32_t(1)); }), Value((0.42 * num(get(L3_12488, NM(203), SITE(8288)))))}; call(mixc16_12487, undefined, t12931, uint32_t(3)); }) : o_12500);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12487 = c.fn->held_()[0]; const Value L3_12488 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12487, L3_12488)); }
// function 30272
Value w828(const Call& c) { (void)c;   const Value look7_12495 = c.fn->held_()[0]; const Value own8_12496 = c.fn->held_()[1]; const Value K_12480 = c.fn->held_()[2]; const Value i_12481 = c.fn->held_()[3]; const Value B12_12505 = c.fn->held_()[4]; const Value T4_12498 = c.fn->held_()[5];   
return ({ const Value t12948 = ({ const Value t12947 = get(look7_12495, NM(360), SITE(8295)); truthy(t12947) ? t12947 : get(own8_12496, NM(360), SITE(8296)); }); ({ const Value t12949[] = {K_12480, i_12481, B12_12505, T4_12498}; call(t12948, undefined, t12949, uint32_t(4)); }); });
}
// function 31799
Value w963(const Call& c) { (void)c;   const Value S37_12991 = c.fn->held_()[0];  Value a2_12993 = c[0]; Value i_12994 = c[1]; 
return ({ const Value t14753 = a2_12993; ({ const Value t14754[] = {add(Value((num(get(S37_12991, NM(7), SITE(9382))) - 1.0)), i_12994), get(S37_12991, NM(108), SITE(9383))}; invoke(t14753, NM(916), SITE(9384), t14754, uint32_t(2)); }); });
}
// function 31837
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13014 = c[0]; 
Value a2_13015 = ({ const Value t14855 = S37_13014; ({ const Value t14856[] = {({ const Value t14857 = S37_13014; ({ const Value t14858[] = {TX(672), TX(718), TX(689), TX(39)}; invoke(t14857, NM(917), SITE(9441), t14858, uint32_t(4)); }); })}; invoke(t14855, NM(918), SITE(9442), t14856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14859 = a2_13015; ({ const Value t14860[] = {get(S37_13014, NM(7), SITE(9443)), get(S37_13014, NM(108), SITE(9444))}; invoke(t14859, NM(916), SITE(9445), t14860, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14861 = a2_13015; ({ const Value t14862[] = {TX(797), Value(4.0), made(SHAPE(104), {(truthy(({ const Value t14863 = S37_13014; ({ const Value t14864[] = {Value(0.4)}; invoke(t14863, NM(221), SITE(9446), t14864, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; }))})}; invoke(t14861, NM(920), SITE(9447), t14862, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14865 = a2_13015; ({ const Value t14866[] = {TX(682), Value(2.0)}; invoke(t14865, NM(920), SITE(9448), t14866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14867 = a2_13015; ({ const Value t14868[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(814)})}; invoke(t14867, NM(920), SITE(9449), t14868, uint32_t(3)); }); })});
(void)({ const double t14869 = 0.0; set(a2_13015, NM(143), Value(t14869), SITE(9450)); t14869; });
(void)({ const Value t14870 = S37_13014; ({ const Value t14871[] = {TX(983), Value((-12.0)), a2_13015, Value(0.5)}; invoke(t14870, NM(900), SITE(9451), t14871, uint32_t(4)); }); });
(void)({ const Value t14872 = S37_13014; ({ const Value t14873[] = {TX(57), get(S37_13014, NM(7), SITE(9452)), Value((num(get(S37_13014, NM(108), SITE(9453))) - 0.02)), made(SHAPE(198), {get(a2_13015, NM(114), SITE(9454)), Value(0.5)})}; invoke(t14872, NM(925), SITE(9455), t14873, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14874 = a2_13015; ({ const Value t14875[] = {TX(780), Value(1.0), made(SHAPE(104), {TX(814)})}; invoke(t14874, NM(920), SITE(9456), t14875, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14876 = a2_13015; ({ const Value t14877[] = {TX(708), Value(1.2)}; invoke(t14876, NM(920), SITE(9457), t14877, uint32_t(2)); }); })});
(void)({ const Value t14878 = S37_13014; ({ const Value t14879[] = {TX(995), get(S37_13014, NM(7), SITE(9458)), get(S37_13014, NM(108), SITE(9459)), Value(90.0), made(SHAPE(196), {Value(0.6)})}; invoke(t14878, NM(931), SITE(9460), t14879, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14880 = a2_13015; ({ const Value t14881[] = {TX(731), Value(2.0)}; invoke(t14880, NM(920), SITE(9461), t14881, uint32_t(2)); }); })});
(void)({ const Value t14882 = S37_13014; ({ const Value t14883[] = {TX(732), Value((-18.0)), a2_13015}; invoke(t14882, NM(900), SITE(9462), t14883, uint32_t(3)); }); });
if (truthy(({ const Value t14884 = S37_13014; ({ const Value t14885[] = {Value(0.35)}; invoke(t14884, NM(221), SITE(9463), t14885, uint32_t(1)); }); }))) {
{
Value b_13016 = ({ const Value t14886 = S37_13014; ({ const Value t14887[] = {TX(684), TX(9)}; invoke(t14886, NM(918), SITE(9464), t14887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14888 = b_13016; ({ const Value t14889[] = {add(get(S37_13014, NM(7), SITE(9465)), Value(1.2)), get(S37_13014, NM(108), SITE(9466))}; invoke(t14888, NM(916), SITE(9467), t14889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14890 = b_13016; ({ const Value t14891[] = {TX(731), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14890, NM(920), SITE(9468), t14891, uint32_t(3)); }); })});
(void)({ const Value t14892 = S37_13014; ({ const Value t14893[] = {TX(57), add(get(S37_13014, NM(7), SITE(9469)), Value(0.3)), Value((num(get(S37_13014, NM(108), SITE(9470))) - 0.02)), made(SHAPE(183), {Value(1.0)})}; invoke(t14892, NM(925), SITE(9471), t14893, uint32_t(4)); }); });
(void)({ const Value t14894 = S37_13014; ({ const Value t14895[] = {TX(983), Value((-12.0)), b_13016}; invoke(t14894, NM(900), SITE(9472), t14895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14896 = a2_13015; ({ const Value t14897[] = {TX(935), Value(1.0), made(SHAPE(187), {Value(1.0), TX(814)})}; invoke(t14896, NM(920), SITE(9473), t14897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14898 = b_13016; ({ const Value t14899[] = {TX(926), Value(1.6)}; invoke(t14898, NM(920), SITE(9474), t14899, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14900 = S37_13014; ({ const Value t14901[] = {({ const Value t14902 = a2_13015; ({ const Value t14903[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14902, NM(922), SITE(9475), t14903, uint32_t(2)); }); }), ({ const Value t14904 = b_13016; ({ const Value t14905[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t14904, NM(922), SITE(9476), t14905, uint32_t(2)); }); })}; invoke(t14900, NM(270), SITE(9477), t14901, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14906 = a2_13015; invoke(t14906, NM(922), SITE(9478), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32096
Value w1012(const Call& c) { (void)c;   const Value S37_13085 = c.fn->held_()[0];  Value h4_13092 = c[0]; Value i_13093 = c[1]; 
return ({ const Value t15406 = h4_13092; ({ const Value t15407[] = {({ Value t15408 = add(get(S37_13085, NM(7), SITE(9845)), Value(2.0)); add(t15408, Value((num(i_13093) * 1.3))); }), Value((num(get(S37_13085, NM(108), SITE(9846))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15406, NM(916), SITE(9847), t15407, uint32_t(3)); }); });
}
// function 32373
Value w1063(const Call& c) { (void)c;     Value a2_13192 = c[0]; 
return ({ const Value t15999 = a2_13192; ({ const Value t16000[] = {Value(1.0)}; invoke(t15999, NM(922), SITE(10261), t16000, uint32_t(1)); }); });
}
// takeAway 32616
static Sleeper g1097(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13272 = c[0]; Value c2_13273 = c[1]; Value l_13274 = c[2]; Value v_13275 = c[3]; 
(void)(co_await Each{({ const Value t16501 = S37_13272; ({ Arr* t16502 = array(2); spread(t16502, ({ const Value t16503 = l_13274; ({ const Value t16504[] = {Value(function(w1098, "", 2, {S37_13272, v_13275}, 2))}; invoke(t16503, NM(16), SITE(10577), t16504, uint32_t(1)); }); })); t16502->push(({ const Value t16505 = Value(function(w1100, "", 0, {c2_13273, v_13275}, 0)); call(t16505, undefined, nullptr, uint32_t(0)); })); const Value t16502r = invoke(t16501, NM(270), SITE(10578), t16502->a, uint32_t(t16502->n)); keep(t16502); t16502r; }); })});
(void)({ const Value t16506 = S37_13272; ({ const Value t16507[] = {TX(1066), Value((-12.0)), v_13275}; invoke(t16506, NM(900), SITE(10579), t16507, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16508 = c2_13273; ({ const Value t16509[] = {TX(735), Value(3.5), made(SHAPE(104), {TX(59)})}; invoke(t16508, NM(920), SITE(10580), t16509, uint32_t(3)); }); })});
(void)({ const Value t16510 = S37_13272; ({ const Value t16511[] = {TX(1067), Value((-18.0)), c2_13273}; invoke(t16510, NM(900), SITE(10581), t16511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16512 = v_13275; ({ const Value t16513[] = {c2_13273, Value(0.2)}; invoke(t16512, NM(929), SITE(10582), t16513, uint32_t(2)); }); })});
(void)({ const Value t16514 = v_13275; invoke(t16514, NM(930), SITE(10583), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16515 = S37_13272; ({ const Value t16516[] = {Value(1.4)}; invoke(t16515, NM(854), SITE(10584), t16516, uint32_t(1)); }); })});
if (!truthy(get(v_13275, NM(72), SITE(10585)))) {
(void)({ const Value t16518 = ({ const Value t16517[] = {S37_13272, TX(1062), v_13275, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16517, uint32_t(4)); }); set(v_13275, NM(72), t16518, SITE(10586)); t16518; });
}
(void)({ const Value t16519 = S37_13272; ({ const Value t16520[] = {TX(737), Value((-12.0)), v_13275}; invoke(t16519, NM(900), SITE(10587), t16520, uint32_t(3)); }); });
(void)({ const Value t16521 = v_13275; invoke(t16521, NM(931), SITE(10588), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32737
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13318 = c[0]; 
Value o_13319 = ({ const Value t16876 = S37_13318; ({ const Value t16877[] = {TX(684), TX(12)}; invoke(t16876, NM(918), SITE(10792), t16877, uint32_t(2)); }); }); Value d_13320 = ({ const Value t16878 = S37_13318; ({ const Value t16879[] = {({ const Value t16880[] = {S37_13318}; call(G.breed_1128, undefined, t16880, uint32_t(1)); }), o_13319, made(SHAPE(184), {Value(false)})}; invoke(t16878, NM(919), SITE(10793), t16879, uint32_t(3)); }); });
(void)({ const bool t16881 = true; set(d_13320, NM(470), Value(t16881), SITE(10794)); t16881; });
(void)({ const bool t16882 = true; set(d_13320, NM(921), Value(t16882), SITE(10795)); t16882; });
(void)({ const Value t16883 = add(get(o_13319, NM(7), SITE(10796)), Value(5.0)); set(d_13320, NM(7), t16883, SITE(10797)); t16883; });
(void)({ const double t16884 = 1.0; set(d_13320, NM(114), Value(t16884), SITE(10798)); t16884; });
(void)({ const Value t16885 = TX(470); set(o_13319, NM(458), t16885, SITE(10799)); t16885; });
(void)({ const Value t16886 = S37_13318; ({ const Value t16887[] = {TX(1053), Value((-12.0)), o_13319}; invoke(t16886, NM(900), SITE(10800), t16887, uint32_t(3)); }); });
{ Box* i_13321 = box(Value(0.0));
for (bool t16888 = false;; t16888 = true) { if (t16888) { i_13321 = box(i_13321->v); (i_13321->v = Value((num(i_13321->v) + 1.0)));
 } if (!less(i_13321->v, Value(4.0), 0)) break;
{
Value x_13322 = ({ Value t16892 = ({ Value t16889 = get(S37_13318, NM(7), SITE(10801)); add(t16889, Value((truthy(double(i32(num(i_13321->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16892, ({ const Value t16890 = S37_13318; ({ const Value t16891[] = {Value((-1.0)), Value(1.0)}; invoke(t16890, NM(115), SITE(10802), t16891, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16893 = S37_13318; ({ const Value t16894[] = {({ const Value t16895 = d_13320; ({ const Value t16896[] = {x_13322, Value((num(get(S37_13318, NM(108), SITE(10803))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16895, NM(916), SITE(10804), t16896, uint32_t(3)); }); }), ({ const Value t16897 = Value(function(w1123, "", 0, {S37_13318, o_13319, x_13322, Value(reinterpret_cast<uint64_t>(i_13321), 0)}, 0)); call(t16897, undefined, nullptr, uint32_t(0)); })}; invoke(t16893, NM(270), SITE(10805), t16894, uint32_t(2)); }); })});
(void)({ const Value t16898[] = {S37_13318, d_13320}; call(G.bark_1129, undefined, t16898, uint32_t(2)); });
(void)(co_await Each{({ const Value t16899 = o_13319; ({ const Value t16900[] = {TX(1040), Value(1.4)}; invoke(t16899, NM(920), SITE(10806), t16900, uint32_t(2)); }); })});
}
} }
(void)({ const double t16901 = 0.0; set(o_13319, NM(458), Value(t16901), SITE(10807)); t16901; });
(void)(co_await Each{({ const Value t16902 = o_13319; ({ const Value t16903[] = {TX(762), Value(2.0)}; invoke(t16902, NM(920), SITE(10808), t16903, uint32_t(2)); }); })});
(void)({ const double t16905 = (({ Value t16904 = get(d_13320, NM(7), SITE(10809)); less(t16904, get(o_13319, NM(7), SITE(10810)), 1); }) ? 1.0 : (-1.0)); set(o_13319, NM(114), Value(t16905), SITE(10811)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13319; ({ const Value t16907[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16906, NM(920), SITE(10812), t16907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16908 = d_13320; ({ const Value t16909[] = {({ Value t16910 = get(o_13319, NM(7), SITE(10813)); add(t16910, Value((num(get(o_13319, NM(114), SITE(10814))) * 0.6))); }), Value((num(get(S37_13318, NM(108), SITE(10815))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16908, NM(916), SITE(10816), t16909, uint32_t(3)); }); })});
(void)({ const double t16911 = 0.3; set(d_13320, NM(758), Value(t16911), SITE(10817)); t16911; });
(void)(co_await Each{({ const Value t16912 = o_13319; ({ const Value t16913[] = {TX(789), Value(3.0)}; invoke(t16912, NM(920), SITE(10818), t16913, uint32_t(2)); }); })});
(void)({ const double t16914 = 0.0; set(d_13320, NM(758), Value(t16914), SITE(10819)); t16914; });
(void)({ const bool t16916 = ({ const bool t16915 = false; set(d_13320, NM(921), Value(t16915), SITE(10820)); t16915; }); set(d_13320, NM(470), Value(t16916), SITE(10821)); t16916; });
(void)({ const bool t16917 = true; set(d_13320, NM(924), Value(t16917), SITE(10822)); t16917; });
(void)(co_await Each{({ const Value t16918 = o_13319; invoke(t16918, NM(922), SITE(10823), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32953
Value w1137(const Call& c) { (void)c;   const Value S37_13369 = c.fn->held_()[0];  Value a2_13373 = c[0]; Value i_13374 = c[1]; 
return ({ const Value t17362 = a2_13373; ({ const Value t17363[] = {Value(({ double t17364 = (num(get(S37_13369, NM(7), SITE(11126))) - 0.9); (t17364 + (num(i_13374) * 0.9)); })), get(S37_13369, NM(108), SITE(11127))}; invoke(t17362, NM(916), SITE(11128), t17363, uint32_t(2)); }); });
}
// function 34894
Value w1365(const Call& c) { (void)c;   const Value p_13955 = c.fn->held_()[0];  Value a2_13956 = c[0]; Value i_13957 = c[1]; 
return ({ const Value t21422 = a2_13956; ({ const Value t21423[] = {p_13955, Value((3.6 + (num(i_13957) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t21422, NM(920), SITE(13823), t21423, uint32_t(3)); }); });
}
// shape3 40917
Value f1536(Value i_14809, Value d_14810, Value p_14811, Value foot8_14812, double s2_14813, Value now4_14814, Value gloss_14815) { Globals& G = *now_; 
Value key7_14816 = ({ Value t24419 = add(add(i_14809, TX(197)), Value(s2_14813)); add(t24419, (truthy(gloss_14815) ? TX(1356) : TX(2))); });
Value m3_14817 = ({ const Value t24420 = G.kept3_1239; ({ const Value t24421[] = {key7_14816}; invoke(t24420, NM(176), SITE(16098), t24421, uint32_t(1)); }); });
if (truthy(m3_14817)) {
{
(void)({ const Value t24422 = G.kept3_1239; ({ const Value t24423[] = {key7_14816}; invoke(t24422, NM(496), SITE(16099), t24423, uint32_t(1)); }); });
(void)({ const Value t24424 = G.kept3_1239; ({ const Value t24425[] = {key7_14816, m3_14817}; invoke(t24424, NM(179), SITE(16100), t24425, uint32_t(2)); }); });
(void)({ const double t24428 = (truthy(get(m3_14817, NM(53), SITE(16104))) ? Jmin(1.0, (({ Value t24427 = ({ const Value t24426 = global(NM(1026), SITE(16101)); invoke(t24426, NM(937), SITE(16102), nullptr, uint32_t(0)); }); (num(t24427) - num(get(m3_14817, NM(53), SITE(16103)))); }) / 450.0)) : 1.0); set(m3_14817, NM(101), Value(t24428), SITE(16105)); t24428; });
return m3_14817;
}
}
if ((equal(m3_14817, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14818 = Value(function(w1537, "make6", 1, {d_14810, p_14811, foot8_14812, Value(s2_14813), gloss_14815, key7_14816}, 2));
if (truthy(now4_14814)) {
return f1537(Value(false), d_14810, p_14811, foot8_14812, s2_14813, gloss_14815, key7_14816);
}
if (!truthy(({ const Value t24429 = G.queue_1240; ({ const Value t24430[] = {Value(function(w1538, "", 1, {key7_14816}, 2))}; invoke(t24429, NM(55), SITE(16106), t24430, uint32_t(1)); }); }))) {
(void)({ const Value t24431 = G.queue_1240; ({ const Value t24432[] = {made(SHAPE(289), {key7_14816, make6_14818})}; invoke(t24431, NM(2), SITE(16107), t24432, uint32_t(1)); }); });
}
if (!G.busy2_1244) {
{
(void)(G.busy2_1244 = true);
(void)({ const Value t24433[] = {G.next_6100, Value(40.0)}; call(global(NM(1028), SITE(16108)), undefined, t24433, uint32_t(2)); });
}
}
return null;
}
// pic2 41198
Value f1549(Value q3_15000, double w_14970, double h4_14971) { 
Value c3_15001 = ({ const Value t24800 = global(NM(5), SITE(16232)); ({ const Value t24801[] = {TX(18)}; invoke(t24800, NM(39), SITE(16233), t24801, uint32_t(1)); }); });
(void)({ const double t24802 = w_14970; set(c3_15001, NM(27), Value(t24802), SITE(16234)); t24802; });
(void)({ const double t24803 = h4_14971; set(c3_15001, NM(40), Value(t24803), SITE(16235)); t24803; });
(void)({ const Value t24806 = ({ const Value t24804 = c3_15001; ({ const Value t24805[] = {TX(19)}; invoke(t24804, NM(41), SITE(16236), t24805, uint32_t(1)); }); }); ({ const Value t24807[] = {q3_15000, Value(0.0), Value(0.0)}; invoke(t24806, NM(627), SITE(16237), t24807, uint32_t(3)); }); });
return c3_15001;
}
// moto 44546
Value f1606(Value st4_15448) { Globals& G = *now_; 
const Value t25669 = listOf(({ const Value t25667 = ({ const Value t25665 = ({ const Value t25663 = st4_15448; ({ const Value t25664[] = {Value(5.0)}; invoke(t25663, NM(211), SITE(16799), t25664, uint32_t(1)); }); }); ({ const Value t25666[] = {TX(1397)}; invoke(t25665, NM(20), SITE(16800), t25666, uint32_t(1)); }); }); ({ const Value t25668[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t25667, NM(16), SITE(16801), t25668, uint32_t(1)); }); })); Value a2_15449 = element(t25669, 0.0); Value rim4_15450 = element(t25669, 1.0); Value disc_15451 = element(t25669, 2.0); Value hub2_15452 = element(t25669, 3.0); Value laced_15453 = ({ const Value t25670 = a2_15449; ({ const Value t25671[] = {TX(1407)}; invoke(t25670, NM(354), SITE(16802), t25671, uint32_t(1)); }); }); double n3_15454 = (truthy(laced_15453) ? num(element(({ const Value t25672 = a2_15449; ({ const Value t25673[] = {TX(197)}; invoke(t25672, NM(20), SITE(16803), t25673, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_15455 = construct(global(NM(369), SITE(16804)), nullptr, uint32_t(0)); Value hole5_15456 = construct(global(NM(369), SITE(16805)), nullptr, uint32_t(0)); const Value t25677 = listOf(({ const Value t25675 = ({ const Value t25674 = hub2_15452; truthy(t25674) ? t25674 : TX(1408); }); ({ const Value t25676[] = {TX(1)}; invoke(t25675, NM(20), SITE(16806), t25676, uint32_t(1)); }); })); Value hr_15457 = element(t25677, 0.0); Value t25678 = element(t25677, 1.0); if (t25678.undef()) t25678 = TX(1409); Value hm_15458 = t25678; Value p_15459 = construct(global(NM(369), SITE(16807)), nullptr, uint32_t(0)); Value q2_15460 = construct(global(NM(369), SITE(16808)), nullptr, uint32_t(0));
if (truthy(laced_15453)) {
{ double i_15462 = 0.0;
for (; (i_15462 < n3_15454); (i_15462 = (i_15462 + 1.0))) {
{
double t_15463 = (({ double t25680 = i_15462; (t25680 * G.TAU22_1284); }) / n3_15454); double g_15464 = ((Jmod(i_15462, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_15465 = 0.2; double b_15466 = (t_15463 + (g_15464 * 0.98));
(void)({ const Value t25681 = p_15459; ({ const Value t25682[] = {Value((h4_15465 * std::cos(b_15466))), Value((h4_15465 * std::sin(b_15466)))}; invoke(t25681, NM(166), SITE(16809), t25682, uint32_t(2)); }); });
(void)({ const Value t25683 = p_15459; ({ const Value t25684[] = {Value((0.95 * std::cos(t_15463))), Value((0.95 * std::sin(t_15463)))}; invoke(t25683, NM(165), SITE(16810), t25684, uint32_t(2)); }); });
if ((Jmod(i_15462, 4.0) == 0.0)) {
{
(void)({ const Value t25685 = q2_15460; ({ const Value t25686[] = {Value((0.1 * std::cos(t_15463))), Value((0.1 * std::sin(t_15463)))}; invoke(t25685, NM(166), SITE(16811), t25686, uint32_t(2)); }); });
(void)({ const Value t25687 = q2_15460; ({ const Value t25688[] = {Value((0.95 * std::cos(t_15463))), Value((0.95 * std::sin(t_15463)))}; invoke(t25687, NM(165), SITE(16812), t25688, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25689 = plate5_15455; ({ const Value t25690[] = {Value(1.0), Value(0.0)}; invoke(t25689, NM(166), SITE(16813), t25690, uint32_t(2)); }); });
(void)({ const Value t25691 = plate5_15455; ({ const Value t25692[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25691, NM(175), SITE(16814), t25692, uint32_t(5)); }); });
(void)({ const Value t25693 = plate5_15455; invoke(t25693, NM(164), SITE(16815), nullptr, uint32_t(0)); });
(void)f1581(plate5_15455, hole5_15456, element(({ const Value t25696 = ({ const Value t25694 = a2_15449; ({ const Value t25695[] = {Value(5.0)}; invoke(t25694, NM(211), SITE(16816), t25695, uint32_t(1)); }); }); ({ const Value t25697[] = {TX(488)}; invoke(t25696, NM(20), SITE(16817), t25697, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1581(p_15459, q2_15460, ({ const Value t25698 = a2_15449; ({ const Value t25699[] = {Value(5.0)}; invoke(t25698, NM(211), SITE(16818), t25699, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25700 = global(NM(50), SITE(16819)); ({ const Value t25701[] = {listed({p_15459, q2_15460, Value(0.0)}), made(SHAPE(304), {made(SHAPE(305), {laced_15453, Value(n3_15454), plate5_15455, ({ const Value t25703 = ({ const Value t25702[] = {rim4_15450}; call(global(NM(228), SITE(16820)), undefined, t25702, uint32_t(1)); }); truthy(t25703) ? t25703 : Value(1.6); }), element(({ const Value t25705 = ({ const Value t25704 = rim4_15450; truthy(t25704) ? t25704 : TX(2); }); ({ const Value t25706[] = {TX(1)}; invoke(t25705, NM(20), SITE(16821), t25706, uint32_t(1)); }); }), 1.0), (truthy(disc_15451) ? ({ const Value t25709 = ({ const Value t25707 = disc_15451; ({ const Value t25708[] = {TX(1)}; invoke(t25707, NM(20), SITE(16822), t25708, uint32_t(1)); }); }); ({ const Value t25710[] = {global(NM(1041), SITE(16823))}; invoke(t25709, NM(16), SITE(16824), t25710, uint32_t(1)); }); }) : null), Value(num(hr_15457)), hm_15458})})}; invoke(t25700, NM(427), SITE(16825), t25701, uint32_t(2)); }); });
}
// at14 44587
Value f1609(double i_15476, Value P14_15468, Value n3_15469) { 
return element(P14_15468, Jmax(0.0, Jmin((num(n3_15469) - 1.0), i_15476)));
}
// body3 45195
Value f1663(Value o_15561, Value ctx_15556, Value lean5_15613, Value a2_15562, Value d_15563) { 
if (truthy(get(o_15561, NM(1115), SITE(17659)))) {
(void)({ const Value t26650 = ctx_15556; ({ const Value t26651[] = {Value(0.0), Value(((-num(get(o_15561, NM(1115), SITE(17660)))) * 100.0))}; invoke(t26650, NM(180), SITE(17661), t26651, uint32_t(2)); }); });
}
if (truthy(lean5_15613)) {
{
double c2_15756 = (truthy(get(a2_15562, NM(766), SITE(17663))) ? 0.0 : (num(get(d_15563, NM(1116), SITE(17662))) / 2.0)); double h4_15757 = (num(get(element(get(a2_15562, NM(580), SITE(17664)), 0.0), NM(126), SITE(17665))) * 100.0);
(void)({ const Value t26652 = ctx_15556; ({ const Value t26653[] = {Value(c2_15756), Value(h4_15757)}; invoke(t26652, NM(180), SITE(17666), t26653, uint32_t(2)); }); });
(void)({ const Value t26654 = ctx_15556; ({ const Value t26655[] = {lean5_15613}; invoke(t26654, NM(553), SITE(17667), t26655, uint32_t(1)); }); });
(void)({ const Value t26656 = ctx_15556; ({ const Value t26657[] = {Value((-c2_15756)), Value((-h4_15757))}; invoke(t26656, NM(180), SITE(17668), t26657, uint32_t(2)); }); });
}
}
return undefined;
}
// lorry 45616
Value f1680(bool deep4_15865, double l_15866, double turn5_15867, Value blur3_15868, Value ctx_15556, Value tone3_15574, Value base10_15584) { 

(void)({ const Value t27166 = base10_15584; set(ctx_15556, NM(45), t27166, SITE(18006)); t27166; });
(void)({ const Value t27167 = TX(1557); set(ctx_15556, NM(158), t27167, SITE(18007)); t27167; });
(void)({ const double t27168 = (0.8 * l_15866); set(ctx_15556, NM(162), Value(t27168), SITE(18008)); t27168; });
Value C5_15871 = listed({TX(1558), TX(1559), TX(1560), TX(1561), TX(1562)});
(void)f1681(1.0, C5_15871, ctx_15556, turn5_15867, tone3_15574);
if (deep4_15865) {
{
(void)f1681(0.88, listed({TX(1490), TX(217), TX(1550), TX(1562)}), ctx_15556, turn5_15867, tone3_15574);
(void)f1683(10.0, 0.68, 0.1, TX(1534), MISSING, ctx_15556, tone3_15574, base10_15584, blur3_15868);
(void)f1681(0.63, listed({TX(1547), TX(1548), TX(1562)}), ctx_15556, turn5_15867, tone3_15574);
(void)f1683(8.0, 0.5, 0.06, TX(1563), MISSING, ctx_15556, tone3_15574, base10_15584, blur3_15868);
(void)f1681(0.33, listed({TX(1564), TX(1562), TX(1550)}), ctx_15556, turn5_15867, tone3_15574);
(void)f1681(0.2, C5_15871, ctx_15556, turn5_15867, tone3_15574);
}
} else {
{
(void)f1681(0.9, listed({TX(1562), TX(1565), TX(1556), TX(1566), TX(1559)}), ctx_15556, turn5_15867, tone3_15574);
(void)f1683(10.0, 0.7, 0.095, TX(1490), MISSING, ctx_15556, tone3_15574, base10_15584, blur3_15868);
(void)f1681(0.54, listed({TX(1559), TX(1562), TX(1567)}), ctx_15556, turn5_15867, tone3_15574);
(void)f1683(10.0, 0.42, 0.055, TX(1568), 0.5, ctx_15556, tone3_15574, base10_15584, blur3_15868);
(void)f1681(0.29, C5_15871, ctx_15556, turn5_15867, tone3_15574);
}
}
return undefined;
}
// lens5 45941
Value f1692(Value y2_15933, double h4_15934, Value L3_15935, Value ctx_15556, Value tone3_15574) { 
Value g_15936 = ({ const Value t27482 = ctx_15556; ({ const Value t27483[] = {Value(0.0), add(y2_15933, Value(h4_15934)), Value(0.0), Value((num(y2_15933) - h4_15934))}; invoke(t27482, NM(265), SITE(18228), t27483, uint32_t(4)); }); });
(void)({ const Value t27484 = L3_15935; ({ const Value t27485[] = {Value(function(w1693, "", 2, {g_15936, L3_15935, tone3_15574}, 2))}; invoke(t27484, NM(21), SITE(18229), t27485, uint32_t(1)); }); });
return g_15936;
}
// mean 47511
double f1718(double i_16431, double j_16432, double r__16384, Value Q2_16383) { Globals& G = *now_; 
double a3_16433 = Jmax(0.0, (i_16431 - r__16384)); double b_16434 = Jmin(G.GW_1402, ((i_16431 + r__16384) + 1.0)); double e_16435 = Jmax(0.0, (j_16432 - r__16384)); double g_16436 = Jmin(G.GH_1403, ((j_16432 + r__16384) + 1.0)); double W_2_16437 = (G.GW_1402 + 1.0);
return (num(({ double t28379 = ({ double t28378 = ({ Value t28377 = element(Q2_16383, ((g_16436 * W_2_16437) + b_16434)); (num(t28377) - num(element(Q2_16383, ((e_16435 * W_2_16437) + b_16434)))); }); (t28378 - num(element(Q2_16383, ((g_16436 * W_2_16437) + a3_16433)))); }); add(Value(t28379), element(Q2_16383, ((e_16435 * W_2_16437) + a3_16433))); })) / ((b_16434 - a3_16433) * (g_16436 - e_16435)));
}
// verge2 52720
Value w1836(const Call& c) { (void)c;     Value world_17507 = c[0]; Value s2_17508 = c[1]; Value t30249 = c[2]; if (t30249.undef()) t30249 = Value(object()); const Value t30250 = t30249; needObject(t30250); Value t30251 = get(t30250, NM(332), SITE(19613)); if (t30251.undef()) t30251 = Value(0.0); Value white2_17509 = t30251; Value t30252 = get(t30250, NM(488), SITE(19614)); if (t30252.undef()) t30252 = Value(0.0); Value wet7_17510 = t30252; 
Value L3_17511 = get(world_17507, NM(78), SITE(19615));
if (truthy(({ const Value t30255 = get(L3_17511, NM(884), SITE(19616)); !truthy(t30255) ? t30255 : Value(!truthy(({ const Value t30253 = L3_17511; ({ const Value t30254[] = {world_17507, s2_17508}; invoke(t30253, NM(884), SITE(19617), t30254, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17509, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17512 = ({ const Value t30256 = world_17507; ({ const Value t30257[] = {s2_17508}; invoke(t30256, NM(406), SITE(19618), t30257, uint32_t(1)); }); });
if (truthy(get(R3_17512, NM(1289), SITE(19619)))) {
return ((less(wet7_17510, Value(0.5), 1) && !equal(get(R3_17512, NM(1289), SITE(19621)), TX(194))) ? TX(1745) : get(R3_17512, NM(1289), SITE(19620)));
}
if (truthy(get(R3_17512, NM(478), SITE(19622)))) {
return (equal(get(L3_17511, NM(49), SITE(19626)), TX(34)) ? TX(194) : (less(wet7_17510, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30260 = equal(get(L3_17511, NM(49), SITE(19623)), TX(53)); !t30260 ? Value(t30260) : ({ const Value t30258 = regex(TX(1748), "i"); ({ const Value t30259[] = {get(R3_17512, NM(64), SITE(19624))}; invoke(t30258, NM(210), SITE(19625), t30259, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30264 = get(R3_17512, NM(1290), SITE(19627)); truthy(t30264) ? t30264 : ({ const Value t30263 = ({ const Value t30261 = regex(TX(1749), "i"); ({ const Value t30262[] = {get(R3_17512, NM(64), SITE(19628))}; invoke(t30261, NM(210), SITE(19629), t30262, uint32_t(1)); }); }); !truthy(t30263) ? t30263 : Value(equal(get(L3_17511, NM(49), SITE(19630)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17510, Value(0.5), 1) ? TX(1745) : TX(669));
}
// function 53107
Value w1867(const Call& c) { (void)c;   const Value z_17695 = c.fn->held_()[0]; const Value noise3_17663 = c.fn->held_()[1]; const Value sd_17667 = c.fn->held_()[2];  Value X_17696 = c[0]; 
return Value(({ double t30612 = (num(z_17695) - 0.2); (t30612 - (0.1 * num(({ const Value t30611[] = {sd_17667, Value((1754.0 + double(i32(num(z_17695)) | i32(0.0)))), Value((num(X_17696) / 5.0))}; call(noise3_17663, undefined, t30611, uint32_t(3)); })))); }));
}
// function 53266
Value w1915(const Call& c) { (void)c;     Value q2_17880 = c[0]; 
return Value((f1904(q2_17880) + 0.6));
}
// eachTree 56495
Value f2042(Value l_19418, Value draw4_19419, Value line9_19420, Box* c2_18566) { Globals& G = *now_; 

{ double i_19424 = 0.0;
for (; ({ double t34948 = i_19424; less(Value(t34948), lengthOf(l_19418, SITE(22496)), 0); }); (void)(i_19424 = (i_19424 + 5.0))) {
if (less(element(l_19418, (i_19424 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34949 = c2_18566->v; invoke(t34949, NM(159), SITE(22497), nullptr, uint32_t(0)); });
(void)({ const Value t34950[] = {Value(i_19424)}; call(draw4_19419, undefined, t34950, uint32_t(1)); });
(void)({ const Value t34951 = c2_18566->v; invoke(t34951, NM(161), SITE(22498), nullptr, uint32_t(0)); });
}
}
} }
(void)f2043(34.0, c2_18566, l_19418, draw4_19419);
(void)({ const Value t34952[] = {Value(function(w2044, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t34952, uint32_t(1)); });
if (truthy(line9_19420)) {
(void)f2043(1000000000.0, c2_18566, l_19418, draw4_19419);
}
return undefined;
}
// at14 57826
Value f2127(Value X_20042, Box* PX_18602, Value zf_20034, Box* PY_18603, Value world_18568, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
return listed({f2216(X_20042, ({ const Value t36784[] = {X_20042}; call(zf_20034, undefined, t36784, uint32_t(1)); }), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ Value t36788 = ({ const Value t36785 = world_18568; ({ const Value t36786[] = {X_20042}; invoke(t36785, NM(40), SITE(23557), t36786, uint32_t(1)); }); }); f2217(t36788, ({ const Value t36787[] = {X_20042}; call(zf_20034, undefined, t36787, uint32_t(1)); }), yh_18599, H0_18596, f3_18587, dz_18579); }))});
}
// function 58232
Value w2167(const Call& c) { (void)c;   Box* X_20299 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20305 = c[0]; 
return Value((equal(get(q2_20305, NM(56), SITE(24006)), TX(52)) && (std::fabs(({ Value t37545 = get(q2_20305, NM(77), SITE(24007)); (num(t37545) - num(X_20299->v)); })) < 14.0)));
}
// paved3 58653
bool f2201(double X_20523, bool town2_20499, Value open__20500, Box* stop2_18712) { 
return (town2_20499 && !truthy(({ const Value t38441 = open__20500; !truthy(t38441) ? t38441 : Value(less(Value(std::fabs((X_20523 - num(get(stop2_18712->v, NM(77), SITE(24535)))))), open__20500, 0)); })));
}
// function 55006
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20722 = c[0]; Value i_20723 = c[1]; 
return Value(Jmax(num(q2_20722), ({ Value t38526 = ({ const Value t38524[] = {Value((num(own8_18574->v) - num(get(i_20723, NM(77), SITE(24567))))), Value((-3.0)), Value(12.0)}; call(G.ease_223, undefined, t38524, uint32_t(3)); }); (num(t38526) * (1.0 - num(({ const Value t38525[] = {Value((num(own8_18574->v) - num(get(i_20723, NM(75), SITE(24568))))), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t38525, uint32_t(3)); })))); })));
}
// no 59223
Value f2357(Value m4_21351, Value signs_21268, double half5_21348) { 
return ({ const Value t39357 = signs_21268; ({ const Value t39358[] = {Value(function(w2358, "", 1, {m4_21351, Value(half5_21348)}, 2))}; invoke(t39357, NM(55), SITE(25202), t39358, uint32_t(1)); }); });
}
// function 64063
Value w2468(const Call& c) { (void)c;   const Value on13_22083 = c.fn->held_()[0]; const Value i0_22072 = c.fn->held_()[1]; const Value dx_22075 = c.fn->held_()[2];  Value i_22084 = c[0]; 
return Value(less(({ const Value t40947[] = {Value((num(add(i0_22072, i_22084)) * num(dx_22075)))}; call(on13_22083, undefined, t40947, uint32_t(1)); }), Value(0.6), 1));
}
// r 64328
Value f2492(double n3_22291, double s2_22281) { Globals& G = *now_; 
return ({ const Value t41359[] = {Value(s2_22281), Value(n3_22291)}; call(G.hash_224, undefined, t41359, uint32_t(2)); });
}
// function 69126
Value w2566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22727 = c.fn->held_()[0]; const Value r_22725 = c.fn->held_()[1];  Value K3_22752 = c[0]; 
return ({ const Value t42426[] = {K3_22752, made(SHAPE(429), {X_22727}), Value(58.4), ({ Arr* t42427 = array(2); t42427->push(listed({Value((3.0 + (5.0 * num(({ const Value t42428[] = {Value(10.0)}; call(r_22725, undefined, t42428, uint32_t(1)); }))))), TX(1959), ({ Value t42430 = listed({TX(1960), TX(1961), TX(1962)}); element(t42430, double(i32((num(({ const Value t42429[] = {Value(11.0)}; call(r_22725, undefined, t42429, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42427, (less(({ const Value t42434[] = {Value(12.0)}; call(r_22725, undefined, t42434, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42431[] = {Value(13.0)}; call(r_22725, undefined, t42431, uint32_t(1)); }))))), TX(1284), ({ Value t42433 = listed({TX(1963), TX(1964), TX(1965)}); element(t42433, double(i32((num(({ const Value t42432[] = {Value(14.0)}; call(r_22725, undefined, t42432, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42427}; })}; call(G.cars3_2085, undefined, t42426, uint32_t(4)); });
}
// mat5 71675
Value f2638(Value q2_23197, Value K_23186, Value z_23193) { 
return ({ const Value t43410 = K_23186; ({ const Value t43411[] = {({ const Value t43412 = K_23186; ({ const Value t43413[] = {({ const Value t43414 = K_23186; ({ const Value t43415[] = {z_23193, ({ const Value t43416 = get(K_23186, NM(171), SITE(27671)); ({ const Value t43417[] = {q2_23197}; invoke(t43416, NM(267), SITE(27672), t43417, uint32_t(1)); }); })}; invoke(t43414, NM(284), SITE(27673), t43415, uint32_t(2)); }); }), get(get(K_23186, NM(171), SITE(27674)), NM(78), SITE(27675)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23186, NM(171), SITE(27676)), NM(263), SITE(27677)))))))}; invoke(t43412, NM(234), SITE(27678), t43413, uint32_t(3)); }); })}; invoke(t43410, NM(233), SITE(27679), t43411, uint32_t(1)); }); });
}
Value w2638(const Call& c) { (void)c; const Value K_23186 = c.fn->held_()[0]; const Value z_23193 = c.fn->held_()[1]; return Value(f2638(c[0], K_23186, z_23193)); }
// y 71741
Value f2646(double k_23273, Value V3_23270, double M7_23267) { 
return element(V3_23270, (k_23273 + (2.0 * M7_23267)));
}
// function 75088
Value w2770(const Call& c) { (void)c;     Value e_24289 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24289) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24289) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24289) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24289) / 6.0) * M_PI)))))})});
}
// function 75198
Value w2777(const Call& c) { (void)c;   const double w_24358 = num(c.fn->held_()[0]);  Value y_24369 = c[0]; 
return listed({listed({Value(0.3), y_24369}), listed({Value((w_24358 - 0.3)), y_24369})});
}
// function 75848
Value w2814(const Call& c) { (void)c;   const double X_24717 = num(c.fn->held_()[0]); const Value wide4_24712 = c.fn->held_()[1];  Value q2_24721 = c[0]; 
return Value(((equal(get(q2_24721, NM(56), SITE(29561)), TX(172)) && less(get(q2_24721, NM(108), SITE(29562)), Value(90.0), 0)) && ({ double t46597 = std::fabs(((X_24717 + 3.2) - num(get(q2_24721, NM(77), SITE(29563))))); less(Value(t46597), ({ const Value t46596 = element(wide4_24712, get(q2_24721, NM(85), SITE(29564))); truthy(t46596) ? t46596 : Value(11.0); }), 0); })));
}
// block4 75868
Value f2815(Value K_24731, Value P14_24732, Value r_24733, Value mat5_24734, double i_24735, double W8_24736, double X_24737) { Globals& G = *now_; 
const Value t46598 = K_24731; needObject(t46598); Value L3_24738 = get(t46598, NM(171), SITE(29565)); Value c2_24739 = get(t46598, NM(128), SITE(29566)); Value u_24740 = ({ const Value t46599[] = {Value(1.0)}; call(r_24733, undefined, t46599, uint32_t(1)); }); bool big3_24741 = less(get(P14_24732, NM(235), SITE(29567)), Value(4.0), 1);


if (less(u_24740, Value(0.3), 0)) {
{
double fl_24770 = (7.0 + double(i32((num(({ const Value t46600[] = {Value(2.0)}; call(r_24733, undefined, t46600, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_24771 = 3.05; double top2_24772 = (3.8 + (fl_24770 * h4_24771)); double w_24773 = (17.0 + (5.0 * num(({ const Value t46601[] = {Value(3.0)}; call(r_24733, undefined, t46601, uint32_t(1)); })))); double n3_24774 = (4.0 + double(i32((num(({ const Value t46602[] = {Value(4.0)}; call(r_24733, undefined, t46602, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_24775 = ({ const Value t46603[] = {({ Value t46605 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t46605, double(i32((num(({ const Value t46604[] = {Value(5.0)}; call(r_24733, undefined, t46604, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24734, undefined, t46603, uint32_t(1)); }); Value rim4_24776 = ({ const Value t46606[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_24734, undefined, t46606, uint32_t(1)); });
(void)({ const Value t46607 = P14_24732; ({ const Value t46608[] = {Value(1.0), Value(0.0), Value(w_24773), Value(top2_24772), wall4_24775}; invoke(t46607, NM(82), SITE(29568), t46608, uint32_t(5)); }); });
(void)f2817(1.0, w_24773, MISSING, i_24735, P14_24732, K_24731, L3_24738, big3_24741, X_24737);
(void)f2816(1.0, 3.8, w_24773, (fl_24770 * h4_24771), n3_24774, fl_24770, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_24735, c2_24739, P14_24732, K_24731, L3_24738);
Value l_24777 = Value(array()); Value ac_24778 = Value(array());
{ double e_24779 = 0.0;
for (; (e_24779 < fl_24770); (e_24779 = (e_24779 + 1.0))) {
{ double k_24780 = 0.0;
for (; (k_24780 < n3_24774); (k_24780 = (k_24780 + 1.0))) {
{
double a2_24781 = (1.0 + ((w_24773 * (k_24780 + 0.08)) / n3_24774)); double y_24782 = (3.8 + (e_24779 * h4_24771));
(void)({ const Value t46611 = l_24777; ({ const Value t46612[] = {listed({listed({Value(a2_24781), Value((y_24782 + 1.0))}), listed({Value((a2_24781 + ((w_24773 / n3_24774) * 0.84))), Value((y_24782 + 1.0))})}), listed({listed({Value(a2_24781), Value((y_24782 + 0.1))}), listed({Value((a2_24781 + ((w_24773 / n3_24774) * 0.84))), Value((y_24782 + 0.1))})})}; invoke(t46611, NM(2), SITE(29569), t46612, uint32_t(2)); }); });
if (less(({ const Value t46613[] = {Value(i_24735), Value(e_24779), Value((k_24780 + 20.0))}; call(G.hash_224, undefined, t46613, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46614 = ac_24778; ({ const Value t46615[] = {listed({Value((a2_24781 + ((w_24773 / n3_24774) * 0.7))), Value((y_24782 + 0.12))})}; invoke(t46614, NM(2), SITE(29570), t46615, uint32_t(1)); }); });
}
if ((big3_24741 && less(({ const Value t46616[] = {Value(i_24735), Value(e_24779), Value((k_24780 + 40.0))}; call(G.hash_224, undefined, t46616, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t46617 = P14_24732; ({ const Value t46618[] = {Value((a2_24781 + 0.3)), Value((y_24782 + 0.3)), Value(1.2), Value(0.8), ({ const Value t46619[] = {({ Value t46621 = G.FRUIT3_2291; element(t46621, Jmod(({ double t46620 = e_24779; (t46620 + k_24780); }), 5.0)); })}; call(mat5_24734, undefined, t46619, uint32_t(1)); }), Value(false)}; invoke(t46617, NM(82), SITE(29571), t46618, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t46622 = P14_24732; ({ const Value t46623[] = {l_24777, rim4_24776, Value(1.0)}; invoke(t46622, NM(246), SITE(29572), t46623, uint32_t(3)); }); });
(void)({ const Value t46624 = c2_24739; invoke(t46624, NM(159), SITE(29573), nullptr, uint32_t(0)); });
for (Walk t46625(ac_24778); t46625.next();) { const Value t46626 = listOf(t46625.now()); Value a2_24783 = element(t46626, 0.0); Value y_24784 = element(t46626, 1.0);
(void)({ const Value t46627 = c2_24739; ({ const Value t46628[] = {({ const Value t46629 = P14_24732; ({ const Value t46630[] = {a2_24783}; invoke(t46629, NM(83), SITE(29574), t46630, uint32_t(1)); }); }), ({ const Value t46631 = P14_24732; ({ const Value t46632[] = {add(y_24784, Value(0.6))}; invoke(t46631, NM(241), SITE(29575), t46632, uint32_t(1)); }); }), Value((0.85 * num(get(P14_24732, NM(235), SITE(29576))))), Value((0.6 * num(get(P14_24732, NM(235), SITE(29577)))))}; invoke(t46627, NM(214), SITE(29578), t46628, uint32_t(4)); }); });
}
(void)({ const Value t46634 = ({ const Value t46633[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_24734, undefined, t46633, uint32_t(1)); }); set(c2_24739, NM(25), t46634, SITE(29579)); t46634; });
(void)({ const Value t46635 = c2_24739; invoke(t46635, NM(161), SITE(29580), nullptr, uint32_t(0)); });
(void)({ const Value t46636 = P14_24732; ({ const Value t46637[] = {Value(2.4), Value(top2_24772), Value(3.0), Value(2.2), ({ const Value t46638[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_24734, undefined, t46638, uint32_t(1)); })}; invoke(t46636, NM(82), SITE(29581), t46637, uint32_t(5)); }); });
(void)({ const Value t46639 = P14_24732; ({ const Value t46640[] = {Value((w_24773 - 3.4)), Value(top2_24772), Value(2.4), Value(1.4), wall4_24775}; invoke(t46639, NM(82), SITE(29582), t46640, uint32_t(5)); }); });
if (less(({ const Value t46641[] = {Value(6.0)}; call(r_24733, undefined, t46641, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t46642 = P14_24732; ({ const Value t46643[] = {listed({listed({listed({Value((w_24773 - 2.0)), Value((top2_24772 + 1.4))}), listed({Value((w_24773 - 2.0)), Value((top2_24772 + 6.0))})})}), ({ const Value t46644[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24734, undefined, t46644, uint32_t(1)); }), Value(1.2)}; invoke(t46642, NM(246), SITE(29583), t46643, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_24740, Value(0.52), 0)) {
{
double fl_24785 = (15.0 + double(i32((num(({ const Value t46645[] = {Value(2.0)}; call(r_24733, undefined, t46645, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_24786 = (7.0 + (fl_24785 * 3.6)); double w_24787 = (16.0 + (4.0 * num(({ const Value t46646[] = {Value(3.0)}; call(r_24733, undefined, t46646, uint32_t(1)); })))); double a2_24788 = (2.0 + (2.0 * num(({ const Value t46647[] = {Value(4.0)}; call(r_24733, undefined, t46647, uint32_t(1)); })))); Value glass3_24789 = ({ const Value t46648[] = {({ Value t46650 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t46650, double(i32((num(({ const Value t46649[] = {Value(5.0)}; call(r_24733, undefined, t46649, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24734, undefined, t46648, uint32_t(1)); }); Value q2_24790 = ({ Value t46653 = G.NEON3_2233; element(t46653, ({ Value t46652 = G.COLS3_2234; element(t46652, double(i32((num(({ const Value t46651[] = {Value(7.0)}; call(r_24733, undefined, t46651, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t46654 = P14_24732; ({ const Value t46655[] = {Value((a2_24788 - 1.6)), Value(0.0), Value((w_24787 + 3.2)), Value(7.0), ({ const Value t46656[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_24734, undefined, t46656, uint32_t(1)); })}; invoke(t46654, NM(82), SITE(29584), t46655, uint32_t(5)); }); });
(void)f2817((a2_24788 - 1.4), (w_24787 + 2.8), 4.4, i_24735, P14_24732, K_24731, L3_24738, big3_24741, X_24737);
(void)({ const Value t46657 = P14_24732; ({ const Value t46658[] = {Value(a2_24788), Value(7.0), Value(w_24787), Value((top2_24786 - 7.0)), glass3_24789}; invoke(t46657, NM(82), SITE(29585), t46658, uint32_t(5)); }); });
(void)f2816(a2_24788, 7.0, w_24787, (top2_24786 - 7.0), 6.0, fl_24785, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_24735, c2_24739, P14_24732, K_24731, L3_24738);
(void)({ const Value t46659 = P14_24732; ({ const Value t46660[] = {({ const Value t46661 = global(NM(154), SITE(29586)); ({ const Value t46662[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2818, "", 2, {Value(a2_24788), Value(w_24787), Value(top2_24786)}, 2))}; invoke(t46661, NM(100), SITE(29587), t46662, uint32_t(2)); }); }), ({ const Value t46663 = K_24731; ({ const Value t46664[] = {get(K_24731, NM(48), SITE(29588)), Value(0.28)}; invoke(t46663, NM(233), SITE(29589), t46664, uint32_t(2)); }); }), Value(0.7)}; invoke(t46659, NM(246), SITE(29590), t46660, uint32_t(3)); }); });
if (less(({ const Value t46665[] = {Value(6.0)}; call(r_24733, undefined, t46665, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46666 = P14_24732; ({ const Value t46667[] = {listed({listed({Value(a2_24788), Value(top2_24786)}), listed({Value(a2_24788), Value((top2_24786 + 7.0))}), listed({Value((a2_24788 + (w_24787 * 0.6))), Value(top2_24786)})}), glass3_24789}; invoke(t46666, NM(245), SITE(29591), t46667, uint32_t(2)); }); });
} else {
(void)({ const Value t46668 = P14_24732; ({ const Value t46669[] = {Value((a2_24788 + (w_24787 * 0.2))), Value(top2_24786), Value((w_24787 * 0.6)), Value(5.0), glass3_24789}; invoke(t46668, NM(82), SITE(29592), t46669, uint32_t(5)); }); });
}
(void)({ const Value t46670[] = {K_24731, P14_24732, listed({listed({listed({Value(a2_24788), Value(7.0)}), listed({Value(a2_24788), Value(top2_24786)}), listed({Value((a2_24788 + w_24787)), Value(top2_24786)}), listed({Value((a2_24788 + w_24787)), Value(7.0)})})}), q2_24790, Value(1.4)}; call(G.tube4_2240, undefined, t46670, uint32_t(5)); });
if (less(get(L3_24738, NM(203), SITE(29593)), Value(0.01), 1)) {
{
(void)({ const Value t46673 = ({ const Value t46671 = K_24731; ({ const Value t46672[] = {G.RED11_2308, get(L3_24738, NM(203), SITE(29594))}; invoke(t46671, NM(233), SITE(29595), t46672, uint32_t(2)); }); }); set(c2_24739, NM(25), t46673, SITE(29596)); t46673; });
(void)({ const Value t46674 = c2_24739; ({ const Value t46675[] = {Value((num(({ const Value t46676 = P14_24732; ({ const Value t46677[] = {Value((a2_24788 + (w_24787 / 2.0)))}; invoke(t46676, NM(83), SITE(29597), t46677, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t46678 = P14_24732; ({ const Value t46679[] = {Value((top2_24786 + 7.4))}; invoke(t46678, NM(241), SITE(29598), t46679, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t46674, NM(44), SITE(29599), t46675, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_24740, Value(0.66), 0)) {
{
double top2_24793 = 21.0; Value wall4_24794 = ({ const Value t46680[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_24734, undefined, t46680, uint32_t(1)); });
(void)({ const Value t46681 = P14_24732; ({ const Value t46682[] = {Value(0.0), Value(0.0), Value((W8_24736 - 2.0)), Value(top2_24793), wall4_24794}; invoke(t46681, NM(82), SITE(29600), t46682, uint32_t(5)); }); });
(void)f2816(12.0, 5.4, (W8_24736 - 15.0), (top2_24793 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_24735, c2_24739, P14_24732, K_24731, L3_24738);
(void)({ const Value t46683 = P14_24732; ({ const Value t46684[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t46685[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_24734, undefined, t46685, uint32_t(1)); })}; invoke(t46683, NM(82), SITE(29601), t46684, uint32_t(5)); }); });
(void)({ const Value t46686[] = {K_24731, P14_24732, Value(function(w2819, "", 2, {Value(i_24735)}, 2))}; call(G.alive_1679, undefined, t46686, uint32_t(3)); });
(void)f2817(0.0, (W8_24736 - 2.0), 4.6, i_24735, P14_24732, K_24731, L3_24738, big3_24741, X_24737);
(void)({ const Value t46687 = P14_24732; ({ const Value t46688[] = {Value((-0.2)), Value(top2_24793), Value((W8_24736 - 1.6)), Value(0.7), ({ const Value t46689[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_24734, undefined, t46689, uint32_t(1)); })}; invoke(t46687, NM(82), SITE(29602), t46688, uint32_t(5)); }); });
for (Walk t46690(listed({Value(2.0), Value(9.0), Value(16.0)})); t46690.next();) { Value a2_24808 = t46690.now();
(void)({ const Value t46691[] = {K_24731, P14_24732, a2_24808, Value(7.5), Value((2.0 + double(i32(num(a2_24808)) & i32(3.0)))), ({ const Value t46692[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_24734, undefined, t46692, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46691, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_24740, Value(0.94), 0)) {
{
{ Box* e_24809 = box(Value(0.0));
for (bool t46693 = false;; t46693 = true) { if (t46693) { e_24809 = box(e_24809->v); (e_24809->v = Value((num(e_24809->v) + 1.0)));
 } if (!less(e_24809->v, Value(4.0), 0)) break;
{
double G16_24810 = 5.2; Value rr2_24811 = Value(function(w2820, "rr2", 1, {K_24731, Value(i_24735), Value(reinterpret_cast<uint64_t>(e_24809), 0)}, 2));
if (less(f2820(Value(0.0), K_24731, i_24735, e_24809), Value(0.95), 1)) {
continue;
}
(void)({ Value t46699 = ({ const Value t46694[] = {K_24731, ({ const Value t46695 = P14_24732; ({ const Value t46696[] = {Value(((num(e_24809->v) * G16_24810) + 0.4))}; invoke(t46695, NM(83), SITE(29603), t46696, uint32_t(1)); }); }), ({ const Value t46697 = P14_24732; ({ const Value t46698[] = {Value(0.0)}; invoke(t46697, NM(241), SITE(29604), t46698, uint32_t(1)); }); }), get(P14_24732, NM(235), SITE(29605)), get(P14_24732, NM(239), SITE(29606))}; call(G.pen5_2238, undefined, t46694, uint32_t(5)); }); Value t46700 = add(Value((i_24735 * 5.0)), e_24809->v); f2776(K_24731, t46699, rr2_24811, mat5_24734, t46700, G16_24810, Value(((X_24737 + (num(e_24809->v) * G16_24810)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t46701[] = {Value(8.0)}; call(r_24733, undefined, t46701, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46702 = P14_24732; ({ const Value t46703[] = {Value(2.0), Value(0.0), Value((W8_24736 - 5.0)), Value(1.1), ({ const Value t46704[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_24734, undefined, t46704, uint32_t(1)); })}; invoke(t46702, NM(82), SITE(29607), t46703, uint32_t(5)); }); });
(void)({ const Value t46705[] = {K_24731, P14_24732, Value(3.0), Value(12.0), Value(3.0), ({ const Value t46706[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_24734, undefined, t46706, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46705, uint32_t(6)); });
(void)({ const Value t46707 = P14_24732; ({ const Value t46708[] = {({ const Value t46709[] = {Value(double(i32(i_24735) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2252, undefined, t46709, uint32_t(7)); }), ({ const Value t46710[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_24734, undefined, t46710, uint32_t(1)); })}; invoke(t46707, NM(245), SITE(29608), t46708, uint32_t(2)); }); });
(void)({ const Value t46711 = P14_24732; ({ const Value t46712[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t46713[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_24734, undefined, t46713, uint32_t(1)); })}; invoke(t46711, NM(245), SITE(29609), t46712, uint32_t(2)); }); });
(void)({ const Value t46714 = P14_24732; ({ const Value t46715[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t46716[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_24734, undefined, t46716, uint32_t(1)); })}; invoke(t46714, NM(82), SITE(29610), t46715, uint32_t(5)); }); });
(void)({ const Value t46717 = P14_24732; ({ const Value t46718[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t46719[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_24734, undefined, t46719, uint32_t(1)); })}; invoke(t46717, NM(481), SITE(29611), t46718, uint32_t(2)); }); });
(void)({ const Value t46720[] = {K_24731, P14_24732, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2233, NM(1095), SITE(29612)), Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t46720, uint32_t(6)); });
}
} else {
{
double fl_24813 = (8.0 + double(i32((num(({ const Value t46721[] = {Value(9.0)}; call(r_24733, undefined, t46721, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t46722 = P14_24732; ({ const Value t46723[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_24813 * 3.3)), ({ const Value t46724[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_24734, undefined, t46724, uint32_t(1)); })}; invoke(t46722, NM(82), SITE(29613), t46723, uint32_t(5)); }); });
(void)({ const Value t46725 = P14_24732; ({ const Value t46726[] = {({ const Value t46729 = ({ const Value t46727 = global(NM(154), SITE(29614)); ({ const Value t46728[] = {made(SHAPE(11), {Value(fl_24813)}), Value(function(w2821, "", 2, {}, 2))}; invoke(t46727, NM(100), SITE(29615), t46728, uint32_t(2)); }); }); ({ const Value t46730[] = {({ const Value t46731 = global(NM(154), SITE(29616)); ({ const Value t46732[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2822, "", 2, {Value(fl_24813)}, 2))}; invoke(t46731, NM(100), SITE(29617), t46732, uint32_t(2)); }); })}; invoke(t46729, NM(386), SITE(29618), t46730, uint32_t(1)); }); }), ({ const Value t46733[] = {K_24731, Value(0.28)}; call(G.shade5_2310, undefined, t46733, uint32_t(2)); }), Value(0.7)}; invoke(t46725, NM(246), SITE(29619), t46726, uint32_t(3)); }); });
(void)({ const Value t46734 = P14_24732; ({ const Value t46735[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_24813 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_24813 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_24813 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_24813 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_24813 * 3.3) + 11.0))})})}), ({ const Value t46736[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_24734, undefined, t46736, uint32_t(1)); }), Value(1.6)}; invoke(t46734, NM(246), SITE(29620), t46735, uint32_t(3)); }); });
if (less(get(L3_24738, NM(203), SITE(29621)), Value(0.01), 1)) {
(void)({ const Value t46737[] = {K_24731, P14_24732, listed({listed({Value(22.0), Value(((fl_24813 * 3.3) + 14.0))})}), G.RED11_2308, Value(1.0), Value(1.0)}; call(G.lampRow_2289, undefined, t46737, uint32_t(6)); });
}
}
}
return undefined;
}
// rr2 75963
Value f2820(Value n3_24812, Value K_24731, double i_24735, Box* e_24809) { Globals& G = *now_; 
return ({ const Value t46848[] = {get(get(K_24731, NM(119), SITE(29682)), NM(106), SITE(29683)), add(Value(2100.0), n3_24812), add(Value((i_24735 * 5.0)), e_24809->v)}; call(G.hash_224, undefined, t46848, uint32_t(3)); });
}
Value w2820(const Call& c) { (void)c; const Value K_24731 = c.fn->held_()[0]; const double i_24735 = num(c.fn->held_()[1]); Box* e_24809 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2820(c[0], K_24731, i_24735, e_24809)); }
// function 76028
Value w2826(const Call& c) { (void)c;   const Value c2_24820 = c.fn->held_()[0]; const Value PX_24824 = c.fn->held_()[1]; const double z_24829 = num(c.fn->held_()[2]); const double m3_24830 = num(c.fn->held_()[3]); const Value PY_24825 = c.fn->held_()[4]; const Value world_24823 = c.fn->held_()[5];  Value X_24869 = c[0]; Value i_24870 = c[1]; 
return ({ const Value t46981 = c2_24820; const Value t46982 = element(t46981, (truthy(i_24870) ? TX(102) : TX(103))); ({ const Value t46983[] = {({ const Value t46984[] = {X_24869, Value(z_24829)}; call(PX_24824, undefined, t46984, uint32_t(2)); }), Value((f2824(X_24869, PY_24825, world_24823, z_24829, m3_24830) + (0.35 * m3_24830)))}; call(t46982, t46981, t46983, uint32_t(2)); }); });
}
// R3 77291
Value f2840(Value q2_24977, Value world_24966, Value K_24953) { 
return (equal(Value(kindOf(get(q2_24977, NM(1573), SITE(29894)))), TX(111)) ? ({ const Value t47165 = q2_24977; ({ const Value t47166[] = {Value(Jmod(num(({ Value t47167 = get(world_24966, NM(351), SITE(29889)); add(t47167, Value((num(get(get(K_24953, NM(121), SITE(29890)), NM(122), SITE(29891))) / 24.0))); })), 365.0))}; invoke(t47165, NM(1573), SITE(29892), t47166, uint32_t(1)); }); }) : ({ const Value t47168 = get(q2_24977, NM(1573), SITE(29893)); truthy(t47168) ? t47168 : Value(100000.0); }));
}
// function 81677
Value w2901(const Call& c) { (void)c;   const Value c2_25511 = c.fn->held_()[0]; const Value PX_25515 = c.fn->held_()[1]; const double z1_25523 = num(c.fn->held_()[2]); const Value PY_25516 = c.fn->held_()[3]; const Value K_25510 = c.fn->held_()[4]; const Value world_25517 = c.fn->held_()[5];  Value X_25537 = c[0]; Value i_25538 = c[1]; 
return ({ const Value t48318 = c2_25511; const Value t48319 = element(t48318, (truthy(i_25538) ? TX(102) : TX(103))); ({ const Value t48320[] = {({ const Value t48321[] = {X_25537, Value(z1_25523)}; call(PX_25515, undefined, t48321, uint32_t(2)); }), ({ const Value t48322[] = {f2898(X_25537, K_25510, world_25517), Value(z1_25523)}; call(PY_25516, undefined, t48322, uint32_t(2)); })}; call(t48319, t48318, t48320, uint32_t(2)); }); });
}
// function 83518
Value w2940(const Call& c) { (void)c;   const double y_25903 = num(c.fn->held_()[0]);  Value x_25904 = c[0]; 
return listed({listed({x_25904, Value(y_25903)}), listed({x_25904, Value((y_25903 + 2.9))})});
}
// function 84196
Value w2970(const Call& c) { (void)c;   const double a2_26232 = num(c.fn->held_()[0]); const double b_26233 = num(c.fn->held_()[1]);  Value __26234 = c[0]; Value e_26235 = c[1]; 
return listed({listed({Value((a2_26232 + ((num(e_26235) * (b_26233 - a2_26232)) / 14.0))), Value(3.3)}), listed({Value((a2_26232 + ((num(e_26235) * (b_26233 - a2_26232)) / 14.0))), Value(4.2)})});
}
// design 88920
Value f3039(Value Q2_26769, Value z_26770, double j_26771, Value o_26772) { Globals& G = *now_; 
Value kind3_26774 = ({ const Value t51115 = get(o_26772, NM(56), SITE(32150)); truthy(t51115) ? t51115 : ({ const Value t51111[] = {({ const Value t51114 = ({ Value t51113 = G.MIXES_2746; element(t51113, ({ const Value t51112 = get(o_26772, NM(585), SITE(32151)); truthy(t51112) ? t51112 : get(Q2_26769, NM(56), SITE(32152)); })); }); truthy(t51114) ? t51114 : get(G.MIXES_2746, NM(389), SITE(32153)); }), f3040(1.0, Q2_26769, z_26770, j_26771)}; call(G.choose_2747, undefined, t51111, uint32_t(2)); }); }); const Value t51116 = listOf(element(G.WIDE8_2748, kind3_26774)); Value a2_26775 = element(t51116, 0.0); Value b_26776 = element(t51116, 1.0);
return made(SHAPE(463), {kind3_26774, Value(Jround(num(({ const Value t51117[] = {a2_26775, b_26776, f3040(2.0, Q2_26769, z_26770, j_26771)}; call(G.mix3_221, undefined, t51117, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51118 = array(2); spread(t51118, get(o_26772, NM(428), SITE(32154))); t51118->push(Value(({ Value t51120 = f3040(3.0, Q2_26769, z_26770, j_26771); Jpow(num(t51120), num(({ const Value t51119 = get(o_26772, NM(1597), SITE(32155)); truthy(t51119) ? t51119 : Value(1.2); }))); }))); const Value t51118r = call(G.mix3_221, undefined, t51118->a, uint32_t(t51118->n)); keep(t51118); t51118r; })))), Value(std::floor((num(f3040(4.0, Q2_26769, z_26770, j_26771)) * 997.0)))});
}
// function 89453
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27105 = c.fn->held_()[0]; const Value seen2_27113 = c.fn->held_()[1]; const Value at14_27117 = c.fn->held_()[2]; const Value K_27103 = c.fn->held_()[3]; const Value Q2_27104 = c.fn->held_()[4]; const Value U2_27118 = c.fn->held_()[5]; const Value thing2_27115 = c.fn->held_()[6]; const Value busy3_27110 = c.fn->held_()[7]; const Value time_27108 = c.fn->held_()[8]; const Value c2_27106 = c.fn->held_()[9]; const Value row7_27116 = c.fn->held_()[10];  Value i_27189 = c[0]; Value r_27190 = c[1]; 
double X_27191 = (num(({ Value t52055 = add(i_27189, Value(0.5)); add(t52055, Value((0.5 * (num(({ const Value t52054[] = {Value(1.0)}; call(r_27190, undefined, t52054, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27192 = ({ const Value t52056[] = {Value(0.0)}; call(r_27190, undefined, t52056, uint32_t(1)); }); double z_27193 = (52.0 + (3.0 * num(({ const Value t52057[] = {Value(2.0)}; call(r_27190, undefined, t52057, uint32_t(1)); })))); double sd_27194 = std::floor((num(({ const Value t52058[] = {Value(3.0)}; call(r_27190, undefined, t52058, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27105, NM(440), SITE(32770)))) {
{
double g_27195 = Jmod((Jmod(num(i_27189), 24.0) + 24.0), 24.0); double C5_27196 = (num(add(i_27189, Value(0.5))) * 9.0);
if (truthy(({ const Value t52060 = ({ const Value t52059 = get(st4_27105, NM(30), SITE(32771)); !truthy(t52059) ? t52059 : Value((g_27195 > 9.0)); }); !truthy(t52060) ? t52060 : Value((g_27195 < 13.0)); }))) {
{
if (((g_27195 == 11.0) && f3083(Value(C5_27196), Value(54.0), Value(16.0), K_27103, Q2_27104))) {
(void)f3092(Value(54.0), Value(function(w3096, "", 0, {K_27103, Q2_27104, U2_27118, st4_27105, Value(C5_27196), r_27190, i_27189}, 2)), row7_27116);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27189)) & i32(1.0)))) {
{
Value own8_27197 = ({ const Value t52061[] = {st4_27105, get(Q2_27104, NM(106), SITE(32772)), i_27189}; call(G.landmark_2730, undefined, t52061, uint32_t(3)); });
if (truthy(({ const Value t52063 = ({ const Value t52062 = own8_27197; truthy(t52062) ? t52062 : Value(less(q2_27192, get(st4_27105, NM(60), SITE(32773)), 0)); }); !truthy(t52063) ? t52063 : Value(f3083(Value(C5_27196), Value(z_27193), Value(6.0), K_27103, Q2_27104)); }))) {
{
Value it_27198 = ({ const Value t52066 = own8_27197; truthy(t52066) ? t52066 : ({ const Value t52064[] = {st4_27105, ({ const Value t52065[] = {Value(4.0)}; call(r_27190, undefined, t52065, uint32_t(1)); })}; call(G.pickItem_2731, undefined, t52064, uint32_t(2)); }); });
(void)f3092(Value(z_27193), Value(function(w3097, "", 0, {K_27103, Q2_27104, U2_27118, it_27198, Value(C5_27196), Value(z_27193), r_27190, i_27189}, 2)), row7_27116);
return undefined;
}
}
}
}
}
}
if (!f3083(Value(X_27191), Value(z_27193), undefined, K_27103, Q2_27104)) {
return undefined;
}
if (less(q2_27192, get(st4_27105, NM(219), SITE(32774)), 0)) {
(void)f3092(Value(z_27193), Value(function(w3098, "", 0, {st4_27105, thing2_27115, Value(X_27191), Value(z_27193), Value(sd_27194), seen2_27113, K_27103, Q2_27104}, 2)), row7_27116);
} else {
if ((less(q2_27192, add(get(st4_27105, NM(219), SITE(32775)), Value(0.1)), 0) && !equal(get(Q2_27104, NM(56), SITE(32776)), TX(1784)))) {
(void)f3092(Value(z_27193), Value(function(w3099, "", 0, {thing2_27115, Value(X_27191), Value(z_27193), Value(sd_27194), seen2_27113, K_27103, Q2_27104}, 2)), row7_27116);
} else {
if (truthy(({ const bool t52067 = less(q2_27192, add(get(st4_27105, NM(219), SITE(32777)), Value(0.18)), 0); !t52067 ? Value(t52067) : get(st4_27105, NM(1517), SITE(32778)); }))) {
(void)f3092(Value(z_27193), Value(function(w3100, "", 0, {Value(X_27191), K_27103, Q2_27104, Value(z_27193), r_27190, busy3_27110}, 2)), row7_27116);
} else {
if (truthy(({ const bool t52068 = less(q2_27192, add(get(st4_27105, NM(219), SITE(32779)), Value(0.24)), 0); !t52068 ? Value(t52068) : get(st4_27105, NM(1517), SITE(32780)); }))) {
(void)f3092(Value(z_27193), Value(function(w3101, "", 0, {thing2_27115, Value(X_27191), Value(z_27193), Value(sd_27194), seen2_27113, K_27103, Q2_27104}, 2)), row7_27116);
} else {
if (truthy(({ const bool t52069 = less(q2_27192, add(get(st4_27105, NM(219), SITE(32781)), Value(0.27)), 0); !t52069 ? Value(t52069) : get(st4_27105, NM(888), SITE(32782)); }))) {
(void)f3092(Value(z_27193), Value(function(w3102, "", 0, {thing2_27115, Value(X_27191), Value(z_27193), busy3_27110, time_27108, r_27190, K_27103, seen2_27113, Q2_27104}, 2)), row7_27116);
} else {
if (truthy(({ const bool t52070 = less(q2_27192, add(get(st4_27105, NM(219), SITE(32783)), Value(0.3)), 0); !t52070 ? Value(t52070) : get(st4_27105, NM(888), SITE(32784)); }))) {
(void)f3092(Value(z_27193), Value(function(w3103, "", 0, {thing2_27115, Value(X_27191), Value(z_27193), K_27103, c2_27106, time_27108, Q2_27104, seen2_27113}, 2)), row7_27116);
}
}
}
}
}
}
if ((less(({ const Value t52071[] = {Value(20.0)}; call(r_27190, undefined, t52071, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27104, NM(56), SITE(32785)), TX(1784)))) {
(void)f3092(Value(43.0), Value(function(w3104, "", 0, {seen2_27113, Value(X_27191), thing2_27115, r_27190, busy3_27110, K_27103, i_27189, Q2_27104}, 2)), row7_27116);
}
return undefined;
}
// function 89465
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const Value U2_27118 = c.fn->held_()[2]; const Value it_27198 = c.fn->held_()[3]; const double C5_27196 = num(c.fn->held_()[4]); const double z_27193 = num(c.fn->held_()[5]); const Value r_27190 = c.fn->held_()[6]; const Value i_27189 = c.fn->held_()[7];   
return f3025(K_27103, Q2_27104, U2_27118, it_27198, C5_27196, z_27193, r_27190, i_27189, G.KIOSK_2761);
}
// y 89740
Value f3144(double X_27392, double h4_27393, Value K_27378, Value Q2_27379, double z_27381) { 
return ({ const Value t52625 = K_27378; ({ const Value t52626[] = {add(({ const Value t52627 = Q2_27379; ({ const Value t52628[] = {Value(X_27392)}; invoke(t52627, NM(364), SITE(33054), t52628, uint32_t(1)); }); }), Value(h4_27393)), Value(z_27381)}; invoke(t52625, NM(297), SITE(33055), t52626, uint32_t(2)); }); });
}
// t 90067
Value f3171(Value q2_27596, Value K_27580) { 
return ({ const Value t53145 = K_27580; ({ const Value t53146[] = {({ const Value t53147 = K_27580; ({ const Value t53148[] = {({ const Value t53149 = get(K_27580, NM(171), SITE(33356)); ({ const Value t53150[] = {q2_27596}; invoke(t53149, NM(267), SITE(33357), t53150, uint32_t(1)); }); }), get(get(K_27580, NM(171), SITE(33358)), NM(78), SITE(33359)), Value(0.1)}; invoke(t53147, NM(234), SITE(33360), t53148, uint32_t(3)); }); })}; invoke(t53145, NM(233), SITE(33361), t53146, uint32_t(1)); }); });
}
// css 90535
Value w3227(const Call& c) { (void)c;      
return TX(2);
}
// heaven3 90820
Value f3253(Value E2_28114) { Globals& G = *now_; 
const Value t54234 = E2_28114; needObject(t54234); Value w_28115 = get(t54234, NM(119), SITE(34092)); Value s2_28116 = get(t54234, NM(77), SITE(34093)); Value c2_28117 = get(t54234, NM(128), SITE(34094)); Value L3_28118 = get(t54234, NM(171), SITE(34095)); Value box10_28119 = get(t54234, NM(82), SITE(34096)); Value right_28120 = get(t54234, NM(300), SITE(34097)); Value yh_28121 = get(t54234, NM(609), SITE(34098)); Value turn5_28122 = get(t54234, NM(363), SITE(34099)); Value f3_28123 = get(t54234, NM(181), SITE(34100)); Value time_28124 = get(t54234, NM(123), SITE(34101)); double view10_28125 = (num(({ const Value t54235 = w_28115; ({ const Value t54236[] = {s2_28116}; invoke(t54235, NM(411), SITE(34102), t54236, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28126 = (num(f3_28123) / 444.0); double near13_28127 = M_PI;
if (less(get(L3_28118, NM(326), SITE(34103)), Value(0.02), 1)) {
{
Value el2_28133 = f3251(get(w_28115, NM(106), SITE(34104))); double px3_28134 = (truthy(get(get(E2_28114, NM(121), SITE(34107)), NM(15), SITE(34108))) ? Jmin((M_PI * 0.99), (((num(right_28120) - num(get(box10_28119, NM(7), SITE(34105)))) / 2.0) / num(f3_28123))) : std::atan((((num(right_28120) - num(get(box10_28119, NM(7), SITE(34106)))) / 2.0) / num(f3_28123)))); double top2_28135 = std::atan(((num(yh_28121) - num(get(box10_28119, NM(8), SITE(34109)))) / num(f3_28123)));
if (truthy(el2_28133)) {
{
double X02_28136 = ({ double t54237 = Jmod((Jmod(((view10_28125 - px3_28134) / G.TAU48_2782), 1.0) + 1.0), 1.0); (t54237 * G.NW_2796); }); double W8_28137 = ({ double t54238 = ((2.0 * px3_28134) / G.TAU48_2782); (t54238 * G.NW_2796); }); double y02_28138 = Jmax(0.0, ((0.5 - (top2_28135 / 2.2)) * G.NH_2797)); double y12_28139 = (0.5 * G.NH_2797); double one8_28140 = Jmin(W8_28137, (G.NW_2796 - X02_28136)); double cut3_28141 = ((one8_28140 / W8_28137) * (num(right_28120) - num(get(box10_28119, NM(7), SITE(34110)))));
(void)({ const double t54239 = (0.8 * num(get(L3_28118, NM(326), SITE(34111)))); set(c2_28117, NM(45), Value(t54239), SITE(34112)); t54239; });
(void)({ const Value t54240 = TX(296); set(c2_28117, NM(220), t54240, SITE(34113)); t54240; });
(void)({ const bool t54241 = true; set(c2_28117, NM(1153), Value(t54241), SITE(34114)); t54241; });
(void)({ const Value t54242 = c2_28117; ({ const Value t54243[] = {el2_28133, Value(X02_28136), Value(y02_28138), Value(one8_28140), Value((y12_28139 - y02_28138)), get(box10_28119, NM(7), SITE(34115)), get(box10_28119, NM(8), SITE(34116)), Value(cut3_28141), Value((num(yh_28121) - num(get(box10_28119, NM(8), SITE(34117)))))}; invoke(t54242, NM(46), SITE(34118), t54243, uint32_t(9)); }); });
if ((one8_28140 < (W8_28137 - 0.01))) {
(void)({ const Value t54244 = c2_28117; ({ const Value t54245[] = {el2_28133, Value(0.0), Value(y02_28138), Value((W8_28137 - one8_28140)), Value((y12_28139 - y02_28138)), add(get(box10_28119, NM(7), SITE(34119)), Value(cut3_28141)), get(box10_28119, NM(8), SITE(34120)), Value(((num(right_28120) - num(get(box10_28119, NM(7), SITE(34121)))) - cut3_28141)), Value((num(yh_28121) - num(get(box10_28119, NM(8), SITE(34122)))))}; invoke(t54244, NM(46), SITE(34123), t54245, uint32_t(9)); }); });
}
(void)({ const double t54246 = 1.0; set(c2_28117, NM(45), Value(t54246), SITE(34124)); t54246; });
(void)({ const Value t54247 = TX(97); set(c2_28117, NM(220), t54247, SITE(34125)); t54247; });
}
}
}
}
{
double sway2_28142 = ({ double t54250 = ({ double t54248 = ((num(get(get(E2_28114, NM(121), SITE(34126)), NM(122), SITE(34127))) / 24.0) / 27.3); (t54248 * G.TAU48_2782); }); (t54250 + (6.0 * num(({ const Value t54249[] = {get(w_28115, NM(106), SITE(34128)), Value(1.0)}; call(G.hash_224, undefined, t54249, uint32_t(2)); })))); }); double az_28143 = (f3254((near13_28127 + (0.06 * std::sin(sway2_28142))), MISSING, view10_28125) - 0.1); double el2_28144 = (0.245 + (0.035 * std::cos(sway2_28142))); Value p_28145 = ({ const Value t54251[] = {Value(az_28143), Value(el2_28144)}; call(turn5_28122, undefined, t54251, uint32_t(2)); }); double r_28146 = (19.0 * big3_28126);
if (truthy(p_28145)) {
{
Value sun_28147 = get(get(E2_28114, NM(321), SITE(34129)), NM(262), SITE(34130)); Value li_28148 = f3246(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54252 = object(2); copyInto(t54252, sun_28147); t54252->put(NM(327), Value((view10_28125 + (1.35 * std::atan((1.5 * ({ double t54255 = (num(get(sun_28147, NM(327), SITE(34131))) - view10_28125); (t54255 - ({ double t54254 = G.TAU48_2782; (t54254 * Jround(({ double t54253 = (num(get(sun_28147, NM(327), SITE(34132))) - view10_28125); (t54253 / G.TAU48_2782); }))); })); }))))))); Value{t54252}; })})}), az_28143, el2_28144, undefined);
(void)({ const double t54256 = Jmax(0.2, num(element(li_28148, 1.0))); put(li_28148, Value(1.0), Value(t54256)); t54256; });
(void)({ Value t54259 = glue({TX(2161), Value(Jround((r_28146 * 4.0))), TX(488), ({ const Value t54257 = element(li_28148, 0.0); ({ const Value t54258[] = {Value(2.0)}; invoke(t54257, NM(174), SITE(34133), t54258, uint32_t(1)); }); }), TX(488), element(li_28148, 1.0)}); Value t54260 = element(p_28145, 0.0); Value t54261 = element(p_28145, 1.0); f3245(E2_28114, t54259, t54260, t54261, (56.0 * big3_28126), (56.0 * big3_28126), 1.0, Value(function(w3255, "", 1, {Value(r_28146), li_28148}, 2))); });
}
}
}
Value C5_28129 = f3243(w_28115, s2_28116);
if (truthy(C5_28129)) {
{
double az_28151 = f3254((near13_28127 + ({ double t54262 = (less(f3256(2.0, C5_28129), Value(0.5), 0) ? (-1.0) : 1.0); (t54262 * (0.5 + (0.4 * num(f3256(3.0, C5_28129))))); })), MISSING, view10_28125); double el2_28152 = (0.26 + (0.1 * num(f3256(4.0, C5_28129)))); Value p_28153 = ({ const Value t54263[] = {Value(az_28151), Value(el2_28152)}; call(turn5_28122, undefined, t54263, uint32_t(2)); }); Value q2_28154 = ({ const Value t54264[] = {get(get(get(E2_28114, NM(321), SITE(34134)), NM(262), SITE(34135)), NM(327), SITE(34136)), get(get(get(E2_28114, NM(321), SITE(34137)), NM(262), SITE(34138)), NM(324), SITE(34139))}; call(turn5_28122, undefined, t54264, uint32_t(2)); }); const Value t54265 = listOf(f3246(E2_28114, az_28151, el2_28152, undefined)); Value a2_28155 = element(t54265, 0.0);
if (truthy(p_28153)) {
{
Value away3_28157 = (truthy(q2_28154) ? Value(({ double t54268 = ({ Value t54266 = element(p_28153, 1.0); (num(t54266) - num(element(q2_28154, 1.0))); }); std::atan2(t54268, ({ Value t54267 = element(p_28153, 0.0); (num(t54267) - num(element(q2_28154, 0.0))); })); })) : add(a2_28155, Value(M_PI)));
{
double x_28159 = std::cos(num(away3_28157)); double y_28160 = std::sin(num(away3_28157)); double low9_28161 = 0.42;
if ((y_28160 > low9_28161)) {
(void)(away3_28157 = Value((((x_28159 < 0.0) || ((x_28159 == 0.0) && less(f3256(7.0, C5_28129), Value(0.5), 0))) ? (M_PI - std::asin(low9_28161)) : std::asin(low9_28161))));
}
}
(void)({ const Value t54269 = c2_28117; invoke(t54269, NM(31), SITE(34140), nullptr, uint32_t(0)); });
(void)({ const Value t54270 = c2_28117; ({ const Value t54271[] = {element(p_28153, 0.0), element(p_28153, 1.0)}; invoke(t54270, NM(180), SITE(34141), t54271, uint32_t(2)); }); });
(void)({ const Value t54272 = c2_28117; ({ const Value t54273[] = {away3_28157}; invoke(t54272, NM(553), SITE(34142), t54273, uint32_t(1)); }); });
double W8_28158 = ((110.0 + (70.0 * num(f3256(5.0, C5_28129)))) * big3_28126);
(void)({ const Value t54275 = ({ const Value t54274[] = {Value(0.7), Value(1.0), get(L3_28118, NM(326), SITE(34143))}; call(G.mix3_221, undefined, t54274, uint32_t(3)); }); set(c2_28117, NM(45), t54275, SITE(34144)); t54275; });
if (less(f3256(6.0, C5_28129), Value(0.5), 0)) {
(void)({ const Value t54276 = c2_28117; ({ const Value t54277[] = {Value(1.0), Value((-1.0))}; invoke(t54276, NM(155), SITE(34145), t54277, uint32_t(2)); }); });
}
(void)f3249(c2_28117, W8_28158);
(void)({ const Value t54278 = c2_28117; invoke(t54278, NM(38), SITE(34146), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3257(E2_28114, view10_28125, turn5_28122, big3_28126);
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0])); }
// function 91679
Value w3299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28558 = c.fn->held_()[0]; Box* i_28560 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28566 = c.fn->held_()[2];  Value c2_28570 = c[0]; 
return ({ Value t55228 = ({ const Value t55227[] = {c2_28570, null}; call(G.FAKE_2833, undefined, t55227, uint32_t(2)); }); Value t55229 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55230 = i_28560->v; f3266(t55228, q2_28558, t55229, t55230, k_28566, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2807); });
}
// W8 93021
Value f3354(double y_28982, double w0_28973, double w1_28974, Value h4_28975) { Globals& G = *now_; 
return ({ const Value t56128[] = {Value(w0_28973), Value(w1_28974), Value((y_28982 / num(h4_28975)))}; call(G.mix3_221, undefined, t56128, uint32_t(3)); });
}
// function 93355
Value w3359(const Call& c) { (void)c;   const Value c2_29000 = c.fn->held_()[0];  Value p_29017 = c[0]; Value e_29018 = c[1]; 
return ({ const Value t56205 = c2_29000; const Value t56206 = element(t56205, (truthy(e_29018) ? TX(102) : TX(103))); ({ const Value t56207[] = {element(p_29017, 0.0), element(p_29017, 1.0)}; call(t56206, t56205, t56207, uint32_t(2)); }); });
}
// woods3 94650
Value f3398(Value K_29308, Value n3_29309, Value z_29310, Value i0_29311, Value N8_29312, Value x02_29313, Value dx_29314, Value SP_29315, Value Y_29316) { Globals& G = *now_; 
const Value t56798 = K_29308; needObject(t56798); Value c2_29317 = get(t56798, NM(128), SITE(35650)); Value L3_29318 = get(t56798, NM(171), SITE(35651)); Value css12_29319 = get(t56798, NM(233), SITE(35652)); Value mixc16_29320 = get(t56798, NM(234), SITE(35653)); Value world_29321 = get(t56798, NM(119), SITE(35654)); Value land_29322 = get(t56798, NM(78), SITE(35655)); Value PY_29323 = get(t56798, NM(297), SITE(35656)); Value tone3_29324 = get(t56798, NM(284), SITE(35657)); Value G16_29325 = element(G.CROWN_3009, z_29310); double m3_29326 = ({ Value t56799 = get(K_29308, NM(181), SITE(35658)); (num(t56799) / num(add(z_29310, get(K_29308, NM(285), SITE(35659))))); }); Value sd_29327 = get(world_29321, NM(106), SITE(35660)); Value R3_29328 = element(get(land_29322, NM(608), SITE(35661)), n3_29309); double a2_29329 = (std::floor(((num(i0_29311) * num(dx_29314)) / num(G16_29325))) - 13.0); double b_29330 = (std::ceil(((num(add(i0_29311, N8_29312)) * num(dx_29314)) / num(G16_29325))) + 13.0); Value W_2_29331 = construct(global(NM(396), SITE(35662)), nullptr, uint32_t(0)); Value fall3_29334 = ({ const Value t56800[] = {K_29308}; call(G.seasonHue_3010, undefined, t56800, uint32_t(1)); }); Value top2_29335 = Value(array()); Value kind3_29336 = Value(array()); Value all6_29337 = Value(array()); Value TH2_29338 = Value(array()); Value low9_29339 = (truthy(({ const Value t56804 = get(({ Value t56802 = get(K_29308, NM(372), SITE(35663)); element(t56802, get(K_29308, NM(373), SITE(35664))); }), NM(459), SITE(35665)); truthy(t56804) ? t56804 : get(({ Value t56803 = get(K_29308, NM(372), SITE(35666)); element(t56803, get(K_29308, NM(375), SITE(35667))); }), NM(459), SITE(35668)); })) ? ({ const Value t56801[] = {Value(0.6), z_29310}; call(PY_29323, undefined, t56801, uint32_t(2)); }) : Value(1000000000.0)); Value B12_29340 = get(get(world_29321, NM(78), SITE(35669)), NM(974), SITE(35670)); Value room8_29341 = ({ const Value t56809 = ({ const Value t56807 = ({ const Value t56805 = get(K_29308, NM(197), SITE(35671)); ({ const Value t56806[] = {Value(function(w3403, "", 1, {z_29310, world_29321}, 2))}; invoke(t56805, NM(52), SITE(35672), t56806, uint32_t(1)); }); }); ({ const Value t56808[] = {Value(function(w3404, "", 1, {B12_29340, z_29310}, 2))}; invoke(t56807, NM(16), SITE(35673), t56808, uint32_t(1)); }); }); ({ const Value t56810[] = {({ const Value t56813 = ({ const Value t56811 = get(K_29308, NM(197), SITE(35674)); ({ const Value t56812[] = {Value(function(w3405, "", 1, {}, 2))}; invoke(t56811, NM(52), SITE(35675), t56812, uint32_t(1)); }); }); ({ const Value t56814[] = {Value(function(w3406, "", 1, {z_29310}, 2))}; invoke(t56813, NM(16), SITE(35676), t56814, uint32_t(1)); }); })}; invoke(t56809, NM(386), SITE(35677), t56810, uint32_t(1)); }); });
bool any2_29342 = false; double left_29343 = 16.0;
{ double i_29365 = a2_29329;
for (; (i_29365 <= b_29330); (i_29365 = (i_29365 + 1.0))) {
{
double X_29366 = (i_29365 * num(G16_29325)); Value H6_29367 = f3401(((X_29366 / num(dx_29314)) - num(i0_29311)), R3_29328, land_29322, n3_29309, K_29308, i0_29311); double k0_29368 = std::floor((X_29366 / 160.0)); double up6_29369 = (num(H6_29367) - num(({ const Value t56816 = world_29321; ({ const Value t56817[] = {Value(X_29366)}; invoke(t56816, NM(40), SITE(35678), t56817, uint32_t(1)); }); }))); Value D9_29370 = f3397(world_29321, n3_29309, i_29365, X_29366); Value g_29371 = get(D9_29370, NM(236), SITE(35679)); Value p_29372 = ({ const Value t56818[] = {f3399(k0_29368, W_2_29331, world_29321), f3399((k0_29368 + 1.0), W_2_29331, world_29321), Value(((X_29366 / 160.0) - k0_29368))}; call(G.mix3_221, undefined, t56818, uint32_t(3)); });
(void)({ double t56823 = (i_29365 - a2_29329); ({ const double t56822 = (less(p_29372, Value(0.05), 0) ? 0.0 : ({ Value t56821 = ({ const Value t56819[] = {Value((up6_29369 + (7.0 * num(g_29371)))), Value(3.5), Value(9.0)}; call(G.ease_223, undefined, t56819, uint32_t(3)); }); (num(t56821) * num(({ const Value t56820[] = {add(p_29372, Value((num(g_29371) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_223, undefined, t56820, uint32_t(3)); }))); })); put(top2_29335, Value(t56823), Value(t56822)); t56822; }); });
for (Walk t56824(room8_29341); t56824.next();) { const Value t56825 = listOf(t56824.now()); Value S37_29373 = element(t56825, 0.0); Value W8_29374 = element(t56825, 1.0);
{
double e_29375 = (std::fabs((X_29366 - num(S37_29373))) - num(W8_29374));
if ((e_29375 < 14.0)) {
(void)({ const Value t56826 = top2_29335; const Value t56827 = Value((i_29365 - a2_29329)); const Value t56828 = element(t56826, t56827); const double t56829 = (num(t56828) * num(({ const Value t56830[] = {Value((e_29375 / 14.0))}; call(G.clamp4_220, undefined, t56830, uint32_t(1)); }))); put(t56826, t56827, Value(t56829)); t56829; });
}
}
}
(void)({ double t56832 = (i_29365 - a2_29329); ({ const Value t56831 = get(D9_29370, NM(56), SITE(35680)); put(kind3_29336, Value(t56832), t56831); t56831; }); });
(void)({ const Value t56833 = D9_29370; put(all6_29337, Value((i_29365 - a2_29329)), t56833); t56833; });
if (less(element(top2_29335, (i_29365 - a2_29329)), Value(0.1), 1)) {
(void)(any2_29342 = true);
}
}
} }
if (!any2_29342) {
return undefined;
}
Value z2_29344 = element(made(SHAPE(522), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_29310); double dx2_29345 = ({ double t56834 = (5.0 * num(z2_29344)); (t56834 / num(get(K_29308, NM(181), SITE(35681)))); }); Value n22_29346 = add(n3_29309, Value(1.0)); Value R22_29347 = element(get(land_29322, NM(608), SITE(35682)), n22_29346); Value p0_29348 = ({ const Value t56835 = K_29308; ({ const Value t56836[] = {get(K_29308, NM(77), SITE(35683)), z2_29344}; invoke(t56835, NM(296), SITE(35684), t56836, uint32_t(2)); }); }); double bands_29351 = (less(z_29310, Value(1000.0), 1) ? 6.0 : (less(z_29310, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_29352 = listed({({ const Value t56837[] = {z_29310, ({ const Value t56838 = K_29308; ({ const Value t56839[] = {({ const Value t56840 = L3_29318; ({ const Value t56841[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t56840, NM(267), SITE(35685), t56841, uint32_t(1)); }); }), Value(0.8)}; invoke(t56838, NM(281), SITE(35686), t56839, uint32_t(2)); }); })}; call(tone3_29324, undefined, t56837, uint32_t(2)); }), ({ const Value t56842[] = {z_29310, ({ const Value t56843 = K_29308; ({ const Value t56844[] = {({ const Value t56845 = L3_29318; ({ const Value t56846[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t56845, NM(267), SITE(35687), t56846, uint32_t(1)); }); }), Value(0.8)}; invoke(t56843, NM(281), SITE(35688), t56844, uint32_t(2)); }); })}; call(tone3_29324, undefined, t56842, uint32_t(2)); }), ({ const Value t56847[] = {z_29310, ({ const Value t56848 = K_29308; ({ const Value t56849[] = {({ const Value t56850 = L3_29318; ({ const Value t56851[] = {element(fall3_29334, 0.0)}; invoke(t56850, NM(267), SITE(35689), t56851, uint32_t(1)); }); }), Value(0.9)}; invoke(t56848, NM(281), SITE(35690), t56849, uint32_t(2)); }); })}; call(tone3_29324, undefined, t56847, uint32_t(2)); }), ({ const Value t56852[] = {z_29310, ({ const Value t56853 = K_29308; ({ const Value t56854[] = {({ const Value t56855 = L3_29318; ({ const Value t56856[] = {element(fall3_29334, 1.0)}; invoke(t56855, NM(267), SITE(35691), t56856, uint32_t(1)); }); }), Value(0.9)}; invoke(t56853, NM(281), SITE(35692), t56854, uint32_t(2)); }); })}; call(tone3_29324, undefined, t56852, uint32_t(2)); })});
(void)({ const Value t56857 = c2_29317; invoke(t56857, NM(31), SITE(35693), nullptr, uint32_t(0)); });
(void)({ const double t56858 = 0.7; set(c2_29317, NM(162), Value(t56858), SITE(35694)); t56858; });

{ Box* q2_29384 = box(Value(0.0));
for (bool t56859 = false;; t56859 = true) { if (t56859) { q2_29384 = box(q2_29384->v); (q2_29384->v = Value((num(q2_29384->v) + 1.0)));
 } if (!less(q2_29384->v, Value(bands_29351), 0)) break;
{
Value sets2_29385 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_29386 = box(Value(a2_29329));
for (bool t56860 = false;; t56860 = true) { if (t56860) { i_29386 = box(i_29386->v); (i_29386->v = Value((num(i_29386->v) + 1.0)));
 } if (!less(i_29386->v, Value(b_29330), 2)) break;
{
Value t_29387 = ({ Value t56861 = i_29386->v; f3409(num(t56861), num(q2_29384->v), a2_29329, b_29330, TH2_29338, all6_29337, sd_29327, n3_29309, top2_29335); });
if (less(t_29387, Value(0.1), 0)) {
continue;
}
Value H_2_29388 = get(element(all6_29337, (num(i_29386->v) - a2_29329)), NM(182), SITE(35695)); double X_29390 = (num(({ Value t56863 = ({ Value t56862 = i_29386->v; add(t56862, Value((0.5 * double(i32(num(q2_29384->v)) & i32(1.0))))); }); add(t56863, Value((0.5 * (num(f3410(0.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388)) - 0.5)))); })) * num(G16_29325)); double u_29391 = ((X_29390 / num(dx_29314)) - num(i0_29311)); double j_29392 = std::floor(u_29391); Value y_29393 = ({ Value t56868 = (((j_29392 >= 0.0) && (j_29392 < (num(N8_29312) - 1.0))) ? ({ const Value t56864[] = {element(Y_29316, j_29392), element(Y_29316, (j_29392 + 1.0)), Value((u_29391 - j_29392))}; call(G.mix3_221, undefined, t56864, uint32_t(3)); }) : ({ const Value t56865[] = {f3401(u_29391, R3_29328, land_29322, n3_29309, K_29308, i0_29311), z_29310}; call(PY_29323, undefined, t56865, uint32_t(2)); })); add(t56868, Value(({ double t56867 = (({ double t56866 = (num(q2_29384->v) * num(G16_29325)); (t56866 * (0.8 + (0.28 * num(q2_29384->v)))); }) * m3_29326); (t56867 * (1.0 + (0.35 * (num(f3410(5.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388)) - 0.5)))); }))); }); bool leafy_29394 = less(({ Value t56869 = element(kind3_29336, (num(i_29386->v) - a2_29329)); add(t56869, Value((0.5 * (num(f3410(7.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388)) - 0.5)))); }), Value((-0.05)), 2); double T4_29395 = ({ double t56870 = (((!leafy_29394 ? (15.0 + (8.0 * num(f3410(1.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388)))) : (9.0 + (5.0 * num(f3410(1.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388))))) * m3_29326) * num(t_29387)); (t56870 * (0.8 + (0.07 * num(q2_29384->v)))); });
if (truthy(({ const Value t56881 = ({ const Value t56877 = ({ const Value t56874 = ({ const bool t56873 = ({ double t56871 = (num(y_29393) - T4_29395); less(Value(t56871), get(K_29308, NM(294), SITE(35696)), 1); }); t56873 ? Value(t56873) : ({ const Value t56872 = q2_29384->v; !truthy(t56872) ? t56872 : Value(less(t_29387, Value(0.75), 0)); }); }); truthy(t56874) ? t56874 : Value(less(y_29393, low9_29339, 1)); }); truthy(t56877) ? t56877 : ({ const Value t56876 = q2_29384->v; !truthy(t56876) ? t56876 : Value(({ double t56875 = (num(y_29393) - T4_29395); less(Value(t56875), f3408(X_29390, PY_29323, R22_29347, land_29322, n22_29346, K_29308, dx2_29345, z2_29344, z_29310, p0_29348), 1); })); }); }); truthy(t56881) ? t56881 : Value((less(q2_29384->v, Value(3.0), 1) && less(y_29393, ({ const Value t56878[] = {add(({ const Value t56879 = world_29321; ({ const Value t56880[] = {Value(X_29390)}; invoke(t56879, NM(40), SITE(35697), t56880, uint32_t(1)); }); }), Value(2.0)), z_29310}; call(PY_29323, undefined, t56878, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_29396 = (!leafy_29394 ? (less(f3410(2.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3410(2.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t56882 = element(sets2_29385, k_29396); ({ const Value t56883[] = {({ const Value t56884 = K_29308; ({ const Value t56885[] = {Value(X_29390), z_29310}; invoke(t56884, NM(296), SITE(35698), t56885, uint32_t(2)); }); }), y_29393, Value(T4_29395), f3410(3.0, sd_29327, n3_29309, i_29386, q2_29384, H_2_29388), Value((((less(add(q2_29384->v, Value(1.0)), Value(bands_29351), 0) && less(add(y_29393, Value(((num(G16_29325) * (0.8 + (0.28 * num(q2_29384->v)))) * m3_29326))), low9_29339, 0)) && (({ Value t56889 = ({ double t56886 = (num(i_29386->v) - 1.0); f3409(t56886, num(add(q2_29384->v, Value(1.0))), a2_29329, b_29330, TH2_29338, all6_29337, sd_29327, n3_29309, top2_29335); }); Value t56890 = ({ Value t56887 = i_29386->v; f3409(num(t56887), num(add(q2_29384->v, Value(1.0))), a2_29329, b_29330, TH2_29338, all6_29337, sd_29327, n3_29309, top2_29335); }); Jmin(Jmin(num(t56889), num(t56890)), num(({ Value t56888 = add(i_29386->v, Value(1.0)); f3409(num(t56888), num(add(q2_29384->v, Value(1.0))), a2_29329, b_29330, TH2_29338, all6_29337, sd_29327, n3_29309, top2_29335); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_29337, (num(i_29386->v) - a2_29329)), NM(922), SITE(35699))}; invoke(t56882, NM(2), SITE(35700), t56883, uint32_t(6)); }); });
}
} }
{ double k_29398 = 0.0;
for (; (k_29398 < 4.0); (k_29398 = (k_29398 + 1.0))) {
{
Value l_29399 = element(sets2_29385, k_29398);
if (!truthy(lengthOf(l_29399, SITE(35701)))) {
continue;
}
(void)({ const Value t56892 = c2_29317; invoke(t56892, NM(159), SITE(35702), nullptr, uint32_t(0)); });
{ double e_29400 = 0.0;
for (; ({ double t56894 = e_29400; less(Value(t56894), lengthOf(l_29399, SITE(35703)), 0); }); (void)(e_29400 = (e_29400 + 6.0))) {
{
Value x_29401 = element(l_29399, e_29400); Value y_29402 = element(l_29399, (e_29400 + 1.0)); Value T4_29403 = element(l_29399, (e_29400 + 2.0)); Value r_29404 = element(l_29399, (e_29400 + 3.0)); Value foot8_29405 = element(l_29399, (e_29400 + 4.0)); double u_29406 = Jmax(0.35, (num(T4_29403) * 0.035)); double W8_29407 = ({ double t56896 = ({ double t56895 = (num(G16_29325) * m3_29326); (t56895 * ((k_29398 < 2.0) ? 0.56 : 0.78)); }); (t56896 * (0.9 + (0.3 * num(r_29404)))); }); double F6_29408 = Jmin(num(low9_29339), num(add(y_29402, Value(((1.1 * num(G16_29325)) * m3_29326)))));
Value O2_29409 = null;
if (truthy(({ const bool t56897 = equal(get(c2_29317, NM(312), SITE(35704)), Value(true)); !t56897 ? Value(t56897) : get(G.KEPT_359, NM(101), SITE(35705)); }))) {
{
Value out10_29410 = element(l_29399, (e_29400 + 5.0)); Value was_29411 = element(out10_29410, q2_29384->v);
if (truthy(({ const Value t56903 = ({ const Value t56902 = ({ const Value t56901 = ({ const Value t56900 = ({ const Value t56898 = was_29411; !truthy(t56898) ? t56898 : Value(equal(get(was_29411, NM(235), SITE(35706)), Value(m3_29326))); }); !truthy(t56900) ? t56900 : Value(({ Value t56899 = get(was_29411, NM(135), SITE(35707)); equal(t56899, Value(k_29398)); })); }); !truthy(t56901) ? t56901 : Value(equal(get(was_29411, NM(188), SITE(35708)), foot8_29405)); }); !truthy(t56902) ? t56902 : Value((std::fabs((num(get(was_29411, NM(828), SITE(35709))) - num(T4_29403))) < 0.02)); }); !truthy(t56903) ? t56903 : Value((std::fabs(num(add(Value((num(get(was_29411, NM(283), SITE(35710))) - F6_29408)), y_29402))) < 0.02)); }))) {
{
if (truthy(({ const Value t56906 = get(was_29411, NM(200), SITE(35711)); !truthy(t56906) ? t56906 : ({ const Value t56904 = c2_29317; ({ const Value t56905[] = {get(was_29411, NM(200), SITE(35712)), x_29401, y_29402}; invoke(t56904, NM(1634), SITE(35713), t56905, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_29409 = was_29411);
}
} else {
(void)({ Value t56908 = q2_29384->v; ({ const Value t56907 = made(SHAPE(523), {Value(m3_29326), Value(k_29398), foot8_29405, T4_29403, Value((F6_29408 - num(y_29402))), null}); put(out10_29410, t56908, t56907); t56907; }); });
}
}
}
if ((k_29398 < 2.0)) {
{
if (truthy(foot8_29405)) {
{
(void)({ const Value t56909 = c2_29317; ({ const Value t56910[] = {Value((num(x_29401) - u_29406)), y_29402}; invoke(t56909, NM(166), SITE(35714), t56910, uint32_t(2)); }); });
(void)({ const Value t56911 = c2_29317; ({ const Value t56912[] = {Value((num(x_29401) - u_29406)), Value((num(y_29402) - (num(T4_29403) * 0.1)))}; invoke(t56911, NM(165), SITE(35715), t56912, uint32_t(2)); }); });
(void)({ const Value t56913 = c2_29317; ({ const Value t56914[] = {Value((num(x_29401) - (W8_29407 * 0.55))), Value((num(y_29402) - (num(T4_29403) * 0.07)))}; invoke(t56913, NM(165), SITE(35716), t56914, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56915 = c2_29317; ({ const Value t56916[] = {Value((num(x_29401) - W8_29407)), Value(F6_29408)}; invoke(t56915, NM(166), SITE(35717), t56916, uint32_t(2)); }); });
}
(void)({ const Value t56917 = c2_29317; ({ const Value t56918[] = {Value((num(x_29401) - (W8_29407 * 0.96))), Value((num(y_29402) - (num(T4_29403) * (truthy(foot8_29405) ? 0.13 : 0.3))))}; invoke(t56917, NM(165), SITE(35718), t56918, uint32_t(2)); }); });
(void)({ const Value t56919 = c2_29317; ({ const Value t56920[] = {Value((num(x_29401) - (W8_29407 * 0.5))), Value((num(y_29402) - (num(T4_29403) * 0.74)))}; invoke(t56919, NM(165), SITE(35719), t56920, uint32_t(2)); }); });
(void)({ const Value t56921 = c2_29317; ({ const Value t56922[] = {add(x_29401, Value(((W8_29407 * 0.1) * (num(r_29404) - 0.5)))), Value((num(y_29402) - num(T4_29403)))}; invoke(t56921, NM(165), SITE(35720), t56922, uint32_t(2)); }); });
(void)({ const Value t56923 = c2_29317; ({ const Value t56924[] = {add(x_29401, Value((W8_29407 * 0.52))), Value((num(y_29402) - (num(T4_29403) * 0.7)))}; invoke(t56923, NM(165), SITE(35721), t56924, uint32_t(2)); }); });
(void)({ const Value t56925 = c2_29317; ({ const Value t56926[] = {add(x_29401, Value(W8_29407)), Value((num(y_29402) - (num(T4_29403) * (truthy(foot8_29405) ? 0.11 : 0.26))))}; invoke(t56925, NM(165), SITE(35722), t56926, uint32_t(2)); }); });
if (truthy(foot8_29405)) {
{
(void)({ const Value t56927 = c2_29317; ({ const Value t56928[] = {add(x_29401, Value((W8_29407 * 0.5))), Value((num(y_29402) - (num(T4_29403) * 0.06)))}; invoke(t56927, NM(165), SITE(35723), t56928, uint32_t(2)); }); });
(void)({ const Value t56929 = c2_29317; ({ const Value t56930[] = {add(x_29401, Value(u_29406)), Value((num(y_29402) - (num(T4_29403) * 0.1)))}; invoke(t56929, NM(165), SITE(35724), t56930, uint32_t(2)); }); });
(void)({ const Value t56931 = c2_29317; ({ const Value t56932[] = {add(x_29401, Value(u_29406)), y_29402}; invoke(t56931, NM(165), SITE(35725), t56932, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56933 = c2_29317; ({ const Value t56934[] = {add(x_29401, Value(W8_29407)), Value(F6_29408)}; invoke(t56933, NM(165), SITE(35726), t56934, uint32_t(2)); }); });
}
}
} else {
{
double o_29412 = (((num(r_29404) - 0.5) * W8_29407) * 0.7); double H6_29413 = (num(T4_29403) * (0.86 + (0.3 * num(r_29404))));
if (truthy(foot8_29405)) {
{
(void)({ const Value t56935 = c2_29317; ({ const Value t56936[] = {Value((num(x_29401) - u_29406)), y_29402}; invoke(t56935, NM(166), SITE(35727), t56936, uint32_t(2)); }); });
(void)({ const Value t56937 = c2_29317; ({ const Value t56938[] = {Value((num(x_29401) - u_29406)), Value((num(y_29402) - (num(T4_29403) * 0.16)))}; invoke(t56937, NM(165), SITE(35728), t56938, uint32_t(2)); }); });
(void)({ const Value t56939 = c2_29317; ({ const Value t56940[] = {Value((num(x_29401) - (W8_29407 * 0.95))), Value((num(y_29402) - (num(T4_29403) * 0.06))), Value((num(x_29401) - (W8_29407 * 1.02))), Value((num(y_29402) - (H6_29413 * 0.3)))}; invoke(t56939, NM(212), SITE(35729), t56940, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t56941 = c2_29317; ({ const Value t56942[] = {Value((num(x_29401) - (W8_29407 * 0.6))), Value(F6_29408)}; invoke(t56941, NM(166), SITE(35730), t56942, uint32_t(2)); }); });
(void)({ const Value t56943 = c2_29317; ({ const Value t56944[] = {Value((num(x_29401) - (W8_29407 * 1.12))), add(y_29402, Value((num(T4_29403) * 0.1))), Value((num(x_29401) - (W8_29407 * 1.02))), Value((num(y_29402) - (H6_29413 * 0.22)))}; invoke(t56943, NM(212), SITE(35731), t56944, uint32_t(4)); }); });
}
}
(void)({ const Value t56945 = c2_29317; ({ const Value t56946[] = {Value((num(x_29401) - (W8_29407 * 1.04))), Value((num(y_29402) - (H6_29413 * 0.56))), Value(((num(x_29401) - (W8_29407 * 0.62)) + (o_29412 * 0.4))), Value((num(y_29402) - (H6_29413 * 0.6)))}; invoke(t56945, NM(212), SITE(35732), t56946, uint32_t(4)); }); });
(void)({ const Value t56947 = c2_29317; ({ const Value t56948[] = {Value(((num(x_29401) - (W8_29407 * 0.6)) + o_29412)), Value((num(y_29402) - (H6_29413 * 0.96))), Value(((num(x_29401) - (W8_29407 * 0.12)) + o_29412)), Value((num(y_29402) - (H6_29413 * 0.98)))}; invoke(t56947, NM(212), SITE(35733), t56948, uint32_t(4)); }); });
(void)({ const Value t56949 = c2_29317; ({ const Value t56950[] = {add(add(x_29401, Value((W8_29407 * 0.38))), Value(o_29412)), Value((num(y_29402) - (H6_29413 * 1.02))), add(add(x_29401, Value((W8_29407 * 0.48))), Value((o_29412 * 0.5))), Value((num(y_29402) - (H6_29413 * 0.7)))}; invoke(t56949, NM(212), SITE(35734), t56950, uint32_t(4)); }); });
(void)({ const Value t56951 = c2_29317; ({ const Value t56952[] = {add(x_29401, Value((W8_29407 * 0.98))), Value((num(y_29402) - (H6_29413 * 0.68))), add(x_29401, Value((W8_29407 * 1.02))), Value((num(y_29402) - (H6_29413 * 0.26)))}; invoke(t56951, NM(212), SITE(35735), t56952, uint32_t(4)); }); });
if (truthy(foot8_29405)) {
{
(void)({ const Value t56953 = c2_29317; ({ const Value t56954[] = {add(x_29401, Value((W8_29407 * 0.95))), Value((num(y_29402) - (num(T4_29403) * 0.05))), add(x_29401, Value(u_29406)), Value((num(y_29402) - (num(T4_29403) * 0.16)))}; invoke(t56953, NM(212), SITE(35736), t56954, uint32_t(4)); }); });
(void)({ const Value t56955 = c2_29317; ({ const Value t56956[] = {add(x_29401, Value(u_29406)), y_29402}; invoke(t56955, NM(165), SITE(35737), t56956, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56957 = c2_29317; ({ const Value t56958[] = {add(x_29401, Value((W8_29407 * 1.1))), add(y_29402, Value((num(T4_29403) * 0.08))), add(x_29401, Value((W8_29407 * 0.62))), Value(F6_29408)}; invoke(t56957, NM(212), SITE(35738), t56958, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t56959 = O2_29409; !truthy(t56959) ? t56959 : Value((left_29343 > 0.0)); }))) {
{
(left_29343 = (left_29343 - 1.0));
(void)({ Value t56963 = O2_29409; ({ const Value t56962 = ({ const Value t56960 = c2_29317; ({ const Value t56961[] = {x_29401, y_29402}; invoke(t56960, NM(635), SITE(35739), t56961, uint32_t(2)); }); }); set(t56963, NM(200), t56962, SITE(35740)); t56962; }); });
}
}
}
} }
(void)({ const Value t56967 = ({ const Value t56964[] = {({ const Value t56965[] = {element(base10_29352, k_29398), G.BLACK20_2945, Value((0.05 + (0.055 * Jmod(({ double t56966 = (num(q2_29384->v) * 2.0); (t56966 + k_29398); }), 3.0))))}; call(mixc16_29320, undefined, t56965, uint32_t(3)); })}; call(css12_29319, undefined, t56964, uint32_t(1)); }); set(c2_29317, NM(25), t56967, SITE(35741)); t56967; });
(void)({ const Value t56968 = c2_29317; invoke(t56968, NM(161), SITE(35742), nullptr, uint32_t(0)); });
if ((less(z_29310, Value(120.0), 0) && less(get(L3_29318, NM(263), SITE(35743)), Value(0.3), 1))) {
{
(void)({ const Value t56971 = ({ const Value t56969[] = {({ const Value t56970[] = {element(base10_29352, k_29398), G.BLACK20_2945, Value(0.3)}; call(mixc16_29320, undefined, t56970, uint32_t(3)); }), Value(0.5)}; call(css12_29319, undefined, t56969, uint32_t(2)); }); set(c2_29317, NM(158), t56971, SITE(35744)); t56971; });
(void)({ const Value t56972 = c2_29317; invoke(t56972, NM(163), SITE(35745), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t56973 = c2_29317; invoke(t56973, NM(38), SITE(35746), nullptr, uint32_t(0)); });
return undefined;
}
// pencil_ 95283
Value f3453(Value K_29773, Value P14_29774, Value a2_29775, Value w_29776, Value s2_29777, Value X_29778, Value o_29779) { Globals& G = *now_; if (missing(o_29779)) o_29779 = Value(object()); 
const Value t57873 = K_29773; needObject(t57873); Value L3_29780 = get(t57873, NM(171), SITE(36258)); Value f3_29781 = ({ const Value t57874[] = {K_29773}; call(G.near6_2235, undefined, t57874, uint32_t(1)); }); Value neon_29783 = ({ const Value t57875 = get(o_29779, NM(574), SITE(36259)); !t57875.none() ? t57875 : Value(1.0); }); Value fl_29784 = ({ const Value t57876 = get(o_29779, NM(264), SITE(36260)); truthy(t57876) ? t57876 : Value((5.0 + double(i32((num(f3454(1.0, s2_29777)) * 6.0)) | i32(0.0)))); }); double h4_29785 = 3.25; double g_29786 = 3.7; double top2_29787 = (g_29786 + (num(fl_29784) * h4_29785)); Value ti_29788 = ({ Value t57877 = G.TILE4_3039; element(t57877, double(i32((num(f3454(2.0, s2_29777)) * 8.0)) | i32(0.0))); }); Value wall4_29789 = ({ const Value t57878[] = {ti_29788}; call(f3_29781, undefined, t57878, uint32_t(1)); }); Value kind3_29790 = f3454(3.0, s2_29777); Value on13_29791 = ({ const Value t57879[] = {K_29773}; call(G.signOn_3018, undefined, t57879, uint32_t(1)); }); bool big3_29792 = less(get(P14_29774, NM(235), SITE(36261)), Value(5.0), 1); Value Z6_29793 = ({ const Value t57880 = get(o_29779, NM(620), SITE(36262)); truthy(t57880) ? t57880 : Value(G.FZ_3015); });
(void)({ const Value t57881[] = {K_29773, P14_29774, X_29778, a2_29775, w_29776, Value(top2_29787), Z6_29793, Value(11.0), ({ const Value t57882[] = {({ const Value t57883 = ti_29788; ({ const Value t57884[] = {Value(function(w3455, "", 1, {}, 2))}; invoke(t57883, NM(16), SITE(36263), t57884, uint32_t(1)); }); })}; call(f3_29781, undefined, t57882, uint32_t(1)); })}; call(G.flank2_3023, undefined, t57881, uint32_t(9)); });
(void)({ const Value t57885 = P14_29774; ({ const Value t57886[] = {a2_29775, Value(0.0), w_29776, Value(top2_29787), wall4_29789}; invoke(t57885, NM(82), SITE(36264), t57886, uint32_t(5)); }); });
bool left_29794 = less(f3454(4.0, s2_29777), Value(0.5), 0); double SW_29795 = (truthy(neon_29783) ? (1.15 + (0.35 * num(f3454(5.0, s2_29777)))) : 0.0); Value wa_29796 = add(a2_29775, Value((left_29794 ? (SW_29795 + 0.15) : 0.3))); double ww_29797 = ((num(w_29776) - SW_29795) - 0.5);
if (less(kind3_29790, Value(0.38), 0)) {
(void)({ const Value t57887[] = {K_29773, P14_29774, wa_29796, Value(g_29786), Value(ww_29797), Value((num(fl_29784) * h4_29785)), Value(Jmax(2.0, double(i32((ww_29797 / 1.7)) | i32(0.0)))), fl_29784, s2_29777, made(SHAPE(531), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2969, undefined, t57887, uint32_t(10)); });
} else {
if (less(kind3_29790, Value(0.7), 0)) {
{
(void)({ const Value t57888[] = {K_29773, P14_29774, wa_29796, Value(g_29786), Value(ww_29797), Value((num(fl_29784) * h4_29785)), Value(Jmax(2.0, double(i32((ww_29797 / 1.4)) | i32(0.0)))), fl_29784, s2_29777, made(SHAPE(531), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2969, undefined, t57888, uint32_t(10)); });
{ double e_29801 = 0.0;
for (; less(Value(e_29801), fl_29784, 0); (e_29801 = (e_29801 + 1.0))) {
if (({ Value t57891 = ({ const Value t57890[] = {s2_29777, Value(e_29801), Value(40.0)}; call(G.hash_224, undefined, t57890, uint32_t(3)); }); less(t57891, Value((0.3 + (0.6 * num(neon_29783)))), 0); })) {
{
Value q2_29802 = ({ Value t57893 = G.BAND_2949; element(t57893, double(i32((num(({ const Value t57892[] = {s2_29777, Value(e_29801), Value(41.0)}; call(G.hash_224, undefined, t57892, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57894[] = {K_29773, P14_29774, wa_29796, Value(((g_29786 + (e_29801 * h4_29785)) + 2.12)), Value(ww_29797), Value(0.92), ({ const Value t57895[] = {get(G.WORD_2959, NM(423), SITE(36265)), ({ const Value t57896[] = {s2_29777, Value(e_29801), Value(42.0)}; call(G.hash_224, undefined, t57896, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57895, uint32_t(2)); }), q2_29802, made(SHAPE(532), {Value((num(on13_29791) * (0.6 + (0.4 * num(({ const Value t57897[] = {s2_29777, Value(e_29801), Value(43.0)}; call(G.hash_224, undefined, t57897, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2968, undefined, t57894, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_29790, Value(0.86), 0)) {
{
(void)({ const Value t57898 = P14_29774; ({ const Value t57899[] = {wa_29796, Value(g_29786), Value(ww_29797), Value(((num(fl_29784) * h4_29785) - 0.4)), ({ const Value t57900 = K_29773; ({ const Value t57901[] = {({ const Value t57902 = K_29773; ({ const Value t57903[] = {({ const Value t57904 = K_29773; ({ const Value t57905[] = {({ const Value t57906 = L3_29780; ({ const Value t57907[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t57906, NM(267), SITE(36266), t57907, uint32_t(1)); }); }), get(L3_29780, NM(274), SITE(36267)), Value(0.34)}; invoke(t57904, NM(234), SITE(36268), t57905, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t57908[] = {K_29773}; call(G.eve3_2962, undefined, t57908, uint32_t(1)); }))))}; invoke(t57902, NM(234), SITE(36269), t57903, uint32_t(3)); }); })}; invoke(t57900, NM(233), SITE(36270), t57901, uint32_t(1)); }); })}; invoke(t57898, NM(82), SITE(36271), t57899, uint32_t(5)); }); });
(void)({ const Value t57909[] = {K_29773, P14_29774, wa_29796, Value(g_29786), Value(ww_29797), Value((num(fl_29784) * h4_29785)), Value(Jmax(3.0, double(i32((ww_29797 / 1.2)) | i32(0.0)))), fl_29784, s2_29777, made(SHAPE(533), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2969, undefined, t57909, uint32_t(10)); });
}
} else {
{
(void)({ const Value t57910[] = {K_29773, P14_29774, wa_29796, Value(g_29786), Value((ww_29797 * 0.55)), Value((num(fl_29784) * h4_29785)), Value(2.0), fl_29784, s2_29777, made(SHAPE(534), {Value(0.6), Value(0.46)})}; call(G.panes4_2969, undefined, t57910, uint32_t(10)); });
Value l_29803 = Value(array());
{ double e_29804 = 0.0;
for (; less(Value(e_29804), fl_29784, 0); (e_29804 = (e_29804 + 1.0))) {
{
Value x02_29805 = add(wa_29796, Value((ww_29797 * 0.62))); Value x12_29806 = add(wa_29796, Value(ww_29797)); double y_29807 = (g_29786 + (e_29804 * h4_29785));
(void)({ const Value t57912 = l_29803; ({ const Value t57913[] = {listed({listed({(truthy(double(i32(e_29804) & i32(1.0))) ? x12_29806 : x02_29805), Value(y_29807)}), listed({(truthy(double(i32(e_29804) & i32(1.0))) ? x02_29805 : x12_29806), Value((y_29807 + h4_29785))})}), listed({listed({x02_29805, Value(y_29807)}), listed({x12_29806, Value(y_29807)})})}; invoke(t57912, NM(2), SITE(36272), t57913, uint32_t(2)); }); });
}
} }
(void)({ const Value t57914 = P14_29774; ({ const Value t57915[] = {l_29803, ({ const Value t57916[] = {({ const Value t57917 = ti_29788; ({ const Value t57918[] = {Value(function(w3456, "", 1, {}, 2))}; invoke(t57917, NM(16), SITE(36273), t57918, uint32_t(1)); }); })}; call(f3_29781, undefined, t57916, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29774, NM(235), SITE(36274))))))}; invoke(t57914, NM(246), SITE(36275), t57915, uint32_t(3)); }); });
}
}
}
}
if ((big3_29792 && less(f3454(6.0, s2_29777), Value(0.6), 0))) {
{
Value l_29809 = Value(array());
{ double e_29810 = 1.0;
for (; less(Value(e_29810), fl_29784, 0); (e_29810 = (e_29810 + 1.0))) {
if (less(({ const Value t57920[] = {s2_29777, Value(e_29810), Value(50.0)}; call(G.hash_224, undefined, t57920, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57921 = l_29809; ({ const Value t57922[] = {listed({add(wa_29796, Value((ww_29797 * 0.86))), Value(((g_29786 + (e_29810 * h4_29785)) + 0.12))})}; invoke(t57921, NM(2), SITE(36276), t57922, uint32_t(1)); }); });
}
} }
for (Walk t57923(l_29809); t57923.next();) { const Value t57924 = listOf(t57923.now()); Value x_29811 = element(t57924, 0.0); Value y_29812 = element(t57924, 1.0);
(void)({ const Value t57925 = P14_29774; ({ const Value t57926[] = {x_29811, y_29812, Value(0.8), Value(0.56), ({ const Value t57927[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_29781, undefined, t57927, uint32_t(1)); }), Value(false)}; invoke(t57925, NM(82), SITE(36277), t57926, uint32_t(6)); }); });
}
}
}
if (less(Z6_29793, Value(60.0), 0)) {
(void)({ Value t57928 = add(a2_29775, Value(0.1)); f3444(K_29773, P14_29774, t57928, (num(w_29776) - 0.2), g_29786, s2_29777, X_29778, undefined); });
}
(void)({ const Value t57929 = P14_29774; ({ const Value t57930[] = {Value((num(a2_29775) - 0.05)), Value((top2_29787 - 0.12)), add(w_29776, Value(0.1)), Value(0.5), ({ const Value t57931[] = {({ const Value t57932 = ti_29788; ({ const Value t57933[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t57932, NM(16), SITE(36278), t57933, uint32_t(1)); }); })}; call(f3_29781, undefined, t57931, uint32_t(1)); })}; invoke(t57929, NM(82), SITE(36279), t57930, uint32_t(5)); }); });
if (truthy(neon_29783)) {
{
double x_29814 = (left_29794 ? (num(a2_29775) - 0.1) : ((num(add(a2_29775, w_29776)) - SW_29795) + 0.1)); double n3_29815 = Jmin(num(fl_29784), (3.0 + double(i32((num(f3454(7.0, s2_29777)) * 7.0)) | i32(0.0)))); double hh_29816 = (((num(fl_29784) * h4_29785) / Jmax(n3_29815, 3.0)) * 0.97); bool whole3_29817 = less(f3454(8.0, s2_29777), Value(0.2), 0);
if (whole3_29817) {
{
Value q2_29818 = ({ Value t57934 = G.BAND_2949; element(t57934, double(i32((num(f3454(9.0, s2_29777)) * 8.0)) | i32(0.0))); });
(void)({ const Value t57935[] = {K_29773, P14_29774, Value(x_29814), Value((g_29786 + 0.4)), Value(SW_29795), Value(((num(fl_29784) * h4_29785) * 0.8)), ({ const Value t57936[] = {get(G.WORD_2959, NM(999), SITE(36280)), f3454(10.0, s2_29777)}; call(G.pickOf2_3017, undefined, t57936, uint32_t(2)); }), q2_29818, made(SHAPE(535), {Value(true), on13_29791})}; call(G.plate3_2968, undefined, t57935, uint32_t(9)); });
}
} else {
{ Box* e_29819 = box(Value(0.0));
for (bool t57937 = false;; t57937 = true) { if (t57937) { e_29819 = box(e_29819->v); (e_29819->v = Value((num(e_29819->v) + 1.0)));
 } if (!less(e_29819->v, Value(Jmax(n3_29815, 3.0)), 0)) break;
{
if (less(({ const Value t57938[] = {s2_29777, e_29819->v, Value(60.0)}; call(G.hash_224, undefined, t57938, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_29820 = less(({ const Value t57939[] = {s2_29777, e_29819->v, Value(61.0)}; call(G.hash_224, undefined, t57939, uint32_t(3)); }), Value(0.3), 0); Value q2_29821 = ({ Value t57941 = G.BAND_2949; element(t57941, double(i32((num(({ const Value t57940[] = {s2_29777, e_29819->v, Value(62.0)}; call(G.hash_224, undefined, t57940, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_29822 = less(({ const Value t57942[] = {s2_29777, e_29819->v, Value(64.0)}; call(G.hash_224, undefined, t57942, uint32_t(3)); }), Value(0.06), 0); Value put6_29823 = Value(function(w3458, "put6", 2, {Value(x_29814), Value(g_29786), Value(reinterpret_cast<uint64_t>(e_29819), 0), Value(hh_29816), Value(SW_29795), s2_29777, Value(white2_29820), q2_29821, on13_29791, Value(tired2_29822)}, 2));
if (tired2_29822) {
(void)({ const Value t57943[] = {K_29773, P14_29774, put6_29823}; call(G.alive_1679, undefined, t57943, uint32_t(3)); });
} else {
(void)f3458(K_29773, P14_29774, x_29814, g_29786, e_29819, hh_29816, SW_29795, s2_29777, white2_29820, q2_29821, on13_29791, tired2_29822);
}
}
} }
}
(void)({ const Value t57944 = P14_29774; ({ const Value t57945[] = {listed({listed({listed({Value((x_29814 + (SW_29795 / 2.0))), Value((g_29786 + 0.1))}), listed({Value((x_29814 + (SW_29795 / 2.0))), Value((g_29786 + 0.3))})})}), get(K_29773, NM(239), SITE(36281)), Value(1.0)}; invoke(t57944, NM(246), SITE(36282), t57945, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t57948 = ({ const Value t57946 = neon_29783; !truthy(t57946) ? t57946 : Value(less(Z6_29793, Value(60.0), 0)); }); !truthy(t57948) ? t57948 : Value(less(({ const Value t57947[] = {K_29773}; call(G.eve3_2962, undefined, t57947, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t57949[] = {K_29773, ({ Value t57950 = add(X_29778, a2_29775); add(t57950, Value((left_29794 ? 0.5 : (num(w_29776) - 0.5)))); }), ({ Value t57952 = G.BAND_2949; element(t57952, double(i32((num(({ const Value t57951[] = {s2_29777, Value(1.0), Value(62.0)}; call(G.hash_224, undefined, t57951, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_3054, undefined, t57949, uint32_t(4)); });
}
Value u_29798 = f3454(11.0, s2_29777);
if (less(u_29798, Value(((0.42 * num(neon_29783)) + 0.1)), 0)) {
{
Value q2_29826 = ({ Value t57953 = G.BAND_2949; element(t57953, double(i32((num(f3454(12.0, s2_29777)) * 8.0)) | i32(0.0))); }); double H6_29827 = (3.4 + (2.0 * num(f3454(13.0, s2_29777))));
(void)({ const Value t57954 = P14_29774; ({ const Value t57955[] = {({ const Value t57956 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t57957[] = {Value(function(w3459, "", 1, {a2_29775, w_29776, Value(top2_29787)}, 2))}; invoke(t57956, NM(16), SITE(36283), t57957, uint32_t(1)); }); }), ({ const Value t57958[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_29781, undefined, t57958, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_29774, NM(235), SITE(36284))))))}; invoke(t57954, NM(246), SITE(36285), t57955, uint32_t(3)); }); });
(void)({ const Value t57959[] = {K_29773, P14_29774, add(a2_29775, Value(0.2)), Value((top2_29787 + 1.2)), Value((num(w_29776) - 0.4)), Value(H6_29827), ({ const Value t57960[] = {({ Arr* t57961 = array(6); spread(t57961, get(G.WORD_2959, NM(1640), SITE(36286))); t57961->push(TX(2214)); t57961->push(TX(2215)); t57961->push(TX(2243)); t57961->push(TX(2244)); t57961->push(TX(2245)); Value{t57961}; }), f3454(14.0, s2_29777)}; call(G.pickOf2_3017, undefined, t57960, uint32_t(2)); }), (less(f3454(15.0, s2_29777), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29826), made(SHAPE(529), {on13_29791, (less(f3454(15.0, s2_29777), Value(0.4), 0) ? q2_29826 : null)})}; call(G.plate3_2968, undefined, t57959, uint32_t(9)); });
if ((less(({ const Value t57962[] = {K_29773}; call(G.eve3_2962, undefined, t57962, uint32_t(1)); }), Value(0.1), 1) && less(f3454(16.0, s2_29777), Value(0.5), 0))) {
(void)({ const Value t57963[] = {K_29773, P14_29774, listed({listed({listed({add(a2_29775, Value(0.2)), Value((top2_29787 + 1.2))}), listed({Value((num(add(a2_29775, w_29776)) - 0.2)), Value((top2_29787 + 1.2))}), listed({Value((num(add(a2_29775, w_29776)) - 0.2)), Value(((top2_29787 + 1.2) + H6_29827))}), listed({add(a2_29775, Value(0.2)), Value(((top2_29787 + 1.2) + H6_29827))}), listed({add(a2_29775, Value(0.2)), Value((top2_29787 + 1.2))})})}), ({ Value t57964 = G.BAND_2949; element(t57964, double(i32((num(f3454(17.0, s2_29777)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_29791}; call(G.tube4_2240, undefined, t57963, uint32_t(6)); });
}
}
} else {
if (less(u_29798, Value(0.8), 0)) {
{
(void)({ const Value t57965 = P14_29774; ({ const Value t57966[] = {add(a2_29775, Value((num(w_29776) * 0.2))), Value((top2_29787 + 0.3)), Value((num(w_29776) * 0.34)), Value(2.4), ({ const Value t57967[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_29781, undefined, t57967, uint32_t(1)); })}; invoke(t57965, NM(82), SITE(36287), t57966, uint32_t(5)); }); });
(void)({ const Value t57968 = P14_29774; ({ const Value t57969[] = {add(a2_29775, Value((num(w_29776) * 0.62))), Value((top2_29787 + 0.3)), Value((num(w_29776) * 0.24)), Value(1.1), ({ const Value t57970[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29781, undefined, t57970, uint32_t(1)); })}; invoke(t57968, NM(82), SITE(36288), t57969, uint32_t(5)); }); });
if (big3_29792) {
(void)({ const Value t57971 = P14_29774; ({ const Value t57972[] = {listed({listed({listed({add(a2_29775, Value((num(w_29776) * 0.37))), Value((top2_29787 + 2.7))}), listed({add(a2_29775, Value((num(w_29776) * 0.37))), Value((top2_29787 + 6.0))})})}), ({ const Value t57973[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29781, undefined, t57973, uint32_t(1)); }), Value(1.0)}; invoke(t57971, NM(246), SITE(36289), t57972, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3453(const Call& c) { (void)c;  return Value(f3453(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 96245
Value w3562(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30467 = c[0]; Value P14_30468 = c[1]; Value r_30469 = c[2]; Value i_30470 = c[3]; Value G16_30471 = c[4]; Value X_30472 = c[5]; 
double n3_30473 = ((std::fabs(num(i_30470)) * 3.0) + 1.0);
if (less(({ const Value t59629[] = {Value(1.0)}; call(r_30469, undefined, t59629, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59630 = P14_30468; ({ const Value t59631[] = {Value(0.0), Value(0.0), G16_30471, Value(2.0), ({ const Value t59633 = ({ const Value t59632[] = {K2_30467}; call(G.near6_2235, undefined, t59632, uint32_t(1)); }); ({ const Value t59634[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59633, undefined, t59634, uint32_t(1)); }); })}; invoke(t59630, NM(82), SITE(37084), t59631, uint32_t(5)); }); });
(void)({ const Value t59635 = P14_30468; ({ const Value t59636[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30471) - 0.1)), Value(2.5)}), listed({add(G16_30471, Value(0.2)), Value(2.0)})}), ({ const Value t59638 = ({ const Value t59637[] = {K2_30467}; call(G.near6_2235, undefined, t59637, uint32_t(1)); }); ({ const Value t59639[] = {element(G.TILE5_3057, 0.0)}; call(t59638, undefined, t59639, uint32_t(1)); }); })}; invoke(t59635, NM(245), SITE(37085), t59636, uint32_t(2)); }); });
(void)({ const Value t59640[] = {K2_30467, P14_30468, Value(4.0), Value(6.5), TX(2254), ({ const Value t59641[] = {Value(n3_30473), Value(6.0)}; call(G.mod2_3016, undefined, t59641, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59640, uint32_t(8)); });
(void)({ const Value t59642[] = {K2_30467, P14_30468, Value(9.6), Value(6.0), TX(2293), ({ const Value t59643[] = {Value((n3_30473 + 1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t59643, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3003, undefined, t59642, uint32_t(8)); });
(void)({ const Value t59644 = P14_30468; ({ const Value t59645[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59647 = ({ const Value t59646[] = {K2_30467}; call(G.near6_2235, undefined, t59646, uint32_t(1)); }); ({ const Value t59648[] = {element(G.WOOD4_3058, 1.0)}; call(t59647, undefined, t59648, uint32_t(1)); }); })}; invoke(t59644, NM(82), SITE(37086), t59645, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59649[] = {Value(1.0)}; call(r_30469, undefined, t59649, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3559(K2_30467, P14_30468, 0.4, (num(G16_30471) - 0.8), n3_30473, X_30472);
}
} else {
{
(void)f3553(K2_30467, P14_30468, 0.0, (num(G16_30471) * 0.5), n3_30473, X_30472, undefined);
(void)({ double t59650 = (num(G16_30471) * 0.5); f3553(K2_30467, P14_30468, t59650, (num(G16_30471) * 0.5), (n3_30473 + 1.0), X_30472, undefined); });
}
}
}
return undefined;
}
// lanterngate 96583
Value f3581(Value K_30627, Value i_30628, Value T4_30629) { Globals& G = *now_; 
Value P14_30630 = ({ const Value t60190[] = {K_30627, T4_30629}; call(G.at6_3069, undefined, t60190, uint32_t(2)); }); Value s2_30631 = get(i_30628, NM(106), SITE(37319));
(void)f3548(K_30627, P14_30630, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30631}));
for (Walk t60191(listed({Value((-1.0)), Value(1.0)})); t60191.next();) { Value d_30633 = t60191.now();
{
(void)({ const Value t60192[] = {K_30627, P14_30630, Value((num(d_30633) * 9.0)), Value(2.4)}; call(G.lantern_3063, undefined, t60192, uint32_t(4)); });
}
}
Value t_30632 = ({ const Value t60193[] = {K_30627}; call(G.hourOf_2951, undefined, t60193, uint32_t(1)); });
if ((less(t_30632, Value(6.0), 1) && less(t_30632, Value(22.0), 0))) {
{
{ double e_30634 = 0.0;
for (; (e_30634 < 5.0); (e_30634 = (e_30634 + 1.0))) {
(void)({ const Value t60195[] = {K_30627, get(i_30628, NM(77), SITE(37320)), Value(({ double t60196 = (num(get(i_30628, NM(108), SITE(37321))) - 0.7); (t60196 - (0.2 * Jmod(e_30634, 3.0))); })), Value(({ double t60197 = (num(s2_30631) * 5.0); (t60197 + e_30634); })), Value(24.0), Value((0.7 + (0.1 * e_30634))), ((Jmod(e_30634, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3073, undefined, t60195, uint32_t(7)); });
} }
(void)({ const Value t60198[] = {K_30627, add(get(i_30628, NM(77), SITE(37322)), Value(7.0)), Value((num(get(i_30628, NM(108), SITE(37323))) - 0.7)), Value(2.0), s2_30631, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t60198, uint32_t(7)); });
}
}
return undefined;
}
Value w3581(const Call& c) { (void)c;  return Value(f3581(c[0], c[1], c[2])); }
// levelcrossing 96732
Value f3594(Value K_30751, Value i_30752, Value T4_30753) { Globals& G = *now_; 
Value P14_30754 = ({ const Value t60509[] = {K_30751, T4_30753}; call(G.at6_3069, undefined, t60509, uint32_t(2)); }); Value f3_30755 = ({ const Value t60510[] = {K_30751}; call(G.near6_2235, undefined, t60510, uint32_t(1)); }); const Value t60511 = K_30751; needObject(t60511); Value L3_30756 = get(t60511, NM(171), SITE(37443)); Value c2_30757 = get(t60511, NM(128), SITE(37444)); Value s2_30758 = get(i_30752, NM(106), SITE(37445)); Value z2_30759 = add(get(i_30752, NM(108), SITE(37446)), Value(7.0)); double m22_30760 = ({ Value t60512 = get(K_30751, NM(181), SITE(37447)); (num(t60512) / num(add(z2_30759, get(K_30751, NM(285), SITE(37448))))); }); Value Q2_30761 = ({ const Value t60513[] = {K_30751, ({ const Value t60514 = K_30751; ({ const Value t60515[] = {get(i_30752, NM(77), SITE(37449)), z2_30759}; invoke(t60514, NM(296), SITE(37450), t60515, uint32_t(2)); }); }), Value(({ Value t60516 = get(T4_30753, NM(8), SITE(37451)); (num(t60516) - ((0.4 * num(get(T4_30753, NM(235), SITE(37452)))) * 1.0)); })), Value(m22_30760), get(T4_30753, NM(48), SITE(37453))}; call(G.pen6_2953, undefined, t60513, uint32_t(5)); }); const Value t60518 = ({ const Value t60517[] = {i_30752, get(K_30751, NM(123), SITE(37454))}; call(G.gateAt_336, undefined, t60517, uint32_t(2)); }); needObject(t60518); Value t_30762 = get(t60518, NM(122), SITE(37455)); Value on13_30763 = get(t60518, NM(101), SITE(37456)); double dir_30764 = (truthy(double(i32(num(s2_30758)) & i32(1.0))) ? 1.0 : (-1.0)); double v_30765 = 17.0; double x_30766 = (((num(t_30762) - 20.0) * v_30765) * dir_30764); double low9_30767 = ({ Value t60521 = ({ const Value t60519[] = {t_30762, Value(6.0), Value(11.0)}; call(G.ease_223, undefined, t60519, uint32_t(3)); }); (num(t60521) * (1.0 - num(({ const Value t60520[] = {t_30762, Value((20.0 + (num(add(get(G.GATE2_3080, NM(58), SITE(37457)), Value(60.0))) / v_30765))), Value((23.0 + (num(add(get(G.GATE2_3080, NM(58), SITE(37458)), Value(60.0))) / v_30765)))}; call(G.ease_223, undefined, t60520, uint32_t(3)); })))); });
(void)({ const Value t60522 = P14_30754; ({ const Value t60523[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t60524[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_30755, undefined, t60524, uint32_t(1)); }), Value(false)}; invoke(t60522, NM(245), SITE(37459), t60523, uint32_t(3)); }); });
(void)({ const Value t60525 = P14_30754; ({ const Value t60526[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t60527[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30755, undefined, t60527, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_30754, NM(235), SITE(37460))))))}; invoke(t60525, NM(246), SITE(37461), t60526, uint32_t(3)); }); });
(void)({ const Value t60528 = P14_30754; ({ const Value t60529[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t60530[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30755, undefined, t60530, uint32_t(1)); }), Value(false)}; invoke(t60528, NM(245), SITE(37462), t60529, uint32_t(3)); }); });
(void)({ const Value t60531 = P14_30754; ({ const Value t60532[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t60533[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_30755, undefined, t60533, uint32_t(1)); }), Value(false)}; invoke(t60531, NM(245), SITE(37463), t60532, uint32_t(3)); }); });
{
Value l_30769 = Value(array());
{ double e_30770 = 0.0;
for (; (e_30770 < 150.0); (e_30770 = (e_30770 + 1.0))) {
{
double a2_30771 = ((-60.0) + (e_30770 * 0.8));
if ((std::fabs(a2_30771) > 4.8)) {
(void)({ const Value t60535 = l_30769; ({ const Value t60536[] = {listed({listed({Value(a2_30771), Value(0.5)}), listed({Value((a2_30771 - (0.04 * Jsign(a2_30771)))), Value(0.02)})})}; invoke(t60535, NM(2), SITE(37464), t60536, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t60537 = P14_30754; ({ const Value t60538[] = {l_30769, ({ const Value t60539[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_30755, undefined, t60539, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_30754, NM(235), SITE(37465))))))}; invoke(t60537, NM(246), SITE(37466), t60538, uint32_t(3)); }); });
}
(void)({ const Value t60540 = P14_30754; ({ const Value t60541[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t60542[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_30755, undefined, t60542, uint32_t(1)); }), Value(false)}; invoke(t60540, NM(245), SITE(37467), t60541, uint32_t(3)); }); });
(void)({ const Value t60543 = P14_30754; ({ const Value t60544[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t60545[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_30755, undefined, t60545, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_30754, NM(235), SITE(37468))))))}; invoke(t60543, NM(246), SITE(37469), t60544, uint32_t(3)); }); });
if ((std::fabs(x_30766) < 160.0)) {
{ double e_30772 = 0.0;
for (; (e_30772 < 4.0); (e_30772 = (e_30772 + 1.0))) {
(void)({ double t60548 = (x_30766 - ((dir_30764 * e_30772) * 20.2)); bool t60549 = (e_30772 == 0.0); bool t60550 = (e_30772 == 3.0); f3596(K_30751, Q2_30761, t60548, dir_30764, t60549, t60550, ({ const Value t60547[] = {s2_30758, Value(4.0)}; call(G.mod2_3016, undefined, t60547, uint32_t(2)); })); });
} }
}
Value poles3_30768 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t60551 = P14_30754; ({ const Value t60552[] = {({ Arr* t60553 = array(3); spread(t60553, ({ const Value t60554 = poles3_30768; ({ const Value t60555[] = {Value(function(w3595, "", 1, {}, 2))}; invoke(t60554, NM(16), SITE(37470), t60555, uint32_t(1)); }); })); t60553->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t60553->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t60553}; }), ({ const Value t60556[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_30755, undefined, t60556, uint32_t(1)); }), Value(1.0)}; invoke(t60551, NM(246), SITE(37471), t60552, uint32_t(3)); }); });
for (Walk t60557(listed({Value((-1.0)), Value(1.0)})); t60557.next();) { Value d_30774 = t60557.now();
{
double a2_30775 = (num(d_30774) * 5.4);
(void)({ const Value t60558 = P14_30754; ({ const Value t60559[] = {Value((a2_30775 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t60560[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30755, undefined, t60560, uint32_t(1)); })}; invoke(t60558, NM(82), SITE(37472), t60559, uint32_t(5)); }); });
{ double e_30782 = 0.0;
for (; (e_30782 < 4.0); (e_30782 = (e_30782 + 1.0))) {
(void)({ const Value t60562 = P14_30754; ({ const Value t60563[] = {Value((a2_30775 - 0.09)), Value((0.4 + (e_30782 * 0.9))), Value(0.18), Value(0.42), ({ const Value t60564[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30755, undefined, t60564, uint32_t(1)); }), Value(false)}; invoke(t60562, NM(82), SITE(37473), t60563, uint32_t(6)); }); });
} }
(void)({ const Value t60565 = P14_30754; ({ const Value t60566[] = {listed({listed({listed({Value((a2_30775 - 0.8)), Value(4.4)}), listed({Value((a2_30775 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_30775 - 0.8)), Value(3.4)}), listed({Value((a2_30775 + 0.8)), Value(4.4)})})}), ({ const Value t60567[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30755, undefined, t60567, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_30754, NM(235), SITE(37474))))))}; invoke(t60565, NM(246), SITE(37475), t60566, uint32_t(3)); }); });
(void)({ const Value t60568 = P14_30754; ({ const Value t60569[] = {Value((a2_30775 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t60570[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_30755, undefined, t60570, uint32_t(1)); })}; invoke(t60568, NM(82), SITE(37476), t60569, uint32_t(5)); }); });
for (Walk t60571(listed({Value((-0.5)), Value(0.5)})); t60571.next();) { Value u_30783 = t60571.now();
{
Value hot3_30784 = ({ const Value t60573 = on13_30763; !truthy(t60573) ? t60573 : Value(({ double t60572 = double(i32(std::floor((num(get(K_30751, NM(123), SITE(37477))) * 1.7))) & i32(1.0)); (t60572 == (less(u_30783, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t60574 = P14_30754; ({ const Value t60575[] = {add(Value(a2_30775), u_30783), Value(2.75), Value(0.18), (truthy(hot3_30784) ? ({ const Value t60576 = K_30751; ({ const Value t60577[] = {G.RED15_2946}; invoke(t60576, NM(233), SITE(37478), t60577, uint32_t(1)); }); }) : ({ const Value t60578[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_30755, undefined, t60578, uint32_t(1)); })), Value(false)}; invoke(t60574, NM(231), SITE(37479), t60575, uint32_t(5)); }); });
if (truthy(hot3_30784)) {
(void)({ const Value t60579[] = {K_30751, ({ const Value t60580 = P14_30754; ({ const Value t60581[] = {add(Value(a2_30775), u_30783)}; invoke(t60580, NM(83), SITE(37480), t60581, uint32_t(1)); }); }), ({ const Value t60582 = P14_30754; ({ const Value t60583[] = {Value(2.75)}; invoke(t60582, NM(241), SITE(37481), t60583, uint32_t(1)); }); }), Value((2.2 * num(get(P14_30754, NM(235), SITE(37482))))), G.RED15_2946, Value(0.5)}; call(G.glow2_2239, undefined, t60579, uint32_t(6)); });
}
}
}
double an2_30776 = ((1.0 - low9_30767) * 1.45); double L__30777 = 4.8; double px3_30778 = (a2_30775 - (num(d_30774) * 0.1)); double ex_30779 = (px3_30778 - ((num(d_30774) * L__30777) * std::cos(an2_30776))); double ey_30780 = (1.0 + (L__30777 * std::sin(an2_30776)));
(void)({ const Value t60584 = P14_30754; ({ const Value t60585[] = {listed({listed({listed({Value(px3_30778), Value(1.0)}), listed({Value(ex_30779), Value(ey_30780)})})}), ({ const Value t60586[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30755, undefined, t60586, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30754, NM(235), SITE(37483))))))}; invoke(t60584, NM(246), SITE(37484), t60585, uint32_t(3)); }); });
Value l_30781 = Value(array());
{ double e_30785 = 0.0;
for (; (e_30785 < 5.0); (e_30785 = (e_30785 + 1.0))) {
(void)({ const Value t60588 = l_30781; ({ const Value t60589[] = {listed({listed({({ const Value t60590[] = {Value(px3_30778), Value(ex_30779), Value(((e_30785 / 5.0) + 0.02))}; call(G.mix3_221, undefined, t60590, uint32_t(3)); }), ({ const Value t60591[] = {Value(1.0), Value(ey_30780), Value(((e_30785 / 5.0) + 0.02))}; call(G.mix3_221, undefined, t60591, uint32_t(3)); })}), listed({({ const Value t60592[] = {Value(px3_30778), Value(ex_30779), Value(((e_30785 / 5.0) + 0.11))}; call(G.mix3_221, undefined, t60592, uint32_t(3)); }), ({ const Value t60593[] = {Value(1.0), Value(ey_30780), Value(((e_30785 / 5.0) + 0.11))}; call(G.mix3_221, undefined, t60593, uint32_t(3)); })})})}; invoke(t60588, NM(2), SITE(37485), t60589, uint32_t(1)); }); });
} }
(void)({ const Value t60594 = P14_30754; ({ const Value t60595[] = {l_30781, ({ const Value t60596[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30755, undefined, t60596, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30754, NM(235), SITE(37486))))))}; invoke(t60594, NM(246), SITE(37487), t60595, uint32_t(3)); }); });
}
}
(void)({ const Value t60597 = P14_30754; ({ const Value t60598[] = {TX(2350), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t60597, NM(37), SITE(37488), t60598, uint32_t(5)); }); });
if (truthy(({ const Value t60601 = on13_30763; !truthy(t60601) ? t60601 : Value(less(({ const Value t60599 = T4_30753; ({ const Value t60600[] = {Value(6.0)}; invoke(t60599, NM(126), SITE(37489), t60600, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t60602[] = {K_30751, add(get(i_30752, NM(77), SITE(37490)), Value(3.0)), Value((num(get(i_30752, NM(108), SITE(37491))) - 1.0)), Value(2.0), s2_30758, Value(3.0)}; call(G.crowd_3071, undefined, t60602, uint32_t(6)); });
(void)G.goes_3073;
}
}
return undefined;
}
Value w3594(const Call& c) { (void)c;  return Value(f3594(c[0], c[1], c[2])); }
// arch 101800
Value f3711(Value q2_31713, double n3_31714) { if (missing(n3_31714)) n3_31714 = 24.0; 
double a2_31715 = ((-num(get(q2_31713, NM(1662), SITE(38466)))) - 1.0); Value b_31716 = add(get(q2_31713, NM(1663), SITE(38467)), Value(1.0)); double m3_31717 = (num(add(Value(a2_31715), b_31716)) / 2.0); double r_31718 = ((num(b_31716) - a2_31715) / 2.0); Value l_31719 = listed({listed({Value(a2_31715), Value(0.0)})});
{ double i_31720 = 0.0;
for (; (i_31720 <= n3_31714); (i_31720 = (i_31720 + 1.0))) {
{
double u_31721 = (-std::cos(((M_PI * i_31720) / n3_31714)));
(void)({ const Value t62490 = l_31719; ({ const Value t62491[] = {listed({Value((m3_31717 + (r_31718 * u_31721))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31721 * u_31721)))), 0.92))))})}; invoke(t62490, NM(2), SITE(38468), t62491, uint32_t(1)); }); });
}
} }
(void)({ const Value t62492 = l_31719; ({ const Value t62493[] = {listed({b_31716, Value(0.0)})}; invoke(t62492, NM(2), SITE(38469), t62493, uint32_t(1)); }); });
return l_31719;
}
// function 102069
Value w3749(const Call& c) { (void)c;     Value u_32042 = c[0]; 
return u_32042;
}
// function 107520
Value w3957(const Call& c) { (void)c;     Value q2_33573 = c[0]; 
return element(q2_33573, 0.0);
}
// atCut 107525
Value f3958(Value a2_33574, Value b_33575, Value cut3_33561, Value c0_33562, Value c1_33563) { Globals& G = *now_; 
return ({ const Value t65894 = cut3_33561; !truthy(t65894) ? t65894 : Value((((!truthy(element(cut3_33561, 2.0)) && less(({ const Value t65890[] = {Value((num(element(a2_33574, 0.0)) - num(c0_33562)))}; call(G.abs10_3401, undefined, t65890, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65891[] = {Value((num(element(b_33575, 0.0)) - num(c0_33562)))}; call(G.abs10_3401, undefined, t65891, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33561, 3.0)) && less(({ const Value t65892[] = {Value((num(element(a2_33574, 0.0)) - num(c1_33563)))}; call(G.abs10_3401, undefined, t65892, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65893[] = {Value((num(element(b_33575, 0.0)) - num(c1_33563)))}; call(G.abs10_3401, undefined, t65893, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 107570
Value w3974(const Call& c) { (void)c;   const Value z_33652 = c.fn->held_()[0]; const double ha_33663 = num(c.fn->held_()[1]); const double hb_33664 = num(c.fn->held_()[2]); const Value a2_33661 = c.fn->held_()[3]; const Value b_33662 = c.fn->held_()[4];  Value v_33674 = c[0]; 
return listed({element(v_33674, 0.0), element(v_33674, 1.0), Value((num(z_33652) - num(f3973(element(v_33674, 0.0), ha_33663, hb_33664, a2_33661, b_33662))))});
}
// w 109019
Value f4138(double a2_34640, double b_34641, double y02_34642, double y12_34643, Value c2_34644, double z_34645, Value K_34634, Value X_34635, Value e_34637) { if (missing(z_34645)) z_34645 = 0.0; 
return ({ const Value t67410 = K_34634; ({ const Value t67411[] = {add(X_34635, Value(a2_34640)), add(X_34635, Value(b_34641)), Value(y02_34642), Value(y12_34643), Value((num(e_34637) - z_34645)), c2_34644}; invoke(t67410, NM(341), SITE(41776), t67411, uint32_t(6)); }); });
}
// doors2 109795
Value f4219(Value A3_35143, Value st4_35144) { Globals& G = *now_; 
Value c2_35145 = ({ Value t68401; t68401 = ({ const Value t68402 = get(st4_35144, NM(92), SITE(42343)); if (t68402.none()) goto L68400; get(t68402, NM(1033), SITE(42344)); }); L68400: t68401; }); Value m3_35146 = get(get(A3_35143, NM(4), SITE(42345)), NM(92), SITE(42346));
if ((((!truthy(c2_35145) || !equal(get(c2_35145, NM(927), SITE(42347)), TX(192))) || (({ Value t68403 = add(get(m3_35146, NM(77), SITE(42348)), Value(47.0)); (num(t68403) - num(get(st4_35144, NM(77), SITE(42349)))); }) > 160.0)) || ({ Value t68404 = add(get(m3_35146, NM(77), SITE(42350)), Value(47.0)); less(t68404, get(st4_35144, NM(77), SITE(42351)), 0); }))) {
return undefined;
}
Value H6_35147 = ({ const Value t68406 = A3_35143; Value t68405 = get(t68406, NM(1763), SITE(42352)); if (!truthy(t68405)) { t68405 = ({ const Value t68407[] = {Value(8.0)}; construct(G.Heap_3585, t68407, uint32_t(1)); }); set(t68406, NM(1763), t68405, SITE(42353)); } t68405; }); Value e_35148 = get(A3_35143, NM(802), SITE(42354)); double o_35149 = ((G.ER2_3502 + 0.15) + 13.94);
(void)({ const double t68408 = 0.0; set(H6_35147, NM(115), Value(t68408), SITE(42355)); t68408; });
double w_35151 = (1.0 - num(({ const Value t68409[] = {get(c2_35145, NM(859), SITE(42356)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t68409, uint32_t(3)); })));
if ((w_35151 > 0.02)) {
for (Walk t68410(listed({listed({Value(46.0), Value((46.0 + w_35151)), Value(0.0)}), listed({Value((48.0 - w_35151)), Value(48.0), Value(1.0)})})); t68410.next();) { const Value t68411 = listOf(t68410.now()); Value x02_35155 = element(t68411, 0.0); Value x12_35156 = element(t68411, 1.0); Value k_35157 = element(t68411, 2.0);
(void)({ const Value t68412 = H6_35147; ({ const Value t68413[] = {f4220(x02_35155, 0.0, A3_35143, m3_35146, o_35149, e_35148), f4220(x12_35156, 0.0, A3_35143, m3_35146, o_35149, e_35148), f4220(x12_35156, 2.25, A3_35143, m3_35146, o_35149, e_35148), f4220(x02_35155, 2.25, A3_35143, m3_35146, o_35149, e_35148), (truthy(k_35157) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68412, NM(1623), SITE(42357), t68413, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35147, NM(115), SITE(42358)))) {
{
(void)({ const Value t68414 = get(A3_35143, NM(312), SITE(42359)); ({ const Value t68415[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68414, NM(179), SITE(42360), t68415, uint32_t(2)); }); });
(void)({ const Value t68416 = get(A3_35143, NM(312), SITE(42361)); ({ const Value t68417[] = {TX(1763), get(H6_35147, NM(181), SITE(42362)), Value((num(get(H6_35147, NM(115), SITE(42363))) * 6.0))}; invoke(t68416, NM(787), SITE(42364), t68417, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4219(const Call& c) { (void)c;  return Value(f4219(c[0], c[1])); }
// function 112964
Value w4371(const Call& c) { (void)c;   const Value k_36020 = c.fn->held_()[0];  Value h4_36023 = c[0]; 
return Value((((-num(h4_36023)) * 100.0) * num(k_36020)));
}
// function 113261
Value w4417(const Call& c) { (void)c;   const Value P05_36274 = c.fn->held_()[0];  Value a2_36285 = c[0]; Value i_36286 = c[1]; 
return Value(std::fabs((num(a2_36285) - num(element(P05_36274, i_36286)))));
}
// f3 113371
Value w4444(const Call& c) { (void)c;   const double kS_36103 = num(c.fn->held_()[0]); const double S37_36095 = num(c.fn->held_()[1]); const double sideY_36104 = num(c.fn->held_()[2]); const double TT_36097 = num(c.fn->held_()[3]);  Value p_36449 = c[0]; 
return ({ Value t70799 = element(p_36449, 2.0); f4418(t70799, element(p_36449, 1.0), kS_36103, S37_36095, sideY_36104, TT_36097); });
}
// podend 118306
Value f4613(Value P14_37367, Value front6_37368) { Globals& G = *now_; 
Value d_37369 = ({ const Value t72177[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t72177, uint32_t(7)); });
(void)({ const Value t72178[] = {P14_37367, d_37369, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3668, undefined, t72178, uint32_t(5)); });
(void)({ const Value t72179[] = {P14_37367, d_37369, Value(function(w4614, "", 0, {P14_37367, front6_37368, d_37369}, 2))}; call(G.inside9_3632, undefined, t72179, uint32_t(3)); });
(void)({ const Value t72180 = P14_37367; ({ const Value t72181[] = {TX(2556), Value(1.6), TX(1424), Value(0.9)}; invoke(t72180, NM(183), SITE(44355), t72181, uint32_t(4)); }); });
(void)({ const Value t72182 = P14_37367; ({ const Value t72183[] = {({ const Value t72184[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3625, undefined, t72184, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72182, NM(181), SITE(44356), t72183, uint32_t(3)); }); });
(void)({ const Value t72185 = P14_37367; ({ const Value t72186[] = {({ const Value t72187[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3625, undefined, t72187, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72185, NM(181), SITE(44357), t72186, uint32_t(3)); }); });
return undefined;
}
// function 140853
Value w4731(const Call& c) { (void)c;     Value v_38218 = c[0]; 
return Value(((num(v_38218) * 0.98) + 6.0));
}
// here3 150959
Value f4856(Value s2_38805, Value c2_38806, Box* stamp3_38566) { 
return ({ const Value t75074 = ({ const Value t75071 = ({ const Value t75070 = c2_38806; !truthy(t75070) ? t75070 : Value(!truthy(get(c2_38806, NM(1909), SITE(46517)))); }); !truthy(t75071) ? t75071 : Value(!truthy(get(c2_38806, NM(1946), SITE(46518)))); }); !truthy(t75074) ? t75074 : Value(({ Value t75073 = get(c2_38806, NM(922), SITE(46519)); less(t75073, ({ const Value t75072[] = {s2_38805}; call(stamp3_38566->v, undefined, t75072, uint32_t(1)); }), 2); })); });
}
// function 151181
Value w4899(const Call& c) { (void)c;   const Value eid_38911 = c.fn->held_()[0];  Value x_38914 = c[0]; 
return Value(({ Value t75402 = get(x_38914, NM(49), SITE(46803)); equal(t75402, Value(num(eid_38911))); }));
}
// week2 152474
Value f4936(Value s2_39028, Box* begin4_38982, Box* ctx_38974, Value D9_38972, Box* CATCH_38977, Box* SPARE_38979, Box* TELL_38978, Box* FIXED_38980, Box* n3_38973) { 
(void)f4932(s2_39028, CATCH_38977, D9_38972, SPARE_38979, TELL_38978, FIXED_38980);
Value x_39029 = f4949(s2_39028, n3_38973, D9_38972);
if (truthy(({ const Value t75628 = ({ const bool t75627 = (less(get(x_39029, NM(115), SITE(47026)), Value(8.0), 3) && less(get(x_39029, NM(115), SITE(47027)), Value(18.0), 0)); !t75627 ? Value(t75627) : get(get(x_39029, NM(181), SITE(47028)), NM(74), SITE(47029)); }); !truthy(t75628) ? t75628 : Value(!truthy(get(get(x_39029, NM(181), SITE(47030)), NM(879), SITE(47031)))); }))) {
{
(void)({ const double t75629 = 1.0; set(get(x_39029, NM(181), SITE(47032)), NM(879), Value(t75629), SITE(47033)); t75629; });
(void)({ const Value t75630 = D9_38972; ({ const Value t75631[] = {s2_39028, TX(2977)}; invoke(t75630, NM(476), SITE(47034), t75631, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* begin4_38982 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; Box* CATCH_38977 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38979 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38978 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38980 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4936(c[0], begin4_38982, ctx_38974, D9_38972, CATCH_38977, SPARE_38979, TELL_38978, FIXED_38980, n3_38973)); }
// function 152653
Value w4971(const Call& c) { (void)c;     Value d_39120 = c[0]; 
return get(d_39120, NM(1856), SITE(47282));
}
// function 152797
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39148 = c.fn->held_()[0]; Box* n3_39145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39143 = c.fn->held_()[2]; const Value l_39144 = c.fn->held_()[3]; const Value s2_39142 = c.fn->held_()[4];  Value __39149 = c[0]; Value k_39150 = c[1]; 
Value w_39151 = get(element(G.CLASSES_4646, c2_39148), NM(907), SITE(47310)); double m3_39152 = ({ const double t75908 = num(n3_39145->v); n3_39145->v = Value((t75908 + 1.0)); t75908; });
return made(SHAPE(751), {glue({element(f3_39143, Jmod(m3_39152, 30.0)), TX(197), element(l_39144, Jmod((m3_39152 + (11.0 * std::floor((m3_39152 / 30.0)))), 30.0))}), ({ Value t75909 = element(G.LOCALCARS_4668, c2_39148); element(t75909, Jmod(num(k_39150), num(lengthOf(element(G.LOCALCARS_4668, c2_39148), SITE(47311))))); }), ({ const Value t75910[] = {Value(({ Value t75912 = get(w_39151, NM(1468), SITE(47312)); (num(t75912) * num(({ const Value t75911[] = {s2_39142, Value(0.6), Value(1.5)}; call(G.between5_4605, undefined, t75911, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75910, uint32_t(1)); }), ({ const Value t75913[] = {Value(({ Value t75915 = get(w_39151, NM(2041), SITE(47313)); (num(t75915) * num(({ const Value t75914[] = {s2_39142, Value(0.8), Value(1.3)}; call(G.between5_4605, undefined, t75914, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75913, uint32_t(1)); }), ({ const Value t75916[] = {Value(({ Value t75918 = get(w_39151, NM(196), SITE(47314)); (num(t75918) * num(({ const Value t75917[] = {s2_39142, Value(0.75), Value(1.4)}; call(G.between5_4605, undefined, t75917, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75916, uint32_t(1)); }), ({ const Value t75919[] = {({ const Value t75920[] = {s2_39142, Value(0.99), Value(1.04)}; call(G.between5_4605, undefined, t75920, uint32_t(3)); })}; call(G.r3_4597, undefined, t75919, uint32_t(1)); }), Value(0.01)});
}
// function 154661
Value w5095(const Call& c) { Globals& G = *now_; (void)c;     Value x_39574 = c[0]; Value k_39575 = c[1]; Value l2_39576 = c[2]; 
return Value((!truthy(({ const Value t77444[] = {get(x_39574, NM(110), SITE(48646))}; call(G.noRoof_4817, undefined, t77444, uint32_t(1)); })) && equal(({ const Value t77445 = l2_39576; ({ const Value t77446[] = {x_39574}; invoke(t77445, NM(357), SITE(48647), t77446, uint32_t(1)); }); }), k_39575)));
}
// othersRun 154716
Value f5106(Value s2_39596, Value e_39597, Value mine5_39598) { Globals& G = *now_; 
Value l_39599 = get(e_39597, NM(2096), SITE(48703)); Value next3_39600 = Value(array());
{ double k_39601 = 0.0;
for (; ({ double t77499 = k_39601; less(Value(t77499), lengthOf(l_39599, SITE(48704)), 0); }); (void)(k_39601 = (k_39601 + 2.0))) {
{
Value x_39602 = element(l_39599, k_39601); Value y_39603 = element(l_39599, (k_39601 + 1.0));
if ((equal(x_39602, TX(2873)) || equal(y_39603, TX(2873)))) {
{
(void)({ const Value t77500 = next3_39600; ({ const Value t77501[] = {mine5_39598}; invoke(t77500, NM(2), SITE(48705), t77501, uint32_t(1)); }); });
continue;
}
}
Value w_39604 = (truthy(y_39603) ? f5110(s2_39596, e_39597, x_39602, y_39603) : x_39602);
if (equal(get(e_39597, NM(56), SITE(48706)), TX(528))) {
(void)({ const Value t77502[] = {s2_39596, e_39597, w_39604, Value(10.0)}; call(G.gain_4823, undefined, t77502, uint32_t(4)); });
}
(void)({ const Value t77503 = next3_39600; ({ const Value t77504[] = {w_39604}; invoke(t77503, NM(2), SITE(48707), t77504, uint32_t(1)); }); });
}
} }
return next3_39600;
}
// function 156559
Value w5255(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40168 = c[0]; 
(void)({ const Value t79578 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79579[] = {Value(function(w5256, "", 2, {p2_40168, s2_40121}, 2))}; invoke(t79578, NM(21), SITE(50665), t79579, uint32_t(1)); }); });
return undefined;
}
// plan4 157110
Value f5301(Value i_40296, Value V3_40297, Value stage2_40298) { Globals& G = *now_; 
Value A3_40299 = element(G.ART_1313, i_40296); double left_40300 = ({ double t79871 = (-num(get(V3_40297, NM(1056), SITE(50861)))); (t79871 / num(get(V3_40297, NM(135), SITE(50862)))); }); Value n3_40302 = get(A3_40299, NM(532), SITE(50863)); Value W8_40303 = Value(array()); double cx_40305 = ({ double t79873 = ({ Value t79872 = element(get(stage2_40298, NM(2177), SITE(50864)), 0.0); (num(t79872) - num(get(V3_40297, NM(1056), SITE(50865)))); }); (t79873 / num(get(V3_40297, NM(135), SITE(50866)))); }); Value S37_40306 = made(SHAPE(841), {TX(2168)});
(void)f5303(TX(3893), Value(cx_40305), 0.0, TX(2409), ({ Obj* t79874 = object(2); t79874->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79874, S37_40306); Value{t79874}; }), W8_40303);
(void)f5303(TX(640), Value((cx_40305 + 0.05)), 1.6, TX(3893), ({ Obj* t79875 = object(2); t79875->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79875, S37_40306); Value{t79875}; }), W8_40303);
(void)f5303(TX(3894), Value((cx_40305 + 0.385)), 1.6, TX(3893), ({ Obj* t79876 = object(2); t79876->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79876, S37_40306); Value{t79876}; }), W8_40303);
(void)f5303(TX(3775), Value((cx_40305 + 0.69)), 1.6, TX(3893), ({ Obj* t79877 = object(2); t79877->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79877, S37_40306); Value{t79877}; }), W8_40303);
(void)f5303(TX(61), Value((cx_40305 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40303);
double wl_40307 = ({ double t79879 = ({ Value t79878 = element(get(stage2_40298, NM(341), SITE(50867)), 0.0); (num(t79878) - num(get(V3_40297, NM(1056), SITE(50868)))); }); (t79879 / num(get(V3_40297, NM(135), SITE(50869)))); }); double wr_40308 = ({ double t79882 = ({ Value t79881 = ({ Value t79880 = element(get(stage2_40298, NM(341), SITE(50870)), 0.0); add(t79880, element(get(stage2_40298, NM(341), SITE(50871)), 2.0)); }); (num(t79881) - num(get(V3_40297, NM(1056), SITE(50872)))); }); (t79882 / num(get(V3_40297, NM(135), SITE(50873)))); }); double wx_40309 = (cx_40305 + 1.12); double room8_40310 = Jmax(0.42, Jmin(1.5, ((wl_40307 - 0.12) - wx_40309)));
(void)f5303(TX(3779), Value(wx_40309), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40310), Value(0.92)})}), W8_40303);
(void)f5303(TX(3895), Value(wx_40309), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40310), Value(0.05)})}), W8_40303);
(void)f5303(TX(910), Value(((wx_40309 + (room8_40310 * 0.5)) - 0.18)), 1.92, TX(3895), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40303);
(void)({ double t79889 = ({ double t79885 = ({ double t79884 = ({ Value t79883 = get(V3_40297, NM(88), SITE(50874)); (num(t79883) - num(element(get(stage2_40298, NM(341), SITE(50875)), 1.0))); }); (t79884 - num(element(get(stage2_40298, NM(341), SITE(50876)), 3.0))); }); (t79885 / num(get(V3_40297, NM(135), SITE(50877)))); }); f5303(TX(1527), Value(wl_40307), t79889, TX(1078), ({ Obj* t79886 = object(2); t79886->put(NM(177), listed({Value(({ Value t79887 = element(get(stage2_40298, NM(341), SITE(50878)), 2.0); (num(t79887) / num(get(V3_40297, NM(135), SITE(50879)))); })), Value(({ Value t79888 = element(get(stage2_40298, NM(341), SITE(50880)), 3.0); (num(t79888) / num(get(V3_40297, NM(135), SITE(50881)))); }))})); copyInto(t79886, S37_40306); Value{t79886}; }), W8_40303); });
(void)({ double t79890 = Jmax((wr_40308 + 0.1), num(add(n3_40302, Value(0.28)))); f5303(TX(3896), Value(t79890), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40303); });
(void)({ double t79891 = (Jmax((wr_40308 + 0.1), num(add(n3_40302, Value(0.28)))) + 0.1); f5303(TX(3897), Value(t79891), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40303); });
(void)({ Value t79892 = add(n3_40302, Value(0.3)); f5303(TX(3898), t79892, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40303); });
(void)({ Value t79894 = add(n3_40302, Value(0.7)); f5303(TX(797), t79894, 0.0, TX(2409), ({ Obj* t79893 = object(3); t79893->put(NM(177), listed({Value(0.62), Value(1.13)})); t79893->put(NM(1378), Value(1.0)); copyInto(t79893, S37_40306); Value{t79893}; }), W8_40303); });
(void)({ Value t79896 = add(n3_40302, Value(1.52)); f5303(TX(1229), t79896, 1.64, TX(1078), ({ Obj* t79895 = object(2); t79895->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79895, S37_40306); Value{t79895}; }), W8_40303); });
(void)({ Value t79898 = add(n3_40302, Value(1.62)); f5303(TX(3899), t79898, 0.0, TX(2409), ({ Obj* t79897 = object(3); t79897->put(NM(177), listed({Value(0.64), Value(1.4)})); t79897->put(NM(1378), Value(1.0)); copyInto(t79897, S37_40306); Value{t79897}; }), W8_40303); });
(void)({ Value t79899 = add(n3_40302, Value(1.98)); f5303(TX(3900), t79899, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40303); });
(void)({ Value t79901 = add(n3_40302, Value(2.86)); f5303(TX(3793), t79901, 0.7, TX(1078), ({ Obj* t79900 = object(1); copyInto(t79900, S37_40306); Value{t79900}; }), W8_40303); });
(void)f5303(TX(151), Value((cx_40305 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40303);
return made(SHAPE(842), {({ const Value t79902 = W8_40303; ({ const Value t79903[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t79902, NM(52), SITE(50882), t79903, uint32_t(1)); }); }), ({ const Value t79904 = global(NM(50), SITE(50883)); ({ const Value t79905[] = {({ const Value t79906 = W8_40303; ({ const Value t79907[] = {Value(function(w5305, "", 1, {}, 2))}; invoke(t79906, NM(16), SITE(50884), t79907, uint32_t(1)); }); })}; invoke(t79904, NM(1080), SITE(50885), t79905, uint32_t(1)); }); }), Value((num(get(A3_40299, NM(534), SITE(50886))) - 0.3)), add(n3_40302, Value(0.3)), Value((num(({ Value t79908 = get(A3_40299, NM(534), SITE(50887)); add(t79908, get(A3_40299, NM(532), SITE(50888))); })) / 2.0)), Value(left_40300), Value((left_40300 + ({ Value t79909 = get(V3_40297, NM(4), SITE(50889)); (num(t79909) / num(get(V3_40297, NM(135), SITE(50890)))); }))), add(n3_40302, Value(2.64)), Value(cx_40305)});
}
Value w5301(const Call& c) { (void)c;  return Value(f5301(c[0], c[1], c[2])); }
// still8 157775
Value f5360(Value x_40518, Value V3_40519, Value P14_40520, Value s2_40521) { Globals& G = *now_; 
const Value t80259 = V3_40519; needObject(t80259); Value k_40522 = get(t80259, NM(135), SITE(51102)); Value X_40523 = get(t80259, NM(83), SITE(51103)); Value g_40524 = get(t80259, NM(8), SITE(51104)); Value w_40525 = get(t80259, NM(4), SITE(51105)); Value h4_40526 = get(t80259, NM(182), SITE(51106)); Value B12_40527 = get(V3_40519, NM(88), SITE(51107)); Value p_40528 = ({ const Value t80260[] = {x_40518, k_40522}; construct(G.Pen2_1493, t80260, uint32_t(2)); }); Value R3_40529 = ({ const Value t80261[] = {Value(29.0)}; call(G.rng3_4956, undefined, t80261, uint32_t(1)); }); double top2_40530 = (num(B12_40527) - (G.HIGH6_4949 * num(k_40522))); double y02_40531 = Jmax(0.0, top2_40530);
Value G16_40532 = undefined;
{ double a2_40537 = ((-0.2) * num(k_40522));
for (; less(Value(a2_40537), w_40525, 0); ) {
{
double b_40538 = ((0.11 + (num(call(R3_40529, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_40522)); Value u_40539 = call(R3_40529, undefined, nullptr, uint32_t(0));
(void)({ const Value t80263 = glue({TX(2404), Value(double(i32((88.0 + (num(u_40539) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_40539) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_40539) * 13.0))) | i32(0.0))), TX(21)}); set(x_40518, NM(25), t80263, SITE(51108)); t80263; });
(void)({ const Value t80264 = x_40518; ({ const Value t80265[] = {Value(a2_40537), Value(y02_40531), Value(b_40538), Value((num(B12_40527) - y02_40531))}; invoke(t80264, NM(44), SITE(51109), t80265, uint32_t(4)); }); });
(void)({ const Value t80266 = TX(3947); set(x_40518, NM(25), t80266, SITE(51110)); t80266; });
(void)({ const Value t80267 = x_40518; ({ const Value t80268[] = {Value(({ double t80269 = (a2_40537 + b_40538); (t80269 - Jmax(1.0, (0.008 * num(k_40522)))); })), Value(y02_40531), Value(Jmax(1.0, (0.008 * num(k_40522)))), Value((num(B12_40527) - y02_40531))}; invoke(t80267, NM(44), SITE(51111), t80268, uint32_t(4)); }); });
{ double n3_40540 = 0.0;
for (; (n3_40540 < 3.0); (n3_40540 = (n3_40540 + 1.0))) {
{
double q3_40541 = (y02_40531 + ({ Value t80271 = call(R3_40529, undefined, nullptr, uint32_t(0)); (num(t80271) * (num(B12_40527) - y02_40531)); }));
(void)({ const Value t80272 = TX(3948); set(x_40518, NM(25), t80272, SITE(51112)); t80272; });
(void)({ const Value t80273 = x_40518; invoke(t80273, NM(159), SITE(51113), nullptr, uint32_t(0)); });
(void)({ const Value t80274 = x_40518; ({ const Value t80275[] = {Value(({ double t80276 = a2_40537; (t80276 + (b_40538 * (0.3 + (0.4 * num(call(R3_40529, undefined, nullptr, uint32_t(0))))))); })), Value(q3_40541), Value((0.012 * num(k_40522))), Value((0.02 * num(k_40522))), Value(0.0), Value(0.0), G.TAU71_4940}; invoke(t80274, NM(160), SITE(51114), t80275, uint32_t(7)); }); });
(void)({ const Value t80277 = x_40518; invoke(t80277, NM(161), SITE(51115), nullptr, uint32_t(0)); });
}
} }
(void)(a2_40537 = (a2_40537 + b_40538));
}
} }
(void)(G16_40532 = ({ const Value t80278 = x_40518; ({ const Value t80279[] = {Value(0.0), Value(y02_40531), Value(0.0), B12_40527}; invoke(t80278, NM(265), SITE(51116), t80279, uint32_t(4)); }); }));
(void)({ const Value t80280 = G16_40532; ({ const Value t80281[] = {Value(0.0), TX(3949)}; invoke(t80280, NM(43), SITE(51117), t80281, uint32_t(2)); }); });
(void)({ const Value t80282 = G16_40532; ({ const Value t80283[] = {Value(0.4), TX(3950)}; invoke(t80282, NM(43), SITE(51118), t80283, uint32_t(2)); }); });
(void)({ const Value t80284 = G16_40532; ({ const Value t80285[] = {Value(1.0), TX(3951)}; invoke(t80284, NM(43), SITE(51119), t80285, uint32_t(2)); }); });
(void)({ const Value t80286 = G16_40532; set(x_40518, NM(25), t80286, SITE(51120)); t80286; });
(void)({ const Value t80287 = x_40518; ({ const Value t80288[] = {Value(0.0), Value(y02_40531), w_40525, Value((num(B12_40527) - y02_40531))}; invoke(t80287, NM(44), SITE(51121), t80288, uint32_t(4)); }); });
(void)({ const Value t80289 = p_40528; ({ const Value t80290[] = {Value(0.0), B12_40527, Value(function(w5361, "", 1, {w_40525, k_40522}, 2))}; invoke(t80289, NM(53), SITE(51122), t80290, uint32_t(3)); }); });
if ((top2_40530 > 0.0)) {
{
(void)({ const Value t80291 = TX(3952); set(x_40518, NM(25), t80291, SITE(51123)); t80291; });
(void)({ const Value t80292 = x_40518; ({ const Value t80293[] = {Value(0.0), Value(0.0), w_40525, Value(top2_40530)}; invoke(t80292, NM(44), SITE(51124), t80293, uint32_t(4)); }); });
(void)({ const Value t80294 = p_40528; ({ const Value t80295[] = {Value(0.0), Value(top2_40530), Value(function(w5362, "", 1, {w_40525, k_40522, Value(top2_40530), X_40523, P14_40520}, 2))}; invoke(t80294, NM(53), SITE(51125), t80295, uint32_t(3)); }); });
if ((top2_40530 > (0.55 * num(k_40522)))) {
(void)({ const Value t80296 = p_40528; ({ const Value t80297[] = {({ const Value t80298[] = {Value((num(get(P14_40520, NM(128), SITE(51126))) - 1.9))}; call(X_40523, undefined, t80298, uint32_t(1)); }), Value((top2_40530 - (0.15 * num(k_40522)))), Value(function(w5363, "", 1, {}, 2))}; invoke(t80296, NM(53), SITE(51127), t80297, uint32_t(3)); }); });
}
}
}
(void)({ const Value t80299 = p_40528; ({ const Value t80300[] = {Value(0.0), Value(top2_40530), Value(function(w5364, "", 1, {w_40525, k_40522, X_40523, P14_40520}, 2))}; invoke(t80299, NM(53), SITE(51128), t80300, uint32_t(3)); }); });
(void)({ const Value t80301 = p_40528; ({ const Value t80302[] = {Value(0.0), Value((num(g_40524) - (G.BEAM2_4954 * num(k_40522)))), Value(function(w5365, "", 1, {w_40525, k_40522, X_40523, P14_40520}, 2))}; invoke(t80301, NM(53), SITE(51129), t80302, uint32_t(3)); }); });
(void)(G16_40532 = ({ const Value t80303 = x_40518; ({ const Value t80304[] = {Value(0.0), B12_40527, Value(0.0), g_40524}; invoke(t80303, NM(265), SITE(51130), t80304, uint32_t(4)); }); }));
(void)({ const Value t80305 = G16_40532; ({ const Value t80306[] = {Value(0.0), TX(3953)}; invoke(t80305, NM(43), SITE(51131), t80306, uint32_t(2)); }); });
(void)({ const Value t80307 = G16_40532; ({ const Value t80308[] = {Value(1.0), TX(3954)}; invoke(t80307, NM(43), SITE(51132), t80308, uint32_t(2)); }); });
(void)({ const Value t80309 = G16_40532; set(x_40518, NM(25), t80309, SITE(51133)); t80309; });
(void)({ const Value t80310 = x_40518; ({ const Value t80311[] = {Value(0.0), B12_40527, w_40525, Value((num(g_40524) - num(B12_40527)))}; invoke(t80310, NM(44), SITE(51134), t80311, uint32_t(4)); }); });
{ double r_40554 = 0.0;
for (; (r_40554 < 4.0); (r_40554 = (r_40554 + 1.0))) {
{ double a2_40555 = 0.0;
for (; less(Value(a2_40555), w_40525, 0); (void)(a2_40555 = ({ double t80313 = a2_40555; (t80313 + (0.16 * num(k_40522))); }))) {
{
(void)({ const Value t80315 = glue({TX(85), (less(call(R3_40529, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3955) : TX(3956)), TX(1), Value((0.08 + (num(call(R3_40529, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_40518, NM(25), t80315, SITE(51135)); t80315; });
(void)({ const Value t80316 = x_40518; ({ const Value t80317[] = {Value((({ double t80318 = a2_40555; (t80318 + (truthy(double(i32(r_40554) & i32(1.0))) ? (0.08 * num(k_40522)) : 0.0)); }) + 0.5)), add(add(B12_40527, Value((({ double t80319 = r_40554; (t80319 * (num(g_40524) - num(B12_40527))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_40522)) - 1.0)), Value((((num(g_40524) - num(B12_40527)) / 4.0) - 1.0))}; invoke(t80316, NM(44), SITE(51136), t80317, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t80320 = TX(3957); set(x_40518, NM(25), t80320, SITE(51137)); t80320; });
for (Walk t80321(listed({listed({add(get(P14_40520, NM(128), SITE(51138)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_40520, NM(128), SITE(51139))) - 0.9)), Value(0.18)})})); t80321.next();) { const Value t80322 = listOf(t80321.now()); Value a2_40556 = element(t80322, 0.0); Value r_40557 = element(t80322, 1.0);
{
(void)({ const Value t80323 = x_40518; invoke(t80323, NM(159), SITE(51140), nullptr, uint32_t(0)); });
(void)({ const Value t80324 = x_40518; ({ const Value t80325[] = {({ const Value t80326[] = {a2_40556}; call(X_40523, undefined, t80326, uint32_t(1)); }), Value((num(g_40524) - (0.17 * num(k_40522)))), Value((num(r_40557) * num(k_40522))), Value((0.05 * num(k_40522))), Value(0.0), Value(0.0), G.TAU71_4940}; invoke(t80324, NM(160), SITE(51141), t80325, uint32_t(7)); }); });
(void)({ const Value t80327 = x_40518; invoke(t80327, NM(161), SITE(51142), nullptr, uint32_t(0)); });
}
}
(void)(G16_40532 = ({ const Value t80328 = x_40518; ({ const Value t80329[] = {Value(0.0), g_40524, Value(0.0), h4_40526}; invoke(t80328, NM(265), SITE(51143), t80329, uint32_t(4)); }); }));
(void)({ const Value t80330 = G16_40532; ({ const Value t80331[] = {Value(0.0), TX(3958)}; invoke(t80330, NM(43), SITE(51144), t80331, uint32_t(2)); }); });
(void)({ const Value t80332 = G16_40532; ({ const Value t80333[] = {Value(1.0), TX(3959)}; invoke(t80332, NM(43), SITE(51145), t80333, uint32_t(2)); }); });
(void)({ const Value t80334 = G16_40532; set(x_40518, NM(25), t80334, SITE(51146)); t80334; });
(void)({ const Value t80335 = x_40518; ({ const Value t80336[] = {Value(0.0), g_40524, w_40525, Value((num(h4_40526) - num(g_40524)))}; invoke(t80335, NM(44), SITE(51147), t80336, uint32_t(4)); }); });
{ double n3_40558 = double(i32(((num(w_40525) * (num(h4_40526) - num(g_40524))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t80338 = n3_40558; n3_40558 = (t80338 - 1.0); t80338; })); ) {
{
(void)({ const Value t80340 = ({ Value t80339 = listed({TX(3854), TX(3855), TX(3856)}); element(t80339, Jmod(n3_40558, 3.0)); }); set(x_40518, NM(25), t80340, SITE(51148)); t80340; });
double r_40559 = (0.6 + (num(call(R3_40529, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t80341 = x_40518; ({ const Value t80342[] = {Value((num(call(R3_40529, undefined, nullptr, uint32_t(0))) * num(w_40525))), ({ Value t80344 = add(g_40524, Value((0.12 * num(k_40522)))); add(t80344, Value(({ Value t80343 = call(R3_40529, undefined, nullptr, uint32_t(0)); (num(t80343) * (num(h4_40526) - num(g_40524))); }))); }), Value((r_40559 * 1.7)), Value(r_40559)}; invoke(t80341, NM(44), SITE(51149), t80342, uint32_t(4)); }); });
}
} }
{ double a2_40560 = 0.0;
for (; less(Value(a2_40560), w_40525, 0); (void)(a2_40560 = ({ double t80345 = a2_40560; (t80345 + (0.085 * num(k_40522))); }))) {
{
Value u_40561 = call(R3_40529, undefined, nullptr, uint32_t(0));
(void)({ const Value t80347 = glue({TX(2404), Value(double(i32((104.0 + (num(u_40561) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_40561) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_40561) * 14.0))) | i32(0.0))), TX(21)}); set(x_40518, NM(25), t80347, SITE(51150)); t80347; });
(void)({ const Value t80348 = x_40518; ({ const Value t80349[] = {Value((a2_40560 + 0.5)), g_40524, Value(((0.085 * num(k_40522)) - 1.0)), Value((0.11 * num(k_40522)))}; invoke(t80348, NM(44), SITE(51151), t80349, uint32_t(4)); }); });
}
} }
(void)({ const Value t80350 = TX(3960); set(x_40518, NM(25), t80350, SITE(51152)); t80350; });
(void)({ const Value t80351 = x_40518; ({ const Value t80352[] = {Value(0.0), g_40524, w_40525, Value(1.0)}; invoke(t80351, NM(44), SITE(51153), t80352, uint32_t(4)); }); });

(void)({ Value t80353 = add(get(P14_40520, NM(126), SITE(51154)), Value(1.0)); f5366(t80353, 0.36, Value(function(w5368, "", 1, {}, 2)), 0.2, MISSING, p_40528, X_40523, g_40524, k_40522); });
(void)({ double t80354 = (num(get(P14_40520, NM(183), SITE(51155))) - 1.1); f5366(Value(t80354), 0.4, Value(function(w5370, "", 1, {}, 2)), 0.2, 1.2, p_40528, X_40523, g_40524, k_40522); });
(void)({ const Value t80355[] = {p_40528, V3_40519, P14_40520, s2_40521}; call(G.burrow_4979, undefined, t80355, uint32_t(4)); });

(void)f5372(TX(3935), Value(function(w5373, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3936), Value(function(w5374, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3937), Value(function(w5376, "", 1, {s2_40521}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3938), Value(function(w5377, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3939), Value(function(w5379, "", 1, {s2_40521}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(620), Value(function(w5380, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3934), Value(function(w5382, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3944), Value(function(w5385, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
Value q2_40536 = f5371(TX(3940), P14_40520);
(void)({ const Value t80356 = p_40528; ({ const Value t80357[] = {({ const Value t80358[] = {add(get(q2_40536, NM(7), SITE(51156)), Value(0.21))}; call(X_40523, undefined, t80358, uint32_t(1)); }), B12_40527, Value(function(w5388, "", 1, {}, 2))}; invoke(t80356, NM(53), SITE(51157), t80357, uint32_t(3)); }); });
(void)f5372(TX(3942), Value(function(w5389, "", 1, {s2_40521}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3943), Value(function(w5390, "", 1, {s2_40521}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3946), Value(function(w5391, "", 1, {}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
(void)f5372(TX(3945), Value(function(w5392, "", 1, {s2_40521}, 2)), p_40528, X_40523, B12_40527, k_40522, P14_40520);
if (truthy(({ const Value t80359 = get(s2_40521, NM(276), SITE(51158)); !truthy(t80359) ? t80359 : f5371(TX(3942), P14_40520); }))) {
(void)({ const Value t80360 = p_40528; ({ const Value t80361[] = {({ const Value t80362[] = {add(get(f5371(TX(3942), P14_40520), NM(7), SITE(51159)), Value(1.06))}; call(X_40523, undefined, t80362, uint32_t(1)); }), Value((num(B12_40527) - (0.03 * num(k_40522)))), Value(function(w5393, "", 1, {}, 2))}; invoke(t80360, NM(53), SITE(51160), t80361, uint32_t(3)); }); });
}
if (!truthy(get(P14_40520, NM(642), SITE(51161)))) {
(void)({ const Value t80363[] = {p_40528, V3_40519, P14_40520, s2_40521}; call(G.parked_4980, undefined, t80363, uint32_t(4)); });
}
(void)({ const Value t80364[] = {p_40528, V3_40519, P14_40520, s2_40521}; call(G.cups_4978, undefined, t80364, uint32_t(4)); });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// function 158100
Value w5396(const Call& c) { (void)c;   const Value d_40633 = c.fn->held_()[0];  Value q2_40640 = c[0]; 
return Value(double(i32((num(q2_40640) * (0.2 + (0.8 * num(d_40633))))) | i32(0.0)));
}
// function 161546
Value w5777(const Call& c) { (void)c;   const Value w_41878 = c.fn->held_()[0]; const Value G16_41876 = c.fn->held_()[1]; const Value n3_41877 = c.fn->held_()[2]; const Value c2_41875 = c.fn->held_()[3];  Value p2_41897 = c[0]; 
(void)({ const Value t83710 = p2_41897; ({ const Value t83711[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83710, NM(315), SITE(53068), t83711, uint32_t(3)); }); });
(void)({ const Value t83712 = p2_41897; ({ const Value t83713[] = {Value(0.0), get(w_41878, NM(126), SITE(53069)), Value(function(w5778, "", 1, {G16_41876, n3_41877, c2_41875}, 2))}; invoke(t83712, NM(431), SITE(53070), t83713, uint32_t(3)); }); });
return undefined;
}
// seeded2 162643
Value f5872(double s2_42283_p) { Box* s2_42283 = box(Value(s2_42283_p)); 
return Value(function(w5873, "", 0, {Value(reinterpret_cast<uint64_t>(s2_42283), 0)}, 2));
}
// haggle 164298
Value f5894(Value c2_42386, Value d_42387) { Globals& G = *now_; 
const Value t84553 = c2_42386; needObject(t84553); Value P14_42388 = get(t84553, NM(630), SITE(53612)); Value G16_42389 = get(t84553, NM(425), SITE(53613)); Value q2_42390 = ({ Value t84554 = G.SELLERS_5235; element(t84554, get(d_42387, NM(100), SITE(53614))); }); Value a2_42391 = ({ const Value t84555[] = {P14_42388}; call(G.spot4_5237, undefined, t84555, uint32_t(1)); }); double say5_42392 = 2.6; bool shut3_42393 = equal(get(d_42387, NM(75), SITE(53615)), TX(4550)); double len2_42394 = (shut3_42393 ? 9.6 : (equal(get(d_42387, NM(75), SITE(53616)), TX(4551)) ? 7.6 : 6.4)); Value door4_42395 = add(get(P14_42388, NM(128), SITE(53617)), Value(0.1)); Value line8_42396 = ({ Value t84556 = made(SHAPE(1001), {TX(4552), TX(4553), TX(4554), TX(4555)}); element(t84556, get(d_42387, NM(75), SITE(53618))); }); Value s2_42397 = ({ const Value t84557[] = {get(q2_42390, NM(907), SITE(53619)), add(a2_42391, Value(1.0))}; construct(G.Way2_4924, t84557, uint32_t(2)); });
(void)({ const Value t84560 = ({ const Value t84558 = s2_42397; ({ const Value t84559[] = {Value((-1.0))}; invoke(t84558, NM(641), SITE(53620), t84559, uint32_t(1)); }); }); ({ const Value t84561[] = {TX(941), Value(say5_42392)}; invoke(t84560, NM(920), SITE(53621), t84561, uint32_t(2)); }); });
if (shut3_42393) {
(void)({ const Value t84566 = ({ const Value t84564 = ({ const Value t84562 = s2_42397; ({ const Value t84563[] = {TX(470), Value(0.9)}; invoke(t84562, NM(920), SITE(53622), t84563, uint32_t(2)); }); }); ({ const Value t84565[] = {door4_42395, Value(1.7)}; invoke(t84564, NM(916), SITE(53623), t84565, uint32_t(2)); }); }); ({ const Value t84567[] = {Value(1.0)}; invoke(t84566, NM(75), SITE(53624), t84567, uint32_t(1)); }); });
} else {
(void)({ const Value t84570 = ({ const Value t84568 = s2_42397; ({ const Value t84569[] = {(equal(get(d_42387, NM(75), SITE(53626)), TX(4556)) ? TX(792) : (equal(get(d_42387, NM(75), SITE(53625)), TX(4551)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42387, NM(75), SITE(53627)), TX(4551)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84568, NM(920), SITE(53628), t84569, uint32_t(3)); }); }); invoke(t84570, NM(75), SITE(53629), nullptr, uint32_t(0)); });
}
Value in__42398 = get(s2_42397, NM(122), SITE(53630)); Value y_42399 = G.man_6843;
return made(SHAPE(916), {Value(len2_42394), ({ const Value t84571[] = {P14_42388, G16_42389}; call(G.look5_5238, undefined, t84571, uint32_t(2)); }), listed({listed({Value((shut3_42393 ? (say5_42392 + 0.1) : say5_42392)), get(q2_42390, NM(907), SITE(53631)), line8_42396})}), ({ Arr* t84572 = array(2); t84572->push(listed({Value(0.1), TX(4392), Value(0.0), Value(0.5), Value(len2_42394)})); spread(t84572, (shut3_42393 ? listed({listed({add(in__42398, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42398, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84572}; }), Value(function(w5895, "at", 1, {y_42399, a2_42391, Value(say5_42392), d_42387, Value(shut3_42393), in__42398, q2_42390, c2_42386, G16_42389, s2_42397, P14_42388}, 0))});
}
// function 164823
Value w5974(const Call& c) { (void)c;   const Value f3_42677 = c.fn->held_()[0];  Value c3_42680 = c[0]; 
return Value(({ Value t85057 = get(c3_42680, NM(110), SITE(54026)); equal(t85057, get(get(f3_42677, NM(217), SITE(54027)), NM(110), SITE(54028))); }));
}
// function 172585
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     Value v_42894 = c[0]; Value n3_42895 = c[1]; 
return ({ const Value t85662 = G.host3_5560; ({ const Value t85663[] = {TX(2725), made(SHAPE(1048), {add(Value(40.0), n3_42895), v_42894})}; invoke(t85662, NM(2313), SITE(54528), t85663, uint32_t(2)); }); });
}
// restage 173103
Value f6042() { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1781), SITE(54889)))) {
{
if (truthy(({ Value t85972; t85972 = ({ const Value t85973 = get(G.S36_5579, NM(336), SITE(54890)); if (t85973.none()) goto L85971; get(t85973, NM(329), SITE(54891)); }); L85971: t85972; }))) {
(void)f6066(TX(4795), undefined);
}
return undefined;
}
}
(void)({ Value t85976 = G.S36_5579; ({ const double t85975 = ({ const double t85974 = 0.0; set(G.S36_5579, NM(1860), Value(t85974), SITE(54892)); t85974; }); set(t85976, NM(535), Value(t85975), SITE(54893)); t85975; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
Value t_42975 = get(G.host3_5560, NM(937), SITE(54894)); bool dead2_42976 = less(get(t_42975, NM(1834), SITE(54895)), Value(0.0), 2);
(void)({ const Value t85977 = G.host3_5560; ({ const Value t85978[] = {TX(4796)}; invoke(t85977, NM(2313), SITE(54896), t85978, uint32_t(1)); }); });
if ((less(get(get(G.S36_5579, NM(2323), SITE(54897)), NM(2324), SITE(54898)), Value(2.0), 0) && (((less(get(t_42975, NM(1834), SITE(54899)), Value(100.0), 0) || less(get(t_42975, NM(1841), SITE(54900)), Value(100.0), 0)) || less(get(t_42975, NM(1693), SITE(54901)), Value(100.0), 0)) || less(get(t_42975, NM(1915), SITE(54902)), Value(0.0), 1)))) {
{
(void)f6022();
if ((equal(get(get(G.S36_5579, NM(2323), SITE(54903)), NM(2324), SITE(54904)), Value(0.0)) && dead2_42976)) {
(void)({ const Value t85979 = G.host3_5560; ({ const Value t85980[] = {TX(3170), made(SHAPE(1049), {Value(false)})}; invoke(t85979, NM(2313), SITE(54905), t85980, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5579, NM(2323), SITE(54906)), NM(2324), SITE(54907)), Value(0.0)) && !dead2_42976) && equal(get(t_42975, NM(1753), SITE(54908)), Value(5.0))) && !less(get(t_42975, NM(1392), SITE(54909)), Value(0.0), 1))) {
(void)({ const Value t85981 = G.host3_5560; ({ const Value t85982[] = {TX(3170), made(SHAPE(1049), {Value(false)})}; invoke(t85981, NM(2313), SITE(54910), t85982, uint32_t(2)); }); });
}
(void)f6031();
if (({ ({ Value t85985 = G.S36_5579; ({ const Value t85984 = add(({ const Value t85983 = get(G.S36_5579, NM(1447), SITE(54911)); truthy(t85983) ? t85983 : Value(0.0); }), Value(1.0)); set(t85985, NM(1447), t85984, SITE(54912)); t85984; }); }); ((Jmod(num(get(G.S36_5579, NM(1447), SITE(54913))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85987; t85987 = ({ const Value t85988 = get(G.S36_5579, NM(2339), SITE(54914)); if (t85988.none()) goto L85986; get(t85988, NM(110), SITE(54915)); }); L85986: t85987; }), null) && ({ Value t85989 = get(get(G.S36_5579, NM(2339), SITE(54916)), NM(110), SITE(54917)); !equal(t85989, get(G.S36_5579, NM(110), SITE(54918))); }))) {
{
(void)({ const Value t85990 = G.pa_5561; ({ const Value t85991[] = {Value(1.0), Value(0.4), TX(26), add(TX(2518), ({ const Value t85992[] = {get(G.S36_5579, NM(110), SITE(54919))}; call(G.engineOf_88, undefined, t85992, uint32_t(1)); }))}; invoke(t85990, NM(965), SITE(54920), t85991, uint32_t(4)); }); });
(void)({ const Value t85993 = G.pa_5561; ({ const Value t85994[] = {Value(1.0), Value(0.3), TX(4797), add(TX(2518), ({ const Value t85995[] = {get(get(G.S36_5579, NM(2339), SITE(54921)), NM(110), SITE(54922))}; call(G.engineOf_88, undefined, t85995, uint32_t(1)); }))}; invoke(t85993, NM(965), SITE(54923), t85994, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t85998 = Jmod(num(get(G.S36_5579, NM(1447), SITE(54924))), 2.0); !truthy(t85998) ? Value(t85998) : ({ const Value t85996 = G.pa_5561; ({ const Value t85997[] = {add(TX(4798), get(G.S36_5579, NM(110), SITE(54925)))}; invoke(t85996, NM(57), SITE(54926), t85997, uint32_t(1)); }); }); }))) {
(void)({ const Value t85999 = G.pa_5561; ({ const Value t86000[] = {Value(1.0), Value(0.4), add(TX(4798), get(G.S36_5579, NM(110), SITE(54927)))}; invoke(t85999, NM(965), SITE(54928), t86000, uint32_t(3)); }); });
} else {
(void)({ const Value t86001 = G.pa_5561; ({ const Value t86002[] = {Value(1.0), Value(0.4), TX(26), add(TX(2518), ({ const Value t86003[] = {get(G.S36_5579, NM(110), SITE(54929))}; call(G.engineOf_88, undefined, t86003, uint32_t(1)); }))}; invoke(t86001, NM(965), SITE(54930), t86002, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6042(const Call& c) { (void)c;  return Value(f6042()); }
// wander 175439
Value f6087(Value t_43143, double dt_43144) { Globals& G = *now_; 
for (Walk t87096(({ const Value t87097 = G.venue_5824; ({ const Value t87098[] = {t_43143, Value(dt_43144), made(SHAPE(1067), {get(get(get(G.S36_5579, NM(928), SITE(56168)), NM(1430), SITE(56169)), NM(1701), SITE(56170)), Value((equal(get(G.S36_5579, NM(322), SITE(56171)), TX(38)) && less(get(t_43143, NM(2317), SITE(56172)), Value(0.0), 1))), Value(function(w6088, "send", 2, {}, 2))})}; invoke(t87097, NM(2408), SITE(56173), t87098, uint32_t(3)); }); })); t87096.next();) { Value n3_43147 = t87096.now();
{
Value a2_43148 = ({ Value t87100; t87100 = ({ const Value t87101 = get(get(G.venue_5824, NM(1033), SITE(56174)), NM(1971), SITE(56175)); if (t87101.none()) goto L87099; get(t87101, NM(64), SITE(56176)); }); L87099: t87100; });
if (equal(n3_43147, TX(919))) {
(void)({ const Value t87102 = G.pa_5561; ({ const Value t87103[] = {Value(1.0), TX(919)}; invoke(t87102, NM(965), SITE(56177), t87103, uint32_t(2)); }); });
} else {
if (equal(n3_43147, TX(1596))) {
(void)({ const Value t87104 = G.pa_5561; ({ const Value t87105[] = {Value(1.0), TX(1596)}; invoke(t87104, NM(965), SITE(56178), t87105, uint32_t(2)); }); });
} else {
(void)({ const Value t87106 = G.pa_5561; ({ const Value t87107[] = {Value((equal(n3_43147, TX(120)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t87110 = (equal(n3_43147, TX(120)) ? TX(120) : a2_43148); !truthy(t87110) ? t87110 : ({ const Value t87108 = G.pa_5561; ({ const Value t87109[] = {(equal(n3_43147, TX(120)) ? TX(120) : a2_43148)}; invoke(t87108, NM(57), SITE(56179), t87109, uint32_t(1)); }); }); })) ? (equal(n3_43147, TX(120)) ? TX(120) : a2_43148) : TX(5008))}; invoke(t87106, NM(965), SITE(56180), t87107, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// constructor 681
Value w6193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43404 = c[0]; 
(void)({ const Value t88001 = ({ const Value t88000[] = {el2_43404}; construct(G.Surface_48, t88000, uint32_t(1)); }); set(self, NM(77), t88001, SITE(57120)); t88001; });
(void)({ const Value t88002 = null; set(self, NM(2309), t88002, SITE(57121)); t88002; });
(void)({ const Value t88003 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(757), t88003, SITE(57122)); t88003; });
return self;
}
// function 2305
Value w6355(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44385 = c.fn->held_()[1]; const Value W8_44388 = c.fn->held_()[2];  const Value t90395 = listOf(c[0]); Value x_44394 = element(t90395, 0.0); Value y_44395 = element(t90395, 1.0); Value i_44396 = c[1]; 
double r_44397 = (less(i_44396, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44398 = 0.0;
for (; (k_44398 <= 4.0); (k_44398 = (k_44398 + 1.0))) {
{
Value a2_44399 = ({ const Value t90397[] = {Value(((-60.0) + (k_44398 * 30.0)))}; call(clk2_43682, undefined, t90397, uint32_t(1)); }); double c2_44400 = std::cos(num(a2_44399)); double s2_44401 = std::sin(num(a2_44399));
(void)({ const Value t90398 = p_44385; ({ const Value t90399[] = {((equal(i_44396, Value(3.0)) ? (k_44398 == 0.0) : (!equal(i_44396, Value(1.0)) && (k_44398 == 4.0))) ? TX(5562) : W8_44388), Value((truthy(Jmod(k_44398, 2.0)) ? 0.9 : 1.6)), add(x_44394, Value((c2_44400 * r_44397))), add(add(y_44395, Value(6.0)), Value((s2_44401 * r_44397))), add(x_44394, Value((c2_44400 * (r_44397 - 4.4)))), add(add(y_44395, Value(6.0)), Value((s2_44401 * (r_44397 - 4.4))))}; invoke(t90398, NM(48), SITE(58692), t90399, uint32_t(6)); }); });
}
} }
(void)({ const Value t90400 = p_44385; ({ const Value t90401[] = {element(listed({TX(5120), TX(5122), TX(5127), TX(5124)}), i_44396), x_44394, add(y_44395, Value((less(i_44396, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1119), {Value(4.6), Value(26.0)})}; invoke(t90400, NM(593), SITE(58693), t90401, uint32_t(6)); }); });
return undefined;
}
// live 2913
Value w6409(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value clk2_43682 = c.fn->held_()[3]; const Value clamp52_43684 = c.fn->held_()[4]; const Value SANS3_43696 = c.fn->held_()[5]; const Value SOFT8_43700 = c.fn->held_()[6]; const Value TOP13_43704 = c.fn->held_()[7]; const Value bodyOf3_43694 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_44790 = c[0]; Value S37_44791 = c[1]; Value D9_44792 = c[2]; Value v_44793 = c[3]; 
Value t_44794 = get(v_44793, NM(122), SITE(59220)); Value N8_44795 = TX(5700); Value hub2_44796 = TX(5177);
(void)({ const Value t91340 = listed({({ const Value t91337[] = {t_44794, D9_44792}; call(fuel2_43688, undefined, t91337, uint32_t(2)); }), ({ const Value t91338[] = {t_44794}; call(water5_43687, undefined, t91338, uint32_t(1)); }), ({ const Value t91339[] = {t_44794}; call(oilP2_43685, undefined, t91339, uint32_t(1)); })}); ({ const Value t91341[] = {Value(function(w6410, "", 2, {p_44790, clk2_43682, clamp52_43684, N8_44795, hub2_44796, self}, 2))}; invoke(t91340, NM(21), SITE(59221), t91341, uint32_t(1)); }); });
(void)({ const Value t91345 = listed({listed({TX(5466), ({ const Value t91343 = get(v_44793, NM(101), SITE(59222)); !truthy(t91343) ? t91343 : Value((!truthy(get(t_44794, NM(2317), SITE(59223))) || less(({ const Value t91342 = get(t_44794, NM(2476), SITE(59224)); truthy(t91342) ? t91342 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5191), ({ const Value t91344 = get(v_44793, NM(101), SITE(59225)); !truthy(t91344) ? t91344 : Value(!!truthy(get(t_44794, NM(2517), SITE(59226)))); })}), listed({TX(5466), Value(!!truthy(get(t_44794, NM(549), SITE(59227))))})}); ({ const Value t91346[] = {Value(function(w6411, "", 2, {p_44790}, 2))}; invoke(t91345, NM(21), SITE(59228), t91346, uint32_t(1)); }); });
(void)f6254(p_44790, get(v_44793, NM(897), SITE(59229)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t91347 = p_44790; ({ const Value t91348[] = {get(v_44793, NM(35), SITE(59230)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t91349 = v_44793; ({ const Value t91350[] = {TX(5696), TX(5477)}; invoke(t91349, NM(239), SITE(59231), t91350, uint32_t(2)); }); }), ({ Obj* t91351 = object(2); copyInto(t91351, SANS3_43696); t91351->put(NM(2458), Value(14.0)); Value{t91351}; })}; invoke(t91347, NM(2503), SITE(59232), t91348, uint32_t(6)); }); });
for (Walk t91352(listed({listed({Value((-60.0)), ({ const Value t91354 = p_44790; ({ const Value t91355[] = {S37_44791, get(v_44793, NM(0), SITE(59233))}; invoke(t91354, NM(1383), SITE(59234), t91355, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t91356[] = {Value(((-140.0) + (280.0 * num(f6259(v_44793, f6255(D9_44792, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91356, uint32_t(1)); })})})); t91352.next();) { const Value t91353 = listOf(t91352.now()); Value X_44804 = element(t91353, 0.0); Value w_44805 = element(t91353, 1.0);
{
(void)({ const Value t91357 = p_44790; ({ const Value t91358[] = {X_44804, Value(8.0), w_44805, TX(5200), Value(50.0), Value(3.0), N8_44795, Value(15.0)}; invoke(t91357, NM(549), SITE(59235), t91358, uint32_t(8)); }); });
(void)({ const Value t91359 = p_44790; ({ const Value t91360[] = {X_44804, Value(8.0), Value(11.0), hub2_44796}; invoke(t91359, NM(231), SITE(59236), t91360, uint32_t(4)); }); });
(void)({ const Value t91361 = p_44790; ({ const Value t91362[] = {X_44804, Value(8.0), Value(11.0), Value(0.9), TX(5589)}; invoke(t91361, NM(47), SITE(59237), t91362, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3017
Value w6421(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44858 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value O2_44863 = c.fn->held_()[3]; const Value hub2_44864 = c.fn->held_()[4];  Value f3_44865 = c[0]; Value i_44866 = c[1]; 
const Value t91526 = listOf(element(get(self, NM(1152), SITE(59336)), i_44866)); Value x_44867 = element(t91526, 0.0); Value y_44868 = element(t91526, 1.0);
(void)({ const Value t91527 = p_44858; ({ const Value t91528[] = {x_44867, add(y_44868, Value(9.0)), ({ const Value t91529[] = {Value(((-58.0) + (116.0 * num(({ const Value t91530[] = {f3_44865, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91530, uint32_t(3)); })))))}; call(clk2_43682, undefined, t91529, uint32_t(1)); }), TX(5171), Value(21.0), Value(3.0), O2_44863, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91527, NM(549), SITE(59337), t91528, uint32_t(9)); }); });
(void)({ const Value t91531 = p_44858; ({ const Value t91532[] = {x_44867, add(y_44868, Value(9.0)), Value(5.0), hub2_44864}; invoke(t91531, NM(231), SITE(59338), t91532, uint32_t(4)); }); });
return undefined;
}
// function 3792
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44994 = c.fn->held_()[0];  Value k_44995 = c[0]; 
return Value(equal(get(element(G.DOOMED_91, k_44995), NM(927), SITE(59495)), place9_44994));
}
// mix 3799
Value w6446(const Call& c) { (void)c;     Value a2_45000 = c[0]; Value b_45001 = c[1]; Value f3_45002 = c[2]; 
return add(a2_45000, Value(((num(b_45001) - num(a2_45000)) * num(f3_45002))));
}
// function 4416
Value w6515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45466 = c[0]; 
return ({ const Value t92583 = self; ({ const Value t92584[] = {q2_45466}; invoke(t92583, NM(128), SITE(60027), t92584, uint32_t(1)); }); });
}
// side7 5330
Value f6601(double x02_45873, double y02_45874, double x12_45875, double y12_45876, double n3_45877, Value edge5_45869, Box* s2_45867) { Globals& G = *now_; 
{ double i_45878 = 0.0;
for (; (i_45878 < n3_45877); (i_45878 = (i_45878 + 1.0))) {
(void)({ const Value t94047 = edge5_45869; ({ const Value t94048[] = {({ Value t94050 = ({ const Value t94049[] = {Value(x02_45873), Value(x12_45875), Value((i_45878 / n3_45877))}; call(G.mix_98, undefined, t94049, uint32_t(3)); }); add(t94050, Value((f6600(s2_45867) * 5.0))); }), ({ Value t94052 = ({ const Value t94051[] = {Value(y02_45874), Value(y12_45876), Value((i_45878 / n3_45877))}; call(G.mix_98, undefined, t94051, uint32_t(3)); }); add(t94052, Value((f6600(s2_45867) * 5.0))); })}; invoke(t94047, NM(2), SITE(60937), t94048, uint32_t(2)); }); });
} }
return undefined;
}
// P 5941
Value w6658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46153 = c[0]; Value f3_46154 = c[1]; 
return listed({Value((num(m3_46153) * num(({ const Value t94870[] = {Value(92.0), Value(26.0), f3_46154}; call(G.mix_98, undefined, t94870, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46154))))});
}
// on 7112
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46752 = c[0]; Value v_46753 = c[1]; Value t_46754 = c[2]; Value c2_46755 = c[3]; Value D9_46756 = c[4]; 
double n3_46757 = 40.0; double L3_46760 = (({ Value t96327 = get(v_46753, NM(0), SITE(62742)); (num(t96327) / num(get(v_46753, NM(288), SITE(62743)))); }) * n3_46757); double R3_46761 = (({ Value t96328 = get(v_46753, NM(1095), SITE(62744)); (num(t96328) / num(get(v_46753, NM(288), SITE(62745)))); }) * n3_46757);
{ double i_46765 = 0.0;
for (; (i_46765 < n3_46757); (i_46765 = (i_46765 + 1.0))) {
{
Value h4_46766 = f6789((i_46765 + 0.5));
(void)({ const Value t96330 = p_46752; ({ const Value t96331[] = {Value(f6788(i_46765, n3_46757)), Value(((-3.6) - num(h4_46766))), Value(((26.4 / n3_46757) * 0.8)), h4_46766, ((i_46765 < L3_46760) ? ((i_46765 >= R3_46761) ? TX(5495) : TX(6352)) : ((i_46765 >= R3_46761) ? TX(6353) : TX(6354)))}; invoke(t96330, NM(214), SITE(62746), t96331, uint32_t(5)); }); });
}
} }
double s2_46762 = std::ceil((num(get(v_46753, NM(288), SITE(62747))) / 8000.0));
{ double i_46767 = 0.0;
for (; ({ double t96333 = i_46767; (t96333 <= (num(get(v_46753, NM(288), SITE(62748))) / 1000.0)); }); (void)(i_46767 = (i_46767 + s2_46762))) {
(void)({ const Value t96334 = p_46752; ({ const Value t96335[] = {Value(i_46767), Value(f6788((({ double t96336 = i_46767; (t96336 / (num(get(v_46753, NM(288), SITE(62749))) / 1000.0)); }) * n3_46757), n3_46757)), Value((-2.4)), Value(1.1), (({ double t96337 = (i_46767 * 1000.0); less(Value(t96337), get(v_46753, NM(1095), SITE(62750)), 3); }) ? TX(6355) : TX(6356)), G.LEAN_163}; invoke(t96334, NM(2435), SITE(62751), t96335, uint32_t(6)); }); });
} }
(void)({ const Value t96338 = p_46752; ({ const Value t96339[] = {get(v_46753, NM(897), SITE(62752)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_163}; invoke(t96338, NM(2435), SITE(62753), t96339, uint32_t(6)); }); });
(void)({ const Value t96340 = p_46752; ({ const Value t96341[] = {get(G.U_21, NM(115), SITE(62754)), Value((-2.6)), Value(6.2), Value(1.2), TX(6357)}; invoke(t96340, NM(2549), SITE(62755), t96341, uint32_t(5)); }); });
(void)({ const Value t96342 = p_46752; ({ const Value t96343[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46753, NM(35), SITE(62756)), TX(17)) ? TX(6358) : TX(6359))}; invoke(t96342, NM(82), SITE(62757), t96343, uint32_t(6)); }); });
(void)({ const Value t96344 = p_46752; ({ const Value t96345[] = {get(v_46753, NM(35), SITE(62758)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1081), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96344, NM(2435), SITE(62759), t96345, uint32_t(6)); }); });
(void)({ const Value t96346 = p_46752; ({ const Value t96347[] = {TX(5608), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46753, NM(1469), SITE(62760)), Value(112.0), 1) ? TX(6337) : TX(6357))}; invoke(t96346, NM(1500), SITE(62761), t96347, uint32_t(5)); }); });
(void)({ const Value t96348 = p_46752; ({ const Value t96349[] = {Value(Jround(num(({ const Value t96350 = G.U_21; ({ const Value t96351[] = {TX(4958), get(v_46753, NM(1469), SITE(62762))}; invoke(t96350, NM(302), SITE(62763), t96351, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6360)}; invoke(t96348, NM(2435), SITE(62764), t96349, uint32_t(5)); }); });
(void)({ const Value t96352 = p_46752; ({ const Value t96353[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46753, NM(441), SITE(62765)), Value(0.12), 0) ? TX(6338) : TX(6357))}; invoke(t96352, NM(1500), SITE(62766), t96353, uint32_t(5)); }); });
(void)({ const Value t96354[] = {p_46752, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46753, NM(441), SITE(62767)), TX(6360)}; call(G.bar_174, undefined, t96354, uint32_t(7)); });
return undefined;
}
// step 7813
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47178 = c[0]; Value dt_47179 = c[1]; 
Value on13_47180 = ({ const Value t97219[] = {t_47178}; call(G.lit_194, undefined, t97219, uint32_t(1)); });
if (truthy(get(self, NM(1271), SITE(63568)))) {
{
(void)({ const Value t97220 = on13_47180; set(self, NM(101), t97220, SITE(63569)); t97220; });
}
} else {
if (truthy(({ const Value t97221 = on13_47180; !truthy(t97221) ? t97221 : Value(!truthy(get(self, NM(101), SITE(63570)))); }))) {
(void)({ const double t97222 = 1.5; set(self, NM(605), Value(t97222), SITE(63571)); t97222; });
}
}
(void)({ const Value t97223 = on13_47180; set(self, NM(101), t97223, SITE(63572)); t97223; });
if (less(get(self, NM(605), SITE(63573)), Value(0.0), 1)) {
(void)({ const Value t97224 = self; const Value t97226 = get(t97224, NM(605), SITE(63574)); const double t97227 = (num(t97226) - num(dt_47179)); set(t97224, NM(605), Value(t97227), SITE(63575)); t97227; });
}
double sw_47181 = (less(get(self, NM(605), SITE(63577)), Value(0.3), 1) ? std::sin((num(({ const Value t97228[] = {Value(((1.5 - num(get(self, NM(605), SITE(63576)))) / 1.2))}; call(G.clamp3_148, undefined, t97228, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47182 = ({ const Value t97229 = get(self, NM(1271), SITE(63578)); truthy(t97229) ? t97229 : Value(less(dt_47179, Value(0.3), 1)); });
(void)({ const double t97230 = 0.0; set(self, NM(1271), Value(t97230), SITE(63579)); t97230; });
(void)({ const Value t97231 = self; const Value t97233 = get(t97231, NM(80), SITE(63580)); const Value t97234 = add(t97233, Value(((std::fabs(num(({ const Value t97235 = get(t_47178, NM(1824), SITE(63581)); truthy(t97235) ? t97235 : Value(0.0); }))) * num(dt_47179)) / 3600.0))); set(t97231, NM(80), t97234, SITE(63582)); t97234; });
Value v_47183 = get(self, NM(167), SITE(63583));
for (Walk t97236(get(self, NM(171), SITE(63584))); t97236.next();) { Value c2_47186 = t97236.now();
{
if (!truthy(get(c2_47186, NM(167), SITE(63585)))) {
continue;
}
if (truthy(get(c2_47186, NM(1956), SITE(63586)))) {
{
bool wheel5_47187 = (equal(get(c2_47186, NM(135), SITE(63587)), TX(5097)) && equal(get(c2_47186, NM(2499), SITE(63588)), TX(5115)));
Value aim2_47188 = (truthy(({ const Value t97239 = on13_47180; truthy(t97239) ? t97239 : Value(wheel5_47187); })) ? ({ const Value t97237 = c2_47186; ({ const Value t97238[] = {t_47178}; invoke(t97237, NM(167), SITE(63589), t97238, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97240 = get(c2_47186, NM(605), SITE(63590)); !truthy(t97240) ? t97240 : Value(sw_47181); }))) {
(void)(aim2_47188 = Value(({ Value t97241 = aim2_47188; Jmax(num(t97241), (sw_47181 * num(get(c2_47186, NM(621), SITE(63591))))); })));
}
(void)(aim2_47188 = Value(({ Value t97242 = aim2_47188; Jmin(num(t97242), (num(get(c2_47186, NM(621), SITE(63592))) * 1.02)); })));
if (truthy(quick2_47182)) {
{
(void)({ const Value t97243 = aim2_47188; set(c2_47186, NM(2551), t97243, SITE(63593)); t97243; });
(void)({ const double t97244 = 0.0; set(c2_47186, NM(981), Value(t97244), SITE(63594)); t97244; });
}
} else {
{
const Value t97247 = listOf(({ const Value t97246 = ({ Value t97245 = G.MOVE2_166; element(t97245, get(c2_47186, NM(2499), SITE(63595))); }); truthy(t97246) ? t97246 : get(G.MOVE2_166, NM(414), SITE(63596)); })); Value q2_47189 = element(t97247, 0.0); Value z_47190 = element(t97247, 1.0); double m3_47191 = std::ceil((Jmin(num(dt_47179), 0.1) / 0.008)); double e_47192 = (Jmin(num(dt_47179), 0.1) / m3_47191);
{ double i_47193 = 0.0;
for (; (i_47193 < m3_47191); (i_47193 = (i_47193 + 1.0))) {
{
(void)({ const Value t97249 = c2_47186; const Value t97251 = get(t97249, NM(981), SITE(63597)); const Value t97252 = add(t97251, Value((({ double t97256 = ({ double t97254 = (num(q2_47189) * num(q2_47189)); (t97254 * ({ Value t97253 = aim2_47188; (num(t97253) - num(get(c2_47186, NM(2551), SITE(63598)))); })); }); (t97256 - ({ double t97255 = ((2.0 * num(z_47190)) * num(q2_47189)); (t97255 * num(get(c2_47186, NM(981), SITE(63599)))); })); }) * e_47192))); set(t97249, NM(981), t97252, SITE(63600)); t97252; });
(void)({ const Value t97257 = c2_47186; const Value t97259 = get(t97257, NM(2551), SITE(63601)); const Value t97260 = add(t97259, Value((num(get(c2_47186, NM(981), SITE(63602))) * e_47192))); set(t97257, NM(2551), t97260, SITE(63603)); t97260; });
}
} }
if (!(std::fabs(num(get(c2_47186, NM(2551), SITE(63604)))) < 1000000.0)) {
{
(void)({ const Value t97261 = aim2_47188; set(c2_47186, NM(2551), t97261, SITE(63605)); t97261; });
(void)({ const double t97262 = 0.0; set(c2_47186, NM(981), Value(t97262), SITE(63606)); t97262; });
}
}
}
}
}
} else {
{
Value aim2_47194 = (truthy(on13_47180) ? ({ const Value t97263[] = {({ const Value t97264 = c2_47186; ({ const Value t97265[] = {t_47178, get(self, NM(2206), SITE(63607))}; invoke(t97264, NM(167), SITE(63608), t97265, uint32_t(2)); }); }), element(get(c2_47186, NM(77), SITE(63609)), 0.0), element(get(c2_47186, NM(77), SITE(63610)), 1.0)}; call(G.clamp3_148, undefined, t97263, uint32_t(3)); }) : ({ const Value t97266 = get(c2_47186, NM(458), SITE(63611)); !t97266.none() ? t97266 : element(get(c2_47186, NM(77), SITE(63612)), 0.0); }));
if (truthy(({ const Value t97267 = get(c2_47186, NM(605), SITE(63613)); !truthy(t97267) ? t97267 : Value(sw_47181); }))) {
(void)(aim2_47194 = Value(({ Value t97269 = aim2_47194; Jmax(num(t97269), num(({ const Value t97268[] = {element(get(c2_47186, NM(77), SITE(63614)), 0.0), element(get(c2_47186, NM(77), SITE(63615)), 1.0), Value(sw_47181)}; call(G.mix2_149, undefined, t97268, uint32_t(3)); }))); })));
}
(void)({ const Value t97273 = (truthy(quick2_47182) ? aim2_47194 : ({ Value t97272 = get(c2_47186, NM(2551), SITE(63616)); add(t97272, Value(({ double t97271 = ({ Value t97270 = aim2_47194; (num(t97270) - num(get(c2_47186, NM(2551), SITE(63617)))); }); (t97271 * Jmin(1.0, (num(dt_47179) * num(get(c2_47186, NM(551), SITE(63618)))))); }))); })); set(c2_47186, NM(2551), t97273, SITE(63619)); t97273; });
}
}
}
}
double f3_47184 = (truthy(quick2_47182) ? 1.0 : Jmin(1.0, (num(dt_47179) * 14.0)));
(void)({ const Value t97274 = v_47183; const Value t97276 = get(t97274, NM(0), SITE(63620)); const Value t97277 = add(t97276, Value((({ Value t97279 = ({ const Value t97278 = get(t_47178, NM(0), SITE(63621)); truthy(t97278) ? t97278 : Value(0.0); }); (num(t97279) - num(get(v_47183, NM(0), SITE(63622)))); }) * f3_47184))); set(t97274, NM(0), t97277, SITE(63623)); t97277; });
double s2_47185 = ({ double t97281 = std::fabs(num(({ const Value t97280 = get(t_47178, NM(1824), SITE(63624)); truthy(t97280) ? t97280 : Value(0.0); }))); (t97281 * num(get(G.U_21, NM(135), SITE(63625)))); });
if ((std::fabs((s2_47185 - num(get(v_47183, NM(897), SITE(63626))))) > 0.62)) {
(void)({ const double t97282 = Jround(s2_47185); set(v_47183, NM(897), Value(t97282), SITE(63627)); t97282; });
}
(void)({ const Value t97283 = (equal(get(t_47178, NM(35), SITE(63630)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47178, NM(35), SITE(63629))) ? TX(17) : Value(toStr(get(t_47178, NM(35), SITE(63628)))))); set(v_47183, NM(35), t97283, SITE(63631)); t97283; });
(void)({ const Value t97285 = ({ const Value t97284 = get(t_47178, NM(2510), SITE(63632)); !t97284.none() ? t97284 : Value(20.0); }); set(v_47183, NM(1469), t97285, SITE(63633)); t97285; });
(void)({ const Value t97287 = ({ const Value t97286 = get(t_47178, NM(2318), SITE(63634)); !t97286.none() ? t97286 : Value(20.0); }); set(v_47183, NM(2318), t97287, SITE(63635)); t97287; });
(void)({ const Value t97289 = ({ const Value t97288 = get(t_47178, NM(1908), SITE(63636)); truthy(t97288) ? t97288 : Value(0.0); }); set(v_47183, NM(1908), t97289, SITE(63637)); t97289; });
(void)({ const Value t97293 = ({ const Value t97290[] = {({ const Value t97291 = get(G.KIND_165, NM(441), SITE(63638)); ({ const Value t97292[] = {t_47178, get(self, NM(2206), SITE(63639))}; invoke(t97291, NM(167), SITE(63640), t97292, uint32_t(2)); }); })}; call(G.clamp3_148, undefined, t97290, uint32_t(1)); }); set(v_47183, NM(441), t97293, SITE(63641)); t97293; });
(void)({ const Value t97294 = get(self, NM(1095), SITE(63642)); set(v_47183, NM(1095), t97294, SITE(63643)); t97294; });
(void)({ const Value t97295 = get(self, NM(13), SITE(63644)); set(v_47183, NM(288), t97295, SITE(63645)); t97295; });
(void)({ const double t97296 = (less(get(G.U_21, NM(135), SITE(63646)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47183, NM(2548), Value(t97296), SITE(63647)); t97296; });
(void)({ const Value t97297 = (less(get(t_47178, NM(2390), SITE(63650)), Value(0.0), 1) ? get(t_47178, NM(2390), SITE(63648)) : Value((num(get(self, NM(1095), SITE(63649))) * 0.985))); set(v_47183, NM(2001), t97297, SITE(63651)); t97297; });
return undefined;
}
// reel 7967
Value w6881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47242 = c[0]; Value c2_47243 = c[1]; 
Value q2_47244 = get(c2_47243, NM(2558), SITE(63826)); Value s2_47245 = ({ const Value t97454 = Value(toStr(Value(Jmod(std::floor((({ Value t97453 = get(self, NM(80), SITE(63827)); (num(t97453) * num(get(G.U_21, NM(135), SITE(63828)))); }) * 10.0)), 10000.0)))); ({ const Value t97455[] = {Value(4.0), TX(10)}; invoke(t97454, NM(985), SITE(63829), t97455, uint32_t(2)); }); }); double w_47246 = (num(get(q2_47244, NM(182), SITE(63830))) * 0.92); double X_47247 = (num(get(c2_47243, NM(7), SITE(63831))) - (w_47246 * 2.0));
(void)({ const Value t97456 = p_47242; ({ const Value t97457[] = {Value((X_47247 - (w_47246 * 0.12))), Value(({ Value t97458 = get(q2_47244, NM(8), SITE(63832)); (num(t97458) - (num(get(q2_47244, NM(182), SITE(63833))) * 0.72)); })), Value((w_47246 * 4.24)), Value((num(get(q2_47244, NM(182), SITE(63834))) * 1.44)), element(get(q2_47244, NM(173), SITE(63835)), 0.0)}; invoke(t97456, NM(214), SITE(63836), t97457, uint32_t(5)); }); });
(void)({ const Value t97459 = p_47242; ({ const Value t97460[] = {Value((X_47247 + (w_47246 * 3.0))), Value(({ Value t97461 = get(q2_47244, NM(8), SITE(63837)); (num(t97461) - (num(get(q2_47244, NM(182), SITE(63838))) * 0.72)); })), Value((w_47246 * 1.1)), Value((num(get(q2_47244, NM(182), SITE(63839))) * 1.44)), element(get(q2_47244, NM(173), SITE(63840)), 2.0)}; invoke(t97459, NM(214), SITE(63841), t97460, uint32_t(5)); }); });
{ double i_47248 = 0.0;
for (; (i_47248 < 4.0); (i_47248 = (i_47248 + 1.0))) {
(void)({ const Value t97463 = p_47242; ({ const Value t97464[] = {element(s2_47245, i_47248), Value((X_47247 + (w_47246 * (i_47248 + 0.5)))), get(q2_47244, NM(8), SITE(63842)), get(q2_47244, NM(182), SITE(63843)), element(get(q2_47244, NM(173), SITE(63844)), 1.0), G.DIN2_159}; invoke(t97463, NM(2435), SITE(63845), t97464, uint32_t(6)); }); });
} }
return undefined;
}
// open11 8986
Value w7005(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47720 = c.fn->held_()[0];  Value X_47757 = c[0]; 
return ({ const Value t98796 = self; ({ const Value t98797[] = {K_47720, X_47757}; invoke(t98796, NM(371), SITE(64983), t98797, uint32_t(2)); }); });
}
// isTrain 9554
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value i_47954 = c[0]; 
return Value(!!truthy(({ Value t99037 = G.KINDS2_334; element(t99037, get(i_47954, NM(85), SITE(65198))); })));
}
// transform 11015
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48198 = c[0]; Value b_48199 = c[1]; Value d_48200 = c[2]; Value e_48201 = c[3]; Value x_48202 = c[4]; Value y_48203 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)(G.kx_414 = Value((num(G.kx_414) * Jhypot(num(a2_48198), num(b_48199)))));
(void)(G.ky_415 = Value((num(G.ky_415) * Jhypot(num(d_48200), num(e_48201)))));
(void)({ const Value t99361 = get(G.P2_404, NM(1496), SITE(65392)); ({ const Value t99362[] = {self, a2_48198, b_48199, d_48200, e_48201, x_48202, y_48203}; invoke(t99361, NM(226), SITE(65393), t99362, uint32_t(7)); }); });
return undefined;
}
// whiteship 11763
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48461 = c[0]; Value i_48462 = c[1]; Value T4_48463 = c[2]; 
const Value t99945 = T4_48463; needObject(t99945); Value r_48464 = get(t99945, NM(126), SITE(65852)); Value R3_48465 = ({ const Value t99946[] = {K_48461}; call(G.river_467, undefined, t99946, uint32_t(1)); });
if (!truthy(R3_48465)) {
return undefined;
}
double dir_48466 = (less(({ const Value t99947[] = {Value(2.0)}; call(r_48464, undefined, t99947, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48467 = ({ Value t99950 = get(i_48462, NM(77), SITE(65853)); add(t99950, ({ const Value t99948[] = {K_48461, Value(480.0), Value(4.4), ({ const Value t99949[] = {Value(3.0)}; call(r_48464, undefined, t99949, uint32_t(1)); }), Value(dir_48466)}; call(G.run2_468, undefined, t99948, uint32_t(5)); })); }); Value z_48468 = get(i_48462, NM(108), SITE(65854)); double m3_48469 = ({ Value t99951 = get(K_48461, NM(181), SITE(65855)); (num(t99951) / num(add(z_48468, get(K_48461, NM(285), SITE(65856))))); }); Value X_48470 = ({ const Value t99952 = K_48461; ({ const Value t99953[] = {x_48467, z_48468}; invoke(t99952, NM(296), SITE(65857), t99953, uint32_t(2)); }); });
if ((less(X_48470, Value((num(get(get(K_48461, NM(82), SITE(65858)), NM(7), SITE(65859))) - (60.0 * m3_48469))), 0) || less(X_48470, add(get(K_48461, NM(300), SITE(65860)), Value((60.0 * m3_48469))), 1))) {
return undefined;
}
Value y_48471 = ({ const Value t99954 = K_48461; ({ const Value t99955[] = {get(R3_48465, NM(422), SITE(65861)), z_48468}; invoke(t99954, NM(297), SITE(65862), t99955, uint32_t(2)); }); }); Value P14_48472 = ({ const Value t99956[] = {K_48461, X_48470, y_48471, Value(m3_48469), get(T4_48463, NM(48), SITE(65863)), Value(dir_48466)}; call(G.pen_463, undefined, t99956, uint32_t(6)); }); Value wh_48473 = ({ const Value t99957 = T4_48463; ({ const Value t99958[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t99957, NM(240), SITE(65864), t99958, uint32_t(1)); }); });
(void)({ const double t99959 = 0.9; set(get(K_48461, NM(128), SITE(65865)), NM(162), Value(t99959), SITE(65866)); t99959; });
(void)({ const Value t99960[] = {K_48461, Value((num(X_48470) - ((dir_48466 * 25.0) * m3_48469))), y_48471, Value(m3_48469), Value(dir_48466), Value(22.0)}; call(G.wake_469, undefined, t99960, uint32_t(6)); });
(void)({ const Value t99961 = P14_48472; ({ const Value t99962[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t99963 = T4_48463; ({ const Value t99964[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t99963, NM(240), SITE(65867), t99964, uint32_t(1)); }); })}; invoke(t99961, NM(245), SITE(65868), t99962, uint32_t(2)); }); });
(void)({ const Value t99965 = P14_48472; ({ const Value t99966[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48473}; invoke(t99965, NM(245), SITE(65869), t99966, uint32_t(2)); }); });
(void)({ const Value t99967 = P14_48472; ({ const Value t99968[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48473}; invoke(t99967, NM(245), SITE(65870), t99968, uint32_t(2)); }); });
{ double a2_48474 = (-22.6);
for (; (a2_48474 < 16.0); (void)(a2_48474 = (a2_48474 + 2.6))) {
(void)({ const Value t99970 = P14_48472; ({ const Value t99971[] = {Value(a2_48474), Value(2.6), Value(2.0), Value(1.1), ({ const Value t99972[] = {K_48461, Value(0.1)}; call(G.pane_464, undefined, t99972, uint32_t(2)); }), Value(false)}; invoke(t99970, NM(82), SITE(65871), t99971, uint32_t(6)); }); });
} }
{ double a2_48475 = (-20.6);
for (; (a2_48475 < 8.0); (void)(a2_48475 = (a2_48475 + 2.6))) {
(void)({ const Value t99974 = P14_48472; ({ const Value t99975[] = {Value(a2_48475), Value(5.1), Value(2.0), Value(1.1), ({ const Value t99976[] = {K_48461, Value(0.1)}; call(G.pane_464, undefined, t99976, uint32_t(2)); }), Value(false)}; invoke(t99974, NM(82), SITE(65872), t99975, uint32_t(6)); }); });
} }
(void)({ const Value t99977 = P14_48472; ({ const Value t99978[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48463, NM(48), SITE(65873)), Value(0.7)}; invoke(t99977, NM(246), SITE(65874), t99978, uint32_t(3)); }); });
{ double e_48476 = 0.0;
for (; (e_48476 < 14.0); (e_48476 = (e_48476 + 1.0))) {
if (((less(({ const Value t99980[] = {Value(10.0), Value(e_48476)}; call(r_48464, undefined, t99980, uint32_t(2)); }), Value(0.7), 0) && ({ Value t99982 = get(get(K_48461, NM(171), SITE(65875)), NM(352), SITE(65876)); less(t99982, Value((1.0 - (5.0 * num(({ const Value t99981[] = {Value(12.0), Value(e_48476)}; call(r_48464, undefined, t99981, uint32_t(2)); }))))), 1); })) && ({ Value t99984 = get(get(K_48461, NM(120), SITE(65877)), NM(103), SITE(65878)); less(t99984, Value((0.05 + (0.1 * num(({ const Value t99983[] = {Value(13.0), Value(e_48476)}; call(r_48464, undefined, t99983, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t99990 = get(K_48461, NM(128), SITE(65880)); ({ const Value t99989 = ({ const Value t99985 = T4_48463; ({ const Value t99986[] = {({ Value t99988 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t99988, double(i32((num(({ const Value t99987[] = {Value(11.0), Value(e_48476)}; call(r_48464, undefined, t99987, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t99985, NM(240), SITE(65879), t99986, uint32_t(1)); }); }); set(t99990, NM(25), t99989, SITE(65881)); t99989; }); });
(void)({ const Value t99991 = get(K_48461, NM(128), SITE(65882)); ({ const Value t99992[] = {({ const Value t99993 = P14_48472; ({ const Value t99994[] = {Value(((-20.5) + (e_48476 * 2.1)))}; invoke(t99993, NM(83), SITE(65883), t99994, uint32_t(1)); }); }), ({ const Value t99995 = P14_48472; ({ const Value t99996[] = {Value(8.0)}; invoke(t99995, NM(241), SITE(65884), t99996, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48469))), Value(Jmax(1.2, (1.1 * m3_48469)))}; invoke(t99991, NM(44), SITE(65885), t99992, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t99997 = P14_48472; ({ const Value t99998[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48473}; invoke(t99997, NM(82), SITE(65886), t99998, uint32_t(5)); }); });
(void)({ const Value t99999[] = {K_48461, Value((num(X_48470) - (25.0 * m3_48469))), add(X_48470, Value((25.0 * m3_48469))), y_48471, Value((1.4 * m3_48469))}; call(G.mirror2_470, undefined, t99999, uint32_t(5)); });
return undefined;
}
// win 12241
Value w7198(const Call& c) { (void)c;     Value P14_48756 = c[0]; Value a2_48757 = c[1]; Value b_48758 = c[2]; Value n3_48759 = c[3]; Value d_48760 = c[4]; Value w_48761 = c[5]; Value h4_48762 = c[6]; Value s2_48763 = c[7]; Value t100630 = c[8]; if (t100630.undef()) t100630 = Value(0.28); Value al_48764 = t100630; 
return ({ const Value t100631 = P14_48756; ({ const Value t100632[] = {a2_48757, b_48758, n3_48759, Value(1.0), d_48760, Value(0.0), w_48761, h4_48762, s2_48763, made(SHAPE(424), {Value(1.0), al_48764})}; invoke(t100631, NM(254), SITE(66342), t100632, uint32_t(10)); }); });
}
// function 12626
Value w7237(const Call& c) { (void)c;   const double k_48948 = num(c.fn->held_()[0]);  Value e_48954 = c[0]; 
return Value((num(e_48954) * Jmin(1.1, (0.3 + (0.72 * k_48948)))));
}
// blocks 12752
Value w7242(const Call& c) { Globals& G = *now_; (void)c;     Value K_48970 = c[0]; Value l_48971 = c[1]; Value T4_48972 = c[2]; 
Value p_48973 = element(l_48971, 0.0); Value P14_48974 = f126(K_48970, made(SHAPE(33), {get(p_48973, NM(7), SITE(66645)), get(p_48973, NM(8), SITE(66646)), get(T4_48972, NM(235), SITE(66647)), ({ const Value t101236[] = {K_48970, get(T4_48972, NM(108), SITE(66648))}; call(G.matAt_511, undefined, t101236, uint32_t(2)); }), get(T4_48972, NM(239), SITE(66649)), get(T4_48972, NM(126), SITE(66650))}), undefined); Value k_48975 = ({ const Value t101237 = T4_48972; ({ const Value t101238[] = {Value(4.0)}; invoke(t101237, NM(126), SITE(66651), t101238, uint32_t(1)); }); }); Value church3_48976 = ({ const bool t101240 = !truthy(get(K_48970, NM(1591), SITE(66652))); !t101240 ? Value(t101240) : ({ const Value t101239[] = {K_48970, get(T4_48972, NM(108), SITE(66653)), get(T4_48972, NM(236), SITE(66654)), Value(104.0)}; call(G.kindAt_503, undefined, t101239, uint32_t(4)); }); });
if (truthy(church3_48976)) {
(void)({ const Value t101241[] = {P14_48974, church3_48976, Value(104.0), get(T4_48972, NM(126), SITE(66655)), Value(double(i32(num(get(T4_48972, NM(236), SITE(66656)))) & i32(511.0)))}; call(G.paintChurch_501, undefined, t101241, uint32_t(5)); });
} else {
if (less(k_48975, Value(0.1), 0)) {
{
(void)({ const Value t101242 = P14_48974; ({ const Value t101243[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101242, NM(82), SITE(66657), t101243, uint32_t(5)); }); });
(void)({ const Value t101244 = P14_48974; ({ const Value t101245[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_48972, NM(236), SITE(66658)))) & i32(511.0))), made(SHAPE(1233), {Value(0.92)})}; invoke(t101244, NM(254), SITE(66659), t101245, uint32_t(10)); }); });
(void)({ const Value t101246 = P14_48974; ({ const Value t101247[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101246, NM(257), SITE(66660), t101247, uint32_t(4)); }); });
}
} else {
{ Box* e_48977 = box(Value(0.0));
for (bool t101248 = false;; t101248 = true) { if (t101248) { e_48977 = box(e_48977->v); (e_48977->v = Value((num(e_48977->v) + 1.0)));
 } if (!less(e_48977->v, Value(4.0), 0)) break;
{
double a2_48979 = (num(e_48977->v) * 24.0); double H6_48980 = (17.0 + (7.0 * num(f7243(1.0, T4_48972, e_48977)))); Value q2_48981 = ({ Value t101249 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101249, double(i32((num(f7243(2.0, T4_48972, e_48977)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101250 = P14_48974; ({ const Value t101251[] = {Value(a2_48979), Value((-3.0)), Value(23.6), Value((H6_48980 + 3.0)), q2_48981}; invoke(t101250, NM(82), SITE(66661), t101251, uint32_t(5)); }); });
if (less(f7243(3.0, T4_48972, e_48977), Value(0.6), 0)) {
(void)({ const Value t101252 = P14_48974; ({ const Value t101253[] = {listed({listed({Value((a2_48979 - 0.4)), Value(H6_48980)}), listed({Value((a2_48979 + 3.0)), Value((H6_48980 + 5.0))}), listed({Value((a2_48979 + 20.6)), Value((H6_48980 + 5.0))}), listed({Value((a2_48979 + 24.0)), Value(H6_48980)})}), ({ const Value t101254 = P14_48974; ({ const Value t101255[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101254, NM(249), SITE(66662), t101255, uint32_t(1)); }); })}; invoke(t101252, NM(245), SITE(66663), t101253, uint32_t(2)); }); });
}
(void)({ const Value t101256 = P14_48974; ({ const Value t101257[] = {Value((a2_48979 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_48980 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101258 = (num(get(T4_48972, NM(236), SITE(66664))) * 5.0); add(Value(t101258), e_48977->v); }))) & i32(1023.0)))}; invoke(t101256, NM(254), SITE(66665), t101257, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// glass 16734
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51028 = c[0]; Value r_51029 = c[1]; Value s2_51030 = c[2]; 
{ double e_51031 = 0.0;
for (; (e_51031 < 3.0); (e_51031 = (e_51031 + 1.0))) {
{
double a2_51032 = ((-34.0) + (e_51031 * 24.0)); double f3_51033 = (5.0 + double(i32((num(({ const Value t107221[] = {s2_51030, Value(e_51031)}; call(G.hash_224, undefined, t107221, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51034 = (17.0 + (4.0 * num(({ const Value t107222[] = {s2_51030, Value(e_51031), Value(2.0)}; call(G.hash_224, undefined, t107222, uint32_t(3)); })))); Value q2_51035 = ({ Value t107223 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t107223, Jmod(num(add(Value(e_51031), s2_51030)), 3.0)); });
(void)({ const Value t107224 = P14_51028; ({ const Value t107225[] = {Value(a2_51032), Value((-1.0)), Value(w_51034), Value(((f3_51033 * 3.6) + 1.0)), q2_51035}; invoke(t107224, NM(82), SITE(70616), t107225, uint32_t(5)); }); });
(void)({ const Value t107226 = P14_51028; ({ const Value t107227[] = {Value((a2_51032 + 0.8)), Value(1.0), Value(5.0), Value(f3_51033), Value((w_51034 / 5.0)), Value(3.6), Value(((w_51034 / 5.0) - 0.9)), Value(2.5), add(s2_51030, Value(e_51031)), made(SHAPE(432), {Value(0.8)})}; invoke(t107226, NM(254), SITE(70617), t107227, uint32_t(10)); }); });
}
} }
return undefined;
}
// behind 16765
Value w7518(const Call& c) { (void)c;     Value name_51049 = c[0]; 
return Value(function(w7519, "", 3, {name_51049}, 2));
}
// move 17253
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value K_51205 = c[0]; Value i_51206 = c[1]; Value T4_51207 = c[2]; Value z_51208 = c[3]; 
double m3_51209 = ({ Value t107570 = get(K_51205, NM(181), SITE(70849)); (num(t107570) / num(add(z_51208, get(K_51205, NM(285), SITE(70850))))); });
return listed({({ Obj* t107571 = object(2); copyInto(t107571, i_51206); t107571->put(NM(108), z_51208); Value{t107571}; }), ({ Obj* t107572 = object(5); copyInto(t107572, T4_51207); t107572->put(NM(83), ({ const Value t107573 = K_51205; ({ const Value t107574[] = {get(i_51206, NM(77), SITE(70851)), z_51208}; invoke(t107573, NM(296), SITE(70852), t107574, uint32_t(2)); }); })); t107572->put(NM(8), ({ const Value t107575 = K_51205; ({ const Value t107576[] = {({ const Value t107577 = get(K_51205, NM(78), SITE(70853)); ({ const Value t107578[] = {get(i_51206, NM(77), SITE(70854)), z_51208}; invoke(t107577, NM(53), SITE(70855), t107578, uint32_t(2)); }); }), z_51208}; invoke(t107575, NM(297), SITE(70856), t107576, uint32_t(2)); }); })); t107572->put(NM(235), Value(m3_51209)); t107572->put(NM(240), ({ const Value t107579[] = {K_51205, z_51208}; call(G.near22_600, undefined, t107579, uint32_t(2)); })); Value{t107572}; })});
}
// function 17271
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51226 = c[0]; Value i_51227 = c[1]; Value T4_51228 = c[2]; 
Value key7_51229 = ({ Value t107602 = add(get(get(K_51226, NM(119), SITE(70881)), NM(106), SITE(70882)), TX(115)); add(t107602, get(i_51227, NM(77), SITE(70883))); });
Value g_51230 = ({ const Value t107603 = G.capes_630; ({ const Value t107604[] = {key7_51229}; invoke(t107603, NM(176), SITE(70884), t107604, uint32_t(1)); }); });
if (!truthy(g_51230)) {
{
(void)(g_51230 = made(SHAPE(838), {Value(1.0)}));
Value eye4_51232 = add(({ const Value t107605 = get(K_51226, NM(119), SITE(70885)); ({ const Value t107606[] = {get(i_51227, NM(77), SITE(70886))}; invoke(t107605, NM(40), SITE(70887), t107606, uint32_t(1)); }); }), Value(4.6));
{ double e_51233 = 0.0;
for (; truthy(({ const bool t107608 = (e_51233 < 60.0); !t107608 ? Value(t107608) : get(g_51230, NM(1184), SITE(70888)); })); (e_51233 = (e_51233 + 1.0))) {
{
Value X_51234 = ({ Value t107610 = get(i_51227, NM(77), SITE(70889)); add(t107610, Value((({ double t107609 = (truthy(double(i32(e_51233) & i32(1.0))) ? 1.0 : (-1.0)); (t107609 * double(i32(e_51233) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51235 = ({ Value t107611 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107611, Jmod(double(i32(e_51233) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51236 = ({ const Value t107612 = get(K_51226, NM(78), SITE(70890)); ({ const Value t107613[] = {X_51234, z_51235}; invoke(t107612, NM(53), SITE(70891), t107613, uint32_t(2)); }); });
if (less(h4_51236, Value(22.0), 0)) {
continue;
}
bool ok2_51237 = true;
{ double p_51238 = 54.0;
for (; (({ double t107615 = p_51238; (t107615 < (num(z_51235) - 30.0)); }) && ok2_51237); (void)(p_51238 = (p_51238 * 1.1))) {
if (({ double t107619 = ({ double t107618 = (num(({ const Value t107616 = get(K_51226, NM(78), SITE(70892)); ({ const Value t107617[] = {X_51234, Value(p_51238)}; invoke(t107616, NM(53), SITE(70893), t107617, uint32_t(2)); }); })) - num(eye4_51232)); (t107618 / p_51238); }); (t107619 > (((num(h4_51236) - num(eye4_51232)) / num(z_51235)) + 0.004)); })) {
(void)(ok2_51237 = false);
}
} }
if (ok2_51237) {
(void)(g_51230 = made(SHAPE(1282), {X_51234, z_51235}));
}
}
} }
if (less(get(G.capes_630, NM(177), SITE(70894)), Value(200.0), 1)) {
(void)({ const Value t107620 = G.capes_630; invoke(t107620, NM(178), SITE(70895), nullptr, uint32_t(0)); });
}
(void)({ const Value t107621 = G.capes_630; ({ const Value t107622[] = {key7_51229, g_51230}; invoke(t107621, NM(179), SITE(70896), t107622, uint32_t(2)); }); });
}
}
if (truthy(get(g_51230, NM(1184), SITE(70897)))) {
return undefined;
}
double m3_51231 = ({ Value t107624 = get(K_51226, NM(181), SITE(70898)); (num(t107624) / num(({ Value t107623 = get(g_51230, NM(108), SITE(70899)); add(t107623, get(K_51226, NM(285), SITE(70900))); }))); });
(void)({ const Value t107625 = G.sights2_577; ({ const Value t107626[] = {K_51226, ({ Obj* t107627 = object(3); copyInto(t107627, i_51227); t107627->put(NM(77), get(g_51230, NM(83), SITE(70901))); t107627->put(NM(108), get(g_51230, NM(108), SITE(70902))); Value{t107627}; }), ({ Obj* t107628 = object(5); copyInto(t107628, T4_51228); t107628->put(NM(83), ({ const Value t107629 = K_51226; ({ const Value t107630[] = {get(g_51230, NM(83), SITE(70903)), get(g_51230, NM(108), SITE(70904))}; invoke(t107629, NM(296), SITE(70905), t107630, uint32_t(2)); }); })); t107628->put(NM(8), add(({ const Value t107631 = K_51226; ({ const Value t107632[] = {({ const Value t107633 = get(K_51226, NM(78), SITE(70906)); ({ const Value t107634[] = {get(g_51230, NM(83), SITE(70907)), get(g_51230, NM(108), SITE(70908))}; invoke(t107633, NM(53), SITE(70909), t107634, uint32_t(2)); }); }), get(g_51230, NM(108), SITE(70910))}; invoke(t107631, NM(297), SITE(70911), t107632, uint32_t(2)); }); }), Value(1.0))); t107628->put(NM(235), Value(m3_51231)); t107628->put(NM(240), ({ const Value t107635[] = {K_51226, get(g_51230, NM(108), SITE(70912))}; call(G.near22_600, undefined, t107635, uint32_t(2)); })); Value{t107628}; })}; invoke(t107625, NM(2668), SITE(70913), t107626, uint32_t(3)); }); });
return undefined;
}
// pickers 17954
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51405 = c[0]; Value q2_51406 = c[1]; Value T4_51407 = c[2]; 
Value P14_51408 = f126(K_51405, T4_51407, undefined); Value doy_51409 = ({ const Value t107974[] = {K_51405}; call(G.doyOf_400, undefined, t107974, uint32_t(1)); }); bool on13_51410 = (less(doy_51409, Value(236.0), 1) && less(doy_51409, Value(300.0), 0));
{ double e_51411 = 0.0;
for (; (e_51411 < 3.0); (e_51411 = (e_51411 + 1.0))) {
{
(void)({ const Value t107976 = P14_51408; ({ const Value t107977[] = {Value((3.0 + (e_51411 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t107976, NM(82), SITE(71140), t107977, uint32_t(5)); }); });
if (on13_51410) {
(void)({ const Value t107978[] = {({ Obj* t107979 = object(2); copyInto(t107979, P14_51408); t107979->put(NM(231), Value(function(w7611, "disc", 5, {P14_51408}, 2))); Value{t107979}; }), Value((3.1 + (e_51411 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_649, undefined, t107978, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t107980[] = {K_51405}; call(G.out_640, undefined, t107980, uint32_t(1)); }))) {
return undefined;
}
if (on13_51410) {
{
for (Walk t107981(listed({Value((-3.0)), Value(0.0)})); t107981.next();) { Value a2_51417 = t107981.now();
(void)({ const Value t107982 = P14_51408; ({ const Value t107983[] = {listed({listed({listed({a2_51417, Value(0.0)}), listed({add(a2_51417, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51417, Value(1.4)), Value(0.0)}), listed({add(a2_51417, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51417, Value(0.2)), Value(1.0)}), listed({add(a2_51417, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51417, Value(0.45)), Value(2.0)}), listed({add(a2_51417, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t107982, NM(246), SITE(71141), t107983, uint32_t(3)); }); });
}
(void)({ const Value t107984[] = {K_51405, q2_51406, Value(1.4), made(SHAPE(1290), {TX(625), TX(72), Value(1.0)})}; call(G.one2_642, undefined, t107984, uint32_t(4)); });
(void)({ const Value t107985[] = {K_51405, q2_51406, Value((-1.4)), made(SHAPE(1287), {TX(959), Value((-1.0)), Value(2.0), TX(6591)}), Value(1.0)}; call(G.one2_642, undefined, t107985, uint32_t(5)); });
(void)({ const Value t107986[] = {K_51405, q2_51406, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t107986, uint32_t(5)); });
}
} else {
{
(void)({ const Value t107987[] = {K_51405, q2_51406, Value(0.0), made(SHAPE(1290), {TX(625), TX(934), Value(1.0)})}; call(G.one2_642, undefined, t107987, uint32_t(4)); });
}
}
(void)({ const Value t107988 = K_51405; ({ const Value t107989[] = {made(SHAPE(434), {TX(1798), add(get(q2_51406, NM(77), SITE(71142)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6592), Value(0.0), Value(1.0), Value(true)}), get(q2_51406, NM(108), SITE(71143)), get(T4_51407, NM(1432), SITE(71144))}; invoke(t107988, NM(1473), SITE(71145), t107989, uint32_t(3)); }); });
return undefined;
}
// boars 18511
Value w7656(const Call& c) { (void)c;     Value K_51731 = c[0]; Value q2_51732 = c[1]; Value T4_51733 = c[2]; 
(void)({ const Value t108940 = K_51731; ({ const Value t108941[] = {q2_51732, TX(1824), made(SHAPE(1229), {Value((4.0 + double(i32((num(({ const Value t108942 = T4_51733; ({ const Value t108943[] = {Value(1.0)}; invoke(t108942, NM(126), SITE(71751), t108943, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6630)}), listed({TX(6631)})})})}; invoke(t108940, NM(1444), SITE(71752), t108941, uint32_t(3)); }); });
return undefined;
}
// function 20094
Value w7707(const Call& c) { (void)c;   const Value n3_51879 = c.fn->held_()[0];  Value i_51880 = c[0]; 
return Value(equal(Value(Jmod(num(i_51880), 3.0)), n3_51879));
}
// function 20165
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     const Value t109194 = listOf(c[0]); Value p_51896 = element(t109194, 0.0); Value col_51897 = element(t109194, 1.0); Value back5_51898 = element(t109194, 2.0); 
return listed({({ const Value t109195[] = {p_51896}; call(G.P3_712, undefined, t109195, uint32_t(1)); }), col_51897, back5_51898});
}
// good 21279
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52091 = c[0]; Value v_52092 = c[1]; Value here3_52093 = c[2]; Value k_52094 = c[3]; 
if (truthy(({ const Value t109755 = ({ const Value t109754 = ({ const Value t109753 = ({ const Value t109752 = get(here3_52093, NM(99), SITE(72401)); truthy(t109752) ? t109752 : get(here3_52093, NM(453), SITE(72402)); }); truthy(t109753) ? t109753 : Value(equal(get(here3_52093, NM(412), SITE(72403)), TX(52))); }); truthy(t109754) ? t109754 : Value(((!equal(k_52094, TX(307)) && !equal(k_52094, TX(309))) && equal(get(here3_52093, NM(412), SITE(72404)), TX(175)))); }); truthy(t109755) ? t109755 : Value(((equal(k_52094, TX(307)) || equal(k_52094, TX(309))) && !truthy(get(get(self, NM(828), SITE(72405)), NM(1069), SITE(72406))))); }))) {
return Value(false);
}
for (Walk t109756(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109756.next();) { Value a2_52095 = t109756.now();
{
Value c2_52096 = ({ const Value t109757 = get(get(self, NM(828), SITE(72407)), NM(80), SITE(72408)); ({ const Value t109758[] = {add(s2_52091, a2_52095)}; invoke(t109757, NM(53), SITE(72409), t109758, uint32_t(1)); }); });
if (truthy(({ const Value t109761 = ({ const Value t109759 = get(c2_52096, NM(99), SITE(72410)); truthy(t109759) ? t109759 : Value((equal(get(c2_52096, NM(412), SITE(72411)), TX(175)) && equal(k_52094, TX(311)))); }); truthy(t109761) ? t109761 : ({ const Value t109760 = get(c2_52096, NM(453), SITE(72412)); !truthy(t109760) ? t109760 : Value(equal(k_52094, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 21491
Value w7798(const Call& c) { (void)c;   const Value s2_52189 = c.fn->held_()[0];  Value o_52216 = c[0]; 
return Value(({ Value t110108 = get(o_52216, NM(77), SITE(72777)); less(t110108, Value((num(s2_52189) - 500.0)), 0); }));
}
// back 21906
Value w7845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52456 = c[0]; Value tm_52457 = c[1]; 
if (equal(M7_52456, get(self, NM(828), SITE(73429)))) {
{
(void)({ const Value t110727 = made(SHAPE(1327), {Value(0.0), Value(true), Value((less(tm_52457, Value(2.2), 0) && less(get(M7_52456, NM(922), SITE(73430)), Value(0.4), 1)))}); set(self, NM(2723), t110727, SITE(73431)); t110727; });
if ((less(get(M7_52456, NM(922), SITE(73432)), Value(0.5), 1) && !truthy(get(self, NM(2739), SITE(73433))))) {
{
(void)({ const bool t110728 = true; set(self, NM(2739), Value(t110728), SITE(73434)); t110728; });
({ const Value t110729 = get(self, NM(2273), SITE(73435)); const Value t110731 = get(t110729, NM(533), SITE(73436)); const double t110732 = (num(t110731) + 1.0); set(t110729, NM(533), Value(t110732), SITE(73437)); t110732; });
}
}
if (less(get(M7_52456, NM(922), SITE(73438)), Value(0.1), 0)) {
(void)({ const bool t110733 = false; set(self, NM(2739), Value(t110733), SITE(73439)); t110733; });
}
}
} else {
{
(void)({ const double t110734 = 0.0; set(M7_52456, NM(519), Value(t110734), SITE(73440)); t110734; });
(void)({ const double t110735 = 0.0; set(M7_52456, NM(2298), Value(t110735), SITE(73441)); t110735; });
(void)({ const double t110736 = 0.0; set(M7_52456, NM(1988), Value(t110736), SITE(73442)); t110736; });
(void)({ const double t110737 = 0.4; set(M7_52456, NM(2724), Value(t110737), SITE(73443)); t110737; });
(void)({ const bool t110738 = true; set(M7_52456, NM(1020), Value(t110738), SITE(73444)); t110738; });
}
}
return undefined;
}
// soft 22858
Value w7936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52955 = c[0]; Value t111873 = c[1]; if (t111873.undef()) t111873 = Value(1.0); Value dir_52956 = t111873; Value t111874 = c[2]; if (t111874.undef()) t111874 = Value(0.0); Value v_52957 = t111874; 
return Value((!truthy(get(({ const Value t111875 = get(get(self, NM(828), SITE(74580)), NM(80), SITE(74581)); ({ const Value t111876[] = {s2_52955}; invoke(t111875, NM(53), SITE(74582), t111876, uint32_t(1)); }); }), NM(453), SITE(74583))) && less(({ const Value t111877 = get(self, NM(828), SITE(74584)); ({ const Value t111878[] = {made(SHAPE(1342), {s2_52955, dir_52956, v_52957})}; invoke(t111877, NM(419), SITE(74585), t111878, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// takes 23606
Value w7996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53301 = c[0]; Value D9_53302 = c[1]; Value up6_53303 = c[2]; Value u0_53304 = c[3]; 
double acc_53305 = (less(get(o_53301, NM(58), SITE(75873)), Value(6.0), 1) ? 0.8 : 1.6); double w_53306 = Jmax(0.0, Jmin(num(up6_53303), num(u0_53304))); double t_53307 = ((num(up6_53303) - w_53306) / acc_53305); double x_53308 = ((num(add(up6_53303, Value(w_53306))) / 2.0) * t_53307); double T4_53309 = (less(Value(x_53308), D9_53302, 1) ? ((std::sqrt(((w_53306 * w_53306) + ((2.0 * acc_53305) * num(D9_53302)))) - w_53306) / acc_53305) : (t_53307 + ((num(D9_53302) - x_53308) / num(up6_53303))));
return listed({Value(T4_53309), Value((truthy(({ const Value t113080[] = {o_53301}; call(G.slimmer_823, undefined, t113080, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113078[] = {made(SHAPE(1349), {get(o_53301, NM(58), SITE(75874)), ({ Value t113079 = get(o_53301, NM(167), SITE(75875)); add(t113079, Value((num(up6_53303) * 0.6))); })})}; call(G.slide_804, undefined, t113078, uint32_t(1)); }))))))))});
}
// lotus 24901
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53748 = c[0]; 
return made(SHAPE(1370), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114568[] = {t_53748}; call(G.sin2_844, undefined, t114568, uint32_t(1)); }))))});
}
// cuffed 24952
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53783 = c[0]; 
return made(SHAPE(1383), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114640[] = {t_53783}; call(G.sin2_844, undefined, t114640, uint32_t(1)); })))))});
}
// golf 24986
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53807 = c[0]; 
double u_53808 = Jmod(num(t_53807), 5.0); double a2_53809 = ({ Value t114673 = ({ const Value t114671[] = {Value(u_53808), Value(0.8), Value(1.8)}; call(G.ease2_854, undefined, t114671, uint32_t(3)); }); (num(t114673) * (1.0 - num(({ const Value t114672[] = {Value(u_53808), Value(2.1), Value(2.3)}; call(G.ease2_854, undefined, t114672, uint32_t(3)); })))); }); double b_53810 = ({ Value t114676 = ({ const Value t114674[] = {Value(u_53808), Value(2.1), Value(2.5)}; call(G.ease2_854, undefined, t114674, uint32_t(3)); }); (num(t114676) * (1.0 - num(({ const Value t114675[] = {Value(u_53808), Value(3.6), Value(4.4)}; call(G.ease2_854, undefined, t114675, uint32_t(3)); })))); });
return made(SHAPE(1368), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53809)) + (0.25 * b_53810))), Value((((-0.4) + (0.55 * a2_53809)) + (0.6 * b_53810)))}), listed({Value(((0.28 - (0.5 * a2_53809)) + (0.25 * b_53810))), Value((((-0.38) + (0.5 * a2_53809)) + (0.58 * b_53810)))}), Value((0.25 - (0.4 * b_53810)))});
}
// blend3 25974
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53866 = c[0]; Value b_53867 = c[1]; Value k_53868 = c[2]; 
Value l_53869 = ({ const Value t114782 = G.MIX_879; ({ const Value t114783[] = {a2_53866}; invoke(t114782, NM(176), SITE(77655), t114783, uint32_t(1)); }); });
if (!truthy(l_53869)) {
{
if (less(get(G.MIX_879, NM(177), SITE(77656)), Value(500.0), 1)) {
(void)({ const Value t114784 = G.MIX_879; invoke(t114784, NM(178), SITE(77657), nullptr, uint32_t(0)); });
}
(void)({ const Value t114785 = G.MIX_879; ({ const Value t114786[] = {a2_53866, (l_53869 = construct(global(NM(396), SITE(77658)), nullptr, uint32_t(0)))}; invoke(t114785, NM(179), SITE(77659), t114786, uint32_t(2)); }); });
}
}
Value e_53870 = add(b_53867, Value(double(i32((num(k_53868) * 1000.0)) | i32(0.0)))); Value r_53871 = ({ const Value t114787 = l_53869; ({ const Value t114788[] = {e_53870}; invoke(t114787, NM(176), SITE(77660), t114788, uint32_t(1)); }); });
if (truthy(r_53871)) {
return r_53871;
}
Value p_53872 = ({ const Value t114789[] = {a2_53866}; call(G.rgb3_878, undefined, t114789, uint32_t(1)); }); Value q2_53873 = ({ const Value t114790[] = {b_53867}; call(G.rgb3_878, undefined, t114790, uint32_t(1)); }); Value s2_53874 = glue({TX(2404), ({ const Value t114793 = ({ const Value t114791 = p_53872; ({ const Value t114792[] = {Value(function(w8168, "", 2, {q2_53873, k_53868}, 2))}; invoke(t114791, NM(16), SITE(77661), t114792, uint32_t(1)); }); }); invoke(t114793, NM(17), SITE(77662), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53869, NM(177), SITE(77663)), Value(90.0), 1)) {
(void)({ const Value t114794 = l_53869; invoke(t114794, NM(178), SITE(77664), nullptr, uint32_t(0)); });
}
(void)({ const Value t114795 = l_53869; ({ const Value t114796[] = {e_53870, s2_53874}; invoke(t114795, NM(179), SITE(77665), t114796, uint32_t(2)); }); });
return s2_53874;
}
// ready2 28667
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54080 = c[0]; 
if (!truthy(get(q2_54080, NM(1213), SITE(77804)))) {
{
for (Walk t115112(listed({TX(572), TX(522), TX(1393), TX(6691), TX(6692), TX(315)})); t115112.next();) { Value k_54081 = t115112.now();
if (equal(Value(kindOf(element(q2_54080, k_54081))), TX(100))) {
{
if (equal(k_54081, TX(522))) {
{
(void)({ const Value t115113 = element(q2_54080, k_54081); set(q2_54080, NM(843), t115113, SITE(77805)); t115113; });
if (truthy(({ const Value t115115 = ({ const Value t115114 = get(q2_54080, NM(758), SITE(77806)); !truthy(t115114) ? t115114 : get(q2_54080, NM(221), SITE(77807)); }); !truthy(t115115) ? t115115 : get(q2_54080, NM(131), SITE(77808)); }))) {
(void)({ const Value t115117 = ({ const Value t115116[] = {q2_54080}; call(G.reach2_953, undefined, t115116, uint32_t(1)); }); set(q2_54080, NM(840), t115117, SITE(77809)); t115117; });
}
}
}
if (equal(k_54081, TX(572))) {
(void)({ const Value t115119 = ({ const Value t115118[] = {element(q2_54080, k_54081), get(q2_54080, NM(428), SITE(77810))}; call(G.ridge_954, undefined, t115118, uint32_t(2)); }); set(q2_54080, NM(533), t115119, SITE(77811)); t115119; });
}
(void)({ const Value t115121 = ({ const Value t115120[] = {element(q2_54080, k_54081)}; call(G.P7_949, undefined, t115120, uint32_t(1)); }); put(q2_54080, k_54081, t115121); t115121; });
}
}
}
(void)({ const bool t115122 = true; set(q2_54080, NM(1213), Value(t115122), SITE(77812)); t115122; });
}
}
return q2_54080;
}
// at14 29478
Value f8291(Value l_54413, Value q3_54403, double mid5_54396, Value T4_54402, double far7_54404) { Globals& G = *now_; 
return f757(q3_54403, element(G.YARD_1000, l_54413), Value(mid5_54396), T4_54402, Value(far7_54404), MISSING, undefined, undefined, undefined);
}
// roofTop 30392
Value w8350(const Call& c) { (void)c;     Value id_54577 = c[0]; Value i_54578 = c[1]; Value front6_54579 = c[2]; 
return Value(function(w8351, "", 1, {front6_54579, id_54577, i_54578}, 2));
}
// function 30531
Value w8371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54643 = c.fn->held_()[0];  Value g_54656 = c[0]; 
return listed({(less(get(g_54656, NM(122), SITE(79047)), Value(0.0), 0) ? get(g_54656, NM(912), SITE(79045)) : get(g_54656, NM(77), SITE(79046))), get(g_54656, NM(58), SITE(79048)), (truthy(({ const bool t116731 = less(get(g_54656, NM(122), SITE(79050)), Value(0.0), 0); !t116731 ? Value(t116731) : ({ const Value t116730 = ({ const Value t116727 = ({ const Value t116725 = ({ const Value t116723 = get(self, NM(844), SITE(79051)); !truthy(t116723) ? t116723 : Value(equal(lane3_54643, TX(6688))); }); !truthy(t116725) ? t116725 : Value(({ Value t116724 = get(get(self, NM(844), SITE(79052)), NM(77), SITE(79053)); less(t116724, get(g_54656, NM(77), SITE(79054)), 1); })); }); !truthy(t116727) ? t116727 : Value(({ Value t116726 = get(get(self, NM(844), SITE(79055)), NM(77), SITE(79056)); less(t116726, get(g_54656, NM(912), SITE(79057)), 0); })); }); truthy(t116730) ? t116730 : ({ const Value t116728 = get(self, NM(183), SITE(79058)); ({ const Value t116729[] = {Value(function(w8372, "", 1, {g_54656, lane3_54643}, 2))}; invoke(t116728, NM(55), SITE(79059), t116729, uint32_t(1)); }); }); }); })) ? ({ const Value t116722[] = {get(g_54656, NM(58), SITE(79049))}; call(G.into_1021, undefined, t116722, uint32_t(1)); }) : Value(0.0))});
}
// function 30665
Value w8390(const Call& c) { (void)c;   const Value q2_54747 = c.fn->held_()[0];  Value e_54749 = c[0]; 
return Value(!equal(e_54749, q2_54747));
}
// hit2 37919
Value f8711(Value g_55752, Value u_55753, Value w_55754, Value P14_55750) { Globals& G = *now_; 
return ({ const Value t121592[] = {g_55752, add(u_55753, P14_55750), w_55754, Value(((num(({ const Value t121593[] = {g_55752}; call(G.width_1011, undefined, t121593, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55752, NM(853), SITE(83074)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1178, undefined, t121592, uint32_t(5)); });
}
// function 38006
Value w8726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55824 = c[0]; 
return ({ const Value t121742 = self; ({ const Value t121743[] = {a2_55824}; invoke(t121742, NM(850), SITE(83175), t121743, uint32_t(1)); }); });
}
// alone 38020
Value w8733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55832 = c[0]; Value a2_55833 = c[1]; 
Value P14_55834 = get(self, NM(927), SITE(83197));
if (!truthy(P14_55834)) {
return undefined;
}
(void)({ Value t121778 = ({ Obj* t121765 = object(2); copyInto(t121765, K_55832); t121765->put(NM(871), self); Value{t121765}; }); Value t121779 = ({ const Value t121766 = K_55832; ({ const Value t121767[] = {({ Value t121768 = get(P14_55834, NM(77), SITE(83198)); add(t121768, get(a2_55833, NM(7), SITE(83199))); }), get(a2_55833, NM(108), SITE(83200))}; invoke(t121766, NM(296), SITE(83201), t121767, uint32_t(2)); }); }); Value t121780 = ({ const Value t121769 = K_55832; ({ const Value t121770[] = {({ Value t121775 = ({ const Value t121771 = get(K_55832, NM(119), SITE(83202)); ({ const Value t121772[] = {({ Value t121773 = get(P14_55834, NM(77), SITE(83203)); add(t121773, get(a2_55833, NM(7), SITE(83204))); })}; invoke(t121771, NM(40), SITE(83205), t121772, uint32_t(1)); }); }); add(t121775, ({ const Value t121774 = get(a2_55833, NM(632), SITE(83206)); truthy(t121774) ? t121774 : Value(0.0); })); }), get(a2_55833, NM(108), SITE(83207))}; invoke(t121769, NM(297), SITE(83208), t121770, uint32_t(2)); }); }); f1487(t121778, a2_55833, t121779, t121780, ({ Value t121777 = get(K_55832, NM(181), SITE(83209)); (num(t121777) / num(({ Value t121776 = get(a2_55833, NM(108), SITE(83210)); add(t121776, get(K_55832, NM(285), SITE(83211))); }))); })); });
return undefined;
}
// foldtable 38246
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56020 = c[0]; Value a2_56021 = c[1]; Value x_56022 = c[2]; Value y_56023 = c[3]; Value m3_56024 = c[4]; Value t_56025 = c[5]; Value line8_56026 = c[6]; 
Value P14_56027 = ({ const Value t122073[] = {K_56020, a2_56021, x_56022, y_56023, m3_56024, line8_56026}; call(G.pen2_1184, undefined, t122073, uint32_t(6)); });
(void)({ const Value t122074 = P14_56027; ({ const Value t122075[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122076[] = {TX(6797)}; call(t_56025, undefined, t122076, uint32_t(1)); })}; invoke(t122074, NM(82), SITE(83383), t122075, uint32_t(5)); }); });
(void)({ const Value t122077 = P14_56027; ({ const Value t122078[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122079[] = {TX(394)}; call(t_56025, undefined, t122079, uint32_t(1)); })}; invoke(t122077, NM(48), SITE(83384), t122078, uint32_t(2)); }); });
(void)({ const Value t122080 = P14_56027; ({ const Value t122081[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122082[] = {TX(394)}; call(t_56025, undefined, t122082, uint32_t(1)); })}; invoke(t122080, NM(48), SITE(83385), t122081, uint32_t(2)); }); });
for (Walk t122083(listed({listed({Value((-0.3)), TX(6795), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122083.next();) { const Value t122084 = listOf(t122083.now()); Value u_56028 = element(t122084, 0.0); Value q2_56029 = element(t122084, 1.0); Value h4_56030 = element(t122084, 2.0);
(void)({ const Value t122085 = P14_56027; ({ const Value t122086[] = {u_56028, Value(0.7), Value(0.11), h4_56030, ({ const Value t122087[] = {q2_56029}; call(t_56025, undefined, t122087, uint32_t(1)); })}; invoke(t122085, NM(82), SITE(83386), t122086, uint32_t(5)); }); });
}
return undefined;
}
// lounger 38269
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56057 = c[0]; Value a2_56058 = c[1]; Value x_56059 = c[2]; Value y_56060 = c[3]; Value m3_56061 = c[4]; Value t_56062 = c[5]; Value line8_56063 = c[6]; 
Value P14_56064 = ({ const Value t122112[] = {K_56057, a2_56058, x_56059, y_56060, m3_56061, line8_56063}; call(G.pen2_1184, undefined, t122112, uint32_t(6)); }); Value q2_56065 = ({ const Value t122113[] = {({ const Value t122114 = get(a2_56058, NM(149), SITE(83396)); truthy(t122114) ? t122114 : TX(412); })}; call(t_56062, undefined, t122113, uint32_t(1)); });
(void)({ const Value t122115 = P14_56064; ({ const Value t122116[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56065, Value(0.06)}; invoke(t122115, NM(48), SITE(83397), t122116, uint32_t(3)); }); });
(void)({ const Value t122117 = P14_56064; ({ const Value t122118[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56065}; invoke(t122117, NM(48), SITE(83398), t122118, uint32_t(2)); }); });
(void)({ const Value t122119 = P14_56064; ({ const Value t122120[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56065}; invoke(t122119, NM(48), SITE(83399), t122120, uint32_t(2)); }); });
return undefined;
}
// wheelchair 38381
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56245 = c[0]; Value a2_56246 = c[1]; Value x_56247 = c[2]; Value y_56248 = c[3]; Value m3_56249 = c[4]; Value t_56250 = c[5]; Value line8_56251 = c[6]; 
Value P14_56252 = ({ const Value t122327[] = {K_56245, a2_56246, x_56247, y_56248, m3_56249, line8_56251}; call(G.pen2_1184, undefined, t122327, uint32_t(6)); });
(void)({ const Value t122328 = get(P14_56252, NM(128), SITE(83490)); invoke(t122328, NM(159), SITE(83491), nullptr, uint32_t(0)); });
(void)({ const Value t122329 = get(P14_56252, NM(128), SITE(83492)); ({ const Value t122330[] = {({ const Value t122331 = P14_56252; ({ const Value t122332[] = {Value((-0.08))}; invoke(t122331, NM(83), SITE(83493), t122332, uint32_t(1)); }); }), ({ const Value t122333 = P14_56252; ({ const Value t122334[] = {Value(0.3)}; invoke(t122333, NM(241), SITE(83494), t122334, uint32_t(1)); }); }), Value((0.3 * num(m3_56249))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122329, NM(175), SITE(83495), t122330, uint32_t(5)); }); });
(void)({ Value t122337 = get(P14_56252, NM(128), SITE(83496)); ({ const Value t122336 = ({ const Value t122335[] = {TX(81)}; call(t_56250, undefined, t122335, uint32_t(1)); }); set(t122337, NM(158), t122336, SITE(83497)); t122336; }); });
(void)({ Value t122340 = get(P14_56252, NM(128), SITE(83498)); ({ const Value t122339 = ({ const Value t122338[] = {Value(1.2), Value((0.035 * num(m3_56249)))}; call(G.max8_1161, undefined, t122338, uint32_t(2)); }); set(t122340, NM(162), t122339, SITE(83499)); t122339; }); });
(void)({ const Value t122341 = get(P14_56252, NM(128), SITE(83500)); invoke(t122341, NM(163), SITE(83501), nullptr, uint32_t(0)); });
(void)({ const Value t122342 = P14_56252; ({ const Value t122343[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122344[] = {TX(75)}; call(t_56250, undefined, t122344, uint32_t(1)); })}; invoke(t122342, NM(231), SITE(83502), t122343, uint32_t(4)); }); });
(void)({ const Value t122345 = P14_56252; ({ const Value t122346[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122347[] = {TX(75)}; call(t_56250, undefined, t122347, uint32_t(1)); }), Value(0.05)}; invoke(t122345, NM(48), SITE(83503), t122346, uint32_t(3)); }); });
return undefined;
}
// foot2 39326
Value w8844(const Call& c) { (void)c;     Value u_56560 = c[0]; Value duty_56561 = c[1]; Value reach7_56562 = c[2]; Value up6_56563 = c[3]; 
(void)(u_56560 = Value(({ Value t123273 = u_56560; (num(t123273) - std::floor(num(u_56560))); })));
if (less(u_56560, duty_56561, 0)) {
return listed({Value((num(reach7_56562) * (1.0 - ((2.0 * num(u_56560)) / num(duty_56561))))), Value(0.0)});
}
double t_56564 = ({ double t123274 = (num(u_56560) - num(duty_56561)); (t123274 / (1.0 - num(duty_56561))); }); double e_56565 = ((t_56564 * t_56564) * (3.0 - (2.0 * t_56564)));
return listed({Value((num(reach7_56562) * ((2.0 * e_56565) - 1.0))), Value((num(up6_56563) * std::sin((M_PI * t_56564))))});
}
// reach 39749
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_56596 = Jmax(20.0, std::fabs(num(get(self, NM(167), SITE(84228)))));
return Value(((260.0 + (v_56596 * 8.0)) + ((v_56596 * v_56596) / 6.0)));
}
// paintOf2 41478
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value i_56939 = c[0]; Value t123969 = c[1]; if (t123969.undef()) t123969 = Value(0.0); Value v_56940 = t123969; 
return (equal(Value(kindOf(v_56940)), TX(100)) ? (truthy(({ const Value t123977 = v_56940; ({ const Value t123978[] = {TX(4455)}; invoke(t123977, NM(354), SITE(84707), t123978, uint32_t(1)); }); })) ? ({ const Value t123973 = ({ Value t123972 = G.WILD3_1258; element(t123972, ({ const Value t123970 = v_56940; ({ const Value t123971[] = {Value(2.0)}; invoke(t123970, NM(211), SITE(84705), t123971, uint32_t(1)); }); })); }); truthy(t123973) ? t123973 : element(element(G.PAINTS_1255, i_56939), 0.0); }) : ({ const Value t123976 = ({ const Value t123974 = G.PLAIN3_1260; ({ const Value t123975[] = {Value(function(w8919, "", 1, {v_56940}, 2))}; invoke(t123974, NM(355), SITE(84706), t123975, uint32_t(1)); }); }); truthy(t123976) ? t123976 : made(SHAPE(1487), {TX(6902), v_56940, G.SILVER_1246, TX(6839)}); })) : ({ const Value t123985 = ({ Value t123980; t123980 = ({ const Value t123981 = element(G.PAINTS_1255, i_56939); if (t123981.none()) goto L123979; element(t123981, v_56940); }); L123979: t123980; }); truthy(t123985) ? t123985 : ({ Value t123983; t123983 = ({ const Value t123984 = element(G.PAINTS_1255, i_56939); if (t123984.none()) goto L123982; element(t123984, 0.0); }); L123982: t123983; }); }));
}
// function 44762
Value w8999(const Call& c) { (void)c;   const Value h4_57164 = c.fn->held_()[0];  Value n3_57165 = c[0]; 
return ({ const Value t124502[] = {({ const Value t124503 = h4_57164; ({ const Value t124504[] = {n3_57165, add(n3_57165, Value(2.0))}; invoke(t124503, NM(211), SITE(84993), t124504, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84992)), undefined, t124502, uint32_t(2)); });
}
// function 46511
Value w9161(const Call& c) { (void)c;   const Value area5_57365 = c.fn->held_()[0]; const Value dusty2_57524 = c.fn->held_()[1]; const Value out10_57356 = c.fn->held_()[2];  Value p_57531 = c[0]; 
return f9132(p_57531, dusty2_57524, made(SHAPE(196), {Value(2.0)}), out10_57356);
}
// function 46524
Value w9164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57536 = c.fn->held_()[0]; const Value someLane_57541 = c.fn->held_()[1]; const Value on13_57539 = c.fn->held_()[2]; const Value line8_57540 = c.fn->held_()[3];  Value h4_57542 = c[0]; 
Value X_57543 = add(S03_57536, Value(({ Value t125199 = ({ const Value t125198[] = {Value(0.0)}; call(h4_57542, undefined, t125198, uint32_t(1)); }); (num(t125199) * G.CELL7_1338); }))); double l_57544 = (9.0 + (22.0 * num(({ const Value t125200[] = {Value(1.0)}; call(h4_57542, undefined, t125200, uint32_t(1)); })))); Value c2_57545 = ({ const Value t125201[] = {X_57543, ({ const Value t125202[] = {Value(2.0)}; call(h4_57542, undefined, t125202, uint32_t(1)); })}; call(someLane_57541, undefined, t125201, uint32_t(2)); }); double k_57546 = ((num(({ const Value t125203[] = {Value(3.0)}; call(h4_57542, undefined, t125203, uint32_t(1)); })) - 0.5) * 1.5); double b_57547 = (less(({ const Value t125204[] = {Value(4.0)}; call(h4_57542, undefined, t125204, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125205[] = {X_57543, add(X_57543, Value(l_57544))}; call(on13_57539, undefined, t125205, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125206(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125206.next();) { Value u_57548 = t125206.now();
{
Value p_57549 = Value(array()); double e_57550 = (less(u_57548, Value(0.0), 1) ? (l_57544 * b_57547) : l_57544);
{ double i_57551 = 0.0;
for (; (i_57551 <= 5.0); (i_57551 = (i_57551 + 1.0))) {
{
Value s2_57552 = add(X_57543, Value(((e_57550 * i_57551) / 5.0))); Value q2_57553 = ({ const Value t125208 = get(self, NM(4), SITE(85317)); ({ const Value t125209[] = {s2_57552}; invoke(t125208, NM(116), SITE(85318), t125209, uint32_t(1)); }); });
(void)({ const Value t125210 = p_57549; ({ const Value t125211[] = {listed({s2_57552, ({ const Value t125212[] = {({ Value t125213 = add(c2_57545, u_57548); add(t125213, Value((k_57546 * Jpow((((i_57551 / 5.0) * e_57550) / l_57544), 2.0)))); }), Value((({ Value t125215 = ({ const Value t125214[] = {q2_57553}; call(G.nearOf_237, undefined, t125214, uint32_t(1)); }); (num(t125215) - G.OURS_228); }) + 0.2)), Value((({ Value t125217 = ({ const Value t125216[] = {q2_57553}; call(G.farOf_238, undefined, t125216, uint32_t(1)); }); (num(t125217) - G.OURS_228); }) - 0.2))}; call(G.clamp4_220, undefined, t125212, uint32_t(3)); })})}; invoke(t125210, NM(2), SITE(85319), t125211, uint32_t(1)); }); });
}
} }
(void)({ const Value t125218[] = {p_57549, Value(0.19), Value(0.7), made(SHAPE(1515), {Value(1.0)})}; call(line8_57540, undefined, t125218, uint32_t(4)); });
}
}
return undefined;
}
// tileRow 46720
Value w9195(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1369)) {
(void)({ const Value t125486 = ({ Value t125485 = G.going_1373; if (!truthy(t125485)) { t125485 = call(G.tiles_6119, undefined, nullptr, uint32_t(0)); G.going_1373 = t125485; } t125485; }); invoke(t125486, NM(494), SITE(85400), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 48007
Value w9278(const Call& c) { (void)c;     Value __58388 = c[0]; Value i_58389 = c[1]; 
return Value((Jmod(num(i_58389), 32.0) == 0.0));
}
// blank 48527
Value w9289(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1541), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1439)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 49153
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58687 = c[0]; 
return ({ const Value t127640[] = {get(q2_58687, NM(121), SITE(86844)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t127640, uint32_t(3)); });
}
// when 49154
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58688 = c[0]; 
return ({ const Value t127641[] = {get(q2_58688, NM(121), SITE(86845)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127641, uint32_t(3)); });
}
// step 49192
Value w9344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58706 = c[0]; Value dt_58707 = c[1]; 
(void)({ const Value t127685 = K_58706; set(self, NM(2913), t127685, SITE(86884)); t127685; });
Value o_58708 = get(K_58706, NM(120), SITE(86885)); Value q2_58709 = ({ const Value t127688 = ({ const Value t127686 = self; ({ const Value t127687[] = {o_58708}; invoke(t127686, NM(520), SITE(86886), t127687, uint32_t(1)); }); }); set(self, NM(551), t127688, SITE(86887)); t127688; }); Value r_58710 = get(self, NM(1267), SITE(86888));
if (less(dt_58707, Value(0.0), 1)) {
for (Keys t127689(G.RATES2_1469); t127689.next();) { Value k_58711 = t127689.now();
{
Value R3_58712 = element(G.RATES2_1469, k_58711); Value on13_58713 = (truthy(get(o_58708, NM(453), SITE(86890))) ? Value(0.0) : ({ const Value t127690 = R3_58712; ({ const Value t127691[] = {q2_58709}; invoke(t127690, NM(905), SITE(86889), t127691, uint32_t(1)); }); }));
if (({ Value t127692 = element(get(self, NM(2706), SITE(86891)), k_58711); equal(t127692, ({ 0.0; undefined; })); })) {
(void)({ Value t127696 = get(self, NM(2706), SITE(86896)); ({ const Value t127695 = (truthy(get(R3_58712, NM(457), SITE(86895))) ? ({ const Value t127693[] = {element(get(R3_58712, NM(457), SITE(86892)), 0.0), element(get(R3_58712, NM(457), SITE(86893)), 1.0), call(r_58710, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t127693, uint32_t(3)); }) : Value((({ double t127694 = ((-std::log((1.0 - (0.999 * num(call(r_58710, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127694 / num(get(R3_58712, NM(182), SITE(86894)))); }) * 0.7))); put(t127696, k_58711, t127695); t127695; }); });
}
if (less(on13_58713, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127697 = get(self, NM(2706), SITE(86897)); const Value t127698 = k_58711; const Value t127699 = element(t127697, t127698); const double t127700 = (num(t127699) - (num(dt_58707) * num(on13_58713))); put(t127697, t127698, Value(t127700)); t127700; });
if (less(element(get(self, NM(2706), SITE(86898)), k_58711), Value(0.0), 2)) {
{
(void)({ Value t127705 = get(self, NM(2706), SITE(86902)); ({ const double t127704 = ({ Value t127703 = get(R3_58712, NM(1547), SITE(86899)); (num(t127703) - ({ double t127702 = std::log((1.0 - (0.999 * num(call(r_58710, undefined, nullptr, uint32_t(0)))))); (t127702 * Jmax(10.0, ({ double t127701 = (3600.0 / num(get(R3_58712, NM(182), SITE(86900)))); (t127701 - num(get(R3_58712, NM(1547), SITE(86901)))); }))); })); }); put(t127705, k_58711, Value(t127704)); t127704; }); });
if (less(lengthOf(get(self, NM(183), SITE(86903)), SITE(86904)), Value(9.0), 0)) {
(void)({ const Value t127706 = self; ({ const Value t127707[] = {K_58706, k_58711}; invoke(t127706, NM(2341), SITE(86905), t127707, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58714 = lengthOf(get(self, NM(183), SITE(86906)), SITE(86907));
for (; truthy(({ const double t127709 = num(i_58714); i_58714 = Value((t127709 - 1.0)); t127709; })); ) {
{
Value e_58715 = ({ Value t127710 = get(self, NM(183), SITE(86908)); element(t127710, i_58714); });
(void)({ const Value t127711 = e_58715; const Value t127713 = get(t127711, NM(122), SITE(86909)); const Value t127714 = add(t127713, dt_58707); set(t127711, NM(122), t127714, SITE(86910)); t127714; });
(void)({ const Value t127715 = e_58715; const Value t127717 = get(t127715, NM(83), SITE(86911)); const Value t127718 = add(t127717, Value((num(({ Value t127721 = get(e_58715, NM(2914), SITE(86912)); add(t127721, Value(({ double t127720 = (0.16 * num(get(e_58715, NM(2915), SITE(86913)))); (t127720 * num(({ const Value t127719[] = {get(e_58715, NM(49), SITE(86914)), Value(3.0), Value((num(get(e_58715, NM(122), SITE(86915))) * 0.9))}; call(G.noise_225, undefined, t127719, uint32_t(3)); }))); }))); })) * num(dt_58707)))); set(t127715, NM(83), t127718, SITE(86916)); t127718; });
Value x_58716 = ({ const Value t127722 = K_58706; ({ const Value t127723[] = {get(e_58715, NM(83), SITE(86917)), get(e_58715, NM(108), SITE(86918))}; invoke(t127722, NM(296), SITE(86919), t127723, uint32_t(2)); }); }); double pad3_58717 = ({ double t127725 = (5.0 * num(get(K_58706, NM(181), SITE(86920)))); (t127725 / num(({ Value t127724 = get(e_58715, NM(108), SITE(86921)); add(t127724, get(K_58706, NM(285), SITE(86922))); }))); });
if (((less(get(e_58715, NM(122), SITE(86923)), Value(45.0), 1) || (less(get(e_58715, NM(114), SITE(86927)), Value(0.0), 0) ? less(x_58716, Value((num(get(get(K_58706, NM(82), SITE(86924)), NM(7), SITE(86925))) - pad3_58717)), 0) : less(x_58716, add(get(K_58706, NM(300), SITE(86926)), Value(pad3_58717)), 1))) || (less(get(e_58715, NM(114), SITE(86931)), Value(0.0), 0) ? less(x_58716, add(get(K_58706, NM(300), SITE(86928)), Value(900.0)), 1) : less(x_58716, Value((num(get(get(K_58706, NM(82), SITE(86929)), NM(7), SITE(86930))) - 900.0)), 0)))) {
(void)({ const Value t127726 = get(self, NM(183), SITE(86932)); ({ const Value t127727[] = {i_58714, Value(1.0)}; invoke(t127726, NM(318), SITE(86933), t127727, uint32_t(2)); }); });
} else {
if (((equal(get(e_58715, NM(135), SITE(86934)), TX(451)) && !truthy(get(e_58715, NM(2034), SITE(86935)))) && (std::fabs((num(x_58716) - (num(({ Value t127728 = get(get(K_58706, NM(82), SITE(86936)), NM(7), SITE(86937)); add(t127728, get(K_58706, NM(300), SITE(86938))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127729 = true; set(e_58715, NM(2034), Value(t127729), SITE(86939)); t127729; });
(void)({ const Value t127730 = get(self, NM(1334), SITE(86940)); ({ const Value t127731[] = {made(SHAPE(346), {TX(6952), Value((num(get(e_58715, NM(108), SITE(86941))) * 0.6)), Value(0.0)})}; invoke(t127730, NM(2), SITE(86942), t127731, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// function 49714
Value w9381(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58865 = c.fn->held_()[0]; const double side7_58883 = num(c.fn->held_()[1]); const Value st4_58873 = c.fn->held_()[2]; const Value P14_58870 = c.fn->held_()[3]; const bool white2_58880 = truthy(c.fn->held_()[4]); const Value snow2_58881 = c.fn->held_()[5];   
(void)({ const Value t128491 = c2_58865; ({ const Value t128492[] = {Value(((side7_58883 * num(({ const Value t128493[] = {st4_58873, Value(0.3), Value(0.42)}; call(G.ease_223, undefined, t128493, uint32_t(3)); }))) * 1.45))}; invoke(t128491, NM(553), SITE(87470), t128492, uint32_t(1)); }); });
(void)({ const Value t128494 = self; ({ const Value t128495[] = {c2_58865, ({ const Value t128496[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58870, undefined, t128496, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128494, NM(2919), SITE(87471), t128495, uint32_t(4)); }); });
if (white2_58880) {
{
(void)({ const Value t128497 = snow2_58881; set(c2_58865, NM(25), t128497, SITE(87472)); t128497; });
(void)({ const Value t128498 = c2_58865; ({ const Value t128499[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128498, NM(44), SITE(87473), t128499, uint32_t(4)); }); });
}
}
return undefined;
}
// at 51068
Value w9486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59999 = c[0]; Value Y_60000 = c[1]; Value f3_60001 = c[2]; Value t130609 = c[3]; if (t130609.undef()) t130609 = Value(object()); Value o_60002 = t130609; 
Value x_60003 = get(self, NM(7), SITE(89275));
(void)({ const Value t130610 = x_60003; invoke(t130610, NM(31), SITE(89276), nullptr, uint32_t(0)); });
(void)({ const Value t130611 = x_60003; ({ const Value t130612[] = {X_59999, Y_60000}; invoke(t130611, NM(180), SITE(89277), t130612, uint32_t(2)); }); });
(void)({ const Value t130613 = x_60003; ({ const Value t130614[] = {Value(({ double t130618 = ({ Value t130616 = get(self, NM(135), SITE(89278)); (num(t130616) * num(({ const Value t130615 = get(o_60002, NM(114), SITE(89279)); truthy(t130615) ? t130615 : Value(1.0); }))); }); (t130618 * num(({ const Value t130617 = get(o_60002, NM(77), SITE(89280)); truthy(t130617) ? t130617 : Value(1.0); }))); })), Value(({ double t130620 = (-num(get(self, NM(135), SITE(89281)))); (t130620 * num(({ const Value t130619 = get(o_60002, NM(77), SITE(89282)); truthy(t130619) ? t130619 : Value(1.0); }))); }))}; invoke(t130613, NM(155), SITE(89283), t130614, uint32_t(2)); }); });
if (truthy(get(o_60002, NM(633), SITE(89284)))) {
(void)({ const Value t130621 = x_60003; ({ const Value t130622[] = {get(o_60002, NM(633), SITE(89285))}; invoke(t130621, NM(553), SITE(89286), t130622, uint32_t(1)); }); });
}
Value was_60004 = get(self, NM(135), SITE(89287));
if (truthy(get(o_60002, NM(77), SITE(89288)))) {
(void)({ const Value t130623 = self; const Value t130625 = get(t130623, NM(135), SITE(89289)); const double t130626 = (num(t130625) * num(get(o_60002, NM(77), SITE(89290)))); set(t130623, NM(135), Value(t130626), SITE(89291)); t130626; });
}
(void)({ const Value t130628 = ({ const Value t130627 = TX(82); set(x_60003, NM(157), t130627, SITE(89292)); t130627; }); set(x_60003, NM(156), t130628, SITE(89293)); t130628; });
(void)({ const Value t130629[] = {self}; call(f3_60001, undefined, t130629, uint32_t(1)); });
(void)({ const Value t130630 = was_60004; set(self, NM(135), t130630, SITE(89294)); t130630; });
(void)({ const Value t130631 = x_60003; invoke(t130631, NM(38), SITE(89295), nullptr, uint32_t(0)); });
return undefined;
}
// things 51873
Value w9590(const Call& c) { (void)c;      
return Value(array());
}
// species 60984
Value w9985(const Call& c) { (void)c;     Value r_62429 = c[0]; 
return (less(r_62429, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62429, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// shape6 61617
Value w10056(const Call& c) { (void)c;     Value up6_62744 = c[0]; Value down5_62745 = c[1]; Value flat10_62746 = c[2]; Value tall2_62747 = c[3]; 
return Value(function(w10057, "", 5, {up6_62744, down5_62745, flat10_62746, tall2_62747}, 2));
}
// headframe 62814
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_63130 = c[0]; Value i_63131 = c[1]; Value T4_63132 = c[2]; 
const Value t137766 = T4_63132; needObject(t137766); Value r_63133 = get(t137766, NM(126), SITE(93621)); Value P14_63134 = ({ const Value t137767[] = {K_63130, get(T4_63132, NM(83), SITE(93622)), add(get(T4_63132, NM(8), SITE(93623)), Value(1.0)), get(T4_63132, NM(235), SITE(93624)), get(T4_63132, NM(48), SITE(93625)), Value((less(({ const Value t137768[] = {Value(1.0)}; call(r_63133, undefined, t137768, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1889, undefined, t137767, uint32_t(6)); }); Value wood4_63135 = ({ const Value t137769 = T4_63132; ({ const Value t137770[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137769, NM(240), SITE(93626), t137770, uint32_t(1)); }); }); Value rust2_63136 = ({ const Value t137771 = T4_63132; ({ const Value t137772[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137771, NM(240), SITE(93627), t137772, uint32_t(1)); }); });
(void)({ const double t137773 = 0.9; set(get(K_63130, NM(128), SITE(93628)), NM(162), Value(t137773), SITE(93629)); t137773; });
for (Walk t137774(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137774.next();) { const Value t137775 = listOf(t137774.now()); Value a2_63137 = element(t137775, 0.0); Value w_63138 = element(t137775, 1.0); Value h4_63139 = element(t137775, 2.0);
(void)({ const Value t137776 = P14_63134; ({ const Value t137777[] = {listed({listed({Value((num(a2_63137) - (num(w_63138) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63137) - (num(w_63138) * 0.1))), h4_63139}), listed({add(a2_63137, Value((num(w_63138) * 0.12))), Value((num(h4_63139) * 0.96))}), listed({add(a2_63137, Value((num(w_63138) / 2.0))), Value((-1.0))})}), ({ const Value t137778 = T4_63132; ({ const Value t137779[] = {(less(({ const Value t137780[] = {Value(2.0)}; call(r_63133, undefined, t137780, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137778, NM(240), SITE(93630), t137779, uint32_t(1)); }); })}; invoke(t137776, NM(245), SITE(93631), t137777, uint32_t(2)); }); });
}
(void)({ const Value t137781 = P14_63134; ({ const Value t137782[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137783 = T4_63132; ({ const Value t137784[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137783, NM(240), SITE(93632), t137784, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63132, NM(235), SITE(93633))))))}; invoke(t137781, NM(246), SITE(93634), t137782, uint32_t(3)); }); });
(void)({ const Value t137785 = P14_63134; ({ const Value t137786[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137785, NM(231), SITE(93635), t137786, uint32_t(5)); }); });
(void)({ const Value t137787 = P14_63134; ({ const Value t137788[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137787, NM(246), SITE(93636), t137788, uint32_t(1)); }); });
(void)({ const Value t137789 = P14_63134; ({ const Value t137790[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63135}; invoke(t137789, NM(82), SITE(93637), t137790, uint32_t(5)); }); });
(void)({ const Value t137791 = P14_63134; ({ const Value t137792[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63136}; invoke(t137791, NM(245), SITE(93638), t137792, uint32_t(2)); }); });
(void)({ const Value t137793 = P14_63134; ({ const Value t137794[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137793, NM(246), SITE(93639), t137794, uint32_t(1)); }); });
(void)({ const Value t137795 = P14_63134; ({ const Value t137796[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63136}; invoke(t137795, NM(82), SITE(93640), t137796, uint32_t(5)); }); });
(void)({ const Value t137797 = P14_63134; ({ const Value t137798[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137799 = T4_63132; ({ const Value t137800[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137799, NM(240), SITE(93641), t137800, uint32_t(1)); }); })}; invoke(t137797, NM(245), SITE(93642), t137798, uint32_t(2)); }); });
(void)({ const Value t137801 = P14_63134; ({ const Value t137802[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137803 = T4_63132; ({ const Value t137804[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137803, NM(240), SITE(93643), t137804, uint32_t(1)); }); })}; invoke(t137801, NM(82), SITE(93644), t137802, uint32_t(5)); }); });
(void)({ const Value t137805 = T4_63132; ({ const Value t137806[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137805, NM(1095), SITE(93645), t137806, uint32_t(3)); }); });
return undefined;
}
// pinnacle 63155
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63331 = c[0]; Value i_63332 = c[1]; Value T4_63333 = c[2]; 
double w_63334 = (200.0 * num(get(T4_63333, NM(235), SITE(94120)))); double h4_63335 = (105.0 * num(get(T4_63333, NM(235), SITE(94121))));
(void)({ Value t138601 = get(T4_63333, NM(83), SITE(94122)); Value t138602 = add(get(T4_63333, NM(8), SITE(94123)), Value((h4_63335 * 0.22))); f2397(K_63331, t138601, t138602, (w_63334 * 1.7), (h4_63335 * 1.25), made(SHAPE(1619), {get(i_63332, NM(106), SITE(94124)), Value((h4_63335 * 0.9)), (less(({ const Value t138597 = T4_63333; ({ const Value t138598[] = {Value(1.0)}; invoke(t138597, NM(126), SITE(94125), t138598, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63332, NM(108), SITE(94126)), ({ const Value t138599[] = {K_63331}; call(G.sunSide_1915, undefined, t138599, uint32_t(1)); }), Value((num(({ const Value t138600[] = {K_63331}; call(G.dusk_1916, undefined, t138600, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// shoetree 63512
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63624 = c[0]; Value q2_63625 = c[1]; Value T4_63626 = c[2]; 
Value P14_63627 = ({ const Value t139446[] = {K_63624, q2_63625, T4_63626}; call(G.straight_1926, undefined, t139446, uint32_t(3)); }); const Value t139447 = K_63624; needObject(t139447); Value c2_63628 = get(t139447, NM(128), SITE(94753)); Value wood4_63629 = ({ const Value t139448 = T4_63626; ({ const Value t139449[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139448, NM(161), SITE(94754), t139449, uint32_t(1)); }); });
(void)({ const Value t139450 = T4_63626; ({ const Value t139451[] = {get(T4_63626, NM(7), SITE(94755)), get(T4_63626, NM(8), SITE(94756)), Value(3.4)}; invoke(t139450, NM(315), SITE(94757), t139451, uint32_t(3)); }); });
Value B12_63630 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139452 = TX(82); set(c2_63628, NM(157), t139452, SITE(94758)); t139452; });
(void)({ const Value t139453 = P14_63627; ({ const Value t139454[] = {listed({({ const Value t139455 = element(B12_63630, 0.0); ({ const Value t139456[] = {Value(0.0), Value(3.0)}; invoke(t139455, NM(211), SITE(94759), t139456, uint32_t(2)); }); })}), wood4_63629, Value(Jmax(3.0, (0.5 * num(get(T4_63626, NM(235), SITE(94760))))))}; invoke(t139453, NM(246), SITE(94761), t139454, uint32_t(3)); }); });
(void)({ const Value t139457 = P14_63627; ({ const Value t139458[] = {B12_63630, wood4_63629, Value(Jmax(1.5, (0.16 * num(get(T4_63626, NM(235), SITE(94762))))))}; invoke(t139457, NM(246), SITE(94763), t139458, uint32_t(3)); }); });
(void)({ const Value t139459 = TX(666); set(c2_63628, NM(157), t139459, SITE(94764)); t139459; });
{ double j_63631 = 0.0;
for (; (j_63631 < 34.0); (j_63631 = (j_63631 + 1.0))) {
{
Value b_63632 = element(B12_63630, Jmod(j_63631, 7.0)); double e_63633 = double(i32((1.0 + ({ Value t139463 = ({ const Value t139461 = T4_63626; ({ const Value t139462[] = {Value((10.0 + j_63631))}; invoke(t139461, NM(126), SITE(94765), t139462, uint32_t(1)); }); }); (num(t139463) * (num(lengthOf(b_63632, SITE(94766))) - 1.0)); }))) | i32(0.0)); Value u_63634 = ({ const Value t139464 = T4_63626; ({ const Value t139465[] = {Value((50.0 + j_63631))}; invoke(t139464, NM(126), SITE(94767), t139465, uint32_t(1)); }); }); Value a2_63635 = ({ const Value t139466[] = {element(element(b_63632, (e_63633 - 1.0)), 0.0), element(({ const Value t139467 = element(b_63632, e_63633); truthy(t139467) ? t139467 : element(b_63632, (e_63633 - 1.0)); }), 0.0), u_63634}; call(G.mix3_221, undefined, t139466, uint32_t(3)); }); Value h4_63636 = ({ const Value t139468[] = {element(element(b_63632, (e_63633 - 1.0)), 1.0), element(({ const Value t139469 = element(b_63632, e_63633); truthy(t139469) ? t139469 : element(b_63632, (e_63633 - 1.0)); }), 1.0), u_63634}; call(G.mix3_221, undefined, t139468, uint32_t(3)); }); double l_63637 = (0.25 + (0.5 * num(({ const Value t139470 = T4_63626; ({ const Value t139471[] = {Value((90.0 + j_63631))}; invoke(t139470, NM(126), SITE(94768), t139471, uint32_t(1)); }); }))));
if (less(h4_63636, Value(1.8), 0)) {
continue;
}
double sw_63638 = (0.06 * std::sin(({ double t139472 = (num(get(K_63624, NM(123), SITE(94769))) * 1.3); (t139472 + j_63631); })));
(void)({ const Value t139473 = P14_63627; ({ const Value t139474[] = {listed({listed({listed({a2_63635, h4_63636}), listed({add(a2_63635, Value(sw_63638)), Value((num(h4_63636) - l_63637))})})}), ({ const Value t139475 = K_63624; ({ const Value t139476[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139475, NM(233), SITE(94770), t139476, uint32_t(2)); }); }), Value(0.6)}; invoke(t139473, NM(246), SITE(94771), t139474, uint32_t(3)); }); });
(void)({ const Value t139477 = P14_63627; ({ const Value t139478[] = {listed({listed({Value((num(add(a2_63635, Value(sw_63638))) - 0.07)), Value((num(h4_63636) - l_63637))}), listed({Value((num(add(a2_63635, Value(sw_63638))) - 0.07)), Value(((num(h4_63636) - l_63637) - 0.2))}), listed({add(add(a2_63635, Value(sw_63638)), Value(0.22)), Value(((num(h4_63636) - l_63637) - 0.2))}), listed({add(add(a2_63635, Value(sw_63638)), Value(0.2)), Value(((num(h4_63636) - l_63637) - 0.12))}), listed({add(add(a2_63635, Value(sw_63638)), Value(0.06)), Value((num(h4_63636) - l_63637))})}), ({ const Value t139479 = T4_63626; ({ const Value t139480[] = {({ Value t139483 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139483, double(i32((num(({ const Value t139481 = T4_63626; ({ const Value t139482[] = {Value((130.0 + j_63631))}; invoke(t139481, NM(126), SITE(94772), t139482, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139479, NM(161), SITE(94773), t139480, uint32_t(1)); }); }), Value(false)}; invoke(t139477, NM(245), SITE(94774), t139478, uint32_t(3)); }); });
}
} }
return undefined;
}
// people3 65692
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value K_64182 = c[0]; Value i_64183 = c[1]; Value z_64184 = c[2]; Value l_64185 = c[3]; 
if (!truthy(({ const Value t140329[] = {K_64182}; call(G.day6_2040, undefined, t140329, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140330 = l_64185; ({ const Value t140331[] = {Value(function(w10375, "", 2, {K_64182, i_64183, z_64184}, 2))}; invoke(t140330, NM(21), SITE(95241), t140331, uint32_t(1)); }); });
return undefined;
}
// function 66083
Value w10423(const Call& c) { (void)c;     Value a2_64488 = c[0]; 
return listed({listed({a2_64488, Value(0.0)}), listed({a2_64488, Value(3.0)})});
}
// fireview 66514
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64720 = c[0]; Value i_64721 = c[1]; Value T4_64722 = c[2]; 
Value P14_64723 = ({ const Value t141829[] = {K_64720, T4_64722, made(SHAPE(803), {({ const Value t141830 = K_64720; ({ const Value t141831[] = {Value(0.75), get(T4_64722, NM(235), SITE(96152))}; invoke(t141830, NM(30), SITE(96153), t141831, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t141829, uint32_t(3)); });
(void)({ const Value t141832 = P14_64723; ({ const Value t141833[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141834 = K_64720; ({ const Value t141835[] = {({ const Value t141836 = K_64720; ({ const Value t141837[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64720, NM(280), SITE(96154)))))}; invoke(t141836, NM(234), SITE(96155), t141837, uint32_t(3)); }); }), Value(0.8)}; invoke(t141834, NM(281), SITE(96156), t141835, uint32_t(2)); }); }), Value(false)}; invoke(t141832, NM(245), SITE(96157), t141833, uint32_t(3)); }); });
{ double e_64724 = 0.0;
for (; (e_64724 < 12.0); (e_64724 = (e_64724 + 1.0))) {
{
double a2_64725 = ((-52.0) + (e_64724 * 9.4)); double b_64726 = (6.0 - (std::fabs(a2_64725) * 0.26));
if ((std::fabs(a2_64725) > 11.0)) {
(void)({ const Value t141839 = P14_64723; ({ const Value t141840[] = {Value(a2_64725), Value((b_64726 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141841[] = {get(i_64721, NM(106), SITE(96158)), Value(e_64724)}; call(G.hash_224, undefined, t141841, uint32_t(2)); }))))), TX(105), Value(e_64724)}; invoke(t141839, NM(261), SITE(96159), t141840, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141842 = P14_64723; ({ const Value t141843[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141842, NM(256), SITE(96160), t141843, uint32_t(5)); }); });
(void)({ const Value t141844 = P14_64723; ({ const Value t141845[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141844, NM(82), SITE(96161), t141845, uint32_t(5)); }); });
(void)({ const Value t141846 = P14_64723; ({ const Value t141847[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141846, NM(82), SITE(96162), t141847, uint32_t(5)); }); });
(void)({ const Value t141848 = P14_64723; ({ const Value t141849[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64721, NM(106), SITE(96163)), made(SHAPE(427), {Value(1.0)})}; invoke(t141848, NM(254), SITE(96164), t141849, uint32_t(10)); }); });
(void)({ const Value t141850 = P14_64723; ({ const Value t141851[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141852 = P14_64723; ({ const Value t141853[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141852, NM(249), SITE(96165), t141853, uint32_t(1)); }); })}; invoke(t141850, NM(245), SITE(96166), t141851, uint32_t(2)); }); });
(void)({ const Value t141854 = P14_64723; ({ const Value t141855[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64723, NM(239), SITE(96167)), Value(0.9)}; invoke(t141854, NM(246), SITE(96168), t141855, uint32_t(3)); }); });
return undefined;
}
// farmhouse 67075
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value K_65069 = c[0]; Value i_65070 = c[1]; Value T4_65071 = c[2]; 
Value P14_65072 = ({ const Value t142833[] = {K_65069, T4_65071, made(SHAPE(183), {Value((less(({ const Value t142834 = T4_65071; ({ const Value t142835[] = {Value(1.0)}; invoke(t142834, NM(126), SITE(96724), t142835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142833, uint32_t(3)); }); Value W8_65073 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142836 = P14_65072; ({ const Value t142837[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65073, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142836, NM(253), SITE(96725), t142837, uint32_t(8)); }); });
(void)({ const Value t142838 = P14_65072; ({ const Value t142839[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65073, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142838, NM(151), SITE(96726), t142839, uint32_t(8)); }); });
(void)({ const Value t142840 = P14_65072; ({ const Value t142841[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65070, NM(106), SITE(96727))}; invoke(t142840, NM(254), SITE(96728), t142841, uint32_t(9)); }); });
(void)({ const Value t142842 = P14_65072; ({ const Value t142843[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65070, NM(106), SITE(96729)), Value(1.0))}; invoke(t142842, NM(254), SITE(96730), t142843, uint32_t(9)); }); });
(void)({ const Value t142844 = P14_65072; ({ const Value t142845[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65070, NM(106), SITE(96731)), Value(2.0))}; invoke(t142844, NM(254), SITE(96732), t142845, uint32_t(9)); }); });
(void)({ const Value t142846 = P14_65072; ({ const Value t142847[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142846, NM(245), SITE(96733), t142847, uint32_t(2)); }); });
(void)({ const Value t142848 = P14_65072; ({ const Value t142849[] = {({ const Value t142850 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142851[] = {Value(function(w10512, "", 1, {}, 2))}; invoke(t142850, NM(16), SITE(96734), t142851, uint32_t(1)); }); }), W8_65073, Value(1.4)}; invoke(t142848, NM(246), SITE(96735), t142849, uint32_t(3)); }); });
(void)({ const Value t142852 = P14_65072; ({ const Value t142853[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142852, NM(253), SITE(96736), t142853, uint32_t(8)); }); });
(void)({ const Value t142854 = P14_65072; ({ const Value t142855[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142854, NM(82), SITE(96737), t142855, uint32_t(5)); }); });
(void)({ const Value t142856 = P14_65072; ({ const Value t142857[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65073, Value(1.2)}; invoke(t142856, NM(246), SITE(96738), t142857, uint32_t(3)); }); });
(void)({ const Value t142858 = P14_65072; ({ const Value t142859[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142858, NM(82), SITE(96739), t142859, uint32_t(5)); }); });
Value l_65074 = Value(array());
(void)({ const Value t142860 = P14_65072; ({ const Value t142861[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142860, NM(246), SITE(96740), t142861, uint32_t(3)); }); });
Value w_65075 = ({ const Value t142862 = K_65069; ({ const Value t142863[] = {TX(7777), Value((0.6 + (num(({ const Value t142864 = get(get(K_65069, NM(120), SITE(96741)), NM(319), SITE(96742)); truthy(t142864) ? t142864 : Value(3.0); })) * 0.3)))}; invoke(t142862, NM(363), SITE(96743), t142863, uint32_t(2)); }); });
{ double e_65077 = 0.0;
for (; (e_65077 < 10.0); (e_65077 = (e_65077 + 1.0))) {
(void)({ const Value t142866 = l_65074; ({ const Value t142867[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65075, Value((({ double t142868 = e_65077; (t142868 * G.TAU7_390); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65075, Value((({ double t142869 = e_65077; (t142869 * G.TAU7_390); }) / 10.0))))))))})})}; invoke(t142866, NM(2), SITE(96744), t142867, uint32_t(1)); }); });
} }
(void)({ const Value t142870 = P14_65072; ({ const Value t142871[] = {l_65074, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142870, NM(246), SITE(96745), t142871, uint32_t(3)); }); });
(void)({ const Value t142872 = P14_65072; ({ const Value t142873[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142872, NM(245), SITE(96746), t142873, uint32_t(2)); }); });
for (Walk t142874(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142874.next();) { const Value t142875 = listOf(t142874.now()); Value a2_65078 = element(t142875, 0.0); Value h4_65079 = element(t142875, 1.0);
(void)({ const Value t142876 = P14_65072; ({ const Value t142877[] = {a2_65078, Value((-0.4)), h4_65079, TX(82), Value(double(i32(num(a2_65078)) & i32(7.0)))}; invoke(t142876, NM(261), SITE(96747), t142877, uint32_t(5)); }); });
}
(void)({ const Value t142878[] = {K_65069, i_65070, Value((num(get(i_65070, NM(108), SITE(96748))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142879 = G.PAINT_2049; element(t142879, Jmod(num(get(i_65070, NM(106), SITE(96749))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142878, uint32_t(4)); });
if (truthy(({ const Value t142880[] = {K_65069}; call(G.day6_2040, undefined, t142880, uint32_t(1)); }))) {
{
(void)({ const Value t142881 = K_65069; ({ const Value t142882[] = {TX(513), Value((num(get(i_65070, NM(77), SITE(96750))) - 3.0)), Value((num(get(i_65070, NM(108), SITE(96751))) - 1.0)), made(SHAPE(1645), {Value((-1.0)), TX(7778), Value((num(get(K_65069, NM(123), SITE(96752))) * 7.0))})}; invoke(t142881, NM(944), SITE(96753), t142882, uint32_t(4)); }); });
{ double e_65080 = 0.0;
for (; (e_65080 < 5.0); (e_65080 = (e_65080 + 1.0))) {
(void)({ const Value t142884 = P14_65072; ({ const Value t142885[] = {Value((12.6 + (e_65080 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142886 = (num(get(K_65069, NM(123), SITE(96754))) * 2.0); (t142886 + e_65080); }))))), Value(0.8), Value(0.9), ({ Value t142887 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142887, Jmod(e_65080, 3.0)); }), Value(false)}; invoke(t142884, NM(82), SITE(96755), t142885, uint32_t(6)); }); });
} }
(void)({ const Value t142888 = P14_65072; ({ const Value t142889[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65072, NM(239), SITE(96756)), Value(0.8)}; invoke(t142888, NM(246), SITE(96757), t142889, uint32_t(3)); }); });
}
}
return undefined;
}
// lying2 67218
Value w10530(const Call& c) { (void)c;     Value K_65169 = c[0]; Value q2_65170 = c[1]; Value d_65171 = c[2]; Value k_65172 = c[3]; Value len2_65173 = c[4]; Value paint4_65174 = c[5]; Value t143089 = c[6]; if (t143089.undef()) t143089 = Value(1.0); Value dir_65175 = t143089; Value t143090 = c[7]; if (t143090.undef()) t143090 = Value(object()); Value o_65176 = t143090; 
return ({ const Value t143091 = K_65169; ({ const Value t143092[] = {({ Obj* t143093 = object(10); t143093->put(NM(135), k_65172); t143093->put(NM(77), add(get(q2_65170, NM(77), SITE(96916)), d_65171)); t143093->put(NM(114), dir_65175); t143093->put(NM(167), Value(0.0)); t143093->put(NM(58), len2_65173); t143093->put(NM(267), paint4_65174); t143093->put(NM(543), Value(0.0)); t143093->put(NM(852), Value(1.0)); t143093->put(NM(540), Value(true)); copyInto(t143093, o_65176); Value{t143093}; }), get(q2_65170, NM(108), SITE(96917)), Value(function(w10531, "", 1, {q2_65170, K_65169}, 2))}; invoke(t143091, NM(1473), SITE(96918), t143092, uint32_t(3)); }); });
}
// limo 67573
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65419 = c[0]; Value q2_65420 = c[1]; Value T4_65421 = c[2]; 
Value P14_65422 = f126(K_65419, T4_65421, made(SHAPE(183), {Value((less(({ const Value t143613 = T4_65421; ({ const Value t143614[] = {Value(1.0)}; invoke(t143613, NM(126), SITE(97267), t143614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143615 = T4_65421; ({ const Value t143616[] = {get(T4_65421, NM(7), SITE(97268)), get(T4_65421, NM(8), SITE(97269)), Value(4.6)}; invoke(t143615, NM(315), SITE(97270), t143616, uint32_t(3)); }); });
(void)({ const Value t143617[] = {P14_65422, Value(0.0), Value(9.2), (less(({ const Value t143618 = T4_65421; ({ const Value t143619[] = {Value(2.0)}; invoke(t143618, NM(126), SITE(97271), t143619, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(752), {Value(0.28)})}; call(G.car_2078, undefined, t143617, uint32_t(6)); });
(void)({ const Value t143620 = P14_65422; ({ const Value t143621[] = {({ const Value t143622 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143623[] = {Value(function(w10576, "", 1, {}, 2))}; invoke(t143622, NM(16), SITE(97272), t143623, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143620, NM(246), SITE(97273), t143621, uint32_t(3)); }); });
(void)({ const Value t143624[] = {K_65419, q2_65420, Value((5.8 * num(get(P14_65422, NM(114), SITE(97274))))), made(SHAPE(1663), {Value((-num(get(P14_65422, NM(114), SITE(97275))))), TX(7802), TX(7802), Value(1.0), TX(7802)})}; call(G.one4_2065, undefined, t143624, uint32_t(4)); });
if ((less(get(get(K_65419, NM(120), SITE(97276)), NM(103), SITE(97277)), Value(0.4), 0) && less(({ const Value t143625 = T4_65421; ({ const Value t143626[] = {Value(4.0)}; invoke(t143625, NM(126), SITE(97278), t143626, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143627[] = {K_65419, q2_65420, Value(((-5.8) * num(get(P14_65422, NM(114), SITE(97279))))), made(SHAPE(1284), {get(P14_65422, NM(114), SITE(97280)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t143627, uint32_t(5)); });
(void)({ const Value t143628[] = {K_65419, q2_65420, Value(((-6.8) * num(get(P14_65422, NM(114), SITE(97281))))), made(SHAPE(187), {get(P14_65422, NM(114), SITE(97282)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143628, uint32_t(5)); });
}
}
return undefined;
}
// snowshoes 67880
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_65587 = c[0]; Value q2_65588 = c[1]; Value T4_65589 = c[2]; 
(void)({ const Value t144089[] = {K_65587, q2_65588, Value(2.0), Value(6.0), made(SHAPE(1685), {TX(619), Value(3.0)})}; call(G.walkers_2079, undefined, t144089, uint32_t(5)); });
return undefined;
}
// boardwalk 68175
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value K_65773 = c[0]; Value q2_65774 = c[1]; Value T4_65775 = c[2]; 
Value P14_65776 = f126(K_65773, T4_65775, undefined); Value l_65777 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144521 = P14_65776; ({ const Value t144522[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144521, NM(82), SITE(97808), t144522, uint32_t(5)); }); });
{ double a2_65778 = (-9.0);
for (; (a2_65778 <= 9.0); (void)(a2_65778 = (a2_65778 + 2.25))) {
(void)({ const Value t144524 = l_65777; ({ const Value t144525[] = {listed({listed({Value(a2_65778), Value(0.0)}), listed({Value(a2_65778), Value(1.15)})})}; invoke(t144524, NM(2), SITE(97809), t144525, uint32_t(1)); }); });
} }
(void)({ const Value t144526 = P14_65776; ({ const Value t144527[] = {l_65777, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144526, NM(246), SITE(97810), t144527, uint32_t(3)); }); });
if ((less(get(get(K_65773, NM(120), SITE(97811)), NM(103), SITE(97812)), Value(0.3), 0) && less(get(get(K_65773, NM(171), SITE(97813)), NM(352), SITE(97814)), Value((-4.0)), 1))) {
(void)({ const Value t144528 = K_65773; ({ const Value t144529[] = {({ Obj* t144530 = object(1); copyInto(t144530, q2_65774); Value{t144530}; }), Value(7.0), Value(0.8), ({ const Value t144531 = K_65773; ({ const Value t144532[] = {get(q2_65774, NM(110), SITE(97815))}; invoke(t144531, NM(353), SITE(97816), t144532, uint32_t(1)); }); }), Value(0.0), ({ const Value t144533 = K_65773; ({ const Value t144534[] = {add(get(q2_65774, NM(110), SITE(97817)), Value(2.0))}; invoke(t144533, NM(353), SITE(97818), t144534, uint32_t(1)); }); })}; invoke(t144528, NM(1475), SITE(97819), t144529, uint32_t(6)); }); });
}
(void)({ const Value t144535[] = {P14_65776, TX(7862), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144535, uint32_t(7)); });
return undefined;
}
// function 69314
Value w10740(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66382 = c.fn->held_()[0]; const Value rough_66381 = c.fn->held_()[1]; const Value fan3_66379 = c.fn->held_()[2]; const Value crag2_66383 = c.fn->held_()[3]; const Value near13_66377 = c.fn->held_()[4]; const Value far7_66378 = c.fn->held_()[5]; const Value w_66380 = c.fn->held_()[6];  Value X_66384 = c[0]; Value z_66385 = c[1]; Value base10_66386 = c[2]; Value k_66387 = c[3]; Value sd_66388 = c[4]; 
double off3_66389 = Jmax(0.0, (num(z_66385) - 40.0)); double n3_66390 = ({ double t146170 = ({ double t146168 = (num(({ const Value t146166[] = {sd_66388, k_66387, Value((num(X_66384) / ((num(z_66385) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t146166, uint32_t(3)); })) * 0.6); (t146168 + (num(({ const Value t146167[] = {sd_66388, add(k_66387, Value(40.0)), Value((num(X_66384) / ((num(z_66385) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t146167, uint32_t(3)); })) * 0.28)); }); (t146170 + (num(({ const Value t146169[] = {sd_66388, add(k_66387, Value(80.0)), Value((num(X_66384) / ((num(z_66385) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t146169, uint32_t(3)); })) * 0.12)); });
if (less(z_66385, Value(60.0), 0)) {
return base10_66386;
}
double s2_66391 = (truthy(side7_66382) ? (num(({ const Value t146171[] = {Value((num(({ const Value t146172[] = {sd_66388, Value(610.0), Value((num(X_66384) / 2300.0))}; call(G.noise_225, undefined, t146172, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t146171, uint32_t(3)); })) * num(side7_66382)) : 0.0); Value low9_66392 = ({ Value t146175 = ({ Value t146174 = add(base10_66386, Value((Jmin(off3_66389, 460.0) * s2_66391))); add(t146174, Value(((num(({ const Value t146173[] = {Value(off3_66389), Value(20.0), Value(160.0)}; call(G.ease_223, undefined, t146173, uint32_t(3)); })) * num(rough_66381)) * ((1.6 * n3_66390) - 0.5)))); }); add(t146175, Value(((Jmax(0.0, (Jmin(num(z_66385), 5200.0) - 260.0)) * num(fan3_66379)) * ((0.55 + (0.75 * n3_66390)) + 0.3)))); });
if ((less(z_66385, Value(3000.0), 0) && !truthy(crag2_66383))) {
return low9_66392;
}
if (less(z_66385, Value(5000.0), 0)) {
{
double e_66399 = ((num(z_66385) * 0.2) + 60.0); double a2_66400 = (1.0 - std::fabs(num(({ const Value t146176[] = {sd_66388, add(k_66387, Value(180.0)), Value((num(X_66384) / (e_66399 * 2.6)))}; call(G.noise_225, undefined, t146176, uint32_t(3)); })))); double b_66401 = (1.0 - std::fabs(num(({ const Value t146177[] = {sd_66388, add(k_66387, Value(190.0)), Value((num(X_66384) / e_66399))}; call(G.noise_225, undefined, t146177, uint32_t(3)); })))); double d_66402 = (1.0 - std::fabs(num(({ const Value t146178[] = {sd_66388, add(k_66387, Value(195.0)), Value((num(X_66384) / (e_66399 * 0.34)))}; call(G.noise_225, undefined, t146178, uint32_t(3)); }))));
return add(low9_66392, Value(((truthy(crag2_66383) ? ({ double t146180 = (num(z_66385) * num(crag2_66383)); (t146180 * num(({ const Value t146179[] = {z_66385, Value(230.0), Value(800.0)}; call(G.ease_223, undefined, t146179, uint32_t(3)); }))); }) : ({ double t146183 = (num(near13_66377) * 0.24); (t146183 * num(({ const Value t146181[] = {({ const Value t146182[] = {sd_66388, add(k_66387, Value(185.0)), Value((num(X_66384) / 3400.0))}; call(G.noise_225, undefined, t146182, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_223, undefined, t146181, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66400, 3.0))) + (((0.26 * b_66401) * b_66401) * a2_66400)) + ((0.1 * d_66402) * b_66401)))));
}
}
Value top2_66393 = (less(z_66385, Value(9000.0), 0) ? near13_66377 : (less(z_66385, Value(20000.0), 0) ? far7_66378 : Value((num(far7_66378) * 1.6)))); double u_66394 = ({ double t146184 = (num(w_66380) * 0.34); (t146184 + (num(z_66385) * 0.06)); }); double ridge7_66395 = (1.0 - std::fabs(num(({ const Value t146185[] = {sd_66388, add(k_66387, Value(100.0)), Value((num(X_66384) / u_66394))}; call(G.noise_225, undefined, t146185, uint32_t(3)); })))); double r22_66396 = (1.0 - std::fabs(num(({ const Value t146186[] = {sd_66388, add(k_66387, Value(120.0)), Value((num(X_66384) / (u_66394 * 0.36)))}; call(G.noise_225, undefined, t146186, uint32_t(3)); })))); double r32_66397 = (1.0 - std::fabs(num(({ const Value t146187[] = {sd_66388, add(k_66387, Value(140.0)), Value((num(X_66384) / (u_66394 * 0.13)))}; call(G.noise_225, undefined, t146187, uint32_t(3)); })))); Value on13_66398 = ({ const Value t146188[] = {({ const Value t146189[] = {sd_66388, add(k_66387, Value(160.0)), Value((num(X_66384) / (num(w_66380) * 1.4)))}; call(G.noise_225, undefined, t146189, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t146188, uint32_t(3)); });
return add(low9_66392, Value(((num(top2_66393) * num(on13_66398)) * (((0.16 + (0.58 * Jpow(ridge7_66395, 3.0))) + (((0.3 * r22_66396) * r22_66396) * ridge7_66395)) + ((0.13 * r32_66397) * r22_66396)))));
}
// tuft 69868
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66594 = c[0]; 
Value L3_66595 = Value(array()); double n3_66596 = 15.0;
{ double i_66597 = 0.0;
for (; (i_66597 < n3_66596); (i_66597 = (i_66597 + 1.0))) {
{
double u_66598 = (((({ double t146408 = i_66597; (t146408 + (0.7 * (num(({ const Value t146407[] = {s2_66594, Value(i_66597)}; call(G.hash_224, undefined, t146407, uint32_t(2)); })) - 0.5))); }) / (n3_66596 - 1.0)) * 2.0) - 1.0); double r_66599 = (0.55 + ((0.45 * num(({ const Value t146409[] = {s2_66594, Value(i_66597), Value(2.0)}; call(G.hash_224, undefined, t146409, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66598))))); double x_66600 = (u_66598 * (0.34 + (0.3 * num(({ const Value t146410[] = {s2_66594, Value(i_66597), Value(3.0)}; call(G.hash_224, undefined, t146410, uint32_t(3)); }))))); double y_66601 = (r_66599 * (1.0 - ((0.28 * u_66598) * u_66598))); double b_66602 = (u_66598 * 0.2); double w_66603 = 0.026;
(void)({ const Value t146411 = L3_66595; ({ const Value t146412[] = {listed({listed({Value((b_66602 - w_66603)), Value(0.0)}), listed({Value(((b_66602 + ((x_66600 - b_66602) * 0.22)) - (w_66603 * 0.8))), Value((y_66601 * 0.6))}), listed({Value((x_66600 - (Jsign(u_66598) * 0.01))), Value(y_66601)}), listed({Value(((b_66602 + ((x_66600 - b_66602) * 0.22)) + (w_66603 * 0.8))), Value((y_66601 * 0.58))}), listed({Value((b_66602 + w_66603)), Value(0.0)})})}; invoke(t146411, NM(2), SITE(98897), t146412, uint32_t(1)); }); });
}
} }
return ({ const Value t146413[] = {({ const Value t146414[] = {L3_66595}; call(G.many2_2115, undefined, t146414, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2119, undefined, t146413, uint32_t(2)); });
}
// function 69933
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66657 = c[0]; 
return ({ const Value t146480[] = {add(s2_66657, Value(40.0)), made(SHAPE(1707), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2123, undefined, t146480, uint32_t(2)); });
}
// craft 70572
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67074 = c[0]; Value q2_67075 = c[1]; Value T4_67076 = c[2]; 
Value P14_67077 = ({ const Value t147338[] = {K_67074, q2_67075, T4_67076}; call(G.straight2_2158, undefined, t147338, uint32_t(3)); }); Value wood4_67078 = ({ const Value t147339 = T4_67076; ({ const Value t147340[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147339, NM(161), SITE(99408), t147340, uint32_t(1)); }); });
(void)({ const Value t147341[] = {K_67074, P14_67077, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147342 = T4_67076; ({ const Value t147343[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147342, NM(161), SITE(99409), t147343, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147341, uint32_t(6)); });
(void)({ const Value t147344 = P14_67077; ({ const Value t147345[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67078, Value(1.4)}; invoke(t147344, NM(246), SITE(99410), t147345, uint32_t(3)); }); });
{ double e_67079 = 0.0;
for (; (e_67079 < 6.0); (e_67079 = (e_67079 + 1.0))) {
{
double a2_67080 = ((-1.85) + (e_67079 * 0.66)); Value col_67081 = ({ const Value t147347 = T4_67076; ({ const Value t147348[] = {({ Value t147351 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147351, double(i32((num(({ const Value t147349 = T4_67076; ({ const Value t147350[] = {Value((10.0 + e_67079))}; invoke(t147349, NM(126), SITE(99411), t147350, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147347, NM(161), SITE(99412), t147348, uint32_t(1)); }); });
(void)({ const Value t147352 = P14_67077; ({ const Value t147353[] = {listed({listed({Value(a2_67080), Value(1.56)}), listed({Value(a2_67080), Value(0.86)}), listed({Value((a2_67080 + 0.5)), Value(0.88)}), listed({Value((a2_67080 + 0.5)), Value(1.58)})}), col_67081}; invoke(t147352, NM(245), SITE(99413), t147353, uint32_t(2)); }); });
(void)({ const Value t147354 = P14_67077; ({ const Value t147355[] = {listed({listed({listed({Value(a2_67080), Value(1.34)}), listed({Value((a2_67080 + 0.25)), Value(1.12)}), listed({Value((a2_67080 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67080), Value(1.16)}), listed({Value((a2_67080 + 0.25)), Value(0.94)}), listed({Value((a2_67080 + 0.5)), Value(1.16)})})}), ({ const Value t147356 = K_67074; ({ const Value t147357[] = {G.BLACK9_2148, Value(0.4)}; invoke(t147356, NM(233), SITE(99414), t147357, uint32_t(2)); }); }), Value(0.9)}; invoke(t147354, NM(246), SITE(99415), t147355, uint32_t(3)); }); });
}
} }
{ double e_67082 = 0.0;
for (; (e_67082 < 5.0); (e_67082 = (e_67082 + 1.0))) {
{
double a2_67083 = ((-1.7) + (e_67082 * 0.8));
(void)({ const Value t147359 = P14_67077; ({ const Value t147360[] = {listed({listed({Value((a2_67083 - 0.2)), Value(0.0)}), listed({Value((a2_67083 - 0.28)), Value(0.2)}), listed({Value((a2_67083 - 0.12)), Value(0.42)}), listed({Value((a2_67083 + 0.12)), Value(0.42)}), listed({Value((a2_67083 + 0.28)), Value(0.2)}), listed({Value((a2_67083 + 0.2)), Value(0.0)})}), ({ const Value t147361 = T4_67076; ({ const Value t147362[] = {({ Value t147363 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147363, Jmod(e_67082, 3.0)); })}; invoke(t147361, NM(161), SITE(99416), t147362, uint32_t(1)); }); })}; invoke(t147359, NM(245), SITE(99417), t147360, uint32_t(2)); }); });
}
} }
(void)({ Value t147364 = add(get(q2_67075, NM(77), SITE(99418)), Value(2.9)); Value t147365 = get(q2_67075, NM(108), SITE(99419)); Value t147366 = get(q2_67075, NM(110), SITE(99420)); f2610(K_67074, t147364, t147365, t147366, made(SHAPE(1240), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147367 = T4_67076; ({ const Value t147368[] = {Value(4.0)}; invoke(t147367, NM(126), SITE(99421), t147368, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147369 = K_67074; ({ const Value t147370[] = {Value((num(get(q2_67075, NM(77), SITE(99422))) - 2.9)), Value((num(get(q2_67075, NM(108), SITE(99423))) - 0.4)), ({ Obj* t147371 = object(4); copyInto(t147371, ({ const Value t147372 = K_67074; ({ const Value t147373[] = {add(get(q2_67075, NM(110), SITE(99424)), Value(5.0))}; invoke(t147372, NM(353), SITE(99425), t147373, uint32_t(1)); }); })); t147371->put(NM(133), TX(1815)); t147371->put(NM(132), TX(7965)); t147371->put(NM(57), TX(624)); Value{t147371}; })}; invoke(t147369, NM(125), SITE(99426), t147370, uint32_t(3)); }); });
}
return undefined;
}
// mosque 71445
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67637 = c[0]; Value i_67638 = c[1]; Value T4_67639 = c[2]; 
if (!truthy(({ const Value t149168[] = {K_67637, i_67638, Value((-16.0)), Value(16.0)}; call(G.wide2_2179, undefined, t149168, uint32_t(4)); }))) {
return undefined;
}
Value P14_67640 = ({ const Value t149169[] = {K_67637, i_67638, T4_67639}; call(G.at5_2178, undefined, t149169, uint32_t(3)); }); Value w_67641 = ({ const Value t149170 = T4_67639; ({ const Value t149171[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149170, NM(240), SITE(100681), t149171, uint32_t(1)); }); }); Value g_67642 = ({ const Value t149172 = T4_67639; ({ const Value t149173[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149172, NM(240), SITE(100682), t149173, uint32_t(1)); }); }); Value lit6_67643 = ({ const Value t149174 = get(K_67637, NM(171), SITE(100683)); ({ const Value t149175[] = {({ const Value t149176[] = {get(i_67638, NM(106), SITE(100684)), Value(772.0)}; call(G.hash_224, undefined, t149176, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149174, NM(101), SITE(100685), t149175, uint32_t(4)); }); });
(void)({ const Value t149177 = P14_67640; ({ const Value t149178[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67641}; invoke(t149177, NM(82), SITE(100686), t149178, uint32_t(5)); }); });
(void)({ const Value t149179 = P14_67640; ({ const Value t149180[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67642}; invoke(t149179, NM(82), SITE(100687), t149180, uint32_t(5)); }); });
{ double e_67645 = 0.0;
for (; (e_67645 < 5.0); (e_67645 = (e_67645 + 1.0))) {
{
double x_67646 = ((-8.0) + (e_67645 * 2.6));
(void)({ const Value t149182 = P14_67640; ({ const Value t149183[] = {listed({listed({Value(x_67646), Value(0.0)}), listed({Value(x_67646), Value(2.4)}), listed({Value((x_67646 + 0.7)), Value(3.4)}), listed({Value((x_67646 + 1.4)), Value(2.4)}), listed({Value((x_67646 + 1.4)), Value(0.0)})}), ({ const Value t149184 = T4_67639; ({ const Value t149185[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149184, NM(240), SITE(100688), t149185, uint32_t(1)); }); })}; invoke(t149182, NM(245), SITE(100689), t149183, uint32_t(2)); }); });
if (less(lit6_67643, Value(0.02), 1)) {
(void)({ const Value t149186 = P14_67640; ({ const Value t149187[] = {listed({listed({Value(x_67646), Value(0.0)}), listed({Value(x_67646), Value(2.4)}), listed({Value((x_67646 + 0.7)), Value(3.4)}), listed({Value((x_67646 + 1.4)), Value(2.4)}), listed({Value((x_67646 + 1.4)), Value(0.0)})}), ({ const Value t149188 = K_67637; ({ const Value t149189[] = {G.WARM10_2147, Value((0.7 * num(lit6_67643)))}; invoke(t149188, NM(233), SITE(100690), t149189, uint32_t(2)); }); }), Value(false)}; invoke(t149186, NM(245), SITE(100691), t149187, uint32_t(3)); }); });
}
}
} }

(void)f11003((-2.0), 5.4, 2.9, P14_67640, g_67642);
(void)({ const Value t149190 = P14_67640; ({ const Value t149191[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67641}; invoke(t149190, NM(82), SITE(100692), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P14_67640; ({ const Value t149193[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67642}; invoke(t149192, NM(82), SITE(100693), t149193, uint32_t(5)); }); });
(void)({ const Value t149194 = P14_67640; ({ const Value t149195[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67642}; invoke(t149194, NM(82), SITE(100694), t149195, uint32_t(5)); }); });
(void)f11003(7.1, 13.4, 1.1, P14_67640, g_67642);
if (less(lit6_67643, Value(0.2), 1)) {
(void)({ const Value t149196 = P14_67640; ({ const Value t149197[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149198 = K_67637; ({ const Value t149199[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67643}; invoke(t149198, NM(233), SITE(100695), t149199, uint32_t(2)); }); })}; invoke(t149196, NM(231), SITE(100696), t149197, uint32_t(4)); }); });
}
{ double j_67653 = 0.0;
for (; (j_67653 < 4.0); (j_67653 = (j_67653 + 1.0))) {
(void)({ const Value t149201 = K_67637; ({ const Value t149202[] = {Value(({ double t149203 = (num(get(i_67638, NM(77), SITE(100697))) - 11.0); (t149203 - (j_67653 * 1.4)); })), Value((num(get(i_67638, NM(108), SITE(100698))) - 1.0)), ({ Obj* t149204 = object(5); copyInto(t149204, ({ const Value t149205 = K_67637; ({ const Value t149206[] = {Value(Jmod(num(({ Value t149207 = get(i_67638, NM(106), SITE(100699)); add(t149207, Value(j_67653)); })), 47.0))}; invoke(t149205, NM(353), SITE(100700), t149206, uint32_t(1)); }); })); t149204->put(NM(130), TX(358)); t149204->put(NM(131), TX(358)); t149204->put(NM(143), Value(1.0)); t149204->put(NM(144), TX(339)); Value{t149204}; })}; invoke(t149201, NM(125), SITE(100701), t149202, uint32_t(3)); }); });
} }
(void)({ Value t149208 = add(get(i_67638, NM(77), SITE(100702)), Value(12.0)); Value t149209 = get(i_67638, NM(108), SITE(100703)); Value t149210 = get(i_67638, NM(106), SITE(100704)); f2606(K_67637, TX(7999), t149208, t149209, Value(9.0), t149210, get(T4_67639, NM(240), SITE(100705)), undefined, undefined); });
return undefined;
}
// mat5 71986
Value f11023(Value q2_67776, Value K_67766, Value T4_67769) { 
return ({ const Value t149635 = K_67766; ({ const Value t149636[] = {({ const Value t149637 = T4_67769; ({ const Value t149638[] = {q2_67776}; invoke(t149637, NM(630), SITE(100965), t149638, uint32_t(1)); }); })}; invoke(t149635, NM(233), SITE(100966), t149636, uint32_t(1)); }); });
}
Value w11023(const Call& c) { (void)c; const Value K_67766 = c.fn->held_()[0]; const Value T4_67769 = c.fn->held_()[1]; return Value(f11023(c[0], K_67766, T4_67769)); }
// function 72397
Value w11087(const Call& c) { (void)c;   const double x_67984 = num(c.fn->held_()[0]);  Value __67985 = c[0]; Value k_67986 = c[1]; 
return listed({listed({Value(((x_67984 - 0.46) + (num(k_67986) * 0.23))), Value(0.0)}), listed({Value(((x_67984 - 0.3) + (num(k_67986) * 0.15))), Value(0.66)})});
}
// function 72431
Value w11092(const Call& c) { (void)c;   const Value K_67996 = c.fn->held_()[0]; const Value S37_67993 = c.fn->held_()[1];   
(void)({ const Value t150201 = K_67996; ({ const Value t150202[] = {add(get(S37_67993, NM(83), SITE(101320)), Value(0.1)), add(get(S37_67993, NM(108), SITE(101321)), Value(0.5)), ({ Obj* t150203 = object(3); copyInto(t150203, ({ const Value t150204 = K_67996; ({ const Value t150205[] = {Value(double(i32(num(get(S37_67993, NM(110), SITE(101322)))) & i32(1023.0)))}; invoke(t150204, NM(353), SITE(101323), t150205, uint32_t(1)); }); })); t150203->put(NM(8), Value(0.0)); t150203->put(NM(114), Value(1.0)); Value{t150203}; })}; invoke(t150201, NM(125), SITE(101324), t150202, uint32_t(3)); }); });
(void)({ const Value t150206 = K_67996; ({ const Value t150207[] = {add(get(S37_67993, NM(83), SITE(101325)), Value(1.9)), Value((num(get(S37_67993, NM(108), SITE(101326))) - 0.6)), ({ Obj* t150208 = object(3); copyInto(t150208, ({ const Value t150209 = K_67996; ({ const Value t150210[] = {Value(double(i32(num(add(get(S37_67993, NM(110), SITE(101327)), Value(5.0)))) & i32(1023.0)))}; invoke(t150209, NM(353), SITE(101328), t150210, uint32_t(1)); }); })); t150208->put(NM(113), TX(59)); t150208->put(NM(114), Value((-1.0))); Value{t150208}; })}; invoke(t150206, NM(125), SITE(101329), t150207, uint32_t(3)); }); });
return undefined;
}
// elephant 74806
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69195 = c[0]; Value q2_69196 = c[1]; Value T4_69197 = c[2]; 
double dir_69198 = (less(({ const Value t153549 = T4_69197; ({ const Value t153550[] = {Value(1.0)}; invoke(t153549, NM(126), SITE(103423), t153550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69199 = (Jmod(({ double t153553 = (num(get(K_69195, NM(123), SITE(103424))) * 0.9); (t153553 + (num(({ const Value t153551 = T4_69197; ({ const Value t153552[] = {Value(2.0)}; invoke(t153551, NM(126), SITE(103425), t153552, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69200 = add(get(q2_69196, NM(77), SITE(103426)), Value((dir_69198 * u_69199))); const Value t153555 = listOf(({ const Value t153554[] = {K_69195, X_69200, get(q2_69196, NM(108), SITE(103427))}; call(G.foot4_2280, undefined, t153554, uint32_t(3)); })); Value x_69201 = element(t153555, 0.0); Value y_69202 = element(t153555, 1.0); Value m3_69203 = element(t153555, 2.0); Value P14_69204 = ({ const Value t153556[] = {K_69195, x_69201, y_69202, m3_69203, get(T4_69197, NM(239), SITE(103428)), Value(dir_69198)}; call(G.pen5_2238, undefined, t153556, uint32_t(6)); }); Value f3_69205 = get(T4_69197, NM(161), SITE(103429));
(void)({ const Value t153557 = K_69195; ({ const Value t153558[] = {TX(1041), X_69200, get(q2_69196, NM(108), SITE(103430)), made(SHAPE(1774), {Value(dir_69198), Value((u_69199 * 1.1)), Value((0.1 * std::sin((num(get(K_69195, NM(123), SITE(103431))) * 0.4)))), TX(8059), TX(8060), Value((num(get(K_69195, NM(123), SITE(103432))) * 0.9)), TX(8061)})}; invoke(t153557, NM(944), SITE(103433), t153558, uint32_t(4)); }); });
(void)({ const Value t153559 = P14_69204; ({ const Value t153560[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153561[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69205, undefined, t153561, uint32_t(1)); })}; invoke(t153559, NM(82), SITE(103434), t153560, uint32_t(5)); }); });
{ double e_69206 = 0.0;
for (; (e_69206 < 5.0); (e_69206 = (e_69206 + 1.0))) {
(void)({ const Value t153563 = P14_69204; ({ const Value t153564[] = {listed({listed({Value(((-1.1) + (e_69206 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69206 * 0.26))), Value(3.5), Value(((-0.8) + (e_69206 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69206 * 0.26))), Value(3.1)})}), ({ const Value t153565[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69205, undefined, t153565, uint32_t(1)); })}; invoke(t153563, NM(481), SITE(103435), t153564, uint32_t(2)); }); });
} }
(void)({ const Value t153566 = P14_69204; ({ const Value t153567[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153568[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69205, undefined, t153568, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69203))))}; invoke(t153566, NM(246), SITE(103436), t153567, uint32_t(3)); }); });
(void)({ const Value t153569 = P14_69204; ({ const Value t153570[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153571[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69205, undefined, t153571, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69203))))}; invoke(t153569, NM(246), SITE(103437), t153570, uint32_t(3)); }); });
(void)({ const Value t153572 = P14_69204; ({ const Value t153573[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153574[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69205, undefined, t153574, uint32_t(1)); })}; invoke(t153572, NM(245), SITE(103438), t153573, uint32_t(2)); }); });
(void)({ const Value t153575 = P14_69204; ({ const Value t153576[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153577[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69205, undefined, t153577, uint32_t(1)); })}; invoke(t153575, NM(231), SITE(103439), t153576, uint32_t(4)); }); });
(void)({ const Value t153578[] = {K_69195, ({ const Value t153579 = P14_69204; ({ const Value t153580[] = {Value(0.86)}; invoke(t153579, NM(83), SITE(103440), t153580, uint32_t(1)); }); }), y_69202, m3_69203, Value(3.44), Value(0.26)}; call(G.cone4_2279, undefined, t153578, uint32_t(6)); });
return undefined;
}
// S7 75326
Value w11303(const Call& c) { (void)c;     Value w_69428 = c[0]; Value d_69429 = c[1]; Value h4_69430 = c[2]; Value at14_69431 = c[3]; Value m3_69432 = restArgs(c, 4); 
return made(SHAPE(1782), {listed({w_69428, d_69429, h4_69430}), at14_69431, m3_69432});
}
// hallgate 76260
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69677 = c[0]; Value i_69678 = c[1]; Value T4_69679 = c[2]; 
Value P14_69680 = ({ const Value t154886[] = {K_69677, i_69678, T4_69679}; call(G.PT_2311, undefined, t154886, uint32_t(3)); }); const Value t154887 = T4_69679; needObject(t154887); Value r_69681 = get(t154887, NM(126), SITE(104305)); Value wall4_69682 = ({ const Value t154888 = T4_69679; ({ const Value t154889[] = {({ Value t154891 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154891, double(i32((num(({ const Value t154890[] = {Value(1.0)}; call(r_69681, undefined, t154890, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154888, NM(240), SITE(104306), t154889, uint32_t(1)); }); }); Value green4_69683 = ({ const Value t154892 = T4_69679; ({ const Value t154893[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154892, NM(240), SITE(104307), t154893, uint32_t(1)); }); }); Value pale2_69684 = ({ const Value t154894 = T4_69679; ({ const Value t154895[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154894, NM(240), SITE(104308), t154895, uint32_t(1)); }); }); Value dk_69685 = ({ const Value t154896 = K_69677; ({ const Value t154897[] = {({ const Value t154898 = K_69677; ({ const Value t154899[] = {({ const Value t154900 = get(K_69677, NM(171), SITE(104309)); ({ const Value t154901[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154900, NM(267), SITE(104310), t154901, uint32_t(1)); }); }), G.WARM13_2306, Value((0.5 * num(get(get(K_69677, NM(171), SITE(104311)), NM(203), SITE(104312)))))}; invoke(t154898, NM(234), SITE(104313), t154899, uint32_t(3)); }); })}; invoke(t154896, NM(233), SITE(104314), t154897, uint32_t(1)); }); });
(void)({ const Value t154902 = P14_69680; ({ const Value t154903[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154904 = T4_69679; ({ const Value t154905[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154904, NM(240), SITE(104315), t154905, uint32_t(1)); }); })}; invoke(t154902, NM(82), SITE(104316), t154903, uint32_t(5)); }); });
(void)({ const Value t154906 = P14_69680; ({ const Value t154907[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69682}; invoke(t154906, NM(82), SITE(104317), t154907, uint32_t(5)); }); });
(void)({ const Value t154908 = P14_69680; ({ const Value t154909[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69682}; invoke(t154908, NM(82), SITE(104318), t154909, uint32_t(5)); }); });
for (Walk t154910(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154910.next();) { const Value t154911 = listOf(t154910.now()); Value a2_69687 = element(t154911, 0.0); Value w_69688 = element(t154911, 1.0); Value h4_69689 = element(t154911, 2.0);
{
(void)({ const Value t154912 = P14_69680; ({ const Value t154913[] = {listed({listed({Value((num(a2_69687) - num(w_69688))), Value(0.5)}), listed({Value((num(a2_69687) - num(w_69688))), Value((num(h4_69689) - 0.8))}), listed({Value((num(a2_69687) - num(w_69688))), h4_69689, a2_69687, add(h4_69689, Value(0.1))}), listed({add(a2_69687, w_69688), h4_69689, add(a2_69687, w_69688), Value((num(h4_69689) - 0.8))}), listed({add(a2_69687, w_69688), Value(0.5)})}), dk_69685}; invoke(t154912, NM(481), SITE(104319), t154913, uint32_t(2)); }); });
(void)({ const Value t154914 = P14_69680; ({ const Value t154915[] = {listed({listed({Value(((num(a2_69687) - num(w_69688)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69687) - num(w_69688)) - 0.3)), Value((num(h4_69689) - 0.7))}), listed({Value(((num(a2_69687) - num(w_69688)) - 0.2)), add(h4_69689, Value(0.5)), a2_69687, add(h4_69689, Value(0.6))}), listed({add(add(a2_69687, w_69688), Value(0.2)), add(h4_69689, Value(0.5)), add(add(a2_69687, w_69688), Value(0.3)), Value((num(h4_69689) - 0.7))}), listed({add(add(a2_69687, w_69688), Value(0.3)), Value(0.5)})}), null, pale2_69684}; invoke(t154914, NM(481), SITE(104320), t154915, uint32_t(3)); }); });
}
}

(void)f11342((-7.6), 4.6, 5.3, 1.5, P14_69680, green4_69683, T4_69679);
(void)f11342(7.6, 4.6, 5.3, 1.5, P14_69680, green4_69683, T4_69679);
(void)f11342(0.0, 6.2, 7.5, 2.0, P14_69680, green4_69683, T4_69679);
(void)({ const Value t154916 = P14_69680; ({ const Value t154917[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154918 = T4_69679; ({ const Value t154919[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154918, NM(240), SITE(104321), t154919, uint32_t(1)); }); })}; invoke(t154916, NM(82), SITE(104322), t154917, uint32_t(5)); }); });
(void)({ const Value t154920 = P14_69680; ({ const Value t154921[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154922 = T4_69679; ({ const Value t154923[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154922, NM(240), SITE(104323), t154923, uint32_t(1)); }); }), Value(false)}; invoke(t154920, NM(82), SITE(104324), t154921, uint32_t(6)); }); });
for (Walk t154924(listed({Value((-3.4)), Value(3.4)})); t154924.next();) { Value a2_69695 = t154924.now();
(void)({ const Value t154925[] = {K_69677, P14_69680, a2_69695, Value(3.6), get(G.NEON3_2233, NM(1095), SITE(104325)), Value(0.5)}; call(G.silk_2329, undefined, t154925, uint32_t(6)); });
}
for (Walk t154926(listed({Value((-1.0)), Value(1.0)})); t154926.next();) { Value d_69696 = t154926.now();
{
(void)({ const Value t154927 = P14_69680; ({ const Value t154928[] = {({ const Value t154929[] = {add(get(i_69678, NM(106), SITE(104326)), d_69696), Value((num(d_69696) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t154929, uint32_t(7)); }), ({ const Value t154930 = T4_69679; ({ const Value t154931[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154930, NM(240), SITE(104327), t154931, uint32_t(1)); }); })}; invoke(t154927, NM(245), SITE(104328), t154928, uint32_t(2)); }); });
(void)({ const Value t154932 = P14_69680; ({ const Value t154933[] = {listed({listed({listed({Value((num(d_69696) * 14.4)), Value(0.0)}), listed({Value((num(d_69696) * 14.4)), Value(1.4)})})}), ({ const Value t154934 = T4_69679; ({ const Value t154935[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t154934, NM(240), SITE(104329), t154935, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69679, NM(235), SITE(104330))))))}; invoke(t154932, NM(246), SITE(104331), t154933, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76564
Value w11371(const Call& c) { (void)c;   const double a2_69916 = num(c.fn->held_()[0]); const double w2_69917 = num(c.fn->held_()[1]); const double y2_69918 = num(c.fn->held_()[2]);  Value __69921 = c[0]; Value e_69922 = c[1]; 
return listed({Value(((a2_69916 - w2_69917) + ((num(e_69922) * w2_69917) / 12.0))), Value((y2_69918 - (truthy(double(i32(num(e_69922)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// tinlake 76611
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value K_69946 = c[0]; Value i_69947 = c[1]; Value T4_69948 = c[2]; 
const Value t155722 = K_69946; needObject(t155722); Value c2_69949 = get(t155722, NM(128), SITE(104781)); Value L3_69950 = get(t155722, NM(171), SITE(104782)); Value css12_69951 = get(t155722, NM(233), SITE(104783)); Value mixc16_69952 = get(t155722, NM(234), SITE(104784)); const Value t155723 = T4_69948; needObject(t155723); Value r_69953 = get(t155723, NM(126), SITE(104785)); Value X_69954 = get(i_69947, NM(77), SITE(104786)); double zf_69955 = 118.0; double zn_69956 = 57.0; Value H6_69957 = ({ const Value t155724 = get(K_69946, NM(78), SITE(104787)); ({ const Value t155725[] = {X_69954, Value(72.0)}; invoke(t155724, NM(53), SITE(104788), t155725, uint32_t(2)); }); }); Value sd_69958 = get(get(K_69946, NM(119), SITE(104789)), NM(106), SITE(104790)); Value pale2_69961 = ({ const Value t155726 = T4_69948; ({ const Value t155727[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155726, NM(240), SITE(104791), t155727, uint32_t(1)); }); }); Value y02_69962 = element(f11377(0.0, Value(zf_69955), K_69946, X_69954, H6_69957), 1.0); Value y12_69963 = element(f11377(0.0, Value(zn_69956), K_69946, X_69954, H6_69957), 1.0); double m3_69964 = ({ Value t155728 = get(K_69946, NM(181), SITE(104792)); (num(t155728) / num(add(Value(zf_69955), get(K_69946, NM(285), SITE(104793))))); });
{
Value Q2_69980 = ({ const Value t155729[] = {K_69946, ({ const Value t155730 = K_69946; ({ const Value t155731[] = {X_69954, Value(zf_69955)}; invoke(t155730, NM(296), SITE(104794), t155731, uint32_t(2)); }); }), y02_69962, Value(m3_69964), get(T4_69948, NM(48), SITE(104795))}; call(G.pen5_2238, undefined, t155729, uint32_t(5)); });
(void)({ const double t155732 = 0.8; set(c2_69949, NM(162), Value(t155732), SITE(104796)); t155732; });
for (Walk t155733(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155733.next();) { const Value t155734 = listOf(t155733.now()); Value a2_69981 = element(t155734, 0.0); Value w_69982 = element(t155734, 1.0); Value h4_69983 = element(t155734, 2.0);
{
double h1_69984 = (num(h4_69983) * (0.7 + (0.5 * num(({ const Value t155735[] = {add(a2_69981, Value(90.0))}; call(r_69953, undefined, t155735, uint32_t(1)); })))));
(void)({ const Value t155736 = Q2_69980; ({ const Value t155737[] = {listed({listed({Value((num(a2_69981) - num(w_69982))), Value((-1.0))}), listed({Value((num(a2_69981) - (num(w_69982) * 0.3))), Value((h1_69984 * 0.8))}), listed({a2_69981, Value(h1_69984)}), listed({add(a2_69981, Value((num(w_69982) * 0.4))), Value((h1_69984 * 0.7))}), listed({add(a2_69981, w_69982), Value((-1.0))})}), pale2_69961}; invoke(t155736, NM(245), SITE(104797), t155737, uint32_t(2)); }); });
(void)({ const Value t155738 = Q2_69980; ({ const Value t155739[] = {listed({listed({a2_69981, Value(h1_69984)}), listed({add(a2_69981, Value((num(w_69982) * 0.4))), Value((h1_69984 * 0.7))}), listed({add(a2_69981, w_69982), Value((-1.0))}), listed({add(a2_69981, Value((num(w_69982) * 0.3))), Value((-1.0))}), listed({add(a2_69981, Value((num(w_69982) * 0.16))), Value((h1_69984 * 0.5))})}), ({ const Value t155740[] = {K_69946, Value(0.1)}; call(G.shade5_2310, undefined, t155740, uint32_t(2)); }), Value(false)}; invoke(t155738, NM(245), SITE(104798), t155739, uint32_t(3)); }); });
(void)({ const Value t155741 = Q2_69980; ({ const Value t155742[] = {listed({listed({listed({Value((num(a2_69981) - (num(w_69982) * 0.2))), Value((h1_69984 * 0.7))}), listed({Value((num(a2_69981) - (num(w_69982) * 0.4))), Value((h1_69984 * 0.2))})}), listed({listed({add(a2_69981, Value((num(w_69982) * 0.1))), Value((h1_69984 * 0.75))}), listed({a2_69981, Value((h1_69984 * 0.25))})})}), ({ const Value t155743[] = {K_69946, Value(0.16)}; call(G.shade5_2310, undefined, t155743, uint32_t(2)); }), Value(0.7)}; invoke(t155741, NM(246), SITE(104799), t155742, uint32_t(3)); }); });
}
}
}
(void)f11378(1.1, c2_69949, sd_69958, i_69947, zn_69956, zf_69955, K_69946, X_69954, H6_69957);
(void)({ const Value t155744 = pale2_69961; set(c2_69949, NM(25), t155744, SITE(104800)); t155744; });
(void)({ const Value t155745 = c2_69949; invoke(t155745, NM(161), SITE(104801), nullptr, uint32_t(0)); });
(void)f11378(1.0, c2_69949, sd_69958, i_69947, zn_69956, zf_69955, K_69946, X_69954, H6_69957);
Value g_69965 = ({ const Value t155746 = c2_69949; ({ const Value t155747[] = {Value(0.0), y02_69962, Value(0.0), y12_69963}; invoke(t155746, NM(265), SITE(104802), t155747, uint32_t(4)); }); }); Value deep4_69966 = ({ const Value t155748[] = {({ const Value t155749 = L3_69950; ({ const Value t155750[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155749, NM(267), SITE(104803), t155750, uint32_t(1)); }); }), get(L3_69950, NM(78), SITE(104804)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69950, NM(263), SITE(104805)))))))}; call(mixc16_69952, undefined, t155748, uint32_t(3)); });
(void)({ const Value t155751 = g_69965; ({ const Value t155752[] = {Value(0.0), ({ const Value t155753[] = {({ const Value t155754[] = {deep4_69966, get(L3_69950, NM(274), SITE(104806)), Value(0.4)}; call(mixc16_69952, undefined, t155754, uint32_t(3)); })}; call(css12_69951, undefined, t155753, uint32_t(1)); })}; invoke(t155751, NM(43), SITE(104807), t155752, uint32_t(2)); }); });
(void)({ const Value t155755 = g_69965; ({ const Value t155756[] = {Value(1.0), ({ const Value t155757[] = {deep4_69966}; call(css12_69951, undefined, t155757, uint32_t(1)); })}; invoke(t155755, NM(43), SITE(104808), t155756, uint32_t(2)); }); });
(void)({ const Value t155758 = g_69965; set(c2_69949, NM(25), t155758, SITE(104809)); t155758; });
(void)({ const Value t155759 = c2_69949; invoke(t155759, NM(161), SITE(104810), nullptr, uint32_t(0)); });
(void)({ const Value t155761 = ({ const Value t155760[] = {get(K_69946, NM(48), SITE(104811)), Value(0.4)}; call(css12_69951, undefined, t155760, uint32_t(2)); }); set(c2_69949, NM(158), t155761, SITE(104812)); t155761; });
(void)({ const Value t155762 = c2_69949; invoke(t155762, NM(163), SITE(104813), nullptr, uint32_t(0)); });
{ double e_69985 = 0.0;
for (; (e_69985 < 14.0); (e_69985 = (e_69985 + 1.0))) {
{
const Value t155768 = listOf(({ double t155767 = ((num(({ const Value t155764[] = {Value(e_69985)}; call(r_69953, undefined, t155764, uint32_t(1)); })) - 0.5) * 80.0); f11377(t155767, ({ const Value t155765[] = {Value((zn_69956 + 9.0)), Value((zf_69955 - 16.0)), ({ const Value t155766[] = {Value((e_69985 + 10.0))}; call(r_69953, undefined, t155766, uint32_t(1)); })}; call(G.mix3_221, undefined, t155765, uint32_t(3)); }), K_69946, X_69954, H6_69957); })); Value px4_69986 = element(t155768, 0.0); Value py3_69987 = element(t155768, 1.0);
(void)({ const Value t155771 = ({ const Value t155769[] = {({ const Value t155770[] = {get(L3_69950, NM(48), SITE(104814)), G.WHITE13_2305, Value((0.5 * num(get(L3_69950, NM(263), SITE(104815)))))}; call(mixc16_69952, undefined, t155770, uint32_t(3)); }), Value(0.34)}; call(css12_69951, undefined, t155769, uint32_t(2)); }); set(c2_69949, NM(25), t155771, SITE(104816)); t155771; });
(void)({ const Value t155772 = c2_69949; ({ const Value t155773[] = {add(px4_69986, Value((2.0 * std::sin(({ double t155774 = (num(get(K_69946, NM(123), SITE(104817))) * 0.6); (t155774 + e_69985); }))))), py3_69987, Value((6.0 + (9.0 * num(({ const Value t155775[] = {Value((e_69985 + 20.0))}; call(r_69953, undefined, t155775, uint32_t(1)); }))))), Value(0.9)}; invoke(t155772, NM(44), SITE(104818), t155773, uint32_t(4)); }); });
}
} }
double zz_69967 = 84.0; const Value t155777 = listOf(f11377(((num(({ const Value t155776[] = {Value(30.0)}; call(r_69953, undefined, t155776, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69967), K_69946, X_69954, H6_69957)); Value px3_69968 = element(t155777, 0.0); Value py2_69969 = element(t155777, 1.0); Value P14_69970 = ({ const Value t155778[] = {K_69946, px3_69968, py2_69969, Value(({ Value t155779 = get(K_69946, NM(181), SITE(104819)); (num(t155779) / num(add(Value(zz_69967), get(K_69946, NM(285), SITE(104820))))); })), get(T4_69948, NM(48), SITE(104821)), Value((less(({ const Value t155780[] = {Value(31.0)}; call(r_69953, undefined, t155780, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t155778, uint32_t(6)); }); Value rust2_69971 = ({ const Value t155781 = T4_69948; ({ const Value t155782[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155781, NM(240), SITE(104822), t155782, uint32_t(1)); }); });
(void)({ const Value t155783[] = {K_69946, px3_69968, py2_69969, Value((10.0 * num(get(P14_69970, NM(235), SITE(104823))))), Value((1.6 * num(get(P14_69970, NM(235), SITE(104824)))))}; call(G.mirrorOf_2286, undefined, t155783, uint32_t(5)); });
(void)({ const Value t155784 = P14_69970; ({ const Value t155785[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_69971}; invoke(t155784, NM(82), SITE(104825), t155785, uint32_t(5)); }); });
(void)({ const Value t155786 = P14_69970; ({ const Value t155787[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155788 = T4_69948; ({ const Value t155789[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155788, NM(240), SITE(104826), t155789, uint32_t(1)); }); })}; invoke(t155786, NM(82), SITE(104827), t155787, uint32_t(5)); }); });
(void)({ const Value t155790 = P14_69970; ({ const Value t155791[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_69971}; invoke(t155790, NM(245), SITE(104828), t155791, uint32_t(2)); }); });
(void)({ const Value t155792 = P14_69970; ({ const Value t155793[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_69971, Value(Jmax(1.1, (0.36 * num(get(P14_69970, NM(235), SITE(104829))))))}; invoke(t155792, NM(246), SITE(104830), t155793, uint32_t(3)); }); });
{ double e_69988 = 0.0;
for (; (e_69988 < 4.0); (e_69988 = (e_69988 + 1.0))) {
(void)({ const Value t155795 = P14_69970; ({ const Value t155796[] = {Value(((-5.0) + (e_69988 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155797[] = {K_69946, Value(0.5)}; call(G.shade5_2310, undefined, t155797, uint32_t(2)); }), Value(false)}; invoke(t155795, NM(82), SITE(104831), t155796, uint32_t(6)); }); });
} }
if (less(get(L3_69950, NM(203), SITE(104832)), Value(0.01), 1)) {
(void)({ const Value t155798[] = {K_69946, P14_69970, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2306, Value(0.7), Value(2.0)}; call(G.lampRow_2289, undefined, t155798, uint32_t(6)); });
}
return undefined;
}
// villagemosque 76681
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70006 = c[0]; Value i_70007 = c[1]; Value T4_70008 = c[2]; 
const Value t155878 = T4_70008; needObject(t155878); Value r_70009 = get(t155878, NM(126), SITE(104866)); Value P14_70010 = ({ const Value t155879[] = {K_70006, T4_70008, Value((less(({ const Value t155880[] = {Value(1.0)}; call(r_70009, undefined, t155880, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155879, uint32_t(4)); }); Value wall4_70011 = ({ const Value t155881 = T4_70008; ({ const Value t155882[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155881, NM(240), SITE(104867), t155882, uint32_t(1)); }); }); Value green4_70012 = ({ const Value t155883 = T4_70008; ({ const Value t155884[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155883, NM(240), SITE(104868), t155884, uint32_t(1)); }); }); Value gold_70013 = ({ const Value t155885 = T4_70008; ({ const Value t155886[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155885, NM(240), SITE(104869), t155886, uint32_t(1)); }); }); bool old3_70014 = less(({ const Value t155887[] = {Value(2.0)}; call(r_70009, undefined, t155887, uint32_t(1)); }), Value(0.5), 0); const Value t155888 = K_70006; needObject(t155888); Value L3_70015 = get(t155888, NM(171), SITE(104870));
(void)({ const Value t155889 = P14_70010; ({ const Value t155890[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155891 = T4_70008; ({ const Value t155892[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155891, NM(240), SITE(104871), t155892, uint32_t(1)); }); })}; invoke(t155889, NM(82), SITE(104872), t155890, uint32_t(5)); }); });
(void)({ const Value t155893 = P14_70010; ({ const Value t155894[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70011}; invoke(t155893, NM(82), SITE(104873), t155894, uint32_t(5)); }); });
{ double e_70017 = 0.0;
for (; (e_70017 < 5.0); (e_70017 = (e_70017 + 1.0))) {
{
double a3_70018 = ((-7.0) + (e_70017 * 3.5));
(void)({ const Value t155896 = P14_70010; ({ const Value t155897[] = {listed({listed({Value((a3_70018 - 1.0)), Value(0.6)}), listed({Value((a3_70018 - 1.0)), Value(2.6)}), listed({Value((a3_70018 - 0.9)), Value(3.6), Value(a3_70018), Value(4.0)}), listed({Value((a3_70018 + 0.9)), Value(3.6), Value((a3_70018 + 1.0)), Value(2.6)}), listed({Value((a3_70018 + 1.0)), Value(0.6)})}), ((e_70017 == 2.0) ? ({ const Value t155898 = T4_70008; ({ const Value t155899[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155898, NM(240), SITE(104874), t155899, uint32_t(1)); }); }) : ({ const Value t155900[] = {K_70006, Value((0.1 + (0.1 * e_70017)))}; call(G.pane3_2237, undefined, t155900, uint32_t(2)); }))}; invoke(t155896, NM(481), SITE(104875), t155897, uint32_t(2)); }); });
}
} }
(void)({ const Value t155901 = P14_70010; ({ const Value t155902[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70012}; invoke(t155901, NM(82), SITE(104876), t155902, uint32_t(5)); }); });
if (old3_70014) {
for (Walk t155903(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155903.next();) { const Value t155904 = listOf(t155903.now()); Value w_70019 = element(t155904, 0.0); Value y_70020 = element(t155904, 1.0); Value h4_70021 = element(t155904, 2.0);
{
(void)({ const Value t155905 = P14_70010; ({ const Value t155906[] = {listed({listed({Value((-num(w_70019))), y_70020}), listed({Value(((-num(w_70019)) * 0.4)), add(y_70020, h4_70021)}), listed({Value((num(w_70019) * 0.4)), add(y_70020, h4_70021)}), listed({w_70019, y_70020})}), green4_70012}; invoke(t155905, NM(245), SITE(104877), t155906, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155907 = P14_70010; ({ const Value t155908[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70011}; invoke(t155907, NM(82), SITE(104878), t155908, uint32_t(5)); }); });
(void)({ const Value t155909 = P14_70010; ({ const Value t155910[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70013}; invoke(t155909, NM(481), SITE(104879), t155910, uint32_t(2)); }); });
}
}
(void)({ const Value t155911 = P14_70010; ({ const Value t155912[] = {listed({listed({listed({Value(0.0), Value((old3_70014 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70014 ? 14.0 : 13.4))})})}), gold_70013, Value(1.3)}; invoke(t155911, NM(246), SITE(104880), t155912, uint32_t(3)); }); });
double a2_70016 = 13.0;
(void)({ const Value t155913 = P14_70010; ({ const Value t155914[] = {Value((a2_70016 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70011}; invoke(t155913, NM(82), SITE(104881), t155914, uint32_t(5)); }); });
(void)({ const Value t155915 = P14_70010; ({ const Value t155916[] = {Value((a2_70016 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70012}; invoke(t155915, NM(82), SITE(104882), t155916, uint32_t(5)); }); });
(void)({ const Value t155917 = P14_70010; ({ const Value t155918[] = {Value((a2_70016 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70011}; invoke(t155917, NM(82), SITE(104883), t155918, uint32_t(5)); }); });
(void)({ const Value t155919 = P14_70010; ({ const Value t155920[] = {listed({listed({Value((a2_70016 - 1.1)), Value(15.6)}), listed({Value((a2_70016 - 1.2)), Value(17.2), Value(a2_70016), Value(18.4)}), listed({Value((a2_70016 + 1.2)), Value(17.2), Value((a2_70016 + 1.1)), Value(15.6)})}), (old3_70014 ? green4_70012 : gold_70013)}; invoke(t155919, NM(481), SITE(104884), t155920, uint32_t(2)); }); });
(void)({ const Value t155921[] = {K_70006, P14_70010, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155922 = T4_70008; ({ const Value t155923[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155922, NM(240), SITE(104885), t155923, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155921, uint32_t(6)); });
if (less(get(L3_70015, NM(203), SITE(104886)), Value(0.01), 1)) {
{
(void)({ const Value t155924[] = {K_70006, ({ const Value t155925 = P14_70010; ({ const Value t155926[] = {Value(0.0)}; invoke(t155925, NM(83), SITE(104887), t155926, uint32_t(1)); }); }), ({ const Value t155927 = P14_70010; ({ const Value t155928[] = {Value(5.0)}; invoke(t155927, NM(241), SITE(104888), t155928, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70008, NM(235), SITE(104889))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70015, NM(203), SITE(104890)))))}; call(G.glow2_2239, undefined, t155924, uint32_t(6)); });
(void)({ const Value t155929[] = {K_70006, P14_70010, listed({listed({listed({Value((a2_70016 - 1.7)), Value(12.9)}), listed({Value((a2_70016 + 1.7)), Value(12.9)})})}), get(G.NEON3_2233, NM(71), SITE(104891)), Value(1.2)}; call(G.tube4_2240, undefined, t155929, uint32_t(5)); });
(void)({ const Value t155930[] = {K_70006, P14_70010, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2306, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t155930, uint32_t(6)); });
}
}
return undefined;
}
// function 76973
Value w11401(const Call& c) { (void)c;     Value __70210 = c[0]; Value e_70211 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70211) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70211) * 0.58)))})});
}
// function 77932
Value w11467(const Call& c) { (void)c;   const Value K_70630 = c.fn->held_()[0]; const Value P14_70634 = c.fn->held_()[1];   
return f2605(K_70630, P14_70634, 0.0, 1.0);
}
// cloth 78349
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value K_70943 = c[0]; Value X_70944 = c[1]; Value z_70945 = c[2]; Value dir_70946 = c[3]; Value l_70947 = c[4]; Value col_70948 = c[5]; Value ink_70949 = c[6]; 
const Value t158651 = listOf(({ const Value t158650[] = {K_70943, X_70944, z_70945}; call(G.foot4_2280, undefined, t158650, uint32_t(3)); })); Value x_70950 = element(t158651, 0.0); Value y_70951 = element(t158651, 1.0); Value m3_70952 = element(t158651, 2.0); Value P14_70953 = ({ const Value t158652[] = {K_70943, x_70950, y_70951, m3_70952, ({ const Value t158653 = ink_70949; truthy(t158653) ? t158653 : get(K_70943, NM(239), SITE(106503)); }), dir_70946}; call(G.pen5_2238, undefined, t158652, uint32_t(6)); });
(void)({ const double t158654 = 0.8; set(get(K_70943, NM(128), SITE(106504)), NM(162), Value(t158654), SITE(106505)); t158654; });
(void)({ const Value t158655 = P14_70953; ({ const Value t158656[] = {l_70947, ({ const Value t158657 = K_70943; ({ const Value t158658[] = {({ const Value t158659 = K_70943; ({ const Value t158660[] = {({ const Value t158661 = K_70943; ({ const Value t158662[] = {z_70945, ({ const Value t158663 = get(K_70943, NM(171), SITE(106506)); ({ const Value t158664[] = {col_70948}; invoke(t158663, NM(267), SITE(106507), t158664, uint32_t(1)); }); })}; invoke(t158661, NM(284), SITE(106508), t158662, uint32_t(2)); }); }), get(get(K_70943, NM(171), SITE(106509)), NM(78), SITE(106510)), Value((0.3 * num(get(get(K_70943, NM(171), SITE(106511)), NM(203), SITE(106512)))))}; invoke(t158659, NM(234), SITE(106513), t158660, uint32_t(3)); }); })}; invoke(t158657, NM(233), SITE(106514), t158658, uint32_t(1)); }); })}; invoke(t158655, NM(245), SITE(106515), t158656, uint32_t(2)); }); });
return P14_70953;
}
// function 78596
Value w11537(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71133 = c.fn->held_()[0]; const Value q2_71134 = c.fn->held_()[1]; const double dir_71136 = num(c.fn->held_()[2]); const Value u_71137 = c.fn->held_()[3]; const Value T4_71135 = c.fn->held_()[4]; const Value f3_71139 = c.fn->held_()[5];   
(void)({ Value t159122 = ({ Value t159121 = get(q2_71134, NM(77), SITE(106847)); add(t159121, Value((dir_71136 * num(add(u_71137, Value(2.2)))))); }); Value t159123 = get(q2_71134, NM(108), SITE(106848)); Value t159124 = get(q2_71134, NM(110), SITE(106849)); f2882(K_71133, t159122, t159123, t159124, Value(dir_71136), Value((num(u_71137) * 4.0))); });
{ double j_71140 = 0.0;
for (; (j_71140 < 2.0); (j_71140 = (j_71140 + 1.0))) {
{
Value X_71141 = ({ Value t159126 = get(q2_71134, NM(77), SITE(106850)); add(t159126, Value((dir_71136 * (num(u_71137) - (j_71140 * 2.8))))); }); const Value t159128 = listOf(({ const Value t159127[] = {K_71133, X_71141, get(q2_71134, NM(108), SITE(106851))}; call(G.foot4_2280, undefined, t159127, uint32_t(3)); })); Value x_71142 = element(t159128, 0.0); Value y_71143 = element(t159128, 1.0); Value m3_71144 = element(t159128, 2.0); Value P14_71145 = ({ const Value t159129[] = {K_71133, x_71142, y_71143, m3_71144, get(T4_71135, NM(239), SITE(106852)), Value(dir_71136)}; call(G.pen5_2238, undefined, t159129, uint32_t(6)); });
(void)({ const Value t159130 = K_71133; ({ const Value t159131[] = {TX(7959), X_71141, get(q2_71134, NM(108), SITE(106853)), made(SHAPE(1798), {Value(dir_71136), Value(({ double t159132 = (num(u_71137) * 1.8); (t159132 + j_71140); })), ({ Value t159133 = get(K_71133, NM(123), SITE(106854)); add(t159133, Value(j_71140)); }), (truthy(j_71140) ? TX(8097) : TX(8096)), Value(1.14)})}; invoke(t159130, NM(944), SITE(106855), t159131, uint32_t(4)); }); });
(void)({ const Value t159134 = P14_71145; ({ const Value t159135[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159136[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71139, undefined, t159136, uint32_t(1)); })}; invoke(t159134, NM(481), SITE(106856), t159135, uint32_t(2)); }); });
(void)({ const Value t159137 = P14_71145; ({ const Value t159138[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71135, NM(239), SITE(106857)), Value(0.7)}; invoke(t159137, NM(246), SITE(106858), t159138, uint32_t(3)); }); });
}
} }
return undefined;
}
// eve2 80439
Value w11685(const Call& c) { (void)c;     Value e_71598 = c[0]; 
return Value(less(get(e_71598, NM(203), SITE(107374)), Value(0.3), 1));
}
// royal 81345
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71767 = c[0]; 
Value m3_71768 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71770 = 0.0;
for (; (i_71770 < 10.0); (i_71770 = (i_71770 + 1.0))) {
{
Value a2_71771 = ({ Value t160331 = ({ const Value t160329[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71770 / 9.0))}; call(G.mix3_221, undefined, t160329, uint32_t(3)); }); add(t160331, Value((0.1 * (num(({ const Value t160330[] = {s2_71767, Value(i_71770)}; call(G.hash_224, undefined, t160330, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160332 = m3_71768; ({ const Value t160333[] = {({ const Value t160334[] = {Value(0.0), Value(0.84), a2_71771, Value((0.19 + (0.03 * num(({ const Value t160335[] = {s2_71767, Value(i_71770), Value(2.0)}; call(G.hash_224, undefined, t160335, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71771)))))), Value(0.03)}; call(G.frond_2253, undefined, t160334, uint32_t(6)); })}; invoke(t160332, NM(2), SITE(107502), t160333, uint32_t(1)); }); });
}
} }
Value g_71769 = ({ const Value t160336[] = {m3_71768}; call(G.many3_2248, undefined, t160336, uint32_t(1)); });
(void)({ const Value t160337 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71769, NM(209), t160337, SITE(107503)); t160337; });
(void)({ const double t160338 = 13.0; set(g_71769, NM(1417), Value(t160338), SITE(107504)); t160338; });
(void)({ const Value t160339 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71769, NM(337), t160339, SITE(107505)); t160339; });
return g_71769;
}
// baldcypress 81480
Value w11755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160485[] = {Value(5.0), ({ const Value t160486[] = {G.baldcypress_2488}; call(G.mid3_2263, undefined, t160486, uint32_t(1)); })}; call(G.set6_2246, undefined, t160485, uint32_t(2)); });
}
// sawgrass 81480
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160492[] = {G.sawgrass_2492}; call(G.soft4_2494, undefined, t160492, uint32_t(1)); });
}
// X 81946
Value w11775(const Call& c) { (void)c;   const Value x_71944 = c.fn->held_()[0];   
return x_71944;
}
// guardtower 82761
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value K_72504 = c[0]; Value q2_72505 = c[1]; Value T4_72506 = c[2]; 
const Value t162643 = T4_72506; needObject(t162643); Value r_72507 = get(t162643, NM(126), SITE(108809)); Value m3_72508 = get(t162643, NM(235), SITE(108810)); Value P14_72509 = ({ const Value t162644[] = {K_72504, T4_72506}; call(G.small6_2477, undefined, t162644, uint32_t(2)); }); Value f3_72510 = get(T4_72506, NM(161), SITE(108811)); Value a2_72511 = ({ Value t162646 = G.SHADE_2472; element(t162646, double(i32((num(({ const Value t162645[] = {Value(1.0)}; call(r_72507, undefined, t162645, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72512 = ({ Value t162648 = G.PASTEL_2469; element(t162648, double(i32((num(({ const Value t162647[] = {Value(2.0)}; call(r_72507, undefined, t162647, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72513 = (less(get(get(K_72504, NM(171), SITE(108812)), NM(203), SITE(108813)), Value(0.4), 0) && less(get(get(K_72504, NM(120), SITE(108814)), NM(103), SITE(108815)), Value(0.4), 0));
(void)({ const Value t162649 = T4_72506; ({ const Value t162650[] = {get(T4_72506, NM(7), SITE(108816)), get(T4_72506, NM(8), SITE(108817)), Value(2.4)}; invoke(t162649, NM(315), SITE(108818), t162650, uint32_t(3)); }); });
(void)({ const Value t162651 = P14_72509; ({ const Value t162652[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162653[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72510, undefined, t162653, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72508))))}; invoke(t162651, NM(246), SITE(108819), t162652, uint32_t(3)); }); });
(void)({ const Value t162654 = P14_72509; ({ const Value t162655[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162656[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72510, undefined, t162656, uint32_t(1)); })}; invoke(t162654, NM(82), SITE(108820), t162655, uint32_t(5)); }); });
(void)({ const Value t162657 = P14_72509; ({ const Value t162658[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162659[] = {b_72512}; call(f3_72510, undefined, t162659, uint32_t(1)); })}; invoke(t162657, NM(82), SITE(108821), t162658, uint32_t(5)); }); });
{ double e_72514 = 0.0;
for (; (e_72514 < 3.0); (e_72514 = (e_72514 + 1.0))) {
(void)({ const Value t162661 = P14_72509; ({ const Value t162662[] = {Value(((-1.3) + (e_72514 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162663[] = {a2_72511}; call(f3_72510, undefined, t162663, uint32_t(1)); }), Value(false)}; invoke(t162661, NM(82), SITE(108822), t162662, uint32_t(6)); }); });
} }
(void)({ const Value t162664 = P14_72509; ({ const Value t162665[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162666 = K_72504; ({ const Value t162667[] = {({ const Value t162668 = K_72504; ({ const Value t162669[] = {({ const Value t162670 = get(K_72504, NM(171), SITE(108823)); ({ const Value t162671[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162670, NM(267), SITE(108824), t162671, uint32_t(1)); }); }), get(get(K_72504, NM(171), SITE(108825)), NM(78), SITE(108826)), Value(0.3)}; invoke(t162668, NM(234), SITE(108827), t162669, uint32_t(3)); }); })}; invoke(t162666, NM(233), SITE(108828), t162667, uint32_t(1)); }); }), Value(true)}; invoke(t162664, NM(82), SITE(108829), t162665, uint32_t(6)); }); });
if (less(({ const Value t162672[] = {Value(3.0)}; call(r_72507, undefined, t162672, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162673 = P14_72509; ({ const Value t162674[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162675[] = {a2_72511}; call(f3_72510, undefined, t162675, uint32_t(1)); })}; invoke(t162673, NM(245), SITE(108830), t162674, uint32_t(2)); }); });
 } else { (void)({ const Value t162676 = P14_72509; ({ const Value t162677[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162678[] = {a2_72511}; call(f3_72510, undefined, t162678, uint32_t(1)); })}; invoke(t162676, NM(245), SITE(108831), t162677, uint32_t(2)); }); });
 }
(void)({ const Value t162679 = P14_72509; ({ const Value t162680[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72506, NM(239), SITE(108832))}; invoke(t162679, NM(246), SITE(108833), t162680, uint32_t(2)); }); });
(void)({ const Value t162681 = P14_72509; ({ const Value t162682[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72504, NM(123), SITE(108834))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162683[] = {(less(({ const Value t162684[] = {Value(4.0)}; call(r_72507, undefined, t162684, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72510, undefined, t162683, uint32_t(1)); }), Value(false)}; invoke(t162681, NM(245), SITE(108835), t162682, uint32_t(3)); }); });
if (day_2_72513) {
{
const Value t162689 = listOf(listed({({ const Value t162685 = P14_72509; ({ const Value t162686[] = {Value(1.7)}; invoke(t162685, NM(83), SITE(108836), t162686, uint32_t(1)); }); }), ({ const Value t162687 = P14_72509; ({ const Value t162688[] = {Value(1.8)}; invoke(t162687, NM(241), SITE(108837), t162688, uint32_t(1)); }); })})); Value x_72515 = element(t162689, 0.0); Value y_72516 = element(t162689, 1.0);
(void)({ x_72515; undefined; });
(void)({ y_72516; undefined; });
(void)({ const Value t162690 = P14_72509; ({ const Value t162691[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162692[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72510, undefined, t162692, uint32_t(1)); }), Value(false)}; invoke(t162690, NM(82), SITE(108838), t162691, uint32_t(6)); }); });
(void)({ const Value t162693 = P14_72509; ({ const Value t162694[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162695[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72510, undefined, t162695, uint32_t(1)); }), Value(false)}; invoke(t162693, NM(231), SITE(108839), t162694, uint32_t(5)); }); });
}
}
(void)({ const Value t162696 = P14_72509; ({ const Value t162697[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162698[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72510, undefined, t162698, uint32_t(1)); })}; invoke(t162696, NM(245), SITE(108840), t162697, uint32_t(2)); }); });
return undefined;
}
// turtlenest 82872
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value K_72600 = c[0]; Value q2_72601 = c[1]; Value T4_72602 = c[2]; 
Value P14_72603 = ({ const Value t162899[] = {K_72600, T4_72602}; call(G.small6_2477, undefined, t162899, uint32_t(2)); });
for (Walk t162900(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162900.next();) { Value a2_72604 = t162900.now();
(void)({ const Value t162901 = P14_72603; ({ const Value t162902[] = {listed({listed({listed({a2_72604, Value(0.0)}), listed({a2_72604, Value(1.1)})})}), ({ const Value t162903 = T4_72602; ({ const Value t162904[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162903, NM(161), SITE(108960), t162904, uint32_t(1)); }); }), Value(1.4)}; invoke(t162901, NM(246), SITE(108961), t162902, uint32_t(3)); }); });
}
(void)({ const Value t162905 = P14_72603; ({ const Value t162906[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162907 = T4_72602; ({ const Value t162908[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162907, NM(161), SITE(108962), t162908, uint32_t(1)); }); }), Value(1.2)}; invoke(t162905, NM(246), SITE(108963), t162906, uint32_t(3)); }); });
(void)({ const Value t162909 = P14_72603; ({ const Value t162910[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162911 = T4_72602; ({ const Value t162912[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162911, NM(161), SITE(108964), t162912, uint32_t(1)); }); })}; invoke(t162909, NM(82), SITE(108965), t162910, uint32_t(5)); }); });
(void)({ const Value t162913 = P14_72603; ({ const Value t162914[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162915 = T4_72602; ({ const Value t162916[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162915, NM(161), SITE(108966), t162916, uint32_t(1)); }); }), Value(false)}; invoke(t162913, NM(231), SITE(108967), t162914, uint32_t(5)); }); });
(void)({ const Value t162917 = P14_72603; ({ const Value t162918[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162919 = T4_72602; ({ const Value t162920[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162919, NM(161), SITE(108968), t162920, uint32_t(1)); }); }), Value(false)}; invoke(t162917, NM(231), SITE(108969), t162918, uint32_t(5)); }); });
(void)({ const Value t162921 = P14_72603; ({ const Value t162922[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162923 = T4_72602; ({ const Value t162924[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162923, NM(161), SITE(108970), t162924, uint32_t(1)); }); }), Value(1.2)}; invoke(t162921, NM(246), SITE(108971), t162922, uint32_t(3)); }); });
return undefined;
}
// slough 83809
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73152 = c[0]; Value X_73153 = c[1]; 
Value q2_73154 = ({ const Value t164369[] = {sd_73152, Value(std::floor((num(X_73153) / G.POOL2_2563)))}; call(G.pool3_2564, undefined, t164369, uint32_t(2)); });
return Value((truthy(q2_73154) ? Jmax(0.0, (1.0 - (({ double t164370 = std::fabs((num(X_73153) - num(element(q2_73154, 0.0)))); (t164370 / num(element(q2_73154, 1.0))); }) / 0.9))) : 0.0));
}
// starisle 84360
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73197 = c[0]; Value i_73198 = c[1]; Value T4_73199 = c[2]; 
Value P14_73200 = ({ const Value t164423[] = {K_73197, i_73198, T4_73199}; call(G.float_2478, undefined, t164423, uint32_t(3)); }); const Value t164424 = T4_73199; needObject(t164424); Value r_73201 = get(t164424, NM(126), SITE(109975)); Value mat5_73202 = get(t164424, NM(240), SITE(109976)); Value g_73203 = ({ const Value t164425[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73202, undefined, t164425, uint32_t(1)); });
(void)({ const Value t164426 = P14_73200; ({ const Value t164427[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164428[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73202, undefined, t164428, uint32_t(1)); })}; invoke(t164426, NM(82), SITE(109977), t164427, uint32_t(5)); }); });
(void)({ const Value t164429 = P14_73200; ({ const Value t164430[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73203, Value(false)}; invoke(t164429, NM(245), SITE(109978), t164430, uint32_t(3)); }); });
{ double e_73204 = 0.0;
for (; (e_73204 < 5.0); (e_73204 = (e_73204 + 1.0))) {
{
double a2_73205 = ((-76.0) + (e_73204 * 31.5)); double k_73206 = Jmod(num(({ Value t164432 = get(i_73198, NM(106), SITE(109979)); add(t164432, Value((e_73204 * 3.0))); })), 4.0); Value wall4_73207 = ({ const Value t164433[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73206)}; call(mat5_73202, undefined, t164433, uint32_t(1)); }); Value tile_73208 = ({ const Value t164434[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73202, undefined, t164434, uint32_t(1)); });
if ((k_73206 == 3.0)) {
{
(void)({ const Value t164435 = P14_73200; ({ const Value t164436[] = {Value(a2_73205), Value(2.0), Value(20.0), Value(4.0), wall4_73207}; invoke(t164435, NM(82), SITE(109980), t164436, uint32_t(5)); }); });
(void)({ const Value t164437 = P14_73200; ({ const Value t164438[] = {Value((a2_73205 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73207}; invoke(t164437, NM(82), SITE(109981), t164438, uint32_t(5)); }); });
(void)({ const Value t164439 = P14_73200; ({ const Value t164440[] = {Value((a2_73205 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164441[] = {K_73197, ({ const Value t164442[] = {Value(e_73204)}; call(r_73201, undefined, t164442, uint32_t(1)); })}; call(G.glass_2548, undefined, t164441, uint32_t(2)); })}; invoke(t164439, NM(82), SITE(109982), t164440, uint32_t(5)); }); });
(void)({ const Value t164443 = P14_73200; ({ const Value t164444[] = {Value((a2_73205 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164445[] = {K_73197, ({ const Value t164446[] = {Value((e_73204 + 9.0))}; call(r_73201, undefined, t164446, uint32_t(1)); })}; call(G.glass_2548, undefined, t164445, uint32_t(2)); })}; invoke(t164443, NM(82), SITE(109983), t164444, uint32_t(5)); }); });
(void)({ const Value t164447 = P14_73200; ({ const Value t164448[] = {Value((a2_73205 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164449[] = {G.CREAM3_2539}; call(mat5_73202, undefined, t164449, uint32_t(1)); })}; invoke(t164447, NM(82), SITE(109984), t164448, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164450 = P14_73200; ({ const Value t164451[] = {Value(a2_73205), Value(2.0), Value(21.0), Value(6.4), wall4_73207}; invoke(t164450, NM(82), SITE(109985), t164451, uint32_t(5)); }); });
(void)({ const Value t164452 = P14_73200; ({ const Value t164453[] = {listed({listed({Value((a2_73205 - 1.0)), Value(8.2)}), listed({Value((a2_73205 + 3.0)), Value(11.0)}), listed({Value((a2_73205 + 18.0)), Value(11.0)}), listed({Value((a2_73205 + 22.0)), Value(8.2)})}), ((k_73206 == 1.0) ? tile_73208 : ({ const Value t164454[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73202, undefined, t164454, uint32_t(1)); }))}; invoke(t164452, NM(245), SITE(109986), t164453, uint32_t(2)); }); });
if ((k_73206 < 2.0)) {
{
(void)({ const Value t164455 = P14_73200; ({ const Value t164456[] = {Value((a2_73205 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73207}; invoke(t164455, NM(82), SITE(109987), t164456, uint32_t(5)); }); });
(void)({ const Value t164457 = P14_73200; ({ const Value t164458[] = {listed({listed({Value((a2_73205 + 13.4)), Value(13.0)}), listed({Value((a2_73205 + 16.0)), Value(15.0)}), listed({Value((a2_73205 + 18.6)), Value(13.0)})}), tile_73208}; invoke(t164457, NM(245), SITE(109988), t164458, uint32_t(2)); }); });
}
}
(void)({ const Value t164459[] = {K_73197, P14_73200, Value((a2_73205 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164460 = get(i_73198, NM(106), SITE(109989)); add(t164460, Value(e_73204)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2549, undefined, t164459, uint32_t(12)); });
}
}
for (Walk t164461(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164461.next();) { const Value t164462 = listOf(t164461.now()); Value x_73209 = element(t164462, 0.0); Value h4_73210 = element(t164462, 1.0);
(void)({ Value t164466 = add(Value(a2_73205), x_73209); Value t164467 = add(h4_73210, Value((3.0 * num(({ const Value t164463[] = {add(Value((e_73204 * 5.0)), x_73209)}; call(r_73201, undefined, t164463, uint32_t(1)); }))))); double t164468 = double(i32(num(add(({ Value t164464 = get(i_73198, NM(106), SITE(109990)); add(t164464, Value((e_73204 * 7.0))); }), x_73209))) | i32(0.0)); Value t164469 = ({ const Value t164465[] = {G.LEAF2_2536}; call(mat5_73202, undefined, t164465, uint32_t(1)); }); f2910(K_73197, P14_73200, t164466, t164467, Value(t164468), t164469, (equal(x_73209, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164470 = P14_73200; ({ const Value t164471[] = {Value((a2_73205 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164472[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73202, undefined, t164472, uint32_t(1)); })}; invoke(t164470, NM(82), SITE(109991), t164471, uint32_t(5)); }); });
if (less(({ const Value t164473[] = {Value((40.0 + e_73204))}; call(r_73201, undefined, t164473, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73211 = ({ const Value t164474[] = {K_73197, ({ const Value t164475 = K_73197; ({ const Value t164476[] = {add(add(get(i_73198, NM(77), SITE(109992)), Value(a2_73205)), Value(8.0)), Value((num(get(i_73198, NM(108), SITE(109993))) - 8.0))}; invoke(t164475, NM(296), SITE(109994), t164476, uint32_t(2)); }); }), ({ const Value t164477 = K_73197; ({ const Value t164478[] = {Value((0.08 * std::sin(num(({ Value t164479 = get(K_73197, NM(123), SITE(109995)); add(t164479, Value(e_73204)); }))))), Value((num(get(i_73198, NM(108), SITE(109996))) - 8.0))}; invoke(t164477, NM(297), SITE(109997), t164478, uint32_t(2)); }); }), Value(({ Value t164481 = get(K_73197, NM(181), SITE(109998)); (num(t164481) / num(({ double t164480 = (num(get(i_73198, NM(108), SITE(109999))) - 8.0); add(Value(t164480), get(K_73197, NM(285), SITE(110000))); }))); })), get(P14_73200, NM(239), SITE(110001))}; call(G.pen5_2238, undefined, t164474, uint32_t(5)); });
(void)({ const Value t164482[] = {K_73197, Q2_73211, Value(0.0), Value(11.0), ({ const Value t164483[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73202, undefined, t164483, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2463, undefined, t164482, uint32_t(6)); });
(void)({ const Value t164484 = Q2_73211; ({ const Value t164485[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164486[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73202, undefined, t164486, uint32_t(1)); })}; invoke(t164484, NM(245), SITE(110002), t164485, uint32_t(2)); }); });
(void)({ const Value t164487 = Q2_73211; ({ const Value t164488[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164489[] = {K_73197, Value(0.4)}; call(G.glass_2548, undefined, t164489, uint32_t(2)); })}; invoke(t164487, NM(82), SITE(110003), t164488, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164490[] = {K_73197, P14_73200, ({ const Value t164491 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164492[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t164491, NM(16), SITE(110004), t164492, uint32_t(1)); }); }), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164490, uint32_t(4)); });
return undefined;
}
// function 85740
Value w12091(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74177 = c.fn->held_()[0]; const Value q2_74178 = c.fn->held_()[1]; const double dir_74180 = num(c.fn->held_()[2]); const Value u_74181 = c.fn->held_()[3]; const Value T4_74179 = c.fn->held_()[4];   
{ double e_74187 = 0.0;
for (; (e_74187 < 6.0); (e_74187 = (e_74187 + 1.0))) {
(void)({ const Value t167659 = K_74177; ({ const Value t167660[] = {({ Value t167662 = get(q2_74178, NM(77), SITE(111708)); add(t167662, Value((dir_74180 * ({ double t167661 = (num(u_74181) - (truthy(e_74187) ? 1.6 : 0.0)); (t167661 - (e_74187 * 0.8)); })))); }), ({ Value t167663 = get(q2_74178, NM(108), SITE(111709)); add(t167663, Value((Jmod(e_74187, 3.0) * 0.4))); }), ({ Obj* t167664 = object(4); copyInto(t167664, ({ const Value t167665 = K_74177; ({ const Value t167666[] = {({ Value t167667 = get(q2_74178, NM(110), SITE(111710)); add(t167667, Value(e_74187)); })}; invoke(t167665, NM(353), SITE(111711), t167666, uint32_t(1)); }); })); t167664->put(NM(114), Value(dir_74180)); t167664->put(NM(111), Value(({ double t167668 = (num(u_74181) * 4.0); (t167668 + e_74187); }))); copyInto(t167664, (truthy(e_74187) ? Value(object()) : made(SHAPE(165), {TX(8364), TX(8364)}))); Value{t167664}; })}; invoke(t167659, NM(125), SITE(111712), t167660, uint32_t(3)); }); });
} }
const Value t167671 = listOf(({ const Value t167669[] = {K_74177, ({ Value t167670 = get(q2_74178, NM(77), SITE(111713)); add(t167670, Value((dir_74180 * num(add(u_74181, Value(0.5)))))); }), get(q2_74178, NM(108), SITE(111714))}; call(G.foot4_2280, undefined, t167669, uint32_t(3)); })); Value x_74183 = element(t167671, 0.0); Value y_74184 = element(t167671, 1.0); Value m3_74185 = element(t167671, 2.0); Value P14_74186 = ({ const Value t167672[] = {K_74177, x_74183, y_74184, m3_74185, get(T4_74179, NM(239), SITE(111715)), Value(dir_74180)}; call(G.pen5_2238, undefined, t167672, uint32_t(6)); });
(void)({ const Value t167673 = P14_74186; ({ const Value t167674[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167675 = K_74177; ({ const Value t167676[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167675, NM(233), SITE(111716), t167676, uint32_t(1)); }); })}; invoke(t167673, NM(82), SITE(111717), t167674, uint32_t(5)); }); });
(void)({ const Value t167677 = P14_74186; ({ const Value t167678[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167679 = T4_74179; ({ const Value t167680[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167679, NM(161), SITE(111718), t167680, uint32_t(1)); }); }), Value(1.0)}; invoke(t167677, NM(246), SITE(111719), t167678, uint32_t(3)); }); });
(void)({ const Value t167681[] = {K_74177, ({ const Value t167682 = P14_74186; ({ const Value t167683[] = {Value(0.0)}; invoke(t167682, NM(83), SITE(111720), t167683, uint32_t(1)); }); }), ({ const Value t167684 = P14_74186; ({ const Value t167685[] = {Value(0.83)}; invoke(t167684, NM(241), SITE(111721), t167685, uint32_t(1)); }); }), Value((6.0 * num(m3_74185))), G.WARM16_2533, Value(0.6)}; call(G.glow2_2239, undefined, t167681, uint32_t(6)); });
return undefined;
}
// fair2 86008
Value w12122(const Call& c) { (void)c;     Value K_74316 = c[0]; 
return Value((less(get(get(K_74316, NM(120), SITE(111894)), NM(103), SITE(111895)), Value(0.2), 0) && less(get(get(K_74316, NM(171), SITE(111896)), NM(352), SITE(111897)), Value((-6.0)), 1)));
}
// species 86906
Value w12188(const Call& c) { (void)c;     Value r_74466 = c[0]; 
return (less(r_74466, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74466, Value(0.66), 0) ? listed({TX(8391), Value(3.0), Value(5.5)}) : (less(r_74466, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// lampOf 87494
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74614 = c[0]; Value s2_74615 = c[1]; 
Value t_74616 = get(({ const Value t168459[] = {w_74614, s2_74615}; call(G.chapter_2661, undefined, t168459, uint32_t(2)); }), NM(1288), SITE(112259));
if (!truthy(t_74616)) {
return Value(0.0);
}
double v_74617 = 0.1;
for (Walk t168460(get(t_74616, NM(76), SITE(112260))); t168460.next();) { Value h4_74618 = t168460.now();
(void)(v_74617 = ({ double t168466 = v_74617; Jmax(t168466, num(({ const Value t168461[] = {Value(0.1), ({ Value t168462 = G.LAMP4_2669; element(t168462, get(h4_74618, NM(56), SITE(112261))); }), Value(({ Value t168465 = ({ const Value t168463[] = {Value((num(s2_74615) - num(get(h4_74618, NM(95), SITE(112262))))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168463, uint32_t(3)); }); (num(t168465) * num(({ const Value t168464[] = {Value((num(get(h4_74618, NM(96), SITE(112263))) - num(s2_74615))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168464, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t168461, uint32_t(3)); }))); }));
}
return Value(v_74617);
}
// old 88107
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75038 = c[0]; Value w_75039 = c[1]; Value h4_75040 = c[2]; Value sd_75041 = c[3]; Value n3_75042 = c[4]; 
for (Walk t169214(listed({Value(0.0), Value(1.0)})); t169214.next();) { Value s2_75043 = t169214.now();
{
double W8_75045 = 7.0; double x_75046 = ((-7.1) + (num(s2_75043) * 7.15)); double H6_75047 = ({ double t169215 = (num(h4_75040) - 2.6); (t169215 - (num(f12312(1.0, sd_75041, s2_75043)) * 1.4)); }); Value wall4_75048 = ({ Value t169216 = G.PLASTER2_2710; element(t169216, std::floor((6.0 * num(f12312(2.0, sd_75041, s2_75043))))); }); Value roof4_75049 = ({ Value t169217 = G.ROOFS4_2711; element(t169217, std::floor((4.0 * num(f12312(3.0, sd_75041, s2_75043))))); }); bool timber2_75050 = less(f12312(4.0, sd_75041, s2_75043), Value(0.45), 0);
if (less(f12312(5.0, sd_75041, s2_75043), Value(0.55), 0)) {
(void)({ const Value t169218[] = {B12_75038, listed({listed({Value((x_75046 - 0.2)), Value(H6_75047)}), listed({Value((x_75046 + (W8_75045 / 2.0))), Value((H6_75047 + 3.6))}), listed({Value(((x_75046 + W8_75045) + 0.2)), Value(H6_75047)})}), roof4_75049}; call(G.tiles2_2709, undefined, t169218, uint32_t(3)); });
} else {
{
(void)({ const Value t169219 = B12_75038; ({ const Value t169220[] = {listed({listed({Value(x_75046), Value(H6_75047)}), listed({Value(x_75046), Value((H6_75047 + 1.0))}), listed({Value((x_75046 + 1.1)), Value((H6_75047 + 1.0))}), listed({Value((x_75046 + 1.1)), Value((H6_75047 + 2.0))}), listed({Value((x_75046 + 2.2)), Value((H6_75047 + 2.0))}), listed({Value((x_75046 + 2.2)), Value((H6_75047 + 3.0))}), listed({Value(((x_75046 + W8_75045) - 2.2)), Value((H6_75047 + 3.0))}), listed({Value(((x_75046 + W8_75045) - 2.2)), Value((H6_75047 + 2.0))}), listed({Value(((x_75046 + W8_75045) - 1.1)), Value((H6_75047 + 2.0))}), listed({Value(((x_75046 + W8_75045) - 1.1)), Value((H6_75047 + 1.0))}), listed({Value((x_75046 + W8_75045)), Value((H6_75047 + 1.0))}), listed({Value((x_75046 + W8_75045)), Value(H6_75047)})}), wall4_75048}; invoke(t169219, NM(245), SITE(112619), t169220, uint32_t(2)); }); });
}
}
(void)({ const Value t169221 = B12_75038; ({ const Value t169222[] = {Value(x_75046), Value(0.0), Value(W8_75045), Value(H6_75047), wall4_75048}; invoke(t169221, NM(82), SITE(112620), t169222, uint32_t(5)); }); });
(void)({ const Value t169223[] = {B12_75038, Value(((x_75046 + (W8_75045 / 2.0)) - 0.55)), Value((H6_75047 + 0.6)), Value(1.1), Value(1.2), G.WARM18_2680, Value(less(f12312(6.0, sd_75041, s2_75043), Value(0.5), 0))}; call(G.win2_2707, undefined, t169223, uint32_t(7)); });
double f3_75051 = Jmax(1.0, Jround(((H6_75047 - 3.6) / 2.9))); double hh_75052 = ((H6_75047 - 3.6) / f3_75051);
{ double i_75054 = 0.0;
for (; (i_75054 < f3_75051); (i_75054 = (i_75054 + 1.0))) {
{ double e_75055 = 0.0;
for (; (e_75055 < 3.0); (e_75055 = (e_75055 + 1.0))) {
{
double X_75056 = ((x_75046 + 0.75) + (e_75055 * 2.1)); double Y_75057 = (4.3 + (i_75054 * hh_75052));
(void)({ const Value t169226[] = {B12_75038, Value(X_75056), Value(Y_75057), Value(1.25), Value(1.5), G.WARM18_2680, Value(less(f12312(({ double t169227 = (20.0 + (i_75054 * 3.0)); (t169227 + e_75055); }), sd_75041, s2_75043), Value(0.62), 0))}; call(G.win2_2707, undefined, t169226, uint32_t(7)); });
if (!timber2_75050) {
for (Walk t169228(listed({Value((-0.55)), Value(1.32)})); t169228.next();) { Value q2_75058 = t169228.now();
(void)({ const Value t169229 = B12_75038; ({ const Value t169230[] = {add(Value(X_75056), q2_75058), Value((Y_75057 - 0.05)), Value(0.42), Value(1.6), ({ Value t169231 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t169231, std::floor((3.0 * num(f12312(7.0, sd_75041, s2_75043))))); }), Value(0.4)}; invoke(t169229, NM(82), SITE(112621), t169230, uint32_t(6)); }); });
}
}
if (less(f12312(({ double t169232 = (40.0 + (i_75054 * 3.0)); (t169232 + e_75055); }), sd_75041, s2_75043), Value(0.4), 0)) {
(void)({ const Value t169233 = B12_75038; ({ const Value t169234[] = {Value((X_75056 - 0.1)), Value((Y_75057 - 0.4)), Value(1.5), Value(0.45), add(sd_75041, Value(e_75055)), Value(1.3)}; invoke(t169233, NM(71), SITE(112622), t169234, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_75050) {
{
{ double i_75059 = 0.0;
for (; (i_75059 <= f3_75051); (i_75059 = (i_75059 + 1.0))) {
(void)({ const Value t169236 = B12_75038; ({ const Value t169237[] = {Value(x_75046), Value(((3.6 + (i_75059 * hh_75052)) - 0.1)), Value(W8_75045), Value(0.22), G.TIMBER_2712, Value(0.3)}; invoke(t169236, NM(82), SITE(112623), t169237, uint32_t(6)); }); });
} }
{ double e_75060 = 0.0;
for (; (e_75060 < 4.0); (e_75060 = (e_75060 + 1.0))) {
(void)({ const Value t169239 = B12_75038; ({ const Value t169240[] = {Value((x_75046 + (e_75060 * 2.27))), Value(3.6), Value(0.2), Value((H6_75047 - 3.6)), G.TIMBER_2712, Value(0.3)}; invoke(t169239, NM(82), SITE(112624), t169240, uint32_t(6)); }); });
} }
(void)({ const Value t169241 = B12_75038; ({ const Value t169242[] = {listed({listed({Value((x_75046 + 0.2)), Value(3.7)}), listed({Value((x_75046 + 2.0)), Value((3.6 + hh_75052))})}), G.TIMBER_2712, Value(0.18)}; invoke(t169241, NM(48), SITE(112625), t169242, uint32_t(3)); }); });
(void)({ const Value t169243 = B12_75038; ({ const Value t169244[] = {listed({listed({Value(((x_75046 + W8_75045) - 0.2)), Value(3.7)}), listed({Value(((x_75046 + W8_75045) - 2.0)), Value((3.6 + hh_75052))})}), G.TIMBER_2712, Value(0.18)}; invoke(t169243, NM(48), SITE(112626), t169244, uint32_t(3)); }); });
}
}
if (less(f12312(8.0, sd_75041, s2_75043), Value(0.5), 0)) {
{
(void)({ const Value t169245 = B12_75038; ({ const Value t169246[] = {Value(x_75046), Value(0.0), Value(W8_75045), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t169245, NM(82), SITE(112627), t169246, uint32_t(6)); }); });
{ double e_75061 = 0.0;
for (; (e_75061 < 3.0); (e_75061 = (e_75061 + 1.0))) {
{
double X_75062 = ((x_75046 + 0.5) + (e_75061 * 2.15));
(void)({ const Value t169248 = B12_75038; ({ const Value t169249[] = {listed({listed({Value(X_75062), Value(0.0)}), listed({Value(X_75062), Value(2.0)}), listed({Value(X_75062), Value(3.1), Value((X_75062 + 0.85)), Value(3.1)}), listed({Value((X_75062 + 1.7)), Value(3.1), Value((X_75062 + 1.7)), Value(2.0)}), listed({Value((X_75062 + 1.7)), Value(0.0)})}), ({ const Value t169250 = B12_75038; ({ const Value t169251[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t169250, NM(101), SITE(112628), t169251, uint32_t(3)); }); }), Value(0.6)}; invoke(t169248, NM(245), SITE(112629), t169249, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t169252 = B12_75038; ({ const Value t169253[] = {Value((x_75046 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t169254 = B12_75038; ({ const Value t169255[] = {G.WARM18_2680, Value(0.95), Value(0.45)}; invoke(t169254, NM(101), SITE(112630), t169255, uint32_t(3)); }); }), Value(0.7)}; invoke(t169252, NM(82), SITE(112631), t169253, uint32_t(6)); }); });
{ double e_75063 = 0.0;
for (; (e_75063 < 7.0); (e_75063 = (e_75063 + 1.0))) {
(void)({ const Value t169257 = B12_75038; ({ const Value t169258[] = {Value(((x_75046 + 0.7) + (e_75063 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12312((60.0 + e_75063), sd_75041, s2_75043))))), ({ const Value t169259[] = {B12_75038, ({ Value t169260 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t169260, Jmod(e_75063, 4.0)); })}; call(G.dim_2706, undefined, t169259, uint32_t(2)); }), Value(0.0)}; invoke(t169257, NM(82), SITE(112632), t169258, uint32_t(6)); }); });
} }
(void)({ const Value t169261[] = {B12_75038, Value((x_75046 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2712}; call(G.door2_2708, undefined, t169261, uint32_t(5)); });
(void)({ const Value t169262 = B12_75038; ({ const Value t169263[] = {listed({listed({Value((x_75046 + 0.3)), Value(3.1)}), listed({Value((x_75046 + 0.1)), Value(2.6)}), listed({Value((x_75046 + 4.7)), Value(2.6)}), listed({Value((x_75046 + 4.5)), Value(3.1)})}), ({ Value t169264 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t169264, std::floor((3.0 * num(f12312(9.0, sd_75041, s2_75043))))); })}; invoke(t169262, NM(245), SITE(112633), t169263, uint32_t(2)); }); });
(void)({ const Value t169265 = B12_75038; ({ const Value t169266[] = {({ const Value t169267[] = {G.OLD2_2714, add(Value((num(n3_75042) * 2.0)), s2_75043)}; call(G.nameAt_2713, undefined, t169267, uint32_t(2)); }), Value((x_75046 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_75038, NM(115), SITE(112634))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t169265, NM(37), SITE(112635), t169266, uint32_t(5)); }); });
}
}
(void)({ const Value t169268 = B12_75038; ({ const Value t169269[] = {listed({listed({Value((x_75046 + 6.7)), Value(3.0)}), listed({Value((x_75046 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t169268, NM(48), SITE(112636), t169269, uint32_t(3)); }); });
(void)({ const Value t169270 = B12_75038; ({ const Value t169271[] = {Value((x_75046 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t169272 = B12_75038; ({ const Value t169273[] = {G.WARM18_2680, Value(1.0), Value(0.7)}; invoke(t169272, NM(101), SITE(112637), t169273, uint32_t(3)); }); }), Value(0.5)}; invoke(t169270, NM(82), SITE(112638), t169271, uint32_t(6)); }); });
if (truthy(get(B12_75038, NM(115), SITE(112639)))) {
(void)({ const Value t169274 = B12_75038; ({ const Value t169275[] = {Value((x_75046 + 6.7)), Value(2.7), Value(2.0), G.WARM18_2680, Value(0.5)}; invoke(t169274, NM(314), SITE(112640), t169275, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 90532
Value w12464(const Call& c) { (void)c;      
return undefined;
}
// mixc 91660
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75777 = c[0]; Value b_75778 = c[1]; Value t_75779 = c[2]; 
return listed({({ const Value t170894[] = {element(a2_75777, 0.0), element(b_75778, 0.0), t_75779}; call(G.mix3_221, undefined, t170894, uint32_t(3)); }), ({ const Value t170895[] = {element(a2_75777, 1.0), element(b_75778, 1.0), t_75779}; call(G.mix3_221, undefined, t170895, uint32_t(3)); }), ({ const Value t170896[] = {element(a2_75777, 2.0), element(b_75778, 2.0), t_75779}; call(G.mix3_221, undefined, t170896, uint32_t(3)); })});
}
// roof 92481
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_76196 = c[0]; Value i_76197 = c[1]; Value B12_76198 = c[2]; Value T4_76199 = c[3]; Value box10_76200 = c[4]; 
Value P14_76201 = ({ const Value t172241[] = {K_76196, ({ const Value t172242 = B12_76198; ({ const Value t172243[] = {Value(0.0)}; invoke(t172242, NM(83), SITE(114362), t172243, uint32_t(1)); }); }), ({ const Value t172244 = B12_76198; ({ const Value t172245[] = {Value(0.0)}; invoke(t172244, NM(241), SITE(114363), t172245, uint32_t(1)); }); }), get(B12_76198, NM(235), SITE(114364)), get(T4_76199, NM(239), SITE(114365))}; call(G.pen5_2238, undefined, t172241, uint32_t(5)); }); Value mat5_76202 = Value(function(w12577, "mat5", 1, {K_76196, T4_76199}, 2));
(void)({ const Value t172246 = Value(function(w12578, "", 1, {T4_76199}, 2)); set(mat5_76202, NM(1628), t172246, SITE(114366)); t172246; });
(void)({ const Value t172247 = G.ROOF3_2870; const Value t172248 = element(t172247, ({ const Value t172249[] = {i_76197}; call(G.kindOf5_2862, undefined, t172249, uint32_t(1)); })); ({ const Value t172250[] = {K_76196, i_76197, B12_76198, T4_76199, P14_76201, mat5_76202, ({ const Value t172251[] = {Value(22.0)}; call(box10_76200, undefined, t172251, uint32_t(1)); })}; call(t172248, t172247, t172250, uint32_t(7)); }); });
return undefined;
}
// either2 92683
Value w12591(const Call& c) { (void)c;     Value K_76260 = c[0]; Value k_76261 = c[1]; 
return ({ const Value t172343 = element(({ Value t172341 = get(K_76260, NM(372), SITE(114437)); element(t172341, get(K_76260, NM(373), SITE(114438))); }), k_76261); truthy(t172343) ? t172343 : element(({ Value t172342 = get(K_76260, NM(372), SITE(114439)); element(t172342, get(K_76260, NM(375), SITE(114440))); }), k_76261); });
}
// function 94158
Value w12727(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76970 = c.fn->held_()[0];  Value K2_76971 = c[0]; Value P15_76972 = c[1]; 
return ({ Arr* t173921 = array(3); t173921->push(K2_76971); t173921->push(P15_76972); spread(t173921, o_76970); const Value t173921r = call(G.curtain_2977, undefined, t173921->a, uint32_t(t173921->n)); keep(t173921); t173921r; });
}
// function 95481
Value w12800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77363 = c.fn->held_()[0]; const Value P14_77364 = c.fn->held_()[1]; const Value G16_77367 = c.fn->held_()[2]; const double n3_77369 = num(c.fn->held_()[3]); const Value X_77368 = c.fn->held_()[4]; const Value r_77365 = c.fn->held_()[5];   
return ({ const Value t174551[] = {K_77363, P14_77364, Value((num(G16_77367) * 0.48)), Value((num(G16_77367) * 0.52)), Value((n3_77369 + 2.0)), X_77368, made(SHAPE(1897), {Value((7.0 + double(i32((num(({ const Value t174552[] = {Value(4.0)}; call(r_77365, undefined, t174552, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174551, uint32_t(7)); });
}
// crowBird 98198
Value w12954(const Call& c) { (void)c;     Value P14_78414 = c[0]; Value a2_78415 = c[1]; Value d_78416 = c[2]; Value q2_78417 = c[3]; Value t177232 = c[4]; if (t177232.undef()) t177232 = Value(0.0); Value y_78418 = t177232; 
(void)({ const Value t177233 = P14_78414; ({ const Value t177234[] = {listed({listed({Value((num(a2_78415) - (0.26 * num(d_78416)))), add(y_78418, Value(0.16))}), listed({Value((num(a2_78415) - (0.02 * num(d_78416)))), add(y_78418, Value(0.28))}), listed({add(a2_78415, Value((0.12 * num(d_78416)))), add(y_78418, Value(0.36))}), listed({add(a2_78415, Value((0.2 * num(d_78416)))), add(y_78418, Value(0.34))}), listed({add(a2_78415, Value((0.27 * num(d_78416)))), add(y_78418, Value(0.3))}), listed({add(a2_78415, Value((0.18 * num(d_78416)))), add(y_78418, Value(0.28))}), listed({add(a2_78415, Value((0.1 * num(d_78416)))), add(y_78418, Value(0.16))}), listed({Value((num(a2_78415) - (0.06 * num(d_78416)))), add(y_78418, Value(0.12))})}), q2_78417, Value(false)}; invoke(t177233, NM(245), SITE(117002), t177234, uint32_t(3)); }); });
(void)({ const Value t177235 = P14_78414; ({ const Value t177236[] = {listed({listed({listed({a2_78415, y_78418}), listed({a2_78415, add(y_78418, Value(0.14))})}), listed({listed({add(a2_78415, Value((0.06 * num(d_78416)))), y_78418}), listed({add(a2_78415, Value((0.05 * num(d_78416)))), add(y_78418, Value(0.14))})})}), q2_78417, Value(0.8)}; invoke(t177235, NM(246), SITE(117003), t177236, uint32_t(3)); }); });
return undefined;
}
// tsunamisign 98961
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value K_78964 = c[0]; Value q2_78965 = c[1]; Value T4_78966 = c[2]; 
Value P14_78967 = ({ const Value t178934[] = {K_78964, T4_78966}; call(G.at7_3108, undefined, t178934, uint32_t(2)); }); Value f3_78968 = ({ const Value t178935[] = {K_78964}; call(G.near6_2235, undefined, t178935, uint32_t(1)); });
(void)({ const Value t178936[] = {K_78964, P14_78967, Value(0.0), Value(2.6)}; call(G.mast3_3117, undefined, t178936, uint32_t(4)); });
(void)({ const Value t178937 = P14_78967; ({ const Value t178938[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t178939[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78968, undefined, t178939, uint32_t(1)); })}; invoke(t178937, NM(82), SITE(118004), t178938, uint32_t(5)); }); });
(void)({ const Value t178940 = P14_78967; ({ const Value t178941[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t178942[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78968, undefined, t178942, uint32_t(1)); }), Value(false)}; invoke(t178940, NM(245), SITE(118005), t178941, uint32_t(3)); }); });
(void)({ const Value t178943 = P14_78967; ({ const Value t178944[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t178945[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78968, undefined, t178945, uint32_t(1)); }), null}; invoke(t178943, NM(481), SITE(118006), t178944, uint32_t(3)); }); });
(void)({ const Value t178946 = P14_78967; ({ const Value t178947[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t178948[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78968, undefined, t178948, uint32_t(1)); }), Value(false)}; invoke(t178946, NM(231), SITE(118007), t178947, uint32_t(5)); }); });
(void)({ const Value t178949 = P14_78967; ({ const Value t178950[] = {TX(8673), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t178949, NM(37), SITE(118008), t178950, uint32_t(5)); }); });
(void)({ const Value t178951 = P14_78967; ({ const Value t178952[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t178953[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78968, undefined, t178953, uint32_t(1)); })}; invoke(t178951, NM(82), SITE(118009), t178952, uint32_t(5)); }); });
(void)({ const Value t178954 = P14_78967; ({ const Value t178955[] = {TX(8673), Value(0.0), Value(1.32), Value(0.22), ({ const Value t178956[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78968, undefined, t178956, uint32_t(1)); })}; invoke(t178954, NM(37), SITE(118010), t178955, uint32_t(5)); }); });
return undefined;
}
// room 99317
Value w13070(const Call& c) { (void)c;      
return made(SHAPE(1778), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// rowOf2 100896
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value z_79682 = c[0]; 
double n3_79683 = 0.0;
while ((({ double t180356 = n3_79683; (t180356 < (num(lengthOf(G.Z4_3199, SITE(118880))) - 1.0)); }) && less(({ Value t180357 = G.Z4_3199; element(t180357, (n3_79683 + 1.0)); }), z_79682, 3))) {
(n3_79683 = (n3_79683 + 1.0));
}
return Value(n3_79683);
}
// function 102756
Value w13281(const Call& c) { (void)c;     Value l_80112 = c[0]; 
return ({ const Value t180914 = ({ const Value t180912 = l_80112; ({ const Value t180913[] = {regex(TX(8711), "g")}; invoke(t180912, NM(1043), SITE(119262), t180913, uint32_t(1)); }); }); ({ const Value t180915[] = {Value(function(w13282, "", 1, {}, 2))}; invoke(t180914, NM(16), SITE(119263), t180915, uint32_t(1)); }); });
}
// side 102792
Value w13292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80144 = c[0]; Value d0_80145 = c[1]; Value d1_80146 = c[2]; Value y02_80147 = c[3]; Value y12_80148 = c[4]; Value c2_80149 = c[5]; Value t180951 = c[6]; if (t180951.undef()) t180951 = y12_80148; Value y2_80150 = t180951; 
(void)({ const Value t180952 = self; ({ const Value t180953[] = {listed({listed({X_80144, y02_80147, d0_80145}), listed({X_80144, y02_80147, d1_80146}), listed({X_80144, y2_80150, d1_80146}), listed({X_80144, y12_80148, d0_80145})}), c2_80149}; invoke(t180952, NM(641), SITE(119288), t180953, uint32_t(2)); }); });
return undefined;
}
// parasol 102994
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80310 = c[0]; Value d_80311 = c[1]; Value c2_80312 = c[2]; Value t181286 = c[3]; if (t181286.undef()) t181286 = Value(2.3); Value y_80313 = t181286; Value t181287 = c[4]; if (t181287.undef()) t181287 = Value(1.35); Value r_80314 = t181287; 
(void)({ const Value t181288 = self; ({ const Value t181289[] = {X_80310, d_80311}; invoke(t181288, NM(53), SITE(119467), t181289, uint32_t(2)); }); });
(void)({ const Value t181290 = self; ({ const Value t181291[] = {X_80310, d_80311, Value(0.0), add(y_80313, Value(0.35)), Value(0.05), get(G.C2_3305, NM(332), SITE(119468))}; invoke(t181290, NM(460), SITE(119469), t181291, uint32_t(6)); }); });
for (Walk t181292(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181292.next();) { const Value t181293 = listOf(t181292.now()); Value a2_80315 = element(t181293, 0.0); Value b_80316 = element(t181293, 1.0); Value q2_80317 = element(t181293, 2.0);
(void)({ const Value t181294 = self; ({ const Value t181295[] = {listed({listed({add(X_80310, Value((num(a2_80315) * num(r_80314)))), y_80313, Value((num(d_80311) - 0.5))}), listed({add(X_80310, Value((num(b_80316) * num(r_80314)))), y_80313, Value((num(d_80311) - 0.5))}), listed({add(X_80310, Value((num(b_80316) * 0.06))), add(y_80313, Value(0.5)), d_80311}), listed({add(X_80310, Value((num(a2_80315) * 0.06))), add(y_80313, Value(0.5)), d_80311})}), ({ const Value t181296[] = {c2_80312, q2_80317}; call(G.dim6_3304, undefined, t181296, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181294, NM(641), SITE(119470), t181295, uint32_t(4)); }); });
}
return undefined;
}
// free4 104134
bool f13417(Value a2_81058, Value b_81059, Value g_81051) { 
return !(less(a2_81058, add(element(g_81051, 1.0), Value(0.8)), 0) && less(b_81059, Value((num(element(g_81051, 0.0)) - 0.6)), 1));
}
// up 104525
Value w13443(const Call& c) { (void)c;     Value X_81180 = c[0]; 
return (less(X_81180, Value(60.0), 0) ? TX(8741) : TX(2405));
}
// idOf2 104921
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value w_81205 = c[0]; 
return (truthy(({ Value t183683 = G.SITES_3319; element(t183683, ({ Value t183681; t183681 = ({ const Value t183682 = w_81205; if (t183682.none()) goto L183680; get(t183682, NM(1743), SITE(120623)); }); L183680: t183681; })); })) ? get(w_81205, NM(1743), SITE(120620)) : ({ const Value t183679 = ({ Value t183678 = G.LANDS2_3320; element(t183678, ({ Value t183676; t183676 = get(({ const Value t183677 = w_81205; if (t183677.none()) goto L183675; get(t183677, NM(78), SITE(120621)); }), NM(49), SITE(120622)); L183675: t183676; })); }); truthy(t183679) ? t183679 : TX(3328); }));
}
// put 105633
Value w13497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81379 = c[0]; Value y_81380 = c[1]; Value z_81381 = c[2]; Value cx_81382 = c[3]; Value cz_81383 = c[4]; Value q2_81384 = c[5]; Value h4_81385 = c[6]; Value col_81386 = c[7]; Value sway2_81387 = c[8]; Value flip4_81388 = c[9]; 
double W8_81389 = ((num(get(q2_81384, NM(4), SITE(120864))) * num(h4_81385)) / 2.0); double H6_81390 = (num(get(q2_81384, NM(182), SITE(120865))) * num(h4_81385)); Value u0_81391 = ({ Value t184012 = get(q2_81384, NM(851), SITE(120866)); add(t184012, Value((truthy(flip4_81388) ? 0.1235 : 0.0015))); }); Value u1_81392 = ({ Value t184013 = get(q2_81384, NM(851), SITE(120867)); add(t184013, Value((truthy(flip4_81388) ? 0.0015 : 0.1235))); }); Value v0_81393 = add(get(q2_81384, NM(167), SITE(120868)), Value(0.1245)); Value v1_81394 = add(get(q2_81384, NM(167), SITE(120869)), Value(0.001)); Value V3_81395 = listed({listed({Value((-1.0)), Value(0.0), u0_81391, v0_81393}), listed({Value(1.0), Value(0.0), u1_81392, v0_81393}), listed({Value(1.0), Value(1.0), u1_81392, v1_81394}), listed({Value((-1.0)), Value(0.0), u0_81391, v0_81393}), listed({Value(1.0), Value(1.0), u1_81392, v1_81394}), listed({Value((-1.0)), Value(1.0), u0_81391, v1_81394})});
if (({ double t184014 = (num(add(get(self, NM(115), SITE(120870)), Value(6.0))) * 24.0); less(Value(t184014), get(get(self, NM(96), SITE(120871)), NM(3123), SITE(120872)), 1); })) {
return undefined;
}
for (Walk t184015(V3_81395); t184015.next();) { const Value t184016 = listOf(t184015.now()); Value a2_81396 = element(t184016, 0.0); Value b_81397 = element(t184016, 1.0); Value u_81398 = element(t184016, 2.0); Value v_81399 = element(t184016, 3.0);
{
double i_81400 = (num(get(self, NM(115), SITE(120873))) * 6.0); double j_81401 = ((num(get(self, NM(115), SITE(120874))) * 24.0) + 20.0);
(void)({ Value t184018 = get(self, NM(181), SITE(120875)); ({ const Value t184017 = add(x_81379, Value(((num(cx_81382) * num(a2_81396)) * W8_81389))); put(t184018, Value(i_81400), t184017); t184017; }); });
(void)({ Value t184020 = get(self, NM(181), SITE(120876)); ({ const Value t184019 = add(y_81380, Value((num(b_81397) * H6_81390))); put(t184020, Value((i_81400 + 1.0)), t184019); t184019; }); });
(void)({ Value t184022 = get(self, NM(181), SITE(120877)); ({ const Value t184021 = add(z_81381, Value(((num(cz_81383) * num(a2_81396)) * W8_81389))); put(t184022, Value((i_81400 + 2.0)), t184021); t184021; }); });
(void)({ const Value t184023 = u_81398; put(get(self, NM(181), SITE(120878)), Value((i_81400 + 3.0)), t184023); t184023; });
(void)({ const Value t184024 = v_81399; put(get(self, NM(181), SITE(120879)), Value((i_81400 + 4.0)), t184024); t184024; });
(void)({ Value t184027 = get(self, NM(851), SITE(120880)); ({ const Value t184026 = ({ const Value t184025[] = {element(col_81386, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184025, uint32_t(3)); }); put(t184027, Value(j_81401), t184026); t184026; }); });
(void)({ Value t184030 = get(self, NM(851), SITE(120881)); ({ const Value t184029 = ({ const Value t184028[] = {element(col_81386, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184028, uint32_t(3)); }); put(t184030, Value((j_81401 + 1.0)), t184029); t184029; }); });
(void)({ Value t184033 = get(self, NM(851), SITE(120882)); ({ const Value t184032 = ({ const Value t184031[] = {element(col_81386, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t184031, uint32_t(3)); }); put(t184033, Value((j_81401 + 2.0)), t184032); t184032; }); });
(void)({ Value t184035 = get(self, NM(851), SITE(120883)); ({ const double t184034 = ((num(b_81397) * num(sway2_81387)) * 255.0); put(t184035, Value((j_81401 + 3.0)), Value(t184034)); t184034; }); });
({ const Value t184036 = self; const Value t184038 = get(t184036, NM(115), SITE(120884)); const double t184039 = (num(t184038) + 1.0); set(t184036, NM(115), Value(t184039), SITE(120885)); t184039; });
}
}
return undefined;
}
// function 105995
Value w13569(const Call& c) { (void)c;     Value f3_81760 = c[0]; 
return Value(((-num(get(f3_81760, NM(1662), SITE(121340)))) - 0.5));
}
// function 106492
Value w13714(const Call& c) { (void)c;   const Value h4_82476 = c.fn->held_()[0];  Value s2_82485 = c[0]; 
return Value((less(s2_82485, add(get(h4_82476, NM(95), SITE(121856)), Value(8.0)), 1) && less(s2_82485, Value((num(get(h4_82476, NM(96), SITE(121857))) - 8.0)), 0)));
}
// function 106688
Value w13747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82664 = c.fn->held_()[0]; const Value D9_82658 = c.fn->held_()[1]; const Value side7_82663 = c.fn->held_()[2];  Value what_82665 = c[0]; Value e_82666 = c[1]; 
if (truthy(({ const Value t185898 = ({ const bool t185897 = !equal(what_82665, TX(2108)); t185897 ? Value(t185897) : get(e_82666, NM(761), SITE(122144)); }); truthy(t185898) ? t185898 : Value(less(get(e_82666, NM(108), SITE(122145)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82667 = ({ const Value t185899 = Q2_82664; ({ const Value t185900[] = {get(e_82666, NM(83), SITE(122146))}; invoke(t185899, NM(77), SITE(122147), t185900, uint32_t(1)); }); }); double k_82668 = std::floor((num(s2_82667) / G.CHUNK_3378));
Value d_82669 = ({ const Value t185901 = D9_82658; ({ const Value t185902[] = {get(e_82666, NM(193), SITE(122148))}; invoke(t185901, NM(176), SITE(122149), t185902, uint32_t(1)); }); });
if (!truthy(d_82669)) {
(void)({ const Value t185903 = D9_82658; ({ const Value t185904[] = {get(e_82666, NM(193), SITE(122150)), (d_82669 = made(SHAPE(1979), {get(e_82666, NM(193), SITE(122151)), get(e_82666, NM(4), SITE(122152)), get(e_82666, NM(1052), SITE(122153)), get(e_82666, NM(621), SITE(122154)), get(e_82666, NM(108), SITE(122155)), get(e_82666, NM(267), SITE(122156)), element(({ const Value t185905 = get(e_82666, NM(193), SITE(122157)); ({ const Value t185906[] = {TX(488)}; invoke(t185905, NM(20), SITE(122158), t185906, uint32_t(1)); }); }), 0.0)}))}; invoke(t185903, NM(179), SITE(122159), t185904, uint32_t(2)); }); });
}
(void)({ Value t185909 = d_82669; ({ const double t185908 = ({ Value t185907 = get(d_82669, NM(108), SITE(122160)); Jmin(num(t185907), num(get(e_82666, NM(108), SITE(122161)))); }); set(t185909, NM(108), Value(t185908), SITE(122162)); t185908; }); });
Value l_82670 = ({ const Value t185910 = get(self, NM(907), SITE(122163)); ({ const Value t185911[] = {Value(k_82668)}; invoke(t185910, NM(176), SITE(122164), t185911, uint32_t(1)); }); });
if (!truthy(l_82670)) {
(void)({ const Value t185912 = get(self, NM(907), SITE(122165)); ({ const Value t185913[] = {Value(k_82668), (l_82670 = Value(array()))}; invoke(t185912, NM(179), SITE(122166), t185913, uint32_t(2)); }); });
}
(void)({ const Value t185914 = l_82670; ({ const Value t185915[] = {made(SHAPE(1980), {d_82669, s2_82667, get(e_82666, NM(108), SITE(122167)), get(e_82666, NM(182), SITE(122168)), side7_82663, get(e_82666, NM(983), SITE(122169))})}; invoke(t185914, NM(2), SITE(122170), t185915, uint32_t(1)); }); });
return undefined;
}
// function 106873
Value w13764(const Call& c) { (void)c;     Value a2_82768 = c[0]; Value b_82769 = c[1]; 
return Value(({ Value t186122 = element(b_82769, 0.0); (num(t186122) - num(element(a2_82768, 0.0))); }));
}
// u 106877
double f13766(Value m3_82792, Value d_82771, Value e_82770, Value N8_82761) { 
return (num(({ Value t186127 = get(d_82771, NM(7), SITE(122367)); add(t186127, Value(({ double t186126 = ({ Value t186125 = (truthy(get(e_82770, NM(983), SITE(122370))) ? Value((num(({ Value t186124 = element(get(d_82771, NM(82), SITE(122368)), 0.0); add(t186124, element(get(d_82771, NM(82), SITE(122369)), 2.0)); })) - num(m3_82792))) : m3_82792); (num(t186125) - num(element(get(d_82771, NM(82), SITE(122371)), 0.0))); }); (t186126 * num(get(d_82771, NM(551), SITE(122372)))); }))); })) / num(N8_82761));
}
// data 107494
Value w13814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186431[] = {get(self, NM(96), SITE(122611)), Value(0.0), Value((num(get(self, NM(115), SITE(122612))) * 32.0))}; construct(global(NM(1135), SITE(122613)), t186431, uint32_t(3)); });
}
// function 110166
Value w13923(const Call& c) { (void)c;   const double mid5_83340 = num(c.fn->held_()[0]);  Value K_83342 = c[0]; 
return f3436(K_83342, mid5_83340, 800.0);
}
// function 110702
Value w13982(const Call& c) { (void)c;     Value i_83657 = c[0]; 
return Value(equal(get(i_83657, NM(56), SITE(124000)), TX(47)));
}
// W8 111091
Value f14073(double a2_84021, double b2_84022, double y02_84023, double y12_84024, Value c3_84025, Value col_84014, Value L3_83973, Value R02_83985, Value p_84011) { if (missing(c3_84025)) c3_84025 = col_84014; 
return ({ const Value t188739 = L3_83973; ({ const Value t188740[] = {({ const Value t188741[] = {p_84011, Value(a2_84021), Value(y02_84023)}; call(R02_83985, undefined, t188741, uint32_t(3)); }), ({ const Value t188742[] = {p_84011, Value(b2_84022), Value(y02_84023)}; call(R02_83985, undefined, t188742, uint32_t(3)); }), ({ const Value t188743[] = {p_84011, Value(b2_84022), Value(y12_84024)}; call(R02_83985, undefined, t188743, uint32_t(3)); }), ({ const Value t188744[] = {p_84011, Value(a2_84021), Value(y12_84024)}; call(R02_83985, undefined, t188744, uint32_t(3)); }), c3_84025, Value(3.0)}; invoke(t188739, NM(1623), SITE(124536), t188740, uint32_t(6)); }); });
}
// function 111532
Value w14156(const Call& c) { (void)c;      
return Value(0.0);
}
// function 111543
Value w14157(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value K_84532 = c[0]; 
(void)f820(K_84532, get(i_84489, NM(110), SITE(125773)), 0.0, undefined, undefined);
return undefined;
}
// wrap 112131
Value w14224(const Call& c) { (void)c;     Value d_85051 = c[0]; 
return Value((num(d_85051) - ((2.0 * M_PI) * Jround(((num(d_85051) / 2.0) / M_PI)))));
}
// got 112286
Value w14235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85108 = c[0]; Value q2_85109 = c[1]; 
if (equal(n3_85108, get(self, NM(2706), SITE(126842)))) {
{
(void)({ const Value t190858 = q2_85109; set(self, NM(1628), t190858, SITE(126843)); t190858; });
(void)({ const double t190859 = 0.0; set(self, NM(1378), Value(t190859), SITE(126844)); t190859; });
}
}
return undefined;
}
// slats 114110
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85502 = c[0]; Value y02_85503 = c[1]; Value y12_85504 = c[2]; Value n3_85505 = c[3]; Value w_85506 = c[4]; Value t191747 = c[5]; if (t191747.undef()) t191747 = w_85506; Value w1_85507 = t191747; Value t191748 = c[6]; if (t191748.undef()) t191748 = TX(2525); Value col_85508 = t191748; Value t191749 = c[7]; if (t191749.undef()) t191749 = Value(0.7); Value a2_85509 = t191749; Value t191750 = c[8]; if (t191750.undef()) t191750 = Value(0.8); Value t_85510 = t191750; 
{ double i_85511 = 0.0;
for (; less(Value(i_85511), n3_85505, 0); (i_85511 = (i_85511 + 1.0))) {
{
Value y_85512 = ({ const Value t191752[] = {y02_85503, y12_85504, Value(((i_85511 + 0.5) / num(n3_85505)))}; call(G.I_3623, undefined, t191752, uint32_t(3)); }); Value x_85513 = ({ const Value t191753[] = {w_85506, w1_85507, Value(((i_85511 + 0.5) / num(n3_85505)))}; call(G.I_3623, undefined, t191753, uint32_t(3)); });
(void)({ const Value t191754 = P14_85502; ({ const Value t191755[] = {glue({TX(1643), ({ const Value t191756[] = {Value((-num(x_85513)))}; call(G.N4_3622, undefined, t191756, uint32_t(1)); }), TX(1), ({ const Value t191757[] = {y_85512}; call(G.N4_3622, undefined, t191757, uint32_t(1)); }), TX(2495), ({ const Value t191758[] = {x_85513}; call(G.N4_3622, undefined, t191758, uint32_t(1)); }), TX(1), ({ const Value t191759[] = {y_85512}; call(G.N4_3622, undefined, t191759, uint32_t(1)); })}), t_85510, col_85508, a2_85509}; invoke(t191754, NM(183), SITE(127497), t191755, uint32_t(4)); }); });
}
} }
return undefined;
}
// first 116202
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85870 = c[0]; 
(void)({ const Value t193950 = P14_85870; ({ const Value t193951[] = {TX(8960), Value(2.6), TX(2542), Value(1.0)}; invoke(t193950, NM(183), SITE(128103), t193951, uint32_t(4)); }); });
(void)({ const Value t193952 = P14_85870; ({ const Value t193953[] = {TX(8961), Value(1.6), TX(2542), Value(1.0)}; invoke(t193952, NM(183), SITE(128104), t193953, uint32_t(4)); }); });
(void)({ const Value t193954 = P14_85870; ({ const Value t193955[] = {({ const Value t193956[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3625, undefined, t193956, uint32_t(4)); }), TX(2503)}; invoke(t193954, NM(96), SITE(128105), t193955, uint32_t(2)); }); });
return undefined;
}
// back 116521
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85910 = c[0]; 
Value l_85911 = ({ const Value t194182[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3625, undefined, t194182, uint32_t(5)); });
(void)f4586(P14_85910, 104.0, 198.0, 312.0, made(SHAPE(2053), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194183 = P14_85910; ({ const Value t194184[] = {l_85911, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194183, NM(181), SITE(128175), t194184, uint32_t(2)); }); });
(void)({ const Value t194185 = P14_85910; ({ const Value t194186[] = {l_85911, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194185, NM(236), SITE(128176), t194186, uint32_t(4)); }); });
{ double x_85912 = 8.0;
for (; (x_85912 < 104.0); (void)(x_85912 = (x_85912 + 12.0))) {
(void)({ const Value t194188 = P14_85910; ({ const Value t194189[] = {glue({TX(1643), Value(x_85912), TX(8975), Value(x_85912), TX(8976)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194188, NM(1799), SITE(128177), t194189, uint32_t(4)); }); });
} }
(void)({ const Value t194190 = P14_85910; ({ const Value t194191[] = {l_85911, Value(0.9), TX(1424), Value(0.7)}; invoke(t194190, NM(183), SITE(128178), t194191, uint32_t(4)); }); });
(void)({ const Value t194192 = P14_85910; ({ const Value t194193[] = {({ const Value t194194[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3625, undefined, t194194, uint32_t(5)); }), TX(2503)}; invoke(t194192, NM(96), SITE(128179), t194193, uint32_t(2)); }); });
(void)({ const Value t194195 = P14_85910; ({ const Value t194196[] = {TX(8977), Value(3.0), TX(2542), Value(0.9)}; invoke(t194195, NM(1799), SITE(128180), t194196, uint32_t(4)); }); });
(void)f4600(P14_85910, 92.0, made(SHAPE(1123), {Value(104.0)}));
(void)({ const Value t194197[] = {P14_85910, Value(100.0), Value(312.0)}; call(G.tops_3704, undefined, t194197, uint32_t(3)); });
(void)({ const Value t194198 = P14_85910; ({ const Value t194199[] = {({ const Value t194200[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3624, undefined, t194200, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194198, NM(96), SITE(128181), t194199, uint32_t(2)); }); });
return undefined;
}
// back 118130
Value w14621(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86242 = c[0]; 
(void)({ const Value t196175[] = {P14_86242, ({ const Value t196176[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196176, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3668, undefined, t196175, uint32_t(5)); });
(void)({ const Value t196177[] = {P14_86242, ({ const Value t196178[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3627, undefined, t196178, uint32_t(7)); }), Value(function(w14622, "", 0, {P14_86242}, 2))}; call(G.inside9_3632, undefined, t196177, uint32_t(3)); });
(void)({ const Value t196179 = P14_86242; ({ const Value t196180[] = {({ const Value t196181[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t196181, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196179, NM(181), SITE(128847), t196180, uint32_t(2)); }); });
(void)({ const Value t196182[] = {P14_86242, TX(46), ({ const Value t196183[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3625, undefined, t196183, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196182, uint32_t(3)); });
(void)({ const Value t196184[] = {P14_86242, TX(1857), ({ const Value t196185[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3625, undefined, t196185, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196184, uint32_t(3)); });
(void)({ const Value t196186 = P14_86242; ({ const Value t196187[] = {TX(1421), ({ const Value t196188[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3625, undefined, t196188, uint32_t(5)); })}; invoke(t196186, NM(257), SITE(128848), t196187, uint32_t(2)); }); });
(void)({ const Value t196189[] = {P14_86242, Value(25.0), Value(48.0), TX(2525), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6670, undefined, t196189, uint32_t(7)); });
(void)({ const Value t196190 = P14_86242; ({ const Value t196191[] = {({ const Value t196192[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3627, undefined, t196192, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.7)}; invoke(t196190, NM(183), SITE(128849), t196191, uint32_t(4)); }); });
(void)({ const Value t196193 = P14_86242; ({ const Value t196194[] = {({ const Value t196195[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t196195, uint32_t(5)); }), TX(2555)}; invoke(t196193, NM(181), SITE(128850), t196194, uint32_t(2)); }); });
(void)({ const Value t196196 = P14_86242; ({ const Value t196197[] = {({ const Value t196198[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3625, undefined, t196198, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196196, NM(96), SITE(128851), t196197, uint32_t(3)); }); });
(void)({ const Value t196199 = P14_86242; ({ const Value t196200[] = {TX(2517), ({ const Value t196201[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3625, undefined, t196201, uint32_t(5)); })}; invoke(t196199, NM(257), SITE(128852), t196200, uint32_t(2)); }); });
return undefined;
}
// back 118804
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
Value d_86368 = ({ const Value t196861[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3625, undefined, t196861, uint32_t(5)); });
(void)({ const Value t196862 = P14_86367; ({ const Value t196863[] = {d_86368, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196862, NM(181), SITE(129039), t196863, uint32_t(2)); }); });
(void)({ const Value t196864 = P14_86367; ({ const Value t196865[] = {d_86368, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196864, NM(236), SITE(129040), t196865, uint32_t(4)); }); });
{ double x_86369 = 12.0;
for (; (x_86369 < 120.0); (void)(x_86369 = (x_86369 + 18.0))) {
(void)({ const Value t196867 = P14_86367; ({ const Value t196868[] = {glue({TX(1643), Value(x_86369), TX(9141), Value(x_86369), TX(9142)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196867, NM(1799), SITE(129041), t196868, uint32_t(4)); }); });
} }
for (Walk t196869(listed({Value(186.0), Value(250.0)})); t196869.next();) { Value y_86370 = t196869.now();
(void)({ const Value t196870 = P14_86367; ({ const Value t196871[] = {({ const Value t196872[] = {Value((-120.0)), y_86370, Value(120.0), add(y_86370, Value(9.0))}; call(G.bx_3625, undefined, t196872, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196870, NM(181), SITE(129042), t196871, uint32_t(2)); }); });
}
(void)({ const Value t196873 = P14_86367; ({ const Value t196874[] = {d_86368, Value(0.9), TX(1424), Value(0.8)}; invoke(t196873, NM(183), SITE(129043), t196874, uint32_t(4)); }); });
(void)({ const Value t196875 = P14_86367; ({ const Value t196876[] = {({ const Value t196877[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3625, undefined, t196877, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196875, NM(181), SITE(129044), t196876, uint32_t(2)); }); });
(void)({ const Value t196878 = P14_86367; ({ const Value t196879[] = {({ const Value t196880[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3626, undefined, t196880, uint32_t(4)); }), TX(2525)}; invoke(t196878, NM(181), SITE(129045), t196879, uint32_t(2)); }); });
(void)({ const Value t196881 = P14_86367; ({ const Value t196882[] = {({ const Value t196883[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3625, undefined, t196883, uint32_t(4)); }), TX(1424)}; invoke(t196881, NM(181), SITE(129046), t196882, uint32_t(2)); }); });
(void)({ const Value t196884[] = {P14_86367, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3747, undefined, t196884, uint32_t(5)); });
(void)({ const Value t196885[] = {P14_86367, Value(120.0), Value(92.0)}; call(G.moontail_3745, undefined, t196885, uint32_t(3)); });
return undefined;
}
// front 119527
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86528 = c[0]; 
Value B12_86529 = ({ const Value t198232[] = {G.S32_3764, TX(9447)}; call(G.hull4_3756, undefined, t198232, uint32_t(2)); });
(void)({ const Value t198233 = P14_86528; ({ const Value t198234[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t198233, NM(539), SITE(129508), t198234, uint32_t(3)); }); });
(void)({ const Value t198235 = P14_86528; ({ const Value t198236[] = {({ const Value t198237[] = {TX(9448)}; call(G.m_3755, undefined, t198237, uint32_t(1)); }), TX(1424)}; invoke(t198235, NM(181), SITE(129509), t198236, uint32_t(2)); }); });
(void)({ const Value t198238 = P14_86528; ({ const Value t198239[] = {B12_86529}; invoke(t198238, NM(181), SITE(129510), t198239, uint32_t(1)); }); });
(void)({ const Value t198240[] = {P14_86528, B12_86529, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3759, undefined, t198240, uint32_t(6)); });
(void)({ const Value t198241 = P14_86528; ({ const Value t198242[] = {({ const Value t198243[] = {TX(9449)}; call(G.m_3755, undefined, t198243, uint32_t(1)); }), TX(1424)}; invoke(t198241, NM(181), SITE(129511), t198242, uint32_t(2)); }); });
(void)({ const Value t198244 = P14_86528; ({ const Value t198245[] = {({ const Value t198246[] = {TX(9450)}; call(G.m_3755, undefined, t198246, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198244, NM(236), SITE(129512), t198245, uint32_t(4)); }); });
(void)({ const Value t198247 = P14_86528; ({ const Value t198248[] = {({ const Value t198249[] = {TX(9451)}; call(G.s_3754, undefined, t198249, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t198247, NM(183), SITE(129513), t198248, uint32_t(4)); }); });
(void)({ const Value t198250 = P14_86528; ({ const Value t198251[] = {({ const Value t198252[] = {TX(9452)}; call(G.m_3755, undefined, t198252, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t198250, NM(181), SITE(129514), t198251, uint32_t(3)); }); });
(void)({ const Value t198253 = P14_86528; ({ const Value t198254[] = {({ const Value t198255[] = {TX(9453)}; call(G.s_3754, undefined, t198255, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t198253, NM(1799), SITE(129515), t198254, uint32_t(4)); }); });
Value K_86530 = ({ const Value t198256[] = {TX(9454)}; call(G.m_3755, undefined, t198256, uint32_t(1)); });
(void)({ const Value t198257 = P14_86528; ({ const Value t198258[] = {K_86530, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198257, NM(236), SITE(129516), t198258, uint32_t(4)); }); });
(void)({ const Value t198259 = P14_86528; ({ const Value t198260[] = {({ const Value t198261[] = {TX(9455)}; call(G.s_3754, undefined, t198261, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.85)}; invoke(t198259, NM(183), SITE(129517), t198260, uint32_t(4)); }); });
(void)({ const Value t198262 = P14_86528; ({ const Value t198263[] = {({ const Value t198264[] = {TX(9456)}; call(G.s_3754, undefined, t198264, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t198262, NM(1800), SITE(129518), t198263, uint32_t(4)); }); });
(void)({ const Value t198265 = P14_86528; ({ const Value t198266[] = {({ const Value t198267[] = {TX(9457)}; call(G.s_3754, undefined, t198267, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.5)}; invoke(t198265, NM(1799), SITE(129519), t198266, uint32_t(4)); }); });
(void)({ const Value t198268 = P14_86528; ({ const Value t198269[] = {({ const Value t198270[] = {TX(9458)}; call(G.s_3754, undefined, t198270, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198268, NM(1800), SITE(129520), t198269, uint32_t(4)); }); });
(void)({ const Value t198271 = P14_86528; ({ const Value t198272[] = {({ const Value t198273[] = {TX(9459)}; call(G.s_3754, undefined, t198273, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t198271, NM(1799), SITE(129521), t198272, uint32_t(4)); }); });
Value L3_86531 = ({ const Value t198274[] = {TX(9460)}; call(G.s_3754, undefined, t198274, uint32_t(1)); });
(void)({ const Value t198275 = P14_86528; ({ const Value t198276[] = {L3_86531, TX(1424)}; invoke(t198275, NM(96), SITE(129522), t198276, uint32_t(2)); }); });
(void)({ const Value t198277 = P14_86528; ({ const Value t198278[] = {({ const Value t198279[] = {TX(9461)}; call(G.s_3754, undefined, t198279, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t198277, NM(96), SITE(129523), t198278, uint32_t(2)); }); });
(void)({ const Value t198280 = P14_86528; ({ const Value t198281[] = {({ const Value t198282[] = {TX(9461)}; call(G.s_3754, undefined, t198282, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t198280, NM(1800), SITE(129524), t198281, uint32_t(4)); }); });
(void)({ const Value t198283 = P14_86528; ({ const Value t198284[] = {TX(180), ({ const Value t198285[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3757, undefined, t198285, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198283, NM(257), SITE(129525), t198284, uint32_t(3)); }); });
(void)({ const Value t198286 = P14_86528; ({ const Value t198287[] = {TX(180), ({ const Value t198288[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3757, undefined, t198288, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198286, NM(257), SITE(129526), t198287, uint32_t(3)); }); });
(void)({ const Value t198289 = P14_86528; ({ const Value t198290[] = {TX(8808), ({ const Value t198291[] = {TX(9462)}; call(G.s_3754, undefined, t198291, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198289, NM(257), SITE(129527), t198290, uint32_t(3)); }); });
(void)({ const Value t198292 = P14_86528; ({ const Value t198293[] = {TX(8808), ({ const Value t198294[] = {TX(9463)}; call(G.s_3754, undefined, t198294, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198292, NM(257), SITE(129528), t198293, uint32_t(3)); }); });
(void)({ const Value t198295 = P14_86528; ({ const Value t198296[] = {TX(1857), ({ const Value t198297[] = {TX(9464)}; call(G.s_3754, undefined, t198297, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t198295, NM(257), SITE(129529), t198296, uint32_t(3)); }); });
(void)({ const Value t198298[] = {P14_86528, B12_86529, Value(32.0), Value(44.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t198298, uint32_t(6)); });
(void)({ const Value t198299 = P14_86528; ({ const Value t198300[] = {({ const Value t198301[] = {TX(9465)}; call(G.m_3755, undefined, t198301, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t198299, NM(236), SITE(129530), t198300, uint32_t(4)); }); });
(void)({ const Value t198302 = P14_86528; ({ const Value t198303[] = {({ const Value t198304[] = {TX(9466)}; call(G.s_3754, undefined, t198304, uint32_t(1)); }), Value(0.3), TX(1355), Value(0.45)}; invoke(t198302, NM(183), SITE(129531), t198303, uint32_t(4)); }); });
Value M7_86532 = ({ const Value t198305[] = {TX(9467)}; call(G.m_3755, undefined, t198305, uint32_t(1)); });
(void)({ const Value t198306 = P14_86528; ({ const Value t198307[] = {M7_86532, TX(1424)}; invoke(t198306, NM(181), SITE(129532), t198307, uint32_t(2)); }); });
(void)({ const Value t198308 = P14_86528; ({ const Value t198309[] = {M7_86532, Value(0.4), TX(2498), Value(0.8)}; invoke(t198308, NM(183), SITE(129533), t198309, uint32_t(4)); }); });
(void)({ const Value t198310 = P14_86528; ({ const Value t198311[] = {({ const Value t198312[] = {TX(9468)}; call(G.s_3754, undefined, t198312, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198310, NM(1800), SITE(129534), t198311, uint32_t(4)); }); });
{ double r_86534 = 0.0;
for (; (r_86534 < 8.0); (r_86534 = (r_86534 + 1.0))) {
{ double q2_86535 = 0.0;
for (; (q2_86535 < 12.0); (q2_86535 = (q2_86535 + 1.0))) {
{
double x_86536 = (40.0 + (q2_86535 * 3.8)); double y_86537 = ({ double t198315 = (20.6 + (r_86534 * 2.2)); (t198315 + (truthy(double(i32(q2_86535) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_86537 < (28.6 - ((x_86536 - 38.0) * 0.47))) || (y_86537 > (29.4 + ((x_86536 - 38.0) * 0.2)))) || (x_86536 > (83.4 - (Jmax(0.0, (y_86537 - 25.0)) * 0.86)))) || (y_86537 < 21.6))) {
continue;
}
(void)({ const Value t198316 = P14_86528; ({ const Value t198317[] = {glue({TX(1643), Value((x_86536 - 1.4)), TX(1), Value((y_86537 + 1.1)), TX(2495), Value((x_86536 + 1.4)), TX(1), Value((y_86537 + 1.1)), TX(2495), Value((x_86536 + 2.4)), TX(1), Value(y_86537), TX(2495), Value((x_86536 + 1.4)), TX(1), Value((y_86537 - 1.1)), TX(2495), Value((x_86536 - 1.4)), TX(1), Value((y_86537 - 1.1)), TX(2495), Value((x_86536 - 2.4)), TX(1), Value(y_86537), TX(2496)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198316, NM(1799), SITE(129535), t198317, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198318 = P14_86528; ({ const Value t198319[] = {({ const Value t198320[] = {TX(9469)}; call(G.m_3755, undefined, t198320, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t198318, NM(181), SITE(129536), t198319, uint32_t(2)); }); });
{ double x_86538 = 2.0;
for (; (x_86538 < 32.0); (void)(x_86538 = (x_86538 + 3.0))) {
(void)({ const Value t198322 = P14_86528; ({ const Value t198323[] = {glue({TX(1643), Value(x_86538), TX(9470)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198322, NM(1799), SITE(129537), t198323, uint32_t(4)); }); });
} }
(void)({ const Value t198324 = P14_86528; ({ const Value t198325[] = {({ const Value t198326[] = {TX(9471)}; call(G.s_3754, undefined, t198326, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t198324, NM(1799), SITE(129538), t198325, uint32_t(4)); }); });
{ double y_86539 = 17.0;
for (; (y_86539 < 24.6); (void)(y_86539 = (y_86539 + 2.2))) {
(void)({ const Value t198328 = P14_86528; ({ const Value t198329[] = {glue({TX(1643), Value((-(48.0 - ((y_86539 - 14.0) * 1.5)))), TX(1), Value(y_86539), TX(9234), Value((48.0 - ((y_86539 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t198328, NM(183), SITE(129539), t198329, uint32_t(4)); }); });
} }
{ double x_86540 = 3.0;
for (; (x_86540 < 44.0); (void)(x_86540 = (x_86540 + 4.0))) {
(void)({ const Value t198331 = P14_86528; ({ const Value t198332[] = {glue({TX(1643), Value(x_86540), TX(9472), Value(Jmin(24.4, (15.6 + ((46.0 - x_86540) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t198331, NM(1799), SITE(129540), t198332, uint32_t(4)); }); });
} }
Value F6_86533 = ({ const Value t198333[] = {TX(9473)}; call(G.s_3754, undefined, t198333, uint32_t(1)); });
(void)({ const Value t198334 = P14_86528; ({ const Value t198335[] = {F6_86533}; invoke(t198334, NM(96), SITE(129541), t198335, uint32_t(1)); }); });
(void)({ const Value t198336 = P14_86528; ({ const Value t198337[] = {F6_86533, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.35), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t198336, NM(1800), SITE(129542), t198337, uint32_t(4)); }); });
(void)({ const Value t198338 = P14_86528; ({ const Value t198339[] = {({ const Value t198340[] = {TX(9474)}; call(G.s_3754, undefined, t198340, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.7)}; invoke(t198338, NM(1799), SITE(129543), t198339, uint32_t(4)); }); });
(void)({ const Value t198341 = P14_86528; ({ const Value t198342[] = {({ const Value t198343[] = {TX(9475)}; call(G.s_3754, undefined, t198343, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.5)}; invoke(t198341, NM(1799), SITE(129544), t198342, uint32_t(4)); }); });
(void)({ const Value t198344 = P14_86528; ({ const Value t198345[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t198344, NM(570), SITE(129545), t198345, uint32_t(4)); }); });
(void)({ const Value t198346 = P14_86528; ({ const Value t198347[] = {({ const Value t198348[] = {TX(9476)}; call(G.m_3755, undefined, t198348, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t198346, NM(181), SITE(129546), t198347, uint32_t(2)); }); });
(void)({ const Value t198349 = P14_86528; ({ const Value t198350[] = {({ const Value t198351[] = {TX(9477)}; call(G.s_3754, undefined, t198351, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t198349, NM(183), SITE(129547), t198350, uint32_t(4)); }); });
return undefined;
}
// function 119902
Value w14739(const Call& c) { (void)c;   const Value k_86644 = c.fn->held_()[0];  Value p_86647 = c[0]; 
if (equal(p_86647, TX(1391))) {
return p_86647;
}
Value h4_86648 = ({ const Value t199090 = p_86647; ({ const Value t199091[] = {TX(1396)}; invoke(t199090, NM(1057), SITE(129795), t199091, uint32_t(1)); }); }); const Value t199098 = listOf(({ const Value t199096 = ({ const Value t199094 = ({ const Value t199092 = p_86647; ({ const Value t199093[] = {TX(1396), TX(2)}; invoke(t199092, NM(1534), SITE(129796), t199093, uint32_t(2)); }); }); ({ const Value t199095[] = {TX(1)}; invoke(t199094, NM(20), SITE(129797), t199095, uint32_t(1)); }); }); ({ const Value t199097[] = {global(NM(1041), SITE(129798))}; invoke(t199096, NM(16), SITE(129799), t199097, uint32_t(1)); }); })); Value a2_86649 = element(t199098, 0.0); Value b_86650 = element(t199098, 1.0);
return glue({Value((num(a2_86649) * num(k_86644))), TX(1), b_86650, (truthy(h4_86648) ? TX(1396) : TX(2))});
}
// draw 122832
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87383 = c[0]; 
Value c2_87384 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205074 = P14_87383; ({ const Value t205075[] = {({ const Value t205076[] = {TX(10724)}; call(G.run4_3782, undefined, t205076, uint32_t(1)); }), Value(3.2), c2_87384, Value(1.0)}; invoke(t205074, NM(1799), SITE(131831), t205075, uint32_t(4)); }); });
(void)({ const Value t205077 = P14_87383; ({ const Value t205078[] = {({ const Value t205079[] = {TX(10725)}; call(G.run4_3782, undefined, t205079, uint32_t(1)); }), Value(3.2), c2_87384, Value(1.0)}; invoke(t205077, NM(1799), SITE(131832), t205078, uint32_t(4)); }); });
(void)({ const Value t205080 = P14_87383; ({ const Value t205081[] = {({ const Value t205082[] = {TX(10726)}; call(G.run4_3782, undefined, t205082, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205080, NM(1799), SITE(131833), t205081, uint32_t(4)); }); });
(void)({ const Value t205083[] = {P14_87383, Value(23.4), Value(2.6), c2_87384}; call(G.rim2_3790, undefined, t205083, uint32_t(4)); });
Value p_87385 = ({ const Value t205084[] = {TX(10727)}; call(G.half2_3779, undefined, t205084, uint32_t(1)); });
(void)({ const Value t205085 = P14_87383; ({ const Value t205086[] = {p_87385, c2_87384}; invoke(t205085, NM(181), SITE(131834), t205086, uint32_t(2)); }); });
(void)({ const Value t205087 = P14_87383; ({ const Value t205088[] = {p_87385, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205087, NM(236), SITE(131835), t205088, uint32_t(4)); }); });
(void)({ const Value t205089 = P14_87383; ({ const Value t205090[] = {p_87385, Value(0.4), TX(1424), Value(0.7)}; invoke(t205089, NM(183), SITE(131836), t205090, uint32_t(4)); }); });
(void)({ const Value t205091 = P14_87383; ({ const Value t205092[] = {({ const Value t205093[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3783, undefined, t205093, uint32_t(4)); }), Value(0.4), TX(2525), Value(0.6)}; invoke(t205091, NM(183), SITE(131837), t205092, uint32_t(4)); }); });
return undefined;
}
// rear 124538
Value w14934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87762 = c[0]; 
Value D9_87763 = ({ const Value t207976[] = {G.B22_3852}; call(G.sym_3830, undefined, t207976, uint32_t(1)); }); Value R3_87764 = ({ const Value t207977[] = {TX(11319)}; call(G.sym_3830, undefined, t207977, uint32_t(1)); });
(void)({ const Value t207978 = P14_87762; ({ const Value t207979[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t207978, NM(539), SITE(132912), t207979, uint32_t(3)); }); });
(void)({ const Value t207980[] = {P14_87762, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207980, uint32_t(4)); });
(void)({ const Value t207981 = P14_87762; ({ const Value t207982[] = {TX(11320), TX(2524)}; invoke(t207981, NM(181), SITE(132913), t207982, uint32_t(2)); }); });
(void)({ const Value t207983 = P14_87762; ({ const Value t207984[] = {({ const Value t207985[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3832, undefined, t207985, uint32_t(4)); }), TX(1424)}; invoke(t207983, NM(181), SITE(132914), t207984, uint32_t(2)); }); });
(void)({ const Value t207986 = P14_87762; ({ const Value t207987[] = {D9_87763}; invoke(t207986, NM(181), SITE(132915), t207987, uint32_t(1)); }); });
(void)({ const Value t207988[] = {P14_87762, D9_87763, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3834, undefined, t207988, uint32_t(5)); });
(void)({ const Value t207989[] = {P14_87762, D9_87763, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t207989, uint32_t(7)); });
(void)({ const Value t207990 = P14_87762; ({ const Value t207991[] = {R3_87764, TX(2555)}; invoke(t207990, NM(181), SITE(132916), t207991, uint32_t(2)); }); });
(void)({ const Value t207992 = P14_87762; ({ const Value t207993[] = {R3_87764, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207992, NM(236), SITE(132917), t207993, uint32_t(4)); }); });
(void)({ const Value t207994 = P14_87762; ({ const Value t207995[] = {({ const Value t207996[] = {TX(11321)}; call(G.sym_3830, undefined, t207996, uint32_t(1)); })}; invoke(t207994, NM(181), SITE(132918), t207995, uint32_t(1)); }); });
(void)({ const Value t207997 = P14_87762; ({ const Value t207998[] = {({ const Value t207999[] = {TX(11321)}; call(G.sym_3830, undefined, t207999, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t207997, NM(236), SITE(132919), t207998, uint32_t(4)); }); });
Value m3_87765 = ({ const Value t208000[] = {TX(11322)}; call(G.sym_3830, undefined, t208000, uint32_t(1)); });
(void)({ const Value t208001 = P14_87762; ({ const Value t208002[] = {m3_87765, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208001, NM(236), SITE(132920), t208002, uint32_t(4)); }); });
(void)({ const Value t208003 = P14_87762; ({ const Value t208004[] = {TX(11323), Value(0.45), TX(2498), Value(0.55)}; invoke(t208003, NM(183), SITE(132921), t208004, uint32_t(4)); }); });
(void)({ const Value t208005 = P14_87762; ({ const Value t208006[] = {TX(11324), Value(0.55), TX(2498), Value(0.85)}; invoke(t208005, NM(1799), SITE(132922), t208006, uint32_t(4)); }); });
Value W8_87766 = TX(11325);
(void)({ const Value t208007[] = {P14_87762, W8_87766, TX(11326), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208007, uint32_t(6)); });
(void)({ const Value t208008 = P14_87762; ({ const Value t208009[] = {W8_87766, Value(0.5), TX(2498), Value(0.7)}; invoke(t208008, NM(183), SITE(132923), t208009, uint32_t(4)); }); });
(void)({ const Value t208010 = P14_87762; ({ const Value t208011[] = {({ const Value t208012[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208012, uint32_t(5)); }), TX(1423)}; invoke(t208010, NM(181), SITE(132924), t208011, uint32_t(2)); }); });
(void)({ const Value t208013 = P14_87762; ({ const Value t208014[] = {({ const Value t208015[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3833, undefined, t208015, uint32_t(5)); }), TX(2525), Value(0.8)}; invoke(t208013, NM(181), SITE(132925), t208014, uint32_t(3)); }); });
(void)({ const Value t208016 = P14_87762; ({ const Value t208017[] = {({ const Value t208018[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208018, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t208016, NM(183), SITE(132926), t208017, uint32_t(4)); }); });
(void)({ const Value t208019 = P14_87762; ({ const Value t208020[] = {TX(11327), Value(0.5), TX(2498), Value(0.8)}; invoke(t208019, NM(1799), SITE(132927), t208020, uint32_t(4)); }); });
Value N8_87767 = ({ const Value t208021[] = {TX(11328)}; call(G.sym_3830, undefined, t208021, uint32_t(1)); });
(void)({ const Value t208022 = P14_87762; ({ const Value t208023[] = {N8_87767, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208022, NM(236), SITE(132928), t208023, uint32_t(4)); }); });
(void)({ const Value t208024 = P14_87762; ({ const Value t208025[] = {TX(11329), Value(0.4), TX(1416), Value(0.7)}; invoke(t208024, NM(183), SITE(132929), t208025, uint32_t(4)); }); });
(void)({ const Value t208026 = P14_87762; ({ const Value t208027[] = {TX(11330), Value(0.5), TX(1355), Value(0.35)}; invoke(t208026, NM(183), SITE(132930), t208027, uint32_t(4)); }); });
(void)({ const Value t208028 = P14_87762; ({ const Value t208029[] = {({ const Value t208030[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t208030, uint32_t(5)); }), TX(2525)}; invoke(t208028, NM(181), SITE(132931), t208029, uint32_t(2)); }); });
(void)({ const Value t208031 = P14_87762; ({ const Value t208032[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208031, NM(570), SITE(132932), t208032, uint32_t(4)); }); });
Value T4_87768 = TX(11331); Value t_87769 = TX(11332);
(void)({ const Value t208033 = P14_87762; ({ const Value t208034[] = {T4_87768, TX(2542)}; invoke(t208033, NM(96), SITE(132933), t208034, uint32_t(2)); }); });
(void)({ const Value t208035 = P14_87762; ({ const Value t208036[] = {T4_87768, Value(0.35), TX(2498), Value(0.7)}; invoke(t208035, NM(1799), SITE(132934), t208036, uint32_t(4)); }); });
(void)({ const Value t208037 = P14_87762; ({ const Value t208038[] = {TX(46), t_87769, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208037, NM(257), SITE(132935), t208038, uint32_t(3)); }); });
(void)({ const Value t208039 = P14_87762; ({ const Value t208040[] = {TX(1857), TX(11333), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208039, NM(257), SITE(132936), t208040, uint32_t(3)); }); });
{ double x_87772 = 59.0;
for (; (x_87772 < 67.6); (void)(x_87772 = (x_87772 + 1.3))) {
(void)({ const Value t208042 = P14_87762; ({ const Value t208043[] = {glue({TX(1643), Value(x_87772), TX(11334), Value(x_87772), TX(1), Value((77.8 - (Jpow(std::fabs((x_87772 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8806), Value(0.7)}; invoke(t208042, NM(1799), SITE(132937), t208043, uint32_t(4)); }); });
} }
Value V3_87770 = ({ const Value t208044[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3833, undefined, t208044, uint32_t(5)); });
(void)({ const Value t208045 = P14_87762; ({ const Value t208046[] = {V3_87770, TX(2542)}; invoke(t208045, NM(96), SITE(132938), t208046, uint32_t(2)); }); });
(void)({ const Value t208047 = P14_87762; ({ const Value t208048[] = {V3_87770, Value(0.35), TX(2498), Value(0.7)}; invoke(t208047, NM(1799), SITE(132939), t208048, uint32_t(4)); }); });
(void)({ const Value t208049 = P14_87762; ({ const Value t208050[] = {TX(2517), ({ const Value t208051[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3833, undefined, t208051, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208049, NM(257), SITE(132940), t208050, uint32_t(3)); }); });
{ double x_87773 = 59.6;
for (; (x_87773 < 67.0); (void)(x_87773 = (x_87773 + 1.2))) {
(void)({ const Value t208053 = P14_87762; ({ const Value t208054[] = {glue({TX(1643), Value(x_87773), TX(11335)}), Value(0.25), TX(2525), Value(0.6)}; invoke(t208053, NM(1799), SITE(132941), t208054, uint32_t(4)); }); });
} }
Value K_87771 = ({ const Value t208055[] = {TX(11336)}; call(G.sym_3830, undefined, t208055, uint32_t(1)); });
(void)({ const Value t208056 = P14_87762; ({ const Value t208057[] = {K_87771, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208056, NM(181), SITE(132942), t208057, uint32_t(2)); }); });
(void)({ const Value t208058 = P14_87762; ({ const Value t208059[] = {K_87771, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2498), Value(0.6)}), listed({Value(0.25), TX(2498), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2498), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208058, NM(236), SITE(132943), t208059, uint32_t(4)); }); });
(void)({ const Value t208060 = P14_87762; ({ const Value t208061[] = {K_87771, Value(0.4), TX(2498), Value(0.7)}; invoke(t208060, NM(183), SITE(132944), t208061, uint32_t(4)); }); });
return undefined;
}
// front 129263
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88994 = c[0]; 
(void)({ const Value t216364 = P14_88994; ({ const Value t216365[] = {({ const Value t216366[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216366, uint32_t(4)); }), TX(1424)}; invoke(t216364, NM(181), SITE(136115), t216365, uint32_t(2)); }); });
(void)({ const Value t216367 = P14_88994; ({ const Value t216368[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216367, NM(539), SITE(136116), t216368, uint32_t(3)); }); });
(void)({ const Value t216369[] = {P14_88994, ({ const Value t216370[] = {G.E51f_3932}; call(G.half2_3779, undefined, t216370, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3786, undefined, t216369, uint32_t(6)); });
(void)({ const Value t216371[] = {P14_88994, ({ const Value t216372[] = {TX(12966)}; call(G.half2_3779, undefined, t216372, uint32_t(1)); }), ({ const Value t216373[] = {TX(12967)}; call(G.half2_3779, undefined, t216373, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3788, undefined, t216371, uint32_t(5)); });
(void)({ const Value t216374 = P14_88994; ({ const Value t216375[] = {({ const Value t216376[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3784, undefined, t216376, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216374, NM(181), SITE(136117), t216375, uint32_t(3)); }); });
for (Walk t216377(listed({Value(34.0), Value((-34.0))})); t216377.next();) { Value x_89000 = t216377.now();
(void)({ const Value t216378 = P14_88994; ({ const Value t216379[] = {({ const Value t216380[] = {glue({Value((num(x_89000) - 10.0)), TX(12968), Value((num(x_89000) - 9.0)), TX(12969), Value((num(x_89000) - 5.6)), TX(12970), add(x_89000, Value(5.6)), TX(12970), add(x_89000, Value(9.0)), TX(12969), add(x_89000, Value(10.0)), TX(12971)})}; call(G.shut_3781, undefined, t216380, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216378, NM(181), SITE(136118), t216379, uint32_t(3)); }); });
}
(void)({ const Value t216381 = P14_88994; ({ const Value t216382[] = {({ const Value t216383[] = {TX(12972)}; call(G.run4_3782, undefined, t216383, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216381, NM(183), SITE(136119), t216382, uint32_t(4)); }); });
(void)({ const Value t216384 = P14_88994; ({ const Value t216385[] = {({ const Value t216386[] = {TX(12973)}; call(G.half2_3779, undefined, t216386, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216384, NM(236), SITE(136120), t216385, uint32_t(4)); }); });
(void)({ const Value t216387 = P14_88994; ({ const Value t216388[] = {({ const Value t216389[] = {TX(12974)}; call(G.run4_3782, undefined, t216389, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t216387, NM(1799), SITE(136121), t216388, uint32_t(4)); }); });
(void)({ const Value t216390 = P14_88994; ({ const Value t216391[] = {({ const Value t216392[] = {TX(12975)}; call(G.shut_3781, undefined, t216392, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216390, NM(1800), SITE(136122), t216391, uint32_t(4)); }); });
(void)({ const Value t216393 = P14_88994; ({ const Value t216394[] = {({ const Value t216395[] = {TX(12976)}; call(G.shut_3781, undefined, t216395, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216393, NM(1800), SITE(136123), t216394, uint32_t(4)); }); });
{
Value d_89001 = ({ const Value t216396[] = {TX(12977)}; call(G.shut_3781, undefined, t216396, uint32_t(1)); });
(void)({ const Value t216397 = P14_88994; ({ const Value t216398[] = {d_89001, TX(1416)}; invoke(t216397, NM(96), SITE(136124), t216398, uint32_t(2)); }); });
(void)({ const Value t216399 = P14_88994; ({ const Value t216400[] = {({ const Value t216401[] = {TX(12978)}; call(G.shut_3781, undefined, t216401, uint32_t(1)); }), TX(1424)}; invoke(t216399, NM(96), SITE(136125), t216400, uint32_t(2)); }); });
(void)({ const Value t216402 = P14_88994; ({ const Value t216403[] = {d_89001, Value(0.35), TX(2498), Value(0.7)}; invoke(t216402, NM(1799), SITE(136126), t216403, uint32_t(4)); }); });
}
(void)({ const Value t216404 = P14_88994; ({ const Value t216405[] = {({ const Value t216406[] = {TX(12979)}; call(G.shut_3781, undefined, t216406, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t216404, NM(1799), SITE(136127), t216405, uint32_t(4)); }); });
(void)({ const Value t216407 = P14_88994; ({ const Value t216408[] = {({ const Value t216409[] = {TX(12979)}; call(G.shut_3781, undefined, t216409, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216407, NM(1800), SITE(136128), t216408, uint32_t(4)); }); });
Value L3_88995 = ({ const Value t216410[] = {TX(12980)}; call(G.shut_3781, undefined, t216410, uint32_t(1)); });
(void)({ const Value t216411 = P14_88994; ({ const Value t216412[] = {L3_88995, TX(1424)}; invoke(t216411, NM(96), SITE(136129), t216412, uint32_t(2)); }); });
Value I2_88996 = ({ const Value t216413[] = {TX(12981)}; call(G.shut_3781, undefined, t216413, uint32_t(1)); });
(void)({ const Value t216414 = P14_88994; ({ const Value t216415[] = {I2_88996, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216414, NM(96), SITE(136130), t216415, uint32_t(2)); }); });
(void)({ const Value t216416 = P14_88994; ({ const Value t216417[] = {I2_88996, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216416, NM(1800), SITE(136131), t216417, uint32_t(4)); }); });
(void)({ const Value t216418 = P14_88994; ({ const Value t216419[] = {({ const Value t216420[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t216420, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216418, NM(96), SITE(136132), t216419, uint32_t(2)); }); });
(void)({ const Value t216421 = P14_88994; ({ const Value t216422[] = {TX(180), ({ const Value t216423[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3784, undefined, t216423, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216421, NM(257), SITE(136133), t216422, uint32_t(3)); }); });
(void)({ const Value t216424 = P14_88994; ({ const Value t216425[] = {TX(1857), ({ const Value t216426[] = {TX(12982)}; call(G.shut_3781, undefined, t216426, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216424, NM(257), SITE(136134), t216425, uint32_t(3)); }); });
(void)({ const Value t216427 = P14_88994; ({ const Value t216428[] = {TX(8808), ({ const Value t216429[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3784, undefined, t216429, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216427, NM(257), SITE(136135), t216428, uint32_t(3)); }); });
(void)({ const Value t216430 = P14_88994; ({ const Value t216431[] = {I2_88996, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216430, NM(1800), SITE(136136), t216431, uint32_t(4)); }); });
(void)({ const Value t216432 = P14_88994; ({ const Value t216433[] = {L3_88995, Value(0.4), TX(2498), Value(0.8)}; invoke(t216432, NM(1799), SITE(136137), t216433, uint32_t(4)); }); });
(void)({ const Value t216434 = P14_88994; ({ const Value t216435[] = {({ const Value t216436[] = {TX(12983)}; call(G.arch2_3780, undefined, t216436, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216434, NM(183), SITE(136138), t216435, uint32_t(4)); }); });
(void)({ const Value t216437 = P14_88994; ({ const Value t216438[] = {({ const Value t216439[] = {TX(12984)}; call(G.half2_3779, undefined, t216439, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216437, NM(236), SITE(136139), t216438, uint32_t(4)); }); });
Value M7_88997 = ({ const Value t216440[] = {TX(12985)}; call(G.half2_3779, undefined, t216440, uint32_t(1)); });
(void)({ const Value t216441 = P14_88994; ({ const Value t216442[] = {M7_88997, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216441, NM(181), SITE(136140), t216442, uint32_t(2)); }); });
{ double y_89002 = 21.0; double q2_89003 = 0.0;
for (; (y_89002 < 28.6); (void)(y_89002 = (y_89002 + 1.5)), (q2_89003 = (q2_89003 + 1.0))) {
{ double x_89004 = (0.6 + (Jmod(q2_89003, 2.0) * 1.1));
for (; (x_89004 < 50.0); (void)(x_89004 = (x_89004 + 2.2))) {
(void)({ const Value t216445 = P14_88994; ({ const Value t216446[] = {({ const Value t216447[] = {Value(x_89004), Value(y_89002), Value(0.5), Value(0.35)}; call(G.ov2_3783, undefined, t216447, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216445, NM(96), SITE(136141), t216446, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216448 = P14_88994; ({ const Value t216449[] = {M7_88997, Value(0.5), TX(2498), Value(0.8)}; invoke(t216448, NM(183), SITE(136142), t216449, uint32_t(4)); }); });
Value D9_88998 = ({ const Value t216450[] = {TX(12986)}; call(G.shut_3781, undefined, t216450, uint32_t(1)); });
(void)({ const Value t216451 = P14_88994; ({ const Value t216452[] = {D9_88998, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216451, NM(96), SITE(136143), t216452, uint32_t(2)); }); });
{ double x_89005 = 72.4;
for (; (x_89005 < 86.0); (void)(x_89005 = (x_89005 + 2.0))) {
(void)({ const Value t216454 = P14_88994; ({ const Value t216455[] = {glue({TX(1643), Value(x_89005), TX(12987)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216454, NM(1799), SITE(136144), t216455, uint32_t(4)); }); });
} }
(void)({ const Value t216456 = P14_88994; ({ const Value t216457[] = {D9_88998, Value(0.5), TX(2498), Value(0.7)}; invoke(t216456, NM(1799), SITE(136145), t216457, uint32_t(4)); }); });
Value lip_88999 = ({ const Value t216458[] = {TX(12988)}; call(G.half2_3779, undefined, t216458, uint32_t(1)); });
(void)({ const Value t216459 = P14_88994; ({ const Value t216460[] = {lip_88999, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216459, NM(181), SITE(136146), t216460, uint32_t(2)); }); });
(void)({ const Value t216461 = P14_88994; ({ const Value t216462[] = {lip_88999, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216461, NM(236), SITE(136147), t216462, uint32_t(4)); }); });
(void)({ const Value t216463 = P14_88994; ({ const Value t216464[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216463, NM(570), SITE(136148), t216464, uint32_t(4)); }); });
return undefined;
}
// function 129765
Value w15143(const Call& c) { (void)c;     Value v_89118 = c[0]; 
return Value((num(v_89118) * 0.5));
}
// draw 130805
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89625 = c[0]; Value L3_89626 = c[1]; Value X_89627 = c[2]; 
const Value t219233 = listOf(({ const Value t219232[] = {P14_89625, L3_89626, X_89627, made(SHAPE(2082), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219232, uint32_t(4)); })); Value x_89628 = element(t219233, 0.0); Value y_89629 = element(t219233, 1.0);
(void)({ const Value t219234[] = {P14_89625, ({ const Value t219235[] = {Value((num(x_89628) * 0.62)), Value(0.0), Value((num(x_89628) * 0.5)), Value((num(y_89629) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219235, uint32_t(5)); }), Value(0.0), y_89629, Value(0.08)}; call(G.raise_3956, undefined, t219234, uint32_t(5)); });
(void)({ const Value t219236[] = {P14_89625, ({ const Value t219237[] = {Value((num(x_89628) * 0.62)), Value(0.0), Value((num(x_89628) * 0.5)), Value((num(y_89629) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219237, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3955, undefined, t219236, uint32_t(4)); });
Value q2_89630 = ({ const Value t219238[] = {Value((num(L3_89626) - 28.0))}; call(X_89627, undefined, t219238, uint32_t(1)); });
(void)({ const Value t219239[] = {P14_89625, Value((num(q2_89630) * 0.84)), Value((num(q2_89630) * 0.76)), Value(0.0), add(L3_89626, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t219239, uint32_t(8)); });
(void)({ const Value t219240[] = {P14_89625, Value((num(q2_89630) * 0.54)), Value((num(q2_89630) * 0.86)), Value((num(L3_89626) - 44.0)), Value((num(L3_89626) - 13.0))}; call(G.lid4_3960, undefined, t219240, uint32_t(5)); });
return undefined;
}
// quad 131049
Value w15266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89777 = c[0]; Value n3_89778 = c[1]; Value col_89779 = c[2]; Value uv_89780 = c[3]; 
if (!truthy(({ const Value t219532 = global(NM(154), SITE(137091)); ({ const Value t219533[] = {element(n3_89778, 0.0)}; invoke(t219532, NM(1464), SITE(137092), t219533, uint32_t(1)); }); }))) {
(void)(n3_89778 = listed({n3_89778, n3_89778, n3_89778, n3_89778}));
}

(void)({ const Value t219534 = self; ({ const Value t219535[] = {f15267(p_89777), f15267(n3_89778), col_89779, f15267(uv_89780)}; invoke(t219534, NM(3243), SITE(137093), t219535, uint32_t(4)); }); });
(void)({ const Value t219536 = self; ({ const Value t219537[] = {f15268(p_89777), f15268(n3_89778), col_89779, f15268(uv_89780)}; invoke(t219536, NM(3243), SITE(137094), t219537, uint32_t(4)); }); });
return undefined;
}
// function 131109
Value w15291(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89865 = c.fn->held_()[0];  Value z_89873 = c[0]; 
return ({ const Value t219697[] = {Value(47.0), Value((num(({ const Value t219698[] = {z_89873}; call(top2_89865, undefined, t219698, uint32_t(1)); })) - 6.0)), add(({ const Value t219699[] = {z_89873}; call(top2_89865, undefined, t219699, uint32_t(1)); }), Value(4.2)), z_89873, Value(0.12)}; call(G.rounded_3980, undefined, t219697, uint32_t(5)); });
}
// constructor 131526
Value w15341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90063 = c[0]; Value world_90064 = c[1]; Value t220065 = c[2]; if (t220065.undef()) t220065 = Value(object()); const Value t220066 = t220065; needObject(t220066); Value t220067 = get(t220066, NM(3257), SITE(137555)); if (t220067.undef()) t220067 = Value(false); Value local2_90065 = t220067; 
(void)({ const Value t220068 = gl_90063; set(self, NM(312), t220068, SITE(137556)); t220068; });
(void)({ const Value t220069 = world_90064; set(self, NM(4), t220069, SITE(137557)); t220069; });
(void)({ const Value t220070 = construct(global(NM(396), SITE(137558)), nullptr, uint32_t(0)); set(self, NM(112), t220070, SITE(137559)); t220070; });
(void)({ const Value t220071 = Value(array()); set(self, NM(551), t220071, SITE(137560)); t220071; });
(void)({ const Value t220072 = Value(array()); set(self, NM(1642), t220072, SITE(137561)); t220072; });
(void)({ const Value t220073 = construct(global(NM(396), SITE(137562)), nullptr, uint32_t(0)); set(self, NM(1389), t220073, SITE(137563)); t220073; });
(void)({ const Value t220074 = construct(global(NM(396), SITE(137564)), nullptr, uint32_t(0)); set(self, NM(197), t220074, SITE(137565)); t220074; });
(void)({ const Value t220075 = construct(global(NM(396), SITE(137566)), nullptr, uint32_t(0)); set(self, NM(299), t220075, SITE(137567)); t220075; });
(void)({ const Value t220076 = construct(global(NM(396), SITE(137568)), nullptr, uint32_t(0)); set(self, NM(618), t220076, SITE(137569)); t220076; });
(void)({ const Value t220077 = construct(global(NM(396), SITE(137570)), nullptr, uint32_t(0)); set(self, NM(337), t220077, SITE(137571)); t220077; });
(void)({ const double t220078 = 0.0; set(self, NM(2612), Value(t220078), SITE(137572)); t220078; });
(void)({ const Value t220079 = null; set(self, NM(2632), t220079, SITE(137573)); t220079; });
(void)({ const Value t220080 = null; set(self, NM(321), t220080, SITE(137574)); t220080; });
(void)({ const Value t220081 = made(SHAPE(409), {Value(function(w15342, "get", 1, {self}, 2))}); set(self, NM(1319), t220081, SITE(137575)); t220081; });
(void)({ const double t220082 = 0.0; set(self, NM(3258), Value(t220082), SITE(137576)); t220082; });
Value set7_90066 = made(SHAPE(2123), {get(world_90064, NM(106), SITE(137577)), get(get(world_90064, NM(78), SITE(137578)), NM(49), SITE(137579)), get(world_90064, NM(351), SITE(137580)), get(world_90064, NM(395), SITE(137581)), get(world_90064, NM(92), SITE(137582))});
if (((!truthy(local2_90065) && !equal(Value(kindOf(globalOr(NM(3254)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2423)))), TX(0)))) {
{ try {
(void)({ const Value t220084[] = {G.tired_3993}; call(global(NM(1212), SITE(137583)), undefined, t220084, uint32_t(1)); });
(void)({ const Value t220086 = ({ const Value t220085 = G.spare2_3990; truthy(t220085) ? t220085 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(135), t220086, SITE(137584)); t220086; });
(void)(G.spare2_3990 = null);
(void)({ const double t220087 = (G.calls_3992 = (G.calls_3992 + 1.0)); set(set7_90066, NM(115), Value(t220087), SITE(137585)); t220087; });
(void)({ const Value t220088[] = {get(self, NM(135), SITE(137586)), get(set7_90066, NM(115), SITE(137587)), get(self, NM(551), SITE(137588))}; call(G.hear_3994, undefined, t220088, uint32_t(3)); });
(void)({ Value t220090 = get(self, NM(135), SITE(137589)); ({ const Value t220089 = Value(function(w15343, "", 1, {self}, 2)); set(t220090, NM(3259), t220089, SITE(137590)); t220089; }); });
(void)({ const Value t220091 = get(self, NM(135), SITE(137591)); ({ const Value t220092[] = {made(SHAPE(1003), {set7_90066})}; invoke(t220091, NM(2581), SITE(137592), t220092, uint32_t(1)); }); });
(void)({ const Value t220094 = ({ const Value t220093 = G.spare22_3991; truthy(t220093) ? t220093 : call(G.born_3989, undefined, nullptr, uint32_t(0)); }); set(self, NM(632), t220094, SITE(137593)); t220094; });
(void)(G.spare22_3991 = null);
(void)({ const Value t220095[] = {get(self, NM(632), SITE(137594)), get(set7_90066, NM(115), SITE(137595)), get(self, NM(551), SITE(137596)), Value(true)}; call(G.hear_3994, undefined, t220095, uint32_t(4)); });
(void)({ Value t220097 = get(self, NM(632), SITE(137597)); ({ const Value t220096 = Value(function(w15344, "", 0, {self}, 2)); set(t220097, NM(3259), t220096, SITE(137598)); t220096; }); });
(void)({ const Value t220098 = get(self, NM(632), SITE(137599)); ({ const Value t220099[] = {made(SHAPE(1003), {({ Obj* t220100 = object(2); copyInto(t220100, set7_90066); t220100->put(NM(321), Value(true)); Value{t220100}; })})}; invoke(t220098, NM(2581), SITE(137600), t220099, uint32_t(1)); }); });
}
 catch (Thrown& t220083) { (void)t220083; 
(void)({ Value t220102; t220102 = ({ const Value t220103 = get(self, NM(632), SITE(137601)); if (t220103.none()) goto L220101; invoke(t220103, NM(3256), SITE(137602), nullptr, uint32_t(0)); }); L220101: t220102; });
(void)({ const Value t220104 = null; set(self, NM(632), t220104, SITE(137603)); t220104; });
if (truthy(({ const Value t220105 = get(self, NM(135), SITE(137604)); !truthy(t220105) ? t220105 : Value(!truthy(get(self, NM(551), SITE(137605)))); }))) {
(void)({ const Value t220106 = null; set(self, NM(135), t220106, SITE(137606)); t220106; });
}
} }
}
if (!truthy(get(self, NM(135), SITE(137607)))) {
(void)({ const Value t220107 = self; invoke(t220107, NM(447), SITE(137608), nullptr, uint32_t(0)); });
}
return self;
}
// function 131842
Value w15364(const Call& c) { (void)c;     Value q2_90138 = c[0]; 
return element(q2_90138, 0.0);
}
// function 132083
Value w15408(const Call& c) { (void)c;   const Value f3_90330 = c.fn->held_()[0]; const Value r_90331 = c.fn->held_()[1];  Value i_90360 = c[0]; 
return Value((num(({ Value t220841 = element(f3_90330, i_90360); add(t220841, element(r_90331, i_90360)); })) / 2.0));
}
// rooms 132340
Value w15438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90529 = get(get(self, NM(1383), SITE(138538)), NM(1198), SITE(138539)); Value w_90530 = get(self, NM(4), SITE(138540)); Value v_90531 = get(self, NM(981), SITE(138541));
Box* n3_90532 = box(Value(0.0));

for (Walk t221196(get(self, NM(74), SITE(138542))); t221196.next();) { Value q2_90541 = t221196.now();
{
Value S37_90542 = ({ const Value t221197[] = {w_90530, q2_90541}; call(G.lockState_2653, undefined, t221197, uint32_t(2)); }); double jr_90543 = ((30.0 - num(({ const Value t221198[] = {({ const Value t221199 = w_90530; ({ const Value t221200[] = {get(q2_90541, NM(95), SITE(138543))}; invoke(t221199, NM(116), SITE(138544), t221200, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221198, uint32_t(1)); }))) + 1.14); double jl_90544 = (-8.13);
{ Value i_90545 = get(q2_90541, NM(1583), SITE(138545));
for (; truthy(({ const double t221202 = num(i_90545); i_90545 = Value((t221202 - 1.0)); t221202; })); ) {
{
Value a2_90546 = add(({ Value t221203 = get(q2_90541, NM(1582), SITE(138546)); element(t221203, i_90545); }), Value(0.62)); double b_90547 = (num(({ Value t221204 = get(q2_90541, NM(1582), SITE(138547)); element(t221204, add(i_90545, Value(1.0))); })) - 0.62);
if (((b_90547 < (num(s2_90529) - 8.0)) || less(a2_90546, add(s2_90529, Value(700.0)), 1))) {
continue;
}
Value p_90548 = ({ Value t221205 = get(S37_90542, NM(221), SITE(138548)); element(t221205, i_90545); }); Value T4_90549 = (truthy(get(q2_90541, NM(84), SITE(138549))) ? ({ const Value t221206[] = {p_90548}; call(G.tone_2814, undefined, t221206, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90550 = ((std::fabs(num(({ Value t221207 = get(S37_90542, NM(217), SITE(138552)); element(t221207, i_90545); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1383), SITE(138550)), NM(1269), SITE(138551))) * 7.0)))) : 0.0); double k_90551 = ((0.05 + (0.2 * (1.0 - num(p_90548)))) + (0.08 * beat3_90550)); Value P14_90552 = Value(function(w15440, "P14", 1, {Value(jl_90544), Value(jr_90543), self}, 2));
{ double x_90555 = Jmax(num(a2_90546), (num(s2_90529) - 10.0)); Value was_90556 = ({ const Value t221209[] = {Value(x_90555)}; call(P14_90552, undefined, t221209, uint32_t(1)); });
for (; (x_90555 < (b_90547 - 0.01)); ) {
{
(void)(x_90555 = Jmin(b_90547, (x_90555 + 12.0)));
Value to_90557 = ({ const Value t221210[] = {Value(x_90555)}; call(P14_90552, undefined, t221210, uint32_t(1)); });
{ double e_90558 = 0.0;
for (; (e_90558 < 3.0); (e_90558 = (e_90558 + 1.0))) {
(void)({ Value t221214 = ({ Value t221212 = was_90556; element(t221212, e_90558); }); Value t221215 = element(to_90557, e_90558); Value t221216 = element(to_90557, (e_90558 + 1.0)); Value t221217 = ({ Value t221213 = was_90556; element(t221213, (e_90558 + 1.0)); }); f15439(t221214, t221215, t221216, t221217, T4_90549, ((e_90558 == 1.0) ? (k_90551 * 1.2) : k_90551), n3_90532, v_90531); });
} }
(void)(was_90556 = to_90557);
}
} }
Value W8_90553 = ({ const Value t221218[] = {T4_90549, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4020, undefined, t221218, uint32_t(3)); });
{ double x_90559 = (std::floor((b_90547 / 6.0)) * 6.0);
for (; less(Value(x_90559), a2_90546, 1); (void)(x_90559 = (x_90559 - 6.0))) {
if (((({ double t221220 = (x_90559 - 1.9); less(Value(t221220), add(a2_90546, Value(0.4)), 1); }) && ((x_90559 + 1.9) < (b_90547 - 0.4))) && ({ double t221221 = x_90559; (t221221 > (num(s2_90529) - 8.0)); }))) {
(void)({ Value t221230 = ({ const Value t221222 = self; ({ const Value t221223[] = {Value((x_90559 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221222, NM(53), SITE(138553), t221223, uint32_t(3)); }); }); Value t221231 = ({ const Value t221224 = self; ({ const Value t221225[] = {Value((x_90559 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221224, NM(53), SITE(138554), t221225, uint32_t(3)); }); }); Value t221232 = ({ const Value t221226 = self; ({ const Value t221227[] = {Value((x_90559 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221226, NM(53), SITE(138555), t221227, uint32_t(3)); }); }); f15439(t221230, t221231, t221232, ({ const Value t221228 = self; ({ const Value t221229[] = {Value((x_90559 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221228, NM(53), SITE(138556), t221229, uint32_t(3)); }); }), W8_90553, 0.96, n3_90532, v_90531); });
}
} }
}
} }
}
}
return n3_90532->v;
}
// past 132674
Value w15461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90727 = c[0]; Value g_90728 = c[1]; Value st4_90729 = c[2]; Value s2_90730 = c[3]; 
Value off3_90731 = ({ const Value t221719 = get(st4_90729, NM(852), SITE(138950)); truthy(t221719) ? t221719 : Value(0.0); }); Value len2_90732 = ({ const Value t221720 = get(st4_90729, NM(58), SITE(138951)); truthy(t221720) ? t221720 : Value(4.5); });
if ((less(({ const Value t221721[] = {({ const Value t221722 = get(st4_90729, NM(167), SITE(138952)); truthy(t221722) ? t221722 : Value(0.0); })}; call(G.abs11_4035, undefined, t221721, uint32_t(1)); }), Value(0.3), 3) || less(off3_90731, Value(5.0), 0))) {
return g_90728;
}
double X_90733 = (num(s2_90730) - num(get(get(self, NM(53), SITE(138953)), NM(77), SITE(138954)))); double L3_90734 = ((num(len2_90732) / 2.0) + 0.45); double W8_90735 = 1.25; double e_90736 = (num(get(q2_90727, NM(7), SITE(138955))) - X_90733); double u_90737 = (num(get(q2_90727, NM(112), SITE(138956))) - num(off3_90731)); double side7_90738 = ((u_90737 < 0.0) ? (-1.0) : 1.0); const Value t221723 = listOf(g_90728); Value gx_90739 = element(t221723, 0.0); Value go4_90740 = element(t221723, 1.0);
if (((less(({ const Value t221724[] = {get(q2_90727, NM(7), SITE(138957)), gx_90739}; call(G.min11_4037, undefined, t221724, uint32_t(2)); }), Value((X_90733 + L3_90734)), 1) || less(({ const Value t221725[] = {get(q2_90727, NM(7), SITE(138958)), gx_90739}; call(G.max11_4038, undefined, t221725, uint32_t(2)); }), Value((X_90733 - L3_90734)), 0)) || (((num(go4_90740) - num(off3_90731)) * side7_90738) > W8_90735))) {
return g_90728;
}
if (less(({ const Value t221726[] = {Value(e_90736)}; call(G.abs11_4035, undefined, t221726, uint32_t(1)); }), Value(L3_90734), 0)) {
return ((less(({ const Value t221732[] = {Value((num(go4_90740) - num(off3_90731)))}; call(G.abs11_4035, undefined, t221732, uint32_t(1)); }), Value(W8_90735), 0) && less(({ const Value t221733[] = {Value((num(gx_90739) - X_90733))}; call(G.abs11_4035, undefined, t221733, uint32_t(1)); }), Value(L3_90734), 0)) ? listed({gx_90739, add(off3_90731, Value((side7_90738 * W8_90735)))}) : ((less(({ const Value t221727[] = {Value(u_90737)}; call(G.abs11_4035, undefined, t221727, uint32_t(1)); }), Value(W8_90735), 0) && ({ double t221731 = ({ double t221729 = ((num(len2_90732) / 2.0) + 0.1); (t221729 - num(({ const Value t221728[] = {Value(e_90736)}; call(G.abs11_4035, undefined, t221728, uint32_t(1)); }))); }); (t221731 > (W8_90735 - num(({ const Value t221730[] = {Value(u_90737)}; call(G.abs11_4035, undefined, t221730, uint32_t(1)); })))); })) ? listed({get(q2_90727, NM(7), SITE(138959)), add(off3_90731, Value((side7_90738 * W8_90735)))}) : listed({Value((X_90733 + ((((e_90736 + ((num(gx_90739) - X_90733) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90734 + 0.05)))), get(q2_90727, NM(112), SITE(138960))})));
}
return listed({get(q2_90727, NM(7), SITE(138961)), ((less(({ const Value t221734[] = {Value((num(go4_90740) - num(off3_90731)))}; call(G.abs11_4035, undefined, t221734, uint32_t(1)); }), Value(W8_90735), 0) && less(({ const Value t221735[] = {Value((num(gx_90739) - X_90733))}; call(G.abs11_4035, undefined, t221735, uint32_t(1)); }), Value(L3_90734), 0)) ? add(off3_90731, Value((side7_90738 * W8_90735))) : go4_90740)});
}
// beam 133298
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91030 = c[0]; Value A3_91031 = c[1]; Value K_91032 = c[2]; Value L3_91033 = c[3]; 
return (truthy(({ const Value t222649 = ({ const Value t222648[] = {o_91030}; call(G.unlit_4064, undefined, t222648, uint32_t(1)); }); truthy(t222649) ? t222649 : Value((less(get(o_91030, NM(122), SITE(139846)), Value(2.0), 1) && !truthy(get(o_91030, NM(926), SITE(139847))))); })) ? Value(0.0) : ({ const Value t222646[] = {L3_91033, ({ const Value t222647[] = {get(get(A3_91031, NM(4), SITE(139842)), NM(106), SITE(139843)), Value(991.0), Value(double(i32(num(get(o_91030, NM(49), SITE(139844)))) | i32(0.0)))}; call(G.hash_224, undefined, t222647, uint32_t(3)); }), get(K_91032, NM(1369), SITE(139845))}; call(G.driver2_1665, undefined, t222646, uint32_t(3)); }));
}
// before 133896
Value w15541(const Call& c) { (void)c;     Value q2_91314 = c[0]; 
return ({ Obj* t223180 = object(14); copyInto(t223180, q2_91314); t223180->put(NM(438), ({ 0.0; undefined; })); t223180->put(NM(324), Value(14.0)); t223180->put(NM(345), Value(0.0)); t223180->put(NM(186), Value(1.0)); t223180->put(NM(365), Value(0.1)); t223180->put(NM(103), Value(0.0)); t223180->put(NM(488), Value(0.0)); t223180->put(NM(189), Value(0.0)); t223180->put(NM(428), Value(0.0)); t223180->put(NM(325), Value(0.0)); t223180->put(NM(332), Value(0.0)); t223180->put(NM(184), Value(900.0)); t223180->put(NM(250), Value(0.0)); Value{t223180}; });
}
// canAhead 133939
Value w15553(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4113, null)) {
{
(void)({ const Value t223235 = G.GL2_4052; invoke(t223235, NM(508), SITE(140308), nullptr, uint32_t(0)); });
(void)(G.can4_4113 = Value(!!truthy(get(G.GL2_4052, NM(562), SITE(140309)))));
}
}
return G.can4_4113;
}
// function 135976
Value w15755(const Call& c) { (void)c;     const Value t226594 = listOf(c[0]); Value u_92342 = element(t226594, 0.0); Value v_92343 = element(t226594, 1.0); 
return listed({u_92342, Value((num(v_92343) - 0.9))});
}
// door 136468
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92421 = c[0]; 
(void)({ const Value t227168 = D9_92421; ({ const Value t227169[] = {TX(13586), Value(0.5), TX(1424), Value(0.7)}; invoke(t227168, NM(183), SITE(142948), t227169, uint32_t(4)); }); });
Value I2_92422 = TX(13694);
(void)({ const Value t227170 = D9_92421; ({ const Value t227171[] = {I2_92422, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227170, NM(181), SITE(142949), t227171, uint32_t(2)); }); });
{ double h4_92423 = 12.0;
for (; (h4_92423 < 27.0); (void)(h4_92423 = (h4_92423 + 2.0))) {
(void)({ const Value t227173 = D9_92421; ({ const Value t227174[] = {listed({listed({Value(7.0), Value(h4_92423)}), listed({Value(60.0), Value(h4_92423)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227173, NM(183), SITE(142950), t227174, uint32_t(4)); }); });
} }
(void)({ const Value t227175 = D9_92421; ({ const Value t227176[] = {I2_92422, Value(0.4), TX(1424), Value(0.7)}; invoke(t227175, NM(47), SITE(142951), t227176, uint32_t(4)); }); });
(void)({ const Value t227177 = D9_92421; ({ const Value t227178[] = {({ const Value t227179 = D9_92421; ({ const Value t227180[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227179, NM(82), SITE(142952), t227180, uint32_t(5)); }); }), TX(1424)}; invoke(t227177, NM(181), SITE(142953), t227178, uint32_t(2)); }); });
(void)({ const Value t227181 = D9_92421; ({ const Value t227182[] = {({ const Value t227183 = D9_92421; ({ const Value t227184[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227183, NM(82), SITE(142954), t227184, uint32_t(5)); }); }), TX(2542), Value(0.8), Value(1.0)}; invoke(t227181, NM(181), SITE(142955), t227182, uint32_t(4)); }); });
(void)({ const Value t227185[] = {D9_92421, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4144, undefined, t227185, uint32_t(5)); });
(void)({ const Value t227186 = D9_92421; ({ const Value t227187[] = {TX(13695), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227186, NM(181), SITE(142956), t227187, uint32_t(4)); }); });
(void)({ const Value t227188 = D9_92421; ({ const Value t227189[] = {TX(13696), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227188, NM(181), SITE(142957), t227189, uint32_t(2)); }); });
(void)({ const Value t227190 = D9_92421; ({ const Value t227191[] = {TX(13696), Value(0.4), TX(1424), Value(0.8)}; invoke(t227190, NM(47), SITE(142958), t227191, uint32_t(4)); }); });
(void)({ const Value t227192[] = {D9_92421, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227192, uint32_t(4)); });
return undefined;
}
// function 137382
Value w15867(const Call& c) { (void)c;     Value q2_92780 = c[0]; 
return Value(({ Value t228165 = get(q2_92780, NM(1134), SITE(143841)); less(t228165, get(q2_92780, NM(871), SITE(143842)), 0); }));
}
// wreck 139453
Value w16012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93602 = c[0]; Value ox_93603 = c[1]; Value y_93604 = c[2]; Value k_93605 = c[3]; Value c2_93606 = c[4]; Value o_93607 = c[5]; 
if (less(get(c2_93606, NM(122), SITE(145934)), Value(2.6), 0)) {
{
(void)({ const Value t230824 = self; ({ const Value t230825[] = {x_93602, ox_93603, y_93604, k_93605, c2_93606, o_93607}; invoke(t230824, NM(1823), SITE(145935), t230825, uint32_t(6)); }); });
return undefined;
}
}
Value g_93608 = get(self, NM(3154), SITE(145936)); Value q2_93609 = ({ const Value t230827 = get(({ const Value t230826 = x_93602; invoke(t230826, NM(215), SITE(145937), nullptr, uint32_t(0)); }), NM(95), SITE(145938)); truthy(t230827) ? t230827 : Value(1.0); }); double W8_93610 = std::ceil(((({ Value t230828 = get(g_93608, NM(532), SITE(145939)); (num(t230828) - num(get(g_93608, NM(534), SITE(145940)))); }) + 1.0) * num(k_93605))); double H6_93611 = std::ceil((num(add(get(g_93608, NM(428), SITE(145941)), Value(1.0))) * num(k_93605)));
Value p_93612 = get(self, NM(2567), SITE(145942));
if (!truthy(p_93612)) {
{
(void)(p_93612 = ({ const Value t230831 = ({ const Value t230829 = global(NM(5), SITE(145943)); ({ const Value t230830[] = {TX(18)}; invoke(t230829, NM(39), SITE(145944), t230830, uint32_t(1)); }); }); set(self, NM(2567), t230831, SITE(145945)); t230831; }));
(void)({ const double t230832 = 0.0; set(p_93612, NM(135), Value(t230832), SITE(145946)); t230832; });
}
}
if ((((std::fabs(((num(get(p_93612, NM(135), SITE(145947))) / num(k_93605)) - 1.0)) > 0.004) || !equal(get(p_93612, NM(551), SITE(145948)), q2_93609)) || !equal(get(p_93612, NM(302), SITE(145949)), c2_93606))) {
{
(void)({ Value t230834 = p_93612; ({ const double t230833 = (W8_93610 * num(q2_93609)); set(t230834, NM(27), Value(t230833), SITE(145950)); t230833; }); });
(void)({ Value t230836 = p_93612; ({ const double t230835 = (H6_93611 * num(q2_93609)); set(t230836, NM(40), Value(t230835), SITE(145951)); t230835; }); });
(void)({ const Value t230837 = k_93605; set(p_93612, NM(135), t230837, SITE(145952)); t230837; });
(void)({ const Value t230838 = q2_93609; set(p_93612, NM(551), t230838, SITE(145953)); t230838; });
(void)({ const Value t230839 = c2_93606; set(p_93612, NM(302), t230839, SITE(145954)); t230839; });
Value z_93613 = ({ const Value t230840 = p_93612; ({ const Value t230841[] = {TX(19)}; invoke(t230840, NM(41), SITE(145955), t230841, uint32_t(1)); }); });
(void)({ const Value t230842 = z_93613; ({ const Value t230843[] = {q2_93609, q2_93609}; invoke(t230842, NM(155), SITE(145956), t230843, uint32_t(2)); }); });
(void)({ const Value t230844 = self; ({ const Value t230845[] = {z_93613, Value(((0.5 - num(get(g_93608, NM(534), SITE(145957)))) * num(k_93605))), Value((H6_93611 - 4.0)), k_93605, c2_93606, o_93607}; invoke(t230844, NM(1823), SITE(145958), t230845, uint32_t(6)); }); });
}
}
(void)({ const Value t230846 = x_93602; ({ const Value t230847[] = {p_93612, Value((Jround(((num(ox_93603) - ((0.5 - num(get(g_93608, NM(534), SITE(145959)))) * num(k_93605))) * num(q2_93609))) / num(q2_93609))), Value((Jround((((num(y_93604) - H6_93611) + 4.0) * num(q2_93609))) / num(q2_93609))), Value((num(get(p_93612, NM(27), SITE(145960))) / num(q2_93609))), Value((num(get(p_93612, NM(40), SITE(145961))) / num(q2_93609)))}; invoke(t230846, NM(46), SITE(145962), t230847, uint32_t(5)); }); });
return undefined;
}
// mix14 140151
Value w16060(const Call& c) { (void)c;     Value a2_93977 = c[0]; Value b_93978 = c[1]; Value f3_93979 = c[2]; 
return add(a2_93977, Value(((num(b_93978) - num(a2_93977)) * num(f3_93979))));
}
// css8 140746
Value w16104(const Call& c) { (void)c;     Value c2_94426 = c[0]; Value t232799 = c[1]; if (t232799.undef()) t232799 = Value(1.0); Value a2_94427 = t232799; 
return glue({TX(85), ({ const Value t232800 = c2_94426; ({ const Value t232801[] = {Value(function(w16105, "", 1, {}, 2))}; invoke(t232800, NM(16), SITE(147663), t232801, uint32_t(1)); }); }), TX(1), a2_94427, TX(21)});
}
// function 142208
Value w16267(const Call& c) { (void)c;   const Value open11_94977 = c.fn->held_()[0];  Value __94998 = c[0]; Value g_94999 = c[1]; 
return ({ Value t234736 = add(TX(1356), g_94999); f16263(t234736, add(TX(13924), add(g_94999, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_94977); });
}
// airy 143655
Value w16415(const Call& c) { Globals& G = *now_; (void)c;     Value e_95441 = c[0]; Value a2_95442 = c[1]; Value b_95443 = c[2]; 
return Value(({ Value t236545 = ({ const Value t236543[] = {get(e_95441, NM(273), SITE(151408)), a2_95442, b_95443}; call(G.up3_4386, undefined, t236543, uint32_t(3)); }); (num(t236545) * (1.0 - num(({ const Value t236544[] = {get(e_95441, NM(273), SITE(151409)), Value(9.0), Value(12.0)}; call(G.up3_4386, undefined, t236544, uint32_t(3)); })))); }));
}
// function 143884
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95651 = c[0]; 
return Value(({ Value t237983 = get(e_95651, NM(845), SITE(152096)); (num(t237983) * num(({ const Value t237981 = ({ const Value t237980[] = {Value(14.5), Value(21.5)}; call(G.run6_4405, undefined, t237980, uint32_t(2)); }); ({ const Value t237982[] = {e_95651}; call(t237981, undefined, t237982, uint32_t(1)); }); }))); }));
}
// function 144001
Value w16687(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value(({ double t238389 = ({ double t238386 = ({ double t238383 = (truthy(({ const Value t238381 = get(e_95723, NM(1326), SITE(152295)); truthy(t238381) ? t238381 : Value(less(get(e_95723, NM(103), SITE(152296)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238383 * num(({ Value t238382 = get(e_95723, NM(326), SITE(152297)); add(t238382, Value((0.8 * num(get(e_95723, NM(3658), SITE(152298)))))); }))); }); (t238386 * num(({ const Value t238384 = e_95723; ({ const Value t238385[] = {Value(180.0), Value(265.0)}; invoke(t238384, NM(395), SITE(152299), t238385, uint32_t(2)); }); }))); }); (t238389 * num(({ const Value t238387 = e_95723; ({ const Value t238388[] = {TX(14000), TX(191), TX(1829)}; invoke(t238387, NM(53), SITE(152300), t238388, uint32_t(3)); }); }))); }));
}
// function 144051
Value w16732(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value(({ double t238667 = ({ double t238666 = ({ Value t238663 = ({ const Value t238659 = e_95768; ({ const Value t238660[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t238659, NM(395), SITE(152454), t238660, uint32_t(3)); }); }); (num(t238663) * ({ double t238662 = ({ double t238661 = (num(get(e_95768, NM(3658), SITE(152455))) * 1.8); (t238661 + (num(get(e_95768, NM(3657), SITE(152456))) * 1.4)); }); (t238662 + (0.25 * num(get(e_95768, NM(103), SITE(152457))))); })); }); (t238666 * num(({ const Value t238664 = e_95768; ({ const Value t238665[] = {TX(1854), TX(57)}; invoke(t238664, NM(53), SITE(152458), t238665, uint32_t(2)); }); }))); }); (t238667 * double(less(get(e_95768, NM(104), SITE(152459)), Value(17.0), 1))); }));
}
// function 144083
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value e_95813 = c[0]; 
return Value(({ double t239004 = ({ double t239001 = ({ Value t238998 = ({ const Value t238995 = e_95813; ({ const Value t238996[] = {Value(140.0), Value(280.0)}; invoke(t238995, NM(395), SITE(152639), t238996, uint32_t(2)); }); }); (num(t238998) * num(({ const Value t238997[] = {get(e_95813, NM(104), SITE(152640)), Value(24.0), Value(30.0)}; call(G.up4_4408, undefined, t238997, uint32_t(3)); }))); }); (t239001 * num(({ const Value t238999 = e_95813; ({ const Value t239000[] = {Value(6.0), Value(20.0)}; invoke(t238999, NM(377), SITE(152641), t239000, uint32_t(2)); }); }))); }); (t239004 * num(({ const Value t239002 = e_95813; ({ const Value t239003[] = {TX(2047), TX(14010), TX(52)}; invoke(t239002, NM(53), SITE(152642), t239003, uint32_t(3)); }); }))); }));
}
// drone 144609
Value w16849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96077 = c[0]; Value k_96078 = c[1]; Value x_96079 = c[2]; Value z_96080 = c[3]; Value L3_96081 = c[4]; Value t239991 = c[5]; if (t239991.undef()) t239991 = Value(1.0); Value on13_96082 = t239991; Value t239992 = c[6]; if (t239992.undef()) t239992 = Value(object()); Value more7_96083 = t239992; 
Value T4_96084 = (equal(k_96078, TX(3775)) ? listed({TX(3775)}) : ({ const Value t239993 = self; ({ const Value t239994[] = {k_96078}; invoke(t239993, NM(3686), SITE(153545), t239994, uint32_t(1)); }); }));
if ((less(on13_96082, Value(0.02), 2) || !truthy(lengthOf(T4_96084, SITE(153546))))) {
return ({ ({ const Value t239995 = get(self, NM(3661), SITE(153547)); ({ const Value t239996[] = {id_96077}; invoke(t239995, NM(496), SITE(153548), t239996, uint32_t(1)); }); }); undefined; });
}
double spl_96085 = ({ Value t240001 = ({ const Value t239997 = get(more7_96083, NM(13), SITE(153549)); !t239997.none() ? t239997 : Value(99.0); }); Jmin(num(t240001), num(add(({ const Value t239998 = self; ({ const Value t239999[] = {L3_96081, x_96079, z_96080, ({ const Value t240000 = get(more7_96083, NM(182), SITE(153550)); truthy(t240000) ? t240000 : Value(6.0); })}; invoke(t239998, NM(3685), SITE(153551), t239999, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_96082))))))); });
if ((spl_96085 < 17.0)) {
return ({ ({ const Value t240002 = get(self, NM(3661), SITE(153552)); ({ const Value t240003[] = {id_96077}; invoke(t240002, NM(496), SITE(153553), t240003, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t240004 = get(self, NM(1123), SITE(153554)); ({ const Value t240005[] = {id_96077}; invoke(t240004, NM(232), SITE(153555), t240005, uint32_t(1)); }); });
Value d_96086 = ({ const Value t240006 = get(self, NM(3661), SITE(153556)); ({ const Value t240007[] = {id_96077}; invoke(t240006, NM(176), SITE(153557), t240007, uint32_t(1)); }); });
if (truthy(d_96086)) {
(void)({ const Value t240008 = global(NM(50), SITE(153558)); ({ const Value t240009[] = {d_96086, made(SHAPE(2301), {x_96079, z_96080, Value(spl_96085), ({ const Value t240010 = get(more7_96083, NM(2644), SITE(153559)); truthy(t240010) ? t240010 : Value(0.0); }), ({ const Value t240011 = get(more7_96083, NM(299), SITE(153560)); truthy(t240011) ? t240011 : Value(0.0); })})}; invoke(t240008, NM(427), SITE(153561), t240009, uint32_t(2)); }); });
} else {
(void)({ const Value t240012 = get(self, NM(3661), SITE(153562)); ({ const Value t240013[] = {id_96077, made(SHAPE(2302), {id_96077, element(T4_96084, ({ double t240016 = double(i32(({ Value t240015 = ({ const Value t240014[] = {Value(double(i32(Jround(num(x_96079))) & i32(65535.0))), Value(48.0)}; call(G.hash_224, undefined, t240014, uint32_t(2)); }); (num(t240015) * num(lengthOf(T4_96084, SITE(153563)))); })) | i32(0.0)); Jmod(t240016, num(lengthOf(T4_96084, SITE(153564)))); })), x_96079, z_96080, ({ const Value t240017 = get(more7_96083, NM(182), SITE(153565)); truthy(t240017) ? t240017 : Value(6.0); }), Value(spl_96085), ({ const Value t240018 = get(more7_96083, NM(2644), SITE(153566)); truthy(t240018) ? t240018 : Value(0.0); }), ({ const Value t240019 = get(more7_96083, NM(299), SITE(153567)); truthy(t240019) ? t240019 : Value(0.0); }), ({ const Value t240020 = get(more7_96083, NM(1587), SITE(153568)); truthy(t240020) ? t240020 : Value(1.0); }), ({ const Value t240021 = get(more7_96083, NM(284), SITE(153569)); truthy(t240021) ? t240021 : Value(0.0); })})}; invoke(t240012, NM(179), SITE(153570), t240013, uint32_t(2)); }); });
}
return undefined;
}
// function 145183
Value w16910(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0]; const double few_96304 = num(c.fn->held_()[1]);  Value k2_96319 = c[0]; 
return Value(equal(element(element(H6_96300, k2_96319), 0.0), Value(few_96304)));
}
// function 145774
Value w16972(const Call& c) { (void)c;   const Value c2_96554 = c.fn->held_()[0]; Box* r_96555 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96594 = c[0]; Value n3_96595 = c[1]; 
double y_96596 = 0.0; double a2_96597 = 0.0;
double p_96598 = (34.0 / num(get(c2_96554, NM(3739), SITE(155316))));
{ double i_96599 = 0.0;
for (; less(Value(i_96599), n3_96595, 0); (i_96599 = (i_96599 + 1.0))) {
{
if ((((f16966(r_96555) * 0.5) + 0.5) < p_96598)) {
(void)(a2_96597 = ({ double t241835 = a2_96597; (t241835 + (0.12 / (0.06 + std::fabs(f16966(r_96555))))); }));
}
(void)(a2_96597 = ({ double t241836 = a2_96597; (t241836 * (1.0 - (260.0 / num(get(c2_96554, NM(3739), SITE(155317)))))); }));
(void)(y_96596 = ({ double t241837 = f16966(r_96555); (t241837 * Jmin(a2_96597, 1.6)); }));
(void)({ double t241839 = i_96599; ({ const double t241838 = (0.3 * y_96596); put(x_96594, Value(t241839), Value(t241838)); t241838; }); });
}
} }
return undefined;
}
// open11 146243
static Sleeper g17030(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96770 = c.fn->held_()[0]; const Value on13_96766 = c.fn->held_()[1]; const Value more7_96769 = c.fn->held_()[2]; Value who4_96790 = c[0]; Value name_96791 = c[1]; 
Value j_96792 = (co_await Wait{({ const Value t242497[] = {f17027(add(name_96791, TX(14123)))}; call(global(NM(1206), SITE(155937)), undefined, t242497, uint32_t(1)); })});
if (!truthy(get(j_96792, NM(1213), SITE(155938)))) {
co_return undefined;
}
Value d_96793 = (co_await Wait{({ const Value t242498 = j_96792; invoke(t242498, NM(1214), SITE(155939), nullptr, uint32_t(0)); })}); Value files_96794 = ({ const Value t242499 = get(d_96793, NM(531), SITE(155940)); truthy(t242499) ? t242499 : listed({add(name_96791, TX(13988))}); }); Value all6_96795 = ({ const Value t242500 = global(NM(50), SITE(155941)); ({ const Value t242501[] = {({ const Value t242502 = get(d_96793, NM(3571), SITE(155942)); truthy(t242502) ? t242502 : d_96793; })}; invoke(t242500, NM(51), SITE(155943), t242501, uint32_t(1)); }); });
for (Walk t242503(all6_96795); t242503.next();) { const Value t242504 = listOf(t242503.now()); Value id_96799 = element(t242504, 0.0); Value c2_96800 = element(t242504, 1.0);
(void)({ const Value t242512 = ({ const Value t242506 = get(self, NM(270), SITE(155944)); const Value t242507 = add(who4_96790, ({ const Value t242508 = id_96799; ({ const Value t242509[] = {Value(0.0), ({ const Value t242510 = id_96799; ({ const Value t242511[] = {TX(2794)}; invoke(t242510, NM(1029), SITE(155945), t242511, uint32_t(1)); }); })}; invoke(t242508, NM(211), SITE(155946), t242509, uint32_t(2)); }); })); Value t242505 = element(t242506, t242507); if (!truthy(t242505)) { t242505 = Value(array()); put(t242506, t242507, t242505); } t242505; }); ({ const Value t242513[] = {({ const Value t242514 = element(c2_96800, 4.0); !t242514.none() ? t242514 : Value(0.2); })}; invoke(t242512, NM(2), SITE(155947), t242513, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242515[] = {who4_96790, element(files_96794, 0.0), f17031(Value(0.0), all6_96795), ({ const Value t242516 = get(d_96793, NM(1587), SITE(155948)); truthy(t242516) ? t242516 : Value(24000.0); })}; call(take3_96770, undefined, t242515, uint32_t(4)); })});
for (Walk t242517(({ const Value t242518 = get(d_96793, NM(1679), SITE(155949)); truthy(t242518) ? t242518 : Value(array()); })); t242517.next();) { Value n3_96801 = t242517.now();
if (truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242521 = ({ const Value t242519[] = {who4_96790, element(files_96794, n3_96801), f17031(n3_96801, all6_96795), ({ const Value t242520 = get(d_96793, NM(1587), SITE(155950)); truthy(t242520) ? t242520 : Value(24000.0); })}; call(take3_96770, undefined, t242519, uint32_t(4)); }); ({ const Value t242522[] = {Value(function(w17033, "", 1, {files_96794, n3_96801}, 2))}; invoke(t242521, NM(2592), SITE(155951), t242522, uint32_t(1)); }); })});
}
}
(void)({ const Value t242525 = ({ const Value t242523 = files_96794; ({ const Value t242524[] = {Value(1.0)}; invoke(t242523, NM(211), SITE(155952), t242524, uint32_t(1)); }); }); ({ const Value t242526[] = {Value(function(w17034, "", 2, {d_96793, more7_96769, who4_96790, all6_96795}, 2))}; invoke(t242525, NM(21), SITE(155953), t242526, uint32_t(1)); }); });
co_return undefined;
}
Value w17030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146333
Value w17056(const Call& c) { (void)c;     Value c2_96873 = c[0]; 
return get(c2_96873, NM(1039), SITE(156061));
}
// function 146384
Value w17075(const Call& c) { (void)c;   const Value car3_96898 = c.fn->held_()[0]; const Value N8_96899 = c.fn->held_()[1];  Value q2_96911 = c[0]; 
return ({ const Value t242838 = car3_96898; ({ const Value t242839[] = {Value(function(w17076, "", 1, {N8_96899, q2_96911}, 2))}; invoke(t242838, NM(304), SITE(156166), t242839, uint32_t(1)); }); });
}
// function 146612
Value w17122(const Call& c) { (void)c;   const Value d_97021 = c.fn->held_()[0]; const Value ax2_97020 = c.fn->held_()[1];  Value __97022 = c[0]; Value n3_97023 = c[1]; 
return Value((equal(d_97021, Value(2.0)) || (equal(d_97021, Value(1.0)) ? equal(n3_97023, Value((num(lengthOf(ax2_97020, SITE(156396))) - 1.0))) : less(n3_97023, Value(Jmax(1.0, (num(lengthOf(ax2_97020, SITE(156397))) - 1.0))), 0))));
}
// desk 147544
Value w17177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97418 = c[0]; Value t_97419 = c[1]; 
const Value t244347 = get(self, NM(167), SITE(157421)); needObject(t244347); Value k_97420 = get(t244347, NM(135), SITE(157422)); Value X_97421 = get(t244347, NM(83), SITE(157423)); Value g_97422 = get(get(self, NM(167), SITE(157424)), NM(8), SITE(157425)); Value A3_97423 = ({ Value t244348 = G.ART_1313; element(t244348, get(self, NM(110), SITE(157426))); }); bool plane2_97424 = equal(get(get(self, NM(1983), SITE(157427)), NM(56), SITE(157428)), TX(8788)); Value l_97425 = ({ Value t244350 = ({ const Value t244349[] = {get(A3_97423, NM(532), SITE(157429))}; call(X_97421, undefined, t244349, uint32_t(1)); }); add(t244350, Value(((plane2_97424 ? 0.7 : 1.62) * num(k_97420)))); }); double B12_97426 = (num(g_97422) - (0.07 * num(k_97420)));
(void)({ Value t244351 = add(l_97425, Value((0.3 * num(k_97420)))); double t244352 = (0.48 * num(k_97420)); double t244353 = Jmax(2.0, (0.07 * num(k_97420))); f1760(x_97418, t244351, Value(B12_97426), Value(t244352), Value(t244353), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244354 = add(l_97425, Value((0.06 * num(k_97420)))); double t244355 = (B12_97426 - (0.84 * num(k_97420))); double t244356 = (0.5 * num(k_97420)); f17178(t244354, t244355, t244356, (0.84 * num(k_97420)), TX(22), MISSING, x_97418); });
(void)({ Value t244357 = add(l_97425, Value((0.11 * num(k_97420)))); double t244358 = (B12_97426 - (0.66 * num(k_97420))); double t244359 = (0.4 * num(k_97420)); f17178(t244357, t244358, t244359, (0.52 * num(k_97420)), TX(14183), 0.5, x_97418); });
(void)({ double t244360 = (B12_97426 - (0.9 * num(k_97420))); double t244361 = (0.64 * num(k_97420)); f17178(l_97425, t244360, t244361, (0.07 * num(k_97420)), TX(2622), MISSING, x_97418); });
(void)({ Value t244362 = add(l_97425, Value((0.27 * num(k_97420)))); double t244363 = (B12_97426 - (1.02 * num(k_97420))); double t244364 = (0.05 * num(k_97420)); double t244365 = (0.12 * num(k_97420)); f17178(t244362, t244363, t244364, t244365, G.DARK11_4470, 0.0, x_97418); });
(void)({ Value t244366 = add(l_97425, Value((0.06 * num(k_97420)))); double t244367 = (B12_97426 - (1.4 * num(k_97420))); double t244368 = (0.5 * num(k_97420)); f17178(t244366, t244367, t244368, (0.38 * num(k_97420)), TX(14184), 1.1, x_97418); });
(void)({ const Value t244369 = x_97418; invoke(t244369, NM(31), SITE(157430), nullptr, uint32_t(0)); });
(void)({ const Value t244370 = x_97418; invoke(t244370, NM(159), SITE(157431), nullptr, uint32_t(0)); });
(void)({ const Value t244371 = x_97418; ({ const Value t244372[] = {add(l_97425, Value((0.09 * num(k_97420)))), Value((B12_97426 - (1.37 * num(k_97420)))), Value((0.44 * num(k_97420))), Value((0.32 * num(k_97420)))}; invoke(t244371, NM(214), SITE(157432), t244372, uint32_t(4)); }); });
(void)({ const Value t244373 = x_97418; invoke(t244373, NM(290), SITE(157433), nullptr, uint32_t(0)); });
Value n3_97428 = ({ const Value t244374[] = {Value(({ Value t244377 = ({ const Value t244375 = get(t_97419, NM(0), SITE(157434)); truthy(t244375) ? t244375 : Value(0.0); }); (num(t244377) / num(({ const Value t244376 = get(t_97419, NM(1839), SITE(157435)); truthy(t244376) ? t244376 : Value(6000.0); }))); }))}; call(G.clamp22_4463, undefined, t244374, uint32_t(1)); });
(void)({ const Value t244378 = get(G.C_30, NM(1506), SITE(157436)); set(x_97418, NM(158), t244378, SITE(157437)); t244378; });
(void)({ const double t244379 = Jmax(1.0, (0.025 * num(k_97420))); set(x_97418, NM(162), Value(t244379), SITE(157438)); t244379; });
(void)({ const Value t244380 = x_97418; invoke(t244380, NM(159), SITE(157439), nullptr, uint32_t(0)); });
(void)({ const Value t244381 = x_97418; ({ const Value t244382[] = {add(l_97425, Value((0.1 * num(k_97420)))), Value((B12_97426 - (1.09 * num(k_97420))))}; invoke(t244381, NM(166), SITE(157440), t244382, uint32_t(2)); }); });
(void)({ const Value t244383 = x_97418; ({ const Value t244384[] = {add(l_97425, Value(((0.1 + (0.24 * num(n3_97428))) * num(k_97420)))), Value((B12_97426 - ((1.12 + (0.1 * num(n3_97428))) * num(k_97420)))), add(l_97425, Value(((0.1 + (0.42 * num(n3_97428))) * num(k_97420)))), Value((B12_97426 - ((1.09 + (0.24 * num(n3_97428))) * num(k_97420))))}; invoke(t244383, NM(212), SITE(157441), t244384, uint32_t(4)); }); });
(void)({ const Value t244385 = x_97418; invoke(t244385, NM(163), SITE(157442), nullptr, uint32_t(0)); });
(void)({ const Value t244386 = x_97418; invoke(t244386, NM(38), SITE(157443), nullptr, uint32_t(0)); });
(void)({ const Value t244387 = TX(3921); set(x_97418, NM(25), t244387, SITE(157444)); t244387; });
(void)({ const Value t244388 = x_97418; ({ const Value t244389[] = {add(l_97425, Value((0.5 * num(k_97420)))), Value((B12_97426 - (0.955 * num(k_97420)))), Value((0.1 * num(k_97420))), Value((0.055 * num(k_97420)))}; invoke(t244388, NM(44), SITE(157445), t244389, uint32_t(4)); }); });
(void)({ const Value t244390 = TX(14185); set(x_97418, NM(25), t244390, SITE(157446)); t244390; });
(void)({ const Value t244391 = x_97418; invoke(t244391, NM(159), SITE(157447), nullptr, uint32_t(0)); });
(void)({ const Value t244392 = x_97418; ({ const Value t244393[] = {add(l_97425, Value((0.55 * num(k_97420)))), Value((B12_97426 - (0.955 * num(k_97420)))), Value((0.042 * num(k_97420))), Value(M_PI), Value(G.TAU65_4464)}; invoke(t244392, NM(175), SITE(157448), t244393, uint32_t(5)); }); });
(void)({ const Value t244394 = x_97418; invoke(t244394, NM(161), SITE(157449), nullptr, uint32_t(0)); });
(void)({ const Value t244395 = (less(get(t_97419, NM(2317), SITE(157450)), Value(0.0), 1) ? TX(7121) : TX(14186)); set(x_97418, NM(25), t244395, SITE(157451)); t244395; });
(void)({ const Value t244396 = x_97418; invoke(t244396, NM(159), SITE(157452), nullptr, uint32_t(0)); });
(void)({ const Value t244397 = x_97418; ({ const Value t244398[] = {add(l_97425, Value((0.17 * num(k_97420)))), Value((B12_97426 - (0.75 * num(k_97420)))), Value(Jmax(1.0, (0.025 * num(k_97420)))), Value(0.0), Value(G.TAU65_4464)}; invoke(t244397, NM(175), SITE(157453), t244398, uint32_t(5)); }); });
(void)({ const Value t244399 = x_97418; invoke(t244399, NM(161), SITE(157454), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1656), SITE(157455)), NM(2466), SITE(157456)))) {
(void)({ const Value t244400 = self; ({ const Value t244401[] = {x_97418}; invoke(t244400, NM(1973), SITE(157457), t244401, uint32_t(1)); }); });
}
return undefined;
}
// tone3 148048
Value f17237(Value q2_97713, Value a2_97714, Value L3_97689, Value lit6_97693, double hazy2_97697) { Globals& G = *now_; if (missing(a2_97714)) a2_97714 = Value(0.0); 
return ({ const Value t245379[] = {({ const Value t245380[] = {({ const Value t245381[] = {({ const Value t245382 = L3_97689; ({ const Value t245383[] = {q2_97713}; invoke(t245382, NM(267), SITE(158339), t245383, uint32_t(1)); }); }), q2_97713, Value((0.42 * num(lit6_97693)))}; call(G.mixc2_1626, undefined, t245381, uint32_t(3)); }), get(L3_97689, NM(274), SITE(158340)), ({ const Value t245384[] = {add(Value(hazy2_97697), a2_97714)}; call(G.clamp4_220, undefined, t245384, uint32_t(1)); })}; call(G.mixc2_1626, undefined, t245380, uint32_t(3)); })}; call(G.css2_1625, undefined, t245379, uint32_t(1)); });
}
Value w17237(const Call& c) { (void)c; const Value L3_97689 = c.fn->held_()[0]; const Value lit6_97693 = c.fn->held_()[1]; const double hazy2_97697 = num(c.fn->held_()[2]); return Value(f17237(c[0], c[1], L3_97689, lit6_97693, hazy2_97697)); }
// eye4 148776
double f17326(double x_98236, double dir_98232, double way3_98231, Value goes2_98230) { Globals& G = *now_; 
double e_98237 = ((x_98236 * dir_98232) + (way3_98231 * G.EYE5_4490));
return f17325(Value(((((x_98236 * dir_98232) < 22.0) ? Jmin(e_98237, num(get(G.STOP_672, NM(504), SITE(159261)))) : e_98237) * dir_98232)), goes2_98230);
}
// fades 148825
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98261 = c[0]; Value wide4_98262 = c[1]; Value high4_98263 = c[2]; Value t246413 = c[3]; if (t246413.undef()) t246413 = Value(G.WALL5_4497); Value wall4_98264 = t246413; 
return Value((13.8 / ({ double t246417 = ({ double t246416 = ((({ double t246414 = G.C4_4496; (t246414 * (-std::log((1.0 - num(wall4_98264))))); }) * 2.0) / M_PI); (t246416 * ({ double t246415 = (1.0 / num(wide4_98262)); (t246415 + (1.0 / num(high4_98263))); })); }); (t246417 + (G.SPREAD_4498 * Jpow((M_PI / Jmax(20.0, num(len2_98261))), 2.0))); })));
}
// floor 149929
Value w17428(const Call& c) { (void)c;   const Value f3_98634 = c.fn->held_()[0];   
return Value((truthy(get(f3_98634, NM(1966), SITE(161551))) ? 0.797 : 0.715));
}
// partsOf2 150951
Value w17534(const Call& c) { Globals& G = *now_; (void)c;     Value k_99024 = c[0]; 
return ({ const Value t249152 = get(element(G.KITS_90, k_99024), NM(623), SITE(162248)); ({ const Value t249153[] = {Value(function(w17535, "", 2, {}, 2)), Value(0.0)}; invoke(t249152, NM(498), SITE(162249), t249153, uint32_t(2)); }); });
}
// clamp29 152559
Value w17824(const Call& c) { (void)c;     Value x_99305 = c[0]; Value t249364 = c[1]; if (t249364.undef()) t249364 = Value(0.0); Value a2_99306 = t249364; Value t249365 = c[2]; if (t249365.undef()) t249365 = Value(1.0); Value b_99307 = t249365; 
return (less(x_99305, a2_99306, 0) ? a2_99306 : (less(x_99305, b_99307, 1) ? b_99307 : x_99305));
}
// row5 152591
Value w17839(const Call& c) { (void)c;     Value good_99335 = c[0]; Value tired2_99336 = c[1]; Value eng_99337 = c[2]; Value box10_99338 = c[3]; Value clu_99339 = c[4]; Value tur_99340 = c[5]; Value tyre2_99341 = c[6]; Value tier2_99342 = c[7]; Value year_99343 = c[8]; Value kind3_99344 = c[9]; Value own8_99345 = c[10]; Value wear4_99346 = c[11]; Value fd_99347 = c[12]; Value gain2_99348 = c[13]; 
return made(SHAPE(2449), {good_99335, tired2_99336, eng_99337, box10_99338, clu_99339, tur_99340, tyre2_99341, tier2_99342, year_99343, kind3_99344, own8_99345, wear4_99346, fd_99347, gain2_99348});
}
// function 153328
Value w17974(const Call& c) { (void)c;     Value q2_99587 = c[0]; 
return Value(less(get(q2_99587, NM(8), SITE(162955)), Value(2000.0), 0));
}
// function 153435
Value w17996(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99620 = c.fn->held_()[0];  Value id2_99623 = c[0]; 
return ({ const Value t249911 = get(element(G.RIVALS_4663, id2_99623), NM(2053), SITE(163006)); ({ const Value t249912[] = {cls_99620}; invoke(t249911, NM(277), SITE(163007), t249912, uint32_t(1)); }); });
}
// function 153498
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99639 = c[0]; 
return Value((less(get(get(c2_99639, NM(1693), SITE(163030)), NM(12), SITE(163031)), Value(40.0), 1) && equal(get(({ Value t249941 = G.CARS4_4610; element(t249941, get(c2_99639, NM(110), SITE(163032))); }), NM(56), SITE(163033)), TX(2518))));
}
// text 153509
Value w18036(const Call& c) { (void)c;      
return TX(15395);
}
// title 153514
Value w18053(const Call& c) { (void)c;      
return TX(15405);
}
// function 154247
Value w18162(const Call& c) { (void)c;     Value x_99920 = c[0]; 
return Value(!truthy(get(x_99920, NM(1871), SITE(163849))));
}
// function 155756
Value w18380(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100365 = c.fn->held_()[0];  Value x_100374 = c[0]; 
return made(SHAPE(2538), {TX(2518), get(get(x_100374, NM(928), SITE(165558)), NM(110), SITE(165559)), ({ const Value t252751[] = {get(x_100374, NM(928), SITE(165560))}; call(G.coatOf_4689, undefined, t252751, uint32_t(1)); }), ({ const Value t252752[] = {get(get(x_100374, NM(928), SITE(165561)), NM(110), SITE(165562))}; call(G.carName_4616, undefined, t252752, uint32_t(1)); }), glue({({ const Value t252753[] = {get(x_100374, NM(517), SITE(165563))}; call(G.money_4599, undefined, t252753, uint32_t(1)); }), TX(2673), get(({ Value t252754 = G.CARS4_4610; element(t252754, get(get(x_100374, NM(928), SITE(165564)), NM(110), SITE(165565))); }), NM(395), SITE(165566)), TX(2755), (({ Value t252755 = get(x_100374, NM(517), SITE(165568)); less(t252755, get(s2_100365, NM(883), SITE(165569)), 1); }) ? TX(16042) : get(x_100374, NM(100), SITE(165567)))}), listed({({ const Value t252756[] = {({ const Value t252757[] = {get(get(x_100374, NM(928), SITE(165570)), NM(110), SITE(165571))}; call(G.carName_4616, undefined, t252757, uint32_t(1)); }), listed({TX(3627), get(x_100374, NM(49), SITE(165572))})}; call(G.go_4857, undefined, t252756, uint32_t(2)); })})});
}
// word 156105
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100571 = c[0]; 
Value run9_100572 = get(self, NM(336), SITE(166295));
if ((!truthy(run9_100572) || !equal(get(t_100571, NM(1753), SITE(166296)), Value(1.0)))) {
return null;
}
Value d_100573 = (truthy(get(run9_100572, NM(1977), SITE(166298))) ? ({ const Value t253350 = self; ({ const Value t253351[] = {run9_100572}; invoke(t253350, NM(854), SITE(166297), t253351, uint32_t(1)); }); }) : Value(0.0)); bool on13_100574 = ({ Value t253352 = get(t_100571, NM(71), SITE(166299)); less(t253352, Value((-(equal(get(run9_100572, NM(261), SITE(166300)), TX(3329)) ? 0.4 : 0.5))), 3); });
return (on13_100574 ? TX(2811) : (((less(d_100573, Value((-0.6)), 0) && less(get(t_100571, NM(71), SITE(166304)), Value(0.0), 0)) && less(get(t_100571, NM(71), SITE(166305)), d_100573, 3)) ? glue({get(get(run9_100572, NM(1977), SITE(166301)), NM(64), SITE(166302)), TX(16171)}) : (equal(get(run9_100572, NM(261), SITE(166303)), TX(3329)) ? TX(4967) : TX(4968))));
}
// end 157378
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_100923 = c[0]; 
(void)({ const Value t254238 = get(self, NM(135), SITE(167226)); ({ const Value t254239[] = {listed({get(self, NM(122), SITE(167227)), get(self, NM(7), SITE(167228)), TX(61), made(SHAPE(2569), {get(self, NM(114), SITE(167229)), gone2_100923})})}; invoke(t254238, NM(2), SITE(167230), t254239, uint32_t(1)); }); });
return self;
}
// host 157411
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4948;
}
// function 157440
Value w18646(const Call& c) { (void)c;   const Value x_100942 = c.fn->held_()[0]; const Value d_100943 = c.fn->held_()[1];  Value p_100944 = c[0]; 
return ({ const Value t254258 = p_100944; ({ const Value t254259[] = {Value((num(x_100942) - (num(d_100943) * 0.78))), Value(0.0), Value(function(w18647, "", 1, {}, 2)), Value(0.0), d_100943, Value(1.0)}; invoke(t254258, NM(431), SITE(167249), t254259, uint32_t(6)); }); });
}
// function 157475
Value w18652(const Call& c) { (void)c;   const Value x_100954 = c.fn->held_()[0]; const Value pull2_100956 = c.fn->held_()[1];  Value p_100957 = c[0]; 
(void)({ const Value t254268 = p_100957; ({ const Value t254269[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254268, NM(315), SITE(167253), t254269, uint32_t(3)); }); });
for (Walk t254270(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254270.next();) { const Value t254271 = listOf(t254270.now()); Value a2_100958 = element(t254271, 0.0); Value r_100959 = element(t254271, 1.0);
(void)({ const Value t254272 = p_100957; ({ const Value t254273[] = {({ Value t254274 = add(x_100954, a2_100958); add(t254274, Value((0.012 * num(pull2_100956)))); }), Value(0.0), Value(function(w18653, "", 1, {}, 2)), add(r_100959, Value((0.05 * num(pull2_100956))))}; invoke(t254272, NM(431), SITE(167254), t254273, uint32_t(4)); }); });
}
return undefined;
}
// bl 158214
Value f18720(Value q2_101153, double a2_101147, double R3_101148, Value p_101150) { Globals& G = *now_; 
double u_101154 = std::cos(num(add(Value(a2_101147), q2_101153))); double v_101155 = std::sin(num(add(Value(a2_101147), q2_101153))); double y_101156 = (v_101155 * 0.05); double e_101157 = (u_101154 * R3_101148); double th2_101158 = (0.035 + (0.03 * std::fabs(v_101155)));
(void)({ const Value t254850 = p_101150; ({ const Value t254851[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_101157 * 0.3)), Value(((y_101156 * 0.3) + (th2_101158 * 1.25)))}), listed({Value((e_101157 * 0.8)), Value(((y_101156 * 0.8) + th2_101158))}), listed({Value(e_101157), Value((y_101156 + (th2_101158 * 0.4)))}), listed({Value(e_101157), Value((y_101156 - (th2_101158 * 0.4)))}), listed({Value((e_101157 * 0.8)), Value(((y_101156 * 0.8) - th2_101158))}), listed({Value((e_101157 * 0.3)), Value(((y_101156 * 0.3) - (th2_101158 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_101155 > 0.0) ? TX(16340) : TX(16341))}; invoke(t254850, NM(221), SITE(167614), t254851, uint32_t(2)); }); });
(void)({ const Value t254852 = p_101150; ({ const Value t254853[] = {listed({listed({Value((e_101157 * 0.12)), Value((y_101156 * 0.1))}), listed({Value((e_101157 * 0.78)), Value((y_101156 * 0.78))})}), TX(16342), Value(0.008)}; invoke(t254852, NM(183), SITE(167615), t254853, uint32_t(3)); }); });
(void)({ const Value t254854 = p_101150; ({ const Value t254855[] = {listed({listed({Value((e_101157 * 0.86)), Value(((y_101156 * 0.86) + (th2_101158 * 0.8)))}), listed({Value(e_101157), Value((y_101156 + (th2_101158 * 0.4)))}), listed({Value(e_101157), Value((y_101156 - (th2_101158 * 0.4)))}), listed({Value((e_101157 * 0.86)), Value(((y_101156 * 0.86) - (th2_101158 * 0.8)))})}), G.BRASS_4957}; invoke(t254854, NM(221), SITE(167616), t254855, uint32_t(2)); }); });
return undefined;
}
// function 158479
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101285 = c[0]; 
return ({ const Value t255095[] = {p2_101285, made(SHAPE(570), {TX(4066)})}; call(G.mug_1529, undefined, t255095, uint32_t(2)); });
}
// OWNED 158622
Value w18816(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5046;
}
// function 158710
Value w18860(const Call& c) { (void)c;   const Value d_101389 = c.fn->held_()[0];  Value q2_101396 = c[0]; 
return Value((num(q2_101396) * (0.2 + (0.8 * num(d_101389)))));
}
// function 159826
Value w18955(const Call& c) { (void)c;   const double u_101648 = num(c.fn->held_()[0]);  Value p2_101652 = c[0]; 
(void)({ const Value t256199 = p2_101652; ({ const Value t256200[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4266)}; invoke(t256199, NM(221), SITE(168629), t256200, uint32_t(2)); }); });
(void)({ const Value t256201 = p2_101652; ({ const Value t256202[] = {TX(16502), Value(0.0), Value(0.03), Value(0.03), TX(4061)}; invoke(t256201, NM(122), SITE(168630), t256202, uint32_t(5)); }); });
if ((u_101648 < 0.15)) {
(void)({ const Value t256203 = p2_101652; ({ const Value t256204[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101648 * 0.2))), Value(0.0), Value(M_PI), TX(16503), Value(0.005)}; invoke(t256203, NM(175), SITE(168631), t256204, uint32_t(7)); }); });
}
return undefined;
}
// function 160569
Value w19085(const Call& c) { (void)c;     Value p3_101989 = c[0]; 
(void)({ const Value t257218 = p3_101989; ({ const Value t257219[] = {TX(16619), TX(4232)}; invoke(t257218, NM(217), SITE(169310), t257219, uint32_t(2)); }); });
(void)({ const Value t257220 = p3_101989; ({ const Value t257221[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16620), Value(0.0)}; invoke(t257220, NM(216), SITE(169311), t257221, uint32_t(6)); }); });
(void)({ const Value t257222 = p3_101989; ({ const Value t257223[] = {TX(16621), TX(4232)}; invoke(t257222, NM(217), SITE(169312), t257223, uint32_t(2)); }); });
(void)({ const Value t257224 = p3_101989; ({ const Value t257225[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257224, NM(112), SITE(169313), t257225, uint32_t(5)); }); });
return undefined;
}
// play 160696
Value w19125(const Call& c) { (void)c;   const Value d_102094 = c.fn->held_()[0];  Value c2_102095 = c[0]; 
return f5666(c2_102095, d_102094);
}
// function 160877
Value w19144(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102135 = c[0]; 
(void)({ const Value t257550 = p3_102135; ({ const Value t257551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257550, NM(183), SITE(169492), t257551, uint32_t(3)); }); });
(void)({ const Value t257552 = p3_102135; ({ const Value t257553[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257552, NM(183), SITE(169493), t257553, uint32_t(3)); }); });
(void)({ const Value t257554 = p3_102135; ({ const Value t257555[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257554, NM(126), SITE(169494), t257555, uint32_t(6)); }); });
(void)({ const Value t257556 = p3_102135; ({ const Value t257557[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16534), G.INK13_5082, Value(0.012)}; invoke(t257556, NM(126), SITE(169495), t257557, uint32_t(7)); }); });
(void)({ const Value t257558 = p3_102135; ({ const Value t257559[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5896)}; invoke(t257558, NM(122), SITE(169496), t257559, uint32_t(5)); }); });
return undefined;
}
// at 162255
Value w19223(const Call& c) { (void)c;   const Value w_102350 = c.fn->held_()[0];  Value t_102351 = c[0]; 
return made(SHAPE(2579), {({ const Value t257885 = w_102350; ({ const Value t257886[] = {t_102351}; invoke(t257885, NM(53), SITE(169724), t257886, uint32_t(1)); }); })});
}
// function 162393
Value w19263(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102459 = c.fn->held_()[0]; const Value x_102473 = c.fn->held_()[1]; const Value r_102460 = c.fn->held_()[2]; const Value c2_102457 = c.fn->held_()[3];  Value p2_102475 = c[0]; 
return ({ const Value t258203[] = {p2_102475, get(G16_102459, NM(110), SITE(169987)), get(G16_102459, NM(539), SITE(169988)), Value(((-num(x_102473)) / num(r_102460))), get(c2_102457, NM(1019), SITE(169989))}; call(G.wheel3_1501, undefined, t258203, uint32_t(5)); });
}
// function 162966
Value w19360(const Call& c) { (void)c;   const Value k_102709 = c.fn->held_()[0];  Value q2_102711 = c[0]; 
return ({ const bool t258852 = equal(q2_102711, k_102709); t258852 ? Value(t258852) : ({ const Value t258851 = ({ const Value t258845 = q2_102711; ({ const Value t258846[] = {k_102709}; invoke(t258845, NM(354), SITE(170532), t258846, uint32_t(1)); }); }); !truthy(t258851) ? t258851 : ({ const Value t258847 = regex(TX(14096), ""); ({ const Value t258848[] = {({ const Value t258849 = q2_102711; ({ const Value t258850[] = {lengthOf(k_102709, SITE(170533))}; invoke(t258849, NM(211), SITE(170534), t258850, uint32_t(1)); }); })}; invoke(t258847, NM(210), SITE(170535), t258848, uint32_t(1)); }); }); }); });
}
// save 163940
Value w19514(const Call& c) { (void)c;   const Value app_103178 = c.fn->held_()[0];  Value m3_103181 = c[0]; 
return ({ const Value t260580 = get(app_103178, NM(1516), SITE(172253)); ({ const Value t260581[] = {TX(1136), m3_103181}; invoke(t260580, NM(179), SITE(172254), t260581, uint32_t(2)); }); });
}
// props 164245
Value w19579(const Call& c) { (void)c;     Value q2_103335 = c[0]; Value c2_103336 = c[1]; Value t_103337 = c[2]; Value kick_103338 = c[3]; 
return made(SHAPE(2679), {({ Arr* t261008 = array(2); t261008->push(Value(function(w19580, "", 1, {q2_103335, c2_103336, t_103337}, 2))); spread(t261008, (truthy(get(q2_103335, NM(524), SITE(172653))) ? listed({Value(function(w19581, "", 1, {c2_103336, t_103337, kick_103338}, 2))}) : Value(array()))); Value{t261008}; }), (truthy(get(q2_103335, NM(1831), SITE(172655))) ? listed({Value(function(w19584, "", 1, {c2_103336}, 2))}) : (truthy(get(q2_103335, NM(2265), SITE(172654))) ? listed({Value(function(w19585, "", 1, {c2_103336, t_103337, kick_103338}, 2))}) : Value(array()))), (truthy(get(q2_103335, NM(3990), SITE(172665))) ? listed({made(SHAPE(1007), {TX(4422), (truthy(get(get(get(c2_103336, NM(630), SITE(172662)), NM(53), SITE(172663)), NM(2230), SITE(172664))) ? add(get(get(get(get(c2_103336, NM(630), SITE(172656)), NM(53), SITE(172657)), NM(2230), SITE(172658)), NM(7), SITE(172659)), Value(0.42)) : get(get(c2_103336, NM(630), SITE(172660)), NM(126), SITE(172661))), Value(1.0), ((Jmod(num(t_103337), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103337), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 164322
Value w19598(const Call& c) { (void)c;     Value p2_103387 = c[0]; 
{ double n3_103388 = 0.0;
for (; (n3_103388 < 3.0); (n3_103388 = (n3_103388 + 1.0))) {
(void)({ const Value t261071 = p2_103387; ({ const Value t261072[] = {Value(0.0), Value((n3_103388 * 0.012)), Value(function(w19599, "", 1, {}, 2)), Value((0.1 * (n3_103388 - 1.0)))}; invoke(t261071, NM(431), SITE(172715), t261072, uint32_t(4)); }); });
} }
(void)({ const Value t261073 = p2_103387; ({ const Value t261074[] = {Value(0.0), Value(0.05), Value(0.016), TX(16798), Value(0.0)}; invoke(t261073, NM(112), SITE(172716), t261074, uint32_t(5)); }); });
return undefined;
}
// live 165155
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value p_103754 = c[0]; Value c2_103755 = c[1]; 
const Value t261958 = c2_103755; needObject(t261958); Value t_103756 = get(t261958, NM(122), SITE(173263)); Value T4_103757 = get(t261958, NM(828), SITE(173264)); Value L3_103758 = ({ const Value t261959 = G.barn_5316; ({ const Value t261960[] = {c2_103755}; invoke(t261959, NM(271), SITE(173265), t261960, uint32_t(1)); }); }); Value car3_103759 = ({ const Value t261962 = c2_103755; Value t261961 = get(t261962, NM(928), SITE(173266)); if (!truthy(t261961)) { t261961 = ({ const Value t261963 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); ({ const Value t261964[] = {get(get(get(c2_103755, NM(217), SITE(173268)), NM(2018), SITE(173269)), NM(110), SITE(173270)), get(get(get(c2_103755, NM(217), SITE(173271)), NM(2018), SITE(173272)), NM(1019), SITE(173273)), ({ const Value t261970 = ({ Value t261966; t261966 = ({ const Value t261967 = get(c2_103755, NM(217), SITE(173274)); const Value t261968 = get(t261967, NM(3414), SITE(173275)); if (t261968.none()) goto L261965; ({ const Value t261969[] = {get(get(get(c2_103755, NM(217), SITE(173276)), NM(2018), SITE(173277)), NM(110), SITE(173278))}; call(t261968, t261967, t261969, uint32_t(1)); }); }); L261965: t261966; }); truthy(t261970) ? t261970 : Value(object()); })}; invoke(t261963, NM(179), SITE(173279), t261964, uint32_t(3)); }); }); set(t261962, NM(928), t261961, SITE(173267)); } t261961; }); double u_103760 = Jpow(num(({ const Value t261971[] = {t_103756, Value((G.PULL_5304 + 0.1)), Value((G.PULL_5304 + 1.35))}; call(G.st_5283, undefined, t261971, uint32_t(3)); })), 1.25); Value run9_103761 = get(c2_103755, NM(336), SITE(173280)); Value turn5_103762 = get(c2_103755, NM(3992), SITE(173281)); double jolt_103763 = (truthy(turn5_103762) ? ({ double t261972 = (std::sin((num(T4_103757) * 46.0)) * 0.006); (t261972 + (std::sin((num(T4_103757) * 31.0)) * 0.004)); }) : (truthy(run9_103761) ? ({ double t261974 = (std::sin((num(T4_103757) * 83.0)) * 0.0022); (t261974 * (1.0 + (2.5 * std::exp(((-num(({ const Value t261973 = get(c2_103755, NM(2131), SITE(173282)); truthy(t261973) ? t261973 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t261975 = p_103754; ({ const Value t261976[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261977 = G.D1_5309; (t261977 - G.D0_5308); })), Value((({ double t261978 = G.DH_5310; (t261978 - G.FLOOR2_5311); }) + 0.0)), Value(function(w19712, "", 1, {t_103756, Value(jolt_103763), car3_103759, c2_103755, Value(u_103760), T4_103757, L3_103758}, 2))}; invoke(t261975, NM(290), SITE(173283), t261976, uint32_t(5)); }); });
(void)({ const Value t261979[] = {p_103754, c2_103755, Value(true)}; call(G.hens_5315, undefined, t261979, uint32_t(3)); });
return undefined;
}
// function 165220
Value w19720(const Call& c) { (void)c;   const Value t_103781 = c.fn->held_()[0]; const Value ex_103785 = c.fn->held_()[1]; const Value p_103778 = c.fn->held_()[2];  const Value t262070 = listOf(c[0]); Value b_103811 = element(t262070, 0.0); Value d_103812 = element(t262070, 1.0); Value i_103813 = c[1]; 
{ double n3_103814 = 0.0;
for (; (n3_103814 < 7.0); (n3_103814 = (n3_103814 + 1.0))) {
(void)({ Value t262074 = ({ Value t262072 = add(b_103811, Value(0.12)); add(t262072, Value(((n3_103814 * num(d_103812)) / 7.0))); }); double t262075 = ({ double t262073 = n3_103814; (t262073 + (num(i_103813) * 9.0)); }); f19718(t262074, t262075, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103781, ex_103785, p_103778); });
} }
return undefined;
}
// lamps 165310
Value w19739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103876 = c[0]; 
Value l_103877 = ({ const Value t262216 = G.lot3_5320; ({ const Value t262217[] = {c2_103876}; invoke(t262216, NM(798), SITE(173415), t262217, uint32_t(1)); }); }); Value P14_103878 = ({ const Value t262218 = G.lot3_5320; ({ const Value t262219[] = {l_103877}; invoke(t262218, NM(879), SITE(173416), t262219, uint32_t(1)); }); }); Value X_103879 = ({ const Value t262220 = G.lot3_5320; ({ const Value t262221[] = {l_103877}; invoke(t262220, NM(379), SITE(173417), t262221, uint32_t(1)); }); }); Value G16_103880 = ({ const Value t262222 = G.lot3_5320; ({ const Value t262223[] = {c2_103876}; invoke(t262222, NM(204), SITE(173418), t262223, uint32_t(1)); }); });
return ({ Arr* t262224 = array(2); spread(t262224, ({ const Value t262225 = P14_103878; ({ const Value t262226[] = {Value(function(w19740, "", 2, {c2_103876}, 2))}; invoke(t262225, NM(472), SITE(173419), t262226, uint32_t(1)); }); })); t262224->push(listed({X_103879, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103880)))})); Value{t262224}; });
}
// function 167079
Value w19962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104769 = c.fn->held_()[0]; const double f3_104773 = num(c.fn->held_()[1]); const double g_104774 = num(c.fn->held_()[2]); const Value y02_104770 = c.fn->held_()[3]; const Value w_104771 = c.fn->held_()[4]; const Value h4_104772 = c.fn->held_()[5];  Value p2_104776 = c[0]; 
(void)({ const Value t264733 = p2_104776; ({ const Value t264734[] = {Value((((num(a2_104769) - f3_104773) - g_104774) + 0.006)), Value((((num(y02_104770) - f3_104773) - g_104774) - 0.008)), add(w_104771, Value((2.0 * (f3_104773 + g_104774)))), add(h4_104772, Value((2.0 * (f3_104773 + g_104774)))), TX(17230), Value(0.0)}; invoke(t264733, NM(126), SITE(175444), t264734, uint32_t(6)); }); });
(void)({ const Value t264735 = p2_104776; ({ const Value t264736[] = {Value(((num(a2_104769) - f3_104773) - g_104774)), Value((num(y02_104770) - f3_104773)), add(w_104771, Value((2.0 * (f3_104773 + g_104774)))), add(add(h4_104772, Value((2.0 * f3_104773))), Value(g_104774)), TX(17049), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264735, NM(126), SITE(175445), t264736, uint32_t(8)); }); });
(void)({ const Value t264737 = p2_104776; ({ const Value t264738[] = {Value((num(a2_104769) - g_104774)), Value((num(y02_104770) - g_104774)), add(w_104771, Value((2.0 * g_104774))), add(h4_104772, Value((2.0 * g_104774))), TX(17050), G.INK19_5386, Value(0.0), Value(0.002)}; invoke(t264737, NM(126), SITE(175446), t264738, uint32_t(8)); }); });
(void)({ const Value t264739 = p2_104776; ({ const Value t264740[] = {Value((num(a2_104769) - g_104774)), add(add(y02_104770, h4_104772), Value((g_104774 * 0.6))), add(w_104771, Value((2.0 * g_104774))), Value((g_104774 * 0.4)), TX(17053), Value(0.0)}; invoke(t264739, NM(126), SITE(175447), t264740, uint32_t(6)); }); });
(void)({ const Value t264741 = p2_104776; ({ const Value t264742[] = {add(add(a2_104769, w_104771), Value((g_104774 * 0.25))), add(y02_104770, Value((num(h4_104772) * 0.46))), Value((g_104774 * 0.5)), Value(0.03), TX(16987), G.INK19_5386, Value(0.0), Value(0.0014)}; invoke(t264741, NM(126), SITE(175448), t264742, uint32_t(8)); }); });
(void)({ const Value t264743 = p2_104776; ({ const Value t264744[] = {add(add(a2_104769, w_104771), Value((g_104774 * 0.3))), Value((num(add(y02_104770, Value((num(h4_104772) * 0.46)))) - 0.045)), Value((g_104774 * 0.36)), Value(0.055), TX(1559), G.INK19_5386, Value(0.003), Value(0.0014)}; invoke(t264743, NM(126), SITE(175449), t264744, uint32_t(8)); }); });
(void)({ const Value t264745 = p2_104776; ({ const Value t264746[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17193), Value(0.0)}; invoke(t264745, NM(126), SITE(175450), t264746, uint32_t(6)); }); });
(void)({ const Value t264747 = self; ({ const Value t264748[] = {p2_104776}; invoke(t264747, NM(1709), SITE(175451), t264748, uint32_t(1)); }); });
(void)({ const Value t264749 = self; ({ const Value t264750[] = {p2_104776}; invoke(t264749, NM(4002), SITE(175452), t264750, uint32_t(1)); }); });
(void)({ const Value t264751 = p2_104776; ({ const Value t264752[] = {element(G.NAIL_5395, 0.0), element(G.NAIL_5395, 1.0), Value(0.005), TX(6992), G.INK19_5386, Value(0.0014)}; invoke(t264751, NM(112), SITE(175453), t264752, uint32_t(6)); }); });
(void)({ const Value t264753 = p2_104776; ({ const Value t264754[] = {Value((((num(a2_104769) - f3_104773) - g_104774) - 0.012)), Value((((num(y02_104770) - f3_104773) - g_104774) - 0.006)), add(add(w_104771, Value((2.0 * (f3_104773 + g_104774)))), Value(0.024)), Value(0.02), TX(17052), G.INK19_5386, Value(0.002), Value(0.0018)}; invoke(t264753, NM(126), SITE(175454), t264754, uint32_t(8)); }); });
(void)({ const Value t264755 = p2_104776; ({ const Value t264756[] = {Value(0.66), Value(0.0), Value(function(w19963, "", 1, {}, 2))}; invoke(t264755, NM(431), SITE(175455), t264756, uint32_t(3)); }); });
return undefined;
}
// draw 167292
Value w19990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175636)))) {
(void)({ const Value t265083 = self; invoke(t265083, NM(4001), SITE(175637), nullptr, uint32_t(0)); });
}
const Value t265084 = self; needObject(t265084); Value x_104940 = get(t265084, NM(7), SITE(175638)); Value k_104941 = get(t265084, NM(135), SITE(175639)); Value P14_104942 = get(t265084, NM(630), SITE(175640)); Value t_104943 = get(t265084, NM(122), SITE(175641)); Value p_104944 = ({ const Value t265085[] = {x_104940, k_104941}; construct(G.Pen7_5384, t265085, uint32_t(2)); }); Value live3_104945 = get(self, NM(921), SITE(175642)); Value arm3_104946 = (truthy(live3_104945) ? ({ const Value t265086 = self; invoke(t265086, NM(997), SITE(175643), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265087 = true; set(p_104944, NM(830), Value(t265087), SITE(175644)); t265087; });
(void)({ const Value t265088 = x_104940; ({ const Value t265089[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265088, NM(1037), SITE(175645), t265089, uint32_t(6)); }); });
(void)({ const Value t265090 = TX(97); set(x_104940, NM(220), t265090, SITE(175646)); t265090; });
(void)({ const Value t265091 = self; ({ const Value t265092[] = {x_104940}; invoke(t265091, NM(1276), SITE(175647), t265092, uint32_t(1)); }); });
(void)({ const Value t265093 = x_104940; ({ const Value t265094[] = {get(self, NM(88), SITE(175648)), Value(0.0), Value(0.0)}; invoke(t265093, NM(46), SITE(175649), t265094, uint32_t(3)); }); });
(void)({ const Value t265095 = p_104944; ({ const Value t265096[] = {Value(0.0), get(self, NM(224), SITE(175650)), Value(function(w19991, "", 1, {P14_104942, live3_104945, t_104943, arm3_104946, self}, 2))}; invoke(t265095, NM(53), SITE(175651), t265096, uint32_t(3)); }); });
(void)({ const Value t265097 = TX(1868); set(x_104940, NM(220), t265097, SITE(175652)); t265097; });
(void)({ const Value t265098 = x_104940; ({ const Value t265099[] = {get(self, NM(271), SITE(175653)), Value(0.0), Value(0.0)}; invoke(t265098, NM(46), SITE(175654), t265099, uint32_t(3)); }); });
(void)({ const Value t265100 = TX(97); set(x_104940, NM(220), t265100, SITE(175655)); t265100; });
return undefined;
}
// ptip 167923
Value w20086(const Call& c) { (void)c;     Value q2_105290 = c[0]; 
return made(SHAPE(2732), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4498), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4396), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4396), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20087, "back", 3, {}, 2)), Value(function(w20088, "live", 2, {}, 2))});
}
// phorn 168054
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105343 = c[0]; 
return (truthy(get(q2_105343, NM(2063), SITE(176080))) ? made(SHAPE(2732), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6704), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20103, "back", 1, {}, 2)), Value(function(w20104, "live", 2, {}, 2))}) : made(SHAPE(2735), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14103), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14104), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14105), Value((-7.0)), Value(0.6)})}), Value(function(w20106, "back", 3, {}, 2)), Value(function(w20107, "live", 2, {}, 2))}));
}
// function 168333
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105459 = c[0]; 
(void)({ const Value t266429 = p2_105459; ({ const Value t266430[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266429, NM(315), SITE(176202), t266430, uint32_t(3)); }); });
for (Walk t266431(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266431.next();) { const Value t266432 = listOf(t266431.now()); Value a2_105460 = element(t266432, 0.0); Value b_105461 = element(t266432, 1.0);
(void)({ const Value t266433 = p2_105459; ({ const Value t266434[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105460, b_105461})}), TX(1636), Value(0.03)}; invoke(t266433, NM(255), SITE(176203), t266434, uint32_t(3)); }); });
}
(void)({ const Value t266435 = p2_105459; ({ const Value t266436[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4473), G.INK20_5408, Value(0.02)}; invoke(t266435, NM(126), SITE(176204), t266436, uint32_t(7)); }); });
(void)({ const Value t266437 = p2_105459; ({ const Value t266438[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266437, NM(112), SITE(176205), t266438, uint32_t(4)); }); });
(void)({ const Value t266439 = p2_105459; ({ const Value t266440[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266439, NM(112), SITE(176206), t266440, uint32_t(4)); }); });
(void)({ const Value t266441 = p2_105459; ({ const Value t266442[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266441, NM(112), SITE(176207), t266442, uint32_t(5)); }); });
(void)({ const Value t266443 = p2_105459; ({ const Value t266444[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266443, NM(112), SITE(176208), t266444, uint32_t(5)); }); });
(void)({ const Value t266445 = p2_105459; ({ const Value t266446[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5565)}; invoke(t266445, NM(126), SITE(176209), t266446, uint32_t(5)); }); });
(void)({ const Value t266447 = p2_105459; ({ const Value t266448[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5173)}; invoke(t266447, NM(126), SITE(176210), t266448, uint32_t(5)); }); });
return undefined;
}
// function 168408
Value w20164(const Call& c) { (void)c;     Value p2_105496 = c[0]; 
(void)({ const Value t266530 = p2_105496; ({ const Value t266531[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266530, NM(315), SITE(176231), t266531, uint32_t(3)); }); });
for (Walk t266532(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266532.next();) { Value a2_105497 = t266532.now();
(void)({ const Value t266533 = p2_105496; ({ const Value t266534[] = {Value((num(a2_105497) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17451)}; invoke(t266533, NM(126), SITE(176232), t266534, uint32_t(5)); }); });
}
(void)({ const Value t266535 = p2_105496; ({ const Value t266536[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16589)}; invoke(t266535, NM(126), SITE(176233), t266536, uint32_t(5)); }); });
(void)({ const Value t266537 = p2_105496; ({ const Value t266538[] = {Value(0.0), Value(0.13), Value(function(w20165, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266537, NM(431), SITE(176234), t266538, uint32_t(5)); }); });
return undefined;
}
// function 168616
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105577 = c[0]; 
(void)({ const Value t266799 = p2_105577; ({ const Value t266800[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t266799, NM(315), SITE(176331), t266800, uint32_t(4)); }); });
(void)({ const Value t266801 = p2_105577; ({ const Value t266802[] = {Value(0.0), Value(0.0), Value(0.058), TX(4066), G.INK20_5408, Value(0.004)}; invoke(t266801, NM(112), SITE(176332), t266802, uint32_t(6)); }); });
(void)({ const Value t266803 = p2_105577; ({ const Value t266804[] = {Value(0.0), Value(0.0), Value(0.047), TX(17481), G.INK20_5408, Value(0.002)}; invoke(t266803, NM(112), SITE(176333), t266804, uint32_t(6)); }); });
(void)({ const Value t266805 = p2_105577; ({ const Value t266806[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4066), Value(0.013)}; invoke(t266805, NM(175), SITE(176334), t266806, uint32_t(7)); }); });
(void)({ const Value t266807 = p2_105577; ({ const Value t266808[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17482), Value(0.004)}; invoke(t266807, NM(175), SITE(176335), t266808, uint32_t(7)); }); });
return undefined;
}
// towerin 169682
Value w20351(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5502;
}
// inspect 170079
Value w20422(const Call& c) { (void)c;     Value q2_106231 = c[0]; 
return made(SHAPE(2786), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4401), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4401), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4401), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4401), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17794), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20423, "back", 3, {q2_106231}, 2)), Value(function(w20424, "live", 3, {}, 2))});
}
// function 170428
Value w20474(const Call& c) { (void)c;   const Value t_106397 = c.fn->held_()[0];  Value p2_106402 = c[0]; 
return ({ const Value t268975 = p2_106402; ({ const Value t268976[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2822), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106397) * 40.0))})}; invoke(t268975, NM(928), SITE(177400), t268976, uint32_t(5)); }); });
}
// waltnear 170789
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106649 = c[0]; 
return ({ const Value t269593[] = {Value(1.8), Value(0.0), Value(function(w20554, "", 3, {}, 2)), made(SHAPE(2830), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4397), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3930), Value((-20.0)), Value(0.5)})}), Value(function(w20555, "live", 3, {}, 2)), Value(function(w20560, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269593, uint32_t(4)); });
}
// menu 170883
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106720 = c[0]; 
return ({ const Value t269747[] = {Value(0.84), Value(0.0), Value(function(w20578, "", 4, {}, 2)), made(SHAPE(2819), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4396), Value((-12.0)), Value(0.7)})}), Value(function(w20581, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269747, uint32_t(4)); });
}
// function 170885
Value w20579(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_106724 = c.fn->held_()[0];  Value p2_106725 = c[0]; 
(void)({ const Value t269751 = p2_106725; ({ const Value t269752[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17557), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269751, NM(126), SITE(177766), t269752, uint32_t(8)); }); });
if (equal(get(q3_106724, NM(917), SITE(177767)), TX(2776))) {
{
(void)({ const Value t269753 = p2_106725; ({ const Value t269754[] = {TX(17985), Value(0.0), Value(0.15), Value(0.044), TX(3816)}; invoke(t269753, NM(122), SITE(177768), t269754, uint32_t(5)); }); });
for (Walk t269755(listed({listed({Value(0.0), TX(17986)}), listed({Value(1.0), TX(17987)}), listed({Value(2.0), TX(17988)}), listed({Value(3.0), TX(17682)})})); t269755.next();) { const Value t269756 = listOf(t269755.now()); Value i_106726 = element(t269756, 0.0); Value s2_106727 = element(t269756, 1.0);
{
(void)({ const Value t269757 = p2_106725; ({ const Value t269758[] = {s2_106727, Value((-0.13)), Value((0.09 - (num(i_106726) * 0.05))), Value(0.03), TX(17167), TX(12)}; invoke(t269757, NM(122), SITE(177769), t269758, uint32_t(6)); }); });
(void)({ const Value t269759 = p2_106725; ({ const Value t269760[] = {TX(17989), Value(0.13), Value((0.09 - (num(i_106726) * 0.05))), Value(0.03), TX(17167), TX(9)}; invoke(t269759, NM(122), SITE(177770), t269760, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t269761 = p2_106725; ({ const Value t269762[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17167), Value(0.003)}; invoke(t269761, NM(183), SITE(177771), t269762, uint32_t(3)); }); });
(void)({ const Value t269763 = p2_106725; ({ const Value t269764[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17167), Value(0.003)}; invoke(t269763, NM(183), SITE(177772), t269764, uint32_t(3)); }); });
for (Walk t269765(listed({listed({Value((-0.02)), TX(17659), TX(17167)}), listed({Value(0.09), TX(17990), TX(3816)})})); t269765.next();) { const Value t269766 = listOf(t269765.now()); Value a2_106728 = element(t269766, 0.0); Value s2_106729 = element(t269766, 1.0); Value c2_106730 = element(t269766, 2.0);
{
(void)({ const Value t269767 = p2_106725; ({ const Value t269768[] = {listed({listed({a2_106728, Value(0.06)}), listed({a2_106728, Value((-0.09))})}), c2_106730, Value(0.004)}; invoke(t269767, NM(183), SITE(177773), t269768, uint32_t(3)); }); });
(void)({ const Value t269769[] = {p2_106725, s2_106729, Value((num(a2_106728) - 0.022)), Value(0.075), Value(0.026), c2_106730}; call(G.hand5_5507, undefined, t269769, uint32_t(6)); });
}
}
(void)({ const Value t269770 = p2_106725; ({ const Value t269771[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3816), Value(0.0025)}; invoke(t269770, NM(183), SITE(177774), t269771, uint32_t(3)); }); });
(void)({ const Value t269772 = p2_106725; ({ const Value t269773[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3816), Value(0.0025)}; invoke(t269772, NM(183), SITE(177775), t269773, uint32_t(3)); }); });
(void)({ const Value t269774[] = {p2_106725, TX(17991), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17629)}; call(G.hand5_5507, undefined, t269774, uint32_t(6)); });
(void)({ const Value t269775[] = {p2_106725, TX(17992), Value(0.03), Value((-0.13)), Value(0.026), TX(17629)}; call(G.hand5_5507, undefined, t269775, uint32_t(6)); });
(void)({ const Value t269776 = p2_106725; ({ const Value t269777[] = {Value((-0.09)), Value(0.13), Value(function(w20580, "", 1, {}, 2))}; invoke(t269776, NM(431), SITE(177776), t269777, uint32_t(3)); }); });
if (equal(get(q3_106724, NM(917), SITE(177777)), TX(2957))) {
{
(void)({ const Value t269778 = p2_106725; ({ const Value t269779[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17629), Value(0.003)}; invoke(t269778, NM(175), SITE(177778), t269779, uint32_t(7)); }); });
{ double i_106732 = 0.0;
for (; (i_106732 < 5.0); (i_106732 = (i_106732 + 1.0))) {
(void)({ const Value t269781 = p2_106725; ({ const Value t269782[] = {listed({listed({Value((0.04 + (i_106732 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_106732 * 0.024))), Value(0.105)})}), TX(17629), Value(0.0025)}; invoke(t269781, NM(183), SITE(177779), t269782, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106724, NM(917), SITE(177780)), TX(2956))) {
{
(void)({ const Value t269783 = p2_106725; ({ const Value t269784[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17641), Value(0.003)}; invoke(t269783, NM(112), SITE(177781), t269784, uint32_t(6)); }); });
{ double i_106733 = 0.0;
for (; (i_106733 < 8.0); (i_106733 = (i_106733 + 1.0))) {
(void)({ const Value t269786 = p2_106725; ({ const Value t269787[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t269788[] = {Value((i_106733 * 0.785))}; call(G.cos10_5467, undefined, t269788, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t269789[] = {Value((i_106733 * 0.785))}; call(G.sin11_5466, undefined, t269789, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t269790[] = {Value((i_106733 * 0.785))}; call(G.cos10_5467, undefined, t269790, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t269791[] = {Value((i_106733 * 0.785))}; call(G.sin11_5466, undefined, t269791, uint32_t(1)); })))))})}), TX(17641), Value(0.003)}; invoke(t269786, NM(183), SITE(177782), t269787, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_106724, NM(917), SITE(177783)), TX(2397))) {
{
(void)({ const Value t269792[] = {p2_106725, TX(14768), Value(0.03), Value(0.14), Value(0.034), TX(17641)}; call(G.hand5_5507, undefined, t269792, uint32_t(6)); });
(void)({ const Value t269793 = p2_106725; ({ const Value t269794[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17641), Value(0.003)}; invoke(t269793, NM(183), SITE(177784), t269794, uint32_t(3)); }); });
}
}
return undefined;
}
// race 171945
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107135 = f5121(get(self, NM(77), SITE(179077)));
if (!truthy(run9_107135)) {
return undefined;
}
(void)({ const Value t271250 = self; invoke(t271250, NM(2098), SITE(179078), nullptr, uint32_t(0)); });
(void)({ const Value t271251 = listed({TX(2885)}); set(self, NM(53), t271251, SITE(179079)); t271251; });
(void)({ const Value t271252 = get(self, NM(3520), SITE(179080)); ({ const Value t271253[] = {run9_107135, made(SHAPE(2867), {Value(function(w20752, "began", 0, {self}, 2)), Value(function(w20753, "done", 1, {self}, 2))})}; invoke(t271252, NM(1781), SITE(179081), t271253, uint32_t(2)); }); });
return undefined;
}
// began 171950
Value w20752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179082)), NM(2030), SITE(179083)))) {
(void)({ const bool t271254 = true; set(get(get(self, NM(77), SITE(179084)), NM(2030), SITE(179085)), NM(1288), Value(t271254), SITE(179086)); t271254; });
}
(void)({ const Value t271255 = self; invoke(t271255, NM(31), SITE(179087), nullptr, uint32_t(0)); });
return undefined;
}
// function 172254
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value t_107411 = c[0]; 
return glue({TX(18163), ({ const Value t272164[] = {get(t_107411, NM(1933), SITE(180070))}; call(G.h3_5539, undefined, t272164, uint32_t(1)); }), TX(18162), (truthy(lengthOf(get(t_107411, NM(608), SITE(180074)), SITE(180075))) ? glue({TX(18343), ({ const Value t272167 = ({ const Value t272165 = get(t_107411, NM(608), SITE(180071)); ({ const Value t272166[] = {Value(function(w20874, "", 1, {}, 2))}; invoke(t272165, NM(16), SITE(180072), t272166, uint32_t(1)); }); }); ({ const Value t272168[] = {TX(2)}; invoke(t272167, NM(17), SITE(180073), t272168, uint32_t(1)); }); }), TX(18344)}) : TX(18345)), TX(2687)});
}
// slide4 173219
Value f20979(bool v_107595, Box* gone2_107593, Value el2_107586, Value out10_107589) { 
(void)(gone2_107593->v = Value(v_107595));
(void)({ const Value t273015 = get(el2_107586, NM(18), SITE(180851)); ({ const Value t273016[] = {TX(2951), Value(!v_107595)}; invoke(t273015, NM(19), SITE(180852), t273016, uint32_t(2)); }); });
(void)({ const Value t273017[] = {Value(v_107595)}; call(out10_107589, undefined, t273017, uint32_t(1)); });
return undefined;
}
// function 173628
Value w21033(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273336[] = {Value(true)}; call(G.crank6_5721, undefined, t273336, uint32_t(1)); });
return undefined;
}
// aDown 173659
Value w21039(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5714 = (truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5579, NM(1017), SITE(181199)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5714 == 4.0)) {
(void)({ const Value t273352[] = {Value(!less(get(get(G.host3_5560, NM(937), SITE(181200)), NM(1392), SITE(181201)), Value(0.0), 1))}; call(G.power_5713, undefined, t273352, uint32_t(1)); });
}
if ((G.holdA_5714 == 1.0)) {
{
if ((equal(get(get(G.host3_5560, NM(937), SITE(181202)), NM(35), SITE(181203)), Value(0.0)) && less(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t273353 = G.host3_5560; ({ const Value t273354[] = {TX(4882), made(SHAPE(61), {Value(1.0)})}; invoke(t273353, NM(2313), SITE(181204), t273354, uint32_t(2)); }); });
}
(void)({ const Value t273355 = G.host3_5560; ({ const Value t273356[] = {TX(2725), made(SHAPE(1048), {Value(6.0), Value(1.0)})}; invoke(t273355, NM(2313), SITE(181205), t273356, uint32_t(2)); }); });
(void)({ const Value t273357 = G.pa_5561; ({ const Value t273358[] = {Value(0.0), Value(0.8), TX(13982)}; invoke(t273357, NM(965), SITE(181206), t273358, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t273360 = (G.holdA_5714 == 3.0); !t273360 ? Value(t273360) : ({ const Value t273359[] = {get(G.host3_5560, NM(937), SITE(181207))}; call(G.isHand_5715, undefined, t273359, uint32_t(1)); }); }))) {
{
(void)(G.holdA_5714 = 5.0);
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_5714 == 3.0) && !equal(get(G.S36_5579, NM(1017), SITE(181208)), TX(38))) && (({ Value t273362 = ({ const Value t273361 = global(NM(1026), SITE(181209)); invoke(t273361, NM(937), SITE(181210), nullptr, uint32_t(0)); }); (num(t273362) - num(G.handAt_5668)); }) > 600.0))) {
(void)({ const Value t273363[] = {Value(false)}; call(G.power_5713, undefined, t273363, uint32_t(1)); });
}
}
return undefined;
}
// togDemo 173944
Value w21100(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5579, NM(1017), SITE(181439)), TX(2780))) {
{
Value t_107696 = get(G.host3_5560, NM(937), SITE(181440));
if (truthy(({ Value t273583; t273583 = ({ const Value t273584 = get(G.tour_5823, NM(2413), SITE(181441)); if (t273584.none()) goto L273582; get(t273584, NM(1377), SITE(181442)); }); L273582: t273583; }))) {
return ({ const Value t273585 = get(G.tour_5823, NM(2413), SITE(181443)); invoke(t273585, NM(178), SITE(181444), nullptr, uint32_t(0)); });
}
Value no_107697 = (less(get(t_107696, NM(2378), SITE(181445)), Value(0.0), 1) ? TX(2) : ({ const Value t273586[] = {t_107696}; call(G.noCruise_5757, undefined, t273586, uint32_t(1)); }));
if (truthy(no_107697)) {
return ({ const Value t273587[] = {no_107697, TX(2), Value(2400.0)}; call(G.say3_6970, undefined, t273587, uint32_t(3)); });
}
return ({ const Value t273588 = G.host3_5560; ({ const Value t273589[] = {TX(4887), made(SHAPE(61), {Value((less(get(t_107696, NM(2378), SITE(181449)), Value(0.0), 1) ? 0.0 : ({ Value t273592 = ({ const Value t273590 = G.U_21; ({ const Value t273591[] = {get(t_107696, NM(1824), SITE(181446))}; invoke(t273590, NM(167), SITE(181447), t273591, uint32_t(1)); }); }); (num(t273592) / num(get(G.U_21, NM(135), SITE(181448)))); })))})}; invoke(t273588, NM(2313), SITE(181450), t273589, uint32_t(2)); }); });
}
}
(void)({ Value t273594 = G.S36_5579; ({ const bool t273593 = !truthy(get(G.S36_5579, NM(2320), SITE(181451))); set(t273594, NM(2320), Value(t273593), SITE(181452)); t273593; }); });
if (truthy(({ const Value t273595 = get(G.S36_5579, NM(2320), SITE(181453)); !truthy(t273595) ? t273595 : Value(!less(get(get(G.host3_5560, NM(937), SITE(181454)), NM(2317), SITE(181455)), Value(0.0), 1)); }))) {
(void)({ const Value t273596 = G.host3_5560; ({ const Value t273597[] = {TX(3170), made(SHAPE(1049), {Value(false)})}; invoke(t273596, NM(2313), SITE(181456), t273597, uint32_t(2)); }); });
}
(void)({ const Value t273598 = G.host3_5560; ({ const Value t273599[] = {TX(2725), made(SHAPE(1048), {Value(2.0), Value(num(get(G.S36_5579, NM(2320), SITE(181457))))})}; invoke(t273598, NM(2313), SITE(181458), t273599, uint32_t(2)); }); });
(void)f6062();
return undefined;
}
// function 174138
Value w21152(const Call& c) { (void)c;   const Value sd_107762 = c.fn->held_()[0];  const Value t273886 = listOf(c[0]); Value k_107766 = element(t273886, 0.0); Value n3_107767 = element(t273886, 1.0); 
return glue({TX(18711), k_107766, TX(4833), (truthy(({ const Value t273887 = sd_107762; ({ const Value t273888[] = {k_107766}; invoke(t273887, NM(277), SITE(181768), t273888, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13898), ({ const Value t273889 = sd_107762; ({ const Value t273890[] = {k_107766}; invoke(t273889, NM(277), SITE(181769), t273890, uint32_t(1)); }); }), TX(4791), n3_107767, TX(4834)});
}
// function 174248
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107828 = c.fn->held_()[0];  Value k_107829 = c[0]; 
return Value(({ Value t274120 = element(get(G.S36_5579, NM(2323), SITE(181932)), k_107829); equal(t274120, element(l_107828, k_107829)); }));
}
// function 174347
Value w21220(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274404 = G.pa_5561; ({ const Value t274405[] = {Value(2.0), TX(18394)}; invoke(t274404, NM(965), SITE(182177), t274405, uint32_t(2)); }); });
}
// things19 174803
Value w21287(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274588 = ({ Arr* t274585 = array(1); spread(t274585, ({ const Value t274586 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274587[] = {TX(18929)}; invoke(t274586, NM(2369), SITE(182354), t274587, uint32_t(1)); }); })); Value{t274585}; }); ({ const Value t274589[] = {Value(function(w21288, "", 1, {}, 2))}; invoke(t274588, NM(52), SITE(182355), t274589, uint32_t(1)); }); });
}
// send 175732
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5884, SITE(182668)))) {
{
(void)({ const Value t274887[] = {G.buf_5884, G.move2_5885}; call(global(NM(2581), SITE(182669)), undefined, t274887, uint32_t(2)); });
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
}
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)f105, "mould.js:18 go4"},
{(const void*)w120, "mould.js:28 fillText"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)w324, "road.js:123 function"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)g976, "stationlocal.js:96 function"}, {(const void*)w976, "stationlocal.js:96 function"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)g1097, "stationwild.js:12 takeAway"}, {(const void*)w1097, "stationwild.js:12 takeAway"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)w1365, "stationmoonrest.js:41 function"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)f1606, "carart.js:1275 moto"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)f1718, "skylight.js:26 mean"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)f2201, "roadview.js:724 paved3"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)f2357, "roadview.js:814 no"},
{(const void*)w2468, "nevadaland.js:55 function"},
{(const void*)f2492, "nevadaland.js:108 r"},
{(const void*)w2566, "nevadacity.js:133 function"},
{(const void*)f2638, "africaview.js:100 mat5"}, {(const void*)w2638, "africaview.js:100 mat5"},
{(const void*)f2646, "africaview.js:120 y"},
{(const void*)w2770, "asiaview.js:381 function"},
{(const void*)w2777, "asiaview.js:404 function"},
{(const void*)w2814, "asiaplaces.js:104 function"},
{(const void*)f2815, "asiaplaces.js:110 block4"},
{(const void*)f2820, "asiaplaces.js:122 rr2"}, {(const void*)w2820, "asiaplaces.js:122 rr2"},
{(const void*)w2826, "asiaplaces.js:133 function"},
{(const void*)f2840, "africaplaces.js:41 R3"},
{(const void*)w2901, "floridaview.js:92 function"},
{(const void*)w2940, "floridaview.js:346 function"},
{(const void*)w2970, "floridaplaces.js:107 function"},
{(const void*)f3039, "mooncity.js:26 design"},
{(const void*)w3095, "mooncity.js:107 function"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)f3144, "mooncity.js:142 y"},
{(const void*)f3171, "mooncity.js:180 t"},
{(const void*)w3227, "mooncity.js:247 css"},
{(const void*)f3253, "moonsky.js:63 heaven3"}, {(const void*)w3253, "moonsky.js:63 heaven3"},
{(const void*)w3299, "moonlockview.js:121 function"},
{(const void*)f3354, "dreamview.js:98 W8"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)f3398, "japankit.js:169 woods3"},
{(const void*)f3453, "japantokyo.js:118 pencil_"}, {(const void*)w3453, "japantokyo.js:118 pencil_"},
{(const void*)w3562, "japantowns.js:39 function"},
{(const void*)f3581, "japansights.js:50 lanterngate"}, {(const void*)w3581, "japansights.js:50 lanterngate"},
{(const void*)f3594, "japansights.js:71 levelcrossing"}, {(const void*)w3594, "japansights.js:71 levelcrossing"},
{(const void*)f3711, "portal.js:21 arch"},
{(const void*)w3749, "borewall.js:36 function"},
{(const void*)w3957, "form3.js:106 function"},
{(const void*)f3958, "form3.js:106 atCut"},
{(const void*)w3974, "form3.js:146 function"},
{(const void*)f4138, "storypeople.js:29 w"},
{(const void*)f4219, "meet.js:113 doors2"}, {(const void*)w4219, "meet.js:113 doors2"},
{(const void*)w4371, "solid.js:11 function"},
{(const void*)w4417, "solid.js:52 function"},
{(const void*)w4444, "solid.js:68 f3"},
{(const void*)f4613, "traffic.js:622 podend"},
{(const void*)w4731, "crash.js:143 function"},
{(const void*)f4856, "builder.js:14 here3"},
{(const void*)w4899, "builder.js:54 function"},
{(const void*)f4936, "story.js:564 week2"}, {(const void*)w4936, "story.js:564 week2"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)w4977, "career.js:179 function"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)f5106, "career.js:734 othersRun"},
{(const void*)w5255, "shoprudy.js:33 function"},
{(const void*)f5301, "shopmarta.js:9 plan4"}, {(const void*)w5301, "shopmarta.js:9 plan4"},
{(const void*)f5360, "shopollie.js:49 still8"}, {(const void*)w5360, "shopollie.js:49 still8"},
{(const void*)w5396, "shopollie.js:89 function"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)f5872, "shopvoice.js:30 seeded2"},
{(const void*)f5894, "shopdeal.js:72 haggle"},
{(const void*)w5974, "shopfilm.js:52 function"},
{(const void*)w6020, "main.js:74 function"},
{(const void*)f6042, "main.js:192 restage"}, {(const void*)w6042, "main.js:192 restage"},
{(const void*)f6087, "main.js:620 wander"},
{(const void*)w6193, "draw.js:182 constructor"},
{(const void*)w6355, "dials2.js:263 function"},
{(const void*)w6409, "dials2.js:388 live"},
{(const void*)w6421, "dials2.js:413 function"},
{(const void*)w6443, "swaps.js:420 function"},
{(const void*)w6446, "dials.js:6 mix"},
{(const void*)w6515, "dials.js:137 function"},
{(const void*)f6601, "dials.js:317 side7"},
{(const void*)w6658, "dials.js:413 P"},
{(const void*)w6787, "clocks.js:91 on"},
{(const void*)w6875, "clocks.js:308 step"},
{(const void*)w6881, "clocks.js:338 reel"},
{(const void*)w7005, "motion.js:120 open11"},
{(const void*)w7044, "trains.js:9 isTrain"},
{(const void*)w7104, "form.js:44 transform"},
{(const void*)w7157, "germanyview.js:52 whiteship"},
{(const void*)w7198, "germanchurches.js:6 win"},
{(const void*)w7237, "germanydom.js:20 function"},
{(const void*)w7242, "germanydom.js:40 blocks"},
{(const void*)w7514, "germanyland.js:49 glass"},
{(const void*)w7518, "germanyland.js:56 behind"},
{(const void*)w7553, "germanyland.js:165 move"},
{(const void*)w7560, "germanyland.js:171 function"},
{(const void*)w7610, "germanylittles.js:41 pickers"},
{(const void*)w7656, "germanylittles.js:116 boars"},
{(const void*)w7707, "roadcars.js:10 function"},
{(const void*)w7715, "roadcars.js:67 function"},
{(const void*)w7777, "roadfast.js:23 good"},
{(const void*)w7798, "roadfast.js:63 function"},
{(const void*)w7845, "roadclose.js:77 back"},
{(const void*)w7936, "roadhand.js:63 soft"},
{(const void*)w7996, "traffic.js:57 takes"},
{(const void*)w8073, "figure.js:49 lotus"},
{(const void*)w8100, "figure.js:76 cuffed"},
{(const void*)w8128, "figure.js:104 golf"},
{(const void*)w8167, "fauna.js:11 blend3"},
{(const void*)w8211, "roadbeasts.js:28 ready2"},
{(const void*)f8291, "roadyard.js:64 at14"},
{(const void*)w8350, "roadstop.js:92 roofTop"},
{(const void*)w8371, "roadstop.js:127 function"},
{(const void*)w8390, "roadstop.js:160 function"},
{(const void*)f8711, "stationlife.js:200 hit2"},
{(const void*)w8726, "stationlife.js:216 function"},
{(const void*)w8733, "stationlife.js:221 alone"},
{(const void*)w8769, "stationlife.js:260 foldtable"},
{(const void*)w8773, "stationlife.js:261 lounger"},
{(const void*)w8797, "stationlife.js:263 wheelchair"},
{(const void*)w8844, "africabeasts.js:81 foot2"},
{(const void*)w8854, "roadherd.js:20 reach"},
{(const void*)w8918, "paint.js:92 paintOf2"},
{(const void*)w8999, "carart.js:1339 function"},
{(const void*)w9161, "roadage.js:123 function"},
{(const void*)w9164, "roadage.js:130 function"},
{(const void*)w9195, "cloudpaint.js:16 tileRow"},
{(const void*)w9278, "clouds.js:143 function"},
{(const void*)w9289, "weather.js:49 blank"},
{(const void*)w9336, "wild.js:18 when"},
{(const void*)w9337, "wild.js:19 when"},
{(const void*)w9344, "wild.js:33 step"},
{(const void*)w9381, "wild.js:94 function"},
{(const void*)w9486, "shopthings.js:21 at"},
{(const void*)w9590, "shopwrecks.js:4 things"},
{(const void*)w9985, "alpsregions.js:24 species"},
{(const void*)w10056, "alps.js:9 shape6"},
{(const void*)w10147, "nevadaview.js:183 headframe"},
{(const void*)w10171, "nevadaview.js:231 pinnacle"},
{(const void*)w10223, "nevadaview.js:294 shoetree"},
{(const void*)w10374, "nevadasights.js:7 people3"},
{(const void*)w10423, "nevadasights.js:57 function"},
{(const void*)w10456, "nevadasights.js:100 fireview"},
{(const void*)w10511, "nevadasights.js:161 farmhouse"},
{(const void*)w10530, "nevadalittles.js:19 lying2"},
{(const void*)w10575, "nevadalittles.js:80 limo"},
{(const void*)w10607, "nevadalittles.js:117 snowshoes"},
{(const void*)w10642, "nevadalittles.js:156 boardwalk"},
{(const void*)w10740, "nevada.js:7 function"},
{(const void*)w10779, "africaplants.js:24 tuft"},
{(const void*)w10797, "africaplants.js:32 function"},
{(const void*)w10906, "africalittles.js:74 craft"},
{(const void*)w11002, "africaview.js:66 mosque"},
{(const void*)f11023, "africaview.js:158 mat5"}, {(const void*)w11023, "africaview.js:158 mat5"},
{(const void*)w11087, "africamarket.js:23 function"},
{(const void*)w11092, "africamarket.js:27 function"},
{(const void*)w11270, "asiaview.js:342 elephant"},
{(const void*)w11303, "asiaview.js:427 S7"},
{(const void*)w11341, "asiaplaces.js:170 hallgate"},
{(const void*)w11371, "asiaplaces.js:199 function"},
{(const void*)w11376, "asiaplaces.js:203 tinlake"},
{(const void*)w11381, "asiaplaces.js:210 villagemosque"},
{(const void*)w11401, "asiaplaces.js:237 function"},
{(const void*)w11467, "africaplaces.js:146 function"},
{(const void*)w11508, "africaplaces.js:195 cloth"},
{(const void*)w11537, "africaplaces.js:233 function"},
{(const void*)w11685, "asia.js:5 eve2"},
{(const void*)w11739, "floridaview.js:20 royal"},
{(const void*)w11755, "floridaview.js:31 baldcypress"},
{(const void*)w11759, "floridaview.js:31 sawgrass"},
{(const void*)w11775, "floridaview.js:143 X"},
{(const void*)w11841, "floridaview.js:227 guardtower"},
{(const void*)w11851, "floridaview.js:236 turtlenest"},
{(const void*)w11945, "floridaplaces.js:38 slough"},
{(const void*)w11955, "floridaplaces.js:145 starisle"},
{(const void*)w12091, "floridaplaces.js:282 function"},
{(const void*)w12122, "floridacity.js:26 fair2"},
{(const void*)w12188, "florida.js:98 species"},
{(const void*)w12237, "moonplace.js:39 lampOf"},
{(const void*)w12311, "moontown.js:30 old"},
{(const void*)w12464, "mooncity.js:244 function"},
{(const void*)w12513, "moonlockview.js:118 mixc"},
{(const void*)w12576, "moonstation.js:72 roof"},
{(const void*)w12591, "dreamview.js:9 either2"},
{(const void*)w12727, "japankit.js:84 function"},
{(const void*)w12800, "japantokyo.js:154 function"},
{(const void*)w12954, "japanlittles.js:37 crowBird"},
{(const void*)w13037, "japanlittles.js:124 tsunamisign"},
{(const void*)w13070, "japancars.js:33 room"},
{(const void*)w13202, "coarse.js:8 rowOf2"},
{(const void*)w13281, "sites.js:15 function"},
{(const void*)w13292, "sites.js:26 side"},
{(const void*)w13313, "sites.js:57 parasol"},
{(const void*)f13417, "sites.js:214 free4"},
{(const void*)w13443, "sites.js:284 up"},
{(const void*)w13450, "sites.js:358 idOf2"},
{(const void*)w13497, "close.js:21 put"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)w13714, "moon.js:162 function"},
{(const void*)w13747, "moon.js:194 function"},
{(const void*)w13764, "moon.js:221 function"},
{(const void*)f13766, "moon.js:222 u"},
{(const void*)w13814, "form3.js:97 data"},
{(const void*)w13923, "skyline.js:10 function"},
{(const void*)w13982, "scene.js:99 function"},
{(const void*)f14073, "scene.js:160 W8"},
{(const void*)w14156, "scene.js:245 function"},
{(const void*)w14157, "scene.js:246 function"},
{(const void*)w14224, "sky.js:6 wrap"},
{(const void*)w14235, "sky.js:35 got"},
{(const void*)w14329, "traffic.js:61 slats"},
{(const void*)w14490, "traffic.js:360 first"},
{(const void*)w14510, "traffic.js:405 back"},
{(const void*)w14621, "traffic.js:600 back"},
{(const void*)w14686, "traffic.js:673 back"},
{(const void*)w14725, "eight.js:251 front"},
{(const void*)w14739, "eight.js:378 function"},
{(const void*)w14862, "young.js:596 draw"},
{(const void*)w14934, "street.js:376 rear"},
{(const void*)w15126, "cars2.js:289 front"},
{(const void*)w15143, "groupc.js:5 function"},
{(const void*)w15230, "hoods.js:91 draw"},
{(const void*)w15266, "out.js:18 quad"},
{(const void*)w15291, "out.js:43 function"},
{(const void*)w15341, "mirror.js:10 constructor"},
{(const void*)w15364, "rules.js:38 function"},
{(const void*)w15408, "moonview.js:18 function"},
{(const void*)w15438, "moonview.js:88 rooms"},
{(const void*)w15461, "yard.js:22 past"},
{(const void*)w15504, "others.js:55 beam"},
{(const void*)w15541, "hall.js:6 before"},
{(const void*)w15553, "view.js:5 canAhead"},
{(const void*)w15755, "icons.js:40 function"},
{(const void*)w15780, "cars2.js:57 door"},
{(const void*)w15867, "heat.js:12 function"},
{(const void*)w16012, "scene.js:559 wreck"},
{(const void*)w16060, "crash.js:9 mix14"},
{(const void*)w16104, "crash.js:126 css8"},
{(const void*)w16267, "garage.js:60 function"},
{(const void*)w16415, "surroundlife.js:9 airy"},
{(const void*)w16620, "surroundlife.js:210 function"},
{(const void*)w16687, "surround.js:85 function"},
{(const void*)w16732, "surround.js:133 function"},
{(const void*)w16777, "surround.js:166 function"},
{(const void*)w16849, "surround.js:278 drone"},
{(const void*)w16910, "station.js:127 function"},
{(const void*)w16972, "station.js:227 function"},
{(const void*)g17030, "announcer.js:62 open11"}, {(const void*)w17030, "announcer.js:62 open11"},
{(const void*)w17056, "announcer.js:79 function"},
{(const void*)w17075, "announcer.js:95 function"},
{(const void*)w17122, "stage.js:27 function"},
{(const void*)w17177, "stage.js:159 desk"},
{(const void*)f17237, "venue.js:103 tone3"}, {(const void*)w17237, "venue.js:103 tone3"},
{(const void*)f17326, "roaddock.js:47 eye4"},
{(const void*)w17328, "echo.js:5 fades"},
{(const void*)w17428, "tour.js:181 floor"},
{(const void*)w17534, "builder.js:10 partsOf2"},
{(const void*)w17824, "career.js:14 clamp29"},
{(const void*)w17839, "career.js:28 row5"},
{(const void*)w17974, "career.js:407 function"},
{(const void*)w17996, "career.js:461 function"},
{(const void*)w18006, "career.js:485 function"},
{(const void*)w18036, "career.js:493 text"},
{(const void*)w18053, "career.js:498 title"},
{(const void*)w18162, "career.js:613 function"},
{(const void*)w18380, "career.js:1043 function"},
{(const void*)w18464, "careerrun.js:97 word"},
{(const void*)w18605, "shopway.js:25 end"},
{(const void*)w18626, "shopollie.js:1 host"},
{(const void*)w18646, "shopunder.js:8 function"},
{(const void*)w18652, "shopunder.js:23 function"},
{(const void*)f18720, "shopollie.js:108 bl"},
{(const void*)w18761, "shopollie.js:177 function"},
{(const void*)w18816, "shophome.js:1 OWNED"},
{(const void*)w18860, "shopdrive.js:27 function"},
{(const void*)w18955, "shophome.js:94 function"},
{(const void*)w19085, "shopshed.js:83 function"},
{(const void*)w19125, "shopshed.js:115 play"},
{(const void*)w19144, "shopshed.js:177 function"},
{(const void*)w19223, "shoplife.js:24 at"},
{(const void*)w19263, "shoplife.js:36 function"},
{(const void*)w19360, "shopsound.js:18 function"},
{(const void*)w19514, "shopview.js:18 save"},
{(const void*)w19579, "shopdeal.js:53 props"},
{(const void*)w19598, "shopdeal.js:83 function"},
{(const void*)w19711, "firstplaces.js:77 live"},
{(const void*)w19720, "firstplaces.js:93 function"},
{(const void*)w19739, "firstplaces.js:119 lamps"},
{(const void*)w19962, "lastweek.js:30 function"},
{(const void*)w19990, "lastweek.js:80 draw"},
{(const void*)w20086, "weekcard.js:115 ptip"},
{(const void*)w20102, "weekcard.js:126 phorn"},
{(const void*)w20155, "weekcard.js:158 function"},
{(const void*)w20164, "weekcard.js:170 function"},
{(const void*)w20199, "weekcard.js:189 function"},
{(const void*)w20351, "storyart.js:105 towerin"},
{(const void*)w20422, "storyart.js:138 inspect"},
{(const void*)w20474, "storyart.js:173 function"},
{(const void*)w20553, "storyart.js:204 waltnear"},
{(const void*)w20577, "storyart.js:211 menu"},
{(const void*)w20579, "storyart.js:211 function"},
{(const void*)w20751, "careerview.js:122 race"},
{(const void*)w20752, "careerview.js:124 began"},
{(const void*)w20873, "careerview.js:252 function"},
{(const void*)f20979, "main.js:220 slide4"},
{(const void*)w21033, "main.js:280 function"},
{(const void*)w21039, "main.js:285 aDown"},
{(const void*)w21100, "main.js:322 togDemo"},
{(const void*)w21152, "main.js:374 function"},
{(const void*)w21196, "main.js:411 function"},
{(const void*)w21220, "main.js:427 function"},
{(const void*)w21287, "main.js:491 things19"},
{(const void*)w21375, "makerwork.js:3 send"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
