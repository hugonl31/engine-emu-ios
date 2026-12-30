#include "game.hpp"
// function 8525
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7102 = truthy(c.fn->held_()[0]); const Value b_7101 = c.fn->held_()[1]; const Value a2_7100 = c.fn->held_()[2];  Value i_7103 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_250; ({ const Value t153[] = {get(i_7103, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7102 ? Value((({ Value t154 = get(i_7103, NM(7), SITE(97)); less(t154, add(b_7101, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7103, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7103, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7100) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7100, b_7101}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7103}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// function 9876
Value w81(const Call& c) { (void)c;     Value a2_7564 = c[0]; Value b_7565 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7564, 0.0); (num(t747) - num(element(b_7565, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7564, 1.0); (num(t748) - num(element(b_7565, 1.0))); }); }));
}
// dim 10463
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7916 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3];  Value l_7976 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7977 = t1246; 
(void)({ const Value t1247 = P14_7933->v; ({ const Value t1248[] = {l_7976}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_393, Value((num(a2_7977) * (0.45 + (0.55 * num(get(L3_7918, NM(263), SITE(829)))))))}; call(css12_7916, undefined, t1249, uint32_t(2)); }); set(c2_7915, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7915; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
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
// function 19246
Value w328(const Call& c) { (void)c;   Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9681 = c[0]; 
return Value((({ Value t4897 = add(a2_9678->v, Value(900.0)); less(t4897, element(t_9681, 0.0), 1); }) && ({ double t4898 = (num(a2_9678->v) - 900.0); less(Value(t4898), element(t_9681, 1.0), 0); })));
}
// function 19006
Value w371(const Call& c) { (void)c;     Value a2_9828 = c[0]; Value b_9829 = c[1]; 
return add(a2_9828, b_9829);
}
// regionOf 19502
Value f416(Value s2_9956, Box* REG_9423, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
return element(REG_9423->v, get(f405(s2_9956, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9423, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// list5 19595
Value f435(Value a2_10014, Value b_10015, Value kind4_10016, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value out10_10017 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10014) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9422->v, NM(93), SITE(3400))) ? add(b_10015, element(G.PAVED_304, 0.0)) : b_10015); f434(t5298, t5299, Value(function(w436, "", 1, {b_10015, a2_10014, kind4_10016, out10_10017}, 2)), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); });
return ({ const Value t5300 = out10_10017; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 19604
Value w439(const Call& c) { (void)c;   const Value s2_10022 = c.fn->held_()[0];  Value i_10027 = c[0]; 
return Value(less(get(i_10027, NM(77), SITE(3411)), s2_10022, 1));
}
// all6 24549
Value f515(Value c2_10619, Value Y_10617, double N8_10614, Value bot_10618, Value x02_10615, double SP_10616) { 
(void)({ const Value t6925 = c2_10619; invoke(t6925, NM(159), SITE(4731), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_10619; ({ const Value t6927[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6926, NM(166), SITE(4732), t6927, uint32_t(2)); }); });
{ double i_10657 = 1.0;
for (; (i_10657 < N8_10614); (i_10657 = (i_10657 + 1.0))) {
(void)({ const Value t6929 = c2_10619; ({ const Value t6930[] = {f513(i_10657, x02_10615, SP_10616), element(Y_10617, i_10657)}; invoke(t6929, NM(165), SITE(4733), t6930, uint32_t(2)); }); });
} }
(void)({ const Value t6931 = c2_10619; ({ const Value t6932[] = {f513(N8_10614, x02_10615, SP_10616), bot_10618}; invoke(t6931, NM(165), SITE(4734), t6932, uint32_t(2)); }); });
(void)({ const Value t6933 = c2_10619; ({ const Value t6934[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6933, NM(165), SITE(4735), t6934, uint32_t(2)); }); });
(void)({ const Value t6935 = c2_10619; invoke(t6935, NM(164), SITE(4736), nullptr, uint32_t(0)); });
return undefined;
}
// head 25335
Value f553(Value K_10948, Value o_10949, double R3_10950, Value skin3_10951, Value tint4_10952) { Globals& G = *now_; 
const Value t7479 = K_10948; needObject(t7479); Value c2_10953 = get(t7479, NM(128), SITE(5080)); Value w_10954 = get(t7479, NM(4), SITE(5081)); Value line8_10955 = get(t7479, NM(48), SITE(5082)); Value disc_10956 = get(t7479, NM(231), SITE(5083)); Value area5_10957 = get(t7479, NM(245), SITE(5084)); Value hair_10958 = ({ const Value t7481 = ({ const Value t7480 = get(o_10949, NM(644), SITE(5085)); truthy(t7480) ? t7480 : tint4_10952; }); ({ const Value t7482[] = {({ const Value t7483 = get(o_10949, NM(132), SITE(5086)); truthy(t7483) ? t7483 : TX(79); })}; call(t7481, undefined, t7482, uint32_t(1)); }); }); Value hc_10959 = ({ const Value t7484[] = {({ const Value t7485 = get(o_10949, NM(144), SITE(5087)); truthy(t7485) ? t7485 : TX(317); })}; call(tint4_10952, undefined, t7484, uint32_t(1)); });
if (truthy(get(o_10949, NM(151), SITE(5088)))) {
{
(void)({ const Value t7486 = hair_10958; set(c2_10953, NM(25), t7486, SITE(5089)); t7486; });
(void)({ const Value t7487 = c2_10953; invoke(t7487, NM(159), SITE(5090), nullptr, uint32_t(0)); });
(void)({ const Value t7488 = c2_10953; ({ const Value t7489[] = {Value(((-R3_10950) * 0.55)), Value(((-R3_10950) * 0.75)), Value((R3_10950 * 0.62)), Value((R3_10950 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7488, NM(160), SITE(5091), t7489, uint32_t(7)); }); });
(void)({ const Value t7490 = c2_10953; invoke(t7490, NM(161), SITE(5092), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(534), SITE(5093)))) {
{
(void)({ const Value t7491 = hair_10958; set(c2_10953, NM(158), t7491, SITE(5094)); t7491; });
(void)({ const double t7492 = (R3_10950 * 0.5); set(c2_10953, NM(162), Value(t7492), SITE(5095)); t7492; });
(void)({ const Value t7493 = c2_10953; invoke(t7493, NM(159), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7494 = c2_10953; ({ const Value t7495[] = {Value(((-R3_10950) * 0.8)), Value((R3_10950 * 0.3))}; invoke(t7494, NM(166), SITE(5097), t7495, uint32_t(2)); }); });
(void)({ const Value t7496 = c2_10953; ({ const Value t7497[] = {Value(((-R3_10950) * 1.9)), Value(0.0), Value(((-R3_10950) * 1.5)), Value(((-R3_10950) * 1.2))}; invoke(t7496, NM(212), SITE(5098), t7497, uint32_t(4)); }); });
(void)({ const Value t7498 = c2_10953; invoke(t7498, NM(163), SITE(5099), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(152), SITE(5100)))) {
{
(void)({ const Value t7499 = hair_10958; set(c2_10953, NM(25), t7499, SITE(5101)); t7499; });
(void)({ const Value t7500 = c2_10953; invoke(t7500, NM(159), SITE(5102), nullptr, uint32_t(0)); });
(void)({ const Value t7501 = c2_10953; ({ const Value t7502[] = {Value(((-R3_10950) * 0.5)), Value(((-R3_10950) * 0.32)), Value((R3_10950 * 0.66)), Value((R3_10950 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7501, NM(160), SITE(5103), t7502, uint32_t(7)); }); });
(void)({ const Value t7503 = c2_10953; invoke(t7503, NM(161), SITE(5104), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(153), SITE(5105)))) {
(void)({ const Value t7504[] = {Value(((-R3_10950) * 0.9)), Value((R3_10950 * 0.7)), Value((R3_10950 * 0.5)), hair_10958, Value(false)}; call(disc_10956, undefined, t7504, uint32_t(5)); });
}
bool near13_10960 = less(w_10954, Value((1.0 / G.NEAR_862)), 0); bool open11_10961 = (((!truthy(get(o_10949, NM(662), SITE(5106))) && !truthy(get(o_10949, NM(663), SITE(5107)))) && !truthy(get(o_10949, NM(664), SITE(5108)))) && !truthy(get(o_10949, NM(665), SITE(5109))));
if ((near13_10960 && open11_10961)) {
{
(void)({ const Value t7505 = c2_10953; invoke(t7505, NM(159), SITE(5110), nullptr, uint32_t(0)); });
(void)({ const Value t7506 = c2_10953; ({ const Value t7507[] = {Value((R3_10950 * 0.9)), Value((R3_10950 * 0.12))}; invoke(t7506, NM(166), SITE(5111), t7507, uint32_t(2)); }); });
(void)({ const Value t7508 = c2_10953; ({ const Value t7509[] = {Value((R3_10950 * 1.12)), Value(((-R3_10950) * 0.1)), Value((R3_10950 * 1.17)), Value(((-R3_10950) * 0.24))}; invoke(t7508, NM(212), SITE(5112), t7509, uint32_t(4)); }); });
(void)({ const Value t7510 = c2_10953; ({ const Value t7511[] = {Value((R3_10950 * 1.1)), Value(((-R3_10950) * 0.36)), Value((R3_10950 * 0.9)), Value(((-R3_10950) * 0.34))}; invoke(t7510, NM(212), SITE(5113), t7511, uint32_t(4)); }); });
(void)({ const Value t7512 = skin3_10951; set(c2_10953, NM(25), t7512, SITE(5114)); t7512; });
(void)({ const Value t7513 = c2_10953; invoke(t7513, NM(161), SITE(5115), nullptr, uint32_t(0)); });
(void)({ const Value t7514 = line8_10955; set(c2_10953, NM(158), t7514, SITE(5116)); t7514; });
(void)({ const double t7515 = (0.8 * num(w_10954)); set(c2_10953, NM(162), Value(t7515), SITE(5117)); t7515; });
(void)({ const Value t7516 = c2_10953; invoke(t7516, NM(163), SITE(5118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7517[] = {Value(0.0), Value(0.0), Value(R3_10950), skin3_10951}; call(disc_10956, undefined, t7517, uint32_t(4)); });
if ((near13_10960 && open11_10961)) {
{
(void)({ const Value t7518 = c2_10953; invoke(t7518, NM(159), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7519 = c2_10953; ({ const Value t7520[] = {Value((R3_10950 * 0.92)), Value((R3_10950 * 0.02))}; invoke(t7519, NM(166), SITE(5120), t7520, uint32_t(2)); }); });
(void)({ const Value t7521 = c2_10953; ({ const Value t7522[] = {Value((R3_10950 * 0.92)), Value(((-R3_10950) * 0.3))}; invoke(t7521, NM(165), SITE(5121), t7522, uint32_t(2)); }); });
(void)({ const Value t7523 = skin3_10951; set(c2_10953, NM(158), t7523, SITE(5122)); t7523; });
(void)({ const double t7524 = (R3_10950 * 0.16); set(c2_10953, NM(162), Value(t7524), SITE(5123)); t7524; });
(void)({ const Value t7525 = c2_10953; invoke(t7525, NM(163), SITE(5124), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10949, NM(666), SITE(5125)))) {
{
(void)({ const Value t7526 = hair_10958; set(c2_10953, NM(25), t7526, SITE(5126)); t7526; });
(void)({ const Value t7527 = c2_10953; invoke(t7527, NM(159), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t7528 = c2_10953; ({ const Value t7529[] = {Value((-0.01)), Value(0.01), Value((R3_10950 * 1.07)), Value(0.35), ({ Value t7533 = G.PI3_849; add(t7533, Value((truthy(({ const Value t7532 = ({ const Value t7531 = ({ const Value t7530 = get(o_10949, NM(151), SITE(5128)); truthy(t7530) ? t7530 : get(o_10949, NM(153), SITE(5129)); }); truthy(t7531) ? t7531 : get(o_10949, NM(534), SITE(5130)); }); truthy(t7532) ? t7532 : get(o_10949, NM(152), SITE(5131)); })) ? 0.75 : 0.55))); })}; invoke(t7528, NM(175), SITE(5132), t7529, uint32_t(5)); }); });
(void)({ const Value t7534 = c2_10953; invoke(t7534, NM(161), SITE(5133), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7535 = hair_10958; set(c2_10953, NM(158), t7535, SITE(5134)); t7535; });
(void)({ const double t7536 = (R3_10950 * 0.3); set(c2_10953, NM(162), Value(t7536), SITE(5135)); t7536; });
(void)({ const Value t7537 = c2_10953; invoke(t7537, NM(159), SITE(5136), nullptr, uint32_t(0)); });
(void)({ const Value t7538 = c2_10953; ({ const Value t7539[] = {Value(0.0), Value(0.0), Value((R3_10950 * 0.92)), Value((num(G.PI3_849) * 0.8)), Value((num(G.PI3_849) * 1.2))}; invoke(t7538, NM(175), SITE(5137), t7539, uint32_t(5)); }); });
(void)({ const Value t7540 = c2_10953; invoke(t7540, NM(163), SITE(5138), nullptr, uint32_t(0)); });
}
}
if ((near13_10960 && open11_10961)) {
{
double y_10963 = (truthy(get(o_10949, NM(143), SITE(5139))) ? (-0.13) : 0.06); Value dark5_10964 = TX(325); bool shut3_10965 = (Jmod(num(add(get(K_10948, NM(123), SITE(5140)), Value((R3_10950 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_10949, NM(151), SITE(5141))) && !truthy(get(o_10949, NM(152), SITE(5142)))) && !equal(get(o_10949, NM(143), SITE(5143)), Value(8.0)))) {
{
(void)({ const Value t7541 = c2_10953; invoke(t7541, NM(159), SITE(5144), nullptr, uint32_t(0)); });
(void)({ const Value t7542 = c2_10953; ({ const Value t7543[] = {Value(((-R3_10950) * 0.1)), Value(((-R3_10950) * 0.2)), Value((R3_10950 * 0.14)), Value((R3_10950 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_843)}; invoke(t7542, NM(160), SITE(5145), t7543, uint32_t(7)); }); });
(void)({ const Value t7544 = skin3_10951; set(c2_10953, NM(25), t7544, SITE(5146)); t7544; });
(void)({ const Value t7545 = c2_10953; invoke(t7545, NM(161), SITE(5147), nullptr, uint32_t(0)); });
(void)({ const Value t7546 = line8_10955; set(c2_10953, NM(158), t7546, SITE(5148)); t7546; });
(void)({ const double t7547 = (0.8 * num(w_10954)); set(c2_10953, NM(162), Value(t7547), SITE(5149)); t7547; });
(void)({ const Value t7548 = c2_10953; invoke(t7548, NM(163), SITE(5150), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10949, NM(667), SITE(5151)))) {
{
if (!shut3_10965) {
{
(void)({ const Value t7549 = c2_10953; invoke(t7549, NM(159), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7550 = c2_10953; ({ const Value t7551[] = {Value((R3_10950 * 0.64)), Value((R3_10950 * y_10963)), Value((R3_10950 * 0.13)), Value((R3_10950 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7550, NM(160), SITE(5153), t7551, uint32_t(7)); }); });
(void)({ const Value t7553 = ({ const Value t7552[] = {TX(326)}; call(tint4_10952, undefined, t7552, uint32_t(1)); }); set(c2_10953, NM(25), t7553, SITE(5154)); t7553; });
(void)({ const Value t7554 = c2_10953; invoke(t7554, NM(161), SITE(5155), nullptr, uint32_t(0)); });
(void)({ const Value t7555 = c2_10953; invoke(t7555, NM(159), SITE(5156), nullptr, uint32_t(0)); });
(void)({ const Value t7556 = c2_10953; ({ const Value t7557[] = {Value((R3_10950 * 0.69)), Value((R3_10950 * y_10963)), Value((R3_10950 * 0.07)), Value(0.0), Value(G.TAU15_843)}; invoke(t7556, NM(175), SITE(5157), t7557, uint32_t(5)); }); });
(void)({ const Value t7558 = TX(327); set(c2_10953, NM(25), t7558, SITE(5158)); t7558; });
(void)({ const Value t7559 = c2_10953; invoke(t7559, NM(161), SITE(5159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7560 = c2_10953; invoke(t7560, NM(159), SITE(5160), nullptr, uint32_t(0)); });
(void)({ const Value t7561 = c2_10953; ({ const Value t7562[] = {Value((R3_10950 * 0.5)), Value((R3_10950 * (y_10963 + (shut3_10965 ? 0.0 : 0.09))))}; invoke(t7561, NM(166), SITE(5161), t7562, uint32_t(2)); }); });
(void)({ const Value t7563 = c2_10953; ({ const Value t7564[] = {Value((R3_10950 * 0.64)), Value((R3_10950 * (y_10963 + (shut3_10965 ? (-0.03) : 0.13)))), Value((R3_10950 * 0.8)), Value((R3_10950 * (y_10963 + (shut3_10965 ? 0.0 : 0.06))))}; invoke(t7563, NM(212), SITE(5162), t7564, uint32_t(4)); }); });
(void)({ const Value t7565 = dark5_10964; set(c2_10953, NM(158), t7565, SITE(5163)); t7565; });
(void)({ const double t7566 = (R3_10950 * 0.045); set(c2_10953, NM(162), Value(t7566), SITE(5164)); t7566; });
(void)({ const Value t7567 = c2_10953; invoke(t7567, NM(163), SITE(5165), nullptr, uint32_t(0)); });
(void)({ const Value t7568 = c2_10953; invoke(t7568, NM(159), SITE(5166), nullptr, uint32_t(0)); });
(void)({ const Value t7569 = c2_10953; ({ const Value t7570[] = {Value((R3_10950 * 0.46)), Value((R3_10950 * (y_10963 + 0.24)))}; invoke(t7569, NM(166), SITE(5167), t7570, uint32_t(2)); }); });
(void)({ const Value t7571 = c2_10953; ({ const Value t7572[] = {Value((R3_10950 * 0.64)), Value((R3_10950 * (y_10963 + 0.33))), Value((R3_10950 * 0.84)), Value((R3_10950 * (y_10963 + 0.24)))}; invoke(t7571, NM(212), SITE(5168), t7572, uint32_t(4)); }); });
(void)({ const Value t7573 = hair_10958; set(c2_10953, NM(158), t7573, SITE(5169)); t7573; });
(void)({ const double t7574 = (R3_10950 * 0.08); set(c2_10953, NM(162), Value(t7574), SITE(5170)); t7574; });
(void)({ const Value t7575 = c2_10953; invoke(t7575, NM(163), SITE(5171), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10949, NM(139), SITE(5172)))) {
{
(void)({ const Value t7576 = c2_10953; invoke(t7576, NM(159), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7577 = c2_10953; ({ const Value t7578[] = {Value((R3_10950 * 0.56)), Value(((-R3_10950) * 0.55))}; invoke(t7577, NM(166), SITE(5174), t7578, uint32_t(2)); }); });
(void)({ const Value t7579 = c2_10953; ({ const Value t7580[] = {Value((R3_10950 * 0.7)), Value(((-R3_10950) * 0.59)), Value((R3_10950 * 0.82)), Value(((-R3_10950) * 0.53))}; invoke(t7579, NM(212), SITE(5175), t7580, uint32_t(4)); }); });
(void)({ const Value t7581 = dark5_10964; set(c2_10953, NM(158), t7581, SITE(5176)); t7581; });
(void)({ const double t7582 = (R3_10950 * 0.055); set(c2_10953, NM(162), Value(t7582), SITE(5177)); t7582; });
(void)({ const Value t7583 = c2_10953; invoke(t7583, NM(163), SITE(5178), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_10949, NM(139), SITE(5179)))) {
{
(void)({ const Value t7584 = hair_10958; set(c2_10953, NM(25), t7584, SITE(5180)); t7584; });
(void)({ const Value t7585 = c2_10953; invoke(t7585, NM(159), SITE(5181), nullptr, uint32_t(0)); });
(void)({ const Value t7586 = c2_10953; ({ const Value t7587[] = {Value((R3_10950 * 0.1)), Value(((-R3_10950) * 0.1)), Value((R3_10950 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7586, NM(175), SITE(5182), t7587, uint32_t(5)); }); });
(void)({ const Value t7588 = c2_10953; invoke(t7588, NM(161), SITE(5183), nullptr, uint32_t(0)); });
if (less(get(o_10949, NM(139), SITE(5184)), Value(1.0), 1)) {
(void)({ const Value t7589[] = {listed({listed({Value((R3_10950 * 0.9)), Value(((-R3_10950) * 0.4))}), listed({Value((R3_10950 * 0.5)), Value(((-R3_10950) * 2.4))}), listed({Value(((-R3_10950) * 0.1)), Value(((-R3_10950) * 0.9))})}), hair_10958, Value(false)}; call(area5_10957, undefined, t7589, uint32_t(3)); });
}
}
}
if (truthy(get(o_10949, NM(667), SITE(5185)))) {
{
(void)({ const Value t7590 = TX(328); set(c2_10953, NM(158), t7590, SITE(5186)); t7590; });
(void)({ const double t7591 = (R3_10950 * 0.34); set(c2_10953, NM(162), Value(t7591), SITE(5187)); t7591; });
(void)({ const Value t7592 = c2_10953; invoke(t7592, NM(159), SITE(5188), nullptr, uint32_t(0)); });
(void)({ const Value t7593 = c2_10953; ({ const Value t7594[] = {Value((R3_10950 * 0.25)), Value((R3_10950 * 0.18))}; invoke(t7593, NM(166), SITE(5189), t7594, uint32_t(2)); }); });
(void)({ const Value t7595 = c2_10953; ({ const Value t7596[] = {Value((R3_10950 * 0.95)), Value((R3_10950 * 0.18))}; invoke(t7595, NM(165), SITE(5190), t7596, uint32_t(2)); }); });
(void)({ const Value t7597 = c2_10953; invoke(t7597, NM(163), SITE(5191), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(668), SITE(5192)))) {
{
(void)({ const Value t7598 = hair_10958; set(c2_10953, NM(158), t7598, SITE(5193)); t7598; });
(void)({ const double t7599 = (R3_10950 * 0.3); set(c2_10953, NM(162), Value(t7599), SITE(5194)); t7599; });
(void)({ const Value t7600 = c2_10953; invoke(t7600, NM(159), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7601 = c2_10953; ({ const Value t7602[] = {Value((R3_10950 * 0.5)), Value(((-R3_10950) * 0.35))}; invoke(t7601, NM(166), SITE(5196), t7602, uint32_t(2)); }); });
(void)({ const Value t7603 = c2_10953; ({ const Value t7604[] = {Value((R3_10950 * 1.05)), Value(((-R3_10950) * 0.42))}; invoke(t7603, NM(165), SITE(5197), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_10953; invoke(t7605, NM(163), SITE(5198), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(663), SITE(5199)))) {
{
(void)({ const Value t7607 = ({ const Value t7606[] = {TX(329)}; call(tint4_10952, undefined, t7606, uint32_t(1)); }); set(c2_10953, NM(25), t7607, SITE(5200)); t7607; });
(void)({ const Value t7608 = line8_10955; set(c2_10953, NM(158), t7608, SITE(5201)); t7608; });
(void)({ const double t7609 = (0.7 * num(w_10954)); set(c2_10953, NM(162), Value(t7609), SITE(5202)); t7609; });
(void)({ const Value t7610 = c2_10953; invoke(t7610, NM(159), SITE(5203), nullptr, uint32_t(0)); });
(void)({ const Value t7611 = c2_10953; ({ const Value t7612[] = {Value(((-R3_10950) * 0.2)), Value((R3_10950 * 1.2))}; invoke(t7611, NM(166), SITE(5204), t7612, uint32_t(2)); }); });
(void)({ const Value t7613 = c2_10953; ({ const Value t7614[] = {Value((R3_10950 * 0.9)), Value((R3_10950 * 1.05))}; invoke(t7613, NM(165), SITE(5205), t7614, uint32_t(2)); }); });
(void)({ const Value t7615 = c2_10953; ({ const Value t7616[] = {Value((R3_10950 * 1.35)), Value(((-R3_10950) * 0.2))}; invoke(t7615, NM(165), SITE(5206), t7616, uint32_t(2)); }); });
(void)({ const Value t7617 = c2_10953; ({ const Value t7618[] = {Value((R3_10950 * 0.8)), Value(((-R3_10950) * 1.45))}; invoke(t7617, NM(165), SITE(5207), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_10953; ({ const Value t7620[] = {Value(((-R3_10950) * 0.1)), Value(((-R3_10950) * 0.8))}; invoke(t7619, NM(165), SITE(5208), t7620, uint32_t(2)); }); });
(void)({ const Value t7621 = c2_10953; invoke(t7621, NM(164), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t7622 = c2_10953; invoke(t7622, NM(161), SITE(5210), nullptr, uint32_t(0)); });
(void)({ const Value t7623 = c2_10953; invoke(t7623, NM(163), SITE(5211), nullptr, uint32_t(0)); });
(void)({ const Value t7624 = TX(330); set(c2_10953, NM(25), t7624, SITE(5212)); t7624; });
(void)({ const Value t7625 = c2_10953; ({ const Value t7626[] = {Value((R3_10950 * 0.82)), Value((R3_10950 * 0.05)), Value((R3_10950 * 0.36)), Value((R3_10950 * 0.5))}; invoke(t7625, NM(44), SITE(5213), t7626, uint32_t(4)); }); });
}
}
if (truthy(get(o_10949, NM(665), SITE(5214)))) {
{
(void)({ const Value t7627[] = {listed({listed({Value((R3_10950 * 0.55)), Value((R3_10950 * 0.12))}), listed({Value((R3_10950 * 1.12)), Value(((-R3_10950) * 0.1))}), listed({Value((R3_10950 * 1.2)), Value(((-R3_10950) * 0.42))}), listed({Value((R3_10950 * 0.5)), Value(((-R3_10950) * 0.82))})}), ({ const Value t7628[] = {TX(331)}; call(tint4_10952, undefined, t7628, uint32_t(1)); })}; call(area5_10957, undefined, t7627, uint32_t(2)); });
(void)({ const Value t7630 = ({ const Value t7629[] = {TX(332)}; call(tint4_10952, undefined, t7629, uint32_t(1)); }); set(c2_10953, NM(158), t7630, SITE(5215)); t7630; });
(void)({ const double t7631 = (0.8 * num(w_10954)); set(c2_10953, NM(162), Value(t7631), SITE(5216)); t7631; });
(void)({ const Value t7632 = c2_10953; invoke(t7632, NM(159), SITE(5217), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_10953; ({ const Value t7634[] = {Value((R3_10950 * 0.5)), Value(((-R3_10950) * 0.3))}; invoke(t7633, NM(166), SITE(5218), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_10953; ({ const Value t7636[] = {Value(((-R3_10950) * 0.85)), Value((R3_10950 * 0.1))}; invoke(t7635, NM(165), SITE(5219), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_10953; invoke(t7637, NM(163), SITE(5220), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10949, NM(664), SITE(5221)))) {
{
(void)({ const Value t7638[] = {listed({listed({Value((R3_10950 * 0.5)), Value((R3_10950 * 0.1))}), listed({Value((R3_10950 * 1.05)), Value((R3_10950 * 0.02))}), listed({Value((R3_10950 * 1.25)), Value(((-R3_10950) * 0.5))}), listed({Value((R3_10950 * 0.4)), Value(((-R3_10950) * 0.9))})}), ({ const Value t7639[] = {TX(333)}; call(tint4_10952, undefined, t7639, uint32_t(1)); })}; call(area5_10957, undefined, t7638, uint32_t(2)); });
(void)({ const Value t7640[] = {Value((R3_10950 * 0.72)), Value(((-R3_10950) * 0.5)), Value((R3_10950 * 0.36)), ({ const Value t7641[] = {TX(334)}; call(tint4_10952, undefined, t7641, uint32_t(1)); })}; call(disc_10956, undefined, t7640, uint32_t(4)); });
(void)({ const Value t7642[] = {Value((R3_10950 * 0.72)), Value(((-R3_10950) * 0.5)), Value((R3_10950 * 0.17)), ({ const Value t7643[] = {TX(335)}; call(tint4_10952, undefined, t7643, uint32_t(1)); }), Value(false)}; call(disc_10956, undefined, t7642, uint32_t(5)); });
}
}
if (truthy(get(o_10949, NM(662), SITE(5222)))) {
{
(void)({ const Value t7644 = TX(336); set(c2_10953, NM(25), t7644, SITE(5223)); t7644; });
(void)({ const Value t7645 = c2_10953; invoke(t7645, NM(159), SITE(5224), nullptr, uint32_t(0)); });
(void)({ const Value t7646 = c2_10953; ({ const Value t7647[] = {Value(0.0), Value(0.0), Value((R3_10950 * 1.1)), Value(0.0), Value(G.TAU15_843)}; invoke(t7646, NM(175), SITE(5225), t7647, uint32_t(5)); }); });
(void)({ const Value t7648 = c2_10953; invoke(t7648, NM(161), SITE(5226), nullptr, uint32_t(0)); });
(void)({ const Value t7649 = skin3_10951; set(c2_10953, NM(25), t7649, SITE(5227)); t7649; });
(void)({ const Value t7650 = c2_10953; ({ const Value t7651[] = {Value((R3_10950 * 0.3)), Value((R3_10950 * 0.05)), Value((R3_10950 * 0.8)), Value((R3_10950 * 0.35))}; invoke(t7650, NM(44), SITE(5228), t7651, uint32_t(4)); }); });
}
}
if (truthy(get(o_10949, NM(669), SITE(5229)))) {
{
bool u_10966 = less(get(o_10949, NM(669), SITE(5230)), Value(1.0), 1);
(void)({ const Value t7652 = TX(337); set(c2_10953, NM(158), t7652, SITE(5231)); t7652; });
(void)({ const Value t7654 = ({ const Value t7653[] = {Value((R3_10950 * 0.22)), Value((1.1 * num(w_10954)))}; call(G.max2_847, undefined, t7653, uint32_t(2)); }); set(c2_10953, NM(162), t7654, SITE(5232)); t7654; });
(void)({ const Value t7655 = c2_10953; invoke(t7655, NM(159), SITE(5233), nullptr, uint32_t(0)); });
if (u_10966) {
(void)({ const Value t7656 = c2_10953; ({ const Value t7657[] = {Value(0.0), Value(0.0), Value((R3_10950 * 1.14)), Value(0.25), Value((num(G.PI3_849) * 0.97))}; invoke(t7656, NM(175), SITE(5234), t7657, uint32_t(5)); }); });
} else {
(void)({ const Value t7658 = c2_10953; ({ const Value t7659[] = {Value((R3_10950 * 0.05)), Value(((-R3_10950) * 1.35)), Value((R3_10950 * 0.75)), Value((num(G.PI3_849) * 0.95)), Value((G.TAU15_843 * 0.99))}; invoke(t7658, NM(175), SITE(5235), t7659, uint32_t(5)); }); });
}
(void)({ const Value t7660 = c2_10953; invoke(t7660, NM(163), SITE(5236), nullptr, uint32_t(0)); });
(void)({ const Value t7661[] = {Value((u_10966 ? ((-R3_10950) * 0.22) : ((-R3_10950) * 0.55))), Value((u_10966 ? ((-R3_10950) * 0.06) : ((-R3_10950) * 1.45))), Value((R3_10950 * 0.36)), TX(337)}; call(disc_10956, undefined, t7661, uint32_t(4)); });
}
}
Value H6_10962 = get(o_10949, NM(143), SITE(5237));
if (!truthy(H6_10962)) {
return undefined;
}
(void)({ const Value t7662 = hc_10959; set(c2_10953, NM(25), t7662, SITE(5238)); t7662; });
(void)({ const Value t7663 = line8_10955; set(c2_10953, NM(158), t7663, SITE(5239)); t7663; });
(void)({ const double t7664 = (0.7 * num(w_10954)); set(c2_10953, NM(162), Value(t7664), SITE(5240)); t7664; });
(void)({ const Value t7665 = c2_10953; invoke(t7665, NM(159), SITE(5241), nullptr, uint32_t(0)); });
if ((equal(H6_10962, Value(5.0)) || equal(H6_10962, Value(9.0)))) {
{
double W8_10967 = (equal(H6_10962, Value(9.0)) ? 3.1 : 2.05); double T4_10968 = (equal(H6_10962, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7666 = c2_10953; ({ const Value t7667[] = {Value(((-R3_10950) * W8_10967)), Value((R3_10950 * 0.75))}; invoke(t7666, NM(166), SITE(5242), t7667, uint32_t(2)); }); });
(void)({ const Value t7668 = c2_10953; ({ const Value t7669[] = {Value(((-R3_10950) * 1.2)), Value((R3_10950 * 0.35)), Value(0.0), Value((R3_10950 * 0.4))}; invoke(t7668, NM(212), SITE(5243), t7669, uint32_t(4)); }); });
(void)({ const Value t7670 = c2_10953; ({ const Value t7671[] = {Value((R3_10950 * 1.2)), Value((R3_10950 * 0.35)), Value((R3_10950 * W8_10967)), Value((R3_10950 * 0.75))}; invoke(t7670, NM(212), SITE(5244), t7671, uint32_t(4)); }); });
(void)({ const Value t7672 = c2_10953; ({ const Value t7673[] = {Value((R3_10950 * 1.2)), Value((R3_10950 * 0.7)), Value((R3_10950 * 0.8)), Value((R3_10950 * 0.75))}; invoke(t7672, NM(212), SITE(5245), t7673, uint32_t(4)); }); });
(void)({ const Value t7674 = c2_10953; ({ const Value t7675[] = {Value((R3_10950 * 0.55)), Value((R3_10950 * T4_10968))}; invoke(t7674, NM(165), SITE(5246), t7675, uint32_t(2)); }); });
(void)({ const Value t7676 = c2_10953; ({ const Value t7677[] = {Value(0.0), Value((R3_10950 * (T4_10968 - 0.25))), Value(((-R3_10950) * 0.55)), Value((R3_10950 * T4_10968))}; invoke(t7676, NM(212), SITE(5247), t7677, uint32_t(4)); }); });
(void)({ const Value t7678 = c2_10953; ({ const Value t7679[] = {Value(((-R3_10950) * 0.8)), Value((R3_10950 * 0.75))}; invoke(t7678, NM(165), SITE(5248), t7679, uint32_t(2)); }); });
(void)({ const Value t7680 = c2_10953; invoke(t7680, NM(164), SITE(5249), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10962, Value(6.0))) {
{
(void)({ const Value t7681 = c2_10953; ({ const Value t7682[] = {Value(((-R3_10950) * 2.0)), Value((R3_10950 * 0.2))}; invoke(t7681, NM(166), SITE(5250), t7682, uint32_t(2)); }); });
(void)({ const Value t7683 = c2_10953; ({ const Value t7684[] = {Value(0.0), Value((R3_10950 * 1.75))}; invoke(t7683, NM(165), SITE(5251), t7684, uint32_t(2)); }); });
(void)({ const Value t7685 = c2_10953; ({ const Value t7686[] = {Value((R3_10950 * 2.0)), Value((R3_10950 * 0.2))}; invoke(t7685, NM(165), SITE(5252), t7686, uint32_t(2)); }); });
(void)({ const Value t7687 = c2_10953; invoke(t7687, NM(164), SITE(5253), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10962, Value(7.0))) {
{
(void)({ const Value t7688 = c2_10953; ({ const Value t7689[] = {Value(0.0), Value((R3_10950 * 0.7)), Value((R3_10950 * 1.25)), Value((R3_10950 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7688, NM(160), SITE(5254), t7689, uint32_t(7)); }); });
}
} else {
if (equal(H6_10962, Value(8.0))) {
{
(void)({ const Value t7690 = c2_10953; ({ const Value t7691[] = {Value((-0.01)), Value(0.01), Value((R3_10950 * 1.13)), Value(0.3), add(G.PI3_849, Value(1.1))}; invoke(t7690, NM(175), SITE(5255), t7691, uint32_t(5)); }); });
(void)({ const Value t7692 = c2_10953; ({ const Value t7693[] = {Value(((-R3_10950) * 0.9)), Value(((-R3_10950) * 1.5))}; invoke(t7692, NM(165), SITE(5256), t7693, uint32_t(2)); }); });
(void)({ const Value t7694 = c2_10953; invoke(t7694, NM(164), SITE(5257), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10962, Value(4.0))) {
{
(void)({ const Value t7695 = c2_10953; ({ const Value t7696[] = {Value(0.0), Value((R3_10950 * 0.1)), Value((R3_10950 * 1.25)), Value((-0.35)), add(G.PI3_849, Value(0.3))}; invoke(t7695, NM(175), SITE(5258), t7696, uint32_t(5)); }); });
(void)({ const Value t7697 = c2_10953; invoke(t7697, NM(164), SITE(5259), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7698 = c2_10953; ({ const Value t7699[] = {Value(0.0), Value(0.02), Value((R3_10950 * 1.08)), Value(0.0), G.PI3_849}; invoke(t7698, NM(175), SITE(5260), t7699, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7700 = c2_10953; invoke(t7700, NM(161), SITE(5261), nullptr, uint32_t(0)); });
if (equal(H6_10962, Value(2.0))) {
(void)({ const Value t7701 = c2_10953; ({ const Value t7702[] = {Value(((-R3_10950) * 1.8)), Value(0.02), Value((R3_10950 * 3.6)), Value(0.035)}; invoke(t7701, NM(44), SITE(5262), t7702, uint32_t(4)); }); });
}
if (equal(H6_10962, Value(1.0))) {
(void)({ const Value t7703 = c2_10953; ({ const Value t7704[] = {Value(0.0), Value(0.02), Value((R3_10950 * 1.8)), Value(0.03)}; invoke(t7703, NM(44), SITE(5263), t7704, uint32_t(4)); }); });
}
if (equal(H6_10962, Value(3.0))) {
{
(void)({ const Value t7705 = c2_10953; invoke(t7705, NM(159), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t7706 = c2_10953; ({ const Value t7707[] = {Value(0.0), Value((R3_10950 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_843)}; invoke(t7706, NM(175), SITE(5265), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = c2_10953; invoke(t7708, NM(161), SITE(5266), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10962, Value(3.0), 1) && less(w_10954, Value(0.12), 0))) {
(void)({ const Value t7709 = c2_10953; invoke(t7709, NM(163), SITE(5267), nullptr, uint32_t(0)); });
}
if ((near13_10960 && equal(H6_10962, Value(3.0)))) {
{
(void)({ const Value t7710 = c2_10953; invoke(t7710, NM(159), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t7711 = c2_10953; ({ const Value t7712[] = {Value(0.0), Value(0.02), Value((R3_10950 * 1.08)), Value(0.0), G.PI3_849}; invoke(t7711, NM(175), SITE(5269), t7712, uint32_t(5)); }); });
(void)({ const Value t7713 = c2_10953; invoke(t7713, NM(164), SITE(5270), nullptr, uint32_t(0)); });
(void)({ const Value t7714 = c2_10953; invoke(t7714, NM(163), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_10953; ({ const Value t7716[] = {Value(((-R3_10950) * 1.14)), Value(((-R3_10950) * 0.06)), Value((R3_10950 * 2.28)), Value((R3_10950 * 0.34))}; invoke(t7715, NM(44), SITE(5272), t7716, uint32_t(4)); }); });
(void)({ const Value t7717 = c2_10953; ({ const Value t7718[] = {Value(((-R3_10950) * 1.14)), Value(((-R3_10950) * 0.06)), Value((R3_10950 * 2.28)), Value((R3_10950 * 0.34))}; invoke(t7717, NM(361), SITE(5273), t7718, uint32_t(4)); }); });
}
}
return undefined;
}
// function 27391
Value w693(const Call& c) { (void)c;   const Value o_11431 = c.fn->held_()[0];  Value v_11515 = c[0]; 
return ({ const Value t10187 = o_11431; ({ const Value t10188[] = {v_11515}; invoke(t10187, NM(291), SITE(6658), t10188, uint32_t(1)); }); });
}
// function 28081
Value w720(const Call& c) { (void)c;   const Value base10_11646 = c.fn->held_()[0]; Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_11670 = c.fn->held_()[2]; const Value fine_11649 = c.fn->held_()[3]; const double walks2_11642 = num(c.fn->held_()[4]);   
(void)({ const Value t10831 = base10_11646; set(c2_11636->v, NM(25), t10831, SITE(6942)); t10831; });
(void)({ const Value t10832 = c2_11636->v; ({ const Value t10833[] = {body3_11670}; invoke(t10832, NM(161), SITE(6943), t10833, uint32_t(1)); }); });
if (truthy(fine_11649)) {
{
Value g_11718 = ({ const Value t10834 = c2_11636->v; ({ const Value t10835[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_11642) ? 0.24 : 0.0))}; invoke(t10834, NM(265), SITE(6944), t10835, uint32_t(4)); }); });
(void)({ const Value t10836 = g_11718; ({ const Value t10837[] = {Value(0.0), TX(582)}; invoke(t10836, NM(43), SITE(6945), t10837, uint32_t(2)); }); });
(void)({ const Value t10838 = g_11718; ({ const Value t10839[] = {Value(0.4), TX(500)}; invoke(t10838, NM(43), SITE(6946), t10839, uint32_t(2)); }); });
(void)({ const Value t10840 = g_11718; ({ const Value t10841[] = {Value(1.0), TX(583)}; invoke(t10840, NM(43), SITE(6947), t10841, uint32_t(2)); }); });
(void)({ const Value t10842 = g_11718; set(c2_11636->v, NM(25), t10842, SITE(6948)); t10842; });
(void)({ const Value t10843 = c2_11636->v; ({ const Value t10844[] = {body3_11670}; invoke(t10843, NM(161), SITE(6949), t10844, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30276
Value w829(const Call& c) { (void)c;   const Value K_12481 = c.fn->held_()[0]; const Value i_12482 = c.fn->held_()[1]; const Value B12_12507 = c.fn->held_()[2]; const Value T4_12499 = c.fn->held_()[3]; const Value look7_12496 = c.fn->held_()[4]; const Value me_12483 = c.fn->held_()[5];   
return f832(K_12481, i_12482, B12_12507, T4_12499, look7_12496, me_12483);
}
// function 30280
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value K_12481 = c.fn->held_()[1]; const Value i_12482 = c.fn->held_()[2]; const Value B12_12509 = c.fn->held_()[3]; const Value T4_12499 = c.fn->held_()[4]; const double x_12510 = num(c.fn->held_()[5]);   
return ({ const Value t12955 = ({ const Value t12954 = get(look7_12496, NM(477), SITE(8305)); truthy(t12954) ? t12954 : G.price_6043; }); ({ const Value t12956[] = {K_12481, i_12482, B12_12509, T4_12499, Value(x_12510)}; call(t12955, undefined, t12956, uint32_t(5)); }); });
}
// function 31532
Value w911(const Call& c) { (void)c;     Value a2_12888 = c[0]; 
return ({ const Value t14168 = a2_12888; ({ const Value t14169[] = {TX(58), Value(4.0)}; invoke(t14168, NM(922), SITE(8995), t14169, uint32_t(2)); }); });
}
// function 31797
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12992 = c[0]; 
Value l_12993 = ({ const Value t14717[] = {S37_12992, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1107, undefined, t14717, uint32_t(3)); });
(void)(co_await Each{({ const Value t14718 = S37_12992; ({ Arr* t14719 = array(1); spread(t14719, ({ const Value t14720 = l_12993; ({ const Value t14721[] = {Value(function(w963, "", 2, {S37_12992}, 2))}; invoke(t14720, NM(16), SITE(9370), t14721, uint32_t(1)); }); })); const Value t14719r = invoke(t14718, NM(270), SITE(9371), t14719->a, uint32_t(t14719->n)); keep(t14719); t14719r; }); })});
(void)({ const double t14722 = 1.0; set(element(l_12993, 0.0), NM(114), Value(t14722), SITE(9372)); t14722; });
(void)({ Value t14725 = element(l_12993, 1.0); ({ const double t14724 = ({ const double t14723 = (-1.0); set(element(l_12993, 2.0), NM(114), Value(t14723), SITE(9373)); t14723; }); set(t14725, NM(114), Value(t14724), SITE(9374)); t14724; }); });
{ double i_12996 = 0.0;
for (; (i_12996 < 4.0); (i_12996 = (i_12996 + 1.0))) {
{
(void)(co_await Each{({ const Value t14727 = S37_12992; ({ const Value t14728[] = {({ const Value t14729 = element(l_12993, 0.0); ({ const Value t14730[] = {TX(762), ({ const Value t14731 = S37_12992; ({ const Value t14732[] = {Value(3.0), Value(6.0)}; invoke(t14731, NM(115), SITE(9375), t14732, uint32_t(2)); }); })}; invoke(t14729, NM(922), SITE(9376), t14730, uint32_t(2)); }); }), ({ const Value t14733 = element(l_12993, 1.0); ({ const Value t14734[] = {({ const Value t14735 = S37_12992; ({ const Value t14736[] = {TX(470), TX(58), TX(941)}; invoke(t14735, NM(919), SITE(9377), t14736, uint32_t(3)); }); }), ({ const Value t14737 = S37_12992; ({ const Value t14738[] = {Value(3.0), Value(6.0)}; invoke(t14737, NM(115), SITE(9378), t14738, uint32_t(2)); }); })}; invoke(t14733, NM(922), SITE(9379), t14734, uint32_t(2)); }); }), ({ const Value t14739 = element(l_12993, 2.0); ({ const Value t14740[] = {({ const Value t14741 = S37_12992; ({ const Value t14742[] = {TX(988), TX(941), TX(674)}; invoke(t14741, NM(919), SITE(9380), t14742, uint32_t(3)); }); }), ({ const Value t14743 = S37_12992; ({ const Value t14744[] = {Value(3.0), Value(6.0)}; invoke(t14743, NM(115), SITE(9381), t14744, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14745 = S37_12992; ({ const Value t14746[] = {Value(0.4)}; invoke(t14745, NM(221), SITE(9382), t14746, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14739, NM(922), SITE(9383), t14740, uint32_t(3)); }); })}; invoke(t14727, NM(270), SITE(9384), t14728, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14747 = S37_12992; ({ Arr* t14748 = array(1); spread(t14748, ({ const Value t14749 = l_12993; ({ const Value t14750[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14749, NM(16), SITE(9385), t14750, uint32_t(1)); }); })); const Value t14748r = invoke(t14747, NM(270), SITE(9386), t14748->a, uint32_t(t14748->n)); keep(t14748); t14748r; }); })});
(void)({ const Value t14751 = S37_12992; ({ const Value t14752[] = {TX(732), Value((-18.0)), element(l_12993, 0.0)}; invoke(t14751, NM(902), SITE(9387), t14752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14753 = S37_12992; ({ Arr* t14754 = array(1); spread(t14754, ({ const Value t14755 = l_12993; ({ const Value t14756[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14755, NM(16), SITE(9388), t14756, uint32_t(1)); }); })); const Value t14754r = invoke(t14753, NM(270), SITE(9389), t14754->a, uint32_t(t14754->n)); keep(t14754); t14754r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31975
Value w991(const Call& c) { (void)c;     Value a2_13052 = c[0]; 
return Value(({ const double t15121 = 0.0; set(a2_13052, NM(458), Value(t15121), SITE(9642)); t15121; }));
}
// function 33654
Value w1216(const Call& c) { (void)c;     Value a2_13539 = c[0]; 
return ({ const Value t18828 = a2_13539; ({ const Value t18829[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18828, NM(924), SITE(12195), t18829, uint32_t(2)); }); });
}
// function 34024
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value a2_13642 = ({ const Value t19422 = S37_13641; ({ const Value t19423[] = {TX(689), TX(9)}; invoke(t19422, NM(920), SITE(12552), t19423, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(623); set(a2_13642, NM(57), t19424, SITE(12553)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_13642; ({ const Value t19426[] = {get(S37_13641, NM(7), SITE(12554)), Value(23.8)}; invoke(t19425, NM(918), SITE(12555), t19426, uint32_t(2)); }); })});
Value c2_13643 = ({ const Value t19427 = S37_13641; ({ const Value t19428[] = {TX(1006), get(a2_13642, NM(7), SITE(12556)), Value(23.84)}; invoke(t19427, NM(927), SITE(12557), t19428, uint32_t(3)); }); }); Value s2_13644 = ({ const Value t19429 = S37_13641; ({ const Value t19430[] = {TX(1044), add(get(a2_13642, NM(7), SITE(12558)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19429, NM(927), SITE(12559), t19430, uint32_t(4)); }); }); Value b_13645 = ({ const Value t19431 = S37_13641; ({ const Value t19432[] = {TX(832), add(get(a2_13642, NM(7), SITE(12560)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19431, NM(927), SITE(12561), t19432, uint32_t(4)); }); });
(void)({ const double t19433 = 1.0; set(a2_13642, NM(114), Value(t19433), SITE(12562)); t19433; });
(void)({ const Value t19434 = TX(866); set(a2_13642, NM(458), t19434, SITE(12563)); t19434; });
(void)({ const Value t19435 = S37_13641; ({ const Value t19436[] = {({ const Value t19437 = Value(function(w1257, "", 0, {S37_13641}, 0)); call(t19437, undefined, nullptr, uint32_t(0)); })}; invoke(t19435, NM(317), SITE(12564), t19436, uint32_t(1)); }); });
{ double i_13646 = 0.0;
for (; ({ double t19441 = i_13646; less(Value(t19441), ({ const Value t19439 = S37_13641; ({ const Value t19440[] = {Value(4.0), Value(6.0)}; invoke(t19439, NM(919), SITE(12565), t19440, uint32_t(2)); }); }), 0); }); (i_13646 = (i_13646 + 1.0))) {
(void)(co_await Each{({ const Value t19442 = a2_13642; ({ const Value t19443[] = {({ const Value t19444 = S37_13641; ({ const Value t19445[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19444, NM(919), SITE(12566), t19445, uint32_t(4)); }); }), ({ const Value t19446 = S37_13641; ({ const Value t19447[] = {Value(5.0), Value(11.0)}; invoke(t19446, NM(115), SITE(12567), t19447, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19448 = S37_13641; ({ const Value t19449[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19448, NM(919), SITE(12568), t19449, uint32_t(2)); }); })})}; invoke(t19442, NM(922), SITE(12569), t19443, uint32_t(3)); }); })});
} }
(void)({ const double t19450 = 0.0; set(a2_13642, NM(458), Value(t19450), SITE(12570)); t19450; });
(void)(co_await Each{({ const Value t19451 = a2_13642; ({ const Value t19452[] = {TX(1054), Value(2.4)}; invoke(t19451, NM(922), SITE(12571), t19452, uint32_t(2)); }); })});
(void)({ const bool t19455 = ({ const bool t19454 = ({ const bool t19453 = true; set(b_13645, NM(928), Value(t19453), SITE(12572)); t19453; }); set(s2_13644, NM(928), Value(t19454), SITE(12573)); t19454; }); set(c2_13643, NM(928), Value(t19455), SITE(12574)); t19455; });
(void)(co_await Each{({ const Value t19456 = a2_13642; ({ const Value t19457[] = {Value(1.0)}; invoke(t19456, NM(924), SITE(12575), t19457, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34252
Value w1290(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value i_13731 = c[0]; 
Value a2_13732 = ({ const Value t19997 = S37_13727; ({ const Value t19998[] = {({ const Value t19999 = S37_13727; ({ const Value t20000[] = {TX(672), TX(886), TX(718)}; invoke(t19999, NM(919), SITE(12912), t20000, uint32_t(3)); }); }), TX(12)}; invoke(t19997, NM(920), SITE(12913), t19998, uint32_t(2)); }); });
(void)({ const Value t20001 = a2_13732; const Value t20003 = get(t20001, NM(7), SITE(12914)); const double t20004 = (num(t20003) - (num(i_13731) * 1.8)); set(t20001, NM(7), Value(t20004), SITE(12915)); t20004; });
(void)({ const double t20005 = 4.0; set(a2_13732, NM(143), Value(t20005), SITE(12916)); t20005; });
(void)({ const Value t20006 = (truthy(i_13731) ? TX(1224) : TX(1225)); set(a2_13732, NM(144), t20006, SITE(12917)); t20006; });
return a2_13732;
}
// function 34474
Value w1312(const Call& c) { (void)c;     Value a2_13796 = c[0]; 
return ({ const Value t20439 = a2_13796; ({ const Value t20440[] = {TX(908), Value(3.0)}; invoke(t20439, NM(922), SITE(13225), t20440, uint32_t(2)); }); });
}
// function 36385
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14103 = c[0]; 
const Value t22302 = listOf(({ const Value t22301[] = {S37_14103, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22301, uint32_t(3)); })); Value a2_14104 = element(t22302, 0.0); Value b_14105 = element(t22302, 1.0); Value t_14106 = ({ const Value t22303 = S37_14103; ({ const Value t22304[] = {TX(1323), Value((num(get(S37_14103, NM(7), SITE(14406))) - 1.8)), get(S37_14103, NM(108), SITE(14407))}; invoke(t22303, NM(927), SITE(14408), t22304, uint32_t(3)); }); });
(void)({ const bool t22305 = true; set(t_14106, NM(952), Value(t22305), SITE(14409)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14104; ({ const Value t22307[] = {Value((num(get(S37_14103, NM(7), SITE(14410))) - 2.2)), get(S37_14103, NM(108), SITE(14411)), G.slow3_1135}; invoke(t22306, NM(918), SITE(14412), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(t_14106, NM(952), Value(t22308), SITE(14413)); t22308; });
(void)({ const double t22309 = 1.0; set(a2_14104, NM(114), Value(t22309), SITE(14414)); t22309; });
(void)({ const Value t22310 = TX(934); set(b_14105, NM(57), t22310, SITE(14415)); t22310; });
(void)({ const Value t22311 = S37_14103; ({ const Value t22312[] = {({ const Value t22313 = b_14105; ({ const Value t22314[] = {add(get(S37_14103, NM(7), SITE(14416)), Value(2.4)), get(S37_14103, NM(108), SITE(14417)), G.slow3_1135}; invoke(t22313, NM(918), SITE(14418), t22314, uint32_t(3)); }); })}; invoke(t22311, NM(317), SITE(14419), t22312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22315 = a2_14104; ({ const Value t22316[] = {TX(180), Value(5.0)}; invoke(t22315, NM(922), SITE(14420), t22316, uint32_t(2)); }); })});
(void)({ const double t22317 = (-1.0); set(b_14105, NM(114), Value(t22317), SITE(14421)); t22317; });
{ double i_14107 = 0.0;
for (; ({ double t22321 = i_14107; less(Value(t22321), ({ const Value t22319 = S37_14103; ({ const Value t22320[] = {Value(2.0), Value(3.0)}; invoke(t22319, NM(919), SITE(14422), t22320, uint32_t(2)); }); }), 0); }); (i_14107 = (i_14107 + 1.0))) {
{
(void)(co_await Each{({ const Value t22322 = S37_14103; ({ const Value t22323[] = {({ const Value t22324 = a2_14104; ({ const Value t22325[] = {TX(960), ({ const Value t22326 = S37_14103; ({ const Value t22327[] = {Value(3.0), Value(5.0)}; invoke(t22326, NM(115), SITE(14423), t22327, uint32_t(2)); }); })}; invoke(t22324, NM(922), SITE(14424), t22325, uint32_t(2)); }); }), ({ const Value t22328 = b_14105; ({ const Value t22329[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22328, NM(922), SITE(14425), t22329, uint32_t(3)); }); })}; invoke(t22322, NM(270), SITE(14426), t22323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = a2_14104; ({ const Value t22331[] = {({ const Value t22332 = S37_14103; ({ const Value t22333[] = {TX(959), TX(470)}; invoke(t22332, NM(919), SITE(14427), t22333, uint32_t(2)); }); }), Value(1.4)}; invoke(t22330, NM(922), SITE(14428), t22331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = b_14105; ({ const Value t22335[] = {({ Value t22338 = get(b_14105, NM(7), SITE(14429)); add(t22338, ({ const Value t22336 = S37_14103; ({ const Value t22337[] = {Value((-0.5)), Value(0.6)}; invoke(t22336, NM(115), SITE(14430), t22337, uint32_t(2)); }); })); }), get(S37_14103, NM(108), SITE(14431)), G.slow3_1135}; invoke(t22334, NM(918), SITE(14432), t22335, uint32_t(3)); }); })});
(void)({ const double t22339 = (-1.0); set(b_14105, NM(114), Value(t22339), SITE(14433)); t22339; });
}
} }
(void)(co_await Each{({ const Value t22340 = a2_14104; ({ const Value t22341[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22340, NM(922), SITE(14434), t22341, uint32_t(3)); }); })});
(void)({ const bool t22342 = true; set(t_14106, NM(928), Value(t22342), SITE(14435)); t22342; });
(void)(co_await Each{({ const Value t22343 = S37_14103; ({ const Value t22344[] = {({ const Value t22345 = a2_14104; ({ const Value t22346[] = {Value(1.0), G.slow3_1135}; invoke(t22345, NM(924), SITE(14436), t22346, uint32_t(2)); }); }), ({ const Value t22347 = b_14105; ({ const Value t22348[] = {Value(1.0), G.slow3_1135}; invoke(t22347, NM(924), SITE(14437), t22348, uint32_t(2)); }); })}; invoke(t22343, NM(270), SITE(14438), t22344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36411
Value w1400(const Call& c) { (void)c;     Value a2_14116 = c[0]; 
return ({ const Value t22388 = a2_14116; ({ const Value t22389[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22388, NM(922), SITE(14460), t22389, uint32_t(3)); }); });
}
// function 36469
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14140 = c.fn->held_()[0];  Value a2_14142 = c[0]; Value i_14143 = c[1]; 
return ({ const Value t22545 = a2_14142; ({ const Value t22546[] = {Value(({ double t22547 = (num(get(S37_14140, NM(7), SITE(14556))) - 1.4); (t22547 + (num(i_14143) * 1.4)); })), get(S37_14140, NM(108), SITE(14557)), G.slow3_1135}; invoke(t22545, NM(918), SITE(14558), t22546, uint32_t(3)); }); });
}
// function 36626
Value w1435(const Call& c) { (void)c;     Value a2_14197 = c[0]; 
return ({ const Value t22921 = a2_14197; ({ const Value t22922[] = {TX(60), Value(4.0)}; invoke(t22921, NM(922), SITE(14824), t22922, uint32_t(2)); }); });
}
// function 36691
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14234 = c[0]; 
Value a2_14235 = ({ const Value t23075 = S37_14234; ({ const Value t23076[] = {TX(944), TX(12)}; invoke(t23075, NM(920), SITE(14919), t23076, uint32_t(2)); }); }); Value b_14236 = ({ const Value t23077 = S37_14234; ({ const Value t23078[] = {TX(671), TX(12)}; invoke(t23077, NM(920), SITE(14920), t23078, uint32_t(2)); }); }); Value c2_14237 = ({ const Value t23079 = S37_14234; ({ const Value t23080[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14234, NM(322), SITE(14921)), 1.0), Value(1.0)), get(S37_14234, NM(108), SITE(14922))})}; invoke(t23079, NM(921), SITE(14923), t23080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23081 = S37_14234; ({ const Value t23082[] = {({ const Value t23083 = a2_14235; ({ const Value t23084[] = {Value((num(get(S37_14234, NM(7), SITE(14924))) - 0.8)), get(S37_14234, NM(108), SITE(14925))}; invoke(t23083, NM(918), SITE(14926), t23084, uint32_t(2)); }); }), ({ const Value t23085 = b_14236; ({ const Value t23086[] = {Value((num(get(S37_14234, NM(7), SITE(14927))) - 1.9)), get(S37_14234, NM(108), SITE(14928))}; invoke(t23085, NM(918), SITE(14929), t23086, uint32_t(2)); }); })}; invoke(t23081, NM(270), SITE(14930), t23082, uint32_t(2)); }); })});
(void)({ const double t23088 = ({ const double t23087 = 1.0; set(b_14236, NM(114), Value(t23087), SITE(14931)); t23087; }); set(a2_14235, NM(114), Value(t23088), SITE(14932)); t23088; });
(void)({ const double t23089 = (-1.0); set(c2_14237, NM(114), Value(t23089), SITE(14933)); t23089; });
(void)(co_await Each{({ const Value t23090 = c2_14237; ({ const Value t23091[] = {add(get(S37_14234, NM(7), SITE(14934)), Value(1.6)), get(S37_14234, NM(108), SITE(14935)), made(SHAPE(181), {Value(1.0)})}; invoke(t23090, NM(918), SITE(14936), t23091, uint32_t(3)); }); })});
double t_14238 = 0.0;
Value x02_14239 = get(c2_14237, NM(7), SITE(14937));
while ((t_14238 < 1.0)) {
{
(void)(t_14238 = Jmin(1.0, ({ double t23092 = t_14238; (t23092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23093 = (num(x02_14239) - (1.7 * t_14238)); set(c2_14237, NM(7), Value(t23093), SITE(14938)); t23093; });
(void)({ const double t23095 = ({ double t23094 = ((4.0 * 1.35) * t_14238); (t23094 * (1.0 - t_14238)); }); set(c2_14237, NM(635), Value(t23095), SITE(14939)); t23095; });
}
}
(void)({ const double t23096 = 0.0; set(c2_14237, NM(635), Value(t23096), SITE(14940)); t23096; });
(void)({ const Value t23097 = S37_14234; ({ const Value t23098[] = {TX(986), Value((-22.0)), b_14236}; invoke(t23097, NM(902), SITE(14941), t23098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23099 = S37_14234; ({ const Value t23100[] = {({ const Value t23101 = a2_14235; ({ const Value t23102[] = {TX(974), Value(2.0)}; invoke(t23101, NM(922), SITE(14942), t23102, uint32_t(2)); }); }), ({ const Value t23103 = b_14236; ({ const Value t23104[] = {TX(926), Value(2.0)}; invoke(t23103, NM(922), SITE(14943), t23104, uint32_t(2)); }); })}; invoke(t23099, NM(270), SITE(14944), t23100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23105 = a2_14235; ({ const Value t23106[] = {TX(789), Value(4.0)}; invoke(t23105, NM(922), SITE(14945), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = S37_14234; ({ const Value t23108[] = {({ const Value t23109 = c2_14237; ({ const Value t23110[] = {Value((num(element(get(S37_14234, NM(322), SITE(14946)), 0.0)) - 2.0)), get(S37_14234, NM(108), SITE(14947)), made(SHAPE(181), {Value(2.0)})}; invoke(t23109, NM(918), SITE(14948), t23110, uint32_t(3)); }); }), ({ const Value t23111 = Value(function(w1453, "", 0, {S37_14234, a2_14235}, 0)); call(t23111, undefined, nullptr, uint32_t(0)); }), ({ const Value t23112 = Value(function(w1454, "", 0, {S37_14234, b_14236}, 0)); call(t23112, undefined, nullptr, uint32_t(0)); })}; invoke(t23107, NM(270), SITE(14949), t23108, uint32_t(3)); }); })});
(void)({ const bool t23113 = true; set(c2_14237, NM(928), Value(t23113), SITE(14950)); t23113; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40089
Value w1520(const Call& c) { (void)c;     Value f3_14655 = c[0]; 
return ({ const Value t24268 = get(f3_14655, NM(246), SITE(16015)); ({ const Value t24269[] = {Value(function(w1521, "", 1, {f3_14655}, 2))}; invoke(t24268, NM(16), SITE(16016), t24269, uint32_t(1)); }); });
}
// function 41722
Value w1562(const Call& c) { (void)c;   const double x12_15066 = num(c.fn->held_()[0]); const double yc_15079 = num(c.fn->held_()[1]);  Value e_15097 = c[0]; 
return listed({listed({Value((x12_15066 - 1.5)), Value(yc_15079)}), listed({Value((x12_15066 + (num(e_15097) / 3.0))), Value((yc_15079 + 0.6))}), listed({add(Value(x12_15066), e_15097), Value((yc_15079 + (num(e_15097) / 3.0)))})});
}
// closePath 44367
Value w1598(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0];   
return ({ const Value t25571 = o_15368; invoke(t25571, NM(164), SITE(16767), nullptr, uint32_t(0)); });
}
// seam 44970
Value f1653(Value q2_15708, double w_15709, double al_15710, Value lit6_15592, Value lum2_15578, Value ctx_15557, Value o_15562, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value fill_15577, Value d_15564) { 
if ((!truthy(q2_15708) || !truthy(lengthOf(lit6_15592, SITE(17439))))) {
return undefined;
}
(void)({ const Value t26411 = (less(lum2_15578, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15557, NM(158), t26411, SITE(17440)); t26411; });
(void)f1635(Value(w_15709), Value((al_15710 * 0.85)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26412 = ctx_15557; ({ const Value t26413[] = {q2_15708}; invoke(t26412, NM(163), SITE(17441), t26413, uint32_t(1)); }); });
if (!truthy(({ const Value t26414 = get(o_15562, NM(1034), SITE(17442)); !truthy(t26414) ? t26414 : Value((w_15709 > 1.3)); }))) {
(void)f1652(q2_15708, (w_15709 * 0.8), (al_15710 * 0.38), 0.0, lit6_15592, ctx_15557, u_15583, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564, base10_15585);
}
return undefined;
}
// one8 48336
Value f1735(Value q2_16755, Value n3_16756, Value z_16722, Value f3_16615, Value dz_16616, Value r_16717, double id_16741, double seed2_16742, Value stay_16629, Value X_16739, double m3_16723, Value carX_16622, double at14_16736, double dr_16727, Value s2_16617, double come_16740, Value yh_16614, Value box10_16611, double soon2_16634, Value right_16612, Value here3_16620, double clear2_16627, Value L3_16610, Value H6_16623, Value K_16608, Value cx_16625, Value rain2_16628, Box* SPOT2_16643, Box* drawn2_16638, Value time_16619, Value c2_16609) { 
Value Z6_16757 = add(z_16722, element(q2_16755, 2.0)); double M7_16758 = (num(f3_16615) / num(add(Z6_16757, dz_16616)));
(void)({ Value t28844 = element(q2_16755, 0.0); double t28845 = (id_16741 + (num(add(n3_16756, Value(1.0))) * 100000000.0)); double t28846 = (seed2_16742 + (17.0 * num(add(n3_16756, Value(1.0))))); Value t28847 = (truthy(stay_16629) ? add(X_16739, Value((num(element(q2_16755, 1.0)) * m3_16723))) : add(carX_16622, Value((((num(add(Value(at14_16736), element(q2_16755, 1.0))) - dr_16727) - num(s2_16617)) * M7_16758)))); Value t28848 = element(q2_16755, 3.0); Value t28849 = element(q2_16755, 4.0); Value t28850 = element(q2_16755, 5.0); f1732(r_16717, t28844, t28845, t28846, Z6_16757, M7_16758, t28847, t28848, t28849, t28850, come_16740, Value(({ Value t28843 = element(q2_16755, 6.0); (num(t28843) * num(get(r_16717, NM(1197), SITE(18837)))); })), undefined, undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
return undefined;
}
// flash 48369
Value f1739(Value K_16783, Value H6_16784, Value q2_16785, double i_16786, double x_16787, double y_16788, double W8_16789, double T4_16790, double al_16791) { Globals& G = *now_; 
const Value t28880 = K_16783; needObject(t28880); Value c2_16792 = get(t28880, NM(128), SITE(18867)); Value L3_16793 = get(t28880, NM(171), SITE(18868)); Value time_16794 = get(t28880, NM(123), SITE(18869)); Value dark5_16795 = ({ const Value t28881[] = {get(L3_16793, NM(203), SITE(18870)), Value(0.25), Value(0.8)}; call(G.ease_223, undefined, t28881, uint32_t(3)); });
if (less(dark5_16795, Value(0.05), 0)) {
return undefined;
}
double P14_16796 = 5.5; double n3_16797 = std::floor(num(({ double t28883 = (num(time_16794) / P14_16796); add(Value(t28883), ({ const Value t28882[] = {get(H6_16784, NM(106), SITE(18871)), Value(3301.0), Value(i_16786)}; call(G.hash_224, undefined, t28882, uint32_t(3)); })); }))); double u_16798 = ({ double t28887 = ((num(({ double t28885 = (num(time_16794) / P14_16796); add(Value(t28885), ({ const Value t28884[] = {get(H6_16784, NM(106), SITE(18872)), Value(3301.0), Value(i_16786)}; call(G.hash_224, undefined, t28884, uint32_t(3)); })); })) - n3_16797) * P14_16796); (t28887 - (4.0 * num(({ const Value t28886[] = {get(H6_16784, NM(106), SITE(18873)), Value(3302.0), Value(i_16786), Value(n3_16797)}; call(G.hash_224, undefined, t28886, uint32_t(4)); })))); });
if (((less(({ const Value t28888[] = {get(H6_16784, NM(106), SITE(18874)), Value(3303.0), Value(i_16786), Value(n3_16797)}; call(G.hash_224, undefined, t28888, uint32_t(4)); }), Value(0.62), 1) || (u_16798 < 0.0)) || (u_16798 > 0.7))) {
return undefined;
}
double k_16799 = ({ double t28895 = ({ double t28893 = (num(({ const Value t28889[] = {Value(u_16798), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t28889, uint32_t(3)); })) * std::exp(((-u_16798) * 6.0))); (t28893 * (1.0 - ({ double t28892 = (0.6 * num(({ const Value t28890[] = {Value(u_16798), Value(0.08), Value(0.12)}; call(G.ease_223, undefined, t28890, uint32_t(3)); }))); (t28892 * (1.0 - num(({ const Value t28891[] = {Value(u_16798), Value(0.14), Value(0.19)}; call(G.ease_223, undefined, t28891, uint32_t(3)); })))); }))); }); (t28895 + ((0.55 * num(({ const Value t28894[] = {Value(u_16798), Value(0.3), Value(0.35)}; call(G.ease_223, undefined, t28894, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16798) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16785, NM(1206), SITE(18875))) || ({ Value t28896 = get(get(q2_16785, NM(1206), SITE(18876)), NM(302), SITE(18877)); !equal(t28896, get(q2_16785, NM(95), SITE(18878))); }))) {
{
double n4_16800 = 144.0; double m3_16801 = 96.0; Value e_16802 = ({ Value t28903 = ({ Value t28898; t28898 = ({ const Value t28899 = get(q2_16785, NM(1206), SITE(18879)); if (t28899.none()) goto L28897; get(t28899, NM(675), SITE(18880)); }); L28897: t28898; }); f1715(Value(n4_16800), Value(m3_16801), t28903, ({ Value t28901; t28901 = ({ const Value t28902 = get(q2_16785, NM(1206), SITE(18881)); if (t28902.none()) goto L28900; get(t28902, NM(236), SITE(18882)); }); L28900: t28901; })); }); Value g_16803 = get(e_16802, NM(236), SITE(18883));
(void)({ const Value t28904 = made(SHAPE(323), {get(e_16802, NM(675), SITE(18884)), g_16803, get(q2_16785, NM(95), SITE(18885))}); set(q2_16785, NM(1206), t28904, SITE(18886)); t28904; });
Value d_16804 = ({ Value t28906; t28906 = ({ const Value t28907 = g_16803; const Value t28908 = get(t28907, NM(628), SITE(18887)); if (t28908.none()) goto L28905; ({ const Value t28909[] = {Value(n4_16800), Value(m3_16801)}; call(t28908, t28907, t28909, uint32_t(2)); }); }); L28905: t28906; });
if (!truthy(({ Value t28911; t28911 = ({ const Value t28912 = d_16804; if (t28912.none()) goto L28910; get(t28912, NM(629), SITE(18888)); }); L28910: t28911; }))) {
return undefined;
}
Value at14_16805 = ({ const Value t28913[] = {get(q2_16785, NM(106), SITE(18889)), Value(3304.0)}; call(G.hash_224, undefined, t28913, uint32_t(2)); }); double X_16806 = (0.5 + (0.16 * num(at14_16805))); double Y_16807 = (0.42 + (0.2 * num(({ const Value t28914[] = {get(q2_16785, NM(106), SITE(18890)), Value(3305.0)}; call(G.hash_224, undefined, t28914, uint32_t(2)); }))));
{ double j_16808 = 0.0;
for (; (j_16808 < m3_16801); (j_16808 = (j_16808 + 1.0))) {
{ double l_16809 = 0.0;
for (; (l_16809 < n4_16800); (l_16809 = (l_16809 + 1.0))) {
{
double o_16810 = (({ double t28920 = ({ double t28918 = double(i32((({ double t28917 = j_16808; (t28917 * num(get(q2_16785, NM(1153), SITE(18891)))); }) / m3_16801)) | i32(0.0)); (t28918 * num(get(q2_16785, NM(619), SITE(18892)))); }); (t28920 + double(i32((({ double t28919 = l_16809; (t28919 * num(get(q2_16785, NM(619), SITE(18893)))); }) / n4_16800)) | i32(0.0))); }) * 4.0); double u2_16811 = ((l_16809 / n4_16800) - X_16806); double v_16812 = (((j_16808 / m3_16801) - Y_16807) * 0.8); double d2_16813 = (((u2_16811 * u2_16811) * 1.5) + (v_16812 * v_16812)); double w_16814 = (((0.72 * std::exp(((-d2_16813) * 60.0))) + (0.3 * std::exp(((-d2_16813) * 16.0)))) - 0.012); double p_16815 = (({ double t28921 = (j_16808 * n4_16800); (t28921 + l_16809); }) * 4.0); Value b_16816 = ({ const Value t28922[] = {Value((w_16814 * ({ double t28924 = ({ double t28923 = (0.62 + ((0.55 * (num(element(get(q2_16785, NM(95), SITE(18894)), (o_16810 + 2.0))) - 128.0)) / 128.0)); (t28923 + ((0.35 * std::fabs((num(element(get(q2_16785, NM(95), SITE(18895)), (o_16810 + 1.0))) - 128.0))) / 128.0)); }); (t28924 + (0.25 * (1.0 - (num(element(get(q2_16785, NM(95), SITE(18896)), (o_16810 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_220, undefined, t28922, uint32_t(3)); });
(void)({ Value t28926 = get(d_16804, NM(629), SITE(18897)); ({ const double t28925 = (196.0 + (55.0 * num(b_16816))); put(t28926, Value(p_16815), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16804, NM(629), SITE(18898)); ({ const double t28927 = (186.0 + (60.0 * num(b_16816))); put(t28928, Value((p_16815 + 1.0)), Value(t28927)); t28927; }); });
(void)({ Value t28930 = get(d_16804, NM(629), SITE(18899)); ({ const double t28929 = (236.0 + (18.0 * num(b_16816))); put(t28930, Value((p_16815 + 2.0)), Value(t28929)); t28929; }); });
(void)({ Value t28932 = get(d_16804, NM(629), SITE(18901)); ({ const double t28931 = (num(element(get(q2_16785, NM(95), SITE(18900)), o_16810)) * num(b_16816)); put(t28932, Value((p_16815 + 3.0)), Value(t28931)); t28931; }); });
}
} }
} }
(void)({ const Value t28933 = g_16803; ({ const Value t28934[] = {d_16804, Value(0.0), Value(0.0)}; invoke(t28933, NM(630), SITE(18902), t28934, uint32_t(3)); }); });
}
}
(void)({ const Value t28936 = ({ const Value t28935[] = {Value((((0.8 * k_16799) * num(dark5_16795)) * al_16791))}; call(G.clamp4_220, undefined, t28935, uint32_t(1)); }); set(c2_16792, NM(45), t28936, SITE(18903)); t28936; });
(void)({ const Value t28937 = c2_16792; ({ const Value t28938[] = {get(get(q2_16785, NM(1206), SITE(18904)), NM(675), SITE(18905)), Value(x_16787), Value(y_16788), Value(W8_16789), Value(T4_16790)}; invoke(t28937, NM(46), SITE(18906), t28938, uint32_t(5)); }); });
(void)({ const double t28939 = 1.0; set(c2_16792, NM(45), Value(t28939), SITE(18907)); t28939; });
return undefined;
}
// sunAt 49111
Value f1753(Value world_16939, double day17_16940, double el2_16941) { 

return listed({f1755(0.3, 12.5, world_16939, day17_16940, el2_16941), f1755(12.5, 23.9, world_16939, day17_16940, el2_16941)});
}
// trace3 52997
Value f1851(Value m3_17592, double s0_17593, Value c2_17516, Value PX_17517, Value PY_17518, Value H6_17526) { if (missing(s0_17593)) s0_17593 = 0.0; 
return ({ const Value t30445 = get(m3_17592, NM(221), SITE(19818)); ({ const Value t30446[] = {Value(function(w1852, "", 2, {m3_17592, Value(s0_17593), c2_17516, PX_17517, PY_17518, H6_17526}, 2))}; invoke(t30445, NM(21), SITE(19819), t30446, uint32_t(1)); }); });
}
// function 53836
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18103 = c.fn->held_()[0];  Value u_18260 = c[0]; 
return ({ Arr* t31643 = array(1); spread(t31643, f1939((({ double t31646 = Jround(({ Value t31645 = ({ const Value t31644[] = {u_18260}; call(G.clamp4_220, undefined, t31644, uint32_t(1)); }); (num(t31645) * (G.TX_1656 - 1.0)); })); (t31646 * num(G.NV_1630)); }) * 3.0), Value(0.8), co__18103)); const Value t31643r = call(G.rgb5_1637, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
}
// drifts 55887
Value f1996(double n3_19035, Value z_19036, Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* c2_18567, Value world_18569, Box* PY_18604, Box* land_18585, Box* PX_18603, Box* L3_18624, Box* white2_18618, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double m3_19037 = (num(f3_18588->v) / num(add(z_19036, dz_18580->v))); Value z2_19038 = element(G.Z3_1693, (n3_19035 + 1.0)); double G16_19039 = 34.0; double a2_19040 = (std::floor(((num(s2_18590->v) - ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21916)))) / m3_19037)) / G16_19039)) - 1.0); double b_19041 = (std::ceil((num(add(s2_18590->v, Value(((num(right_18602->v) - num(carX_18598->v)) / m3_19037)))) / G16_19039)) + 1.0);
(void)({ const Value t33903 = c2_18567->v; invoke(t33903, NM(159), SITE(21917), nullptr, uint32_t(0)); });
{ double i_19042 = a2_19040;
for (; (i_19042 <= b_19041); (i_19042 = (i_19042 + 1.0))) {
{
if (less(({ const Value t33905[] = {get(world_18569, NM(106), SITE(21918)), Value((840.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33905, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19043 = (num(({ double t33907 = i_19042; add(Value(t33907), ({ const Value t33906[] = {get(world_18569, NM(106), SITE(21919)), Value((841.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33906, uint32_t(3)); })); })) * G16_19039); double u_19044 = (0.15 + (0.7 * num(({ const Value t33908[] = {get(world_18569, NM(106), SITE(21920)), Value((842.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33908, uint32_t(3)); })))); double w2_19045 = (7.0 + (20.0 * num(({ const Value t33909[] = {get(world_18569, NM(106), SITE(21921)), Value((843.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33909, uint32_t(3)); })))); Value x_19047 = f2216(Value(X_19043), ({ const Value t33910[] = {z_19036, z2_19038, Value(u_19044)}; call(G.mix3_221, undefined, t33910, uint32_t(3)); }), carX_18598, s2_18590, f3_18588, dz_18580); Value y_19048 = f1997(X_19043, PY_18604, land_18585, z_19036, z2_19038, u_19044, yh_18600, H0_18597, f3_18588, dz_18580); Value y12_19049 = f1997((X_19043 + w2_19045), PY_18604, land_18585, z_19036, z2_19038, u_19044, yh_18600, H0_18597, f3_18588, dz_18580); double mm_19050 = (num(f3_18588->v) / num(add(({ const Value t33911[] = {z_19036, z2_19038, Value(u_19044)}; call(G.mix3_221, undefined, t33911, uint32_t(3)); }), dz_18580->v)));
if ((less(y12_19049, Value((num(y_19048) - 30.0)), 0) || less(y12_19049, add(y_19048, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33912 = c2_18567->v; ({ const Value t33913[] = {x_19047, y_19048}; invoke(t33912, NM(166), SITE(21922), t33913, uint32_t(2)); }); });
(void)({ const Value t33914 = c2_18567->v; ({ const Value t33915[] = {add(x_19047, Value(((w2_19045 * 0.4) * mm_19050))), Value(((num(add(y_19048, y12_19049)) / 2.0) - (0.5 * mm_19050))), add(x_19047, Value((w2_19045 * mm_19050))), y12_19049}; invoke(t33914, NM(212), SITE(21923), t33915, uint32_t(4)); }); });
(void)({ const Value t33916 = c2_18567->v; ({ const Value t33917[] = {add(x_19047, Value(((w2_19045 * 0.5) * mm_19050))), Value(((num(add(y_19048, y12_19049)) / 2.0) + (0.45 * mm_19050))), x_19047, y_19048}; invoke(t33916, NM(212), SITE(21924), t33917, uint32_t(4)); }); });
}
} }
(void)({ Value t33921 = c2_18567->v; ({ const Value t33920 = ({ const Value t33918[] = {({ const Value t33919[] = {get(L3_18624->v, NM(78), SITE(21925)), get(L3_18624->v, NM(13), SITE(21926)), Value(0.5)}; call(G.mixc2_1626, undefined, t33919, uint32_t(3)); }), Value(((0.15 * num(get(L3_18624->v, NM(263), SITE(21927)))) * num(white2_18618->v)))}; call(G.css2_1625, undefined, t33918, uint32_t(2)); }); set(t33921, NM(25), t33920, SITE(21928)); t33920; }); });
(void)({ const Value t33922 = c2_18567->v; invoke(t33922, NM(161), SITE(21929), nullptr, uint32_t(0)); });
(void)({ const Value t33923 = c2_18567->v; invoke(t33923, NM(159), SITE(21930), nullptr, uint32_t(0)); });
{ double i_19052 = double(i32(a2_19040) >> (u32(2.0) & 31));
for (; (i_19052 <= double(i32(b_19041) >> (u32(2.0) & 31))); (i_19052 = (i_19052 + 1.0))) {
if (less(({ const Value t33925[] = {get(world_18569, NM(106), SITE(21931)), Value((845.0 + n3_19035)), Value(i_19052)}; call(G.hash_224, undefined, t33925, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19053 = ((i_19052 * G16_19039) * 4.0); double up6_19054 = ((1.5 * num(({ const Value t33926[] = {get(world_18569, NM(106), SITE(21932)), Value((846.0 + n3_19035)), Value(i_19052)}; call(G.hash_224, undefined, t33926, uint32_t(3)); }))) - 0.75);
{ double q2_19055 = 0.0;
for (; (q2_19055 < 22.0); (q2_19055 = (q2_19055 + 1.0))) {
{
double X13_19056 = (X_19053 + (q2_19055 * 1.5)); Value k2_19057 = ({ const Value t33928[] = {Value(({ double t33929 = (0.5 + (up6_19054 * ((q2_19055 / 22.0) - 0.5))); (t33929 + (0.06 * std::sin((q2_19055 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_220, undefined, t33928, uint32_t(3)); }); Value x_19058 = f2216(Value(X13_19056), ({ const Value t33930[] = {z_19036, z2_19038, k2_19057}; call(G.mix3_221, undefined, t33930, uint32_t(3)); }), carX_18598, s2_18590, f3_18588, dz_18580);
if ((less(x_19058, get(box10_18568, NM(7), SITE(21933)), 0) || less(x_19058, right_18602->v, 1))) {
continue;
}
Value y_19059 = ({ const Value t33931[] = {Value(f2217(({ const Value t33932 = land_18585->v; ({ const Value t33933[] = {Value(X13_19056), z_19036}; invoke(t33932, NM(53), SITE(21934), t33933, uint32_t(2)); }); }), z_19036, yh_18600, H0_18597, f3_18588, dz_18580)), Value(f2217(({ const Value t33934 = land_18585->v; ({ const Value t33935[] = {Value(X13_19056), z2_19038}; invoke(t33934, NM(53), SITE(21935), t33935, uint32_t(2)); }); }), z2_19038, yh_18600, H0_18597, f3_18588, dz_18580)), k2_19057}; call(G.mix3_221, undefined, t33931, uint32_t(3)); });
(void)({ const Value t33936 = c2_18567->v; ({ const Value t33937[] = {x_19058, add(y_19059, Value(double(i32(q2_19055) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33936, NM(214), SITE(21936), t33937, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33941 = c2_18567->v; ({ const Value t33940 = ({ const Value t33938[] = {({ const Value t33939[] = {get(L3_18624->v, NM(78), SITE(21937)), get(L3_18624->v, NM(13), SITE(21938)), Value(0.4)}; call(G.mixc2_1626, undefined, t33939, uint32_t(3)); }), Value(((0.35 * num(get(L3_18624->v, NM(263), SITE(21939)))) * num(white2_18618->v)))}; call(G.css2_1625, undefined, t33938, uint32_t(2)); }); set(t33941, NM(25), t33940, SITE(21940)); t33940; }); });
(void)({ const Value t33942 = c2_18567->v; invoke(t33942, NM(161), SITE(21941), nullptr, uint32_t(0)); });
return undefined;
}
// shimmer 56094
Value f2016(double n3_19183, Value z_19184, double N8_19185, Value x02_19186, Box* here3_18595, Box* sunEl_18607, Box* L3_18624, Box* c2_18567, Box* s2_18590, Value world_18569, Box* PX_18603, Box* SP_18668, Box* Y_18725, Box* time_18582, Box* yh_18600, Box* carX_18598, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
double hot4_19187 = ({ double t34242 = ({ Value t34241 = ({ const Value t34239[] = {get(here3_18595->v, NM(104), SITE(22066)), Value(17.0), Value(27.0)}; call(G.ease_223, undefined, t34239, uint32_t(3)); }); (num(t34241) * num(({ const Value t34240[] = {sunEl_18607->v, Value(12.0), Value(30.0)}; call(G.ease_223, undefined, t34240, uint32_t(3)); }))); }); (t34242 * (1.0 - num(get(here3_18595->v, NM(186), SITE(22067))))); });
if ((hot4_19187 < 0.05)) {
return undefined;
}
(void)({ Value t34246 = c2_18567->v; ({ const Value t34245 = ({ const Value t34243[] = {({ const Value t34244[] = {get(L3_18624->v, NM(274), SITE(22068)), G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t34244, uint32_t(3)); }), Value((0.75 * hot4_19187))}; call(G.css2_1625, undefined, t34243, uint32_t(2)); }); set(t34246, NM(25), t34245, SITE(22069)); t34245; }); });
(void)({ const Value t34247 = c2_18567->v; invoke(t34247, NM(159), SITE(22070), nullptr, uint32_t(0)); });
{ double i_19188 = 0.0;
for (; (i_19188 < 9.0); (i_19188 = (i_19188 + 1.0))) {
{
double gap3_19189 = ((330.0 * num(z_19184)) / 1800.0); double j_19190 = (({ double t34249 = std::floor((num(s2_18590->v) / gap3_19189)); (t34249 + i_19188); }) - 4.0);
if (less(({ const Value t34250[] = {get(world_18569, NM(106), SITE(22071)), Value(875.0), Value(j_19190), Value(n3_19183)}; call(G.hash_224, undefined, t34250, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19191 = f2216(Value((num(add(Value(j_19190), ({ const Value t34251[] = {get(world_18569, NM(106), SITE(22072)), Value(876.0), Value(j_19190), Value(n3_19183)}; call(G.hash_224, undefined, t34251, uint32_t(4)); }))) * gap3_19189)), z_19184, carX_18598, s2_18590, f3_18588, dz_18580); double q2_19192 = Jround(({ double t34252 = (num(x_19191) - num(x02_19186)); (t34252 / num(SP_18668->v)); }));
if (((q2_19192 < 1.0) || (q2_19192 > (N8_19185 - 2.0)))) {
continue;
}
double W8_19193 = (26.0 + (50.0 * num(({ const Value t34253[] = {get(world_18569, NM(106), SITE(22073)), Value(877.0), Value(j_19190)}; call(G.hash_224, undefined, t34253, uint32_t(3)); })))); Value y_19194 = add(element(Y_18725->v, q2_19192), Value(2.2)); double u_19195 = ((num(time_18582->v) * 5.0) + j_19190);
if (less(y_19194, Value((num(yh_18600->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34254 = c2_18567->v; ({ const Value t34255[] = {Value((num(x_19191) - W8_19193)), y_19194}; invoke(t34254, NM(166), SITE(22074), t34255, uint32_t(2)); }); });
{ double e_19196 = 1.0;
for (; (e_19196 <= 12.0); (e_19196 = (e_19196 + 1.0))) {
(void)({ const Value t34257 = c2_18567->v; ({ const Value t34258[] = {Value(({ double t34259 = (num(x_19191) - W8_19193); (t34259 + ((W8_19193 * e_19196) / 6.0)); })), Value((num(y_19194) - ({ double t34260 = std::sin(((e_19196 / 12.0) * M_PI)); (t34260 * (1.3 + (0.5 * std::sin((u_19195 + (e_19196 * 1.9)))))); })))}; invoke(t34257, NM(165), SITE(22075), t34258, uint32_t(2)); }); });
} }
{ double e_19197 = 11.0;
for (; (e_19197 >= 0.0); (e_19197 = (e_19197 - 1.0))) {
(void)({ const Value t34262 = c2_18567->v; ({ const Value t34263[] = {Value(({ double t34264 = (num(x_19191) - W8_19193); (t34264 + ((W8_19193 * e_19197) / 6.0)); })), add(y_19194, Value(({ double t34265 = std::sin(((e_19197 / 12.0) * M_PI)); (t34265 * (0.9 + (0.4 * std::sin(((u_19195 * 1.3) + (e_19197 * 2.3)))))); })))}; invoke(t34262, NM(165), SITE(22076), t34263, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34266 = c2_18567->v; invoke(t34266, NM(161), SITE(22077), nullptr, uint32_t(0)); });
return undefined;
}
// winter3 56583
Value f2058(Value l_19494, Value name_19495, Value z_19496, double blur3_19497, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* WX_18625, Box* frost_18656, Box* ground5_18659, Box* snowy7_18655, Box* white2_18618, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
Value list5_19498 = ({ Value t35049 = G.SHAPES2_1729; element(t35049, (equal(name_19495, TX(1773)) ? TX(94) : (equal(name_19495, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19499 = ({ const Value t35050[] = {f2236(z_19496, ({ const Value t35051 = L3_18624->v; ({ const Value t35052[] = {(equal(name_19495, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35051, NM(267), SITE(22560), t35052, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22561)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22562))))))}; call(G.mixc2_1626, undefined, t35050, uint32_t(3)); }); double soft9_19500 = (1.0 / (1.0 + (blur3_19497 / 10.0)));
for (Walk t35053(listed({Value(0.0), Value(1.0)})); t35053.next();) { Value pass2_19501 = t35053.now();
{
(void)({ const Value t35054 = c2_18567->v; invoke(t35054, NM(159), SITE(22563), nullptr, uint32_t(0)); });
double W8_19502 = 0.0;
{ double i_19503 = 0.0;
for (; ({ double t35056 = i_19503; less(Value(t35056), lengthOf(l_19494, SITE(22564)), 0); }); (void)(i_19503 = (i_19503 + 5.0))) {
{
Value X_19504 = element(l_19494, (i_19503 + 1.0)); Value Y2_19505 = element(l_19494, (i_19503 + 2.0)); Value T5_19506 = element(l_19494, (i_19503 + 3.0)); Value q2_19507 = element(list5_19498, ({ Value t35059 = ({ double t35058 = ({ Value t35057 = element(l_19494, (i_19503 + 4.0)); Jmod(num(t35057), num(lengthOf(list5_19498, SITE(22565)))); }); add(Value(t35058), lengthOf(list5_19498, SITE(22566))); }); Jmod(num(t35059), num(lengthOf(list5_19498, SITE(22567)))); })); double turn6_19508 = (truthy(double(i32(num(element(l_19494, (i_19503 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19509 = (less(T5_19506, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19510 = (truthy(WX_18625->v) ? (num(({ const Value t35060 = WX_18625->v; ({ const Value t35061[] = {X_19504, element(l_19494, (i_19503 + 4.0)), name_19495}; invoke(t35060, NM(438), SITE(22568), t35061, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19502 = Jmax(W8_19502, num(T5_19506)));
for (Walk t35062(q2_19507); t35062.next();) { const Value t35063 = listOf(t35062.now()); Value a2_19511 = element(t35063, 0.0); Value b_19512 = element(t35063, 1.0); Value e_19513 = element(t35063, 2.0); Value g_19514 = element(t35063, 3.0); Value deep5_19515 = element(t35063, 4.0);
{
if ((!equal(Value((less(deep5_19515, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19501) || less(deep5_19515, Value(cut3_19509), 0))) {
continue;
}
(void)({ const Value t35064 = c2_18567->v; ({ const Value t35065[] = {add(X_19504, Value((({ double t35066 = (num(a2_19511) * turn6_19508); (t35066 + ((lean5_19510 * num(b_19512)) * num(b_19512))); }) * num(T5_19506)))), Value((num(Y2_19505) - (num(b_19512) * num(T5_19506))))}; invoke(t35064, NM(166), SITE(22569), t35065, uint32_t(2)); }); });
(void)({ const Value t35067 = c2_18567->v; ({ const Value t35068[] = {add(X_19504, Value((({ double t35069 = (num(e_19513) * turn6_19508); (t35069 + ((lean5_19510 * num(g_19514)) * num(g_19514))); }) * num(T5_19506)))), Value((num(Y2_19505) - (num(g_19514) * num(T5_19506))))}; invoke(t35067, NM(165), SITE(22570), t35068, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35070 = TX(82); set(c2_18567->v, NM(157), t35070, SITE(22571)); t35070; });
(void)({ Value t35073 = c2_18567->v; ({ const Value t35072 = ({ const Value t35071[] = {(truthy(pass2_19501) ? f2232(wood4_19499, Value(0.18), snowy7_18655, white2_18618) : wood4_19499), Value(((truthy(pass2_19501) ? 0.66 : 0.95) * soft9_19500))}; call(G.css2_1625, undefined, t35071, uint32_t(2)); }); set(t35073, NM(158), t35072, SITE(22572)); t35072; }); });
(void)({ Value t35078 = c2_18567->v; ({ const Value t35077 = (truthy(pass2_19501) ? ({ const Value t35074[] = {Value((W8_19502 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t35074, uint32_t(3)); }) : (equal(name_19495, TX(1774)) ? ({ const Value t35075[] = {Value((W8_19502 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_220, undefined, t35075, uint32_t(3)); }) : ({ const Value t35076[] = {Value((W8_19502 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_220, undefined, t35076, uint32_t(3)); }))); set(t35078, NM(162), t35077, SITE(22573)); t35077; }); });
(void)({ const Value t35079 = c2_18567->v; invoke(t35079, NM(163), SITE(22574), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35080 = TX(666); set(c2_18567->v, NM(157), t35080, SITE(22575)); t35080; });
return undefined;
}
// function 58465
Value w2179(const Call& c) { (void)c;   Box* o_20402 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20403 = c.fn->held_()[1]; const Value H6_20404 = c.fn->held_()[2]; const Value beam2_20405 = c.fn->held_()[3]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18569 = c.fn->held_()[6]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18570 = c.fn->held_()[25]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18568 = c.fn->held_()[32]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20402->v, z_20403, H6_20404, beam2_20405, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, c2_18567, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
// curb2 58627
Value f2197(Value rested_18765, Box* X02_18701, Box* X12_18702, Box* near13_18709, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Value world_18569, Box* L3_18624, Box* line8_18662, Box* c2_18567, Value box10_18568, Box* glare_18641, Box* land_18585, Box* white2_18618, Box* here3_18595, Box* bare6_18615, Box* autumn2_18614, Box* sunEl_18607, Box* doy_18613, Box* rests_18571, Box* airy2_18664, Box* tone3_18666, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Box* carX_18598, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { Globals& G = *now_; 
for (Walk t37994(({ double t37995 = (num(X02_18701->v) - 20.0); f2081(Value(t37995), add(X12_18702->v, Value(20.0)), Value(1.0), land_18585, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613); })); t37994.next();) { Value q2_20484 = t37994.now();
if (truthy(({ const bool t37997 = ({ Value t37996 = get(q2_20484, NM(854), SITE(24298)); equal(t37996, get(G.BAY_970, NM(1463), SITE(24299))); }); !t37997 ? Value(t37997) : f2315(get(q2_20484, NM(77), SITE(24300)), near13_18709); }))) {
(void)f2087(({ Obj* t37998 = object(2); copyInto(t37998, q2_20484); t37998->put(NM(108), Value(({ Value t37999 = f2260(get(q2_20484, NM(77), SITE(24301)), world_18569); (num(t37999) - num(get(G.BAY_970, NM(1463), SITE(24302)))); }))); Value{t37998}; }), rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
for (Walk t38000(near13_18709->v); t38000.next();) { Value t_20485 = t38000.now();
if ((equal(get(t_20485, NM(56), SITE(24303)), TX(52)) && !truthy(get(t_20485, NM(94), SITE(24304))))) {
{ Box* X_20486 = box(Value((std::ceil((({ Value t38003 = ({ const Value t38002[] = {t_20485, near13_18709->v, Value(20.0)}; call(G.begins_310, undefined, t38002, uint32_t(3)); }); Jmax(num(t38003), (num(X02_18701->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t38001 = false;; t38001 = true) { if (t38001) { X_20486 = box(X_20486->v); (void)(X_20486->v = add(X_20486->v, Value(70.0)));
 } if (!({ Value t38005 = X_20486->v; less(t38005, Value(({ double t38004 = (num(get(t_20485, NM(75), SITE(24305))) - 20.0); Jmin(t38004, num(add(X12_18702->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t38006 = near13_18709->v; ({ const Value t38007[] = {Value(function(w2198, "", 1, {Value(reinterpret_cast<uint64_t>(X_20486), 0)}, 2))}; invoke(t38006, NM(55), SITE(24306), t38007, uint32_t(1)); }); }))) {
continue;
}
double z_20487 = (num(f2260(X_20486->v, world_18569)) - 1.3); double m3_20488 = (num(f3_18588->v) / num(add(Value(z_20487), dz_18580->v))); double soft9_20489 = ((num(smear_18667->v) * m3_20488) * 0.35); double q2_20490 = (1.0 / (1.0 + (soft9_20489 / 14.0))); Value x_20491 = f2216(X_20486->v, Value(z_20487), carX_18598, s2_18590, f3_18588, dz_18580); double y_20492 = f2217(({ const Value t38008 = world_18569; ({ const Value t38009[] = {X_20486->v}; invoke(t38008, NM(40), SITE(24307), t38009, uint32_t(1)); }); }), Value(z_20487), yh_18600, H0_18597, f3_18588, dz_18580); double top2_20493 = (y_20492 - (8.0 * m3_20488)); Value on13_20494 = ({ const Value t38010[] = {L3_18624->v, ({ const Value t38011[] = {get(world_18569, NM(106), SITE(24308)), Value(1400.0), Value(Jround((num(X_20486->v) / 35.0)))}; call(G.hash_224, undefined, t38011, uint32_t(3)); })}; call(G.street_1664, undefined, t38010, uint32_t(2)); });
(void)({ Value t38015 = c2_18567->v; ({ const Value t38014 = ({ const Value t38012[] = {({ const Value t38013[] = {line8_18662->v, G.WHITE8_1699, Value(0.1)}; call(G.mixc2_1626, undefined, t38013, uint32_t(3)); }), Value((0.85 * q2_20490))}; call(G.css2_1625, undefined, t38012, uint32_t(2)); }); set(t38015, NM(158), t38014, SITE(24309)); t38014; }); });
(void)({ const double t38016 = (Jmax(1.5, (0.13 * m3_20488)) + (soft9_20489 * 0.3)); set(c2_18567->v, NM(162), Value(t38016), SITE(24310)); t38016; });
(void)({ const Value t38017 = c2_18567->v; invoke(t38017, NM(159), SITE(24311), nullptr, uint32_t(0)); });
(void)({ const Value t38018 = c2_18567->v; ({ const Value t38019[] = {x_20491, Value(y_20492)}; invoke(t38018, NM(166), SITE(24312), t38019, uint32_t(2)); }); });
(void)({ const Value t38020 = c2_18567->v; ({ const Value t38021[] = {x_20491, Value((top2_20493 + 1.0))}; invoke(t38020, NM(165), SITE(24313), t38021, uint32_t(2)); }); });
(void)({ const Value t38022 = c2_18567->v; invoke(t38022, NM(163), SITE(24314), nullptr, uint32_t(0)); });
if ((top2_20493 < (num(get(box10_18568, NM(8), SITE(24315))) - 4.0))) {
continue;
}
(void)({ Value t38028 = c2_18567->v; ({ const Value t38027 = ({ const Value t38023[] = {({ const Value t38024[] = {line8_18662->v, ({ const Value t38025[] = {G.WARM8_1698, G.WHITE8_1699, Value(0.35)}; call(G.mixc2_1626, undefined, t38025, uint32_t(3)); }), on13_20494}; call(G.mixc2_1626, undefined, t38024, uint32_t(3)); }), ({ const Value t38026[] = {Value(q2_20490), Value((0.45 + (0.55 * q2_20490))), on13_20494}; call(G.mix3_221, undefined, t38026, uint32_t(3)); })}; call(G.css2_1625, undefined, t38023, uint32_t(2)); }); set(t38028, NM(25), t38027, SITE(24316)); t38027; }); });
(void)({ const Value t38029 = c2_18567->v; ({ const Value t38030[] = {Value(((num(x_20491) - (0.7 * m3_20488)) - (soft9_20489 / 2.0))), Value(top2_20493), Value(((1.4 * m3_20488) + soft9_20489)), Value(2.8)}; invoke(t38029, NM(44), SITE(24317), t38030, uint32_t(4)); }); });
if (less(on13_20494, Value(0.01), 1)) {
(void)({ Value t38032 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t38033 = G.WARM8_1698; f1964(t38032, x_20491, top2_20493, (7.0 * m3_20488), t38033, (({ double t38031 = (0.6 * num(on13_20494)); (t38031 * (0.12 + (0.88 * num(glare_18641->v)))); }) * q2_20490)); });
}
}
} }
}
}
return undefined;
}
// near32 55008
Value f2229(Value key7_20730, Box* now4_18648, Box* RG_18581, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* doy_18613) { Globals& G = *now_; 
return ({ const Value t38535[] = {f2228(element(element(RG_18581->v, ra_18619->v), key7_20730), doy_18613), f2228(element(element(RG_18581->v, rb_18620->v), key7_20730), doy_18613), rt_18621->v}; call(G.mixc2_1626, undefined, t38535, uint32_t(3)); });
}
// function 55117
Value w2257(const Call& c) { (void)c;   const Value q2_20817 = c.fn->held_()[0];  Value a2_20819 = c[0]; Value i_20820 = c[1]; 
return Value(({ double t38630 = std::fabs((num(a2_20819) - num(element(get(q2_20817, NM(53), SITE(24627)), i_20820)))); (t38630 > (less(i_20820, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// pinewood 64153
Value f2478(Value K_22186, Value n3_22187, Value z_22188, Value i0_22189, Value N8_22190, Value x02_22191, Value dx_22192, Value SP_22193, Value Y_22194) { Globals& G = *now_; 
const Value t41112 = K_22186; needObject(t41112); Value c2_22195 = get(t41112, NM(128), SITE(26303)); Value css12_22196 = get(t41112, NM(233), SITE(26304)); Value L3_22197 = get(t41112, NM(171), SITE(26305)); Value sd_22198 = get(get(K_22186, NM(119), SITE(26306)), NM(106), SITE(26307)); double m3_22199 = ({ Value t41113 = get(K_22186, NM(181), SITE(26308)); (num(t41113) / num(add(z_22188, get(K_22186, NM(285), SITE(26309))))); }); Value on13_22200 = ({ const Value t41114[] = {K_22186, TX(1904)}; call(G.share_1953, undefined, t41114, uint32_t(2)); }); Value d_22201 = Value(array());
{ double i_22202 = 0.0;
for (; less(Value(i_22202), N8_22190, 0); (i_22202 = (i_22202 + 1.0))) {
{
double X_22203 = (num(add(i0_22189, Value(i_22202))) * num(dx_22192));
(void)({ const Value t41116 = d_22201; ({ const Value t41117[] = {((less(({ const Value t41121[] = {Value(X_22203)}; call(on13_22200, undefined, t41121, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41124 = element(Y_22194, i_22202); less(t41124, ({ const Value t41122 = K_22186; ({ const Value t41123[] = {add(get(G.LEVEL4_1942, NM(1529), SITE(26310)), Value(1.0)), z_22188}; invoke(t41122, NM(297), SITE(26311), t41123, uint32_t(2)); }); }), 0); })) ? add(({ Value t41120 = ({ const Value t41118[] = {sd_22198, add(Value(1820.0), n3_22187), Value((X_22203 / (num(z_22188) * 0.34)))}; call(G.noise_225, undefined, t41118, uint32_t(3)); }); add(t41120, Value((0.5 * num(({ const Value t41119[] = {sd_22198, add(Value(1825.0), n3_22187), Value((X_22203 / (num(z_22188) * 0.1)))}; call(G.noise_225, undefined, t41119, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41116, NM(2), SITE(26312), t41117, uint32_t(1)); }); });
}
} }
(void)({ const Value t41125 = c2_22195; invoke(t41125, NM(159), SITE(26313), nullptr, uint32_t(0)); });
(void)({ const Value t41126[] = {N8_22190, Value(function(w2479, "", 1, {d_22201}, 2)), Value(function(w2480, "", 2, {c2_22195, x02_22191, SP_22193, Y_22194, d_22201, sd_22198, i0_22189, Value(m3_22199), K_22186, z_22188}, 2))}; call(G.runs_1969, undefined, t41126, uint32_t(3)); });
(void)({ const Value t41134 = ({ const Value t41127[] = {({ const Value t41128 = K_22186; ({ const Value t41129[] = {z_22188, ({ const Value t41130 = K_22186; ({ const Value t41131[] = {({ const Value t41132 = L3_22197; ({ const Value t41133[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41132, NM(267), SITE(26314), t41133, uint32_t(1)); }); }), Value(0.45)}; invoke(t41130, NM(281), SITE(26315), t41131, uint32_t(2)); }); })}; invoke(t41128, NM(284), SITE(26316), t41129, uint32_t(2)); }); })}; call(css12_22196, undefined, t41127, uint32_t(1)); }); set(c2_22195, NM(25), t41134, SITE(26317)); t41134; });
(void)({ const Value t41135 = c2_22195; invoke(t41135, NM(161), SITE(26318), nullptr, uint32_t(0)); });
return undefined;
}
// function 64563
Value w2519(const Call& c) { (void)c;   const double w_22437 = num(c.fn->held_()[0]); const double h4_22436 = num(c.fn->held_()[1]);  Value K3_22440 = c[0]; Value P15_22441 = c[1]; 
return ({ const Value t41730 = P15_22441; ({ const Value t41731[] = {Value(7.0), Value(function(w2520, "", 1, {Value(w_22437), Value(h4_22436), K3_22440}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41730, NM(258), SITE(26646), t41731, uint32_t(4)); }); });
}
// file 70217
Value f2609(Value K_23044, Value q2_23045, Value T4_23046, Value kind3_23047, Value n3_23048, double gap3_23049, double v_23050, double far7_23051, Value o_23052) { Globals& G = *now_; if (missing(o_23052)) o_23052 = Value(object()); 
double u_23053 = Jmod(num(({ double t43041 = ((num(get(K_23044, NM(123), SITE(27456))) * v_23050) / far7_23051); add(Value(t43041), ({ const Value t43039 = T4_23046; ({ const Value t43040[] = {Value(33.0)}; invoke(t43039, NM(126), SITE(27457), t43040, uint32_t(1)); }); })); })), 2.0); double dir_23054 = ((u_23053 < 1.0) ? 1.0 : (-1.0)); double a2_23055 = ((((u_23053 < 1.0) ? u_23053 : (2.0 - u_23053)) * far7_23051) - (far7_23051 / 2.0));
{ double j_23056 = 0.0;
for (; less(Value(j_23056), n3_23048, 0); (j_23056 = (j_23056 + 1.0))) {
{
double X_23057 = ({ Value t43046 = add(get(q2_23045, NM(77), SITE(27458)), Value(a2_23055)); (num(t43046) - ({ double t43045 = ((dir_23054 * j_23056) * gap3_23049); (t43045 * (1.0 + (0.2 * (num(({ const Value t43043 = T4_23046; ({ const Value t43044[] = {Value((50.0 + j_23056))}; invoke(t43043, NM(126), SITE(27459), t43044, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23058 = ({ Value t43049 = get(q2_23045, NM(108), SITE(27460)); add(t43049, Value((1.2 * (num(({ const Value t43047 = T4_23046; ({ const Value t43048[] = {Value((60.0 + j_23056))}; invoke(t43047, NM(126), SITE(27461), t43048, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43050[] = {K_23044, Value(X_23057), z_23058}; call(G.sees_2161, undefined, t43050, uint32_t(3)); }))) {
(void)({ const Value t43051 = K_23044; ({ const Value t43052[] = {(truthy(({ const Value t43054 = global(NM(154), SITE(27463)); ({ const Value t43055[] = {kind3_23047}; invoke(t43054, NM(1466), SITE(27464), t43055, uint32_t(1)); }); })) ? element(kind3_23047, ({ double t43053 = j_23056; Jmin(t43053, (num(lengthOf(kind3_23047, SITE(27462))) - 1.0)); })) : kind3_23047), Value(X_23057), z_23058, ({ Obj* t43056 = object(5); t43056->put(NM(114), Value(dir_23054)); t43056->put(NM(111), Value(({ double t43057 = (num(get(K_23044, NM(123), SITE(27465))) * v_23050); (t43057 + (j_23056 * 1.7)); }))); t43056->put(NM(336), get(o_23052, NM(336), SITE(27466))); t43056->put(NM(754), Value(({ double t43058 = (num(get(K_23044, NM(123), SITE(27467))) * 2.0); (t43058 + j_23056); }))); copyInto(t43056, ({ const Value t43064 = ({ Value t43060; t43060 = ({ const Value t43061 = o_23052; const Value t43062 = get(t43061, NM(964), SITE(27468)); if (t43062.none()) goto L43059; ({ const Value t43063[] = {Value(j_23056)}; call(t43062, t43061, t43063, uint32_t(1)); }); }); L43059: t43060; }); truthy(t43064) ? t43064 : Value(object()); })); Value{t43056}; })}; invoke(t43051, NM(946), SITE(27469), t43052, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23045, NM(77), SITE(27470)), Value(a2_23055)), Value(dir_23054)});
}
// function 71659
Value w2635(const Call& c) { Globals& G = *now_; (void)c;   const double X_23180 = num(c.fn->held_()[0]);  Value q2_23185 = c[0]; 
return Value(((equal(get(q2_23185, NM(56), SITE(27646)), TX(172)) && less(get(q2_23185, NM(108), SITE(27647)), Value(90.0), 0)) && ({ double t43375 = std::fabs(((X_23180 + 5.0) - num(get(q2_23185, NM(77), SITE(27648))))); less(Value(t43375), add(({ const Value t43374 = ({ Value t43373 = G.ROOM5_2190; element(t43373, get(q2_23185, NM(85), SITE(27649))); }); !t43374.none() ? t43374 : Value(16.0); }), Value(5.0)), 0); })));
}
// T4 71787
Value f2647(double i_23295, Value T_2_23291) { 
return element(T_2_23291, i_23295);
}
// paint_ 71887
Value f2659(Value a3_23398, Value b_23399, Value dX_23374, Value c2_23376, Value X02_23373, Value M7_23372, Value PX_23380, Value A3_23370, Value K_23369, Value css12_23377, Value mixc16_23378, Value base10_23385, Value L3_23379, Value sd_23387, Value PY_23381, Value world_23382) { Globals& G = *now_; 
double n3_23400 = Jmax(2.0, std::ceil(((num(b_23399) - num(a3_23398)) / num(dX_23374))));
(void)({ const Value t43853 = c2_23376; invoke(t43853, NM(159), SITE(27975), nullptr, uint32_t(0)); });
{ double i_23401 = 0.0;
for (; (i_23401 <= n3_23400); (i_23401 = (i_23401 + 1.0))) {
{
Value X_23402 = ({ const Value t43855[] = {a3_23398, b_23399, Value((i_23401 / n3_23400))}; call(G.mix3_221, undefined, t43855, uint32_t(3)); }); double k_23403 = double(i32(num(({ const Value t43856[] = {Value(((num(X_23402) - num(X02_23373)) / num(dX_23374))), Value(0.0), M7_23372}; call(G.clamp4_220, undefined, t43856, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43857 = c2_23376; ({ const Value t43858[] = {({ const Value t43859[] = {X_23402, element(A3_23370, k_23403)}; call(PX_23380, undefined, t43859, uint32_t(2)); }), f2658(X_23402, element(A3_23370, k_23403), PY_23381, world_23382)}; invoke(t43857, NM(165), SITE(27976), t43858, uint32_t(2)); }); });
}
} }
{ double i_23404 = n3_23400;
for (; (i_23404 >= 0.0); (i_23404 = (i_23404 - 1.0))) {
{
Value X_23405 = ({ const Value t43861[] = {a3_23398, b_23399, Value((i_23404 / n3_23400))}; call(G.mix3_221, undefined, t43861, uint32_t(3)); });
(void)({ const Value t43862 = c2_23376; ({ const Value t43863[] = {({ const Value t43864[] = {X_23405, Value((truthy(get(K_23369, NM(1472), SITE(27977))) ? 24.6 : 24.6))}; call(PX_23380, undefined, t43864, uint32_t(2)); }), f2658(X_23405, Value(24.6), PY_23381, world_23382)}; invoke(t43862, NM(165), SITE(27978), t43863, uint32_t(2)); }); });
}
} }
(void)({ const Value t43865 = c2_23376; invoke(t43865, NM(164), SITE(27979), nullptr, uint32_t(0)); });
(void)({ const Value t43870 = ({ const Value t43866[] = {({ const Value t43867[] = {base10_23385, ({ const Value t43868 = L3_23379; ({ const Value t43869[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43868, NM(267), SITE(27980), t43869, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23378, undefined, t43867, uint32_t(3)); })}; call(css12_23377, undefined, t43866, uint32_t(1)); }); set(c2_23376, NM(25), t43870, SITE(27981)); t43870; });
(void)({ const Value t43871 = c2_23376; invoke(t43871, NM(161), SITE(27982), nullptr, uint32_t(0)); });
for (Walk t43872(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43872.next();) { Value z_23406 = t43872.now();
{
(void)({ const Value t43873 = c2_23376; invoke(t43873, NM(159), SITE(27983), nullptr, uint32_t(0)); });
{ double i_23407 = 0.0;
for (; (i_23407 <= n3_23400); (i_23407 = (i_23407 + 1.0))) {
{
Value X_23408 = ({ const Value t43875[] = {a3_23398, b_23399, Value((i_23407 / n3_23400))}; call(G.mix3_221, undefined, t43875, uint32_t(3)); });
(void)({ const Value t43876 = c2_23376; ({ const Value t43877[] = {({ const Value t43878[] = {X_23408, add(z_23406, Value((0.25 * num(({ const Value t43879[] = {sd_23387, Value(1830.0), Value((num(X_23408) / 40.0))}; call(G.noise_225, undefined, t43879, uint32_t(3)); })))))}; call(PX_23380, undefined, t43878, uint32_t(2)); }), f2658(X_23408, z_23406, PY_23381, world_23382)}; invoke(t43876, NM(165), SITE(27984), t43877, uint32_t(2)); }); });
}
} }
(void)({ const Value t43882 = ({ const Value t43880[] = {({ const Value t43881[] = {base10_23385, G.BLACK9_2148, Value(0.3)}; call(mixc16_23378, undefined, t43881, uint32_t(3)); }), Value(0.3)}; call(css12_23377, undefined, t43880, uint32_t(2)); }); set(c2_23376, NM(158), t43882, SITE(27985)); t43882; });
(void)({ const double t43883 = (less(z_23406, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23376, NM(162), Value(t43883), SITE(27986)); t43883; });
(void)({ const Value t43884 = c2_23376; invoke(t43884, NM(163), SITE(27987), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23369, NM(370), SITE(27988))) * 8.0) < 9.0)) {
{
(void)({ const Value t43887 = ({ const Value t43885[] = {({ const Value t43886[] = {base10_23385, G.WHITE10_2146, Value(0.35)}; call(mixc16_23378, undefined, t43886, uint32_t(3)); }), Value(0.5)}; call(css12_23377, undefined, t43885, uint32_t(2)); }); set(c2_23376, NM(25), t43887, SITE(27989)); t43887; });
{ double X_23409 = (std::ceil((num(a3_23398) / 1.5)) * 1.5);
for (; less(Value(X_23409), b_23399, 0); (void)(X_23409 = (X_23409 + 1.5))) {
{
Value h4_23410 = ({ const Value t43889[] = {sd_23387, Value(1831.0), Value(Jround((X_23409 / 1.5)))}; call(G.hash_224, undefined, t43889, uint32_t(3)); }); double z_23411 = (25.0 + (11.0 * num(h4_23410)));
(void)({ const Value t43890 = c2_23376; ({ const Value t43891[] = {({ const Value t43892[] = {Value(X_23409), Value(z_23411)}; call(PX_23380, undefined, t43892, uint32_t(2)); }), Value((num(f2658(Value(X_23409), Value(z_23411), PY_23381, world_23382)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43890, NM(44), SITE(27990), t43891, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// crop 72893
Value f2700(Value d_23703, Value high4_23704) { if (missing(high4_23704)) high4_23704 = Value(0.0); 
(void)(d_23703 = Value(Jmod((Jmod(num(d_23703), 365.0) + 365.0), 365.0)));
Value l_23705 = (truthy(high4_23704) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44384(l_23705); t44384.next();) { const Value t44385 = listOf(t44384.now()); Value a2_23706 = element(t44385, 0.0); Value b_23707 = element(t44385, 1.0); Value k_23708 = element(t44385, 2.0);
if ((less(d_23703, a2_23706, 3) && less(d_23703, b_23707, 0))) {
return listed({k_23708, Value(({ double t44386 = (num(d_23703) - num(a2_23706)); (t44386 / (num(b_23707) - num(a2_23706))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1])); }
// b 75508
Value f2783(double y02_24456, double y12_24457, double k_24458, Value P14_24437, double a2_24438, double w_24449, Value h4_24439, Value body3_24448, bool fine_24444) { 
return ({ const Value t46036 = P14_24437; ({ const Value t46037[] = {listed({listed({Value((a2_24438 - (w_24449 * k_24458))), Value((num(h4_24439) * y02_24456))}), listed({Value((a2_24438 - (w_24449 * k_24458))), Value((num(h4_24439) * y12_24457))}), listed({Value((a2_24438 + (w_24449 * k_24458))), Value((num(h4_24439) * y12_24457))}), listed({Value((a2_24438 + (w_24449 * k_24458))), Value((num(h4_24439) * y02_24456))})}), body3_24448, Value(fine_24444)}; invoke(t46036, NM(245), SITE(29280), t46037, uint32_t(3)); }); });
}
// oldstreet 75842
Value f2811(Value K_24694) { Globals& G = *now_; 
const Value t46545 = K_24694; needObject(t46545); Value world_24695 = get(t46545, NM(119), SITE(29540)); Value right_24696 = get(t46545, NM(300), SITE(29541)); Value box10_24697 = get(t46545, NM(82), SITE(29542)); Value PX_24698 = get(t46545, NM(296), SITE(29543)); Value PY_24699 = get(t46545, NM(297), SITE(29544)); Value f3_24700 = get(t46545, NM(181), SITE(29545)); Value dz_24701 = get(t46545, NM(285), SITE(29546)); Value s2_24702 = get(t46545, NM(77), SITE(29547)); Value around_24703 = get(t46545, NM(197), SITE(29548)); Value clearOf_24704 = get(t46545, NM(305), SITE(29549)); Value c2_24705 = get(t46545, NM(128), SITE(29550)); double z_24706 = 60.0; double m3_24707 = (num(f3_24700) / num(add(Value(z_24706), dz_24701))); double G16_24708 = 6.4; double a2_24709 = std::floor(((num(s2_24702) - ((({ Value t46547 = ({ const Value t46546[] = {s2_24702, Value(z_24706)}; call(PX_24698, undefined, t46546, uint32_t(2)); }); (num(t46547) - num(get(box10_24697, NM(7), SITE(29551)))); }) + 40.0) / m3_24707)) / G16_24708)); double b_24710 = std::ceil((num(add(s2_24702, Value((((num(right_24696) - num(({ const Value t46548[] = {s2_24702, Value(z_24706)}; call(PX_24698, undefined, t46548, uint32_t(2)); }))) + 40.0) / m3_24707)))) / G16_24708)); Value mat5_24711 = ({ const Value t46549[] = {K_24694}; call(G.near6_2235, undefined, t46549, uint32_t(1)); }); Value ink_24712 = ({ const Value t46550 = K_24694; ({ const Value t46551[] = {get(K_24694, NM(48), SITE(29552)), Value(0.7)}; invoke(t46550, NM(233), SITE(29553), t46551, uint32_t(2)); }); }); Value wide4_24713 = made(SHAPE(446), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t46552 = 0.9; set(c2_24705, NM(162), Value(t46552), SITE(29554)); t46552; });

{ Box* i_24717 = box(Value(a2_24709));
for (bool t46553 = false;; t46553 = true) { if (t46553) { i_24717 = box(i_24717->v); (i_24717->v = Value((num(i_24717->v) + 1.0)));
 } if (!less(i_24717->v, Value(b_24710), 2)) break;
{
double X_24718 = (num(i_24717->v) * G16_24708); Value r_24719 = Value(function(w2813, "r", 1, {world_24695, Value(reinterpret_cast<uint64_t>(i_24717), 0)}, 2));
if (truthy(({ const bool t46557 = (!truthy(f2812(X_24718, K_24694)) || !truthy(({ const Value t46554[] = {Value((X_24718 + 3.0)), Value(24.0)}; call(clearOf_24704, undefined, t46554, uint32_t(2)); }))); t46557 ? Value(t46557) : ({ const Value t46555 = around_24703; ({ const Value t46556[] = {Value(function(w2814, "", 1, {Value(X_24718), wide4_24713}, 2))}; invoke(t46555, NM(55), SITE(29555), t46556, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_24720 = ({ const Value t46558[] = {K_24694, ({ const Value t46559[] = {Value(X_24718), Value(z_24706)}; call(PX_24698, undefined, t46559, uint32_t(2)); }), add(({ const Value t46560[] = {({ const Value t46561 = world_24695; ({ const Value t46562[] = {Value((X_24718 + 3.2))}; invoke(t46561, NM(40), SITE(29556), t46562, uint32_t(1)); }); }), Value(z_24706)}; call(PY_24699, undefined, t46560, uint32_t(2)); }), Value(2.0)), Value(m3_24707), ink_24712}; call(G.pen5_2238, undefined, t46558, uint32_t(5)); });
if (less(f2813(Value(0.0), world_24695, i_24717), Value(0.93), 1)) {
{
(void)({ const Value t46563[] = {K_24694, P14_24720, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_24717->v)) & i32(63.0))), mat5_24711}; call(G.bougain_2328, undefined, t46563, uint32_t(8)); });
continue;
}
}
(void)f2806(K_24694, P14_24720, r_24719, mat5_24711, num(i_24717->v), G16_24708, X_24718);
}
} }
double L0_24715 = 21.0;
{ double i_24723 = std::floor(((num(get(K_24694, NM(117), SITE(29557))) - 30.0) / L0_24715));
for (; ({ double t46565 = i_24723; (t46565 <= std::ceil((num(add(get(K_24694, NM(118), SITE(29558)), Value(30.0))) / L0_24715))); }); (i_24723 = (i_24723 + 1.0))) {
{
double X_24724 = (i_24723 * L0_24715);
if ((((!truthy(f2812(X_24724, K_24694)) || !truthy(f2812((X_24724 + L0_24715), K_24694))) || !truthy(({ const Value t46566[] = {Value((X_24724 + (L0_24715 / 2.0))), Value(30.0)}; call(clearOf_24704, undefined, t46566, uint32_t(2)); }))) || less(({ const Value t46567[] = {get(world_24695, NM(106), SITE(29559)), Value(2440.0), Value(i_24723)}; call(G.hash_224, undefined, t46567, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_24725 = 56.0; double M7_24726 = (num(f3_24700) / num(add(Value(zz_24725), dz_24701))); Value P14_24727 = ({ const Value t46568[] = {K_24694, ({ const Value t46569[] = {Value(X_24724), Value(zz_24725)}; call(PX_24698, undefined, t46569, uint32_t(2)); }), ({ const Value t46570[] = {({ const Value t46571 = world_24695; ({ const Value t46572[] = {Value(X_24724)}; invoke(t46571, NM(40), SITE(29560), t46572, uint32_t(1)); }); }), Value(zz_24725)}; call(PY_24699, undefined, t46570, uint32_t(2)); }), Value(M7_24726), ink_24712}; call(G.pen5_2238, undefined, t46568, uint32_t(5)); }); double y12_24728 = (({ Value t46579 = ({ const Value t46573[] = {({ const Value t46574 = world_24695; ({ const Value t46575[] = {Value(X_24724)}; invoke(t46574, NM(40), SITE(29561), t46575, uint32_t(1)); }); }), Value(zz_24725)}; call(PY_24699, undefined, t46573, uint32_t(2)); }); (num(t46579) - num(({ const Value t46576[] = {({ const Value t46577 = world_24695; ({ const Value t46578[] = {Value((X_24724 + L0_24715))}; invoke(t46577, NM(40), SITE(29562), t46578, uint32_t(1)); }); }), Value(zz_24725)}; call(PY_24699, undefined, t46576, uint32_t(2)); }))); }) / M7_24726); Value l_24729 = Value(array());
{ double e_24730 = 0.0;
for (; (e_24730 <= 10.0); (e_24730 = (e_24730 + 1.0))) {
(void)({ const Value t46581 = l_24729; ({ const Value t46582[] = {listed({Value(((L0_24715 * e_24730) / 10.0)), Value(({ double t46583 = (4.7 + ((y12_24728 * e_24730) / 10.0)); (t46583 - (1.1 * std::sin(((e_24730 / 10.0) * M_PI)))); }))})}; invoke(t46581, NM(2), SITE(29563), t46582, uint32_t(1)); }); });
} }
(void)({ const Value t46584 = P14_24727; ({ const Value t46585[] = {listed({l_24729}), ink_24712, Value(0.8)}; invoke(t46584, NM(246), SITE(29564), t46585, uint32_t(3)); }); });
(void)({ const Value t46586 = P14_24727; ({ const Value t46587[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t46588[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24711, undefined, t46588, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24726)))}; invoke(t46586, NM(246), SITE(29565), t46587, uint32_t(3)); }); });
if ((!truthy(f2812((X_24724 + (2.0 * L0_24715)), K_24694)) || less(({ const Value t46589[] = {get(world_24695, NM(106), SITE(29566)), Value(2440.0), Value((i_24723 + 1.0))}; call(G.hash_224, undefined, t46589, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t46590 = P14_24727; ({ const Value t46591[] = {listed({listed({listed({Value(L0_24715), Value(y12_24728)}), listed({Value(L0_24715), Value((4.8 + y12_24728))})})}), ({ const Value t46592[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_24711, undefined, t46592, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_24726)))}; invoke(t46590, NM(246), SITE(29567), t46591, uint32_t(3)); }); });
}
{ double e_24731 = 1.0;
for (; (e_24731 < 10.0); (e_24731 = (e_24731 + 1.0))) {
(void)({ const Value t46594[] = {K_24694, P14_24727, element(element(l_24729, e_24731), 0.0), Value((num(element(element(l_24729, e_24731), 1.0)) - 0.38)), ({ Value t46597 = G.NEON3_2233; element(t46597, ({ Value t46596 = G.SILK_2327; element(t46596, Jmod(double(i32(({ double t46595 = (i_24723 * 3.0); (t46595 + e_24731); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2329, undefined, t46594, uint32_t(6)); });
} }
}
} }
return undefined;
}
// block4 75868
Value f2815(Value K_24732, Value P14_24733, Value r_24734, Value mat5_24735, double i_24736, double W8_24737, double X_24738) { Globals& G = *now_; 
const Value t46602 = K_24732; needObject(t46602); Value L3_24739 = get(t46602, NM(171), SITE(29573)); Value c2_24740 = get(t46602, NM(128), SITE(29574)); Value u_24741 = ({ const Value t46603[] = {Value(1.0)}; call(r_24734, undefined, t46603, uint32_t(1)); }); bool big3_24742 = less(get(P14_24733, NM(235), SITE(29575)), Value(4.0), 1);


if (less(u_24741, Value(0.3), 0)) {
{
double fl_24771 = (7.0 + double(i32((num(({ const Value t46604[] = {Value(2.0)}; call(r_24734, undefined, t46604, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_24772 = 3.05; double top2_24773 = (3.8 + (fl_24771 * h4_24772)); double w_24774 = (17.0 + (5.0 * num(({ const Value t46605[] = {Value(3.0)}; call(r_24734, undefined, t46605, uint32_t(1)); })))); double n3_24775 = (4.0 + double(i32((num(({ const Value t46606[] = {Value(4.0)}; call(r_24734, undefined, t46606, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_24776 = ({ const Value t46607[] = {({ Value t46609 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t46609, double(i32((num(({ const Value t46608[] = {Value(5.0)}; call(r_24734, undefined, t46608, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24735, undefined, t46607, uint32_t(1)); }); Value rim4_24777 = ({ const Value t46610[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_24735, undefined, t46610, uint32_t(1)); });
(void)({ const Value t46611 = P14_24733; ({ const Value t46612[] = {Value(1.0), Value(0.0), Value(w_24774), Value(top2_24773), wall4_24776}; invoke(t46611, NM(82), SITE(29576), t46612, uint32_t(5)); }); });
(void)f2817(1.0, w_24774, MISSING, i_24736, P14_24733, K_24732, L3_24739, big3_24742, X_24738);
(void)f2816(1.0, 3.8, w_24774, (fl_24771 * h4_24772), n3_24775, fl_24771, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_24736, c2_24740, P14_24733, K_24732, L3_24739);
Value l_24778 = Value(array()); Value ac_24779 = Value(array());
{ double e_24780 = 0.0;
for (; (e_24780 < fl_24771); (e_24780 = (e_24780 + 1.0))) {
{ double k_24781 = 0.0;
for (; (k_24781 < n3_24775); (k_24781 = (k_24781 + 1.0))) {
{
double a2_24782 = (1.0 + ((w_24774 * (k_24781 + 0.08)) / n3_24775)); double y_24783 = (3.8 + (e_24780 * h4_24772));
(void)({ const Value t46615 = l_24778; ({ const Value t46616[] = {listed({listed({Value(a2_24782), Value((y_24783 + 1.0))}), listed({Value((a2_24782 + ((w_24774 / n3_24775) * 0.84))), Value((y_24783 + 1.0))})}), listed({listed({Value(a2_24782), Value((y_24783 + 0.1))}), listed({Value((a2_24782 + ((w_24774 / n3_24775) * 0.84))), Value((y_24783 + 0.1))})})}; invoke(t46615, NM(2), SITE(29577), t46616, uint32_t(2)); }); });
if (less(({ const Value t46617[] = {Value(i_24736), Value(e_24780), Value((k_24781 + 20.0))}; call(G.hash_224, undefined, t46617, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46618 = ac_24779; ({ const Value t46619[] = {listed({Value((a2_24782 + ((w_24774 / n3_24775) * 0.7))), Value((y_24783 + 0.12))})}; invoke(t46618, NM(2), SITE(29578), t46619, uint32_t(1)); }); });
}
if ((big3_24742 && less(({ const Value t46620[] = {Value(i_24736), Value(e_24780), Value((k_24781 + 40.0))}; call(G.hash_224, undefined, t46620, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t46621 = P14_24733; ({ const Value t46622[] = {Value((a2_24782 + 0.3)), Value((y_24783 + 0.3)), Value(1.2), Value(0.8), ({ const Value t46623[] = {({ Value t46625 = G.FRUIT3_2291; element(t46625, Jmod(({ double t46624 = e_24780; (t46624 + k_24781); }), 5.0)); })}; call(mat5_24735, undefined, t46623, uint32_t(1)); }), Value(false)}; invoke(t46621, NM(82), SITE(29579), t46622, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t46626 = P14_24733; ({ const Value t46627[] = {l_24778, rim4_24777, Value(1.0)}; invoke(t46626, NM(246), SITE(29580), t46627, uint32_t(3)); }); });
(void)({ const Value t46628 = c2_24740; invoke(t46628, NM(159), SITE(29581), nullptr, uint32_t(0)); });
for (Walk t46629(ac_24779); t46629.next();) { const Value t46630 = listOf(t46629.now()); Value a2_24784 = element(t46630, 0.0); Value y_24785 = element(t46630, 1.0);
(void)({ const Value t46631 = c2_24740; ({ const Value t46632[] = {({ const Value t46633 = P14_24733; ({ const Value t46634[] = {a2_24784}; invoke(t46633, NM(83), SITE(29582), t46634, uint32_t(1)); }); }), ({ const Value t46635 = P14_24733; ({ const Value t46636[] = {add(y_24785, Value(0.6))}; invoke(t46635, NM(241), SITE(29583), t46636, uint32_t(1)); }); }), Value((0.85 * num(get(P14_24733, NM(235), SITE(29584))))), Value((0.6 * num(get(P14_24733, NM(235), SITE(29585)))))}; invoke(t46631, NM(214), SITE(29586), t46632, uint32_t(4)); }); });
}
(void)({ const Value t46638 = ({ const Value t46637[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_24735, undefined, t46637, uint32_t(1)); }); set(c2_24740, NM(25), t46638, SITE(29587)); t46638; });
(void)({ const Value t46639 = c2_24740; invoke(t46639, NM(161), SITE(29588), nullptr, uint32_t(0)); });
(void)({ const Value t46640 = P14_24733; ({ const Value t46641[] = {Value(2.4), Value(top2_24773), Value(3.0), Value(2.2), ({ const Value t46642[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_24735, undefined, t46642, uint32_t(1)); })}; invoke(t46640, NM(82), SITE(29589), t46641, uint32_t(5)); }); });
(void)({ const Value t46643 = P14_24733; ({ const Value t46644[] = {Value((w_24774 - 3.4)), Value(top2_24773), Value(2.4), Value(1.4), wall4_24776}; invoke(t46643, NM(82), SITE(29590), t46644, uint32_t(5)); }); });
if (less(({ const Value t46645[] = {Value(6.0)}; call(r_24734, undefined, t46645, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t46646 = P14_24733; ({ const Value t46647[] = {listed({listed({listed({Value((w_24774 - 2.0)), Value((top2_24773 + 1.4))}), listed({Value((w_24774 - 2.0)), Value((top2_24773 + 6.0))})})}), ({ const Value t46648[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24735, undefined, t46648, uint32_t(1)); }), Value(1.2)}; invoke(t46646, NM(246), SITE(29591), t46647, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_24741, Value(0.52), 0)) {
{
double fl_24786 = (15.0 + double(i32((num(({ const Value t46649[] = {Value(2.0)}; call(r_24734, undefined, t46649, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_24787 = (7.0 + (fl_24786 * 3.6)); double w_24788 = (16.0 + (4.0 * num(({ const Value t46650[] = {Value(3.0)}; call(r_24734, undefined, t46650, uint32_t(1)); })))); double a2_24789 = (2.0 + (2.0 * num(({ const Value t46651[] = {Value(4.0)}; call(r_24734, undefined, t46651, uint32_t(1)); })))); Value glass3_24790 = ({ const Value t46652[] = {({ Value t46654 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t46654, double(i32((num(({ const Value t46653[] = {Value(5.0)}; call(r_24734, undefined, t46653, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24735, undefined, t46652, uint32_t(1)); }); Value q2_24791 = ({ Value t46657 = G.NEON3_2233; element(t46657, ({ Value t46656 = G.COLS3_2234; element(t46656, double(i32((num(({ const Value t46655[] = {Value(7.0)}; call(r_24734, undefined, t46655, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t46658 = P14_24733; ({ const Value t46659[] = {Value((a2_24789 - 1.6)), Value(0.0), Value((w_24788 + 3.2)), Value(7.0), ({ const Value t46660[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_24735, undefined, t46660, uint32_t(1)); })}; invoke(t46658, NM(82), SITE(29592), t46659, uint32_t(5)); }); });
(void)f2817((a2_24789 - 1.4), (w_24788 + 2.8), 4.4, i_24736, P14_24733, K_24732, L3_24739, big3_24742, X_24738);
(void)({ const Value t46661 = P14_24733; ({ const Value t46662[] = {Value(a2_24789), Value(7.0), Value(w_24788), Value((top2_24787 - 7.0)), glass3_24790}; invoke(t46661, NM(82), SITE(29593), t46662, uint32_t(5)); }); });
(void)f2816(a2_24789, 7.0, w_24788, (top2_24787 - 7.0), 6.0, fl_24786, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_24736, c2_24740, P14_24733, K_24732, L3_24739);
(void)({ const Value t46663 = P14_24733; ({ const Value t46664[] = {({ const Value t46665 = global(NM(154), SITE(29594)); ({ const Value t46666[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2818, "", 2, {Value(a2_24789), Value(w_24788), Value(top2_24787)}, 2))}; invoke(t46665, NM(100), SITE(29595), t46666, uint32_t(2)); }); }), ({ const Value t46667 = K_24732; ({ const Value t46668[] = {get(K_24732, NM(48), SITE(29596)), Value(0.28)}; invoke(t46667, NM(233), SITE(29597), t46668, uint32_t(2)); }); }), Value(0.7)}; invoke(t46663, NM(246), SITE(29598), t46664, uint32_t(3)); }); });
if (less(({ const Value t46669[] = {Value(6.0)}; call(r_24734, undefined, t46669, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46670 = P14_24733; ({ const Value t46671[] = {listed({listed({Value(a2_24789), Value(top2_24787)}), listed({Value(a2_24789), Value((top2_24787 + 7.0))}), listed({Value((a2_24789 + (w_24788 * 0.6))), Value(top2_24787)})}), glass3_24790}; invoke(t46670, NM(245), SITE(29599), t46671, uint32_t(2)); }); });
} else {
(void)({ const Value t46672 = P14_24733; ({ const Value t46673[] = {Value((a2_24789 + (w_24788 * 0.2))), Value(top2_24787), Value((w_24788 * 0.6)), Value(5.0), glass3_24790}; invoke(t46672, NM(82), SITE(29600), t46673, uint32_t(5)); }); });
}
(void)({ const Value t46674[] = {K_24732, P14_24733, listed({listed({listed({Value(a2_24789), Value(7.0)}), listed({Value(a2_24789), Value(top2_24787)}), listed({Value((a2_24789 + w_24788)), Value(top2_24787)}), listed({Value((a2_24789 + w_24788)), Value(7.0)})})}), q2_24791, Value(1.4)}; call(G.tube4_2240, undefined, t46674, uint32_t(5)); });
if (less(get(L3_24739, NM(203), SITE(29601)), Value(0.01), 1)) {
{
(void)({ const Value t46677 = ({ const Value t46675 = K_24732; ({ const Value t46676[] = {G.RED11_2308, get(L3_24739, NM(203), SITE(29602))}; invoke(t46675, NM(233), SITE(29603), t46676, uint32_t(2)); }); }); set(c2_24740, NM(25), t46677, SITE(29604)); t46677; });
(void)({ const Value t46678 = c2_24740; ({ const Value t46679[] = {Value((num(({ const Value t46680 = P14_24733; ({ const Value t46681[] = {Value((a2_24789 + (w_24788 / 2.0)))}; invoke(t46680, NM(83), SITE(29605), t46681, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t46682 = P14_24733; ({ const Value t46683[] = {Value((top2_24787 + 7.4))}; invoke(t46682, NM(241), SITE(29606), t46683, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t46678, NM(44), SITE(29607), t46679, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_24741, Value(0.66), 0)) {
{
double top2_24794 = 21.0; Value wall4_24795 = ({ const Value t46684[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_24735, undefined, t46684, uint32_t(1)); });
(void)({ const Value t46685 = P14_24733; ({ const Value t46686[] = {Value(0.0), Value(0.0), Value((W8_24737 - 2.0)), Value(top2_24794), wall4_24795}; invoke(t46685, NM(82), SITE(29608), t46686, uint32_t(5)); }); });
(void)f2816(12.0, 5.4, (W8_24737 - 15.0), (top2_24794 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_24736, c2_24740, P14_24733, K_24732, L3_24739);
(void)({ const Value t46687 = P14_24733; ({ const Value t46688[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t46689[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_24735, undefined, t46689, uint32_t(1)); })}; invoke(t46687, NM(82), SITE(29609), t46688, uint32_t(5)); }); });
(void)({ const Value t46690[] = {K_24732, P14_24733, Value(function(w2819, "", 2, {Value(i_24736)}, 2))}; call(G.alive_1679, undefined, t46690, uint32_t(3)); });
(void)f2817(0.0, (W8_24737 - 2.0), 4.6, i_24736, P14_24733, K_24732, L3_24739, big3_24742, X_24738);
(void)({ const Value t46691 = P14_24733; ({ const Value t46692[] = {Value((-0.2)), Value(top2_24794), Value((W8_24737 - 1.6)), Value(0.7), ({ const Value t46693[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_24735, undefined, t46693, uint32_t(1)); })}; invoke(t46691, NM(82), SITE(29610), t46692, uint32_t(5)); }); });
for (Walk t46694(listed({Value(2.0), Value(9.0), Value(16.0)})); t46694.next();) { Value a2_24809 = t46694.now();
(void)({ const Value t46695[] = {K_24732, P14_24733, a2_24809, Value(7.5), Value((2.0 + double(i32(num(a2_24809)) & i32(3.0)))), ({ const Value t46696[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_24735, undefined, t46696, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46695, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_24741, Value(0.94), 0)) {
{
{ Box* e_24810 = box(Value(0.0));
for (bool t46697 = false;; t46697 = true) { if (t46697) { e_24810 = box(e_24810->v); (e_24810->v = Value((num(e_24810->v) + 1.0)));
 } if (!less(e_24810->v, Value(4.0), 0)) break;
{
double G16_24811 = 5.2; Value rr2_24812 = Value(function(w2820, "rr2", 1, {K_24732, Value(i_24736), Value(reinterpret_cast<uint64_t>(e_24810), 0)}, 2));
if (less(f2820(Value(0.0), K_24732, i_24736, e_24810), Value(0.95), 1)) {
continue;
}
(void)({ Value t46703 = ({ const Value t46698[] = {K_24732, ({ const Value t46699 = P14_24733; ({ const Value t46700[] = {Value(((num(e_24810->v) * G16_24811) + 0.4))}; invoke(t46699, NM(83), SITE(29611), t46700, uint32_t(1)); }); }), ({ const Value t46701 = P14_24733; ({ const Value t46702[] = {Value(0.0)}; invoke(t46701, NM(241), SITE(29612), t46702, uint32_t(1)); }); }), get(P14_24733, NM(235), SITE(29613)), get(P14_24733, NM(239), SITE(29614))}; call(G.pen5_2238, undefined, t46698, uint32_t(5)); }); Value t46704 = add(Value((i_24736 * 5.0)), e_24810->v); f2776(K_24732, t46703, rr2_24812, mat5_24735, t46704, G16_24811, Value(((X_24738 + (num(e_24810->v) * G16_24811)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t46705[] = {Value(8.0)}; call(r_24734, undefined, t46705, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46706 = P14_24733; ({ const Value t46707[] = {Value(2.0), Value(0.0), Value((W8_24737 - 5.0)), Value(1.1), ({ const Value t46708[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_24735, undefined, t46708, uint32_t(1)); })}; invoke(t46706, NM(82), SITE(29615), t46707, uint32_t(5)); }); });
(void)({ const Value t46709[] = {K_24732, P14_24733, Value(3.0), Value(12.0), Value(3.0), ({ const Value t46710[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_24735, undefined, t46710, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46709, uint32_t(6)); });
(void)({ const Value t46711 = P14_24733; ({ const Value t46712[] = {({ const Value t46713[] = {Value(double(i32(i_24736) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2252, undefined, t46713, uint32_t(7)); }), ({ const Value t46714[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_24735, undefined, t46714, uint32_t(1)); })}; invoke(t46711, NM(245), SITE(29616), t46712, uint32_t(2)); }); });
(void)({ const Value t46715 = P14_24733; ({ const Value t46716[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t46717[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_24735, undefined, t46717, uint32_t(1)); })}; invoke(t46715, NM(245), SITE(29617), t46716, uint32_t(2)); }); });
(void)({ const Value t46718 = P14_24733; ({ const Value t46719[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t46720[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_24735, undefined, t46720, uint32_t(1)); })}; invoke(t46718, NM(82), SITE(29618), t46719, uint32_t(5)); }); });
(void)({ const Value t46721 = P14_24733; ({ const Value t46722[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t46723[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_24735, undefined, t46723, uint32_t(1)); })}; invoke(t46721, NM(481), SITE(29619), t46722, uint32_t(2)); }); });
(void)({ const Value t46724[] = {K_24732, P14_24733, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2233, NM(1097), SITE(29620)), Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t46724, uint32_t(6)); });
}
} else {
{
double fl_24814 = (8.0 + double(i32((num(({ const Value t46725[] = {Value(9.0)}; call(r_24734, undefined, t46725, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t46726 = P14_24733; ({ const Value t46727[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_24814 * 3.3)), ({ const Value t46728[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_24735, undefined, t46728, uint32_t(1)); })}; invoke(t46726, NM(82), SITE(29621), t46727, uint32_t(5)); }); });
(void)({ const Value t46729 = P14_24733; ({ const Value t46730[] = {({ const Value t46733 = ({ const Value t46731 = global(NM(154), SITE(29622)); ({ const Value t46732[] = {made(SHAPE(11), {Value(fl_24814)}), Value(function(w2821, "", 2, {}, 2))}; invoke(t46731, NM(100), SITE(29623), t46732, uint32_t(2)); }); }); ({ const Value t46734[] = {({ const Value t46735 = global(NM(154), SITE(29624)); ({ const Value t46736[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2822, "", 2, {Value(fl_24814)}, 2))}; invoke(t46735, NM(100), SITE(29625), t46736, uint32_t(2)); }); })}; invoke(t46733, NM(386), SITE(29626), t46734, uint32_t(1)); }); }), ({ const Value t46737[] = {K_24732, Value(0.28)}; call(G.shade5_2310, undefined, t46737, uint32_t(2)); }), Value(0.7)}; invoke(t46729, NM(246), SITE(29627), t46730, uint32_t(3)); }); });
(void)({ const Value t46738 = P14_24733; ({ const Value t46739[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_24814 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_24814 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_24814 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_24814 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_24814 * 3.3) + 11.0))})})}), ({ const Value t46740[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_24735, undefined, t46740, uint32_t(1)); }), Value(1.6)}; invoke(t46738, NM(246), SITE(29628), t46739, uint32_t(3)); }); });
if (less(get(L3_24739, NM(203), SITE(29629)), Value(0.01), 1)) {
(void)({ const Value t46741[] = {K_24732, P14_24733, listed({listed({Value(22.0), Value(((fl_24814 * 3.3) + 14.0))})}), G.RED11_2308, Value(1.0), Value(1.0)}; call(G.lampRow_2289, undefined, t46741, uint32_t(6)); });
}
}
}
return undefined;
}
// hut6 77464
Value f2854(Value K_25121, Value x_25122, Value y_25123, Value m3_25124, Value o_25125) { Globals& G = *now_; 
Value R3_25126 = get(get(({ const Value t47354 = get(K_25121, NM(119), SITE(29990)); ({ const Value t47355[] = {get(o_25125, NM(83), SITE(29991))}; invoke(t47354, NM(87), SITE(29992), t47355, uint32_t(1)); }); }), NM(90), SITE(29993)), NM(1413), SITE(29994));
if (!truthy(R3_25126)) {
return ({ const Value t47356 = G.view4_2195; ({ const Value t47357[] = {K_25121, x_25122, y_25123, m3_25124, o_25125}; invoke(t47356, NM(1413), SITE(29995), t47357, uint32_t(5)); }); });
}
const Value t47358 = o_25125; needObject(t47358); Value i_25127 = get(t47358, NM(110), SITE(29996)); Value n3_25128 = get(t47358, NM(115), SITE(29997)); Value z_25129 = get(t47358, NM(108), SITE(29998)); Value lit6_25130 = get(t47358, NM(204), SITE(29999)); Value P14_25131 = ({ const Value t47359[] = {K_25121, x_25122, y_25123, m3_25124, ({ const Value t47360 = K_25121; ({ const Value t47361[] = {({ const Value t47362 = K_25121; ({ const Value t47363[] = {({ const Value t47364 = K_25121; ({ const Value t47365[] = {get(get(K_25121, NM(171), SITE(30000)), NM(78), SITE(30001)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47364, NM(234), SITE(30002), t47365, uint32_t(3)); }); }), get(get(K_25121, NM(171), SITE(30003)), NM(274), SITE(30004)), ({ const Value t47366 = K_25121; ({ const Value t47367[] = {z_25129}; invoke(t47366, NM(292), SITE(30005), t47367, uint32_t(1)); }); })}; invoke(t47362, NM(234), SITE(30006), t47363, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47368 = K_25121; ({ const Value t47369[] = {z_25129}; invoke(t47368, NM(292), SITE(30007), t47369, uint32_t(1)); }); })))))}; invoke(t47360, NM(233), SITE(30008), t47361, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t47359, uint32_t(5)); }); Value mat5_25132 = Value(function(w2855, "mat5", 1, {K_25121, z_25129}, 2)); Value r_25133 = Value(function(w2856, "r", 1, {i_25127, n3_25128}, 2));
(void)({ const double t47370 = 0.7; set(get(K_25121, NM(128), SITE(30009)), NM(162), Value(t47370), SITE(30010)); t47370; });
(void)({ lit6_25130; undefined; });
if (equal(R3_25126, TX(2025))) {
(void)({ double t47371 = (13.0 + (5.0 * num(f2856(Value(1.0), i_25127, n3_25128)))); f2852(K_25121, P14_25131, mat5_25132, r_25133, t47371, double(i32((num(f2856(Value(2.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25126, TX(1745))) {
{ Box* e_25136 = box(Value(0.0));
for (bool t47372 = false;; t47372 = true) { if (t47372) { e_25136 = box(e_25136->v); (e_25136->v = Value((num(e_25136->v) + 1.0)));
 } if (!({ Value t47373 = e_25136->v; less(t47373, Value((1.0 + double(i32((num(f2856(Value(3.0), i_25127, n3_25128)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25137 = ({ const Value t47374[] = {K_25121, add(x_25122, Value(((num(e_25136->v) * 8.0) * num(m3_25124)))), y_25123, m3_25124, get(P14_25131, NM(239), SITE(30011))}; call(G.pen5_2238, undefined, t47374, uint32_t(5)); });
(void)({ Value t47376 = Value(function(w2857, "", 1, {r_25133, Value(reinterpret_cast<uint64_t>(e_25136), 0), i_25127, n3_25128}, 2)); double t47377 = (5.0 + (3.0 * num(f2856(add(Value(4.0), e_25136->v), i_25127, n3_25128)))); double t47378 = (3.0 + (2.6 * num(f2856(add(Value(9.0), e_25136->v), i_25127, n3_25128)))); Value t47379 = ({ Value t47375 = G.MUD_2364; element(t47375, double(i32((num(f2856(Value(20.0), i_25127, n3_25128)) * 4.0)) | i32(0.0))); }); f2853(K_25121, Q2_25137, mat5_25132, t47376, Value(t47377), Value(t47378), t47379, less(m3_25124, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47380[] = {K_25121, P14_25131, mat5_25132, Value((num(i_25127) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2856(Value(5.0), i_25127, n3_25128))))), ({ Value t47381 = G.LIME_2365; element(t47381, double(i32((num(f2856(Value(6.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); }), ({ Value t47382 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47382, double(i32((num(f2856(Value(7.0), i_25127, n3_25128)) * 3.0)) | i32(0.0))); }), lit6_25130, Value(less(f2856(Value(8.0), i_25127, n3_25128), Value(0.5), 0))})}; call(G.tinhouse_6236, undefined, t47380, uint32_t(5)); });
}
}
return undefined;
}
Value w2854(const Call& c) { (void)c;  return Value(f2854(c[0], c[1], c[2], c[3], c[4])); }
// q2 80186
Value f2884(double n3_25350, Value sd_25332, double b_25334) { Globals& G = *now_; 
return ({ const Value t48004[] = {sd_25332, Value((3300.0 + n3_25350)), Value(b_25334)}; call(G.hash_224, undefined, t48004, uint32_t(3)); });
}
// lev 81668
Value f2898(Value X_25534, Value K_25511, Value world_25518) { 
return ({ Value t48287 = ({ Value t48282; t48282 = ({ const Value t48284 = get(({ Value t48283 = get(K_25511, NM(372), SITE(30500)); element(t48283, get(K_25511, NM(373), SITE(30501))); }), NM(421), SITE(30502)); if (t48284.none()) goto L48281; get(t48284, NM(422), SITE(30503)); }); L48281: t48282; }); add(t48287, Value(Jmax(0.0, (num(({ const Value t48285 = world_25518; ({ const Value t48286[] = {X_25534}; invoke(t48285, NM(40), SITE(30504), t48286, uint32_t(1)); }); })) - 5.5)))); });
}
// function 83426
Value w2932(const Call& c) { (void)c;     Value v_25851 = c[0]; 
return Value((num(v_25851) * 0.5));
}
// make6 87702
Value f3023(double n3_26656, double W8_26653, double H6_26654, Value q2_26650, Value lo_26646, Value paint4_26649) { Globals& G = *now_; 
Value el2_26657 = ({ const Value t50878 = global(NM(5), SITE(31987)); ({ const Value t50879[] = {TX(18)}; invoke(t50878, NM(39), SITE(31988), t50879, uint32_t(1)); }); });
(void)({ const double t50880 = W8_26653; set(el2_26657, NM(27), Value(t50880), SITE(31989)); t50880; });
(void)({ const double t50881 = H6_26654; set(el2_26657, NM(40), Value(t50881), SITE(31990)); t50881; });
Value c2_26658 = ({ const Value t50882 = el2_26657; ({ const Value t50883[] = {TX(19)}; invoke(t50882, NM(41), SITE(31991), t50883, uint32_t(1)); }); });
if (!truthy(c2_26658)) {
return null;
}
(void)({ const Value t50884 = c2_26658; ({ const Value t50885[] = {q2_26650, Value(0.0), Value(0.0), Value((-num(q2_26650))), Value((W8_26653 / 2.0)), Value(((H6_26654 - 1.0) + (num(lo_26646) * num(q2_26650))))}; invoke(t50884, NM(1039), SITE(31992), t50885, uint32_t(6)); }); });
(void)({ const Value t50886[] = {({ const Value t50887[] = {c2_26658, Value(n3_26656), Value(({ double t50888 = (1.0 / num(q2_26650)); (t50888 * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2690, t50887, uint32_t(3)); })}; call(paint4_26649, undefined, t50886, uint32_t(1)); });
return el2_26657;
}
// kiosk 88791
Value w3034(const Call& c) { (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]); const Value kiosk2_26689 = c.fn->held_()[3];  Value k_26721 = c[0]; 
return ({ const Value t50972 = U2_26683; ({ const Value t50973[] = {TX(2110), Value(X_26685), Value(z_26686), Value(3.0), Value(3.0), k_26721, kiosk2_26689}; invoke(t50972, NM(936), SITE(32055), t50973, uint32_t(7)); }); });
}
// function 89262
Value w3078(const Call& c) { (void)c;     Value v_27092 = c[0]; 
return Value((num(v_27092) * 0.55));
}
// function 89511
Value w3105(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 51.0, 1.15, 9.0, (0.5 * S37_27120), 1.0, st4_27106);
}
// r 89527
Value f3116(double n4_27235, Value Q2_27221, Value key7_27226, Box* i_27230) { Globals& G = *now_; 
return ({ const Value t52153[] = {add(get(Q2_27221, NM(106), SITE(32826)), key7_27226), Value((7380.0 + n4_27235)), i_27230->v}; call(G.hash_224, undefined, t52153, uint32_t(3)); });
}
// add10 90511
Value f3221(Value Q2_27929, Value X02_27924, Value X12_27925, Value world_27926, Value out10_27923, Value K_27922) { Globals& G = *now_; 
{ Box* X_27930 = box(Value((std::ceil(((Jmax(num(X02_27924), num(({ const Value t53920 = Q2_27929; ({ const Value t53921[] = {Value(37.0)}; invoke(t53920, NM(95), SITE(33905), t53921, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53919 = false;; t53919 = true) { if (t53919) { X_27930 = box(X_27930->v); (void)(X_27930->v = add(X_27930->v, Value(32.0)));
 } if (!({ Value t53924 = X_27930->v; less(t53924, Value((Jmin(num(X12_27925), num(({ const Value t53922 = Q2_27929; ({ const Value t53923[] = {Value(37.0)}; invoke(t53922, NM(96), SITE(33906), t53923, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53927 = X_27930->v; less(t53927, add(({ const Value t53925 = Q2_27929; ({ const Value t53926[] = {Value(37.0)}; invoke(t53925, NM(95), SITE(33907), t53926, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53930 = X_27930->v; less(t53930, Value((num(({ const Value t53928 = Q2_27929; ({ const Value t53929[] = {Value(37.0)}; invoke(t53928, NM(96), SITE(33908), t53929, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53931[] = {world_27926, X_27930->v}; call(G.lockAt_2645, undefined, t53931, uint32_t(2)); })))) {
(void)({ const Value t53932 = out10_27923; ({ const Value t53933[] = {listed({Value(37.3), Value(function(w3222, "", 0, {K_27922, Value(reinterpret_cast<uint64_t>(X_27930), 0), Q2_27929}, 2))})}; invoke(t53932, NM(2), SITE(33909), t53933, uint32_t(1)); }); });
}
} }
return undefined;
}
// PY 90535
Value w3225(const Call& c) { (void)c;     Value h4_27942 = c[0]; 
return Value((-num(h4_27942)));
}
// bend2 90553
Value f3232(Value a2_27956, Value b_27957, Value t_27958, Value s2_27959, Value world_27960, Value hour_27961) { Globals& G = *now_; if (missing(hour_27961)) hour_27961 = Value(12.0); 
double v_27962 = (truthy(world_27960) ? Jround((num(({ const Value t53944[] = {world_27960, s2_27959}; call(G.depthAt_2671, undefined, t53944, uint32_t(2)); })) * 40.0)) : 0.0); double d_27963 = (truthy(v_27962) ? Jround((num(({ const Value t53945[] = {Value(Jmod((Jmod(num(hour_27961), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t53945, uint32_t(1)); })) * 30.0)) : 0.0); double g_27964 = (truthy(d_27963) ? Jround((num(({ const Value t53946[] = {world_27960, s2_27959}; call(G.lampOf_2670, undefined, t53946, uint32_t(2)); })) * 24.0)) : 0.0); double k_27965 = ((((v_27962 * 100.0) + d_27963) * 100.0) + g_27964);
Value q2_27966 = ({ const Value t53947 = G.bends_2786; ({ const Value t53948[] = {Value(k_27965)}; invoke(t53947, NM(176), SITE(33918), t53948, uint32_t(1)); }); });
if (!truthy(q2_27966)) {
{
if (less(get(G.bends_2786, NM(177), SITE(33919)), Value(400.0), 1)) {
(void)({ const Value t53949 = G.bends_2786; invoke(t53949, NM(178), SITE(33920), nullptr, uint32_t(0)); });
}
(void)({ const Value t53950 = G.bends_2786; ({ const Value t53951[] = {Value(k_27965), (q2_27966 = f3233((v_27962 / 40.0), (d_27963 / 30.0), (g_27964 / 24.0)))}; invoke(t53950, NM(179), SITE(33921), t53951, uint32_t(2)); }); });
}
}
return q2_27966;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 94429
Value w3381(const Call& c) { (void)c;   const Value c2_29097 = c.fn->held_()[0]; const Value x_29108 = c.fn->held_()[1]; const double u_29109 = num(c.fn->held_()[2]); const Value far7_29104 = c.fn->held_()[3]; const Value base10_29112 = c.fn->held_()[4];  Value r_29146 = c[0]; Value i_29147 = c[1]; 
return ({ const Value t56530 = c2_29097; const Value t56531 = element(t56530, (truthy(i_29147) ? TX(102) : TX(103))); ({ const Value t56532[] = {add(x_29108, Value((num(r_29146) * u_29109))), Value((f3377((f3378(r_29146, far7_29104) - 380.0), base10_29112, u_29109) - 0.3))}; call(t56531, t56530, t56532, uint32_t(2)); }); });
}
// woods3 94650
Value f3398(Value K_29309, Value n3_29310, Value z_29311, Value i0_29312, Value N8_29313, Value x02_29314, Value dx_29315, Value SP_29316, Value Y_29317) { Globals& G = *now_; 
const Value t56802 = K_29309; needObject(t56802); Value c2_29318 = get(t56802, NM(128), SITE(35658)); Value L3_29319 = get(t56802, NM(171), SITE(35659)); Value css12_29320 = get(t56802, NM(233), SITE(35660)); Value mixc16_29321 = get(t56802, NM(234), SITE(35661)); Value world_29322 = get(t56802, NM(119), SITE(35662)); Value land_29323 = get(t56802, NM(78), SITE(35663)); Value PY_29324 = get(t56802, NM(297), SITE(35664)); Value tone3_29325 = get(t56802, NM(284), SITE(35665)); Value G16_29326 = element(G.CROWN_3009, z_29311); double m3_29327 = ({ Value t56803 = get(K_29309, NM(181), SITE(35666)); (num(t56803) / num(add(z_29311, get(K_29309, NM(285), SITE(35667))))); }); Value sd_29328 = get(world_29322, NM(106), SITE(35668)); Value R3_29329 = element(get(land_29323, NM(611), SITE(35669)), n3_29310); double a2_29330 = (std::floor(((num(i0_29312) * num(dx_29315)) / num(G16_29326))) - 13.0); double b_29331 = (std::ceil(((num(add(i0_29312, N8_29313)) * num(dx_29315)) / num(G16_29326))) + 13.0); Value W_2_29332 = construct(global(NM(396), SITE(35670)), nullptr, uint32_t(0)); Value fall3_29335 = ({ const Value t56804[] = {K_29309}; call(G.seasonHue_3010, undefined, t56804, uint32_t(1)); }); Value top2_29336 = Value(array()); Value kind3_29337 = Value(array()); Value all6_29338 = Value(array()); Value TH2_29339 = Value(array()); Value low9_29340 = (truthy(({ const Value t56808 = get(({ Value t56806 = get(K_29309, NM(372), SITE(35671)); element(t56806, get(K_29309, NM(373), SITE(35672))); }), NM(459), SITE(35673)); truthy(t56808) ? t56808 : get(({ Value t56807 = get(K_29309, NM(372), SITE(35674)); element(t56807, get(K_29309, NM(375), SITE(35675))); }), NM(459), SITE(35676)); })) ? ({ const Value t56805[] = {Value(0.6), z_29311}; call(PY_29324, undefined, t56805, uint32_t(2)); }) : Value(1000000000.0)); Value B12_29341 = get(get(world_29322, NM(78), SITE(35677)), NM(976), SITE(35678)); Value room8_29342 = ({ const Value t56813 = ({ const Value t56811 = ({ const Value t56809 = get(K_29309, NM(197), SITE(35679)); ({ const Value t56810[] = {Value(function(w3403, "", 1, {z_29311, world_29322}, 2))}; invoke(t56809, NM(52), SITE(35680), t56810, uint32_t(1)); }); }); ({ const Value t56812[] = {Value(function(w3404, "", 1, {B12_29341, z_29311}, 2))}; invoke(t56811, NM(16), SITE(35681), t56812, uint32_t(1)); }); }); ({ const Value t56814[] = {({ const Value t56817 = ({ const Value t56815 = get(K_29309, NM(197), SITE(35682)); ({ const Value t56816[] = {Value(function(w3405, "", 1, {}, 2))}; invoke(t56815, NM(52), SITE(35683), t56816, uint32_t(1)); }); }); ({ const Value t56818[] = {Value(function(w3406, "", 1, {z_29311}, 2))}; invoke(t56817, NM(16), SITE(35684), t56818, uint32_t(1)); }); })}; invoke(t56813, NM(386), SITE(35685), t56814, uint32_t(1)); }); });
bool any2_29343 = false; double left_29344 = 16.0;
{ double i_29366 = a2_29330;
for (; (i_29366 <= b_29331); (i_29366 = (i_29366 + 1.0))) {
{
double X_29367 = (i_29366 * num(G16_29326)); Value H6_29368 = f3401(((X_29367 / num(dx_29315)) - num(i0_29312)), R3_29329, land_29323, n3_29310, K_29309, i0_29312); double k0_29369 = std::floor((X_29367 / 160.0)); double up6_29370 = (num(H6_29368) - num(({ const Value t56820 = world_29322; ({ const Value t56821[] = {Value(X_29367)}; invoke(t56820, NM(40), SITE(35686), t56821, uint32_t(1)); }); }))); Value D9_29371 = f3397(world_29322, n3_29310, i_29366, X_29367); Value g_29372 = get(D9_29371, NM(236), SITE(35687)); Value p_29373 = ({ const Value t56822[] = {f3399(k0_29369, W_2_29332, world_29322), f3399((k0_29369 + 1.0), W_2_29332, world_29322), Value(((X_29367 / 160.0) - k0_29369))}; call(G.mix3_221, undefined, t56822, uint32_t(3)); });
(void)({ double t56827 = (i_29366 - a2_29330); ({ const double t56826 = (less(p_29373, Value(0.05), 0) ? 0.0 : ({ Value t56825 = ({ const Value t56823[] = {Value((up6_29370 + (7.0 * num(g_29372)))), Value(3.5), Value(9.0)}; call(G.ease_223, undefined, t56823, uint32_t(3)); }); (num(t56825) * num(({ const Value t56824[] = {add(p_29373, Value((num(g_29372) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_223, undefined, t56824, uint32_t(3)); }))); })); put(top2_29336, Value(t56827), Value(t56826)); t56826; }); });
for (Walk t56828(room8_29342); t56828.next();) { const Value t56829 = listOf(t56828.now()); Value S37_29374 = element(t56829, 0.0); Value W8_29375 = element(t56829, 1.0);
{
double e_29376 = (std::fabs((X_29367 - num(S37_29374))) - num(W8_29375));
if ((e_29376 < 14.0)) {
(void)({ const Value t56830 = top2_29336; const Value t56831 = Value((i_29366 - a2_29330)); const Value t56832 = element(t56830, t56831); const double t56833 = (num(t56832) * num(({ const Value t56834[] = {Value((e_29376 / 14.0))}; call(G.clamp4_220, undefined, t56834, uint32_t(1)); }))); put(t56830, t56831, Value(t56833)); t56833; });
}
}
}
(void)({ double t56836 = (i_29366 - a2_29330); ({ const Value t56835 = get(D9_29371, NM(56), SITE(35688)); put(kind3_29337, Value(t56836), t56835); t56835; }); });
(void)({ const Value t56837 = D9_29371; put(all6_29338, Value((i_29366 - a2_29330)), t56837); t56837; });
if (less(element(top2_29336, (i_29366 - a2_29330)), Value(0.1), 1)) {
(void)(any2_29343 = true);
}
}
} }
if (!any2_29343) {
return undefined;
}
Value z2_29345 = element(made(SHAPE(522), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_29311); double dx2_29346 = ({ double t56838 = (5.0 * num(z2_29345)); (t56838 / num(get(K_29309, NM(181), SITE(35689)))); }); Value n22_29347 = add(n3_29310, Value(1.0)); Value R22_29348 = element(get(land_29323, NM(611), SITE(35690)), n22_29347); Value p0_29349 = ({ const Value t56839 = K_29309; ({ const Value t56840[] = {get(K_29309, NM(77), SITE(35691)), z2_29345}; invoke(t56839, NM(296), SITE(35692), t56840, uint32_t(2)); }); }); double bands_29352 = (less(z_29311, Value(1000.0), 1) ? 6.0 : (less(z_29311, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_29353 = listed({({ const Value t56841[] = {z_29311, ({ const Value t56842 = K_29309; ({ const Value t56843[] = {({ const Value t56844 = L3_29319; ({ const Value t56845[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t56844, NM(267), SITE(35693), t56845, uint32_t(1)); }); }), Value(0.8)}; invoke(t56842, NM(281), SITE(35694), t56843, uint32_t(2)); }); })}; call(tone3_29325, undefined, t56841, uint32_t(2)); }), ({ const Value t56846[] = {z_29311, ({ const Value t56847 = K_29309; ({ const Value t56848[] = {({ const Value t56849 = L3_29319; ({ const Value t56850[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t56849, NM(267), SITE(35695), t56850, uint32_t(1)); }); }), Value(0.8)}; invoke(t56847, NM(281), SITE(35696), t56848, uint32_t(2)); }); })}; call(tone3_29325, undefined, t56846, uint32_t(2)); }), ({ const Value t56851[] = {z_29311, ({ const Value t56852 = K_29309; ({ const Value t56853[] = {({ const Value t56854 = L3_29319; ({ const Value t56855[] = {element(fall3_29335, 0.0)}; invoke(t56854, NM(267), SITE(35697), t56855, uint32_t(1)); }); }), Value(0.9)}; invoke(t56852, NM(281), SITE(35698), t56853, uint32_t(2)); }); })}; call(tone3_29325, undefined, t56851, uint32_t(2)); }), ({ const Value t56856[] = {z_29311, ({ const Value t56857 = K_29309; ({ const Value t56858[] = {({ const Value t56859 = L3_29319; ({ const Value t56860[] = {element(fall3_29335, 1.0)}; invoke(t56859, NM(267), SITE(35699), t56860, uint32_t(1)); }); }), Value(0.9)}; invoke(t56857, NM(281), SITE(35700), t56858, uint32_t(2)); }); })}; call(tone3_29325, undefined, t56856, uint32_t(2)); })});
(void)({ const Value t56861 = c2_29318; invoke(t56861, NM(31), SITE(35701), nullptr, uint32_t(0)); });
(void)({ const double t56862 = 0.7; set(c2_29318, NM(162), Value(t56862), SITE(35702)); t56862; });

{ Box* q2_29385 = box(Value(0.0));
for (bool t56863 = false;; t56863 = true) { if (t56863) { q2_29385 = box(q2_29385->v); (q2_29385->v = Value((num(q2_29385->v) + 1.0)));
 } if (!less(q2_29385->v, Value(bands_29352), 0)) break;
{
Value sets2_29386 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_29387 = box(Value(a2_29330));
for (bool t56864 = false;; t56864 = true) { if (t56864) { i_29387 = box(i_29387->v); (i_29387->v = Value((num(i_29387->v) + 1.0)));
 } if (!less(i_29387->v, Value(b_29331), 2)) break;
{
Value t_29388 = ({ Value t56865 = i_29387->v; f3409(num(t56865), num(q2_29385->v), a2_29330, b_29331, TH2_29339, all6_29338, sd_29328, n3_29310, top2_29336); });
if (less(t_29388, Value(0.1), 0)) {
continue;
}
Value H_2_29389 = get(element(all6_29338, (num(i_29387->v) - a2_29330)), NM(182), SITE(35703)); double X_29391 = (num(({ Value t56867 = ({ Value t56866 = i_29387->v; add(t56866, Value((0.5 * double(i32(num(q2_29385->v)) & i32(1.0))))); }); add(t56867, Value((0.5 * (num(f3410(0.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389)) - 0.5)))); })) * num(G16_29326)); double u_29392 = ((X_29391 / num(dx_29315)) - num(i0_29312)); double j_29393 = std::floor(u_29392); Value y_29394 = ({ Value t56872 = (((j_29393 >= 0.0) && (j_29393 < (num(N8_29313) - 1.0))) ? ({ const Value t56868[] = {element(Y_29317, j_29393), element(Y_29317, (j_29393 + 1.0)), Value((u_29392 - j_29393))}; call(G.mix3_221, undefined, t56868, uint32_t(3)); }) : ({ const Value t56869[] = {f3401(u_29392, R3_29329, land_29323, n3_29310, K_29309, i0_29312), z_29311}; call(PY_29324, undefined, t56869, uint32_t(2)); })); add(t56872, Value(({ double t56871 = (({ double t56870 = (num(q2_29385->v) * num(G16_29326)); (t56870 * (0.8 + (0.28 * num(q2_29385->v)))); }) * m3_29327); (t56871 * (1.0 + (0.35 * (num(f3410(5.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389)) - 0.5)))); }))); }); bool leafy_29395 = less(({ Value t56873 = element(kind3_29337, (num(i_29387->v) - a2_29330)); add(t56873, Value((0.5 * (num(f3410(7.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389)) - 0.5)))); }), Value((-0.05)), 2); double T4_29396 = ({ double t56874 = (((!leafy_29395 ? (15.0 + (8.0 * num(f3410(1.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389)))) : (9.0 + (5.0 * num(f3410(1.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389))))) * m3_29327) * num(t_29388)); (t56874 * (0.8 + (0.07 * num(q2_29385->v)))); });
if (truthy(({ const Value t56885 = ({ const Value t56881 = ({ const Value t56878 = ({ const bool t56877 = ({ double t56875 = (num(y_29394) - T4_29396); less(Value(t56875), get(K_29309, NM(294), SITE(35704)), 1); }); t56877 ? Value(t56877) : ({ const Value t56876 = q2_29385->v; !truthy(t56876) ? t56876 : Value(less(t_29388, Value(0.75), 0)); }); }); truthy(t56878) ? t56878 : Value(less(y_29394, low9_29340, 1)); }); truthy(t56881) ? t56881 : ({ const Value t56880 = q2_29385->v; !truthy(t56880) ? t56880 : Value(({ double t56879 = (num(y_29394) - T4_29396); less(Value(t56879), f3408(X_29391, PY_29324, R22_29348, land_29323, n22_29347, K_29309, dx2_29346, z2_29345, z_29311, p0_29349), 1); })); }); }); truthy(t56885) ? t56885 : Value((less(q2_29385->v, Value(3.0), 1) && less(y_29394, ({ const Value t56882[] = {add(({ const Value t56883 = world_29322; ({ const Value t56884[] = {Value(X_29391)}; invoke(t56883, NM(40), SITE(35705), t56884, uint32_t(1)); }); }), Value(2.0)), z_29311}; call(PY_29324, undefined, t56882, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_29397 = (!leafy_29395 ? (less(f3410(2.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3410(2.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t56886 = element(sets2_29386, k_29397); ({ const Value t56887[] = {({ const Value t56888 = K_29309; ({ const Value t56889[] = {Value(X_29391), z_29311}; invoke(t56888, NM(296), SITE(35706), t56889, uint32_t(2)); }); }), y_29394, Value(T4_29396), f3410(3.0, sd_29328, n3_29310, i_29387, q2_29385, H_2_29389), Value((((less(add(q2_29385->v, Value(1.0)), Value(bands_29352), 0) && less(add(y_29394, Value(((num(G16_29326) * (0.8 + (0.28 * num(q2_29385->v)))) * m3_29327))), low9_29340, 0)) && (({ Value t56893 = ({ double t56890 = (num(i_29387->v) - 1.0); f3409(t56890, num(add(q2_29385->v, Value(1.0))), a2_29330, b_29331, TH2_29339, all6_29338, sd_29328, n3_29310, top2_29336); }); Value t56894 = ({ Value t56891 = i_29387->v; f3409(num(t56891), num(add(q2_29385->v, Value(1.0))), a2_29330, b_29331, TH2_29339, all6_29338, sd_29328, n3_29310, top2_29336); }); Jmin(Jmin(num(t56893), num(t56894)), num(({ Value t56892 = add(i_29387->v, Value(1.0)); f3409(num(t56892), num(add(q2_29385->v, Value(1.0))), a2_29330, b_29331, TH2_29339, all6_29338, sd_29328, n3_29310, top2_29336); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_29338, (num(i_29387->v) - a2_29330)), NM(924), SITE(35707))}; invoke(t56886, NM(2), SITE(35708), t56887, uint32_t(6)); }); });
}
} }
{ double k_29399 = 0.0;
for (; (k_29399 < 4.0); (k_29399 = (k_29399 + 1.0))) {
{
Value l_29400 = element(sets2_29386, k_29399);
if (!truthy(lengthOf(l_29400, SITE(35709)))) {
continue;
}
(void)({ const Value t56896 = c2_29318; invoke(t56896, NM(159), SITE(35710), nullptr, uint32_t(0)); });
{ double e_29401 = 0.0;
for (; ({ double t56898 = e_29401; less(Value(t56898), lengthOf(l_29400, SITE(35711)), 0); }); (void)(e_29401 = (e_29401 + 6.0))) {
{
Value x_29402 = element(l_29400, e_29401); Value y_29403 = element(l_29400, (e_29401 + 1.0)); Value T4_29404 = element(l_29400, (e_29401 + 2.0)); Value r_29405 = element(l_29400, (e_29401 + 3.0)); Value foot8_29406 = element(l_29400, (e_29401 + 4.0)); double u_29407 = Jmax(0.35, (num(T4_29404) * 0.035)); double W8_29408 = ({ double t56900 = ({ double t56899 = (num(G16_29326) * m3_29327); (t56899 * ((k_29399 < 2.0) ? 0.56 : 0.78)); }); (t56900 * (0.9 + (0.3 * num(r_29405)))); }); double F6_29409 = Jmin(num(low9_29340), num(add(y_29403, Value(((1.1 * num(G16_29326)) * m3_29327)))));
Value O2_29410 = null;
if (truthy(({ const bool t56901 = equal(get(c2_29318, NM(312), SITE(35712)), Value(true)); !t56901 ? Value(t56901) : get(G.KEPT_359, NM(101), SITE(35713)); }))) {
{
Value out10_29411 = element(l_29400, (e_29401 + 5.0)); Value was_29412 = element(out10_29411, q2_29385->v);
if (truthy(({ const Value t56907 = ({ const Value t56906 = ({ const Value t56905 = ({ const Value t56904 = ({ const Value t56902 = was_29412; !truthy(t56902) ? t56902 : Value(equal(get(was_29412, NM(235), SITE(35714)), Value(m3_29327))); }); !truthy(t56904) ? t56904 : Value(({ Value t56903 = get(was_29412, NM(135), SITE(35715)); equal(t56903, Value(k_29399)); })); }); !truthy(t56905) ? t56905 : Value(equal(get(was_29412, NM(188), SITE(35716)), foot8_29406)); }); !truthy(t56906) ? t56906 : Value((std::fabs((num(get(was_29412, NM(830), SITE(35717))) - num(T4_29404))) < 0.02)); }); !truthy(t56907) ? t56907 : Value((std::fabs(num(add(Value((num(get(was_29412, NM(283), SITE(35718))) - F6_29409)), y_29403))) < 0.02)); }))) {
{
if (truthy(({ const Value t56910 = get(was_29412, NM(200), SITE(35719)); !truthy(t56910) ? t56910 : ({ const Value t56908 = c2_29318; ({ const Value t56909[] = {get(was_29412, NM(200), SITE(35720)), x_29402, y_29403}; invoke(t56908, NM(1636), SITE(35721), t56909, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_29410 = was_29412);
}
} else {
(void)({ Value t56912 = q2_29385->v; ({ const Value t56911 = made(SHAPE(523), {Value(m3_29327), Value(k_29399), foot8_29406, T4_29404, Value((F6_29409 - num(y_29403))), null}); put(out10_29411, t56912, t56911); t56911; }); });
}
}
}
if ((k_29399 < 2.0)) {
{
if (truthy(foot8_29406)) {
{
(void)({ const Value t56913 = c2_29318; ({ const Value t56914[] = {Value((num(x_29402) - u_29407)), y_29403}; invoke(t56913, NM(166), SITE(35722), t56914, uint32_t(2)); }); });
(void)({ const Value t56915 = c2_29318; ({ const Value t56916[] = {Value((num(x_29402) - u_29407)), Value((num(y_29403) - (num(T4_29404) * 0.1)))}; invoke(t56915, NM(165), SITE(35723), t56916, uint32_t(2)); }); });
(void)({ const Value t56917 = c2_29318; ({ const Value t56918[] = {Value((num(x_29402) - (W8_29408 * 0.55))), Value((num(y_29403) - (num(T4_29404) * 0.07)))}; invoke(t56917, NM(165), SITE(35724), t56918, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56919 = c2_29318; ({ const Value t56920[] = {Value((num(x_29402) - W8_29408)), Value(F6_29409)}; invoke(t56919, NM(166), SITE(35725), t56920, uint32_t(2)); }); });
}
(void)({ const Value t56921 = c2_29318; ({ const Value t56922[] = {Value((num(x_29402) - (W8_29408 * 0.96))), Value((num(y_29403) - (num(T4_29404) * (truthy(foot8_29406) ? 0.13 : 0.3))))}; invoke(t56921, NM(165), SITE(35726), t56922, uint32_t(2)); }); });
(void)({ const Value t56923 = c2_29318; ({ const Value t56924[] = {Value((num(x_29402) - (W8_29408 * 0.5))), Value((num(y_29403) - (num(T4_29404) * 0.74)))}; invoke(t56923, NM(165), SITE(35727), t56924, uint32_t(2)); }); });
(void)({ const Value t56925 = c2_29318; ({ const Value t56926[] = {add(x_29402, Value(((W8_29408 * 0.1) * (num(r_29405) - 0.5)))), Value((num(y_29403) - num(T4_29404)))}; invoke(t56925, NM(165), SITE(35728), t56926, uint32_t(2)); }); });
(void)({ const Value t56927 = c2_29318; ({ const Value t56928[] = {add(x_29402, Value((W8_29408 * 0.52))), Value((num(y_29403) - (num(T4_29404) * 0.7)))}; invoke(t56927, NM(165), SITE(35729), t56928, uint32_t(2)); }); });
(void)({ const Value t56929 = c2_29318; ({ const Value t56930[] = {add(x_29402, Value(W8_29408)), Value((num(y_29403) - (num(T4_29404) * (truthy(foot8_29406) ? 0.11 : 0.26))))}; invoke(t56929, NM(165), SITE(35730), t56930, uint32_t(2)); }); });
if (truthy(foot8_29406)) {
{
(void)({ const Value t56931 = c2_29318; ({ const Value t56932[] = {add(x_29402, Value((W8_29408 * 0.5))), Value((num(y_29403) - (num(T4_29404) * 0.06)))}; invoke(t56931, NM(165), SITE(35731), t56932, uint32_t(2)); }); });
(void)({ const Value t56933 = c2_29318; ({ const Value t56934[] = {add(x_29402, Value(u_29407)), Value((num(y_29403) - (num(T4_29404) * 0.1)))}; invoke(t56933, NM(165), SITE(35732), t56934, uint32_t(2)); }); });
(void)({ const Value t56935 = c2_29318; ({ const Value t56936[] = {add(x_29402, Value(u_29407)), y_29403}; invoke(t56935, NM(165), SITE(35733), t56936, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56937 = c2_29318; ({ const Value t56938[] = {add(x_29402, Value(W8_29408)), Value(F6_29409)}; invoke(t56937, NM(165), SITE(35734), t56938, uint32_t(2)); }); });
}
}
} else {
{
double o_29413 = (((num(r_29405) - 0.5) * W8_29408) * 0.7); double H6_29414 = (num(T4_29404) * (0.86 + (0.3 * num(r_29405))));
if (truthy(foot8_29406)) {
{
(void)({ const Value t56939 = c2_29318; ({ const Value t56940[] = {Value((num(x_29402) - u_29407)), y_29403}; invoke(t56939, NM(166), SITE(35735), t56940, uint32_t(2)); }); });
(void)({ const Value t56941 = c2_29318; ({ const Value t56942[] = {Value((num(x_29402) - u_29407)), Value((num(y_29403) - (num(T4_29404) * 0.16)))}; invoke(t56941, NM(165), SITE(35736), t56942, uint32_t(2)); }); });
(void)({ const Value t56943 = c2_29318; ({ const Value t56944[] = {Value((num(x_29402) - (W8_29408 * 0.95))), Value((num(y_29403) - (num(T4_29404) * 0.06))), Value((num(x_29402) - (W8_29408 * 1.02))), Value((num(y_29403) - (H6_29414 * 0.3)))}; invoke(t56943, NM(212), SITE(35737), t56944, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t56945 = c2_29318; ({ const Value t56946[] = {Value((num(x_29402) - (W8_29408 * 0.6))), Value(F6_29409)}; invoke(t56945, NM(166), SITE(35738), t56946, uint32_t(2)); }); });
(void)({ const Value t56947 = c2_29318; ({ const Value t56948[] = {Value((num(x_29402) - (W8_29408 * 1.12))), add(y_29403, Value((num(T4_29404) * 0.1))), Value((num(x_29402) - (W8_29408 * 1.02))), Value((num(y_29403) - (H6_29414 * 0.22)))}; invoke(t56947, NM(212), SITE(35739), t56948, uint32_t(4)); }); });
}
}
(void)({ const Value t56949 = c2_29318; ({ const Value t56950[] = {Value((num(x_29402) - (W8_29408 * 1.04))), Value((num(y_29403) - (H6_29414 * 0.56))), Value(((num(x_29402) - (W8_29408 * 0.62)) + (o_29413 * 0.4))), Value((num(y_29403) - (H6_29414 * 0.6)))}; invoke(t56949, NM(212), SITE(35740), t56950, uint32_t(4)); }); });
(void)({ const Value t56951 = c2_29318; ({ const Value t56952[] = {Value(((num(x_29402) - (W8_29408 * 0.6)) + o_29413)), Value((num(y_29403) - (H6_29414 * 0.96))), Value(((num(x_29402) - (W8_29408 * 0.12)) + o_29413)), Value((num(y_29403) - (H6_29414 * 0.98)))}; invoke(t56951, NM(212), SITE(35741), t56952, uint32_t(4)); }); });
(void)({ const Value t56953 = c2_29318; ({ const Value t56954[] = {add(add(x_29402, Value((W8_29408 * 0.38))), Value(o_29413)), Value((num(y_29403) - (H6_29414 * 1.02))), add(add(x_29402, Value((W8_29408 * 0.48))), Value((o_29413 * 0.5))), Value((num(y_29403) - (H6_29414 * 0.7)))}; invoke(t56953, NM(212), SITE(35742), t56954, uint32_t(4)); }); });
(void)({ const Value t56955 = c2_29318; ({ const Value t56956[] = {add(x_29402, Value((W8_29408 * 0.98))), Value((num(y_29403) - (H6_29414 * 0.68))), add(x_29402, Value((W8_29408 * 1.02))), Value((num(y_29403) - (H6_29414 * 0.26)))}; invoke(t56955, NM(212), SITE(35743), t56956, uint32_t(4)); }); });
if (truthy(foot8_29406)) {
{
(void)({ const Value t56957 = c2_29318; ({ const Value t56958[] = {add(x_29402, Value((W8_29408 * 0.95))), Value((num(y_29403) - (num(T4_29404) * 0.05))), add(x_29402, Value(u_29407)), Value((num(y_29403) - (num(T4_29404) * 0.16)))}; invoke(t56957, NM(212), SITE(35744), t56958, uint32_t(4)); }); });
(void)({ const Value t56959 = c2_29318; ({ const Value t56960[] = {add(x_29402, Value(u_29407)), y_29403}; invoke(t56959, NM(165), SITE(35745), t56960, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56961 = c2_29318; ({ const Value t56962[] = {add(x_29402, Value((W8_29408 * 1.1))), add(y_29403, Value((num(T4_29404) * 0.08))), add(x_29402, Value((W8_29408 * 0.62))), Value(F6_29409)}; invoke(t56961, NM(212), SITE(35746), t56962, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t56963 = O2_29410; !truthy(t56963) ? t56963 : Value((left_29344 > 0.0)); }))) {
{
(left_29344 = (left_29344 - 1.0));
(void)({ Value t56967 = O2_29410; ({ const Value t56966 = ({ const Value t56964 = c2_29318; ({ const Value t56965[] = {x_29402, y_29403}; invoke(t56964, NM(638), SITE(35747), t56965, uint32_t(2)); }); }); set(t56967, NM(200), t56966, SITE(35748)); t56966; }); });
}
}
}
} }
(void)({ const Value t56971 = ({ const Value t56968[] = {({ const Value t56969[] = {element(base10_29353, k_29399), G.BLACK20_2945, Value((0.05 + (0.055 * Jmod(({ double t56970 = (num(q2_29385->v) * 2.0); (t56970 + k_29399); }), 3.0))))}; call(mixc16_29321, undefined, t56969, uint32_t(3)); })}; call(css12_29320, undefined, t56968, uint32_t(1)); }); set(c2_29318, NM(25), t56971, SITE(35749)); t56971; });
(void)({ const Value t56972 = c2_29318; invoke(t56972, NM(161), SITE(35750), nullptr, uint32_t(0)); });
if ((less(z_29311, Value(120.0), 0) && less(get(L3_29319, NM(263), SITE(35751)), Value(0.3), 1))) {
{
(void)({ const Value t56975 = ({ const Value t56973[] = {({ const Value t56974[] = {element(base10_29353, k_29399), G.BLACK20_2945, Value(0.3)}; call(mixc16_29321, undefined, t56974, uint32_t(3)); }), Value(0.5)}; call(css12_29320, undefined, t56973, uint32_t(2)); }); set(c2_29318, NM(158), t56975, SITE(35752)); t56975; });
(void)({ const Value t56976 = c2_29318; invoke(t56976, NM(163), SITE(35753), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t56977 = c2_29318; invoke(t56977, NM(38), SITE(35754), nullptr, uint32_t(0)); });
return undefined;
}
// pencil_ 95283
Value f3453(Value K_29774, Value P14_29775, Value a2_29776, Value w_29777, Value s2_29778, Value X_29779, Value o_29780) { Globals& G = *now_; if (missing(o_29780)) o_29780 = Value(object()); 
const Value t57877 = K_29774; needObject(t57877); Value L3_29781 = get(t57877, NM(171), SITE(36266)); Value f3_29782 = ({ const Value t57878[] = {K_29774}; call(G.near6_2235, undefined, t57878, uint32_t(1)); }); Value neon_29784 = ({ const Value t57879 = get(o_29780, NM(577), SITE(36267)); !t57879.none() ? t57879 : Value(1.0); }); Value fl_29785 = ({ const Value t57880 = get(o_29780, NM(264), SITE(36268)); truthy(t57880) ? t57880 : Value((5.0 + double(i32((num(f3454(1.0, s2_29778)) * 6.0)) | i32(0.0)))); }); double h4_29786 = 3.25; double g_29787 = 3.7; double top2_29788 = (g_29787 + (num(fl_29785) * h4_29786)); Value ti_29789 = ({ Value t57881 = G.TILE4_3039; element(t57881, double(i32((num(f3454(2.0, s2_29778)) * 8.0)) | i32(0.0))); }); Value wall4_29790 = ({ const Value t57882[] = {ti_29789}; call(f3_29782, undefined, t57882, uint32_t(1)); }); Value kind3_29791 = f3454(3.0, s2_29778); Value on13_29792 = ({ const Value t57883[] = {K_29774}; call(G.signOn_3018, undefined, t57883, uint32_t(1)); }); bool big3_29793 = less(get(P14_29775, NM(235), SITE(36269)), Value(5.0), 1); Value Z6_29794 = ({ const Value t57884 = get(o_29780, NM(623), SITE(36270)); truthy(t57884) ? t57884 : Value(G.FZ_3015); });
(void)({ const Value t57885[] = {K_29774, P14_29775, X_29779, a2_29776, w_29777, Value(top2_29788), Z6_29794, Value(11.0), ({ const Value t57886[] = {({ const Value t57887 = ti_29789; ({ const Value t57888[] = {Value(function(w3455, "", 1, {}, 2))}; invoke(t57887, NM(16), SITE(36271), t57888, uint32_t(1)); }); })}; call(f3_29782, undefined, t57886, uint32_t(1)); })}; call(G.flank2_3023, undefined, t57885, uint32_t(9)); });
(void)({ const Value t57889 = P14_29775; ({ const Value t57890[] = {a2_29776, Value(0.0), w_29777, Value(top2_29788), wall4_29790}; invoke(t57889, NM(82), SITE(36272), t57890, uint32_t(5)); }); });
bool left_29795 = less(f3454(4.0, s2_29778), Value(0.5), 0); double SW_29796 = (truthy(neon_29784) ? (1.15 + (0.35 * num(f3454(5.0, s2_29778)))) : 0.0); Value wa_29797 = add(a2_29776, Value((left_29795 ? (SW_29796 + 0.15) : 0.3))); double ww_29798 = ((num(w_29777) - SW_29796) - 0.5);
if (less(kind3_29791, Value(0.38), 0)) {
(void)({ const Value t57891[] = {K_29774, P14_29775, wa_29797, Value(g_29787), Value(ww_29798), Value((num(fl_29785) * h4_29786)), Value(Jmax(2.0, double(i32((ww_29798 / 1.7)) | i32(0.0)))), fl_29785, s2_29778, made(SHAPE(531), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2969, undefined, t57891, uint32_t(10)); });
} else {
if (less(kind3_29791, Value(0.7), 0)) {
{
(void)({ const Value t57892[] = {K_29774, P14_29775, wa_29797, Value(g_29787), Value(ww_29798), Value((num(fl_29785) * h4_29786)), Value(Jmax(2.0, double(i32((ww_29798 / 1.4)) | i32(0.0)))), fl_29785, s2_29778, made(SHAPE(531), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2969, undefined, t57892, uint32_t(10)); });
{ double e_29802 = 0.0;
for (; less(Value(e_29802), fl_29785, 0); (e_29802 = (e_29802 + 1.0))) {
if (({ Value t57895 = ({ const Value t57894[] = {s2_29778, Value(e_29802), Value(40.0)}; call(G.hash_224, undefined, t57894, uint32_t(3)); }); less(t57895, Value((0.3 + (0.6 * num(neon_29784)))), 0); })) {
{
Value q2_29803 = ({ Value t57897 = G.BAND_2949; element(t57897, double(i32((num(({ const Value t57896[] = {s2_29778, Value(e_29802), Value(41.0)}; call(G.hash_224, undefined, t57896, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57898[] = {K_29774, P14_29775, wa_29797, Value(((g_29787 + (e_29802 * h4_29786)) + 2.12)), Value(ww_29798), Value(0.92), ({ const Value t57899[] = {get(G.WORD_2959, NM(423), SITE(36273)), ({ const Value t57900[] = {s2_29778, Value(e_29802), Value(42.0)}; call(G.hash_224, undefined, t57900, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57899, uint32_t(2)); }), q2_29803, made(SHAPE(532), {Value((num(on13_29792) * (0.6 + (0.4 * num(({ const Value t57901[] = {s2_29778, Value(e_29802), Value(43.0)}; call(G.hash_224, undefined, t57901, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2968, undefined, t57898, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_29791, Value(0.86), 0)) {
{
(void)({ const Value t57902 = P14_29775; ({ const Value t57903[] = {wa_29797, Value(g_29787), Value(ww_29798), Value(((num(fl_29785) * h4_29786) - 0.4)), ({ const Value t57904 = K_29774; ({ const Value t57905[] = {({ const Value t57906 = K_29774; ({ const Value t57907[] = {({ const Value t57908 = K_29774; ({ const Value t57909[] = {({ const Value t57910 = L3_29781; ({ const Value t57911[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t57910, NM(267), SITE(36274), t57911, uint32_t(1)); }); }), get(L3_29781, NM(274), SITE(36275)), Value(0.34)}; invoke(t57908, NM(234), SITE(36276), t57909, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t57912[] = {K_29774}; call(G.eve3_2962, undefined, t57912, uint32_t(1)); }))))}; invoke(t57906, NM(234), SITE(36277), t57907, uint32_t(3)); }); })}; invoke(t57904, NM(233), SITE(36278), t57905, uint32_t(1)); }); })}; invoke(t57902, NM(82), SITE(36279), t57903, uint32_t(5)); }); });
(void)({ const Value t57913[] = {K_29774, P14_29775, wa_29797, Value(g_29787), Value(ww_29798), Value((num(fl_29785) * h4_29786)), Value(Jmax(3.0, double(i32((ww_29798 / 1.2)) | i32(0.0)))), fl_29785, s2_29778, made(SHAPE(533), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2969, undefined, t57913, uint32_t(10)); });
}
} else {
{
(void)({ const Value t57914[] = {K_29774, P14_29775, wa_29797, Value(g_29787), Value((ww_29798 * 0.55)), Value((num(fl_29785) * h4_29786)), Value(2.0), fl_29785, s2_29778, made(SHAPE(534), {Value(0.6), Value(0.46)})}; call(G.panes4_2969, undefined, t57914, uint32_t(10)); });
Value l_29804 = Value(array());
{ double e_29805 = 0.0;
for (; less(Value(e_29805), fl_29785, 0); (e_29805 = (e_29805 + 1.0))) {
{
Value x02_29806 = add(wa_29797, Value((ww_29798 * 0.62))); Value x12_29807 = add(wa_29797, Value(ww_29798)); double y_29808 = (g_29787 + (e_29805 * h4_29786));
(void)({ const Value t57916 = l_29804; ({ const Value t57917[] = {listed({listed({(truthy(double(i32(e_29805) & i32(1.0))) ? x12_29807 : x02_29806), Value(y_29808)}), listed({(truthy(double(i32(e_29805) & i32(1.0))) ? x02_29806 : x12_29807), Value((y_29808 + h4_29786))})}), listed({listed({x02_29806, Value(y_29808)}), listed({x12_29807, Value(y_29808)})})}; invoke(t57916, NM(2), SITE(36280), t57917, uint32_t(2)); }); });
}
} }
(void)({ const Value t57918 = P14_29775; ({ const Value t57919[] = {l_29804, ({ const Value t57920[] = {({ const Value t57921 = ti_29789; ({ const Value t57922[] = {Value(function(w3456, "", 1, {}, 2))}; invoke(t57921, NM(16), SITE(36281), t57922, uint32_t(1)); }); })}; call(f3_29782, undefined, t57920, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29775, NM(235), SITE(36282))))))}; invoke(t57918, NM(246), SITE(36283), t57919, uint32_t(3)); }); });
}
}
}
}
if ((big3_29793 && less(f3454(6.0, s2_29778), Value(0.6), 0))) {
{
Value l_29810 = Value(array());
{ double e_29811 = 1.0;
for (; less(Value(e_29811), fl_29785, 0); (e_29811 = (e_29811 + 1.0))) {
if (less(({ const Value t57924[] = {s2_29778, Value(e_29811), Value(50.0)}; call(G.hash_224, undefined, t57924, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57925 = l_29810; ({ const Value t57926[] = {listed({add(wa_29797, Value((ww_29798 * 0.86))), Value(((g_29787 + (e_29811 * h4_29786)) + 0.12))})}; invoke(t57925, NM(2), SITE(36284), t57926, uint32_t(1)); }); });
}
} }
for (Walk t57927(l_29810); t57927.next();) { const Value t57928 = listOf(t57927.now()); Value x_29812 = element(t57928, 0.0); Value y_29813 = element(t57928, 1.0);
(void)({ const Value t57929 = P14_29775; ({ const Value t57930[] = {x_29812, y_29813, Value(0.8), Value(0.56), ({ const Value t57931[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_29782, undefined, t57931, uint32_t(1)); }), Value(false)}; invoke(t57929, NM(82), SITE(36285), t57930, uint32_t(6)); }); });
}
}
}
if (less(Z6_29794, Value(60.0), 0)) {
(void)({ Value t57932 = add(a2_29776, Value(0.1)); f3444(K_29774, P14_29775, t57932, (num(w_29777) - 0.2), g_29787, s2_29778, X_29779, undefined); });
}
(void)({ const Value t57933 = P14_29775; ({ const Value t57934[] = {Value((num(a2_29776) - 0.05)), Value((top2_29788 - 0.12)), add(w_29777, Value(0.1)), Value(0.5), ({ const Value t57935[] = {({ const Value t57936 = ti_29789; ({ const Value t57937[] = {Value(function(w3457, "", 1, {}, 2))}; invoke(t57936, NM(16), SITE(36286), t57937, uint32_t(1)); }); })}; call(f3_29782, undefined, t57935, uint32_t(1)); })}; invoke(t57933, NM(82), SITE(36287), t57934, uint32_t(5)); }); });
if (truthy(neon_29784)) {
{
double x_29815 = (left_29795 ? (num(a2_29776) - 0.1) : ((num(add(a2_29776, w_29777)) - SW_29796) + 0.1)); double n3_29816 = Jmin(num(fl_29785), (3.0 + double(i32((num(f3454(7.0, s2_29778)) * 7.0)) | i32(0.0)))); double hh_29817 = (((num(fl_29785) * h4_29786) / Jmax(n3_29816, 3.0)) * 0.97); bool whole3_29818 = less(f3454(8.0, s2_29778), Value(0.2), 0);
if (whole3_29818) {
{
Value q2_29819 = ({ Value t57938 = G.BAND_2949; element(t57938, double(i32((num(f3454(9.0, s2_29778)) * 8.0)) | i32(0.0))); });
(void)({ const Value t57939[] = {K_29774, P14_29775, Value(x_29815), Value((g_29787 + 0.4)), Value(SW_29796), Value(((num(fl_29785) * h4_29786) * 0.8)), ({ const Value t57940[] = {get(G.WORD_2959, NM(1001), SITE(36288)), f3454(10.0, s2_29778)}; call(G.pickOf2_3017, undefined, t57940, uint32_t(2)); }), q2_29819, made(SHAPE(535), {Value(true), on13_29792})}; call(G.plate3_2968, undefined, t57939, uint32_t(9)); });
}
} else {
{ Box* e_29820 = box(Value(0.0));
for (bool t57941 = false;; t57941 = true) { if (t57941) { e_29820 = box(e_29820->v); (e_29820->v = Value((num(e_29820->v) + 1.0)));
 } if (!less(e_29820->v, Value(Jmax(n3_29816, 3.0)), 0)) break;
{
if (less(({ const Value t57942[] = {s2_29778, e_29820->v, Value(60.0)}; call(G.hash_224, undefined, t57942, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_29821 = less(({ const Value t57943[] = {s2_29778, e_29820->v, Value(61.0)}; call(G.hash_224, undefined, t57943, uint32_t(3)); }), Value(0.3), 0); Value q2_29822 = ({ Value t57945 = G.BAND_2949; element(t57945, double(i32((num(({ const Value t57944[] = {s2_29778, e_29820->v, Value(62.0)}; call(G.hash_224, undefined, t57944, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_29823 = less(({ const Value t57946[] = {s2_29778, e_29820->v, Value(64.0)}; call(G.hash_224, undefined, t57946, uint32_t(3)); }), Value(0.06), 0); Value put6_29824 = Value(function(w3458, "put6", 2, {Value(x_29815), Value(g_29787), Value(reinterpret_cast<uint64_t>(e_29820), 0), Value(hh_29817), Value(SW_29796), s2_29778, Value(white2_29821), q2_29822, on13_29792, Value(tired2_29823)}, 2));
if (tired2_29823) {
(void)({ const Value t57947[] = {K_29774, P14_29775, put6_29824}; call(G.alive_1679, undefined, t57947, uint32_t(3)); });
} else {
(void)f3458(K_29774, P14_29775, x_29815, g_29787, e_29820, hh_29817, SW_29796, s2_29778, white2_29821, q2_29822, on13_29792, tired2_29823);
}
}
} }
}
(void)({ const Value t57948 = P14_29775; ({ const Value t57949[] = {listed({listed({listed({Value((x_29815 + (SW_29796 / 2.0))), Value((g_29787 + 0.1))}), listed({Value((x_29815 + (SW_29796 / 2.0))), Value((g_29787 + 0.3))})})}), get(K_29774, NM(239), SITE(36289)), Value(1.0)}; invoke(t57948, NM(246), SITE(36290), t57949, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t57952 = ({ const Value t57950 = neon_29784; !truthy(t57950) ? t57950 : Value(less(Z6_29794, Value(60.0), 0)); }); !truthy(t57952) ? t57952 : Value(less(({ const Value t57951[] = {K_29774}; call(G.eve3_2962, undefined, t57951, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t57953[] = {K_29774, ({ Value t57954 = add(X_29779, a2_29776); add(t57954, Value((left_29795 ? 0.5 : (num(w_29777) - 0.5)))); }), ({ Value t57956 = G.BAND_2949; element(t57956, double(i32((num(({ const Value t57955[] = {s2_29778, Value(1.0), Value(62.0)}; call(G.hash_224, undefined, t57955, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_3054, undefined, t57953, uint32_t(4)); });
}
Value u_29799 = f3454(11.0, s2_29778);
if (less(u_29799, Value(((0.42 * num(neon_29784)) + 0.1)), 0)) {
{
Value q2_29827 = ({ Value t57957 = G.BAND_2949; element(t57957, double(i32((num(f3454(12.0, s2_29778)) * 8.0)) | i32(0.0))); }); double H6_29828 = (3.4 + (2.0 * num(f3454(13.0, s2_29778))));
(void)({ const Value t57958 = P14_29775; ({ const Value t57959[] = {({ const Value t57960 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t57961[] = {Value(function(w3459, "", 1, {a2_29776, w_29777, Value(top2_29788)}, 2))}; invoke(t57960, NM(16), SITE(36291), t57961, uint32_t(1)); }); }), ({ const Value t57962[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_29782, undefined, t57962, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_29775, NM(235), SITE(36292))))))}; invoke(t57958, NM(246), SITE(36293), t57959, uint32_t(3)); }); });
(void)({ const Value t57963[] = {K_29774, P14_29775, add(a2_29776, Value(0.2)), Value((top2_29788 + 1.2)), Value((num(w_29777) - 0.4)), Value(H6_29828), ({ const Value t57964[] = {({ Arr* t57965 = array(6); spread(t57965, get(G.WORD_2959, NM(1642), SITE(36294))); t57965->push(TX(2214)); t57965->push(TX(2215)); t57965->push(TX(2243)); t57965->push(TX(2244)); t57965->push(TX(2245)); Value{t57965}; }), f3454(14.0, s2_29778)}; call(G.pickOf2_3017, undefined, t57964, uint32_t(2)); }), (less(f3454(15.0, s2_29778), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29827), made(SHAPE(529), {on13_29792, (less(f3454(15.0, s2_29778), Value(0.4), 0) ? q2_29827 : null)})}; call(G.plate3_2968, undefined, t57963, uint32_t(9)); });
if ((less(({ const Value t57966[] = {K_29774}; call(G.eve3_2962, undefined, t57966, uint32_t(1)); }), Value(0.1), 1) && less(f3454(16.0, s2_29778), Value(0.5), 0))) {
(void)({ const Value t57967[] = {K_29774, P14_29775, listed({listed({listed({add(a2_29776, Value(0.2)), Value((top2_29788 + 1.2))}), listed({Value((num(add(a2_29776, w_29777)) - 0.2)), Value((top2_29788 + 1.2))}), listed({Value((num(add(a2_29776, w_29777)) - 0.2)), Value(((top2_29788 + 1.2) + H6_29828))}), listed({add(a2_29776, Value(0.2)), Value(((top2_29788 + 1.2) + H6_29828))}), listed({add(a2_29776, Value(0.2)), Value((top2_29788 + 1.2))})})}), ({ Value t57968 = G.BAND_2949; element(t57968, double(i32((num(f3454(17.0, s2_29778)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_29792}; call(G.tube4_2240, undefined, t57967, uint32_t(6)); });
}
}
} else {
if (less(u_29799, Value(0.8), 0)) {
{
(void)({ const Value t57969 = P14_29775; ({ const Value t57970[] = {add(a2_29776, Value((num(w_29777) * 0.2))), Value((top2_29788 + 0.3)), Value((num(w_29777) * 0.34)), Value(2.4), ({ const Value t57971[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_29782, undefined, t57971, uint32_t(1)); })}; invoke(t57969, NM(82), SITE(36295), t57970, uint32_t(5)); }); });
(void)({ const Value t57972 = P14_29775; ({ const Value t57973[] = {add(a2_29776, Value((num(w_29777) * 0.62))), Value((top2_29788 + 0.3)), Value((num(w_29777) * 0.24)), Value(1.1), ({ const Value t57974[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29782, undefined, t57974, uint32_t(1)); })}; invoke(t57972, NM(82), SITE(36296), t57973, uint32_t(5)); }); });
if (big3_29793) {
(void)({ const Value t57975 = P14_29775; ({ const Value t57976[] = {listed({listed({listed({add(a2_29776, Value((num(w_29777) * 0.37))), Value((top2_29788 + 2.7))}), listed({add(a2_29776, Value((num(w_29777) * 0.37))), Value((top2_29788 + 6.0))})})}), ({ const Value t57977[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29782, undefined, t57977, uint32_t(1)); }), Value(1.0)}; invoke(t57975, NM(246), SITE(36297), t57976, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3453(const Call& c) { (void)c;  return Value(f3453(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// has9 95961
Value w3533(const Call& c) { (void)c;   const Value l_30303 = c.fn->held_()[0];  Value q2_30306 = restArgs(c, 0); 
return ({ const Value t59207 = l_30303; ({ const Value t59208[] = {Value(function(w3534, "", 1, {q2_30306}, 2))}; invoke(t59207, NM(55), SITE(36882), t59208, uint32_t(1)); }); });
}
// levelcrossing 96732
Value f3594(Value K_30752, Value i_30753, Value T4_30754) { Globals& G = *now_; 
Value P14_30755 = ({ const Value t60513[] = {K_30752, T4_30754}; call(G.at6_3069, undefined, t60513, uint32_t(2)); }); Value f3_30756 = ({ const Value t60514[] = {K_30752}; call(G.near6_2235, undefined, t60514, uint32_t(1)); }); const Value t60515 = K_30752; needObject(t60515); Value L3_30757 = get(t60515, NM(171), SITE(37451)); Value c2_30758 = get(t60515, NM(128), SITE(37452)); Value s2_30759 = get(i_30753, NM(106), SITE(37453)); Value z2_30760 = add(get(i_30753, NM(108), SITE(37454)), Value(7.0)); double m22_30761 = ({ Value t60516 = get(K_30752, NM(181), SITE(37455)); (num(t60516) / num(add(z2_30760, get(K_30752, NM(285), SITE(37456))))); }); Value Q2_30762 = ({ const Value t60517[] = {K_30752, ({ const Value t60518 = K_30752; ({ const Value t60519[] = {get(i_30753, NM(77), SITE(37457)), z2_30760}; invoke(t60518, NM(296), SITE(37458), t60519, uint32_t(2)); }); }), Value(({ Value t60520 = get(T4_30754, NM(8), SITE(37459)); (num(t60520) - ((0.4 * num(get(T4_30754, NM(235), SITE(37460)))) * 1.0)); })), Value(m22_30761), get(T4_30754, NM(48), SITE(37461))}; call(G.pen6_2953, undefined, t60517, uint32_t(5)); }); const Value t60522 = ({ const Value t60521[] = {i_30753, get(K_30752, NM(123), SITE(37462))}; call(G.gateAt_336, undefined, t60521, uint32_t(2)); }); needObject(t60522); Value t_30763 = get(t60522, NM(122), SITE(37463)); Value on13_30764 = get(t60522, NM(101), SITE(37464)); double dir_30765 = (truthy(double(i32(num(s2_30759)) & i32(1.0))) ? 1.0 : (-1.0)); double v_30766 = 17.0; double x_30767 = (((num(t_30763) - 20.0) * v_30766) * dir_30765); double low9_30768 = ({ Value t60525 = ({ const Value t60523[] = {t_30763, Value(6.0), Value(11.0)}; call(G.ease_223, undefined, t60523, uint32_t(3)); }); (num(t60525) * (1.0 - num(({ const Value t60524[] = {t_30763, Value((20.0 + (num(add(get(G.GATE2_3080, NM(58), SITE(37465)), Value(60.0))) / v_30766))), Value((23.0 + (num(add(get(G.GATE2_3080, NM(58), SITE(37466)), Value(60.0))) / v_30766)))}; call(G.ease_223, undefined, t60524, uint32_t(3)); })))); });
(void)({ const Value t60526 = P14_30755; ({ const Value t60527[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t60528[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_30756, undefined, t60528, uint32_t(1)); }), Value(false)}; invoke(t60526, NM(245), SITE(37467), t60527, uint32_t(3)); }); });
(void)({ const Value t60529 = P14_30755; ({ const Value t60530[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t60531[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30756, undefined, t60531, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_30755, NM(235), SITE(37468))))))}; invoke(t60529, NM(246), SITE(37469), t60530, uint32_t(3)); }); });
(void)({ const Value t60532 = P14_30755; ({ const Value t60533[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t60534[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30756, undefined, t60534, uint32_t(1)); }), Value(false)}; invoke(t60532, NM(245), SITE(37470), t60533, uint32_t(3)); }); });
(void)({ const Value t60535 = P14_30755; ({ const Value t60536[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t60537[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_30756, undefined, t60537, uint32_t(1)); }), Value(false)}; invoke(t60535, NM(245), SITE(37471), t60536, uint32_t(3)); }); });
{
Value l_30770 = Value(array());
{ double e_30771 = 0.0;
for (; (e_30771 < 150.0); (e_30771 = (e_30771 + 1.0))) {
{
double a2_30772 = ((-60.0) + (e_30771 * 0.8));
if ((std::fabs(a2_30772) > 4.8)) {
(void)({ const Value t60539 = l_30770; ({ const Value t60540[] = {listed({listed({Value(a2_30772), Value(0.5)}), listed({Value((a2_30772 - (0.04 * Jsign(a2_30772)))), Value(0.02)})})}; invoke(t60539, NM(2), SITE(37472), t60540, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t60541 = P14_30755; ({ const Value t60542[] = {l_30770, ({ const Value t60543[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_30756, undefined, t60543, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_30755, NM(235), SITE(37473))))))}; invoke(t60541, NM(246), SITE(37474), t60542, uint32_t(3)); }); });
}
(void)({ const Value t60544 = P14_30755; ({ const Value t60545[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t60546[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_30756, undefined, t60546, uint32_t(1)); }), Value(false)}; invoke(t60544, NM(245), SITE(37475), t60545, uint32_t(3)); }); });
(void)({ const Value t60547 = P14_30755; ({ const Value t60548[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t60549[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_30756, undefined, t60549, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_30755, NM(235), SITE(37476))))))}; invoke(t60547, NM(246), SITE(37477), t60548, uint32_t(3)); }); });
if ((std::fabs(x_30767) < 160.0)) {
{ double e_30773 = 0.0;
for (; (e_30773 < 4.0); (e_30773 = (e_30773 + 1.0))) {
(void)({ double t60552 = (x_30767 - ((dir_30765 * e_30773) * 20.2)); bool t60553 = (e_30773 == 0.0); bool t60554 = (e_30773 == 3.0); f3596(K_30752, Q2_30762, t60552, dir_30765, t60553, t60554, ({ const Value t60551[] = {s2_30759, Value(4.0)}; call(G.mod2_3016, undefined, t60551, uint32_t(2)); })); });
} }
}
Value poles3_30769 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t60555 = P14_30755; ({ const Value t60556[] = {({ Arr* t60557 = array(3); spread(t60557, ({ const Value t60558 = poles3_30769; ({ const Value t60559[] = {Value(function(w3595, "", 1, {}, 2))}; invoke(t60558, NM(16), SITE(37478), t60559, uint32_t(1)); }); })); t60557->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t60557->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t60557}; }), ({ const Value t60560[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_30756, undefined, t60560, uint32_t(1)); }), Value(1.0)}; invoke(t60555, NM(246), SITE(37479), t60556, uint32_t(3)); }); });
for (Walk t60561(listed({Value((-1.0)), Value(1.0)})); t60561.next();) { Value d_30775 = t60561.now();
{
double a2_30776 = (num(d_30775) * 5.4);
(void)({ const Value t60562 = P14_30755; ({ const Value t60563[] = {Value((a2_30776 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t60564[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30756, undefined, t60564, uint32_t(1)); })}; invoke(t60562, NM(82), SITE(37480), t60563, uint32_t(5)); }); });
{ double e_30783 = 0.0;
for (; (e_30783 < 4.0); (e_30783 = (e_30783 + 1.0))) {
(void)({ const Value t60566 = P14_30755; ({ const Value t60567[] = {Value((a2_30776 - 0.09)), Value((0.4 + (e_30783 * 0.9))), Value(0.18), Value(0.42), ({ const Value t60568[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30756, undefined, t60568, uint32_t(1)); }), Value(false)}; invoke(t60566, NM(82), SITE(37481), t60567, uint32_t(6)); }); });
} }
(void)({ const Value t60569 = P14_30755; ({ const Value t60570[] = {listed({listed({listed({Value((a2_30776 - 0.8)), Value(4.4)}), listed({Value((a2_30776 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_30776 - 0.8)), Value(3.4)}), listed({Value((a2_30776 + 0.8)), Value(4.4)})})}), ({ const Value t60571[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30756, undefined, t60571, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_30755, NM(235), SITE(37482))))))}; invoke(t60569, NM(246), SITE(37483), t60570, uint32_t(3)); }); });
(void)({ const Value t60572 = P14_30755; ({ const Value t60573[] = {Value((a2_30776 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t60574[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_30756, undefined, t60574, uint32_t(1)); })}; invoke(t60572, NM(82), SITE(37484), t60573, uint32_t(5)); }); });
for (Walk t60575(listed({Value((-0.5)), Value(0.5)})); t60575.next();) { Value u_30784 = t60575.now();
{
Value hot3_30785 = ({ const Value t60577 = on13_30764; !truthy(t60577) ? t60577 : Value(({ double t60576 = double(i32(std::floor((num(get(K_30752, NM(123), SITE(37485))) * 1.7))) & i32(1.0)); (t60576 == (less(u_30784, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t60578 = P14_30755; ({ const Value t60579[] = {add(Value(a2_30776), u_30784), Value(2.75), Value(0.18), (truthy(hot3_30785) ? ({ const Value t60580 = K_30752; ({ const Value t60581[] = {G.RED15_2946}; invoke(t60580, NM(233), SITE(37486), t60581, uint32_t(1)); }); }) : ({ const Value t60582[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_30756, undefined, t60582, uint32_t(1)); })), Value(false)}; invoke(t60578, NM(231), SITE(37487), t60579, uint32_t(5)); }); });
if (truthy(hot3_30785)) {
(void)({ const Value t60583[] = {K_30752, ({ const Value t60584 = P14_30755; ({ const Value t60585[] = {add(Value(a2_30776), u_30784)}; invoke(t60584, NM(83), SITE(37488), t60585, uint32_t(1)); }); }), ({ const Value t60586 = P14_30755; ({ const Value t60587[] = {Value(2.75)}; invoke(t60586, NM(241), SITE(37489), t60587, uint32_t(1)); }); }), Value((2.2 * num(get(P14_30755, NM(235), SITE(37490))))), G.RED15_2946, Value(0.5)}; call(G.glow2_2239, undefined, t60583, uint32_t(6)); });
}
}
}
double an2_30777 = ((1.0 - low9_30768) * 1.45); double L__30778 = 4.8; double px3_30779 = (a2_30776 - (num(d_30775) * 0.1)); double ex_30780 = (px3_30779 - ((num(d_30775) * L__30778) * std::cos(an2_30777))); double ey_30781 = (1.0 + (L__30778 * std::sin(an2_30777)));
(void)({ const Value t60588 = P14_30755; ({ const Value t60589[] = {listed({listed({listed({Value(px3_30779), Value(1.0)}), listed({Value(ex_30780), Value(ey_30781)})})}), ({ const Value t60590[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30756, undefined, t60590, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30755, NM(235), SITE(37491))))))}; invoke(t60588, NM(246), SITE(37492), t60589, uint32_t(3)); }); });
Value l_30782 = Value(array());
{ double e_30786 = 0.0;
for (; (e_30786 < 5.0); (e_30786 = (e_30786 + 1.0))) {
(void)({ const Value t60592 = l_30782; ({ const Value t60593[] = {listed({listed({({ const Value t60594[] = {Value(px3_30779), Value(ex_30780), Value(((e_30786 / 5.0) + 0.02))}; call(G.mix3_221, undefined, t60594, uint32_t(3)); }), ({ const Value t60595[] = {Value(1.0), Value(ey_30781), Value(((e_30786 / 5.0) + 0.02))}; call(G.mix3_221, undefined, t60595, uint32_t(3)); })}), listed({({ const Value t60596[] = {Value(px3_30779), Value(ex_30780), Value(((e_30786 / 5.0) + 0.11))}; call(G.mix3_221, undefined, t60596, uint32_t(3)); }), ({ const Value t60597[] = {Value(1.0), Value(ey_30781), Value(((e_30786 / 5.0) + 0.11))}; call(G.mix3_221, undefined, t60597, uint32_t(3)); })})})}; invoke(t60592, NM(2), SITE(37493), t60593, uint32_t(1)); }); });
} }
(void)({ const Value t60598 = P14_30755; ({ const Value t60599[] = {l_30782, ({ const Value t60600[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30756, undefined, t60600, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30755, NM(235), SITE(37494))))))}; invoke(t60598, NM(246), SITE(37495), t60599, uint32_t(3)); }); });
}
}
(void)({ const Value t60601 = P14_30755; ({ const Value t60602[] = {TX(2350), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t60601, NM(37), SITE(37496), t60602, uint32_t(5)); }); });
if (truthy(({ const Value t60605 = on13_30764; !truthy(t60605) ? t60605 : Value(less(({ const Value t60603 = T4_30754; ({ const Value t60604[] = {Value(6.0)}; invoke(t60603, NM(126), SITE(37497), t60604, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t60606[] = {K_30752, add(get(i_30753, NM(77), SITE(37498)), Value(3.0)), Value((num(get(i_30753, NM(108), SITE(37499))) - 1.0)), Value(2.0), s2_30759, Value(3.0)}; call(G.crowd_3071, undefined, t60606, uint32_t(6)); });
(void)G.goes_3073;
}
}
return undefined;
}
Value w3594(const Call& c) { (void)c;  return Value(f3594(c[0], c[1], c[2])); }
// gasholder 96950
Value f3606(Value K_30905, Value i_30906, Value T4_30907) { Globals& G = *now_; 
Value P14_30908 = ({ const Value t61046[] = {K_30905, T4_30907}; call(G.at6_3069, undefined, t61046, uint32_t(2)); }); Value q2_30909 = get(T4_30907, NM(240), SITE(37731)); double side7_30910 = ((({ Value t61047 = get(K_30905, NM(620), SITE(37732)); !equal(t61047, ({ 0.0; undefined; })); }) && ({ Value t61050 = get(K_30905, NM(620), SITE(37733)); less(t61050, ({ const Value t61048 = P14_30908; ({ const Value t61049[] = {Value(0.0)}; invoke(t61048, NM(83), SITE(37734), t61049, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t61051(listed({Value((-24.0)), Value(24.0)})); t61051.next();) { Value a2_30911 = t61051.now();
{
(void)({ const Value t61052 = P14_30908; ({ const Value t61053[] = {Value((num(a2_30911) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t61054[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_30909, undefined, t61054, uint32_t(1)); })}; invoke(t61052, NM(82), SITE(37735), t61053, uint32_t(5)); }); });
(void)({ const Value t61055 = P14_30908; ({ const Value t61056[] = {a2_30911, Value(19.0), Value(16.0), ({ const Value t61057[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_30909, undefined, t61057, uint32_t(1)); })}; invoke(t61055, NM(231), SITE(37736), t61056, uint32_t(4)); }); });
(void)({ const Value t61058 = P14_30908; ({ const Value t61059[] = {({ const Value t61060 = global(NM(154), SITE(37737)); ({ const Value t61061[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3607, "", 2, {a2_30911}, 2))}; invoke(t61060, NM(100), SITE(37738), t61061, uint32_t(2)); }); }), ({ const Value t61062[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_30909, undefined, t61062, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_30908, NM(235), SITE(37739))))))}; invoke(t61058, NM(246), SITE(37740), t61059, uint32_t(3)); }); });
(void)({ const Value t61063 = P14_30908; ({ const Value t61064[] = {({ const Value t61067 = ({ const Value t61065 = listed({Value(1.0), Value(2.0)}); ({ const Value t61066[] = {Value(function(w3608, "", 1, {a2_30911}, 2))}; invoke(t61065, NM(16), SITE(37741), t61066, uint32_t(1)); }); }); ({ const Value t61068[] = {({ const Value t61069 = listed({Value(1.0), Value(2.0)}); ({ const Value t61070[] = {Value(function(w3609, "", 1, {a2_30911}, 2))}; invoke(t61069, NM(16), SITE(37742), t61070, uint32_t(1)); }); })}; invoke(t61067, NM(386), SITE(37743), t61068, uint32_t(1)); }); }), ({ const Value t61071[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_30909, undefined, t61071, uint32_t(1)); }), Value(1.0)}; invoke(t61063, NM(246), SITE(37744), t61064, uint32_t(3)); }); });
(void)({ const Value t61072 = P14_30908; ({ const Value t61073[] = {listed({listed({listed({Value((num(a2_30911) - 15.6)), Value(21.0)}), listed({Value((num(a2_30911) - 19.0)), Value(12.0)}), listed({Value((num(a2_30911) - 17.0)), Value(6.0)}), listed({Value((num(a2_30911) - 19.0)), Value(0.7)})})}), ({ const Value t61074[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_30909, undefined, t61074, uint32_t(1)); }), Value(1.4)}; invoke(t61072, NM(246), SITE(37745), t61073, uint32_t(3)); }); });
for (Walk t61075(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t61075.next();) { const Value t61076 = listOf(t61075.now()); Value y_30916 = element(t61076, 0.0); Value r_30917 = element(t61076, 1.0);
(void)({ const Value t61077 = P14_30908; ({ const Value t61078[] = {listed({listed({Value((num(a2_30911) - num(r_30917))), y_30916}), listed({a2_30911, Value((num(y_30916) - 1.6)), add(a2_30911, r_30917), y_30916})}), null, ({ const Value t61079[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_30909, undefined, t61079, uint32_t(1)); })}; invoke(t61077, NM(481), SITE(37746), t61078, uint32_t(3)); }); });
}
(void)({ const Value t61080 = P14_30908; ({ const Value t61081[] = {listed({listed({add(a2_30911, Value((side7_30910 * 13.4))), Value(27.0)}), listed({add(a2_30911, Value((side7_30910 * 15.2))), Value(20.0), add(a2_30911, Value((side7_30910 * 12.0))), Value(9.0)}), listed({add(a2_30911, Value((side7_30910 * 11.4))), Value(19.0), add(a2_30911, Value((side7_30910 * 13.4))), Value(27.0)})}), ({ const Value t61082 = K_30905; ({ const Value t61083[] = {({ const Value t61084 = K_30905; ({ const Value t61085[] = {get(get(K_30905, NM(171), SITE(37747)), NM(274), SITE(37748)), G.WHITE23_2942, Value(0.3)}; invoke(t61084, NM(234), SITE(37749), t61085, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_30905, NM(171), SITE(37750)), NM(263), SITE(37751)))))}; invoke(t61082, NM(233), SITE(37752), t61083, uint32_t(2)); }); }), Value(false)}; invoke(t61080, NM(481), SITE(37753), t61081, uint32_t(3)); }); });
}
}
if (less(({ const Value t61086[] = {K_30905}; call(G.eve3_2962, undefined, t61086, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t61087 = T4_30907; ({ const Value t61088[] = {({ const Value t61089 = P14_30908; ({ const Value t61090[] = {Value((-24.0))}; invoke(t61089, NM(83), SITE(37754), t61090, uint32_t(1)); }); }), ({ const Value t61091 = P14_30908; ({ const Value t61092[] = {Value(35.0)}; invoke(t61091, NM(241), SITE(37755), t61092, uint32_t(1)); }); }), Value(1.8), G.RED15_2946}; invoke(t61087, NM(204), SITE(37756), t61088, uint32_t(4)); }); });
(void)({ const Value t61093 = T4_30907; ({ const Value t61094[] = {({ const Value t61095 = P14_30908; ({ const Value t61096[] = {Value(24.0)}; invoke(t61095, NM(83), SITE(37757), t61096, uint32_t(1)); }); }), ({ const Value t61097 = P14_30908; ({ const Value t61098[] = {Value(35.0)}; invoke(t61097, NM(241), SITE(37758), t61098, uint32_t(1)); }); }), Value(1.8), G.RED15_2946}; invoke(t61093, NM(204), SITE(37759), t61094, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2])); }
// function 100929
Value w3657(const Call& c) { (void)c;     Value q2_31296 = c[0]; 
return Value((truthy(get(q2_31296, NM(1554), SITE(38182))) ? 1.0 : 0.0));
}
// build3 101325
Value f3694(Value sc_31624, Value L3_31625, Value out10_31626, Value step4_31627, Value fine_31628) { Globals& G = *now_; 
Value w_31629 = get(sc_31624, NM(4), SITE(38417)); Value S03_31630 = get(out10_31626, NM(77), SITE(38418)); Value S110_31631 = add(S03_31630, get(out10_31626, NM(58), SITE(38419)));
for (Walk t62369(get(out10_31626, NM(74), SITE(38420))); t62369.next();) { Value g_31632 = t62369.now();
{
if (((!equal(get(g_31632, NM(56), SITE(38421)), TX(48)) || less(get(g_31632, NM(75), SITE(38422)), S03_31630, 2)) || less(get(g_31632, NM(77), SITE(38423)), S110_31631, 3))) {
continue;
}
double a2_31633 = Jmax(num(get(g_31632, NM(77), SITE(38424))), num(S03_31630)); double b_31634 = Jmin(num(get(g_31632, NM(75), SITE(38425))), num(S110_31631)); Value l_31635 = listed({Value(a2_31633)});
{ Value s2_31644 = add(S03_31630, step4_31627);
for (; less(s2_31644, Value(b_31634), 0); (void)(s2_31644 = add(s2_31644, step4_31627))) {
if (less(s2_31644, Value((a2_31633 + 0.5)), 1)) {
(void)({ const Value t62371 = l_31635; ({ const Value t62372[] = {s2_31644}; invoke(t62371, NM(2), SITE(38426), t62372, uint32_t(1)); }); });
}
} }
(void)({ const Value t62373 = l_31635; ({ const Value t62374[] = {Value(b_31634)}; invoke(t62373, NM(2), SITE(38427), t62374, uint32_t(1)); }); });
Value C5_31636 = construct(global(NM(396), SITE(38428)), nullptr, uint32_t(0)); Value lo_31639 = Value(function(w3697, "lo", 1, {}, 2)); Value ro_31640 = Value(function(w3698, "ro", 1, {}, 2)); Value roof4_31642 = (less(get(sc_31624, NM(332), SITE(38429)), Value(0.2), 1) ? f3699(({ const Value t62375[] = {G.CON_3223, Value(0.9)}; call(G.dim2_3224, undefined, t62375, uint32_t(2)); }), sc_31624) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_31643 = ({ const Value t62376[] = {G.CON_3223, Value(0.42)}; call(G.dim2_3224, undefined, t62376, uint32_t(2)); });
{ double i_31653 = 0.0;
for (; ({ double t62378 = (i_31653 + 1.0); less(Value(t62378), lengthOf(l_31635, SITE(38430)), 0); }); (i_31653 = (i_31653 + 1.0))) {
{
Value p_31654 = f3695(element(l_31635, i_31653), C5_31636, sc_31624, out10_31626); Value q2_31655 = f3695(element(l_31635, (i_31653 + 1.0)), C5_31636, sc_31624, out10_31626);
(void)f3700(lo_31639, (-0.4), lo_31639, G.ROOF4_3220, shade8_31643, MISSING, L3_31625, p_31654, q2_31655, out10_31626);
(void)({ double t62380 = G.ROOF4_3220; double t62381 = G.ROOF4_3220; f3700(lo_31639, t62380, ro_31640, t62381, ({ const Value t62379[] = {G.CON_3223, Value(0.32)}; call(G.dim2_3224, undefined, t62379, uint32_t(2)); }), MISSING, L3_31625, p_31654, q2_31655, out10_31626); });
(void)({ double t62383 = G.ROOF4_3220; double t62384 = (G.ROOF4_3220 + 1.0); f3700(ro_31640, t62383, ro_31640, t62384, ({ const Value t62382[] = {G.CON_3223, Value(0.8)}; call(G.dim2_3224, undefined, t62382, uint32_t(2)); }), MISSING, L3_31625, p_31654, q2_31655, out10_31626); });
(void)({ Value t62385 = Value(function(w3701, "", 1, {ro_31640}, 2)); double t62386 = G.ROOF4_3220; Value t62387 = Value(function(w3702, "", 1, {ro_31640}, 2)); double t62388 = (G.ROOF4_3220 + 1.0); f3700(t62385, t62386, t62387, t62388, G.CON_3223, MISSING, L3_31625, p_31654, q2_31655, out10_31626); });
(void)({ double t62390 = G.ROOF4_3220; Value t62391 = Value(function(w3703, "", 1, {ro_31640}, 2)); double t62392 = G.ROOF4_3220; f3700(ro_31640, t62390, t62391, t62392, ({ const Value t62389[] = {G.CON_3223, Value(0.3)}; call(G.dim2_3224, undefined, t62389, uint32_t(2)); }), MISSING, L3_31625, p_31654, q2_31655, out10_31626); });
(void)({ Value t62393 = Value(function(w3704, "", 1, {ro_31640}, 2)); double t62394 = (G.ROOF4_3220 + 1.0); Value t62395 = Value(function(w3705, "", 1, {lo_31639}, 2)); double t62396 = (G.TOP4_3221 + 0.3); f3700(t62393, t62394, t62395, t62396, roof4_31642, (less(get(sc_31624, NM(332), SITE(38431)), Value(0.2), 1) ? 3.0 : 0.0), L3_31625, p_31654, q2_31655, out10_31626); });
(void)({ Value t62398 = Value(function(w3706, "", 1, {lo_31639}, 2)); f3700(lo_31639, 0.0, t62398, 0.16, ({ const Value t62397[] = {G.CON_3223, Value(0.5)}; call(G.dim2_3224, undefined, t62397, uint32_t(2)); }), MISSING, L3_31625, p_31654, q2_31655, out10_31626); });
}
} }
for (Walk t62399(listed({get(g_31632, NM(77), SITE(38432)), get(g_31632, NM(75), SITE(38433))})); t62399.next();) { Value s2_31669 = t62399.now();
if ((less(s2_31669, S03_31630, 3) && less(s2_31669, S110_31631, 0))) {
{
Value p_31670 = f3695(s2_31669, C5_31636, sc_31624, out10_31626); Value r_31672 = add(f3698(p_31670), Value(0.4)); double k_31673 = f3697(p_31670);
(void)({ double t62400 = G.ROOF4_3220; double t62401 = G.ROOF4_3220; double t62402 = (G.ROOF4_3220 + 1.0); double t62403 = (G.TOP4_3221 + 0.1); f3707((k_31673 - 0.5), t62400, r_31672, t62401, t62402, t62403, G.CON_3223, L3_31625, p_31670, out10_31626); });
(void)({ double t62404 = G.ROOF4_3220; double t62405 = G.ROOF4_3220; f3707((k_31673 - 0.5), (-1.0), Value(k_31673), (-1.0), t62404, t62405, G.CON_3223, L3_31625, p_31670, out10_31626); });
(void)({ double t62407 = (G.TOP4_3221 + 0.5); double t62408 = (G.TOP4_3221 + 3.6); f3707((k_31673 - 7.0), (-1.0), Value((k_31673 - 0.5)), (-1.0), t62407, t62408, ({ const Value t62406[] = {G.CON_3223, Value(0.94)}; call(G.dim2_3224, undefined, t62406, uint32_t(2)); }), L3_31625, p_31670, out10_31626); });
(void)({ double t62409 = (num(r_31672) - 0.6); double t62410 = G.ROOF4_3220; double t62411 = G.ROOF4_3220; f3707(t62409, 0.0, r_31672, 0.0, t62410, t62411, G.CON_3223, L3_31625, p_31670, out10_31626); });
}
}
}
if (!truthy(fine_31628)) {
continue;
}
{ double s2_31681 = ({ double t62414 = std::ceil((a2_31633 / G.BAY2_3222)); (t62414 * G.BAY2_3222); });
for (; (s2_31681 < b_31634); (void)(s2_31681 = ({ double t62412 = s2_31681; (t62412 + G.BAY2_3222); }))) {
{
Value p_31682 = f3695(Value(s2_31681), C5_31636, sc_31624, out10_31626);
(void)({ const Value t62415 = sc_31624; ({ const Value t62416[] = {L3_31625, p_31682, Value(function(w3708, "", 3, {out10_31626}, 2)), add(f3698(p_31682), Value(0.2)), Value(0.44), Value(G.ROOF4_3220), Value(0.55), G.CON_3223}; invoke(t62415, NM(882), SITE(38434), t62416, uint32_t(8)); }); });
(void)({ const Value t62417 = L3_31625; ({ const Value t62418[] = {f3696(p_31682, Value((f3697(p_31682) + 0.03)), 0.0, out10_31626), ({ Value t62419 = f3695(Value(Jmin(b_31634, (s2_31681 + 0.5))), C5_31636, sc_31624, out10_31626); f3696(t62419, Value((f3697(p_31682) + 0.03)), 0.0, out10_31626); }), ({ Value t62420 = f3695(Value(Jmin(b_31634, (s2_31681 + 0.5))), C5_31636, sc_31624, out10_31626); double t62421 = (f3697(p_31682) + 0.03); f3696(t62420, Value(t62421), G.ROOF4_3220, out10_31626); }), ({ double t62422 = (f3697(p_31682) + 0.03); f3696(p_31682, Value(t62422), G.ROOF4_3220, out10_31626); }), ({ const Value t62423[] = {G.CON_3223, Value(0.54)}; call(G.dim2_3224, undefined, t62423, uint32_t(2)); }), Value(3.0)}; invoke(t62417, NM(1625), SITE(38435), t62418, uint32_t(6)); }); });
double y_31683 = (G.ROOF4_3220 - 0.05);
for (Walk t62424(listed({listed({Value(f3697(p_31682)), f3698(p_31682)})})); t62424.next();) { const Value t62425 = listOf(t62424.now()); Value o_31687 = element(t62425, 0.0); Value e_31688 = element(t62425, 1.0);
(void)({ const Value t62426 = L3_31625; ({ const Value t62427[] = {f3696(p_31682, o_31687, (y_31683 - 0.28), out10_31626), f3696(p_31682, e_31688, (y_31683 - 0.28), out10_31626), f3696(p_31682, e_31688, y_31683, out10_31626), f3696(p_31682, o_31687, y_31683, out10_31626), ({ const Value t62428[] = {G.CON_3223, Value(0.46)}; call(G.dim2_3224, undefined, t62428, uint32_t(2)); }), Value(3.0)}; invoke(t62426, NM(1625), SITE(38436), t62427, uint32_t(6)); }); });
}
}
} }
{ double s2_31689 = (std::ceil((a2_31633 / 14.0)) * 14.0);
for (; (s2_31689 < b_31634); (void)(s2_31689 = (s2_31689 + 14.0))) {
{
Value p_31690 = f3695(Value(s2_31689), C5_31636, sc_31624, out10_31626); double o_31691 = ((-num(get(p_31690, NM(1664), SITE(38437)))) + 1.4);
(void)({ const Value t62430 = L3_31625; ({ const Value t62431[] = {f3696(p_31690, Value((o_31691 - 0.3)), (G.ROOF4_3220 - 0.3), out10_31626), f3696(p_31690, Value((o_31691 + 0.3)), (G.ROOF4_3220 - 0.3), out10_31626), ({ Value t62432 = f3695(Value(Jmin(b_31634, (s2_31689 + 1.4))), C5_31636, sc_31624, out10_31626); f3696(t62432, Value((o_31691 + 0.3)), (G.ROOF4_3220 - 0.3), out10_31626); }), ({ Value t62433 = f3695(Value(Jmin(b_31634, (s2_31689 + 1.4))), C5_31636, sc_31624, out10_31626); f3696(t62433, Value((o_31691 - 0.3)), (G.ROOF4_3220 - 0.3), out10_31626); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t62430, NM(1625), SITE(38438), t62431, uint32_t(6)); }); });
(void)({ const Value t62434 = get(out10_31626, NM(258), SITE(38439)); ({ const Value t62435[] = {made(SHAPE(573), {f3696(p_31690, Value(o_31691), (G.ROOF4_3220 - 0.4), out10_31626), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3696(p_31690, Value((o_31691 + 1.5)), 0.05, out10_31626)})}; invoke(t62434, NM(2), SITE(38440), t62435, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// under5 105111
double f3893(Value v_33085, double d_33086, double across2_33087) { Globals& G = *now_; 
double W8_33088 = ((2.0 * G.ROWS6_3343) + 1.0); double u_33089 = Jmax(0.0, ({ double t64521 = ((2.0 * G.FEET_3341) - 0.001); Jmin(t64521, ({ double t64520 = (d_33086 / G.STEP10_3342); (t64520 + G.FEET_3341); })); })); double q2_33090 = Jmax(0.0, ({ double t64523 = ((2.0 * G.ROWS6_3343) - 0.001); Jmin(t64523, ({ double t64522 = (across2_33087 / G.APART2_3344); (t64522 + G.ROWS6_3343); })); })); double i_33091 = std::floor(u_33089); double j_33092 = std::floor(q2_33090); double a2_33093 = (u_33089 - i_33091); double b_33094 = (q2_33090 - j_33092); Value F6_33095 = get(v_33085, NM(1704), SITE(39399)); double n3_33096 = ((i_33091 * W8_33088) + j_33092);
return ({ double t64526 = (({ double t64524 = (num(element(F6_33095, n3_33096)) * (1.0 - b_33094)); (t64524 + (num(element(F6_33095, (n3_33096 + 1.0))) * b_33094)); }) * (1.0 - a2_33093)); (t64526 + (({ double t64525 = (num(element(F6_33095, (n3_33096 + W8_33088))) * (1.0 - b_33094)); (t64525 + (num(element(F6_33095, ((n3_33096 + W8_33088) + 1.0))) * b_33094)); }) * a2_33093)); });
}
// flat10 107817
Value f4036(Value q2_33983) { 
return (truthy(get(q2_33983, NM(235), SITE(40924))) ? get(get(q2_33983, NM(235), SITE(40914)), NM(183), SITE(40915)) : listed({listed({get(get(q2_33983, NM(77), SITE(40916)), NM(222), SITE(40917)), get(get(q2_33983, NM(77), SITE(40918)), NM(224), SITE(40919)), get(get(q2_33983, NM(77), SITE(40920)), NM(223), SITE(40921)), get(get(q2_33983, NM(77), SITE(40922)), NM(225), SITE(40923))})}));
}
// function 107895
Value w4049(const Call& c) { (void)c;     Value s2_34040 = c[0]; 
return ({ Value t66376 = get(s2_34040, NM(96), SITE(40988)); add(t66376, get(s2_34040, NM(862), SITE(40989))); });
}
// function 109224
Value w4149(const Call& c) { (void)c;   const Value c2_34684 = c.fn->held_()[0]; const Value x_34685 = c.fn->held_()[1]; const double e_34693 = num(c.fn->held_()[2]); const Value y_34686 = c.fn->held_()[3]; const Value m3_34687 = c.fn->held_()[4];  const Value t67584 = listOf(c[0]); Value a2_34697 = element(t67584, 0.0); Value b_34698 = element(t67584, 1.0); Value i_34699 = c[1]; 
return (truthy(i_34699) ? ({ const Value t67585 = c2_34684; ({ const Value t67586[] = {add(x_34685, Value((num(a2_34697) * e_34693))), Value((num(y_34686) - ((num(b_34698) * num(m3_34687)) * 1.18)))}; invoke(t67585, NM(165), SITE(41924), t67586, uint32_t(2)); }); }) : ({ const Value t67587 = c2_34684; ({ const Value t67588[] = {add(x_34685, Value((num(a2_34697) * e_34693))), Value((num(y_34686) - ((num(b_34698) * num(m3_34687)) * 1.18)))}; invoke(t67587, NM(166), SITE(41925), t67588, uint32_t(2)); }); }));
}
// poles2 110133
Value f4265(Value sc_35430, Value L3_35431, Value at14_35432, Value out10_35433, Value q2_35434, Value V3_35435) { Globals& G = *now_; 
Value w_35436 = get(sc_35430, NM(4), SITE(42681)); double G16_35437 = 31.0; Value S03_35438 = get(out10_35433, NM(77), SITE(42682)); Value S110_35439 = add(S03_35438, get(out10_35433, NM(58), SITE(42683))); double H6_35440 = 10.4;
{ Box* i_35445 = box(Value((std::floor((num(S03_35438) / G16_35437)) - 1.0)));
for (bool t68862 = false;; t68862 = true) { if (t68862) { i_35445 = box(i_35445->v); (i_35445->v = Value((num(i_35445->v) + 1.0)));
 } if (!less(Value(((num(i_35445->v) * G16_35437) + 4.0)), S110_35439, 0)) break;
{
double X_35446 = ((num(i_35445->v) * G16_35437) + 4.0);
if ((less(Value(X_35446), S03_35438, 0) || !truthy(f4266(X_35446, q2_35434, out10_35433)))) {
continue;
}
Value p_35447 = ({ const Value t68863 = sc_35430; ({ const Value t68864[] = {Value(X_35446), out10_35433}; invoke(t68863, NM(173), SITE(42684), t68864, uint32_t(2)); }); }); double o_35448 = f4267(p_35447);
(void)({ const Value t68865 = sc_35430; ({ const Value t68866[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(0.3), Value(H6_35440), Value(0.3), G.GREY4_3546}; invoke(t68865, NM(882), SITE(42685), t68866, uint32_t(8)); }); });
(void)({ const Value t68867 = sc_35430; ({ const Value t68868[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t68867, NM(882), SITE(42686), t68868, uint32_t(9)); }); });
(void)({ const Value t68869 = sc_35430; ({ const Value t68870[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t68869, NM(882), SITE(42687), t68870, uint32_t(9)); }); });
(void)({ const Value t68871 = sc_35430; ({ const Value t68872[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t68871, NM(882), SITE(42688), t68872, uint32_t(9)); }); });
(void)({ const Value t68873 = sc_35430; ({ const Value t68874[] = {L3_35431, p_35447, at14_35432, Value(o_35448), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t68873, NM(882), SITE(42689), t68874, uint32_t(9)); }); });
if (less(f4268(2.0, w_35436, i_35445), Value(0.55), 0)) {
for (Walk t68875(listed({Value((-0.52)), Value(0.52)})); t68875.next();) { Value d_35452 = t68875.now();
(void)({ const Value t68876 = sc_35430; ({ const Value t68877[] = {L3_35431, p_35447, at14_35432, add(Value(o_35448), d_35452), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t68876, NM(882), SITE(42690), t68877, uint32_t(9)); }); });
}
}
if (less(f4268(5.0, w_35436, i_35445), Value(0.6), 0)) {
{
(void)({ const Value t68878 = sc_35430; ({ const Value t68879[] = {L3_35431, p_35447, at14_35432, Value((o_35448 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3546, Value(5.6)}; invoke(t68878, NM(882), SITE(42691), t68879, uint32_t(9)); }); });
(void)({ const Value t68880 = get(out10_35433, NM(258), SITE(42692)); ({ const Value t68881[] = {made(SHAPE(572), {({ const Value t68882[] = {p_35447, Value((o_35448 + 1.2)), add(get(p_35447, NM(200), SITE(42693)), Value(5.5))}; call(at14_35432, undefined, t68882, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t68880, NM(2), SITE(42694), t68881, uint32_t(1)); }); });
}
}
if (!truthy(f4266((X_35446 + G16_35437), q2_35434, out10_35433))) {
continue;
}
Value n3_35450 = ({ const Value t68883 = sc_35430; ({ const Value t68884[] = {Value((X_35446 + G16_35437)), out10_35433}; invoke(t68883, NM(173), SITE(42695), t68884, uint32_t(2)); }); });
for (Walk t68885(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t68885.next();) { const Value t68886 = listOf(t68885.now()); Value d_35453 = element(t68886, 0.0); Value h4_35454 = element(t68886, 1.0); Value sag_35455 = element(t68886, 2.0);
(void)({ Value t68889 = ({ const Value t68887[] = {sc_35430, out10_35433, Value(X_35446), add(Value(o_35448), d_35453), add(get(p_35447, NM(200), SITE(42696)), h4_35454)}; call(G.place5_3537, undefined, t68887, uint32_t(5)); }); f4240(V3_35435, t68889, ({ const Value t68888[] = {sc_35430, out10_35433, Value((X_35446 + G16_35437)), add(Value(f4267(n3_35450)), d_35453), add(get(n3_35450, NM(200), SITE(42697)), h4_35454)}; call(G.place5_3537, undefined, t68888, uint32_t(5)); }), sag_35455, 5.0); });
}
}
} }
return undefined;
}
// G16 110227
Value f4284(double i2_35545, double y_35546, Value side7_35495, double s0_35489, Value l_35501, Value P14_35484) { 
return listed({Value(f4280(i2_35545, s0_35489, l_35501, P14_35484)), Value((num(side7_35495) * y_35546))});
}
// function 113845
Value w4547(const Call& c) { (void)c;   const Value len2_36103 = c.fn->held_()[0];  Value a2_37057 = c[0]; 
return Value((({ double t71139 = (num(len2_36103) / 2.0); (t71139 - num(get(a2_37057, NM(7), SITE(43925)))); }) / 100.0));
}
// who2 113941
Value f4552(Value P14_37072, Value x_37073, Value y_37074, Value s2_37075, double a2_37076) { Globals& G = *now_; if (missing(s2_37075)) s2_37075 = Value(1.0); if (missing(a2_37076)) a2_37076 = 0.5; 
if (truthy(get(get(P14_37072, NM(112), SITE(43936)), NM(540), SITE(43937)))) {
return undefined;
}
(void)({ const Value t71157 = P14_37072; ({ const Value t71158[] = {glue({TX(1643), ({ const Value t71159[] = {Value((num(x_37073) - (21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71159, uint32_t(1)); }), TX(1), ({ const Value t71160[] = {Value((num(y_37074) - (33.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71160, uint32_t(1)); }), TX(2526), ({ const Value t71161[] = {Value((num(x_37073) - (21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71161, uint32_t(1)); }), TX(1), ({ const Value t71162[] = {Value((num(y_37074) - (17.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71162, uint32_t(1)); }), TX(197), ({ const Value t71163[] = {Value((num(x_37073) - (10.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71163, uint32_t(1)); }), TX(1), ({ const Value t71164[] = {Value((num(y_37074) - (15.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71164, uint32_t(1)); }), TX(197), x_37073, TX(1), ({ const Value t71165[] = {Value((num(y_37074) - (14.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71165, uint32_t(1)); }), TX(2526), ({ const Value t71166[] = {add(x_37073, Value((10.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71166, uint32_t(1)); }), TX(1), ({ const Value t71167[] = {Value((num(y_37074) - (15.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71167, uint32_t(1)); }), TX(197), ({ const Value t71168[] = {add(x_37073, Value((21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71168, uint32_t(1)); }), TX(1), ({ const Value t71169[] = {Value((num(y_37074) - (17.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71169, uint32_t(1)); }), TX(197), ({ const Value t71170[] = {add(x_37073, Value((21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71170, uint32_t(1)); }), TX(1), ({ const Value t71171[] = {Value((num(y_37074) - (33.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71171, uint32_t(1)); }), TX(2503)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37076)}; invoke(t71157, NM(181), SITE(43938), t71158, uint32_t(3)); }); });
(void)({ const Value t71172 = P14_37072; ({ const Value t71173[] = {({ const Value t71174[] = {x_37073, y_37074, Value((8.6 * num(s2_37075))), Value((11.0 * num(s2_37075)))}; call(G.ov_3626, undefined, t71174, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37076)}; invoke(t71172, NM(181), SITE(43939), t71173, uint32_t(3)); }); });
return undefined;
}
// function 133789
Value w4678(const Call& c) { (void)c;     Value n3_37728 = c[0]; 
return Value((num(n3_37728) * 0.92));
}
// function 151211
Value w4904(const Call& c) { (void)c;   const Value c2_38927 = c.fn->held_()[0];  Value x_38929 = c[0]; 
return Value(!truthy(({ const Value t75446 = get(get(c2_38927, NM(449), SITE(46838)), NM(860), SITE(46839)); ({ const Value t75447[] = {get(x_38929, NM(49), SITE(46840))}; invoke(t75446, NM(277), SITE(46841), t75447, uint32_t(1)); }); })));
}
// function 151339
Value w4918(const Call& c) { (void)c;   Box* GEAR2_38559 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38953 = c[0]; 
return ({ const Value t75498 = get(element(GEAR2_38559->v, k_38953), NM(64), SITE(46901)); invoke(t75498, NM(1979), SITE(46902), nullptr, uint32_t(0)); });
}
// waiting 152363
Value f4954(Value s2_39080, Box* n3_38975, Box* ctx_38976, Value D9_38974) { Globals& G = *now_; 
if ((!truthy(get(s2_39080, NM(1983), SITE(47174))) || (f4948(s2_39080, D9_38974) < 1.0))) {
return null;
}
Value x_39081 = f4949(s2_39080, n3_38975, D9_38974); Value p_39082 = ({ const bool t75748 = less(get(x_39081, NM(115), SITE(47175)), Value(18.0), 0); !t75748 ? Value(t75748) : get(get(s2_39080, NM(1983), SITE(47176)), NM(445), SITE(47177)); }); Value k_39083 = ({ const Value t75749 = G.ORDER2_4580; ({ const Value t75750[] = {Value(function(w4955, "", 1, {p_39082, x_39081}, 2))}; invoke(t75749, NM(355), SITE(47178), t75750, uint32_t(1)); }); });
return ({ const Value t75751 = k_39083; truthy(t75751) ? t75751 : null; });
}
Value w4954(const Call& c) { (void)c; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4954(c[0], n3_38975, ctx_38976, D9_38974)); }
// useCars 152653
Value f4968(Value list5_39118, Value mixed_39119) { Globals& G = *now_; if (missing(mixed_39119)) mixed_39119 = Value(array()); 
(void)(G.T3_4615 = ({ const Value t75820 = global(NM(50), SITE(47231)); ({ const Value t75821[] = {({ const Value t75825 = ({ const Value t75823 = ({ Arr* t75822 = array(2); spread(t75822, list5_39118); spread(t75822, mixed_39119); Value{t75822}; }); ({ const Value t75824[] = {G.withShort_6739}; invoke(t75823, NM(16), SITE(47232), t75824, uint32_t(1)); }); }); ({ const Value t75826[] = {Value(function(w4969, "", 1, {}, 2))}; invoke(t75825, NM(16), SITE(47233), t75826, uint32_t(1)); }); })}; invoke(t75820, NM(1082), SITE(47234), t75821, uint32_t(1)); }); }));
for (Keys t75827(G.LATER_4611); t75827.next();) { Value i_39124 = t75827.now();
if (truthy(element(G.T3_4615, i_39124))) {
{
(void)({ Value t75829 = G.CARS4_4610; ({ const Value t75828 = element(G.LATER_4611, i_39124); put(t75829, i_39124, t75828); t75828; }); });
Value g_39125 = ({ Value t75831; t75831 = ({ const Value t75833 = ({ Value t75832 = G.GROUPS2_4648; element(t75832, element(G.LATERGROUP_4613, i_39124)); }); if (t75833.none()) goto L75830; get(t75833, NM(1391), SITE(47235)); }); L75830: t75831; });
if (truthy(({ const Value t75836 = g_39125; !truthy(t75836) ? t75836 : Value(!truthy(({ const Value t75834 = g_39125; ({ const Value t75835[] = {Value(num(i_39124))}; invoke(t75834, NM(277), SITE(47236), t75835, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75837 = g_39125; ({ const Value t75838[] = {Value(num(i_39124))}; invoke(t75837, NM(2), SITE(47237), t75838, uint32_t(1)); }); });
}
}
}
}
for (Keys t75839(G.LATERGUESTS_4612); t75839.next();) { Value i_39126 = t75839.now();
if (truthy(element(G.T3_4615, i_39126))) {
(void)({ Value t75841 = G.GUESTS_4614; ({ const Value t75840 = element(G.LATERGUESTS_4612, i_39126); put(t75841, i_39126, t75840); t75840; }); });
}
}
for (Walk t75842(mixed_39119); t75842.next();) { const Value t75843 = t75842.now(); needObject(t75843); Value i_39127 = get(t75843, NM(110), SITE(47238));
{
Value b_39128 = ({ Value t75845 = G.CARS4_4610; element(t75845, ({ const Value t75844[] = {i_39127}; call(G.bodyOf_87, undefined, t75844, uint32_t(1)); })); }); Value k_39129 = ({ const Value t75846[] = {i_39127}; call(G.kitOf_92, undefined, t75846, uint32_t(1)); }); Value q2_39130 = element(G.KITS_90, k_39129); bool d_39131 = !truthy(q2_39130);
if (!truthy(b_39128)) {
continue;
}
double more7_39132 = (truthy(({ Value t75849; t75849 = ({ const Value t75850 = q2_39130; if (t75850.none()) goto L75848; get(t75850, NM(2012), SITE(47240)); }); L75848: t75849; })) ? ((-num(get(b_39128, NM(2011), SITE(47239)))) * 0.4) : (truthy(q2_39130) ? Jround((num(({ const Value t75847[] = {k_39129}; call(G.partsOf2_4568, undefined, t75847, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39133 = ({ Value t75852; t75852 = ({ const Value t75853 = q2_39130; if (t75853.none()) goto L75851; get(t75853, NM(1380), SITE(47241)); }); L75851: t75852; }); bool keep4_39134 = equal(({ Value t75855; t75855 = ({ const Value t75856 = q2_39130; if (t75856.none()) goto L75854; get(t75856, NM(1379), SITE(47242)); }); L75854: t75855; }), i_39127);
(void)({ const Value t75857 = global(NM(50), SITE(47243)); ({ const Value t75858[] = {G.CARS4_4610, i_39127, made(SHAPE(745), {Value(false), Value(true), (d_39131 ? ({ const Value t75859[] = {get(b_39128, NM(2015), SITE(47244)), Value((num(get(b_39128, NM(2011), SITE(47245))) * 0.3)), get(b_39128, NM(1915), SITE(47246)), get(b_39128, NM(82), SITE(47247)), get(b_39128, NM(2016), SITE(47248)), get(b_39128, NM(1917), SITE(47249)), get(b_39128, NM(750), SITE(47250)), Value(9.0), get(b_39128, NM(395), SITE(47251)), get(b_39128, NM(56), SITE(47252)), get(b_39128, NM(94), SITE(47253)), get(b_39128, NM(543), SITE(47254)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75859, uint32_t(14)); }) : ({ const Value t75860[] = {add(get(b_39128, NM(2015), SITE(47255)), Value(more7_39132)), add(get(b_39128, NM(2011), SITE(47256)), Value(more7_39132)), get(x_39133, NM(1915), SITE(47257)), (keep4_39134 ? (truthy(({ Value t75862; t75862 = get(({ const Value t75865 = ({ const Value t75863 = get(q2_39130, NM(626), SITE(47260)); ({ const Value t75864[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75863, NM(355), SITE(47261), t75864, uint32_t(1)); }); }); if (t75865.none()) goto L75861; get(t75865, NM(638), SITE(47262)); }), NM(1970), SITE(47263)); L75861: t75862; })) ? Value(Jround((num(get(x_39133, NM(82), SITE(47258))) * 0.6))) : get(b_39128, NM(82), SITE(47259))) : get(x_39133, NM(82), SITE(47264))), get(x_39133, NM(2016), SITE(47265)), get(x_39133, NM(1917), SITE(47266)), get(b_39128, NM(750), SITE(47267)), Value(9.0), get(b_39128, NM(395), SITE(47268)), get(b_39128, NM(56), SITE(47269)), get(b_39128, NM(94), SITE(47270)), get(x_39133, NM(543), SITE(47271)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75860, uint32_t(14)); }))})}; invoke(t75857, NM(1489), SITE(47272), t75858, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39119, SITE(47273)))) {
(void)({ Value t75871 = G.GROUPS2_4648; ({ const Value t75870 = made(SHAPE(746), {TX(3011), ({ const Value t75868 = ({ const Value t75866 = mixed_39119; ({ const Value t75867[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75866, NM(52), SITE(47274), t75867, uint32_t(1)); }); }); ({ const Value t75869[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75868, NM(16), SITE(47275), t75869, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75871, NM(2019), t75870, SITE(47276)); t75870; }); });
}
return undefined;
}
// atThePump 153142
Value f5008(Value s2_39276, Value car3_39277) { Globals& G = *now_; 
Value now4_39278 = ({ const Value t76289[] = {s2_39276}; call(G.stamp2_4713, undefined, t76289, uint32_t(1)); }); Value about2_39279 = ({ const Value t76292 = ({ const Value t76290 = global(NM(50), SITE(47585)); ({ const Value t76291[] = {G.RIVALS_4663}; invoke(t76290, NM(442), SITE(47586), t76291, uint32_t(1)); }); }); ({ const Value t76293[] = {Value(function(w5009, "", 1, {s2_39276, now4_39278}, 2))}; invoke(t76292, NM(52), SITE(47587), t76293, uint32_t(1)); }); }); Value l_39280 = Value(array());
if ((((!truthy(get(car3_39277, NM(1951), SITE(47588))) && !truthy(get(s2_39276, NM(2024), SITE(47589)))) && !truthy(get(s2_39276, NM(2025), SITE(47590)))) && less(get(s2_39276, NM(1957), SITE(47591)), Value(0.0), 1))) {
{
Value id_39284 = ({ const Value t76294[] = {s2_39276, ({ const Value t76295 = about2_39279; ({ const Value t76296[] = {Value(function(w5010, "", 1, {s2_39276, now4_39278, car3_39277}, 2))}; invoke(t76295, NM(52), SITE(47592), t76296, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76294, uint32_t(2)); });
if (truthy(id_39284)) {
(void)({ const Value t76297 = l_39280; ({ const Value t76298[] = {made(SHAPE(765), {TX(3041), id_39284, f5049(s2_39276, id_39284, car3_39277)})}; invoke(t76297, NM(2), SITE(47593), t76298, uint32_t(1)); }); });
}
}
}
{
Value id_39287 = ({ const Value t76299[] = {s2_39276, ({ const Value t76300 = about2_39279; ({ const Value t76301[] = {Value(function(w5012, "", 1, {s2_39276}, 2))}; invoke(t76300, NM(52), SITE(47594), t76301, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76299, uint32_t(2)); });
if (truthy(id_39287)) {
(void)({ const Value t76302 = l_39280; ({ const Value t76303[] = {made(SHAPE(766), {TX(3042), id_39287})}; invoke(t76302, NM(2), SITE(47595), t76303, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_39276, NM(412), SITE(47596)), SITE(47597)), Value(2.0), 0)) {
{
Value j_39289 = f5002(s2_39276, undefined);
if (truthy(j_39289)) {
(void)({ const Value t76304 = l_39280; ({ const Value t76305[] = {made(SHAPE(767), {TX(3043), j_39289})}; invoke(t76304, NM(2), SITE(47598), t76305, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_39276, NM(1729), SITE(47599)), SITE(47600)), Value(7.0), 0)) {
{
Value i_39290 = ({ const Value t76306[] = {s2_39276, ({ const Value t76311 = ({ const Value t76309 = ({ const Value t76307 = global(NM(50), SITE(47601)); ({ const Value t76308[] = {G.CARS4_4610}; invoke(t76307, NM(442), SITE(47602), t76308, uint32_t(1)); }); }); ({ const Value t76310[] = {global(NM(1043), SITE(47603))}; invoke(t76309, NM(16), SITE(47604), t76310, uint32_t(1)); }); }); ({ const Value t76312[] = {Value(function(w5013, "", 1, {s2_39276}, 2))}; invoke(t76311, NM(52), SITE(47605), t76312, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76306, uint32_t(2)); }); Value c2_39291 = f5029(s2_39276, i_39290, undefined);
(void)({ const Value t76315 = ({ const Value t76313[] = {Value(({ double t76314 = (f4983(get(c2_39291, NM(930), SITE(47606))) * 0.97); Jmax(t76314, (num(get(c2_39291, NM(517), SITE(47607))) * 0.9)); }))}; call(G.round52_4600, undefined, t76313, uint32_t(1)); }); set(c2_39291, NM(517), t76315, SITE(47608)); t76315; });
(void)({ const Value t76316 = TX(3044); set(c2_39291, NM(2041), t76316, SITE(47609)); t76316; });
(void)({ const Value t76317 = TX(3045); set(c2_39291, NM(100), t76317, SITE(47610)); t76317; });
(void)({ const Value t76318 = add(now4_39278, Value(1.0)); set(c2_39291, NM(871), t76318, SITE(47611)); t76318; });
(void)({ const Value t76319 = l_39280; ({ const Value t76320[] = {made(SHAPE(768), {TX(3046), c2_39291})}; invoke(t76319, NM(2), SITE(47612), t76320, uint32_t(1)); }); });
}
}
if (less(({ const Value t76321 = get(car3_39277, NM(1972), SITE(47613)); truthy(t76321) ? t76321 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t76322 = l_39280; ({ const Value t76323[] = {made(SHAPE(149), {TX(3047)})}; invoke(t76322, NM(2), SITE(47614), t76323, uint32_t(1)); }); });
}
if (truthy(({ const Value t76328 = ({ const Value t76326 = ({ const Value t76324[] = {car3_39277}; call(G.hornOf_4727, undefined, t76324, uint32_t(1)); }); !truthy(t76326) ? t76326 : Value(less(get(({ const Value t76325[] = {get(car3_39277, NM(787), SITE(47615))}; call(G.hornAt_4726, undefined, t76325, uint32_t(1)); }), NM(477), SITE(47616)), Value(60.0), 3)); }); !truthy(t76328) ? t76328 : Value(!truthy(({ Value t76327 = get(s2_39276, NM(1925), SITE(47617)); element(t76327, add(TX(315), get(s2_39276, NM(395), SITE(47618)))); }))); }))) {
(void)({ const Value t76329 = l_39280; ({ const Value t76330[] = {made(SHAPE(149), {TX(3048)}), made(SHAPE(149), {TX(3048)})}; invoke(t76329, NM(2), SITE(47619), t76330, uint32_t(2)); }); });
}
Value q2_39281 = ({ const Value t76331[] = {s2_39276, l_39280}; call(G.pick4_4604, undefined, t76331, uint32_t(2)); });
if (!truthy(q2_39281)) {
return undefined;
}
Value r_39282 = ({ Value t76332 = G.RIVALS_4663; element(t76332, get(q2_39281, NM(49), SITE(47620))); });
(void)({ const Value t76347 = ({ Obj* t76333 = object(6); copyInto(t76333, q2_39281); t76333->put(NM(49), ({ const Value t76334 = get(q2_39281, NM(49), SITE(47621)); truthy(t76334) ? t76334 : null; })); t76333->put(NM(1938), ({ Value t76338 = made(SHAPE(769), {glue({({ Value t76336; t76336 = ({ const Value t76337 = r_39282; if (t76337.none()) goto L76335; get(t76337, NM(115), SITE(47622)); }); L76335: t76336; }), TX(3049)}), TX(3050), TX(3051), TX(3052), TX(3053), TX(3054)}); element(t76338, get(q2_39281, NM(135), SITE(47623))); })); t76333->put(NM(37), ({ const Value t76339 = made(SHAPE(769), {Value(function(w5014, "prace", 0, {r_39282, car3_39277, q2_39281}, 2)), Value(function(w5015, "ptip", 0, {r_39282}, 2)), Value(function(w5016, "pjob", 0, {q2_39281}, 2)), Value(function(w5017, "pcar", 0, {q2_39281}, 2)), Value(function(w5018, "phood", 0, {}, 2)), Value(function(w5019, "phorn", 0, {car3_39277}, 2))}); const Value t76340 = element(t76339, get(q2_39281, NM(135), SITE(47624))); call(t76340, t76339, nullptr, uint32_t(0)); })); t76333->put(NM(95), ({ Value t76345 = made(SHAPE(769), {listed({TX(3055), TX(3056)}), listed({TX(3057), glue({TX(3058), ({ const Value t76341[] = {({ Value t76343; t76343 = ({ const Value t76344 = r_39282; if (t76344.none()) goto L76342; get(t76344, NM(115), SITE(47625)); }); L76342: t76343; })}; call(G.short_4759, undefined, t76341, uint32_t(1)); }), TX(3059)})}), listed({TX(3060), TX(3061)}), listed({TX(3062), TX(3063)}), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); element(t76345, get(q2_39281, NM(135), SITE(47626))); })); t76333->put(NM(96), ({ Value t76346 = made(SHAPE(769), {listed({TX(3068), TX(3069)}), listed({TX(3070), TX(3069)}), listed({TX(3071), TX(3069)}), listed({TX(3072), TX(3069)}), listed({TX(3072), TX(3073)}), listed({TX(3074), TX(3069)})}); element(t76346, get(q2_39281, NM(135), SITE(47627))); })); Value{t76333}; }); set(s2_39276, NM(769), t76347, SITE(47628)); t76347; });
return undefined;
}
// function 153145
Value w5011(const Call& c) { (void)c;   const Value id2_39285 = c.fn->held_()[0];  Value g_39286 = c[0]; 
return Value(equal(get(g_39286, NM(1756), SITE(47640)), id2_39285));
}
// function 153157
Value w5013(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39276 = c.fn->held_()[0];  Value i2_39292 = c[0]; 
return Value(({ Value t76354 = get(element(G.CARS4_4610, i2_39292), NM(1947), SITE(47643)); less(t76354, Value(Jmin(3.0, num(add(({ const Value t76353[] = {s2_39276}; call(G.tier_4769, undefined, t76353, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// phood 153173
Value w5018(const Call& c) { (void)c;      
return TX(3090);
}
// slow5 153196
Value f5025(Value part_39333, double v_39334, Value c2_39298) { 
(void)({ const double t76610 = ({ double t76609 = Jmin(num(element(c2_39298, part_39333)), 2.0); Jmax(t76609, (num(element(c2_39298, part_39333)) - v_39334)); }); put(c2_39298, part_39333, Value(t76610)); t76610; });
return undefined;
}
// finishLadder 155236
Value f5145(Value s2_39779, Value e_39780) { Globals& G = *now_; 
if (truthy(get(e_39780, NM(2122), SITE(49697)))) {
{
(void)({ const Value t78382 = TX(2880); set(e_39780, NM(2149), t78382, SITE(49698)); t78382; });
if (truthy(get(e_39780, NM(2099), SITE(49699)))) {
(void)({ const Value t78383[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49700)), Value(2.0)}; call(G.gain_4823, undefined, t78383, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_39781 = (equal(get(e_39780, NM(1755), SITE(49701)), TX(3333)) || equal(get(e_39780, NM(1755), SITE(49702)), TX(3344)));
if ((!wonIt_39781 && ({ Value t78384 = get(e_39780, NM(2135), SITE(49703)); !equal(t78384, get(e_39780, NM(15), SITE(49704))); }))) {
(void)({ const Value t78385[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49705)), Value(10.0)}; call(G.gain_4823, undefined, t78385, uint32_t(4)); });
}
if (truthy(get(e_39780, NM(2136), SITE(49706)))) {
{
(void)({ const Value t78386 = get(e_39780, NM(2099), SITE(49707)); set(e_39780, NM(2149), t78386, SITE(49708)); t78386; });
(void)({ const Value t78387[] = {s2_39779, e_39780, get(e_39780, NM(2099), SITE(49709)), Value(5.0)}; call(G.gain_4823, undefined, t78387, uint32_t(4)); });
return undefined;
}
}
Value l_39782 = f5106(s2_39779, e_39780, (wonIt_39781 ? TX(2880) : get(e_39780, NM(2099), SITE(49710))));
while (less(lengthOf(l_39782, SITE(49711)), Value(1.0), 1)) {
{
Value next3_39783 = Value(array());
{ double j_39784 = 0.0;
for (; ({ double t78389 = j_39784; less(Value(t78389), lengthOf(l_39782, SITE(49712)), 0); }); (void)(j_39784 = (j_39784 + 2.0))) {
{
Value x_39785 = ({ Value t78390 = l_39782; element(t78390, j_39784); }); Value y_39786 = ({ Value t78391 = l_39782; element(t78391, (j_39784 + 1.0)); }); Value w_39787 = (equal(x_39785, TX(2880)) ? y_39786 : (equal(y_39786, TX(2880)) ? x_39785 : f5110(s2_39779, e_39780, x_39785, y_39786)));
(void)({ const Value t78392[] = {s2_39779, e_39780, w_39787, Value(10.0)}; call(G.gain_4823, undefined, t78392, uint32_t(4)); });
if (((equal(lengthOf(l_39782, SITE(49713)), Value(2.0)) && !equal(x_39785, TX(2880))) && !equal(y_39786, TX(2880)))) {
(void)({ const Value t78393[] = {s2_39779, e_39780, (equal(w_39787, x_39785) ? y_39786 : x_39785), Value(2.0)}; call(G.gain_4823, undefined, t78393, uint32_t(4)); });
}
(void)({ const Value t78394 = next3_39783; ({ const Value t78395[] = {w_39787}; invoke(t78394, NM(2), SITE(49714), t78395, uint32_t(1)); }); });
}
} }
(void)(l_39782 = next3_39783);
}
}
(void)({ const Value t78396 = element(l_39782, 0.0); set(e_39780, NM(2149), t78396, SITE(49715)); t78396; });
(void)({ const Value t78397[] = {s2_39779, e_39780, element(l_39782, 0.0), Value(5.0)}; call(G.gain_4823, undefined, t78397, uint32_t(4)); });
return undefined;
}
// function 155514
Value w5191(const Call& c) { (void)c;     Value r_39916 = c[0]; 
return Value(!truthy(get(r_39916, NM(854), SITE(50267))));
}
// still8 157776
Value f5360(Value x_40520, Value V3_40521, Value P14_40522, Value s2_40523) { Globals& G = *now_; 
const Value t80267 = V3_40521; needObject(t80267); Value k_40524 = get(t80267, NM(135), SITE(51114)); Value X_40525 = get(t80267, NM(83), SITE(51115)); Value g_40526 = get(t80267, NM(8), SITE(51116)); Value w_40527 = get(t80267, NM(4), SITE(51117)); Value h4_40528 = get(t80267, NM(182), SITE(51118)); Value B12_40529 = get(V3_40521, NM(88), SITE(51119)); Value p_40530 = ({ const Value t80268[] = {x_40520, k_40524}; construct(G.Pen2_1493, t80268, uint32_t(2)); }); Value R3_40531 = ({ const Value t80269[] = {Value(29.0)}; call(G.rng3_4956, undefined, t80269, uint32_t(1)); }); double top2_40532 = (num(B12_40529) - (G.HIGH6_4949 * num(k_40524))); double y02_40533 = Jmax(0.0, top2_40532);
Value G16_40534 = undefined;
{ double a2_40539 = ((-0.2) * num(k_40524));
for (; less(Value(a2_40539), w_40527, 0); ) {
{
double b_40540 = ((0.11 + (num(call(R3_40531, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_40524)); Value u_40541 = call(R3_40531, undefined, nullptr, uint32_t(0));
(void)({ const Value t80271 = glue({TX(2404), Value(double(i32((88.0 + (num(u_40541) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_40541) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_40541) * 13.0))) | i32(0.0))), TX(21)}); set(x_40520, NM(25), t80271, SITE(51120)); t80271; });
(void)({ const Value t80272 = x_40520; ({ const Value t80273[] = {Value(a2_40539), Value(y02_40533), Value(b_40540), Value((num(B12_40529) - y02_40533))}; invoke(t80272, NM(44), SITE(51121), t80273, uint32_t(4)); }); });
(void)({ const Value t80274 = TX(3954); set(x_40520, NM(25), t80274, SITE(51122)); t80274; });
(void)({ const Value t80275 = x_40520; ({ const Value t80276[] = {Value(({ double t80277 = (a2_40539 + b_40540); (t80277 - Jmax(1.0, (0.008 * num(k_40524)))); })), Value(y02_40533), Value(Jmax(1.0, (0.008 * num(k_40524)))), Value((num(B12_40529) - y02_40533))}; invoke(t80275, NM(44), SITE(51123), t80276, uint32_t(4)); }); });
{ double n3_40542 = 0.0;
for (; (n3_40542 < 3.0); (n3_40542 = (n3_40542 + 1.0))) {
{
double q3_40543 = (y02_40533 + ({ Value t80279 = call(R3_40531, undefined, nullptr, uint32_t(0)); (num(t80279) * (num(B12_40529) - y02_40533)); }));
(void)({ const Value t80280 = TX(3955); set(x_40520, NM(25), t80280, SITE(51124)); t80280; });
(void)({ const Value t80281 = x_40520; invoke(t80281, NM(159), SITE(51125), nullptr, uint32_t(0)); });
(void)({ const Value t80282 = x_40520; ({ const Value t80283[] = {Value(({ double t80284 = a2_40539; (t80284 + (b_40540 * (0.3 + (0.4 * num(call(R3_40531, undefined, nullptr, uint32_t(0))))))); })), Value(q3_40543), Value((0.012 * num(k_40524))), Value((0.02 * num(k_40524))), Value(0.0), Value(0.0), G.TAU71_4940}; invoke(t80282, NM(160), SITE(51126), t80283, uint32_t(7)); }); });
(void)({ const Value t80285 = x_40520; invoke(t80285, NM(161), SITE(51127), nullptr, uint32_t(0)); });
}
} }
(void)(a2_40539 = (a2_40539 + b_40540));
}
} }
(void)(G16_40534 = ({ const Value t80286 = x_40520; ({ const Value t80287[] = {Value(0.0), Value(y02_40533), Value(0.0), B12_40529}; invoke(t80286, NM(265), SITE(51128), t80287, uint32_t(4)); }); }));
(void)({ const Value t80288 = G16_40534; ({ const Value t80289[] = {Value(0.0), TX(3956)}; invoke(t80288, NM(43), SITE(51129), t80289, uint32_t(2)); }); });
(void)({ const Value t80290 = G16_40534; ({ const Value t80291[] = {Value(0.4), TX(3957)}; invoke(t80290, NM(43), SITE(51130), t80291, uint32_t(2)); }); });
(void)({ const Value t80292 = G16_40534; ({ const Value t80293[] = {Value(1.0), TX(3958)}; invoke(t80292, NM(43), SITE(51131), t80293, uint32_t(2)); }); });
(void)({ const Value t80294 = G16_40534; set(x_40520, NM(25), t80294, SITE(51132)); t80294; });
(void)({ const Value t80295 = x_40520; ({ const Value t80296[] = {Value(0.0), Value(y02_40533), w_40527, Value((num(B12_40529) - y02_40533))}; invoke(t80295, NM(44), SITE(51133), t80296, uint32_t(4)); }); });
(void)({ const Value t80297 = p_40530; ({ const Value t80298[] = {Value(0.0), B12_40529, Value(function(w5361, "", 1, {w_40527, k_40524}, 2))}; invoke(t80297, NM(53), SITE(51134), t80298, uint32_t(3)); }); });
if ((top2_40532 > 0.0)) {
{
(void)({ const Value t80299 = TX(3959); set(x_40520, NM(25), t80299, SITE(51135)); t80299; });
(void)({ const Value t80300 = x_40520; ({ const Value t80301[] = {Value(0.0), Value(0.0), w_40527, Value(top2_40532)}; invoke(t80300, NM(44), SITE(51136), t80301, uint32_t(4)); }); });
(void)({ const Value t80302 = p_40530; ({ const Value t80303[] = {Value(0.0), Value(top2_40532), Value(function(w5362, "", 1, {w_40527, k_40524, Value(top2_40532), X_40525, P14_40522}, 2))}; invoke(t80302, NM(53), SITE(51137), t80303, uint32_t(3)); }); });
if ((top2_40532 > (0.55 * num(k_40524)))) {
(void)({ const Value t80304 = p_40530; ({ const Value t80305[] = {({ const Value t80306[] = {Value((num(get(P14_40522, NM(128), SITE(51138))) - 1.9))}; call(X_40525, undefined, t80306, uint32_t(1)); }), Value((top2_40532 - (0.15 * num(k_40524)))), Value(function(w5363, "", 1, {}, 2))}; invoke(t80304, NM(53), SITE(51139), t80305, uint32_t(3)); }); });
}
}
}
(void)({ const Value t80307 = p_40530; ({ const Value t80308[] = {Value(0.0), Value(top2_40532), Value(function(w5364, "", 1, {w_40527, k_40524, X_40525, P14_40522}, 2))}; invoke(t80307, NM(53), SITE(51140), t80308, uint32_t(3)); }); });
(void)({ const Value t80309 = p_40530; ({ const Value t80310[] = {Value(0.0), Value((num(g_40526) - (G.BEAM2_4954 * num(k_40524)))), Value(function(w5365, "", 1, {w_40527, k_40524, X_40525, P14_40522}, 2))}; invoke(t80309, NM(53), SITE(51141), t80310, uint32_t(3)); }); });
(void)(G16_40534 = ({ const Value t80311 = x_40520; ({ const Value t80312[] = {Value(0.0), B12_40529, Value(0.0), g_40526}; invoke(t80311, NM(265), SITE(51142), t80312, uint32_t(4)); }); }));
(void)({ const Value t80313 = G16_40534; ({ const Value t80314[] = {Value(0.0), TX(3960)}; invoke(t80313, NM(43), SITE(51143), t80314, uint32_t(2)); }); });
(void)({ const Value t80315 = G16_40534; ({ const Value t80316[] = {Value(1.0), TX(3961)}; invoke(t80315, NM(43), SITE(51144), t80316, uint32_t(2)); }); });
(void)({ const Value t80317 = G16_40534; set(x_40520, NM(25), t80317, SITE(51145)); t80317; });
(void)({ const Value t80318 = x_40520; ({ const Value t80319[] = {Value(0.0), B12_40529, w_40527, Value((num(g_40526) - num(B12_40529)))}; invoke(t80318, NM(44), SITE(51146), t80319, uint32_t(4)); }); });
{ double r_40556 = 0.0;
for (; (r_40556 < 4.0); (r_40556 = (r_40556 + 1.0))) {
{ double a2_40557 = 0.0;
for (; less(Value(a2_40557), w_40527, 0); (void)(a2_40557 = ({ double t80321 = a2_40557; (t80321 + (0.16 * num(k_40524))); }))) {
{
(void)({ const Value t80323 = glue({TX(85), (less(call(R3_40531, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3962) : TX(3963)), TX(1), Value((0.08 + (num(call(R3_40531, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_40520, NM(25), t80323, SITE(51147)); t80323; });
(void)({ const Value t80324 = x_40520; ({ const Value t80325[] = {Value((({ double t80326 = a2_40557; (t80326 + (truthy(double(i32(r_40556) & i32(1.0))) ? (0.08 * num(k_40524)) : 0.0)); }) + 0.5)), add(add(B12_40529, Value((({ double t80327 = r_40556; (t80327 * (num(g_40526) - num(B12_40529))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_40524)) - 1.0)), Value((((num(g_40526) - num(B12_40529)) / 4.0) - 1.0))}; invoke(t80324, NM(44), SITE(51148), t80325, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t80328 = TX(3964); set(x_40520, NM(25), t80328, SITE(51149)); t80328; });
for (Walk t80329(listed({listed({add(get(P14_40522, NM(128), SITE(51150)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_40522, NM(128), SITE(51151))) - 0.9)), Value(0.18)})})); t80329.next();) { const Value t80330 = listOf(t80329.now()); Value a2_40558 = element(t80330, 0.0); Value r_40559 = element(t80330, 1.0);
{
(void)({ const Value t80331 = x_40520; invoke(t80331, NM(159), SITE(51152), nullptr, uint32_t(0)); });
(void)({ const Value t80332 = x_40520; ({ const Value t80333[] = {({ const Value t80334[] = {a2_40558}; call(X_40525, undefined, t80334, uint32_t(1)); }), Value((num(g_40526) - (0.17 * num(k_40524)))), Value((num(r_40559) * num(k_40524))), Value((0.05 * num(k_40524))), Value(0.0), Value(0.0), G.TAU71_4940}; invoke(t80332, NM(160), SITE(51153), t80333, uint32_t(7)); }); });
(void)({ const Value t80335 = x_40520; invoke(t80335, NM(161), SITE(51154), nullptr, uint32_t(0)); });
}
}
(void)(G16_40534 = ({ const Value t80336 = x_40520; ({ const Value t80337[] = {Value(0.0), g_40526, Value(0.0), h4_40528}; invoke(t80336, NM(265), SITE(51155), t80337, uint32_t(4)); }); }));
(void)({ const Value t80338 = G16_40534; ({ const Value t80339[] = {Value(0.0), TX(3965)}; invoke(t80338, NM(43), SITE(51156), t80339, uint32_t(2)); }); });
(void)({ const Value t80340 = G16_40534; ({ const Value t80341[] = {Value(1.0), TX(3966)}; invoke(t80340, NM(43), SITE(51157), t80341, uint32_t(2)); }); });
(void)({ const Value t80342 = G16_40534; set(x_40520, NM(25), t80342, SITE(51158)); t80342; });
(void)({ const Value t80343 = x_40520; ({ const Value t80344[] = {Value(0.0), g_40526, w_40527, Value((num(h4_40528) - num(g_40526)))}; invoke(t80343, NM(44), SITE(51159), t80344, uint32_t(4)); }); });
{ double n3_40560 = double(i32(((num(w_40527) * (num(h4_40528) - num(g_40526))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t80346 = n3_40560; n3_40560 = (t80346 - 1.0); t80346; })); ) {
{
(void)({ const Value t80348 = ({ Value t80347 = listed({TX(3861), TX(3862), TX(3863)}); element(t80347, Jmod(n3_40560, 3.0)); }); set(x_40520, NM(25), t80348, SITE(51160)); t80348; });
double r_40561 = (0.6 + (num(call(R3_40531, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t80349 = x_40520; ({ const Value t80350[] = {Value((num(call(R3_40531, undefined, nullptr, uint32_t(0))) * num(w_40527))), ({ Value t80352 = add(g_40526, Value((0.12 * num(k_40524)))); add(t80352, Value(({ Value t80351 = call(R3_40531, undefined, nullptr, uint32_t(0)); (num(t80351) * (num(h4_40528) - num(g_40526))); }))); }), Value((r_40561 * 1.7)), Value(r_40561)}; invoke(t80349, NM(44), SITE(51161), t80350, uint32_t(4)); }); });
}
} }
{ double a2_40562 = 0.0;
for (; less(Value(a2_40562), w_40527, 0); (void)(a2_40562 = ({ double t80353 = a2_40562; (t80353 + (0.085 * num(k_40524))); }))) {
{
Value u_40563 = call(R3_40531, undefined, nullptr, uint32_t(0));
(void)({ const Value t80355 = glue({TX(2404), Value(double(i32((104.0 + (num(u_40563) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_40563) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_40563) * 14.0))) | i32(0.0))), TX(21)}); set(x_40520, NM(25), t80355, SITE(51162)); t80355; });
(void)({ const Value t80356 = x_40520; ({ const Value t80357[] = {Value((a2_40562 + 0.5)), g_40526, Value(((0.085 * num(k_40524)) - 1.0)), Value((0.11 * num(k_40524)))}; invoke(t80356, NM(44), SITE(51163), t80357, uint32_t(4)); }); });
}
} }
(void)({ const Value t80358 = TX(3967); set(x_40520, NM(25), t80358, SITE(51164)); t80358; });
(void)({ const Value t80359 = x_40520; ({ const Value t80360[] = {Value(0.0), g_40526, w_40527, Value(1.0)}; invoke(t80359, NM(44), SITE(51165), t80360, uint32_t(4)); }); });

(void)({ Value t80361 = add(get(P14_40522, NM(126), SITE(51166)), Value(1.0)); f5366(t80361, 0.36, Value(function(w5368, "", 1, {}, 2)), 0.2, MISSING, p_40530, X_40525, g_40526, k_40524); });
(void)({ double t80362 = (num(get(P14_40522, NM(183), SITE(51167))) - 1.1); f5366(Value(t80362), 0.4, Value(function(w5370, "", 1, {}, 2)), 0.2, 1.2, p_40530, X_40525, g_40526, k_40524); });
(void)({ const Value t80363[] = {p_40530, V3_40521, P14_40522, s2_40523}; call(G.burrow_4979, undefined, t80363, uint32_t(4)); });

(void)f5372(TX(3942), Value(function(w5373, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3943), Value(function(w5374, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3944), Value(function(w5376, "", 1, {s2_40523}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3945), Value(function(w5377, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3946), Value(function(w5379, "", 1, {s2_40523}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(620), Value(function(w5380, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3941), Value(function(w5382, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3951), Value(function(w5385, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
Value q2_40538 = f5371(TX(3947), P14_40522);
(void)({ const Value t80364 = p_40530; ({ const Value t80365[] = {({ const Value t80366[] = {add(get(q2_40538, NM(7), SITE(51168)), Value(0.21))}; call(X_40525, undefined, t80366, uint32_t(1)); }), B12_40529, Value(function(w5388, "", 1, {}, 2))}; invoke(t80364, NM(53), SITE(51169), t80365, uint32_t(3)); }); });
(void)f5372(TX(3949), Value(function(w5389, "", 1, {s2_40523}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3950), Value(function(w5390, "", 1, {s2_40523}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3953), Value(function(w5391, "", 1, {}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
(void)f5372(TX(3952), Value(function(w5392, "", 1, {s2_40523}, 2)), p_40530, X_40525, B12_40529, k_40524, P14_40522);
if (truthy(({ const Value t80367 = get(s2_40523, NM(276), SITE(51170)); !truthy(t80367) ? t80367 : f5371(TX(3949), P14_40522); }))) {
(void)({ const Value t80368 = p_40530; ({ const Value t80369[] = {({ const Value t80370[] = {add(get(f5371(TX(3949), P14_40522), NM(7), SITE(51171)), Value(1.06))}; call(X_40525, undefined, t80370, uint32_t(1)); }), Value((num(B12_40529) - (0.03 * num(k_40524)))), Value(function(w5393, "", 1, {}, 2))}; invoke(t80368, NM(53), SITE(51172), t80369, uint32_t(3)); }); });
}
if (!truthy(get(P14_40522, NM(645), SITE(51173)))) {
(void)({ const Value t80371[] = {p_40530, V3_40521, P14_40522, s2_40523}; call(G.parked_4980, undefined, t80371, uint32_t(4)); });
}
(void)({ const Value t80372[] = {p_40530, V3_40521, P14_40522, s2_40523}; call(G.cups_4978, undefined, t80372, uint32_t(4)); });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// function 157895
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40586 = c[0]; 
(void)({ const Value t80453 = p2_40586; ({ const Value t80454[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3995)}; invoke(t80453, NM(126), SITE(51214), t80454, uint32_t(5)); }); });
{ double r_40587 = 0.0;
for (; (r_40587 < 4.0); (r_40587 = (r_40587 + 1.0))) {
{ double c2_40588 = 0.0;
for (; (c2_40588 < 6.0); (c2_40588 = (c2_40588 + 1.0))) {
{
double n3_40589 = ({ double t80457 = (r_40587 * 6.0); (t80457 + c2_40588); }); double a2_40590 = (0.01 + (c2_40588 * 0.198)); double b_40591 = (0.5 - (r_40587 * 0.163)); bool out10_40592 = equal(Value(n3_40589), ({ const Value t80458 = get(s2_40523, NM(371), SITE(51215)); !t80458.none() ? t80458 : Value(9.0); }));
(void)({ const Value t80459 = p2_40586; ({ const Value t80460[] = {Value(a2_40590), Value(b_40591), Value(0.186), Value(0.15), ({ const Value t80461 = p2_40586; ({ const Value t80462[] = {Value(0.0), Value(b_40591), Value(0.0), Value((b_40591 + 0.15)), listed({Value(0.0), TX(3996)}), listed({Value(1.0), TX(3997)})}; invoke(t80461, NM(236), SITE(51216), t80462, uint32_t(6)); }); })}; invoke(t80459, NM(126), SITE(51217), t80460, uint32_t(5)); }); });
(void)({ const Value t80463 = p2_40586; ({ const Value t80464[] = {Value((a2_40590 + 0.025)), Value((b_40591 + 0.075)), Value(0.136), Value(0.048), TX(3998), TX(3999), Value(0.005)}; invoke(t80463, NM(126), SITE(51218), t80464, uint32_t(7)); }); });
(void)({ const Value t80465 = p2_40586; ({ const Value t80466[] = {element(G.LABEL_4975, n3_40589), Value((a2_40590 + 0.093)), Value((b_40591 + 0.087)), Value((less(lengthOf(element(G.LABEL_4975, n3_40589), SITE(51219)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4000)}; invoke(t80465, NM(122), SITE(51220), t80466, uint32_t(5)); }); });
(void)({ const Value t80467 = p2_40586; ({ const Value t80468[] = {Value((a2_40590 + 0.093)), Value((b_40591 + 0.035)), Value(0.012), G.BRASS_4957}; invoke(t80467, NM(112), SITE(51221), t80468, uint32_t(4)); }); });
if (out10_40592) {
{
(void)({ const Value t80469 = p2_40586; ({ const Value t80470[] = {Value((a2_40590 - 0.006)), Value((b_40591 - 0.012)), Value(0.198), Value(0.03), TX(4001)}; invoke(t80469, NM(126), SITE(51222), t80470, uint32_t(5)); }); });
(void)({ const Value t80471 = p2_40586; ({ const Value t80472[] = {Value(a2_40590), Value((b_40591 + 0.138)), Value(0.186), Value(0.02), TX(4002), Value(0.0)}; invoke(t80471, NM(126), SITE(51223), t80472, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 159543
Value w5490(const Call& c) { (void)c;     Value p2_41006 = c[0]; 
(void)({ const Value t81797 = p2_41006; ({ const Value t81798[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4235), Value(0.02)}; invoke(t81797, NM(255), SITE(51908), t81798, uint32_t(3)); }); });
(void)({ const Value t81799 = p2_41006; ({ const Value t81800[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4236)}; invoke(t81799, NM(112), SITE(51909), t81800, uint32_t(4)); }); });
(void)({ const Value t81801 = p2_41006; ({ const Value t81802[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4237), Value(0.005)}; invoke(t81801, NM(183), SITE(51910), t81802, uint32_t(3)); }); });
return undefined;
}
// function 159703
Value w5531(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41067 = c.fn->held_()[0];  Value p3_41070 = c[0]; 
return ({ const Value t82033[] = {p3_41070, q2_41067}; call(G.box4_1539, undefined, t82033, uint32_t(2)); });
}
// diesel 160205
Value f5558(Value p_41148, Value s2_41149) { Globals& G = *now_; if (missing(s2_41149)) s2_41149 = Value(object()); 
(void)({ const Value t82232 = p_41148; ({ const Value t82233[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82232, NM(431), SITE(52145), t82233, uint32_t(6)); }); });
double a2_41150 = (-0.66);
{ double n3_41153 = 0.0;
for (; (n3_41153 < 9.0); (n3_41153 = (n3_41153 + 1.0))) {
(void)({ const Value t82235 = p_41148; ({ const Value t82236[] = {Value(((a2_41150 + 0.06) + (n3_41153 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4353), Value(0.0)}; invoke(t82235, NM(126), SITE(52146), t82236, uint32_t(6)); }); });
} }
Value R3_41151 = ({ const Value t82237[] = {Value(9.0)}; call(G.rng6_5085, undefined, t82237, uint32_t(1)); });
if (!equal(get(s2_41149, NM(973), SITE(52147)), Value(0.0))) {
{ double n3_41154 = 0.0;
for (; (n3_41154 < 4.0); (n3_41154 = (n3_41154 + 1.0))) {
{
double x_41155 = (((a2_41150 + 0.19) + (n3_41154 * 0.135)) + 0.02);
(void)({ const Value t82239 = p_41148; ({ const Value t82240[] = {Value((x_41155 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41151, undefined, nullptr, uint32_t(0)))))), TX(4342), Value(0.0)}; invoke(t82239, NM(126), SITE(52148), t82240, uint32_t(6)); }); });
{ double e_41156 = 0.0;
for (; (e_41156 < 7.0); (e_41156 = (e_41156 + 1.0))) {
{
double q2_41157 = ((x_41155 - 0.012) + (e_41156 * 0.008)); double h4_41158 = (0.06 + (0.11 * num(call(R3_41151, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82242 = p_41148; ({ const Value t82243[] = {glue({TX(1643), Value(q2_41157), TX(4354), Value((q2_41157 + 0.01)), TX(197), Value((0.3 + (h4_41158 * 0.6))), TX(197), Value((q2_41157 + ((num(call(R3_41151, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41158))}), Value(0.0), (truthy(double(i32(e_41156) & i32(1.0))) ? TX(4355) : TX(4356)), Value(0.007)}; invoke(t82242, NM(217), SITE(52149), t82243, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82244 = p_41148; ({ const Value t82245[] = {Value((a2_41150 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82244, NM(126), SITE(52150), t82245, uint32_t(7)); }); });
(void)({ const Value t82246 = p_41148; ({ const Value t82247[] = {glue({TX(1643), Value((a2_41150 + 1.05)), TX(4357), Value((a2_41150 + 1.17)), TX(4358)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82246, NM(217), SITE(52151), t82247, uint32_t(4)); }); });
(void)({ const Value t82248 = p_41148; ({ const Value t82249[] = {Value((a2_41150 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82248, NM(126), SITE(52152), t82249, uint32_t(6)); }); });
{ double n3_41159 = 0.0;
for (; (n3_41159 < 12.0); (n3_41159 = (n3_41159 + 1.0))) {
{
double x_41160 = ((a2_41150 + 0.1) + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41161 = (0.675 + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82251 = p_41148; ({ const Value t82252[] = {listed({listed({Value(x_41160), Value(y_41161)}), listed({Value(((x_41160 + 0.03) + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41161 + ((num(call(R3_41151, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82251, NM(183), SITE(52153), t82252, uint32_t(3)); }); });
}
} }
for (Walk t82253(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82253.next();) { const Value t82254 = listOf(t82253.now()); Value n3_41162 = element(t82254, 0.0); Value x_41163 = element(t82254, 1.0);
(void)({ const Value t82255 = p_41148; ({ const Value t82256[] = {add(Value(a2_41150), x_41163), Value(0.71), Value(function(w5560, "", 1, {n3_41162}, 2))}; invoke(t82255, NM(431), SITE(52154), t82256, uint32_t(3)); }); });
}
return undefined;
}
// function 160826
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41263 = c.fn->held_()[0]; const Value t2_41256 = c.fn->held_()[1]; const Value G16_41249 = c.fn->held_()[2]; const Value z_41255 = c.fn->held_()[3]; const Value P14_41248 = c.fn->held_()[4];  Value p_41269 = c[0]; 
if (less(t_41263, add(t2_41256, Value(0.7)), 1)) {
(void)({ const Value t82624[] = {p_41269, G16_41249}; call(G.wiper_5102, undefined, t82624, uint32_t(2)); });
}
if (less(t_41263, Value((num(get(z_41255, NM(122), SITE(52332))) - 1.5)), 1)) {
(void)({ const Value t82625 = p_41269; ({ const Value t82626[] = {Value((num(get(P14_41248, NM(183), SITE(52333))) - 0.5)), Value(1.06), Value(function(w5604, "", 1, {}, 2))}; invoke(t82625, NM(431), SITE(52334), t82626, uint32_t(3)); }); });
}
return undefined;
}
// at 160908
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41299 = num(c.fn->held_()[0]); const Value X_41298 = c.fn->held_()[1]; const Value G16_41297 = c.fn->held_()[2]; const Value d_41295 = c.fn->held_()[3]; const double x02_41300 = num(c.fn->held_()[4]);  Value t_41304 = c[0]; 
Value run9_41305 = ({ const Value t82677[] = {t_41304, Value(0.6), Value(dead2_41299)}; call(G.on6_5084, undefined, t82677, uint32_t(3)); }); double u_41306 = (truthy(run9_41305) ? 1.0 : 0.0); Value bad_41307 = ({ const Value t82678[] = {t_41304, Value((dead2_41299 - 1.4)), Value(dead2_41299)}; call(G.on6_5084, undefined, t82678, uint32_t(3)); }); double hop2_41308 = Jmax(0.0, (1.0 - (std::fabs((num(t_41304) - dead2_41299)) * 7.0))); Value y_41309 = ({ Value t82679 = listed({listed({Value(0.0), add(X_41298, Value(0.1)), TX(762)}), listed({Value((dead2_41299 + 0.5)), add(X_41298, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41298, Value(0.1)), TX(988)})}); f5320(t_41304, TX(2880), t82679, made(SHAPE(183), {Value((-1.0))})); }); Value z_41310 = ({ Value t82680 = listed({listed({Value(0.0), add(X_41298, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41298, Value(0.85)), TX(816)}), listed({Value((dead2_41299 - 0.5)), add(X_41298, Value(0.85)), TX(61)}), listed({Value((dead2_41299 + 0.7)), add(X_41298, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41298, Value(0.85)), TX(792)})}); f5320(t_41304, TX(2795), t82680, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(895), {made(SHAPE(896), {({ const Value t82681[] = {t_41304, Value(6.0), Value(6.8)}; call(G.S19_5083, undefined, t82681, uint32_t(3)); }), run9_41305, Value(({ double t82682 = (u_41306 * (truthy(bad_41307) ? 0.018 : 0.006)); (t82682 * std::sin((num(t_41304) * (truthy(bad_41307) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41308))}), listed({z_41310, y_41309}), made(SHAPE(897), {Value(({ Value t82685 = ({ const Value t82683[] = {t_41304, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82683, uint32_t(3)); }); (num(t82685) * (1.0 - num(({ const Value t82684[] = {t_41304, Value(11.0), Value(12.5)}; call(G.S19_5083, undefined, t82684, uint32_t(3)); })))); }))}), Value(function(w5614, "fx", 2, {t_41304, Value(dead2_41299), G16_41297, d_41295, bad_41307}, 2)), listed({Value(function(w5615, "", 1, {t_41304, Value(x02_41300)}, 2))})});
}
// at 160947
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41348 = c.fn->held_()[0]; const bool v_41349 = truthy(c.fn->held_()[1]); const Value X_41352 = c.fn->held_()[2]; const Value P14_41347 = c.fn->held_()[3]; const double dead2_41351 = num(c.fn->held_()[4]); const Value d_41346 = c.fn->held_()[5];  Value t_41358 = c[0]; 
double dx_41359 = f5624(t_41358); Value m3_41360 = ({ Value t82739 = listed({listed({Value(0.0), get(G16_41348, NM(128), SITE(52419)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41348, NM(128), SITE(52420))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41349 ? 5.7 : 4.9)), add(X_41352, Value(0.2)), (v_41349 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41352, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41358, TX(2880), t82739, Value(object())); }); Value helper2_41361 = (v_41349 ? null : ({ Value t82740 = listed({listed({Value(0.0), add(get(P14_41347, NM(300), SITE(52421)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41347, NM(300), SITE(52422)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41348, NM(532), SITE(52423)), Value(0.8)), TX(470)})}); f5320(t_41358, TX(4339), t82740, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(904), {made(SHAPE(905), {Value(dx_41359), Value(less(t_41358, Value(4.5), 0)), Value((dx_41359 / num(get(get(G16_41348, NM(359), SITE(52424)), NM(126), SITE(52425))))), Value((dx_41359 / num(get(get(G16_41348, NM(359), SITE(52426)), NM(126), SITE(52427))))), Value(0.0), (v_41349 ? ({ const Value t82741[] = {t_41358, Value(5.9), Value(6.6)}; call(G.S19_5083, undefined, t82741, uint32_t(3)); }) : Value(0.0)), Value(!v_41349), Value(true), (v_41349 ? Value(0.0) : f5625(t_41358, dead2_41351)), Value(((!v_41349 || less(t_41358, Value(dead2_41351), 0)) ? (0.012 * std::sin((num(t_41358) * 40.0))) : 0.0))}), ({ const Value t82742 = listed({(truthy(get(m3_41360, NM(928), SITE(52428))) ? null : m3_41360), helper2_41361}); ({ const Value t82743[] = {global(NM(501), SITE(52429))}; invoke(t82742, NM(52), SITE(52430), t82743, uint32_t(1)); }); }), listed({({ const Value t82744[] = {d_41346, G16_41348, (v_41349 ? Value(0.0) : f5625(t_41358, dead2_41351)), Value(dx_41359)}; call(G.ghost_5108, undefined, t82744, uint32_t(4)); }), Value(function(w5628, "", 1, {Value(v_41349), t_41358, Value(dead2_41351), G16_41348, Value(dx_41359)}, 2))}), Value(function(w5629, "fx", 2, {t_41358, Value(v_41349), G16_41348, d_41346, Value(dx_41359), Value(dead2_41351)}, 2)), listed({Value(function(w5630, "", 1, {Value(v_41349), t_41358, G16_41348}, 2))})});
}
// roll4 161155
Value f5704(Value n3_41584, Value a2_41585, Value t_41586, Value X_41581, Value P14_41579) { Globals& G = *now_; 
Value u_41587 = ({ const Value t83099[] = {Value(((num(t_41586) - num(a2_41585)) / 5.6))}; call(G.clamp38_5079, undefined, t83099, uint32_t(1)); });
return listed({({ const Value t83100[] = {add(X_41581, Value(4.6)), Value((num(get(P14_41579, NM(12), SITE(52697))) - 0.8)), u_41587}; call(G.mix25_5078, undefined, t83100, uint32_t(3)); }), u_41587});
}
// function 161176
Value w5711(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41589 = c.fn->held_()[0]; const Value up6_41595 = c.fn->held_()[1]; const double s2_41591 = num(c.fn->held_()[2]);  Value p2_41606 = c[0]; 
return ({ const Value t83135[] = {p2_41606, t_41589, up6_41595, Value((s2_41591 > 3.7))}; call(G.loader_5097, undefined, t83135, uint32_t(4)); });
}
// function 161626
Value w5798(const Call& c) { (void)c;   const Value i_41963 = c.fn->held_()[0]; const Value s2_41964 = c.fn->held_()[1];  Value p2_41968 = c[0]; 
return f1767(p2_41968, i_41963, ({ Obj* t83828 = object(2); t83828->put(NM(315), Value(0.0)); copyInto(t83828, s2_41964); Value{t83828}; }));
}
// at 161737
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42066 = c.fn->held_()[0]; const double mx_42069 = num(c.fn->held_()[1]); const double wx_42070 = num(c.fn->held_()[2]); const double wy_42071 = num(c.fn->held_()[3]); const bool cage_42072 = truthy(c.fn->held_()[4]);  Value t_42073 = c[0]; 
Value arc2_42074 = ({ const Value t84006 = ({ const Value t84004[] = {t_42073, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t84004, uint32_t(3)); }); truthy(t84006) ? t84006 : ({ const Value t84005[] = {t_42073, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t84005, uint32_t(3)); }); }); double f3_42075 = (truthy(arc2_42074) ? (0.55 + (0.45 * std::fabs(({ double t84007 = std::sin((num(t_42073) * 91.0)); (t84007 * std::sin(((num(t_42073) * 57.0) + 1.0))); })))) : 0.0); Value m3_42076 = ({ Value t84008 = get(c2_42066, NM(909), SITE(53231)); Value t84009 = listed({listed({Value(0.0), Value(mx_42069), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.2), Value(mx_42069), TX(2139), made(SHAPE(104), {TX(3932)})}), listed({Value(4.1), Value(mx_42069), TX(3934)})}); f5320(t_42073, t84008, t84009, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42073, Value(3.2), 0)) {
(void)f5321(m3_42076, Value((wx_42070 - 0.16)), Value(((wy_42071 + 0.02) + (0.012 * std::sin((num(t_42073) * 21.0))))), undefined);
} else {
(void)f5321(m3_42076, Value((wx_42070 - 0.14)), Value(((wy_42071 + 0.03) + (0.04 * num(({ const Value t84010[] = {Value(Jmin(num(t_42073), 4.1)), Value(3.27)}; call(G.swing2_4918, undefined, t84010, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(982), {made(SHAPE(983), {Value(1.0), ({ const Value t84011[] = {Value((num(t_42073) / 3.0))}; call(G.clamp40_5138, undefined, t84011, uint32_t(1)); }), Value(cage_42072), Value(f3_42075)}), listed({m3_42076}), made(SHAPE(984), {Value(wx_42070), Value(wy_42071), Value(f3_42075)}), Value(function(w5830, "fx", 3, {arc2_42074, Value(wx_42070), Value(wy_42071), t_42073}, 2))});
}
// function 172677
Value w6024(const Call& c) { Globals& G = *now_; (void)c;     const Value t85728 = listOf(c[0]); Value k_42900 = element(t85728, 0.0); Value v_42901 = element(t85728, 1.0); 
return ({ const Value t85729 = G.host3_5560; ({ const Value t85730[] = {TX(2732), made(SHAPE(1052), {k_42900, Value((truthy(({ const Value t85733 = ({ const Value t85731 = G.MUTE_5605; ({ const Value t85732[] = {k_42900}; invoke(t85731, NM(57), SITE(54650), t85732, uint32_t(1)); }); }); !truthy(t85733) ? t85733 : call(G.mutedHere_5606, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42901)))})}; invoke(t85729, NM(2317), SITE(54651), t85730, uint32_t(2)); }); });
}
// function 115
Value w6129(const Call& c) { (void)c;   const double a2_43212 = num(c.fn->held_()[0]); const double b_43213 = num(c.fn->held_()[1]); const Value n3_43211 = c.fn->held_()[2];  Value __43214 = c[0]; Value i_43215 = c[1]; 
return Value((a2_43212 + ({ double t87439 = ((b_43213 - a2_43212) * num(i_43215)); (t87439 / (num(n3_43211) - 1.0)); })));
}
// constructor 159
Value w6135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87451 = c[0]; if (t87451.undef()) t87451 = Value(3.0); Value most_43226 = t87451; Value t87452 = c[1]; if (t87452.undef()) t87452 = Value(1.7); Value least_43227 = t87452; Value t87453 = c[2]; if (t87453.undef()) t87453 = most_43226; Value roll4_43228 = t87453; 
(void)({ const Value t87454 = most_43226; set(self, NM(13), t87454, SITE(56543)); t87454; });
(void)({ const Value t87455 = least_43227; set(self, NM(1549), t87455, SITE(56544)); t87455; });
(void)({ const Value t87456 = roll4_43228; set(self, NM(544), t87456, SITE(56545)); t87456; });
(void)({ const Value t87457 = most_43226; set(self, NM(3), t87457, SITE(56546)); t87457; });
(void)({ const double t87458 = 1.0; set(self, NM(135), Value(t87458), SITE(56547)); t87458; });
(void)({ const double t87459 = 0.0; set(self, NM(948), Value(t87459), SITE(56548)); t87459; });
(void)({ const double t87460 = 0.0; set(self, NM(895), Value(t87460), SITE(56549)); t87460; });
(void)({ const double t87461 = 0.0; set(self, NM(760), Value(t87461), SITE(56550)); t87461; });
(void)({ const double t87462 = 8.0; set(self, NM(856), Value(t87462), SITE(56551)); t87462; });
(void)({ const double t87463 = 16.0; set(self, NM(2443), Value(t87463), SITE(56552)); t87463; });
(void)({ const double t87464 = 0.0; set(self, NM(450), Value(t87464), SITE(56553)); t87464; });
(void)({ const double t87465 = 1000000000.0; set(self, NM(635), Value(t87465), SITE(56554)); t87465; });
(void)({ const double t87466 = 0.0; set(self, NM(1271), Value(t87466), SITE(56555)); t87466; });
(void)({ const bool t87467 = false; set(self, NM(2444), Value(t87467), SITE(56556)); t87467; });
(void)({ const bool t87468 = false; set(self, NM(2445), Value(t87468), SITE(56557)); t87468; });
(void)({ const double t87469 = 0.0; set(self, NM(458), Value(t87469), SITE(56558)); t87469; });
(void)({ const double t87470 = 0.0; set(self, NM(1136), Value(t87470), SITE(56559)); t87470; });
(void)({ const Value t87471 = null; set(self, NM(1200), t87471, SITE(56560)); t87471; });
(void)({ const double t87472 = 0.0; set(self, NM(2446), Value(t87472), SITE(56561)); t87472; });
(void)({ const double t87473 = 0.0; set(self, NM(1644), Value(t87473), SITE(56562)); t87473; });
(void)({ const double t87474 = 0.0; set(self, NM(115), Value(t87474), SITE(56563)); t87474; });
return self;
}
// constructor 507
Value w6166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43320 = c[0]; 
(void)({ const Value t87852 = ({ const Value t87851[] = {el2_43320}; construct(G.Surface_48, t87851, uint32_t(1)); }); set(self, NM(77), t87852, SITE(56970)); t87852; });
(void)({ const Value t87853 = Value(object()); set(self, NM(2469), t87853, SITE(56971)); t87853; });
(void)({ const Value t87854 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t87854, SITE(56972)); t87854; });
return self;
}
// wide4 1108
double f6261(Value s2_43762, Value st4_43745, Value r_43738, Value fit3_43750, double H6_43756) { 
Value e_43763 = ({ const Value t88655 = get(st4_43745, NM(4), SITE(57682)); !t88655.none() ? t88655 : Value(0.6); }); Value g_43764 = ({ const Value t88656 = get(st4_43745, NM(303), SITE(57683)); !t88656.none() ? t88656 : Value(0.24); });
Value w_43765 = Value((-num(g_43764)));
for (Walk t88657(s2_43762); t88657.next();) { Value c2_43766 = t88657.now();
(void)(w_43765 = ({ Value t88659 = w_43765; add(t88659, add(((equal(c2_43766, TX(4600)) && less(({ const Value t88658 = get(st4_43745, NM(126), SITE(57684)); !t88658.none() ? t88658 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43763) * 0.62)) : e_43763), g_43764)); }));
}
return ({ double t88662 = (num(r_43738) * num(fit3_43750)); Jmin(t88662, (num(({ Value t88661 = w_43765; add(t88661, ({ const Value t88660 = get(st4_43745, NM(122), SITE(57685)); !t88660.none() ? t88660 : Value(0.14); })); })) * H6_43756)); });
}
// speedo 1140
Value f6266(Value p_43789, double x_43790, double y_43791, double r_43792, Value max12_43793, Value o_43794, Value figured_43714, Value LEAN0_43704, Value U2_43695) { if (missing(o_43794)) o_43794 = Value(object()); 
Value top2_43795 = f6258(max12_43793, U2_43695); Value a0_43796 = ({ const Value t88676 = get(o_43794, NM(2504), SITE(57688)); !t88676.none() ? t88676 : Value((-130.0)); }); Value a1_43797 = ({ const Value t88677 = get(o_43794, NM(2505), SITE(57689)); !t88677.none() ? t88677 : Value(130.0); }); double q2_43798 = 0.6; double h4_43799 = Jmax((r_43792 * 0.15), (7.0 / num(get(p_43789, NM(135), SITE(57690))))); double room8_43800 = (((((num(a1_43797) - num(a0_43796)) / 180.0) * M_PI) * r_43792) * q2_43798); Value every_43801 = ({ const Value t88680 = ({ const Value t88678 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88679[] = {Value(function(w6267, "", 1, {Value(room8_43800), top2_43795, Value(h4_43799)}, 2))}; invoke(t88678, NM(355), SITE(57691), t88679, uint32_t(1)); }); }); truthy(t88680) ? t88680 : Value(100.0); });
(void)({ const Value t88681[] = {p_43789, Value(x_43790), Value(y_43791), Value((r_43792 * 0.92)), max12_43793, made(SHAPE(1110), {a0_43796, a1_43797, every_43801, Value(h4_43799), ({ const Value t88682 = get(o_43794, NM(239), SITE(57692)); truthy(t88682) ? t88682 : TX(5162); }), LEAN0_43704, Value((q2_43798 / 0.92)), get(o_43794, NM(1637), SITE(57693)), get(o_43794, NM(88), SITE(57694)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43792 * 0.042)), Value((r_43792 * 0.024))}), Value(0.38)})}; call(figured_43714, undefined, t88681, uint32_t(6)); });
return undefined;
}
// live 1267
Value w6277(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value DIN3_43697 = c.fn->held_()[2]; const Value num22_43693 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8];  Value p_43852 = c[0]; Value S37_43853 = c[1]; Value D9_43854 = c[2]; Value v_43855 = c[3]; 
Value t_43856 = get(v_43855, NM(122), SITE(57810)); Value R3_43857 = TX(5226);
(void)({ const Value t88875 = p_43852; ({ const Value t88876[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88877[] = {t_43856, D9_43854}; call(fuel2_43690, undefined, t88877, uint32_t(2)); }), R3_43857}; invoke(t88875, NM(2513), SITE(57811), t88876, uint32_t(7)); }); });
(void)({ const Value t88878 = p_43852; ({ const Value t88879[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88880[] = {t_43856}; call(water5_43689, undefined, t88880, uint32_t(1)); }), R3_43857}; invoke(t88878, NM(2513), SITE(57812), t88879, uint32_t(7)); }); });
(void)({ const Value t88881 = p_43852; ({ const Value t88882[] = {get(v_43855, NM(35), SITE(57813)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88883 = v_43855; ({ const Value t88884[] = {TX(5227), TX(5228)}; invoke(t88883, NM(239), SITE(57814), t88884, uint32_t(2)); }); }), ({ Obj* t88885 = object(2); copyInto(t88885, DIN3_43697); t88885->put(NM(2462), Value(20.0)); Value{t88885}; })}; invoke(t88881, NM(2507), SITE(57815), t88882, uint32_t(6)); }); });
(void)({ const Value t88886[] = {p_43852, get(v_43855, NM(899), SITE(57816)), Value((-90.0)), Value(28.0), Value(19.0), TX(5227), Value(44.0)}; call(num22_43693, undefined, t88886, uint32_t(7)); });
(void)({ const Value t88887 = p_43852; ({ const Value t88888[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5229), ({ const Value t88889 = get(v_43855, NM(101), SITE(57817)); !truthy(t88889) ? t88889 : Value(!truthy(get(t_43856, NM(2321), SITE(57818)))); }), TX(5230)}; invoke(t88887, NM(257), SITE(57819), t88888, uint32_t(6)); }); });
if (truthy(get(v_43855, NM(101), SITE(57820)))) {
(void)({ const Value t88890 = p_43852; ({ const Value t88891[] = {glue({Value(Jround(num(({ const Value t88892 = U2_43695; ({ const Value t88893[] = {TX(4965), ({ const Value t88894 = get(t_43856, NM(2322), SITE(57821)); !t88894.none() ? t88894 : Value(20.0); })}; invoke(t88892, NM(302), SITE(57822), t88893, uint32_t(2)); }); })))), TX(5231)}), Value(77.0), Value(79.0), Value(9.0), TX(5227), made(SHAPE(1117), {Value(1.0), Value(100.0)})}; invoke(t88890, NM(37), SITE(57823), t88891, uint32_t(6)); }); });
}
for (Walk t88895(listed({listed({Value((-90.0)), ({ const Value t88897[] = {Value(((-126.0) + (252.0 * num(f6259(v_43855, f6255(D9_43854, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t88897, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88898 = p_43852; ({ const Value t88899[] = {S37_43853, get(v_43855, NM(0), SITE(57824))}; invoke(t88898, NM(1385), SITE(57825), t88899, uint32_t(2)); }); })})})); t88895.next();) { const Value t88896 = listOf(t88895.now()); Value x_43858 = element(t88896, 0.0); Value w_43859 = element(t88896, 1.0);
{
(void)({ const Value t88900 = p_43852; ({ const Value t88901[] = {x_43858, Value((-14.0)), w_43859, TX(934), Value(57.0), Value(3.0), R3_43857, Value(0.0)}; invoke(t88900, NM(552), SITE(57826), t88901, uint32_t(8)); }); });
(void)({ const Value t88902 = p_43852; ({ const Value t88903[] = {x_43858, Value((-14.0)), Value(10.5), TX(5232)}; invoke(t88902, NM(231), SITE(57827), t88903, uint32_t(4)); }); });
(void)({ const Value t88904 = p_43852; ({ const Value t88905[] = {x_43858, Value((-14.0)), Value(10.5), Value(1.0), TX(5233)}; invoke(t88904, NM(47), SITE(57828), t88905, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2081
Value w6336(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2213
Value w6348(const Call& c) { (void)c;   const Value SANS3_43698 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2];  Value p_44344 = c[0]; Value S37_44345 = c[1]; Value D9_44346 = c[2]; Value v_44347 = c[3]; 
Value t_44348 = get(v_44347, NM(122), SITE(58610)); Value I2_44349 = TX(5540);
(void)({ const Value t90250 = p_44344; ({ const Value t90251[] = {Value(toStr(get(v_44347, NM(899), SITE(58611)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44349, ({ Obj* t90252 = object(2); copyInto(t90252, SANS3_43698); t90252->put(NM(2462), Value(25.0)); Value{t90252}; })}; invoke(t90250, NM(2507), SITE(58612), t90251, uint32_t(6)); }); });
(void)({ const Value t90253 = p_44344; ({ const Value t90254[] = {get(v_44347, NM(35), SITE(58613)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90255 = v_44347; ({ const Value t90256[] = {I2_44349, TX(5541)}; invoke(t90255, NM(239), SITE(58614), t90256, uint32_t(2)); }); }), ({ Obj* t90257 = object(2); copyInto(t90257, SANS3_43698); t90257->put(NM(2462), Value(9.0)); Value{t90257}; })}; invoke(t90253, NM(2507), SITE(58615), t90254, uint32_t(6)); }); });
(void)({ const Value t90258 = p_44344; ({ const Value t90259[] = {Value(106.0), Value((-49.0)), ({ const Value t90260[] = {Value(((-120.0) + (240.0 * num(({ const Value t90261[] = {Value((num((truthy(get(v_44347, NM(101), SITE(58617))) ? ({ const Value t90262 = get(t_44348, NM(2480), SITE(58616)); truthy(t90262) ? t90262 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90261, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90260, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90258, NM(552), SITE(58618), t90259, uint32_t(8)); }); });
(void)({ const Value t90263 = p_44344; ({ const Value t90264[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5542)}; invoke(t90263, NM(231), SITE(58619), t90264, uint32_t(4)); }); });
(void)({ const Value t90265 = p_44344; ({ const Value t90266[] = {Value(106.0), Value(47.0), ({ const Value t90267[] = {Value(((-120.0) + (240.0 * num(({ const Value t90268[] = {Value(((num(({ const Value t90269 = get(t_44348, NM(2514), SITE(58620)); !t90269.none() ? t90269 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90268, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90267, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90265, NM(552), SITE(58621), t90266, uint32_t(8)); }); });
(void)({ const Value t90270 = p_44344; ({ const Value t90271[] = {Value(106.0), Value(47.0), Value(5.0), TX(5542)}; invoke(t90270, NM(231), SITE(58622), t90271, uint32_t(4)); }); });
(void)({ const Value t90272 = p_44344; ({ const Value t90273[] = {Value((-48.0)), Value(0.0), ({ const Value t90274 = p_44344; ({ const Value t90275[] = {S37_44345, get(v_44347, NM(0), SITE(58623))}; invoke(t90274, NM(1385), SITE(58624), t90275, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(4.0), TX(5525), Value(16.0)}; invoke(t90272, NM(552), SITE(58625), t90273, uint32_t(8)); }); });
(void)({ const Value t90276 = p_44344; ({ const Value t90277[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90278 = p_44344; ({ const Value t90279[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5543), TX(1710)}; invoke(t90278, NM(1062), SITE(58626), t90279, uint32_t(6)); }); })}; invoke(t90276, NM(231), SITE(58627), t90277, uint32_t(4)); }); });
return undefined;
}
// function 2425
Value w6365(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44477 = c.fn->held_()[2]; const Value N8_44482 = c.fn->held_()[3];  const Value t90615 = listOf(c[0]); Value f3_44485 = element(t90615, 0.0); Value i_44486 = element(t90615, 1.0); Value d_44487 = element(t90615, 2.0); 
const Value t90616 = listOf(element(get(self, NM(1154), SITE(58822)), i_44486)); Value X_44488 = element(t90616, 0.0); Value y_44489 = element(t90616, 1.0); Value w_44490 = ({ const Value t90617[] = {Value((num(d_44487) * (130.0 - (80.0 * num(({ const Value t90618[] = {f3_44485, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90618, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t90617, uint32_t(1)); });
(void)({ const Value t90619 = p_44477; ({ const Value t90620[] = {N8_44482, Value(2.0), add(X_44488, Value((std::cos(num(w_44490)) * 5.0))), add(y_44489, Value((std::sin(num(w_44490)) * 5.0))), add(X_44488, Value((std::cos(num(w_44490)) * 23.0))), add(y_44489, Value((std::sin(num(w_44490)) * 23.0)))}; invoke(t90619, NM(48), SITE(58823), t90620, uint32_t(6)); }); });
return undefined;
}
// max 2579
Value w6377(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3022
Value w6422(const Call& c) { (void)c;   const Value p_44860 = c.fn->held_()[0];  const Value t91541 = listOf(c[0]); Value c2_44871 = element(t91541, 0.0); Value on13_44872 = element(t91541, 1.0); Value i_44873 = c[1]; 
(void)({ const Value t91542 = p_44860; ({ const Value t91543[] = {Value((-6.0)), Value(((-64.0) + (num(i_44873) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44872) ? c2_44871 : TX(248))}; invoke(t91542, NM(82), SITE(59351), t91543, uint32_t(6)); }); });
return undefined;
}
// toward 4393
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45446 = c[0]; Value n3_45447 = c[1]; Value f3_45448 = c[2]; 
Value a2_45449 = ({ const Value t92563[] = {c2_45446}; call(G.hue_109, undefined, t92563, uint32_t(1)); }); Value b_45450 = ({ const Value t92564[] = {n3_45447}; call(G.hue_109, undefined, t92564, uint32_t(1)); });
return ({ Value t92572 = ({ Value t92569 = add(TX(1341), ({ const Value t92565[] = {({ const Value t92566[] = {get(a2_45449, NM(126), SITE(60018)), get(b_45450, NM(126), SITE(60019)), f3_45448}; call(G.mix_98, undefined, t92566, uint32_t(3)); })}; call(G.two6_111, undefined, t92565, uint32_t(1)); })); add(t92569, ({ const Value t92567[] = {({ const Value t92568[] = {get(a2_45449, NM(236), SITE(60020)), get(b_45450, NM(236), SITE(60021)), f3_45448}; call(G.mix_98, undefined, t92568, uint32_t(3)); })}; call(G.two6_111, undefined, t92567, uint32_t(1)); })); }); add(t92572, ({ const Value t92570[] = {({ const Value t92571[] = {get(a2_45449, NM(96), SITE(60022)), get(b_45450, NM(96), SITE(60023)), f3_45448}; call(G.mix_98, undefined, t92571, uint32_t(3)); })}; call(G.two6_111, undefined, t92570, uint32_t(1)); })); });
}
// live 4928
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45716 = c[0]; Value S37_45717 = c[1]; Value D9_45718 = c[2]; Value v_45719 = c[3]; 
(void)({ const Value t93367 = p_45716; ({ const Value t93368[] = {get(v_45719, NM(35), SITE(60518)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93369 = v_45719; ({ const Value t93370[] = {TX(5936), TX(5937)}; invoke(t93369, NM(239), SITE(60519), t93370, uint32_t(2)); }); }), TX(5938), made(SHAPE(1115), {Value(18.0)})}; invoke(t93367, NM(2515), SITE(60520), t93368, uint32_t(7)); }); });
(void)({ const Value t93371 = p_45716; ({ const Value t93372[] = {get(v_45719, NM(899), SITE(60521)), Value((-24.0)), Value(55.0), Value(13.0), TX(5936), TX(5938), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93371, NM(2515), SITE(60522), t93372, uint32_t(7)); }); });
(void)({ const Value t93373 = p_45716; ({ const Value t93374[] = {get(v_45719, NM(2516), SITE(60523)), Value((-24.0)), Value(68.6), Value(6.4), TX(5936), made(SHAPE(1164), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93373, NM(37), SITE(60524), t93374, uint32_t(6)); }); });
(void)({ const Value t93375 = p_45716; ({ const Value t93376[] = {Value(75.0), Value((-12.0)), ({ const Value t93377[] = {Value((118.0 - (56.0 * num(({ const Value t93378[] = {({ const Value t93379[] = {get(v_45719, NM(122), SITE(60525))}; call(G.water_116, undefined, t93379, uint32_t(1)); })}; call(G.clamp2_96, undefined, t93378, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93377, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93375, NM(552), SITE(60526), t93376, uint32_t(9)); }); });
(void)({ const Value t93380 = p_45716; ({ const Value t93381[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5932)}; invoke(t93380, NM(231), SITE(60527), t93381, uint32_t(4)); }); });
(void)({ const Value t93382 = p_45716; ({ const Value t93383[] = {Value(75.0), Value(45.0), ({ const Value t93384[] = {Value((118.0 - (56.0 * num(({ const Value t93385[] = {get(v_45719, NM(122), SITE(60528)), D9_45718}; call(G.fuel_117, undefined, t93385, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93384, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93382, NM(552), SITE(60529), t93383, uint32_t(9)); }); });
(void)({ const Value t93386 = p_45716; ({ const Value t93387[] = {Value(75.0), Value(45.0), Value(8.0), TX(5932)}; invoke(t93386, NM(231), SITE(60530), t93387, uint32_t(4)); }); });
(void)({ const Value t93388 = p_45716; ({ const Value t93389[] = {Value((-36.0)), Value(4.0), ({ const Value t93390 = p_45716; ({ const Value t93391[] = {S37_45717, get(v_45719, NM(0), SITE(60531))}; invoke(t93390, NM(1385), SITE(60532), t93391, uint32_t(2)); }); }), TX(5178), Value(82.0), Value(6.6), TX(5931), Value(14.0)}; invoke(t93388, NM(552), SITE(60533), t93389, uint32_t(8)); }); });
(void)({ const Value t93392 = p_45716; ({ const Value t93393[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5932)}; invoke(t93392, NM(231), SITE(60534), t93393, uint32_t(4)); }); });
return undefined;
}
// X 6005
Value w6666(const Call& c) { (void)c;     Value f3_46195 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46195))));
}
// tx 6940
Value w6773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46680 = c[0]; Value x_46681 = c[1]; Value y_46682 = c[2]; Value h4_46683 = c[3]; Value c2_46684 = c[4]; Value t96212 = c[5]; if (t96212.undef()) t96212 = TX(11); Value al_46685 = t96212; Value t96213 = c[6]; if (t96213.undef()) t96213 = Value(600.0); Value w_46686 = t96213; Value t96214 = c[7]; if (t96214.undef()) t96214 = Value(1.0); Value sx_46687 = t96214; 
if (({ double t96215 = (num(h4_46683) * num(get(self, NM(2551), SITE(62647)))); (t96215 < (G.LEAST2_157 * 0.98)); })) {
return Value(0.0);
}
Value q2_46688 = get(self, NM(7), SITE(62648)); double f3_46689 = (1.0 / 32.0);
(void)({ const Value t96216 = q2_46688; invoke(t96216, NM(31), SITE(62649), nullptr, uint32_t(0)); });
(void)({ const Value t96217 = q2_46688; ({ const Value t96218[] = {x_46681, y_46682}; invoke(t96217, NM(180), SITE(62650), t96218, uint32_t(2)); }); });
(void)({ const Value t96219 = q2_46688; ({ const Value t96220[] = {Value((((num(h4_46683) / 0.7) * f3_46689) * num(sx_46687))), Value(((num(h4_46683) / 0.7) * f3_46689))}; invoke(t96219, NM(155), SITE(62651), t96220, uint32_t(2)); }); });
(void)({ const Value t96221 = glue({w_46686, TX(6343)}); set(q2_46688, NM(24), t96221, SITE(62652)); t96221; });
(void)({ const Value t96222 = al_46685; set(q2_46688, NM(28), t96222, SITE(62653)); t96222; });
(void)({ const Value t96223 = TX(2431); set(q2_46688, NM(1738), t96223, SITE(62654)); t96223; });
(void)({ const Value t96224 = c2_46684; set(q2_46688, NM(25), t96224, SITE(62655)); t96224; });
(void)({ const Value t96225 = q2_46688; ({ const Value t96226[] = {s2_46680, Value(0.0), Value((0.35 * 32.0))}; invoke(t96225, NM(29), SITE(62656), t96226, uint32_t(3)); }); });
(void)({ const Value t96227 = q2_46688; invoke(t96227, NM(38), SITE(62657), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7190
Value w6794(const Call& c) { (void)c;     Value p_46798 = c[0]; Value v_46799 = c[1]; Value t_46800 = c[2]; 
(void)({ const Value t96409 = listed({listed({TX(5145), Value((num(add(get(v_46799, NM(1913), SITE(62814)), Value(1.0))) / 2.6))}), listed({TX(3837), Value(((num(get(v_46799, NM(2322), SITE(62815))) - 40.0) / 110.0))}), listed({TX(5135), Value(((num(get(v_46799, NM(1471), SITE(62816))) - 40.0) / 90.0))})}); ({ const Value t96410[] = {Value(function(w6795, "", 2, {v_46799, p_46798}, 2))}; invoke(t96409, NM(21), SITE(62817), t96410, uint32_t(1)); }); });
return undefined;
}
// large 7398
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value i_46849 = c[0]; 
Value q2_46850 = ({ const Value t96509 = G.mains_182; ({ const Value t96510[] = {i_46849}; invoke(t96509, NM(176), SITE(62894), t96510, uint32_t(1)); }); });
if (!truthy(q2_46850)) {
(void)({ const Value t96511 = G.mains_182; ({ const Value t96512[] = {i_46849, (q2_46850 = ({ const Value t96516 = ({ const Value t96514 = ({ const Value t96513[] = {i_46849}; call(G.norm_181, undefined, t96513, uint32_t(1)); }); ({ const Value t96515[] = {Value(function(w6807, "", 1, {}, 2))}; invoke(t96514, NM(52), SITE(62895), t96515, uint32_t(1)); }); }); ({ const Value t96517[] = {Value(function(w6808, "", 1, {}, 2))}; invoke(t96516, NM(16), SITE(62896), t96517, uint32_t(1)); }); }))}; invoke(t96511, NM(179), SITE(62897), t96512, uint32_t(2)); }); });
}
return q2_46850;
}
// function 7400
Value w6808(const Call& c) { (void)c;     Value c2_46852 = c[0]; 
return ({ Arr* t96520 = array(4); t96520->push(get(c2_46852, NM(7), SITE(62901))); t96520->push(get(c2_46852, NM(8), SITE(62902))); t96520->push((truthy(get(c2_46852, NM(876), SITE(62904))) ? Value(1.4) : get(c2_46852, NM(126), SITE(62903)))); spread(t96520, (truthy(get(c2_46852, NM(876), SITE(62906))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46852, NM(95), SITE(62905)))); Value{t96520}; });
}
// half5 7404
Value f6811(Value c2_46857) { 
return (truthy(get(c2_46857, NM(4), SITE(62918))) ? Value((num(get(c2_46857, NM(4), SITE(62916))) / 2.0)) : ({ const Value t96532 = get(c2_46857, NM(126), SITE(62917)); truthy(t96532) ? t96532 : Value(0.0); }));
}
// function 7440
Value w6829(const Call& c) { (void)c;     Value c3_46910 = c[0]; 
return ({ const bool t96616 = equal(get(c3_46910, NM(135), SITE(63028)), TX(6388)); !t96616 ? Value(t96616) : get(c3_46910, NM(1961), SITE(63029)); });
}
// function 7602
Value w6849(const Call& c) { (void)c;   const Value g_46991 = c.fn->held_()[0]; const Value ink_46967 = c.fn->held_()[1]; const Value tone3_46959 = c.fn->held_()[2]; const Value glow3_46960 = c.fn->held_()[3];  const Value t96866 = listOf(c[0]); Value a2_46992 = element(t96866, 0.0); Value q2_46993 = element(t96866, 1.0); 
return ({ const Value t96867 = g_46991; ({ const Value t96868[] = {a2_46992, f6846(q2_46993, undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96867, NM(43), SITE(63274), t96868, uint32_t(2)); }); });
}
// stroke 10982
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48193 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48193, ({ 0.0; undefined; }))) { (void)({ const Value t99353 = get(G.P2_404, NM(163), SITE(65388)); ({ const Value t99354[] = {self}; invoke(t99353, NM(226), SITE(65389), t99354, uint32_t(1)); }); });
 } else { (void)({ const Value t99355 = get(G.P2_404, NM(163), SITE(65390)); ({ const Value t99356[] = {self, q2_48193}; invoke(t99355, NM(226), SITE(65391), t99356, uint32_t(2)); }); });
 }
return undefined;
}
// over 11944
Value w7176(const Call& c) { (void)c;     Value terrace4_48613 = c[0]; 
return Value(function(w7177, "", 9, {terrace4_48613}, 2));
}
// function 12016
Value w7188(const Call& c) { (void)c;     Value q2_48704 = c[0]; 
return element(q2_48704, 1.0);
}
// at14 12767
double f7245(Value p_48991, Value l_48986, Value T4_48987) { 
return ({ double t101292 = ({ Value t101291 = get(p_48991, NM(7), SITE(66702)); (num(t101291) - num(get(element(l_48986, 0.0), NM(7), SITE(66703)))); }); (t101292 / num(get(T4_48987, NM(235), SITE(66704)))); });
}
// at14 13478
double f7295(double a2_49311, Value T4_49303) { 
return (num(get(T4_49303, NM(8), SITE(67192))) - (0.0 * a2_49311));
}
// function 13676
Value w7316(const Call& c) { (void)c;   const Value T4_49428 = c.fn->held_()[0]; const Value K_49426 = c.fn->held_()[1]; const Value i_49427 = c.fn->held_()[2]; const Value P14_49429 = c.fn->held_()[3];  Value q2_49456 = c[0]; 
return Value(({ double t102493 = (f7312(element(q2_49456, 0.0), K_49426, i_49427, P14_49429) + 4.0); Jmax(t102493, ({ Value t102492 = element(q2_49456, 1.0); (num(t102492) - ({ double t102491 = (24.0 + (74.0 * num(({ const Value t102489 = T4_49428; ({ const Value t102490[] = {Value(9.0), Value(Jround(num(element(q2_49456, 0.0))))}; invoke(t102489, NM(126), SITE(67517), t102490, uint32_t(2)); }); })))); (t102491 * num(get(K_49426, NM(332), SITE(67518)))); })); })); }));
}
// kid 14101
Value w7346(const Call& c) { Globals& G = *now_; (void)c;     Value K_49647 = c[0]; Value i_49648 = c[1]; Value t102948 = c[2]; if (t102948.undef()) t102948 = Value(object()); Value o_49649 = t102948; 
return ({ Obj* t102949 = object(5); copyInto(t102949, ({ const Value t102950 = K_49647; ({ const Value t102951[] = {i_49648}; invoke(t102950, NM(353), SITE(67838), t102951, uint32_t(1)); }); })); t102949->put(NM(135), Value(0.64)); t102949->put(NM(143), Value((less(get(K_49647, NM(332), SITE(67839)), Value(0.4), 1) ? 3.0 : 0.0))); t102949->put(NM(144), element(G.HATS_554, Jmod(std::fabs(num(i_49648)), 5.0))); copyInto(t102949, o_49649); Value{t102949}; });
}
// terrace 16672
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50981 = c[0]; Value r_50982 = c[1]; Value s2_50983 = c[2]; 
double n3_50984 = (5.0 + double(i32((num(({ const Value t107133[] = {Value(2.0)}; call(r_50982, undefined, t107133, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_50985 = double(i32((num(({ const Value t107134[] = {Value(3.0)}; call(r_50982, undefined, t107134, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_50986 = 0.0;
for (; (e_50986 < n3_50984); (e_50986 = (e_50986 + 1.0))) {
{
double a2_50987 = ((e_50986 - (n3_50984 / 2.0)) * 8.4); double h4_50988 = (6.0 + (less(({ const Value t107136[] = {Value(4.0)}; call(r_50982, undefined, t107136, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107137 = P14_50981; ({ const Value t107138[] = {Value(a2_50987), Value((-1.0)), Value(8.0), Value((h4_50988 + 1.0)), Value(3.6), ({ Value t107140 = G.BRICKS_594; element(t107140, Jmod((q2_50985 + (less(({ const Value t107139[] = {s2_50983, Value(e_50986)}; call(G.hash_224, undefined, t107139, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_396, Value(0.3), Value(0.2)}; invoke(t107137, NM(151), SITE(70596), t107138, uint32_t(9)); }); });
(void)({ const Value t107141 = P14_50981; ({ const Value t107142[] = {Value((a2_50987 + 1.0)), Value(1.4), Value(2.0), Value(((h4_50988 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_50983, Value(e_50986))}; invoke(t107141, NM(254), SITE(70597), t107142, uint32_t(9)); }); });
if (truthy(double(i32(e_50986) & i32(1.0)))) {
(void)({ const Value t107143 = P14_50981; ({ const Value t107144[] = {Value((a2_50987 + 5.6)), Value((h4_50988 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107143, NM(82), SITE(70598), t107144, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// wood 16751
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51041 = c[0]; Value r_51042 = c[1]; Value s2_51043 = c[2]; 
{ double e_51044 = 0.0;
for (; (e_51044 < 9.0); (e_51044 = (e_51044 + 1.0))) {
(void)({ const Value t107254 = P14_51041; ({ const Value t107255[] = {Value(({ double t107257 = ((-40.0) + (e_51044 * 10.0)); (t107257 + (4.0 * num(({ const Value t107256[] = {s2_51043, Value(e_51044)}; call(G.hash_224, undefined, t107256, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107258[] = {s2_51043, Value(e_51044), Value(1.0)}; call(G.hash_224, undefined, t107258, uint32_t(3)); }))))), (less(({ const Value t107259[] = {s2_51043, Value(e_51044), Value(2.0)}; call(G.hash_224, undefined, t107259, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6575)), Value(e_51044)}; invoke(t107254, NM(261), SITE(70638), t107255, uint32_t(5)); }); });
} }
return undefined;
}
// species 17629
Value w7583(const Call& c) { (void)c;     Value r_51272 = c[0]; 
return (less(r_51272, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// signpost 18080
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51478 = c[0]; Value q2_51479 = c[1]; Value T4_51480 = c[2]; 
Value P14_51481 = f126(K_51478, T4_51480, undefined);
(void)({ const Value t108165 = P14_51481; ({ const Value t108166[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108165, NM(246), SITE(71262), t108166, uint32_t(3)); }); });
for (Walk t108167(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108167.next();) { const Value t108168 = listOf(t108167.now()); Value b_51482 = element(t108168, 0.0); Value d_51483 = element(t108168, 1.0);
(void)({ const Value t108169 = P14_51481; ({ const Value t108170[] = {(less(d_51483, Value(0.0), 1) ? listed({listed({Value(0.1), b_51482}), listed({Value(1.4), b_51482}), listed({Value(1.7), add(b_51482, Value(0.16))}), listed({Value(1.4), add(b_51482, Value(0.32))}), listed({Value(0.1), add(b_51482, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51482}), listed({Value((-1.4)), b_51482}), listed({Value((-1.7)), add(b_51482, Value(0.16))}), listed({Value((-1.4)), add(b_51482, Value(0.32))}), listed({Value((-0.1)), add(b_51482, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108169, NM(245), SITE(71263), t108170, uint32_t(2)); }); });
}
if (truthy(({ const Value t108171[] = {K_51478}; call(G.out_640, undefined, t108171, uint32_t(1)); }))) {
{
(void)({ const Value t108172[] = {K_51478, q2_51479, Value(1.9), made(SHAPE(1297), {TX(72), Value((-1.0)), Value(2.0), TX(6609), TX(380)})}; call(G.one2_642, undefined, t108172, uint32_t(4)); });
(void)({ const Value t108173[] = {K_51478, q2_51479, Value(2.8), made(SHAPE(1298), {TX(619), Value((-1.0)), TX(61), TX(6563)}), Value(1.0)}; call(G.one2_642, undefined, t108173, uint32_t(5)); });
}
}
return undefined;
}
// cafe 18234
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value K_51572 = c[0]; Value q2_51573 = c[1]; Value T4_51574 = c[2]; 
Value P14_51575 = f126(K_51572, T4_51574, undefined);
if ((!truthy(({ const Value t108414[] = {K_51572}; call(G.warm3_641, undefined, t108414, uint32_t(1)); })) || less(get(get(K_51572, NM(120), SITE(71404)), NM(103), SITE(71405)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51572, NM(171), SITE(71406)), NM(352), SITE(71407)), Value((-11.0)), 1)) {
{
Value g_51576 = ({ const Value t108415[] = {K_51572, Value(4.0), Value(0.8), ({ const Value t108416 = T4_51574; ({ const Value t108417[] = {Value(9.0)}; invoke(t108416, NM(126), SITE(71408), t108417, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108415, uint32_t(4)); });
(void)({ const Value t108418 = K_51572; ({ const Value t108419[] = {({ Value t108420 = get(q2_51573, NM(77), SITE(71409)); add(t108420, get(g_51576, NM(7), SITE(71410))); }), add(get(q2_51573, NM(108), SITE(71411)), Value(0.6)), made(SHAPE(1296), {TX(6616), TX(6617), TX(79), TX(623), Value((num(get(g_51576, NM(80), SITE(71412))) * 4.4)), get(g_51576, NM(114), SITE(71413))})}; invoke(t108418, NM(125), SITE(71414), t108419, uint32_t(3)); }); });
}
}
{ double e_51577 = 0.0;
for (; (e_51577 < 3.0); (e_51577 = (e_51577 + 1.0))) {
{
double a2_51578 = ((e_51577 - 1.0) * 3.6);
(void)({ const Value t108422[] = {P14_51575, Value(a2_51578), Value(2.5), Value(1.35), ({ Value t108424 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108424, Jmod(double(i32(num(({ double t108423 = e_51577; add(Value(t108423), get(q2_51573, NM(110), SITE(71415))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_645, undefined, t108422, uint32_t(5)); });
(void)({ const Value t108425 = P14_51575; ({ const Value t108426[] = {Value(a2_51578), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108425, NM(248), SITE(71416), t108426, uint32_t(5)); }); });
(void)({ const Value t108427 = P14_51575; ({ const Value t108428[] = {listed({listed({listed({Value(a2_51578), Value(0.0)}), listed({Value(a2_51578), Value(0.74)})})}), get(P14_51575, NM(239), SITE(71417)), Value(1.0)}; invoke(t108427, NM(246), SITE(71418), t108428, uint32_t(3)); }); });
if (less(get(get(K_51572, NM(171), SITE(71419)), NM(352), SITE(71420)), Value((-11.0)), 1)) {
{
(void)({ const Value t108429[] = {K_51572, q2_51573, Value((a2_51578 - 0.85)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51577) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51577 * 2.0))}; call(G.one2_642, undefined, t108429, uint32_t(5)); });
if (less(({ const Value t108430 = T4_51574; ({ const Value t108431[] = {Value(e_51577)}; invoke(t108430, NM(126), SITE(71421), t108431, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108432[] = {K_51572, q2_51573, Value((a2_51578 + 0.85)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51577 * 2.0) + 1.0))}; call(G.one2_642, undefined, t108432, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// W0 21312
double f7782(Value moto2_52123, Box* free4_52125, Value T4_52113, Value here3_52111, double wild3_52126, double lim9_52122, Box* over21_52124, double cap4_52119) { 
return ({ Value t109847 = (truthy(moto2_52123) ? free4_52125->v : Value((num(({ const Value t109845 = T4_52113; ({ const Value t109846[] = {here3_52111}; invoke(t109845, NM(480), SITE(72487), t109846, uint32_t(1)); }); })) * wild3_52126))); Jmin(Jmin(num(t109847), (truthy(lim9_52122) ? (lim9_52122 * num(over21_52124->v)) : 1000000000.0)), cap4_52119); });
}
// function 21549
Value w7806(const Call& c) { (void)c;   const Value T4_52244 = c.fn->held_()[0];  Value a2_52256 = c[0]; Value b_52257 = c[1]; 
return Value(({ double t110256 = ({ double t110254 = ({ double t110253 = (truthy(get(a2_52256, NM(578), SITE(72915))) ? 0.0 : 10000.0); (t110253 + std::fabs(({ Value t110252 = get(a2_52256, NM(77), SITE(72916)); (num(t110252) - num(get(T4_52244, NM(77), SITE(72917)))); }))); }); (t110254 - (truthy(get(b_52257, NM(578), SITE(72918))) ? 0.0 : 10000.0)); }); (t110256 - std::fabs(({ Value t110255 = get(b_52257, NM(77), SITE(72919)); (num(t110255) - num(get(T4_52244, NM(77), SITE(72920)))); }))); }));
}
// function 21977
Value w7852(const Call& c) { (void)c;   const Value w_52482 = c.fn->held_()[0]; const Value T4_52481 = c.fn->held_()[1];  Value s2_52483 = c[0]; 
Value i_52484 = element(({ const Value t110811 = w_52482; ({ const Value t110812[] = {Value((num(s2_52483) - 150.0)), add(s2_52483, Value(150.0)), TX(196)}; invoke(t110811, NM(74), SITE(73544), t110812, uint32_t(3)); }); }), 0.0);
return (truthy(i_52484) ? ({ const Value t110816 = ({ Value t110815 = made(SHAPE(1333), {Value(0.0), Value(1.0)}); element(t110815, element(({ Value t110814 = ({ const Value t110813 = get(T4_52481, NM(123), SITE(73545)); truthy(t110813) ? t110813 : Value(0.0); }); f23(i_52484, t110814, get(w_52482, NM(78), SITE(73546))); }), 0.0)); }); !t110816.none() ? t110816 : Value(2.0); }) : Value(0.0));
}
// nose 22340
Value w7882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52630 = c[0]; Value dz_52631 = c[1]; 
double d_52632 = (std::fabs(num(dz_52631)) / G.LANE_227); double a2_52633 = ({ double t111180 = ({ Value t111178 = ({ const Value t111177[] = {o_52630, Value(2.0)}; call(G.sway_803, undefined, t111177, uint32_t(2)); }); (num(t111178) * num(get(self, NM(642), SITE(73929)))); }); (t111180 * num(({ const Value t111179 = self; invoke(t111179, NM(2756), SITE(73930), nullptr, uint32_t(0)); }))); }); Value r_52634 = ({ const Value t111181 = self; ({ const Value t111182[] = {o_52630}; invoke(t111181, NM(1589), SITE(73931), t111182, uint32_t(1)); }); }); double k_52635 = 0.98;
return add(({ Value t111186 = ({ const Value t111183 = self; ({ const Value t111184[] = {o_52630, dz_52631, Value(a2_52633)}; invoke(t111183, NM(958), SITE(73932), t111184, uint32_t(3)); }); }); add(t111186, Value(((d_52632 < (((k_52635 * num(r_52634)) * num(r_52634)) / a2_52633)) ? (2.0 * std::sqrt(((d_52632 * k_52635) / a2_52633))) : ({ double t111185 = (d_52632 / num(r_52634)); (t111185 + ((k_52635 * num(r_52634)) / a2_52633)); })))); }), Value(0.04));
}
// stops 23806
Value w8011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53399 = c[0]; 
if ((less(get(self, NM(948), SITE(76221)), Value((-0.4)), 1) || less(v_53399, Value(((-num(get(self, NM(948), SITE(76222)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53400 = ({ const Value t113357 = self; invoke(t113357, NM(926), SITE(76223), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113360 = ({ const Value t113358 = q2_53400; !truthy(t113358) ? t113358 : Value(less(get(q2_53400, NM(167), SITE(76224)), Value(1.0), 1)); }); !truthy(t113360) ? t113360 : Value(({ Value t113359 = get(q2_53400, NM(217), SITE(76225)); less(t113359, Value((12.0 + (num(v_53399) * 4.0))), 0); })); })));
}
// wipe 24964
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114656[] = {Value((num(t_53791) * 4.0))}; call(G.sin2_844, undefined, t114656, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114657[] = {Value((num(t_53791) * 2.6))}; call(G.sin2_844, undefined, t114657, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// lat 29324
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value d_54354 = c[0]; Value u_54355 = c[1]; 
return Value(({ double t115668 = ({ Value t115664 = ({ const Value t115662[] = {d_54354}; call(G.slip_677, undefined, t115662, uint32_t(1)); }); (num(t115664) * num(({ const Value t115663[] = {u_54355, get(G.STOP_672, NM(854), SITE(78204))}; call(G.min5_995, undefined, t115663, uint32_t(2)); }))); }); (t115668 + ({ Value t115667 = ({ const Value t115665[] = {Value(0.0), Value((num(u_54355) - num(get(G.STOP_672, NM(854), SITE(78205)))))}; call(G.max5_996, undefined, t115665, uint32_t(2)); }); (num(t115667) * num(({ const Value t115666[] = {d_54354}; call(G.beside_1003, undefined, t115666, uint32_t(1)); }))); })); }));
}
// function 29600
Value w8308(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54449 = c.fn->held_()[0];  Value x_54453 = c[0]; 
return Value((((less(x_54453, Value((num(element(G16_54449, 0.0)) - 0.3)), 0) || less(x_54453, add(element(G16_54449, 1.0), Value(0.3)), 1)) && less(x_54453, add(get(get(self, NM(2210), SITE(78357)), NM(95), SITE(78358)), Value(0.2)), 1)) && less(x_54453, Value((num(get(get(self, NM(2210), SITE(78359)), NM(96), SITE(78360))) - 0.2)), 0)));
}
// function 29610
Value w8314(const Call& c) { (void)c;     Value a2_54462 = c[0]; 
return Value((equal(get(a2_54462, NM(977), SITE(78390)), Value(2.0)) && !truthy(get(a2_54462, NM(928), SITE(78391)))));
}
// shop 30424
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value K_54600 = c[0]; Value i_54601 = c[1]; Value B12_54602 = c[2]; Value T4_54603 = c[3]; 
(void)({ const Value t116486 = B12_54602; ({ const Value t116487[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116488 = T4_54603; ({ const Value t116489[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116488, NM(633), SITE(78836), t116489, uint32_t(1)); }); })}; invoke(t116486, NM(214), SITE(78837), t116487, uint32_t(5)); }); });
(void)({ const Value t116490 = B12_54602; ({ const Value t116491[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116492 = T4_54603; ({ const Value t116493[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116492, NM(633), SITE(78838), t116493, uint32_t(1)); }); })}; invoke(t116490, NM(278), SITE(78839), t116491, uint32_t(2)); }); });
(void)({ const Value t116494 = B12_54602; ({ const Value t116495[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116496 = T4_54603; ({ const Value t116497[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116496, NM(633), SITE(78840), t116497, uint32_t(1)); }); })}; invoke(t116494, NM(214), SITE(78841), t116495, uint32_t(5)); }); });
(void)({ const Value t116498 = B12_54602; ({ const Value t116499[] = {({ const Value t116500 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116501[] = {Value(function(w8356, "", 1, {}, 2))}; invoke(t116500, NM(16), SITE(78842), t116501, uint32_t(1)); }); })}; invoke(t116498, NM(246), SITE(78843), t116499, uint32_t(1)); }); });
(void)({ const Value t116502 = B12_54602; ({ const Value t116503[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116504 = T4_54603; ({ const Value t116505[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116504, NM(633), SITE(78844), t116505, uint32_t(1)); }); })}; invoke(t116502, NM(214), SITE(78845), t116503, uint32_t(5)); }); });
(void)({ const Value t116506 = B12_54602; ({ const Value t116507[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116508 = T4_54603; ({ const Value t116509[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116508, NM(633), SITE(78846), t116509, uint32_t(1)); }); })}; invoke(t116506, NM(214), SITE(78847), t116507, uint32_t(5)); }); });
(void)({ const Value t116510 = T4_54603; ({ const Value t116511[] = {B12_54602}; invoke(t116510, NM(419), SITE(78848), t116511, uint32_t(1)); }); });
(void)({ const Value t116512 = B12_54602; ({ const Value t116513[] = {TX(6720), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116514 = K_54600; ({ const Value t116515[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116514, NM(233), SITE(78849), t116515, uint32_t(2)); }); })}; invoke(t116512, NM(37), SITE(78850), t116513, uint32_t(5)); }); });
{ double q2_54605 = 0.0;
for (; (q2_54605 < 4.0); (q2_54605 = (q2_54605 + 1.0))) {
(void)({ const Value t116517 = B12_54602; ({ const Value t116518[] = {Value(11.6), Value((q2_54605 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116519 = T4_54603; ({ const Value t116520[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116519, NM(633), SITE(78851), t116520, uint32_t(1)); }); })}; invoke(t116517, NM(214), SITE(78852), t116518, uint32_t(5)); }); });
} }
(void)({ const Value t116521[] = {B12_54602, T4_54603, listed({listed({TX(6717), Value((-7.4))}), listed({TX(6716), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1061, undefined, t116521, uint32_t(3)); });
return undefined;
}
// oddPet 31327
Value w8437(const Call& c) { (void)c;     Value kind3_54910 = c[0]; Value t117700 = c[1]; if (t117700.undef()) t117700 = Value(object()); Value o_54911 = t117700; 
return Value(function(w8438, "", 1, {o_54911, kind3_54910}, 0));
}
// function 35939
Value w8527(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55168 = c[0]; Value i_55169 = c[1]; 
return ({ const Value t119369 = a2_55168; ({ const Value t119370[] = {Value(({ Value t119371 = get(S37_55163, NM(7), SITE(81175)); (num(t119371) - (num(i_55169) * 0.5)); })), get(S37_55163, NM(108), SITE(81176))}; invoke(t119369, NM(918), SITE(81177), t119370, uint32_t(2)); }); });
}
// function 35984
static Sleeper g8532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55179 = c[0]; 
Value s2_55180 = ({ const Value t119425 = S37_55179; ({ const Value t119426[] = {TX(12), TX(9)}; invoke(t119425, NM(919), SITE(81221), t119426, uint32_t(2)); }); }); Value a2_55181 = ({ const Value t119427 = S37_55179; ({ const Value t119428[] = {TX(684), s2_55180}; invoke(t119427, NM(920), SITE(81222), t119428, uint32_t(2)); }); });
(void)({ const Value t119431 = ({ const Value t119429 = S37_55179; ({ const Value t119430[] = {TX(6738), TX(6739), TX(74)}; invoke(t119429, NM(919), SITE(81223), t119430, uint32_t(3)); }); }); set(a2_55181, NM(147), t119431, SITE(81224)); t119431; });
(void)({ const double t119432 = 2.0; set(a2_55181, NM(143), Value(t119432), SITE(81225)); t119432; });
(void)({ const Value t119433 = TX(924); set(a2_55181, NM(144), t119433, SITE(81226)); t119433; });
(void)({ const Value t119434 = TX(934); set(a2_55181, NM(57), t119434, SITE(81227)); t119434; });
(void)(co_await Each{({ const Value t119435 = a2_55181; ({ const Value t119436[] = {get(S37_55179, NM(7), SITE(81228)), get(S37_55179, NM(108), SITE(81229))}; invoke(t119435, NM(918), SITE(81230), t119436, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119437 = a2_55181; ({ const Value t119438[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119437, NM(922), SITE(81231), t119438, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119439 = a2_55181; ({ const Value t119440[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119439, NM(922), SITE(81232), t119440, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119441 = a2_55181; ({ const Value t119442[] = {TX(470), Value(1.6)}; invoke(t119441, NM(922), SITE(81233), t119442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119443 = a2_55181; ({ const Value t119444[] = {Value((equal(s2_55180, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119443, NM(924), SITE(81234), t119444, uint32_t(1)); }); })});
co_return undefined;
}
Value w8532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 36899
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55316 = c[0]; Value x_55317 = c[1]; Value z_55318 = c[2]; 
return ({ const Value t120167 = ({ const Value t120165 = get(L3_55316, NM(846), SITE(81743)); !truthy(t120165) ? t120165 : Value(({ Value t120164 = ({ const Value t120163[] = {Value((num(x_55317) - num(get(get(L3_55316, NM(846), SITE(81744)), NM(7), SITE(81745)))))}; call(G.abs6_1142, undefined, t120163, uint32_t(1)); }); less(t120164, Value(((num(get(get(L3_55316, NM(846), SITE(81746)), NM(58), SITE(81747))) / 2.0) + 0.22)), 0); })); }); !truthy(t120167) ? t120167 : Value(less(({ const Value t120166[] = {Value((num(z_55318) - num(get(get(L3_55316, NM(846), SITE(81748)), NM(108), SITE(81749)))))}; call(G.abs6_1142, undefined, t120166, uint32_t(1)); }), Value(1.08), 0)); });
}
// leave 37399
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55475 = c[0]; Value x_55476 = c[1]; Value z_55477 = c[2]; Value t120722 = c[3]; if (t120722.undef()) t120722 = Value(60.0); Value secs_55478 = t120722; Value t120723 = c[4]; if (t120723.undef()) t120723 = Value(object()); Value o_55479 = t120723; 
Value a2_55480 = ({ const Value t120724[] = {self, ({ Obj* t120725 = object(3); t120725->put(NM(936), kind3_55475); t120725->put(NM(935), add(get(get(self, NM(873), SITE(82215)), NM(122), SITE(82216)), secs_55478)); copyInto(t120725, o_55479); Value{t120725}; }), x_55476, z_55477}; construct(G.Actor_1175, t120724, uint32_t(4)); });
(void)({ const Value t120726 = get(get(self, NM(873), SITE(82217)), NM(12), SITE(82218)); ({ const Value t120727[] = {a2_55480}; invoke(t120726, NM(2), SITE(82219), t120727, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(873), SITE(82220)), NM(12), SITE(82221)), SITE(82222)), Value(14.0), 1)) {
(void)({ const Value t120728 = get(get(self, NM(873), SITE(82223)), NM(12), SITE(82224)); invoke(t120728, NM(242), SITE(82225), nullptr, uint32_t(0)); });
}
if ((equal(kind3_55475, TX(28)) && !equal(({ Value t120730; t120730 = ({ const Value t120731 = get(get(self, NM(873), SITE(82226)), NM(929), SITE(82227)); if (t120731.none()) goto L120729; get(t120731, NM(78), SITE(82228)); }); L120729: t120730; }), TX(55)))) {
(void)({ const Value t120732 = self; ({ const Value t120733[] = {TX(6772), Value((-30.0)), a2_55480, ({ const Value t120734 = self; ({ const Value t120735[] = {Value(4.0), Value(9.0)}; invoke(t120734, NM(115), SITE(82229), t120735, uint32_t(2)); }); })}; invoke(t120732, NM(902), SITE(82230), t120733, uint32_t(4)); }); });
}
return a2_55480;
}
// deep4 37933
Value f8714(Value a2_55769, Value c2_55770, Value P14_55752, Value b_55766) { Globals& G = *now_; 
double X_55771 = ({ Value t121613 = add(a2_55769, P14_55752); (num(t121613) - num(get(b_55766, NM(7), SITE(83097)))); }); double Y_55772 = ({ double t121614 = (30.0 - num(c2_55770)); (t121614 - num(get(b_55766, NM(8), SITE(83098)))); });
return ({ const Value t121615[] = {Value(({ Value t121618 = ({ const Value t121616[] = {Value(({ double t121617 = (X_55771 * num(get(b_55766, NM(128), SITE(83099)))); (t121617 + (Y_55772 * num(get(b_55766, NM(77), SITE(83100))))); }))}; call(G.abs7_1162, undefined, t121616, uint32_t(1)); }); (num(t121618) - num(get(b_55766, NM(95), SITE(83101)))); })), Value(({ Value t121621 = ({ const Value t121619[] = {Value(({ double t121620 = (Y_55772 * num(get(b_55766, NM(128), SITE(83102)))); (t121620 - (X_55771 * num(get(b_55766, NM(77), SITE(83103))))); }))}; call(G.abs7_1162, undefined, t121619, uint32_t(1)); }); (num(t121621) - num(get(b_55766, NM(96), SITE(83104)))); }))}; call(G.max8_1161, undefined, t121615, uint32_t(2)); });
}
// split2 41684
Value w8933(const Call& c) { (void)c;     Value t_56994 = c[0]; 
return ({ const Value t124101 = ({ const Value t124099 = ({ const Value t124097 = ({ const Value t124094 = Value(array()); ({ const Value t124095[] = {({ const Value t124096 = t_56994; truthy(t124096) ? t124096 : Value(array()); })}; invoke(t124094, NM(386), SITE(84758), t124095, uint32_t(1)); }); }); ({ const Value t124098[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124097, NM(472), SITE(84759), t124098, uint32_t(1)); }); }); ({ const Value t124100[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124099, NM(16), SITE(84760), t124100, uint32_t(1)); }); }); ({ const Value t124102[] = {global(NM(501), SITE(84761))}; invoke(t124101, NM(52), SITE(84762), t124102, uint32_t(1)); }); });
}
// function 44118
Value w8942(const Call& c) { (void)c;   const Value q2_57006 = c.fn->held_()[0]; const Value k_57015 = c.fn->held_()[1];  Value d_57022 = c[0]; Value i_57023 = c[1]; 
return Value((({ Value t124188 = element(element(q2_57006, add(i_57023, Value(1.0))), k_57015); (num(t124188) - num(element(element(q2_57006, i_57023), k_57015))); }) / num(d_57022)));
}
// moveTo 44510
Value w8947(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value x_57062 = c[0]; Value y_57063 = c[1]; 
(void)({ Value t124230 = add(x_57062, ox_57045->v); f8946(t124230, add(y_57063, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124231 = p_57041; ({ const Value t124232[] = {add(x_57062, ox_57045->v), add(y_57063, oy_57046->v)}; invoke(t124231, NM(166), SITE(84819), t124232, uint32_t(2)); }); });
return undefined;
}
// function 44700
Value w8963(const Call& c) { (void)c;   const Value d_57098 = c.fn->held_()[0];  Value m3_57107 = c[0]; 
return Value(({ double t124316 = ({ Value t124313 = element(m3_57107, 1.0); (num(t124313) * std::cos(num(get(d_57098, NM(769), SITE(84891))))); }); (t124316 - ({ double t124315 = ({ Value t124314 = element(m3_57107, 2.0); (num(t124314) - num(element(element(get(d_57098, NM(583), SITE(84892)), 0.0), 1.0))); }); (t124315 * std::sin(num(get(d_57098, NM(769), SITE(84893))))); })); }));
}
// function 44724
Value w8974(const Call& c) { (void)c;   const Value c2_57126 = c.fn->held_()[0];  Value n3_57127 = c[0]; 
return ({ const Value t124367[] = {({ const Value t124368 = c2_57126; ({ const Value t124369[] = {n3_57127, add(n3_57127, Value(2.0))}; invoke(t124368, NM(211), SITE(84931), t124369, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84930)), undefined, t124367, uint32_t(2)); });
}
// rgb4 44762
Value w8998(const Call& c) { (void)c;     Value h4_57166 = c[0]; 
return ({ const Value t124508 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124509[] = {Value(function(w8999, "", 1, {h4_57166}, 2))}; invoke(t124508, NM(16), SITE(85003), t124509, uint32_t(1)); }); });
}
// racer 44782
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value i_57214 = c[0]; Value coat3_57215 = c[1]; Value bare6_57216 = c[2]; 
return ({ Obj* t124578 = object(4); t124578->put(NM(133), TX(6923)); t124578->put(NM(132), TX(6924)); t124578->put(NM(143), (truthy(bare6_57216) ? null : TX(1565))); copyInto(t124578, ({ const Value t124579[] = {i_57214, coat3_57215}; call(G.dress_1332, undefined, t124579, uint32_t(2)); })); Value{t124578}; });
}
// field 46104
Value w9014(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1574;
}
// ease 46145
Value w9050(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1488;
}
// function 46271
Value w9103(const Call& c) { (void)c;     Value i_57261 = c[0]; 
return Value(equal(get(i_57261, NM(56), SITE(85085)), TX(48)));
}
// function 47793
Value w9260(const Call& c) { (void)c;     const Value t126259 = listOf(c[0]); Value z_58307 = element(t126259, 0.0); Value gap3_58308 = element(t126259, 1.0); Value far7_58309 = element(t126259, 2.0); Value i_58310 = c[1]; 
return listed({made(SHAPE(1532), {TX(1602), Value((num(z_58307) * 1.04)), Value((num(gap3_58308) * 1.7)), (truthy(far7_58309) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58309) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58310, Value((less(i_58310, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1532), {TX(1603), z_58307, gap3_58308, (truthy(far7_58309) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58309) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58310, Value((less(i_58310, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// paper 48100
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58410 = c[0]; 
Value id_58411 = ({ double t126605 = (num(get(q2_58410, NM(619), SITE(85887))) * 1000.0); add(Value(t126605), get(q2_58410, NM(1153), SITE(85888))); });
Value m3_58412 = ({ const Value t126606 = get(self, NM(1676), SITE(85889)); ({ const Value t126607[] = {id_58411}; invoke(t126606, NM(176), SITE(85890), t126607, uint32_t(1)); }); });
if (!truthy(get(q2_58410, NM(675), SITE(85891)))) {
{
Value e_58413 = ({ Value t126608 = get(q2_58410, NM(619), SITE(85892)); f1715(t126608, get(q2_58410, NM(1153), SITE(85893)), undefined, undefined); });
(void)({ const Value t126609 = get(e_58413, NM(675), SITE(85894)); set(q2_58410, NM(675), t126609, SITE(85895)); t126609; });
(void)({ const Value t126610 = get(e_58413, NM(236), SITE(85896)); set(q2_58410, NM(236), t126610, SITE(85897)); t126610; });
(void)({ const bool t126611 = true; set(q2_58410, NM(1273), Value(t126611), SITE(85898)); t126611; });
}
}
if (!truthy(m3_58412)) {
{
if (less(get(get(self, NM(1676), SITE(85899)), NM(177), SITE(85900)), Value(8.0), 1)) {
(void)({ const Value t126612 = get(self, NM(1676), SITE(85901)); invoke(t126612, NM(178), SITE(85902), nullptr, uint32_t(0)); });
}
(void)(m3_58412 = ({ Value t126614; t126614 = ({ const Value t126615 = get(q2_58410, NM(236), SITE(85903)); const Value t126616 = get(t126615, NM(628), SITE(85904)); if (t126616.none()) goto L126613; ({ const Value t126617[] = {get(q2_58410, NM(619), SITE(85905)), get(q2_58410, NM(1153), SITE(85906))}; call(t126616, t126615, t126617, uint32_t(2)); }); }); L126613: t126614; }));
if (!truthy(({ Value t126619; t126619 = ({ const Value t126620 = m3_58412; if (t126620.none()) goto L126618; get(t126620, NM(629), SITE(85907)); }); L126618: t126619; }))) {
return null;
}
(void)({ const Value t126621 = get(self, NM(1676), SITE(85908)); ({ const Value t126622[] = {id_58411, m3_58412}; invoke(t126621, NM(179), SITE(85909), t126622, uint32_t(2)); }); });
}
}
return m3_58412;
}
// when 49144
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58680 = c[0]; 
return Value(({ Value t127635 = ({ const Value t127633[] = {get(q2_58680, NM(121), SITE(86843)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t127633, uint32_t(3)); }); (num(t127635) * num(({ const Value t127634[] = {get(q2_58680, NM(103), SITE(86844)), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t127634, uint32_t(3)); }))); }));
}
// yard 49529
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58844 = c[0]; Value i_58845 = c[1]; 
Value y_58846 = ({ const Value t128209 = get(self, NM(2916), SITE(87276)); ({ const Value t128210[] = {i_58845}; invoke(t128209, NM(176), SITE(87277), t128210, uint32_t(1)); }); });
if (({ Value t128211 = y_58846; !equal(t128211, ({ 0.0; undefined; })); })) {
return y_58846;
}
double G16_58847 = 620.0; Value S37_58848 = get(get(self, NM(4), SITE(87278)), NM(106), SITE(87279)); double X_58849 = (num(({ Value t128213 = add(i_58845, Value(0.15)); add(t128213, Value((0.7 * num(({ const Value t128212[] = {S37_58848, Value(1301.0), i_58845}; call(G.hash_224, undefined, t128212, uint32_t(3)); }))))); })) * G16_58847); Value p_58850 = ({ const Value t128214 = get(self, NM(4), SITE(87280)); ({ const Value t128215[] = {Value(X_58849), Value(12.0)}; invoke(t128214, NM(53), SITE(87281), t128215, uint32_t(2)); }); }); Value R3_58851 = ({ const Value t128217 = ({ Value t128216 = get(K_58844, NM(372), SITE(87282)); element(t128216, get(p_58850, NM(376), SITE(87283))); }); truthy(t128217) ? t128217 : Value(object()); }); bool far7_58852 = less(({ const Value t128218[] = {({ const Value t128219 = get(self, NM(4), SITE(87284)); ({ const Value t128220[] = {Value(X_58849)}; invoke(t128219, NM(116), SITE(87285), t128220, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t128218, uint32_t(1)); }), Value(41.0), 1); double z_58853 = (far7_58852 ? (62.0 + (6.0 * num(({ const Value t128221[] = {S37_58848, Value(1303.0), i_58845}; call(G.hash_224, undefined, t128221, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128222[] = {S37_58848, Value(1303.0), i_58845}; call(G.hash_224, undefined, t128222, uint32_t(3)); })))));
(void)(y_58846 = null);
if (truthy(({ const bool t128226 = (((((((less(({ const Value t128223[] = {S37_58848, Value(1302.0), i_58845}; call(G.hash_224, undefined, t128223, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58850, NM(453), SITE(87286)))) && !truthy(get(p_58850, NM(485), SITE(87287)))) && !truthy(get(p_58850, NM(99), SITE(87288)))) && !truthy(get(R3_58851, NM(459), SITE(87289)))) && !truthy(get(R3_58851, NM(417), SITE(87290)))) && !truthy(get(R3_58851, NM(99), SITE(87291)))) && less(get(p_58850, NM(40), SITE(87292)), Value(1500.0), 0)); !t128226 ? Value(t128226) : ({ const Value t128224 = K_58844; ({ const Value t128225[] = {Value(X_58849), Value(75.0)}; invoke(t128224, NM(305), SITE(87293), t128225, uint32_t(2)); }); }); }))) {
(void)(y_58846 = made(SHAPE(1556), {Value(X_58849), Value(z_58853), i_58845, ({ const Value t128227[] = {get(get(self, NM(4), SITE(87294)), NM(78), SITE(87295))}; call(G.LANDSCAPE_1471, undefined, t128227, uint32_t(1)); }), Value(function(w9366, "h", 1, {S37_58848, i_58845}, 2))}));
}
if (less(get(get(self, NM(2916), SITE(87296)), NM(177), SITE(87297)), Value(80.0), 1)) {
(void)({ const Value t128228 = get(self, NM(2916), SITE(87298)); invoke(t128228, NM(178), SITE(87299), nullptr, uint32_t(0)); });
}
(void)({ const Value t128229 = get(self, NM(2916), SITE(87300)); ({ const Value t128230[] = {i_58845, y_58846}; invoke(t128229, NM(179), SITE(87301), t128230, uint32_t(2)); }); });
return y_58846;
}
// hand7 51733
Value f9561(double u_60309, double l_60310, double w_60311, Value c2_60312, Value p_60303) { Globals& G = *now_; if (missing(c2_60312)) c2_60312 = G.INK3_1489; 
return ({ const Value t131460 = p_60303; ({ const Value t131461[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60309 * G.TAU28_1485)) * l_60310)), Value((std::cos((u_60309 * G.TAU28_1485)) * l_60310))})}), c2_60312, Value(w_60311)}; invoke(t131460, NM(183), SITE(89772), t131461, uint32_t(3)); }); });
}
// function 51879
Value w9595(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60383 = c.fn->held_()[0]; const Value r_60380 = c.fn->held_()[1];  Value p2_60384 = c[0]; 
if (equal(n3_60383, Value(0.0))) {
(void)({ const Value t131673 = p2_60384; ({ const Value t131674[] = {({ const Value t131675[] = {r_60380}; call(G.hex2_1565, undefined, t131675, uint32_t(1)); }), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t131673, NM(221), SITE(89895), t131674, uint32_t(4)); }); });
}
if (equal(n3_60383, Value(1.0))) {
{
(void)({ const Value t131676 = p2_60384; ({ const Value t131677[] = {Value(0.0), Value(0.0), r_60380, TX(1635), G.INK4_1558, Value(0.003)}; invoke(t131676, NM(112), SITE(89896), t131677, uint32_t(6)); }); });
(void)({ const Value t131678 = p2_60384; ({ const Value t131679[] = {({ const Value t131680[] = {Value((num(r_60380) * 0.48))}; call(G.hex2_1565, undefined, t131680, uint32_t(1)); }), TX(4349), Value(0.0)}; invoke(t131678, NM(221), SITE(89897), t131679, uint32_t(3)); }); });
}
}
if (equal(n3_60383, Value(2.0))) {
{
(void)({ const Value t131681 = p2_60384; ({ const Value t131682[] = {Value(0.0), Value(0.0), r_60380, TX(1660), G.INK4_1558, Value(0.003)}; invoke(t131681, NM(112), SITE(89898), t131682, uint32_t(6)); }); });
(void)({ const Value t131683 = p2_60384; ({ const Value t131684[] = {listed({listed({Value(((-num(r_60380)) * 0.7)), Value(((-num(r_60380)) * 0.3))}), listed({Value((num(r_60380) * 0.7)), Value((num(r_60380) * 0.3))})}), TX(4352), Value((num(r_60380) * 0.34))}; invoke(t131683, NM(183), SITE(89899), t131684, uint32_t(3)); }); });
}
}
if (equal(n3_60383, Value(3.0))) {
{
(void)({ const Value t131685 = p2_60384; ({ const Value t131686[] = {Value(0.0), Value(0.0), Value((num(r_60380) * 0.6)), TX(4350), G.INK4_1558, Value(0.003)}; invoke(t131685, NM(112), SITE(89900), t131686, uint32_t(6)); }); });
for (Walk t131687(listed({Value((-1.0)), Value(1.0)})); t131687.next();) { Value d_60385 = t131687.now();
(void)({ const Value t131688 = p2_60384; ({ const Value t131689[] = {Value(((num(d_60385) * num(r_60380)) * 1.12)), Value((num(r_60380) * 0.3)), Value((num(r_60380) * 0.7)), Value((num(r_60380) * 0.45)), TX(4351), G.INK4_1558, Value(0.003)}; invoke(t131688, NM(216), SITE(89901), t131689, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 52177
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60490 = c[0]; 
return ({ const Value t131881[] = {p2_60490, Value(0.04)}; call(G.spud_1567, undefined, t131881, uint32_t(2)); });
}
// cone2 54728
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61195 = c[0]; 
Value l_61196 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61197 = 0.0;
for (; (i_61197 < 30.0); (i_61197 = (i_61197 + 1.0))) {
{
double y_61198 = (0.14 + ((0.82 * i_61197) / 30.0)); double d_61199 = (truthy(double(i32(i_61197) & i32(1.0))) ? 1.0 : (-1.0)); double w_61200 = ((((1.0 - y_61198) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133287[] = {s2_61195, Value(i_61197)}; call(G.hash_224, undefined, t133287, uint32_t(2)); })))));
(void)({ const Value t133288 = l_61196; ({ const Value t133289[] = {listed({Value(0.0), Value(y_61198), Value(((d_61199 * w_61200) * 0.6)), Value((y_61198 - 0.012)), Value(1.0)}), listed({Value(((d_61199 * w_61200) * 0.6)), Value((y_61198 - 0.012)), Value((d_61199 * w_61200)), Value((y_61198 + 0.012)), Value(1.0)})}; invoke(t133288, NM(2), SITE(90970), t133289, uint32_t(2)); }); });
if ((y_61198 < 0.75)) {
(void)({ const Value t133290 = l_61196; ({ const Value t133291[] = {listed({Value(((d_61199 * w_61200) * 0.55)), Value((y_61198 - 0.01)), Value(((d_61199 * w_61200) * 0.62)), Value((y_61198 - 0.035)), Value(1.0)})}; invoke(t133290, NM(2), SITE(90971), t133291, uint32_t(1)); }); });
}
}
} }
return l_61196;
}
// function 59544
Value w9824(const Call& c) { (void)c;     Value e_61572 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61572) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61572) * 5.0))), Value((-1.0))})});
}
// function 62628
Value w10134(const Call& c) { (void)c;   const Value K_63042 = c.fn->held_()[0]; const Value z_63044 = c.fn->held_()[1];  Value X_63050 = c[0]; 
return ({ const Value t137452 = get(K_63042, NM(78), SITE(93443)); ({ const Value t137453[] = {X_63050, z_63044}; invoke(t137452, NM(53), SITE(93444), t137453, uint32_t(2)); }); });
}
// lakesail 66663
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64799 = c[0]; Value i_64800 = c[1]; Value T4_64801 = c[2]; 
if (less(get(({ const Value t142083 = get(K_64799, NM(119), SITE(96322)); ({ const Value t142084[] = {get(i_64800, NM(77), SITE(96323)), Value(13.0)}; invoke(t142083, NM(53), SITE(96324), t142084, uint32_t(2)); }); }), NM(104), SITE(96325)), Value(5.0), 0)) {
return undefined;
}
Value o_64802 = ({ const Value t142085[] = {K_64799, i_64800, T4_64801, Value(1.2), Value(420.0)}; call(G.afloat2_1767, undefined, t142085, uint32_t(5)); });
if (!truthy(o_64802)) {
return undefined;
}
Value P14_64803 = ({ const Value t142086[] = {K_64799, get(o_64802, NM(830), SITE(96326)), made(SHAPE(1583), {get(o_64802, NM(114), SITE(96327)), Value(Jmax(1.0, (1.6 / num(get(o_64802, NM(235), SITE(96328))))))})}; call(G.kit3_2039, undefined, t142086, uint32_t(3)); });
for (Walk t142087(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142087.next();) { const Value t142088 = listOf(t142087.now()); Value a2_64804 = element(t142088, 0.0); Value k_64805 = element(t142088, 1.0); Value q2_64806 = element(t142088, 2.0);
{
double e_64807 = (0.04 * std::sin(num(add(Value((num(get(K_64799, NM(123), SITE(96329))) * 0.8)), a2_64804))));
(void)({ const Value t142089 = P14_64803; ({ const Value t142090[] = {listed({listed({Value((num(a2_64804) - (3.4 * num(k_64805)))), Value(0.0)}), listed({Value((num(a2_64804) - (3.7 * num(k_64805)))), Value((0.8 * num(k_64805)))}), listed({add(a2_64804, Value((3.6 * num(k_64805)))), Value((0.9 * num(k_64805)))}), listed({add(a2_64804, Value((2.8 * num(k_64805)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142089, NM(245), SITE(96330), t142090, uint32_t(2)); }); });
(void)({ const Value t142091 = P14_64803; ({ const Value t142092[] = {listed({listed({Value(({ double t142093 = (num(a2_64804) - 0.1); (t142093 + ((10.0 * num(k_64805)) * e_64807)); })), Value((10.4 * num(k_64805)))}), listed({Value((num(a2_64804) - 0.1)), Value((1.4 * num(k_64805)))}), listed({Value((num(a2_64804) - (3.2 * num(k_64805)))), Value((1.5 * num(k_64805)))})}), q2_64806}; invoke(t142091, NM(245), SITE(96331), t142092, uint32_t(2)); }); });
(void)({ const Value t142094 = P14_64803; ({ const Value t142095[] = {listed({listed({({ Value t142096 = add(a2_64804, Value(0.2)); add(t142096, Value(((9.0 * num(k_64805)) * e_64807))); }), Value((9.0 * num(k_64805)))}), listed({add(a2_64804, Value(0.2)), Value((1.5 * num(k_64805)))}), listed({add(a2_64804, Value((3.2 * num(k_64805)))), Value((1.3 * num(k_64805)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142094, NM(245), SITE(96332), t142095, uint32_t(2)); }); });
(void)({ const Value t142097[] = {K_64799, P14_64803, Value((num(a2_64804) - (3.0 * num(k_64805)))), add(a2_64804, Value((3.0 * num(k_64805)))), Value(1.1)}; call(G.mirror_403, undefined, t142097, uint32_t(5)); });
}
}
(void)({ const double t142098 = 1.0; set(get(K_64799, NM(128), SITE(96333)), NM(45), Value(t142098), SITE(96334)); t142098; });
return undefined;
}
// runwayjets 66732
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64846 = c[0]; Value i_64847 = c[1]; Value T4_64848 = c[2]; 
Value P14_64849 = ({ const Value t142198[] = {K_64846, T4_64848, made(SHAPE(807), {({ const Value t142199 = K_64846; ({ const Value t142200[] = {Value(1.1), get(T4_64848, NM(235), SITE(96385))}; invoke(t142199, NM(30), SITE(96386), t142200, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142198, uint32_t(3)); });
(void)({ const Value t142201 = P14_64849; ({ const Value t142202[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142201, NM(82), SITE(96387), t142202, uint32_t(6)); }); });
{ double e_64851 = (-12.0);
for (; (e_64851 < 13.0); (e_64851 = (e_64851 + 1.0))) {
(void)({ const Value t142204 = P14_64849; ({ const Value t142205[] = {Value((e_64851 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64851) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142204, NM(257), SITE(96388), t142205, uint32_t(6)); }); });
} }
(void)({ const Value t142206 = P14_64849; ({ const Value t142207[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142206, NM(82), SITE(96389), t142207, uint32_t(5)); }); });
(void)({ const Value t142208 = P14_64849; ({ const Value t142209[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64847, NM(106), SITE(96390))}; invoke(t142208, NM(254), SITE(96391), t142209, uint32_t(9)); }); });
{ double e_64852 = 0.0;
for (; (e_64852 < 3.0); (e_64852 = (e_64852 + 1.0))) {
(void)({ const Value t142211[] = {P14_64849, Value((20.0 + (e_64852 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2054, undefined, t142211, uint32_t(4)); });
} }
if (!truthy(({ const Value t142212[] = {K_64846}; call(G.day6_2040, undefined, t142212, uint32_t(1)); }))) {
return undefined;
}
double t_64850 = Jmod(num(get(K_64846, NM(123), SITE(96392))), 34.0);
{ double e_64853 = 0.0;
for (; (e_64853 < 2.0); (e_64853 = (e_64853 + 1.0))) {
{
double u_64854 = (t_64850 - (e_64853 * 2.4));
if (((u_64854 < 0.0) || (u_64854 > 15.0))) {
continue;
}
double x_64855 = ((-230.0) + ((5.4 * u_64854) * u_64854)); double up6_64856 = Jmax(0.0, (x_64855 + 20.0)); double a2_64857 = (0.32 * num(({ const Value t142214[] = {Value(up6_64856), Value(0.0), Value(160.0)}; call(G.ease_223, undefined, t142214, uint32_t(3)); }))); double y_64858 = ((-0.4) + ((up6_64856 * up6_64856) * 0.00062)); double al_64859 = ({ Value t142217 = ({ const Value t142215[] = {Value(u_64854), Value(0.0), Value(0.7)}; call(G.ease_223, undefined, t142215, uint32_t(3)); }); (num(t142217) * (1.0 - num(({ const Value t142216[] = {Value(up6_64856), Value(520.0), Value(700.0)}; call(G.ease_223, undefined, t142216, uint32_t(3)); })))); });
if ((al_64859 < 0.02)) {
continue;
}
(void)({ const Value t142218 = get(K_64846, NM(128), SITE(96393)); const Value t142220 = get(t142218, NM(45), SITE(96394)); const double t142221 = (num(t142220) * al_64859); set(t142218, NM(45), Value(t142221), SITE(96395)); t142221; });
{ double q2_64860 = 7.0;
for (; (q2_64860 > 0.0); (q2_64860 = (q2_64860 - 1.0))) {
(void)({ Value t142230 = get(K_64846, NM(128), SITE(96396)); Value t142231 = ({ const Value t142223 = P14_64849; ({ const Value t142224[] = {Value(((x_64855 - 8.0) - (q2_64860 * 5.0)))}; invoke(t142223, NM(83), SITE(96397), t142224, uint32_t(1)); }); }); Value t142232 = ({ const Value t142225 = P14_64849; ({ const Value t142226[] = {Value(((y_64858 + 1.4) - ((a2_64857 * q2_64860) * 4.0)))}; invoke(t142225, NM(241), SITE(96398), t142226, uint32_t(1)); }); }); double t142233 = ({ double t142227 = (0.7 + (q2_64860 * 0.28)); (t142227 * num(get(P14_64849, NM(235), SITE(96399)))); }); Value t142234 = ({ const Value t142228 = K_64846; ({ const Value t142229[] = {get(get(K_64846, NM(171), SITE(96400)), NM(274), SITE(96401)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142228, NM(234), SITE(96402), t142229, uint32_t(3)); }); }); double t142235 = (0.22 * (1.0 - (q2_64860 / 8.0))); f66(t142230, t142231, t142232, t142233, t142234, Value(t142235), Value(q2_64860)); });
} }
(void)({ const Value t142236[] = {P14_64849, Value(x_64855), Value(y_64858), Value(1.0), Value(a2_64857)}; call(G.fighter_2054, undefined, t142236, uint32_t(5)); });
(void)({ const Value t142237 = P14_64849; ({ const Value t142238[] = {Value((x_64855 - 9.0)), Value((y_64858 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142237, NM(259), SITE(96403), t142238, uint32_t(5)); }); });
(void)({ const Value t142239 = P14_64849; ({ const Value t142240[] = {Value((x_64855 - (8.8 * std::cos(a2_64857)))), Value(((y_64858 + 1.5) - (8.8 * std::sin(a2_64857)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142239, NM(231), SITE(96404), t142240, uint32_t(5)); }); });
(void)({ const Value t142241 = get(K_64846, NM(128), SITE(96405)); const Value t142243 = get(t142241, NM(45), SITE(96406)); const double t142244 = (num(t142243) / al_64859); set(t142241, NM(45), Value(t142244), SITE(96407)); t142244; });
}
} }
return undefined;
}
// many2 69721
Value w10755(const Call& c) { (void)c;     Value l_66423 = c[0]; Value wood4_66424 = c[1]; 
return ({ const Value t146205 = global(NM(50), SITE(98866)); ({ const Value t146206[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1708), {l_66423, wood4_66424})}; invoke(t146205, NM(427), SITE(98867), t146206, uint32_t(2)); }); });
}
// gum 69820
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66547 = c[0]; 
Value L3_66549 = Value(array()); Value W8_66550 = listed({({ const Value t146353[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2116, undefined, t146353, uint32_t(6)); }), ({ const Value t146354[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2116, undefined, t146354, uint32_t(6)); })});
{ double i_66552 = 0.0;
for (; (i_66552 < 7.0); (i_66552 = (i_66552 + 1.0))) {
{
double y_66553 = (0.42 + (i_66552 * 0.08)); double d_66554 = (truthy(double(i32(i_66552) & i32(1.0))) ? 1.0 : (-1.0)); double x_66555 = ({ double t146356 = (d_66554 * (0.1 + (0.1 * num(f10772(i_66552, s2_66547))))); (t146356 * (1.0 - (i_66552 * 0.06))); });
(void)({ const Value t146357 = W8_66550; ({ const Value t146358[] = {({ const Value t146359[] = {Value(0.02), Value((y_66553 - 0.08)), Value(x_66555), Value(y_66553), Value(0.009), Value(0.004)}; call(G.stick2_2116, undefined, t146359, uint32_t(6)); })}; invoke(t146357, NM(2), SITE(98899), t146358, uint32_t(1)); }); });
(void)({ const Value t146360 = L3_66549; ({ const Value t146361[] = {({ const Value t146362[] = {Value(({ double t146363 = (num(s2_66547) * 5.0); (t146363 + i_66552); })), Value(x_66555), Value((y_66553 + 0.03)), Value((0.11 + (0.05 * num(f10772((20.0 + i_66552), s2_66547))))), Value((0.07 + (0.03 * num(f10772((30.0 + i_66552), s2_66547))))), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146362, uint32_t(7)); })}; invoke(t146360, NM(2), SITE(98900), t146361, uint32_t(1)); }); });
}
} }
(void)({ const Value t146364 = L3_66549; ({ const Value t146365[] = {({ const Value t146366[] = {Value(((num(s2_66547) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146366, uint32_t(7)); })}; invoke(t146364, NM(2), SITE(98901), t146365, uint32_t(1)); }); });
return ({ const Value t146367[] = {({ const Value t146368[] = {L3_66549, W8_66550}; call(G.many2_2115, undefined, t146368, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146367, uint32_t(2)); });
}
// jackal 70362
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66898 = c[0]; Value q2_66899 = c[1]; Value T4_66900 = c[2]; 
(void)f2609(K_66898, q2_66899, T4_66900, TX(7947), ({ const Value t146855[] = {T4_66900, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146855, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 71317
Value w10995(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67558 = c.fn->held_()[0]; const Value i_67559 = c.fn->held_()[1]; const Value T4_67560 = c.fn->held_()[2];   
double u_67570 = (num(get(K_67558, NM(123), SITE(100515))) * 0.12); double bx2_67571 = ((24.0 * num(({ const Value t148920[] = {get(i_67559, NM(106), SITE(100516)), Value(5.0), Value(u_67570)}; call(G.noise_225, undefined, t148920, uint32_t(3)); }))) * 1.5); double bz_67572 = (4.0 * num(({ const Value t148921[] = {get(i_67559, NM(106), SITE(100517)), Value(6.0), Value(u_67570)}; call(G.noise_225, undefined, t148921, uint32_t(3)); })));
{ double j_67573 = 0.0;
for (; (j_67573 < 13.0); (j_67573 = (j_67573 + 1.0))) {
{
bool keep4_67574 = (j_67573 < 2.0); double X_67575 = (keep4_67574 ? (truthy(j_67573) ? 30.0 : (-30.0)) : ({ double t148928 = ({ double t148925 = (bx2_67571 * (0.35 + (0.06 * j_67573))); (t148925 + ({ double t148924 = ((j_67573 - 7.0) * 4.0); (t148924 * (1.0 - (0.2 * std::fabs(num(({ const Value t148923[] = {Value(j_67573), Value(7.0), Value(u_67570)}; call(G.noise_225, undefined, t148923, uint32_t(3)); })))))); })); }); (t148928 + (3.0 * num(({ const Value t148926[] = {({ Value t148927 = get(i_67559, NM(106), SITE(100518)); add(t148927, Value(j_67573)); }), Value(8.0), Value((u_67570 * 2.4))}; call(G.noise_225, undefined, t148926, uint32_t(3)); })))); })); Value z_67576 = ({ Value t148929 = add(add(get(i_67559, NM(108), SITE(100519)), Value(3.0)), Value(bz_67572)); add(t148929, Value(((Jmod(j_67573, 5.0) - 2.0) * 2.0))); }); double d_67577 = ((X_67575 < bx2_67571) ? 1.0 : (-1.0));
if ((keep4_67574 || (std::fabs(X_67575) < 33.0))) {
(void)({ const Value t148930 = K_67558; ({ const Value t148931[] = {add(get(i_67559, NM(77), SITE(100520)), Value(X_67575)), z_67576, ({ Obj* t148932 = object(5); copyInto(t148932, ({ const Value t148933 = K_67558; ({ const Value t148934[] = {Value(Jmod(num(({ Value t148935 = get(i_67559, NM(106), SITE(100521)); add(t148935, Value(j_67573)); })), 53.0))}; invoke(t148933, NM(353), SITE(100522), t148934, uint32_t(1)); }); })); t148932->put(NM(130), (truthy(double(i32(j_67573) & i32(1.0))) ? TX(8001) : TX(8002))); t148932->put(NM(135), Value(0.86)); t148932->put(NM(114), Value(d_67577)); t148932->put(NM(111), (keep4_67574 ? ({ 0.0; undefined; }) : Value(({ double t148936 = (num(get(K_67558, NM(123), SITE(100523))) * 7.0); (t148936 + j_67573); })))); Value{t148932}; })}; invoke(t148930, NM(125), SITE(100524), t148931, uint32_t(3)); }); });
}
}
} }
{
Value P14_67578 = ({ const Value t148937[] = {K_67558, add(get(i_67559, NM(77), SITE(100525)), Value(bx2_67571)), add(add(get(i_67559, NM(108), SITE(100526)), Value(3.0)), Value(bz_67572)), get(T4_67560, NM(48), SITE(100527))}; call(G.spot_2152, undefined, t148937, uint32_t(4)); });
(void)({ const Value t148938 = P14_67578; ({ const Value t148939[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148940[] = {get(i_67559, NM(106), SITE(100528)), Value(9.0), Value((u_67570 * 5.0))}; call(G.noise_225, undefined, t148940, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148941 = T4_67560; ({ const Value t148942[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148941, NM(240), SITE(100529), t148942, uint32_t(1)); }); }), Value(true)}; invoke(t148938, NM(231), SITE(100530), t148939, uint32_t(5)); }); });
}
{ double j_67579 = 0.0;
for (; (j_67579 < 9.0); (j_67579 = (j_67579 + 1.0))) {
(void)({ const Value t148944 = K_67558; ({ const Value t148945[] = {Value(({ double t148949 = ({ double t148946 = (num(get(i_67559, NM(77), SITE(100531))) - 26.0); (t148946 + (j_67579 * 6.2)); }); (t148949 + (num(({ const Value t148947 = T4_67560; ({ const Value t148948[] = {Value((j_67579 + 20.0))}; invoke(t148947, NM(126), SITE(100532), t148948, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67559, NM(108), SITE(100533))) - 7.0)), ({ Obj* t148950 = object(2); copyInto(t148950, ({ const Value t148951 = K_67558; ({ const Value t148952[] = {Value(Jmod(num(({ Value t148953 = get(i_67559, NM(106), SITE(100534)); add(t148953, Value(j_67579)); })), 61.0))}; invoke(t148951, NM(353), SITE(100535), t148952, uint32_t(1)); }); })); t148950->put(NM(113), (truthy(Jmod(j_67579, 3.0)) ? TX(61) : TX(866))); Value{t148950}; })}; invoke(t148944, NM(125), SITE(100536), t148945, uint32_t(3)); }); });
} }
return undefined;
}
// function 72131
Value w11051(const Call& c) { (void)c;   const Value X_67880 = c.fn->held_()[0]; const Value z_67881 = c.fn->held_()[1]; const Value o_67882 = c.fn->held_()[2];  Value K2_67883 = c[0]; 
return f11049(K2_67883, X_67880, z_67881, Value(function(w11052, "", 0, {K2_67883, X_67880, z_67881, o_67882}, 2)));
}
// SHORE 72892
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68213 = c[0]; Value X_68214 = c[1]; 
return Value(({ double t150820 = (104.0 + (7.0 * num(({ const Value t150818[] = {sd_68213, Value(620.0), Value((num(X_68214) / 900.0))}; call(G.noise_225, undefined, t150818, uint32_t(3)); })))); (t150820 + (2.5 * num(({ const Value t150819[] = {sd_68213, Value(621.0), Value((num(X_68214) / 170.0))}; call(G.noise_225, undefined, t150819, uint32_t(3)); })))); }));
}
// function 72904
Value w11154(const Call& c) { (void)c;   const Value f3_68223 = c.fn->held_()[0];  Value __68224 = c[0]; Value i_68225 = c[1]; 
return ({ const Value t150833[] = {add(i_68225, Value(1.0))}; call(f3_68223, undefined, t150833, uint32_t(1)); });
}
// fern 73074
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151048[] = {Value(5.0), ({ const Value t151049[] = {G.fern_2260}; call(G.mid3_2263, undefined, t151049, uint32_t(1)); })}; call(G.set6_2246, undefined, t151048, uint32_t(2)); });
}
// function 74555
Value w11251(const Call& c) { (void)c;     Value a2_69012 = c[0]; 
return listed({listed({a2_69012, Value(0.0)}), listed({a2_69012, Value(2.3)})});
}
// species 79791
Value w11602(const Call& c) { (void)c;     Value r_71324 = c[0]; 
return (less(r_71324, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// function 80114
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71408 = c.fn->held_()[0]; const Value P14_71409 = c.fn->held_()[1]; const Value mat5_71410 = c.fn->held_()[2];   
{ double k_71412 = 0.0;
for (; (k_71412 < 3.0); (k_71412 = (k_71412 + 1.0))) {
{ double e_71413 = 0.0;
for (; (e_71413 < 7.0); (e_71413 = (e_71413 + 1.0))) {
{
double x_71414 = ((-1.5) + (e_71413 * 0.5)); double y_71415 = (0.52 + (k_71412 * 0.6)); Value q2_71416 = ({ Value t159648 = G.PLASTIC_2200; element(t159648, Jmod(double(i32(num(({ double t159647 = ({ double t159646 = (e_71413 * 3.0); (t159646 + (k_71412 * 2.0)); }); add(Value(t159647), get(S37_71408, NM(110), SITE(107103))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159649 = P14_71409; ({ const Value t159650[] = {listed({listed({Value((x_71414 - 0.19)), Value(y_71415)}), listed({Value((x_71414 - 0.2)), Value((y_71415 + 0.16))}), listed({Value((x_71414 - 0.1)), Value((y_71415 + 0.3))}), listed({Value((x_71414 + 0.08)), Value((y_71415 + 0.31))}), listed({Value((x_71414 + 0.19)), Value((y_71415 + 0.18))}), listed({Value((x_71414 + 0.2)), Value((y_71415 + 0.06))})}), ({ const Value t159651[] = {q2_71416}; call(mat5_71410, undefined, t159651, uint32_t(1)); })}; invoke(t159649, NM(245), SITE(107104), t159650, uint32_t(2)); }); });
(void)({ const Value t159652 = P14_71409; ({ const Value t159653[] = {Value((x_71414 + 0.02)), Value((y_71415 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159654 = get(S37_71408, NM(988), SITE(107105)); ({ const Value t159655[] = {G.BLACK10_2199, Value(0.5)}; invoke(t159654, NM(233), SITE(107106), t159655, uint32_t(2)); }); }), Value(false)}; invoke(t159652, NM(82), SITE(107107), t159653, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 80332
Value w11668(const Call& c) { (void)c;     Value __71531 = c[0]; Value e_71532 = c[1]; 
return listed({Value(((-30.0) + (num(e_71532) * 6.0))), Value(6.8)});
}
// wood 80449
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value X_71620 = c[0]; Value z_71621 = c[1]; Value base10_71622 = c[2]; Value k_71623 = c[3]; Value sd_71624 = c[4]; 
Value n3_71625 = ({ const Value t160159[] = {sd_71624, k_71623, X_71620, Value(((num(z_71621) * 0.42) + 200.0)), Value(((num(z_71621) * 0.15) + 60.0)), Value(((num(z_71621) * 0.05) + 20.0))}; call(G.N3_2446, undefined, t160159, uint32_t(6)); }); double off3_71626 = Jmax(0.0, (num(z_71621) - 40.0)); Value r_71627 = ({ const Value t160160[] = {sd_71624, add(k_71623, Value(100.0)), X_71620, Value(((num(z_71621) * 0.3) + 260.0))}; call(G.ridge5_2447, undefined, t160160, uint32_t(4)); });
return add(base10_71622, Value((less(z_71621, Value(60.0), 0) ? 0.0 : ({ double t160164 = ((Jmin(off3_71626, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71625)))); (t160164 + ({ double t160163 = ((Jmin(num(z_71621), 9000.0) * 0.034) * num(({ const Value t160161[] = {z_71621, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t160161, uint32_t(3)); }))); (t160163 * ({ double t160162 = (0.2 + ((0.9 * num(r_71627)) * num(r_71627))); (t160162 + (0.7 * num(n3_71625))); })); })); }))));
}
// add4 81491
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value name_71859 = c[0]; Value q2_71860 = c[1]; Value can5_71861 = c[2]; 
for (Walk t160502(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t160502.next();) { Value k_71862 = t160502.now();
if (equal(Value(kindOf(element(q2_71860, k_71862))), TX(100))) {
(void)({ const Value t160504 = ({ const Value t160503[] = {element(q2_71860, k_71862)}; call(G.P27_2468, undefined, t160503, uint32_t(1)); }); put(q2_71860, k_71862, t160504); t160504; });
}
}
(void)({ const Value t160506 = G.CARS_723; const Value t160507 = name_71859; Value t160505 = element(t160506, t160507); if (!truthy(t160505)) { t160505 = q2_71860; put(t160506, t160507, t160505); } t160505; });
(void)({ const Value t160509 = G.CAN_755; const Value t160510 = name_71859; Value t160508 = element(t160509, t160510); if (!truthy(t160508)) { t160508 = can5_71861; put(t160509, t160510, t160508); } t160508; });
return undefined;
}
// speedway 82586
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value K_72417 = c[0]; Value i_72418 = c[1]; Value T4_72419 = c[2]; 
const Value t162341 = T4_72419; needObject(t162341); Value r_72420 = get(t162341, NM(126), SITE(108640)); const Value t162342 = K_72417; needObject(t162342); Value c2_72421 = get(t162342, NM(128), SITE(108641)); Value css12_72422 = get(t162342, NM(233), SITE(108642)); Value L3_72423 = get(t162342, NM(171), SITE(108643)); Value time_72424 = get(t162342, NM(123), SITE(108644)); Value P14_72425 = ({ const Value t162343[] = {K_72417, i_72418, T4_72419}; call(G.begin_2476, undefined, t162343, uint32_t(3)); }); Value q2_72426 = ({ const Value t162344 = T4_72419; ({ const Value t162345[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162344, NM(240), SITE(108645), t162345, uint32_t(1)); }); });
(void)({ const Value t162346 = P14_72425; ({ const Value t162347[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72426}; invoke(t162346, NM(245), SITE(108646), t162347, uint32_t(2)); }); });
Value rows3_72427 = Value(array());
{ double e_72428 = 1.0;
for (; (e_72428 < 8.0); (e_72428 = (e_72428 + 1.0))) {
(void)({ const Value t162349 = rows3_72427; ({ const Value t162350[] = {listed({listed({Value(((-92.0) - (e_72428 * 0.5))), Value((e_72428 * 3.2))}), listed({Value((92.0 + (e_72428 * 0.5))), Value((e_72428 * 3.2))})})}; invoke(t162349, NM(2), SITE(108647), t162350, uint32_t(1)); }); });
} }
(void)({ const Value t162351 = P14_72425; ({ const Value t162352[] = {rows3_72427, ({ const Value t162353[] = {get(K_72417, NM(48), SITE(108648)), Value(0.4)}; call(css12_72422, undefined, t162353, uint32_t(2)); }), Value(0.7)}; invoke(t162351, NM(246), SITE(108649), t162352, uint32_t(3)); }); });
if (less(get(P14_72425, NM(235), SITE(108650)), Value(0.4), 1)) {
{ double e_72429 = 0.0;
for (; (e_72429 < 130.0); (e_72429 = (e_72429 + 1.0))) {
{
(void)({ const Value t162358 = ({ const Value t162355 = T4_72419; ({ const Value t162356[] = {({ Value t162357 = G.SHADE_2472; element(t162357, Jmod(e_72429, 6.0)); })}; invoke(t162355, NM(240), SITE(108651), t162356, uint32_t(1)); }); }); set(c2_72421, NM(25), t162358, SITE(108652)); t162358; });
(void)({ const Value t162359 = c2_72421; ({ const Value t162360[] = {({ const Value t162361 = P14_72425; ({ const Value t162362[] = {Value(((-88.0) + (176.0 * num(({ const Value t162363[] = {Value(e_72429), Value(1.0)}; call(G.hash_224, undefined, t162363, uint32_t(2)); })))))}; invoke(t162361, NM(83), SITE(108653), t162362, uint32_t(1)); }); }), ({ const Value t162364 = P14_72425; ({ const Value t162365[] = {Value((2.0 + (21.0 * num(({ const Value t162366[] = {Value(e_72429), Value(2.0)}; call(G.hash_224, undefined, t162366, uint32_t(2)); })))))}; invoke(t162364, NM(241), SITE(108654), t162365, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162359, NM(44), SITE(108655), t162360, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162367 = P14_72425; ({ const Value t162368[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162369 = T4_72419; ({ const Value t162370[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162369, NM(240), SITE(108656), t162370, uint32_t(1)); }); })}; invoke(t162367, NM(82), SITE(108657), t162368, uint32_t(5)); }); });
(void)({ const Value t162371 = P14_72425; ({ const Value t162372[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162373[] = {K_72417, ({ const Value t162374[] = {Value(1.0)}; call(r_72420, undefined, t162374, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2237, undefined, t162373, uint32_t(3)); }), Value(false)}; invoke(t162371, NM(82), SITE(108658), t162372, uint32_t(6)); }); });
(void)({ const Value t162375 = P14_72425; ({ const Value t162376[] = {TX(8272), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162377[] = {({ const Value t162378 = K_72417; ({ const Value t162379[] = {({ const Value t162380 = L3_72423; ({ const Value t162381[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162380, NM(267), SITE(108659), t162381, uint32_t(1)); }); }), get(L3_72423, NM(78), SITE(108660)), Value(0.05)}; invoke(t162378, NM(234), SITE(108661), t162379, uint32_t(3)); }); })}; call(css12_72422, undefined, t162377, uint32_t(1)); })}; invoke(t162375, NM(37), SITE(108662), t162376, uint32_t(5)); }); });
for (Walk t162382(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162382.next();) { Value x_72430 = t162382.now();
{
(void)({ const Value t162383 = P14_72425; ({ const Value t162384[] = {listed({listed({listed({x_72430, Value(26.0)}), listed({x_72430, Value(48.0)})})}), ({ const Value t162385 = T4_72419; ({ const Value t162386[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162385, NM(240), SITE(108663), t162386, uint32_t(1)); }); }), Value(1.1)}; invoke(t162383, NM(246), SITE(108664), t162384, uint32_t(3)); }); });
(void)({ const Value t162387 = P14_72425; ({ const Value t162388[] = {Value((num(x_72430) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162389 = T4_72419; ({ const Value t162390[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162389, NM(240), SITE(108665), t162390, uint32_t(1)); }); })}; invoke(t162387, NM(82), SITE(108666), t162388, uint32_t(5)); }); });
if (less(get(L3_72423, NM(203), SITE(108667)), Value(0.02), 1)) {
{
(void)({ const Value t162391[] = {K_72417, ({ const Value t162392 = P14_72425; ({ const Value t162393[] = {x_72430}; invoke(t162392, NM(83), SITE(108668), t162393, uint32_t(1)); }); }), ({ const Value t162394 = P14_72425; ({ const Value t162395[] = {Value(48.0)}; invoke(t162394, NM(241), SITE(108669), t162395, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72425, NM(235), SITE(108670)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_72423, NM(203), SITE(108671)))))}; call(G.glow2_2239, undefined, t162391, uint32_t(6)); });
(void)({ const Value t162397 = ({ const Value t162396[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_72423, NM(203), SITE(108672))}; call(css12_72422, undefined, t162396, uint32_t(2)); }); set(c2_72421, NM(25), t162397, SITE(108673)); t162397; });
(void)({ const Value t162398 = c2_72421; ({ const Value t162399[] = {({ const Value t162400 = P14_72425; ({ const Value t162401[] = {Value((num(x_72430) - 3.6))}; invoke(t162400, NM(83), SITE(108674), t162401, uint32_t(1)); }); }), ({ const Value t162402 = P14_72425; ({ const Value t162403[] = {Value(49.4)}; invoke(t162402, NM(241), SITE(108675), t162403, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72425, NM(235), SITE(108676))))), Value((1.8 * num(get(P14_72425, NM(235), SITE(108677)))))}; invoke(t162398, NM(44), SITE(108678), t162399, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162404 = P14_72425; ({ const Value t162405[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162406 = T4_72419; ({ const Value t162407[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162406, NM(240), SITE(108679), t162407, uint32_t(1)); }); })}; invoke(t162404, NM(82), SITE(108680), t162405, uint32_t(5)); }); });
{ double e_72431 = 0.0;
for (; (e_72431 < 7.0); (e_72431 = (e_72431 + 1.0))) {
{
double x_72432 = (Jmod(({ double t162414 = ({ double t162412 = ({ double t162410 = (num(time_72424) * (59.0 + (6.0 * num(({ const Value t162409[] = {Value(e_72431), Value(61.0)}; call(G.hash_224, undefined, t162409, uint32_t(2)); }))))); (t162410 + (e_72431 * 17.0)); }); (t162412 + (12.0 * num(({ const Value t162411[] = {Value(e_72431), Value(62.0)}; call(G.hash_224, undefined, t162411, uint32_t(2)); })))); }); (t162414 + (num(({ const Value t162413[] = {Value(3.0)}; call(r_72420, undefined, t162413, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72432) < 108.0)) {
(void)({ const Value t162415 = P14_72425; ({ const Value t162416[] = {listed({listed({Value((x_72432 - 2.4)), Value(3.4)}), listed({Value((x_72432 - 2.0)), Value(4.3)}), listed({Value((x_72432 - 0.6)), Value(5.0)}), listed({Value((x_72432 + 0.9)), Value(4.9)}), listed({Value((x_72432 + 2.4)), Value(4.2)}), listed({Value((x_72432 + 2.6)), Value(3.4)})}), ({ const Value t162417 = T4_72419; ({ const Value t162418[] = {({ Value t162419 = G.SHADE_2472; element(t162419, Jmod(e_72431, 6.0)); })}; invoke(t162417, NM(240), SITE(108681), t162418, uint32_t(1)); }); }), Value(false)}; invoke(t162415, NM(245), SITE(108682), t162416, uint32_t(3)); }); });
}
}
} }
{ double e_72433 = 0.0;
for (; (e_72433 < 8.0); (e_72433 = (e_72433 + 1.0))) {
{
double x_72434 = ((-90.0) + (e_72433 * 25.6));
(void)({ const Value t162421 = P14_72425; ({ const Value t162422[] = {listed({listed({listed({Value(x_72434), Value(33.0)}), listed({Value(x_72434), Value(38.0)})})}), ({ const Value t162423[] = {get(K_72417, NM(48), SITE(108683)), Value(0.5)}; call(css12_72422, undefined, t162423, uint32_t(2)); }), Value(0.7)}; invoke(t162421, NM(246), SITE(108684), t162422, uint32_t(3)); }); });
(void)({ const Value t162424 = P14_72425; ({ const Value t162425[] = {listed({listed({Value(x_72434), Value(38.0)}), listed({Value((x_72434 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162426 = (num(time_72424) * 4.0); (t162426 + e_72433); })))))}), listed({Value(x_72434), Value(35.6)})}), ({ const Value t162427 = T4_72419; ({ const Value t162428[] = {({ Value t162429 = G.SHADE_2472; element(t162429, Jmod(e_72433, 6.0)); })}; invoke(t162427, NM(240), SITE(108685), t162428, uint32_t(1)); }); }), Value(false)}; invoke(t162424, NM(245), SITE(108686), t162425, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 83571
Value f11919(Value q2_73020, Value K_73009, Value T4_73012) { 
return ({ const Value t164181 = K_73009; ({ const Value t164182[] = {({ const Value t164183 = T4_73012; ({ const Value t164184[] = {q2_73020}; invoke(t164183, NM(633), SITE(109867), t164184, uint32_t(1)); }); })}; invoke(t164181, NM(233), SITE(109868), t164182, uint32_t(1)); }); });
}
// posthouses 84738
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_73445 = c[0]; Value i_73446 = c[1]; Value T4_73447 = c[2]; 
Value P14_73448 = ({ const Value t165296[] = {K_73445, T4_73447}; call(G.P04_2540, undefined, t165296, uint32_t(2)); }); Value mat5_73449 = get(T4_73447, NM(240), SITE(110451)); Value pale2_73450 = ({ const Value t165297[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73449, undefined, t165297, uint32_t(1)); });
{ Box* e_73451 = box(Value(0.0));
for (bool t165298 = false;; t165298 = true) { if (t165298) { e_73451 = box(e_73451->v); (e_73451->v = Value((num(e_73451->v) + 1.0)));
 } if (!less(e_73451->v, Value(5.0), 0)) break;
{
double a2_73453 = ((-46.0) + (num(e_73451->v) * 19.0)); double w_73454 = (11.0 + (3.0 * num(f11987(1.0, T4_73447, e_73451)))); Value wall4_73455 = ({ const Value t165299[] = {({ Value t165301 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165301, Jmod(num(({ Value t165300 = get(i_73446, NM(106), SITE(110452)); add(t165300, Value((num(e_73451->v) * 5.0))); })), 6.0)); })}; call(mat5_73449, undefined, t165299, uint32_t(1)); }); Value roof4_73456 = ({ const Value t165302[] = {({ Value t165303 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165303, double(i32((num(f11987(2.0, T4_73447, e_73451)) * 2.6)) | i32(0.0))); })}; call(mat5_73449, undefined, t165302, uint32_t(1)); }); bool three_73457 = less(f11987(3.0, T4_73447, e_73451), Value(0.4), 0); double y02_73458 = 3.0;
(void)({ const Value t165304 = P14_73448; ({ const Value t165305[] = {({ const Value t165306[] = {P14_73448, Value((a2_73453 + 0.3)), Value(((a2_73453 + w_73454) - 0.3)), Value(4.0), Value(0.0), Value(y02_73458)}; call(G.rows__2580, undefined, t165306, uint32_t(6)); }), ({ const Value t165307[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73449, undefined, t165307, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73448, NM(235), SITE(110453))))))}; invoke(t165304, NM(246), SITE(110454), t165305, uint32_t(3)); }); });
if (less(f11987(4.0, T4_73447, e_73451), Value(0.7), 0)) {
(void)({ const Value t165308[] = {K_73445, made(SHAPE(434), {({ Value t165309 = listed({TX(2056), TX(205), TX(1284)}); element(t165309, double(i32((num(f11987(5.0, T4_73447, e_73451)) * 3.0)) | i32(0.0))); }), add(add(get(i_73446, NM(77), SITE(110455)), Value(a2_73453)), Value((w_73454 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165310 = G.COATS4_2481; element(t165310, double(i32((num(f11987(6.0, T4_73447, e_73451)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73446, NM(108), SITE(110456)), Value(function(w11988, "", 1, {K_73445, i_73446}, 2))}; call(G.park_2480, undefined, t165308, uint32_t(4)); });
}
double h4_73459 = (three_73457 ? 9.0 : 6.0);
(void)({ const Value t165311 = P14_73448; ({ const Value t165312[] = {Value(a2_73453), Value(y02_73458), Value(w_73454), Value(h4_73459), wall4_73455}; invoke(t165311, NM(82), SITE(110457), t165312, uint32_t(5)); }); });
(void)({ const Value t165313 = P14_73448; ({ const Value t165314[] = {listed({listed({Value((a2_73453 - 0.8)), Value(((y02_73458 + h4_73459) - 0.1))}), listed({Value((a2_73453 + (w_73454 * 0.28))), Value(((y02_73458 + h4_73459) + 2.6))}), listed({Value((a2_73453 + (w_73454 * 0.72))), Value(((y02_73458 + h4_73459) + 2.6))}), listed({Value(((a2_73453 + w_73454) + 0.8)), Value(((y02_73458 + h4_73459) - 0.1))})}), roof4_73456}; invoke(t165313, NM(245), SITE(110458), t165314, uint32_t(2)); }); });
if (less(f11987(7.0, T4_73447, e_73451), Value(0.6), 0)) {
{
(void)({ const Value t165315 = P14_73448; ({ const Value t165316[] = {Value((a2_73453 + (w_73454 * 0.34))), Value(((y02_73458 + h4_73459) + 1.8)), Value((w_73454 * 0.32)), Value(2.8), wall4_73455}; invoke(t165315, NM(82), SITE(110459), t165316, uint32_t(5)); }); });
(void)({ const Value t165317 = P14_73448; ({ const Value t165318[] = {Value((a2_73453 + (w_73454 * 0.37))), Value(((y02_73458 + h4_73459) + 2.4)), Value((w_73454 * 0.26)), Value(1.3), ({ const Value t165319[] = {K_73445, f11987(8.0, T4_73447, e_73451)}; call(G.pane3_2237, undefined, t165319, uint32_t(2)); })}; invoke(t165317, NM(82), SITE(110460), t165318, uint32_t(5)); }); });
(void)({ const Value t165320 = P14_73448; ({ const Value t165321[] = {listed({listed({Value((a2_73453 + (w_73454 * 0.28))), Value(((y02_73458 + h4_73459) + 4.5))}), listed({Value((a2_73453 + (w_73454 * 0.5))), Value(((y02_73458 + h4_73459) + 6.2))}), listed({Value((a2_73453 + (w_73454 * 0.72))), Value(((y02_73458 + h4_73459) + 4.5))})}), roof4_73456}; invoke(t165320, NM(245), SITE(110461), t165321, uint32_t(2)); }); });
}
}
{ double f3_73462 = 0.0;
for (; (f3_73462 < (h4_73459 / 3.0)); (f3_73462 = (f3_73462 + 1.0))) {
{
double y_73463 = (y02_73458 + (f3_73462 * 3.0));
for (Walk t165323(listed({Value(0.1), Value(0.4), Value(0.7)})); t165323.next();) { Value u_73464 = t165323.now();
(void)({ const Value t165324 = P14_73448; ({ const Value t165325[] = {Value((a2_73453 + (w_73454 * num(u_73464)))), Value((y_73463 + 0.4)), Value((w_73454 * 0.18)), Value(1.9), ({ const Value t165326[] = {K_73445, ({ const Value t165327[] = {get(i_73446, NM(106), SITE(110462)), Value(({ double t165328 = (num(e_73451->v) * 9.0); (t165328 + f3_73462); })), Value(double(i32((num(u_73464) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t165327, uint32_t(3)); })}; call(G.pane3_2237, undefined, t165326, uint32_t(2)); })}; invoke(t165324, NM(82), SITE(110463), t165325, uint32_t(5)); }); });
}
(void)({ const Value t165329 = P14_73448; ({ const Value t165330[] = {Value((a2_73453 - 0.9)), Value((y_73463 - 0.1)), Value((w_73454 + 1.8)), Value(0.24), pale2_73450}; invoke(t165329, NM(82), SITE(110464), t165330, uint32_t(5)); }); });
(void)({ const Value t165331 = P14_73448; ({ const Value t165332[] = {({ Arr* t165333 = array(3); t165333->push(listed({listed({Value((a2_73453 - 0.8)), Value((y_73463 + 1.0))}), listed({Value(((a2_73453 + w_73454) + 0.8)), Value((y_73463 + 1.0))})})); spread(t165333, ({ const Value t165334[] = {P14_73448, Value((a2_73453 - 0.8)), Value(((a2_73453 + w_73454) + 0.8)), Value(4.0), Value(y_73463), Value((y_73463 + 2.7))}; call(G.rows__2580, undefined, t165334, uint32_t(6)); })); spread(t165333, (less(get(P14_73448, NM(235), SITE(110465)), Value(2.4), 1) ? ({ const Value t165335[] = {P14_73448, Value((a2_73453 - 0.8)), Value(((a2_73453 + w_73454) + 0.8)), Value(20.0), Value(y_73463), Value((y_73463 + 1.0))}; call(G.rows__2580, undefined, t165335, uint32_t(6)); }) : Value(array()))); Value{t165333}; }), pale2_73450, Value(1.0)}; invoke(t165331, NM(246), SITE(110466), t165332, uint32_t(3)); }); });
}
} }
(void)({ const Value t165336 = P14_73448; ({ const Value t165337[] = {listed({listed({listed({Value(((a2_73453 + w_73454) + 0.8)), Value(y02_73458)}), listed({Value(((a2_73453 + w_73454) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73453 + w_73454) + 0.8)), Value((y02_73458 + 1.0))}), listed({Value(((a2_73453 + w_73454) + 4.0)), Value(1.0)})})}), pale2_73450, Value(1.3)}; invoke(t165336, NM(246), SITE(110467), t165337, uint32_t(3)); }); });
if (less(f11987(9.0, T4_73447, e_73451), Value(0.7), 0)) {
(void)({ double t165340 = (6.0 + (3.0 * num(f11987(10.0, T4_73447, e_73451)))); Value t165341 = ({ Value t165338 = get(i_73446, NM(106), SITE(110468)); add(t165338, e_73451->v); }); f2910(K_73445, P14_73448, Value(((a2_73453 + w_73454) + 4.6)), Value(t165340), t165341, ({ const Value t165339[] = {G.LEAF2_2536}; call(mat5_73449, undefined, t165339, uint32_t(1)); }), TX(2059)); });
}
}
} }
return undefined;
}
// function 85227
Value w12035(const Call& c) { (void)c;     Value __73823 = c[0]; Value e_73824 = c[1]; 
return listed({add(Value(20.0), e_73824), Value((3.3 + (truthy(double(i32(num(e_73824)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// tippedhouse 85398
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_73930 = c[0]; Value i_73931 = c[1]; Value T4_73932 = c[2]; 
Value P14_73933 = ({ const Value t166888[] = {K_73930, T4_73932}; call(G.P04_2540, undefined, t166888, uint32_t(2)); }); const Value t166889 = T4_73932; needObject(t166889); Value mat5_73934 = get(t166889, NM(240), SITE(111286)); Value r_73935 = get(t166889, NM(126), SITE(111287)); Value w_73936 = ({ const Value t166890[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73934, undefined, t166890, uint32_t(1)); }); Value g_73937 = ({ const Value t166891[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73934, undefined, t166891, uint32_t(1)); }); Value br_73938 = ({ const Value t166892[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73934, undefined, t166892, uint32_t(1)); });
(void)({ const Value t166893 = P14_73933; ({ const Value t166894[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73938}; invoke(t166893, NM(245), SITE(111288), t166894, uint32_t(2)); }); });

(void)({ const Value t166895 = P14_73933; ({ const Value t166896[] = {f12055(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73936}; invoke(t166895, NM(245), SITE(111289), t166896, uint32_t(2)); }); });
(void)({ const Value t166897 = P14_73933; ({ const Value t166898[] = {f12055(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73936}; invoke(t166897, NM(245), SITE(111290), t166898, uint32_t(2)); }); });
(void)({ const Value t166899 = P14_73933; ({ const Value t166900[] = {({ const Value t166901 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166902[] = {Value(function(w12057, "", 1, {}, 2))}; invoke(t166901, NM(16), SITE(111291), t166902, uint32_t(1)); }); }), w_73936, Value(Jmax(2.0, (0.9 * num(get(P14_73933, NM(235), SITE(111292))))))}; invoke(t166899, NM(246), SITE(111293), t166900, uint32_t(3)); }); });
(void)({ const Value t166903 = P14_73933; ({ const Value t166904[] = {({ const Value t166905 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166906[] = {Value(function(w12058, "", 1, {}, 2))}; invoke(t166905, NM(16), SITE(111294), t166906, uint32_t(1)); }); }), g_73937, Value(1.0)}; invoke(t166903, NM(246), SITE(111295), t166904, uint32_t(3)); }); });
{ double f3_73948 = 0.0;
for (; (f3_73948 < 3.0); (f3_73948 = (f3_73948 + 1.0))) {
for (Walk t166908(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t166908.next();) { Value x_73949 = t166908.now();
(void)({ const Value t166909 = P14_73933; ({ const Value t166910[] = {f12055(listed({listed({Value((num(x_73949) - 0.9)), Value((1.6 + (f3_73948 * 4.0)))}), listed({add(x_73949, Value(0.9)), Value((1.6 + (f3_73948 * 4.0)))}), listed({add(x_73949, Value(0.9)), Value((4.0 + (f3_73948 * 4.0)))}), listed({Value((num(x_73949) - 0.9)), Value((4.0 + (f3_73948 * 4.0)))})})), ({ const Value t166911[] = {K_73930, ({ const Value t166912[] = {get(i_73931, NM(106), SITE(111296)), Value(f3_73948), x_73949}; call(G.hash_224, undefined, t166912, uint32_t(3)); })}; call(G.pane3_2237, undefined, t166911, uint32_t(2)); })}; invoke(t166909, NM(245), SITE(111297), t166910, uint32_t(2)); }); });
}
} }
(void)({ const Value t166913 = P14_73933; ({ const Value t166914[] = {f12055(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73937}; invoke(t166913, NM(245), SITE(111298), t166914, uint32_t(2)); }); });
(void)({ const Value t166915 = P14_73933; ({ const Value t166916[] = {f12055(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t166917[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73934, undefined, t166917, uint32_t(1)); })}; invoke(t166915, NM(245), SITE(111299), t166916, uint32_t(2)); }); });
(void)({ const Value t166918 = P14_73933; ({ const Value t166919[] = {listed({f12055(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12055(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t166920[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73934, undefined, t166920, uint32_t(1)); }), Value(1.4)}; invoke(t166918, NM(246), SITE(111300), t166919, uint32_t(3)); }); });
(void)({ const Value t166921 = P14_73933; ({ const Value t166922[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166923[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73934, undefined, t166923, uint32_t(1)); })}; invoke(t166921, NM(82), SITE(111301), t166922, uint32_t(5)); }); });
(void)({ const Value t166924 = P14_73933; ({ const Value t166925[] = {({ Value t166926 = listed({TX(8361), TX(8362)}); element(t166926, double(i32(num(get(i_73931, NM(106), SITE(111302)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t166927[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73934, undefined, t166927, uint32_t(1)); })}; invoke(t166924, NM(37), SITE(111303), t166925, uint32_t(5)); }); });
(void)({ const Value t166928[] = {K_73930, P14_73933, ({ Value t166929 = listed({TX(8361), TX(8362)}); element(t166929, double(i32(num(get(i_73931, NM(106), SITE(111304)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2233, NM(896), SITE(111305)), Value((less(get(get(K_73930, NM(171), SITE(111306)), NM(203), SITE(111307)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2241, undefined, t166928, uint32_t(8)); });
if (less(get(get(K_73930, NM(171), SITE(111308)), NM(203), SITE(111309)), Value(0.01), 1)) {
(void)({ const Value t166930[] = {K_73930, ({ const Value t166931 = P14_73933; ({ const Value t166932[] = {Value(0.0)}; invoke(t166931, NM(83), SITE(111310), t166932, uint32_t(1)); }); }), ({ const Value t166933 = P14_73933; ({ const Value t166934[] = {Value(9.0)}; invoke(t166933, NM(241), SITE(111311), t166934, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73933, NM(235), SITE(111312))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73930, NM(171), SITE(111313)), NM(203), SITE(111314)))))}; call(G.glow2_2239, undefined, t166930, uint32_t(6)); });
}
{ double e_73950 = 0.0;
for (; (e_73950 < 4.0); (e_73950 = (e_73950 + 1.0))) {
(void)({ const Value t166936 = K_73930; ({ const Value t166937[] = {Value(({ double t166938 = (num(get(i_73931, NM(77), SITE(111315))) - 20.0); (t166938 + (e_73950 * 2.2)); })), Value((num(get(i_73931, NM(108), SITE(111316))) - 2.0)), ({ Obj* t166939 = object(5); copyInto(t166939, ({ const Value t166940 = K_73930; ({ const Value t166941[] = {({ Value t166942 = get(i_73931, NM(106), SITE(111317)); add(t166942, Value(e_73950)); })}; invoke(t166940, NM(353), SITE(111318), t166941, uint32_t(1)); }); })); t166939->put(NM(135), Value((truthy(double(i32(e_73950) & i32(1.0))) ? 0.7 : 1.0))); t166939->put(NM(113), ((e_73950 == 2.0) ? TX(959) : TX(61))); t166939->put(NM(114), Value(1.0)); t166939->put(NM(57), ((e_73950 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t166939}; })}; invoke(t166936, NM(125), SITE(111319), t166937, uint32_t(3)); }); });
} }
for (Walk t166943(listed({Value(22.0), Value(28.0)})); t166943.next();) { Value x_73951 = t166943.now();
(void)({ double t166946 = (9.0 + (3.0 * num(({ const Value t166944[] = {x_73951}; call(r_73935, undefined, t166944, uint32_t(1)); })))); double t166947 = double(i32(num(add(get(i_73931, NM(106), SITE(111320)), x_73951))) & i32(1023.0)); f2910(K_73930, P14_73933, x_73951, Value(t166946), Value(t166947), ({ const Value t166945[] = {G.LEAF2_2536}; call(mat5_73934, undefined, t166945, uint32_t(1)); }), undefined); });
}
return undefined;
}
// castnet 85636
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74104 = c[0]; Value q2_74105 = c[1]; Value T4_74106 = c[2]; 
Value f3_74107 = get(T4_74106, NM(161), SITE(111577)); double t_74108 = Jmod(num(({ double t167420 = (num(get(K_74104, NM(123), SITE(111578))) * 0.16); add(Value(t167420), ({ const Value t167418 = T4_74106; ({ const Value t167419[] = {Value(1.0)}; invoke(t167418, NM(126), SITE(111579), t167419, uint32_t(1)); }); })); })), 1.0); Value P14_74109 = ({ const Value t167421[] = {K_74104, T4_74106}; call(G.S0_2582, undefined, t167421, uint32_t(2)); }); double d_74110 = (less(({ const Value t167422 = T4_74106; ({ const Value t167423[] = {Value(2.0)}; invoke(t167422, NM(126), SITE(111580), t167423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74112 = (less(get(q2_74105, NM(108), SITE(111581)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74113 = less(({ const Value t167424 = get(K_74104, NM(78), SITE(111582)); ({ const Value t167425[] = {add(get(q2_74105, NM(77), SITE(111583)), Value((5.0 * d_74110))), Value(far7_74112)}; invoke(t167424, NM(53), SITE(111584), t167425, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167426 = K_74104; ({ const Value t167427[] = {get(q2_74105, NM(77), SITE(111585)), get(q2_74105, NM(108), SITE(111586)), ({ Obj* t167428 = object(4); copyInto(t167428, ({ const Value t167429 = K_74104; ({ const Value t167430[] = {get(q2_74105, NM(110), SITE(111587))}; invoke(t167429, NM(353), SITE(111588), t167430, uint32_t(1)); }); })); t167428->put(NM(113), ((t_74108 < 0.2) ? TX(625) : ((t_74108 < 0.34) ? TX(959) : TX(61)))); t167428->put(NM(114), Value(d_74110)); t167428->put(NM(143), Value(1.0)); Value{t167428}; })}; invoke(t167426, NM(125), SITE(111589), t167427, uint32_t(3)); }); });
Value u_74114 = ({ const Value t167431[] = {Value(t_74108), Value(0.14), Value(0.34)}; call(G.ease_223, undefined, t167431, uint32_t(3)); });
if (((wet7_74113 && (t_74108 > 0.14)) && (t_74108 < 0.5))) {
{
Value zz_74116 = ({ const Value t167432[] = {get(q2_74105, NM(108), SITE(111590)), Value(far7_74112), u_74114}; call(G.mix3_221, undefined, t167432, uint32_t(3)); }); Value Q2_74117 = ({ const Value t167433[] = {K_74104, ({ const Value t167434 = K_74104; ({ const Value t167435[] = {get(q2_74105, NM(77), SITE(111591)), zz_74116}; invoke(t167434, NM(296), SITE(111592), t167435, uint32_t(2)); }); }), ({ const Value t167436[] = {get(T4_74106, NM(8), SITE(111593)), ({ const Value t167437 = K_74104; ({ const Value t167438[] = {Value(0.0), Value(far7_74112)}; invoke(t167437, NM(297), SITE(111594), t167438, uint32_t(2)); }); }), u_74114}; call(G.mix3_221, undefined, t167436, uint32_t(3)); }), Value(({ Value t167439 = get(K_74104, NM(181), SITE(111595)); (num(t167439) / num(add(zz_74116, get(K_74104, NM(285), SITE(111596))))); })), get(T4_74106, NM(239), SITE(111597))}; call(G.pen5_2238, undefined, t167433, uint32_t(5)); }); double r_74118 = (0.3 + (1.7 * num(u_74114))); double h4_74119 = (({ double t167440 = (1.6 * (1.0 - num(u_74114))); (t167440 + (2.4 * std::sin((M_PI * num(u_74114))))); }) + 0.1); double g_74120 = (1.0 - num(({ const Value t167441[] = {Value(t_74108), Value(0.4), Value(0.5)}; call(G.ease_223, undefined, t167441, uint32_t(3)); }))); double cx_74121 = (1.0 + (4.0 * num(u_74114))); Value l_74122 = ({ const Value t167442 = global(NM(154), SITE(111598)); ({ const Value t167443[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12081, "", 2, {Value(cx_74121), Value(r_74118), Value(h4_74119), Value(d_74110)}, 2))}; invoke(t167442, NM(100), SITE(111599), t167443, uint32_t(2)); }); });
(void)({ const Value t167444 = Q2_74117; ({ const Value t167445[] = {({ Arr* t167446 = array(2); t167446->push(l_74122); spread(t167446, ({ const Value t167447 = global(NM(154), SITE(111600)); ({ const Value t167448[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12082, "", 2, {Value(cx_74121), Value(h4_74119), Value(r_74118), Value(d_74110)}, 2))}; invoke(t167447, NM(100), SITE(111601), t167448, uint32_t(2)); }); })); Value{t167446}; }), ({ const Value t167449 = K_74104; ({ const Value t167450[] = {({ const Value t167451 = K_74104; ({ const Value t167452[] = {({ const Value t167453 = get(K_74104, NM(171), SITE(111602)); ({ const Value t167454[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167453, NM(267), SITE(111603), t167454, uint32_t(1)); }); }), get(get(K_74104, NM(171), SITE(111604)), NM(78), SITE(111605)), Value((0.2 * num(get(get(K_74104, NM(171), SITE(111606)), NM(203), SITE(111607)))))}; invoke(t167451, NM(234), SITE(111608), t167452, uint32_t(3)); }); }), Value((0.8 * g_74120))}; invoke(t167449, NM(233), SITE(111609), t167450, uint32_t(2)); }); }), Value(0.9)}; invoke(t167444, NM(246), SITE(111610), t167445, uint32_t(3)); }); });
}
}
(void)({ const Value t167455 = P14_74109; ({ const Value t167456[] = {listed({listed({Value(f12080((-1.3), d_74110)), Value(0.0)}), listed({Value(f12080((-1.38), d_74110)), Value(0.42)}), listed({Value(f12080((-0.9), d_74110)), Value(0.42)}), listed({Value(f12080((-0.98), d_74110)), Value(0.0)})}), ({ const Value t167457[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74107, undefined, t167457, uint32_t(1)); })}; invoke(t167455, NM(245), SITE(111611), t167456, uint32_t(2)); }); });
return undefined;
}
// keys2 86214
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value X_74404 = c[0]; Value z_74405 = c[1]; Value base10_74406 = c[2]; Value k_74407 = c[3]; Value sd_74408 = c[4]; Value w_74409 = c[5]; Value land_74410 = c[6]; 
Value d_74411 = ({ const Value t168204 = land_74410; ({ const Value t168205[] = {X_74404, z_74405}; invoke(t168204, NM(306), SITE(112032), t168205, uint32_t(2)); }); }); Value n3_74412 = ({ const Value t168206[] = {sd_74408, k_74407, X_74404, Value(((num(z_74405) * 0.42) + 230.0)), Value(((num(z_74405) * 0.15) + 70.0)), Value(((num(z_74405) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168206, uint32_t(6)); });
(void)({ const Value t168207 = land_74410; ({ const Value t168208[] = {X_74404, Value(1000000000.0), Value(0.0)}; invoke(t168207, NM(342), SITE(112033), t168208, uint32_t(3)); }); });
Value end_74413 = ({ const Value t168209[] = {land_74410, X_74404, Value((50.0 + (60.0 * num(({ const Value t168210[] = {({ const Value t168211[] = {sd_74408, Value(1620.0), Value((num(X_74404) / 620.0))}; call(G.noise_225, undefined, t168211, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_223, undefined, t168210, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2553, undefined, t168209, uint32_t(4)); });
if (less(z_74405, end_74413, 0)) {
{
Value h4_74414 = ({ Value t168214 = ({ const Value t168212[] = {Value((num(base10_74406) - 0.5)), Value(Jmax(1.1, (num(base10_74406) - 3.4))), ({ const Value t168213[] = {z_74405, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t168213, uint32_t(3)); })}; call(G.mix3_221, undefined, t168212, uint32_t(3)); }); add(t168214, Value((0.15 * num(n3_74412)))); });
return (less(d_74411, Value(0.0), 1) ? Value(Jmin(num(h4_74414), (num(base10_74406) - num(d_74411)))) : h4_74414);
}
}
return Value(((less(z_74405, Value(200.0), 1) && less(({ const Value t168215[] = {sd_74408, k_74407, X_74404, z_74405, Value(0.34)}; call(G.key_2621, undefined, t168215, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// palms 86237
Value w12149(const Call& c) { (void)c;     Value r_74430 = c[0]; 
return (less(r_74430, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74430, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74430, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74430, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8396), Value(0.9), Value(1.8)})))));
}
// underAt 87472
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value w_74595 = c[0]; Value s2_74596 = c[1]; 
Value t_74597 = get(({ const Value t168440[] = {w_74595, s2_74596}; call(G.chapter_2661, undefined, t168440, uint32_t(2)); }), NM(1290), SITE(112252));
return (truthy(({ const Value t168442 = ({ const Value t168441 = t_74597; !truthy(t168441) ? t168441 : Value(less(s2_74596, get(t_74597, NM(77), SITE(112253)), 3)); }); !truthy(t168442) ? t168442 : Value(less(s2_74596, get(t_74597, NM(75), SITE(112254)), 2)); })) ? t_74597 : null);
}
// dpr 87691
Value w12261(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168706[] = {({ const Value t168707 = get(global(NM(1111), SITE(112422)), NM(1112), SITE(112423)); truthy(t168707) ? t168707 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_220, undefined, t168706, uint32_t(3)); });
}
// tea 88476
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75257 = c[0]; 
(void)({ const Value t169782 = get(E2_75257, NM(633), SITE(112874)); ({ const Value t169783[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169784 = E2_75257; ({ const Value t169785[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169784, NM(173), SITE(112875), t169785, uint32_t(1)); }); }), Value(true)}; invoke(t169782, NM(82), SITE(112876), t169783, uint32_t(6)); }); });
for (Walk t169786(listed({Value((-0.8)), Value(0.75)})); t169786.next();) { Value x_75258 = t169786.now();
(void)({ const Value t169787 = get(E2_75257, NM(633), SITE(112877)); ({ const Value t169788[] = {listed({listed({listed({x_75258, Value(0.0)}), listed({x_75258, Value(0.7)})})}), ({ const Value t169789 = E2_75257; ({ const Value t169790[] = {G.POST_2720}; invoke(t169789, NM(173), SITE(112878), t169790, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75257, NM(235), SITE(112879))))))}; invoke(t169787, NM(246), SITE(112880), t169788, uint32_t(3)); }); });
}
if (less(get(E2_75257, NM(923), SITE(112881)), Value(0.25), 1)) {
for (Walk t169791(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169791.next();) { const Value t169792 = listOf(t169791.now()); Value k_75259 = element(t169792, 0.0); Value x_75260 = element(t169792, 1.0); Value d_75261 = element(t169792, 2.0); Value p_75262 = element(t169792, 3.0);
{
(void)({ const Value t169793 = get(E2_75257, NM(633), SITE(112882)); ({ const Value t169794[] = {Value((num(x_75260) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169795 = E2_75257; ({ const Value t169796[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169795, NM(173), SITE(112883), t169796, uint32_t(1)); }); }), Value(true)}; invoke(t169793, NM(82), SITE(112884), t169794, uint32_t(6)); }); });
(void)({ const Value t169797 = E2_75257; ({ const Value t169798[] = {k_75259, x_75260, ({ Obj* t169799 = object(4); t169799->put(NM(113), p_75262); t169799->put(NM(114), d_75261); t169799->put(NM(145), Value(0.0)); copyInto(t169799, (equal(k_75259, Value(1.0)) ? made(SHAPE(1843), {TX(7830)}) : Value(0.0))); Value{t169799}; })}; invoke(t169797, NM(909), SITE(112885), t169798, uint32_t(3)); }); });
}
}
}
return undefined;
}
// shed 88677
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75359 = c[0]; 
(void)({ const Value t170055 = E2_75359; ({ const Value t170056[] = {TX(4456), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75359, NM(110), SITE(113083)))), 3.0))}; invoke(t170055, NM(448), SITE(113084), t170056, uint32_t(6)); }); });
if (less(get(E2_75359, NM(923), SITE(113085)), Value(0.3), 1)) {
{
(void)({ const Value t170057 = get(E2_75359, NM(633), SITE(113086)); ({ const Value t170058[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170059 = E2_75359; ({ const Value t170060[] = {G.POST_2720}; invoke(t170059, NM(173), SITE(113087), t170060, uint32_t(1)); }); }), Value(true)}; invoke(t170057, NM(82), SITE(113088), t170058, uint32_t(6)); }); });
(void)({ const Value t170061 = E2_75359; ({ const Value t170062[] = {Value(1.0), Value(2.7), made(SHAPE(1861), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170061, NM(909), SITE(113089), t170062, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88863
Value w12394(const Call& c) { (void)c;   const Value s2_75397 = c.fn->held_()[0];  Value i_75398 = c[0]; 
return ({ const Value t170160[] = {({ const Value t170161 = s2_75397; ({ const Value t170162[] = {i_75398, add(i_75398, Value(2.0))}; invoke(t170161, NM(211), SITE(113153), t170162, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113152)), undefined, t170160, uint32_t(2)); });
}
// stroll 93371
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_76531 = c[0]; Value q2_76532 = c[1]; Value T4_76533 = c[2]; 
const Value t173034 = q2_76532; needObject(t173034); Value r_76534 = get(t173034, NM(126), SITE(114844)); double v_76535 = 0.95; double half5_76536 = (14.0 + (12.0 * num(({ const Value t173035[] = {Value(2.0)}; call(r_76534, undefined, t173035, uint32_t(1)); })))); const Value t173039 = listOf(({ const Value t173036[] = {({ Value t173038 = get(K_76531, NM(123), SITE(114845)); add(t173038, Value((300.0 * num(({ const Value t173037[] = {Value(1.0)}; call(r_76534, undefined, t173037, uint32_t(1)); }))))); }), Value(v_76535), Value(half5_76536)}; call(G.turn2_2900, undefined, t173036, uint32_t(3)); })); Value u_76537 = element(t173039, 0.0); Value dir_76538 = element(t173039, 1.0); double id_76539 = ((num(get(q2_76532, NM(110), SITE(114846))) * 7.0) + 5.0); Value kind3_76540 = ({ Value t173042 = G.STROLL_2905; element(t173042, std::floor(({ Value t173041 = ({ const Value t173040[] = {Value(3.0)}; call(r_76534, undefined, t173040, uint32_t(1)); }); (num(t173041) * num(lengthOf(G.STROLL_2905, SITE(114847)))); }))); }); double k_76541 = (less(({ const Value t173043[] = {Value(4.0)}; call(r_76534, undefined, t173043, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_76542 = add(get(q2_76532, NM(77), SITE(114848)), u_76537); Value D9_76543 = add(X_76542, Value((num(dir_76538) * (1.15 + (0.25 * std::sin(((num(get(K_76531, NM(123), SITE(114849))) * 0.5) + id_76539))))))); double eat_76544 = (num(({ const Value t173044[] = {Value(std::sin(((num(get(K_76531, NM(123), SITE(114850))) * 0.31) + id_76539))), Value(0.55), Value(0.8)}; call(G.ease_223, undefined, t173044, uint32_t(3)); })) * 0.8); Value P14_76545 = ({ const Value t173045 = element(G.PACE_1141, kind3_76540); truthy(t173045) ? t173045 : Value((num(get(element(G.BEASTS_950, kind3_76540), NM(428), SITE(114851))) * 0.85)); }); double m3_76546 = ({ Value t173047 = get(K_76531, NM(181), SITE(114852)); (num(t173047) / num(({ Value t173046 = get(q2_76532, NM(108), SITE(114853)); add(t173046, get(K_76531, NM(285), SITE(114854))); }))); });
(void)({ const Value t173048[] = {K_76531, X_76542, get(q2_76532, NM(108), SITE(114855)), made(SHAPE(1892), {dir_76538, Value(id_76539), ({ const double t173049 = k_76541; truthy(t173049) ? Value(t173049) : ({ 0.0; undefined; }); }), Value(({ double t173051 = (((num(get(K_76531, NM(123), SITE(114856))) * v_76535) / 0.72) * M_PI); (t173051 / ({ const double t173050 = k_76541; truthy(t173050) ? t173050 : 1.0; })); }))})}; call(G.who_2907, undefined, t173048, uint32_t(4)); });
if (less(({ const Value t173052[] = {Value(5.0)}; call(r_76534, undefined, t173052, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t173053[] = {K_76531, Value((num(X_76542) - (num(dir_76538) * 1.1))), add(get(q2_76532, NM(108), SITE(114857)), Value(0.3)), made(SHAPE(1893), {dir_76538, Value((id_76539 + 1.0)), Value(((((num(get(K_76531, NM(123), SITE(114858))) * v_76535) / 0.72) * M_PI) + 1.0))})}; call(G.who_2907, undefined, t173053, uint32_t(4)); });
}
(void)({ double t173055 = (num(get(q2_76532, NM(108), SITE(114859))) - 0.1); f3323(K_76531, D9_76543, t173055, kind3_76540, id_76539, made(SHAPE(1894), {dir_76538, Value(({ double t173054 = ((num(get(K_76531, NM(123), SITE(114860))) * v_76535) / num(P14_76545)); (t173054 * G.TAU52_2885); })), Value(eat_76544)})); });
const Value t173056 = K_76531; needObject(t173056); Value c2_76548 = get(t173056, NM(128), SITE(114861)); Value a2_76549 = listed({({ Value t173059 = ({ const Value t173057 = K_76531; ({ const Value t173058[] = {X_76542, get(q2_76532, NM(108), SITE(114862))}; invoke(t173057, NM(296), SITE(114863), t173058, uint32_t(2)); }); }); add(t173059, Value(((num(dir_76538) * 0.14) * m3_76546))); }), Value(({ Value t173061 = f12638(X_76542, K_76531, q2_76532); (num(t173061) - ((0.86 * m3_76546) * ({ const double t173060 = k_76541; truthy(t173060) ? t173060 : 1.0; }))); }))}); Value b_76550 = listed({({ Value t173064 = ({ const Value t173062 = K_76531; ({ const Value t173063[] = {D9_76543, get(q2_76532, NM(108), SITE(114864))}; invoke(t173062, NM(296), SITE(114865), t173063, uint32_t(2)); }); }); add(t173064, Value(((num(dir_76538) * 0.12) * m3_76546))); }), Value(({ Value t173065 = f12638(D9_76543, K_76531, q2_76532); (num(t173065) - ((num(get(element(G.BEASTS_950, kind3_76540), NM(428), SITE(114866))) * 0.8) * m3_76546)); }))});
(void)({ const Value t173066 = c2_76548; invoke(t173066, NM(159), SITE(114867), nullptr, uint32_t(0)); });
(void)({ const Value t173067 = c2_76548; ({ Arr* t173068 = array(1); spread(t173068, a2_76549); const Value t173068r = invoke(t173067, NM(166), SITE(114868), t173068->a, uint32_t(t173068->n)); keep(t173068); t173068r; }); });
(void)({ const Value t173069 = c2_76548; ({ Arr* t173070 = array(3); t173070->push(Value((num(({ Value t173071 = element(a2_76549, 0.0); add(t173071, element(b_76550, 0.0)); })) / 2.0))); t173070->push(Value((({ Value t173072 = element(a2_76549, 1.0); Jmax(num(t173072), num(element(b_76550, 1.0))); }) + (0.08 * m3_76546)))); spread(t173070, b_76550); const Value t173070r = invoke(t173069, NM(212), SITE(114869), t173070->a, uint32_t(t173070->n)); keep(t173070); t173070r; }); });
(void)({ const Value t173079 = ({ const Value t173073 = K_76531; ({ const Value t173074[] = {({ const Value t173075 = K_76531; ({ const Value t173076[] = {({ const Value t173077 = get(K_76531, NM(171), SITE(114870)); ({ const Value t173078[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t173077, NM(267), SITE(114871), t173078, uint32_t(1)); }); }), get(get(K_76531, NM(171), SITE(114872)), NM(78), SITE(114873)), Value(0.2)}; invoke(t173075, NM(234), SITE(114874), t173076, uint32_t(3)); }); })}; invoke(t173073, NM(233), SITE(114875), t173074, uint32_t(1)); }); }); set(c2_76548, NM(158), t173079, SITE(114876)); t173079; });
(void)({ const double t173080 = Jmax(0.9, (0.02 * m3_76546)); set(c2_76548, NM(162), Value(t173080), SITE(114877)); t173080; });
(void)({ const Value t173081 = c2_76548; invoke(t173081, NM(163), SITE(114878), nullptr, uint32_t(0)); });
(void)({ T4_76533; undefined; });
return undefined;
}
// higan 94275
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77084 = c[0]; 
Value m3_77085 = Value(array());
{ double i_77086 = 0.0;
for (; (i_77086 < 5.0); (i_77086 = (i_77086 + 1.0))) {
{
double x_77087 = ((((i_77086 / 4.0) * 2.0) - 1.0) * 0.4); double y_77088 = (0.8 + (0.16 * num(({ const Value t174088[] = {s2_77084, Value(i_77086)}; call(G.hash_224, undefined, t174088, uint32_t(2)); }))));
(void)({ const Value t174089 = m3_77085; ({ const Value t174090[] = {({ const Value t174091[] = {Value((x_77087 * 0.8)), Value(0.0), Value(x_77087), Value(y_77088), Value(0.012), Value(0.01)}; call(G.stick3_2249, undefined, t174091, uint32_t(6)); })}; invoke(t174089, NM(2), SITE(115408), t174090, uint32_t(1)); }); });
{ double e_77089 = 0.0;
for (; (e_77089 < 5.0); (e_77089 = (e_77089 + 1.0))) {
{
double a2_77090 = ((-1.2) + ((2.4 * e_77089) / 4.0));
(void)({ const Value t174093 = m3_77085; ({ const Value t174094[] = {({ const Value t174095[] = {Value(x_77087), Value(y_77088), Value((x_77087 + (std::sin(a2_77090) * 0.16))), Value((y_77088 + (std::cos(a2_77090) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2249, undefined, t174095, uint32_t(6)); })}; invoke(t174093, NM(2), SITE(115409), t174094, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174096[] = {m3_77085}; call(G.many3_2248, undefined, t174096, uint32_t(1)); });
}
// way 94795
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value time_77195 = c[0]; Value v_77196 = c[1]; Value len2_77197 = c[2]; Value t174348 = c[3]; if (t174348.undef()) t174348 = Value(0.0); Value off3_77198 = t174348; Value t174349 = c[4]; if (t174349.undef()) t174349 = Value(6.0); Value r_77199 = t174349; 
double u_77200 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77195) * num(v_77196))), off3_77198)), num(len2_77197))), len2_77197)), num(len2_77197));
return listed({Value((u_77200 - (num(len2_77197) / 2.0))), ({ const Value t174350[] = {Value(u_77200), Value(0.0), len2_77197, r_77199}; call(G.fadeAt_3012, undefined, t174350, uint32_t(4)); })});
}
// pencil 95282
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value l_77345 = restArgs(c, 0); 
return ({ Arr* t174538 = array(3); t174538->push(TX(4630)); t174538->push(G.pencil__6484); spread(t174538, l_77345); const Value t174538r = call(G.whole_3020, undefined, t174538->a, uint32_t(t174538->n)); keep(t174538); t174538r; });
}
// drivingrange 97176
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value K_77725 = c[0]; Value i_77726 = c[1]; Value T4_77727 = c[2]; 
Value P14_77728 = ({ const Value t175303[] = {K_77725, T4_77727}; call(G.at6_3069, undefined, t175303, uint32_t(2)); }); Value q2_77729 = get(T4_77727, NM(240), SITE(116012)); Value l_77730 = Value(array()); Value net4_77731 = Value(array());
{ double e_77732 = (-5.0);
for (; (e_77732 <= 5.0); (e_77732 = (e_77732 + 1.0))) {
(void)({ const Value t175305 = l_77730; ({ const Value t175306[] = {listed({listed({Value((e_77732 * 13.0)), Value(0.0)}), listed({Value((e_77732 * 13.0)), Value((28.0 - (({ double t175307 = (0.3 * e_77732); (t175307 * e_77732); }) * 0.4)))})})}; invoke(t175305, NM(2), SITE(116013), t175306, uint32_t(1)); }); });
} }
{ double y_77733 = 4.0;
for (; (y_77733 < 28.0); (void)(y_77733 = (y_77733 + 4.0))) {
(void)({ const Value t175309 = net4_77731; ({ const Value t175310[] = {listed({listed({Value((-65.0)), Value(y_77733)}), listed({Value(65.0), Value(y_77733)})})}; invoke(t175309, NM(2), SITE(116014), t175310, uint32_t(1)); }); });
} }
{ double e_77734 = (-20.0);
for (; (e_77734 <= 20.0); (e_77734 = (e_77734 + 1.0))) {
(void)({ const Value t175312 = net4_77731; ({ const Value t175313[] = {listed({listed({Value((e_77734 * 3.25)), Value(0.0)}), listed({Value((e_77734 * 3.25)), Value(27.4)})})}; invoke(t175312, NM(2), SITE(116015), t175313, uint32_t(1)); }); });
} }
(void)({ const Value t175314 = P14_77728; ({ const Value t175315[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t175316 = K_77725; ({ const Value t175317[] = {({ const Value t175318 = K_77725; ({ const Value t175319[] = {get(i_77726, NM(108), SITE(116016)), ({ const Value t175320 = get(K_77725, NM(171), SITE(116017)); ({ const Value t175321[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t175320, NM(267), SITE(116018), t175321, uint32_t(1)); }); })}; invoke(t175318, NM(284), SITE(116019), t175319, uint32_t(2)); }); }), Value(0.28)}; invoke(t175316, NM(233), SITE(116020), t175317, uint32_t(2)); }); }), Value(false)}; invoke(t175314, NM(82), SITE(116021), t175315, uint32_t(6)); }); });
(void)({ const Value t175322 = P14_77728; ({ const Value t175323[] = {net4_77731, ({ const Value t175324 = K_77725; ({ const Value t175325[] = {({ const Value t175326 = K_77725; ({ const Value t175327[] = {get(i_77726, NM(108), SITE(116022)), ({ const Value t175328 = get(K_77725, NM(171), SITE(116023)); ({ const Value t175329[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t175328, NM(267), SITE(116024), t175329, uint32_t(1)); }); })}; invoke(t175326, NM(284), SITE(116025), t175327, uint32_t(2)); }); }), Value(0.35)}; invoke(t175324, NM(233), SITE(116026), t175325, uint32_t(2)); }); }), Value(0.6)}; invoke(t175322, NM(246), SITE(116027), t175323, uint32_t(3)); }); });
(void)({ const Value t175330 = P14_77728; ({ const Value t175331[] = {l_77730, ({ const Value t175332[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_77729, undefined, t175332, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_77728, NM(235), SITE(116028))))))}; invoke(t175330, NM(246), SITE(116029), t175331, uint32_t(3)); }); });
(void)({ const Value t175333 = P14_77728; ({ const Value t175334[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t175335[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_77729, undefined, t175335, uint32_t(1)); })}; invoke(t175333, NM(82), SITE(116030), t175334, uint32_t(5)); }); });
(void)({ const Value t175336 = P14_77728; ({ const Value t175337[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t175338[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_77729, undefined, t175338, uint32_t(1)); }), Value(false)}; invoke(t175336, NM(82), SITE(116031), t175337, uint32_t(6)); }); });
(void)({ const Value t175339 = P14_77728; ({ const Value t175340[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t175341[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77729, undefined, t175341, uint32_t(1)); }), Value(false)}; invoke(t175339, NM(82), SITE(116032), t175340, uint32_t(6)); }); });
(void)({ const Value t175342 = P14_77728; ({ const Value t175343[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t175344[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_77729, undefined, t175344, uint32_t(1)); }), Value(false)}; invoke(t175342, NM(82), SITE(116033), t175343, uint32_t(6)); }); });
(void)({ const Value t175345 = P14_77728; ({ const Value t175346[] = {TX(8579), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t175347[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_77729, undefined, t175347, uint32_t(1)); })}; invoke(t175345, NM(37), SITE(116034), t175346, uint32_t(5)); }); });
if (((less(({ const Value t175348[] = {K_77725}; call(G.eve3_2962, undefined, t175348, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t175349[] = {K_77725}; call(G.hourOf_2951, undefined, t175349, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t175350[] = {K_77725}; call(G.hourOf_2951, undefined, t175350, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t175351(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t175351.next();) { Value a2_77735 = t175351.now();
(void)({ const Value t175352 = T4_77727; ({ const Value t175353[] = {({ const Value t175354 = P14_77728; ({ const Value t175355[] = {a2_77735}; invoke(t175354, NM(83), SITE(116035), t175355, uint32_t(1)); }); }), ({ const Value t175356 = P14_77728; ({ const Value t175357[] = {Value(9.0)}; invoke(t175356, NM(241), SITE(116036), t175357, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t175352, NM(204), SITE(116037), t175353, uint32_t(4)); }); });
}
}
return undefined;
}
// sawmill 97318
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77838 = c[0]; Value i_77839 = c[1]; Value T4_77840 = c[2]; 
Value P14_77841 = ({ const Value t175620[] = {K_77838, T4_77840}; call(G.at6_3069, undefined, t175620, uint32_t(2)); }); Value f3_77842 = ({ const Value t175621[] = {K_77838}; call(G.near6_2235, undefined, t175621, uint32_t(1)); }); Value s2_77843 = get(i_77839, NM(106), SITE(116176));
(void)({ const Value t175622 = P14_77841; ({ const Value t175623[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175624[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77842, undefined, t175624, uint32_t(1)); })}; invoke(t175622, NM(82), SITE(116177), t175623, uint32_t(5)); }); });
(void)({ const Value t175625 = P14_77841; ({ const Value t175626[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175627[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77842, undefined, t175627, uint32_t(1)); })}; invoke(t175625, NM(82), SITE(116178), t175626, uint32_t(5)); }); });
(void)({ const Value t175628 = P14_77841; ({ const Value t175629[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175630[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77842, undefined, t175630, uint32_t(1)); })}; invoke(t175628, NM(245), SITE(116179), t175629, uint32_t(2)); }); });
{ double j_77844 = 0.0;
for (; (j_77844 < 3.0); (j_77844 = (j_77844 + 1.0))) {
{
double a2_77845 = ((-26.0) + (j_77844 * 5.2));
{ double y_77846 = 0.0;
for (; (y_77846 < 4.0); (y_77846 = (y_77846 + 1.0))) {
{ double e_77847 = 0.0;
for (; ({ double t175634 = e_77847; (t175634 < (5.0 - y_77846)); }); (e_77847 = (e_77847 + 1.0))) {
(void)({ const Value t175635 = P14_77841; ({ const Value t175636[] = {Value(({ double t175637 = (a2_77845 + (e_77847 * 0.92)); (t175637 + (y_77846 * 0.46)); })), Value((0.46 + (y_77846 * 0.8))), Value(0.45), ({ const Value t175638[] = {({ const Value t175639 = K_77838; ({ const Value t175640[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175641[] = {s2_77843, Value(j_77844), Value(({ double t175642 = (y_77846 * 5.0); (t175642 + e_77847); }))}; call(G.hash_224, undefined, t175641, uint32_t(3)); })}; invoke(t175639, NM(234), SITE(116180), t175640, uint32_t(3)); }); })}; call(f3_77842, undefined, t175638, uint32_t(1)); })}; invoke(t175635, NM(231), SITE(116181), t175636, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77848 = 0.0;
for (; (e_77848 < 4.0); (e_77848 = (e_77848 + 1.0))) {
{
double a2_77849 = (14.5 + (e_77848 * 3.4));
(void)({ const Value t175644 = P14_77841; ({ const Value t175645[] = {Value(a2_77849), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175646 = T4_77840; ({ const Value t175647[] = {Value(e_77848)}; invoke(t175646, NM(126), SITE(116182), t175647, uint32_t(1)); }); })), ({ const Value t175648[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77842, undefined, t175648, uint32_t(1)); })}; invoke(t175644, NM(82), SITE(116183), t175645, uint32_t(5)); }); });
(void)({ const Value t175649 = P14_77841; ({ const Value t175650[] = {({ const Value t175651 = global(NM(154), SITE(116184)); ({ const Value t175652[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12875, "", 2, {Value(a2_77849)}, 2))}; invoke(t175651, NM(100), SITE(116185), t175652, uint32_t(2)); }); }), ({ const Value t175653[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77842, undefined, t175653, uint32_t(1)); }), Value(0.8)}; invoke(t175649, NM(246), SITE(116186), t175650, uint32_t(3)); }); });
}
} }
(void)({ const Value t175654[] = {K_77838, add(get(i_77839, NM(77), SITE(116187)), Value(4.0)), Value((num(get(i_77839, NM(108), SITE(116188))) - 3.0)), TX(2346), Value(1.0), s2_77843}; call(G.park3_3072, undefined, t175654, uint32_t(6)); });
(void)({ const Value t175655[] = {K_77838, P14_77841, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77843}; call(G.steam_3011, undefined, t175655, uint32_t(8)); });
return undefined;
}
// g 97816
double f12919(double x_78206) { 
return (((66.0 * std::exp((-Jpow(((x_78206 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78206 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// add7 98112
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value o_78339 = c[0]; 
for (Keys t177100(o_78339); t177100.next();) { Value k_78340 = t177100.now();
(void)({ const Value t177102 = G.BEASTS_950; const Value t177103 = k_78340; Value t177101 = element(t177102, t177103); if (!truthy(t177101)) { t177101 = ({ const Value t177104[] = {element(o_78339, k_78340)}; call(G.P28_3105, undefined, t177104, uint32_t(1)); }); put(t177102, t177103, t177101); } t177101; });
}
return undefined;
}
// onFloor 98126
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K_78341 = c[0]; Value X_78342 = c[1]; Value z_78343 = c[2]; Value o_78344 = c[3]; 
Value x_78345 = ({ const Value t177105 = K_78341; ({ const Value t177106[] = {X_78342, z_78343}; invoke(t177105, NM(296), SITE(116935), t177106, uint32_t(2)); }); }); double m3_78346 = ({ Value t177107 = get(K_78341, NM(181), SITE(116936)); (num(t177107) / num(add(z_78343, get(K_78341, NM(285), SITE(116937))))); }); Value y_78347 = ({ const Value t177108 = K_78341; ({ const Value t177109[] = {(less(z_78343, Value(52.0), 0) ? ({ const Value t177110 = get(K_78341, NM(119), SITE(116938)); ({ const Value t177111[] = {X_78342}; invoke(t177110, NM(40), SITE(116939), t177111, uint32_t(1)); }); }) : ({ const Value t177112 = get(K_78341, NM(78), SITE(116940)); ({ const Value t177113[] = {X_78342, z_78343}; invoke(t177112, NM(53), SITE(116941), t177113, uint32_t(2)); }); })), z_78343}; invoke(t177108, NM(297), SITE(116942), t177109, uint32_t(2)); }); }); Value f3_78348 = ({ const Value t177114[] = {K_78341}; call(G.near6_2235, undefined, t177114, uint32_t(1)); });
if ((less(x_78345, Value((num(get(get(K_78341, NM(82), SITE(116943)), NM(7), SITE(116944))) - 30.0)), 0) || less(x_78345, add(get(K_78341, NM(300), SITE(116945)), Value(30.0)), 1))) {
return undefined;
}
const Value t177115 = K_78341; needObject(t177115); Value c2_78350 = get(t177115, NM(128), SITE(116946));
(void)({ const Value t177116 = c2_78350; invoke(t177116, NM(31), SITE(116947), nullptr, uint32_t(0)); });
(void)f523(c2_78350, x_78345, y_78347, Value(m3_78346), ({ Obj* t177117 = object(4); copyInto(t177117, o_78344); t177117->put(NM(123), get(K_78341, NM(123), SITE(116948))); t177117->put(NM(291), Value(function(w12941, "tint", 1, {f3_78348}, 2))); t177117->put(NM(48), ({ const Value t177118 = K_78341; ({ const Value t177119[] = {get(K_78341, NM(48), SITE(116949)), Value(0.7)}; invoke(t177118, NM(233), SITE(116950), t177119, uint32_t(2)); }); })); Value{t177117}; }));
(void)({ const Value t177120 = c2_78350; invoke(t177120, NM(38), SITE(116951), nullptr, uint32_t(0)); });
return undefined;
}
// mast3 98183
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K_78394 = c[0]; Value P14_78395 = c[1]; Value a2_78396 = c[2]; Value h4_78397 = c[3]; 
return ({ const Value t177204 = P14_78395; ({ const Value t177205[] = {listed({listed({listed({a2_78396, Value(0.0)}), listed({a2_78396, h4_78397})})}), ({ const Value t177207 = ({ const Value t177206[] = {K_78394}; call(G.near6_2235, undefined, t177206, uint32_t(1)); }); ({ const Value t177208[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177207, undefined, t177208, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78395, NM(235), SITE(116989))))))}; invoke(t177204, NM(246), SITE(116990), t177205, uint32_t(3)); }); });
}
// fireflies 98502
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value K_78616 = c[0]; Value q2_78617 = c[1]; Value T4_78618 = c[2]; 
const Value t177897 = K_78616; needObject(t177897); Value c2_78619 = get(t177897, NM(128), SITE(117377)); Value L3_78620 = get(t177897, NM(171), SITE(117378)); Value time_78621 = get(t177897, NM(123), SITE(117379));
if (less(get(get(K_78616, NM(120), SITE(117380)), NM(103), SITE(117381)), Value(0.3), 1)) {
return undefined;
}
{ double j_78622 = 0.0;
for (; (j_78622 < 22.0); (j_78622 = (j_78622 + 1.0))) {
{
double p_78623 = Jpow(Jmax(0.0, std::sin(({ double t177900 = (num(time_78621) * (1.5 + (0.2 * Jmod(j_78622, 3.0)))); (t177900 + (4.0 * num(({ const Value t177899[] = {get(q2_78617, NM(110), SITE(117382)), Value(j_78622)}; call(G.hash_224, undefined, t177899, uint32_t(2)); })))); }))), 3.0);
if ((p_78623 < 0.05)) {
continue;
}
Value x_78624 = ({ Value t177905 = get(T4_78618, NM(7), SITE(117383)); add(t177905, Value(({ double t177904 = ({ double t177903 = ((num(({ const Value t177901[] = {get(q2_78617, NM(110), SITE(117384)), Value(j_78622), Value(1.0)}; call(G.hash_224, undefined, t177901, uint32_t(3)); })) - 0.5) * 26.0); (t177903 + (1.4 * std::sin(({ double t177902 = (num(time_78621) * 0.3); (t177902 + j_78622); })))); }); (t177904 * num(get(T4_78618, NM(235), SITE(117385)))); }))); }); double y_78625 = ({ Value t177910 = get(T4_78618, NM(8), SITE(117386)); (num(t177910) - ({ double t177909 = ({ double t177908 = (0.4 + (2.2 * num(({ const Value t177906[] = {get(q2_78617, NM(110), SITE(117387)), Value(j_78622), Value(2.0)}; call(G.hash_224, undefined, t177906, uint32_t(3)); })))); (t177908 + (0.4 * std::sin(({ double t177907 = (num(time_78621) * 0.5); (t177907 + (j_78622 * 2.0)); })))); }); (t177909 * num(get(T4_78618, NM(235), SITE(117388)))); })); });
(void)({ const Value t177911[] = {K_78616, x_78624, Value(y_78625), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78623) * num(({ const Value t177912[] = {K_78616}; call(G.eve3_2962, undefined, t177912, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177911, uint32_t(6)); });
(void)({ const Value t177916 = ({ const Value t177913 = K_78616; ({ const Value t177914[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78623 * num(({ const Value t177915[] = {K_78616}; call(G.eve3_2962, undefined, t177915, uint32_t(1)); }))))}; invoke(t177913, NM(233), SITE(117389), t177914, uint32_t(2)); }); }); set(c2_78619, NM(25), t177916, SITE(117390)); t177916; });
(void)({ const Value t177917 = c2_78619; ({ const Value t177918[] = {Value((num(x_78624) - 0.8)), Value((y_78625 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177917, NM(44), SITE(117391), t177918, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 98913
Value w13031(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78923 = c.fn->held_()[0]; const Value q2_78924 = c.fn->held_()[1]; const Value T4_78925 = c.fn->held_()[2];  Value X_78926 = c[0]; Value d_78927 = c[1]; Value u_78928 = c[2]; 
(void)({ const Value t178836 = K_78923; ({ const Value t178837[] = {X_78926, get(q2_78924, NM(108), SITE(117964)), ({ Obj* t178838 = object(5); copyInto(t178838, ({ const Value t178839 = K_78923; ({ const Value t178840[] = {get(q2_78924, NM(110), SITE(117965))}; invoke(t178839, NM(353), SITE(117966), t178840, uint32_t(1)); }); })); t178838->put(NM(130), TX(8679)); t178838->put(NM(131), TX(8679)); t178838->put(NM(114), d_78927); t178838->put(NM(111), ({ const Value t178841[] = {u_78928}; call(G.step3_3113, undefined, t178841, uint32_t(1)); })); Value{t178838}; })}; invoke(t178836, NM(125), SITE(117967), t178837, uint32_t(3)); }); });
Value P14_78929 = ({ const Value t178842[] = {K_78923, ({ const Value t178843 = K_78923; ({ const Value t178844[] = {X_78926, get(q2_78924, NM(108), SITE(117968))}; invoke(t178843, NM(296), SITE(117969), t178844, uint32_t(2)); }); }), ({ const Value t178845 = K_78923; ({ const Value t178846[] = {({ const Value t178847 = get(K_78923, NM(119), SITE(117970)); ({ const Value t178848[] = {X_78926}; invoke(t178847, NM(40), SITE(117971), t178848, uint32_t(1)); }); }), get(q2_78924, NM(108), SITE(117972))}; invoke(t178845, NM(297), SITE(117973), t178846, uint32_t(2)); }); }), get(T4_78925, NM(235), SITE(117974)), get(T4_78925, NM(239), SITE(117975)), d_78927}; call(G.pen6_2953, undefined, t178842, uint32_t(6)); });
(void)({ const Value t178849 = P14_78929; ({ const Value t178850[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178852 = ({ const Value t178851[] = {K_78923}; call(G.near6_2235, undefined, t178851, uint32_t(1)); }); ({ const Value t178853[] = {({ Value t178855 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178855, ({ const Value t178854[] = {get(q2_78924, NM(110), SITE(117976)), Value(3.0)}; call(G.mod2_3016, undefined, t178854, uint32_t(2)); })); })}; call(t178852, undefined, t178853, uint32_t(1)); }); })}; invoke(t178849, NM(481), SITE(117977), t178850, uint32_t(2)); }); });
(void)({ const Value t178856 = P14_78929; ({ const Value t178857[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78925, NM(239), SITE(117978))}; invoke(t178856, NM(481), SITE(117979), t178857, uint32_t(3)); }); });
(void)({ const Value t178858 = P14_78929; ({ const Value t178859[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178861 = ({ const Value t178860[] = {K_78923}; call(G.near6_2235, undefined, t178860, uint32_t(1)); }); ({ const Value t178862[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178861, undefined, t178862, uint32_t(1)); }); })}; invoke(t178858, NM(245), SITE(117980), t178859, uint32_t(2)); }); });
return undefined;
}
// bloom2 99194
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79141 = c[0]; Value q2_79142 = c[1]; Value T4_79143 = c[2]; Value col_79144 = c[3]; Value a2_79145 = c[4]; Value h4_79146 = c[5]; 
Value P14_79147 = ({ const Value t179431[] = {K_79141, T4_79143}; call(G.at7_3108, undefined, t179431, uint32_t(2)); }); Value f3_79148 = ({ const Value t179432[] = {K_79141}; call(G.near6_2235, undefined, t179432, uint32_t(1)); }); double n3_79149 = 60.0; Value l_79150 = Value(array());
{ double e_79151 = 0.0;
for (; (e_79151 < n3_79149); (e_79151 = (e_79151 + 1.0))) {
{
double x_79152 = ((-10.0) + ((20.0 * num(({ double t179435 = e_79151; add(Value(t179435), ({ const Value t179434[] = {get(q2_79142, NM(110), SITE(118259)), Value(e_79151)}; call(G.hash_224, undefined, t179434, uint32_t(2)); })); }))) / n3_79149));
(void)({ const Value t179436 = l_79150; ({ const Value t179437[] = {listed({listed({Value(x_79152), Value(0.0)}), listed({Value((x_79152 + (0.05 * std::sin(({ double t179438 = (num(get(K_79141, NM(123), SITE(118260))) * 1.4); (t179438 + e_79151); }))))), Value((num(h4_79146) * (0.6 + (0.4 * num(({ const Value t179439[] = {get(q2_79142, NM(110), SITE(118261)), Value(e_79151), Value(2.0)}; call(G.hash_224, undefined, t179439, uint32_t(3)); }))))))})})}; invoke(t179436, NM(2), SITE(118262), t179437, uint32_t(1)); }); });
}
} }
(void)({ const Value t179440 = P14_79147; ({ const Value t179441[] = {l_79150, ({ const Value t179442[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79148, undefined, t179442, uint32_t(1)); }), Value(1.0)}; invoke(t179440, NM(246), SITE(118263), t179441, uint32_t(3)); }); });
if (less(a2_79145, Value(0.05), 1)) {
{
const Value t179443 = K_79141; needObject(t179443); Value c2_79153 = get(t179443, NM(128), SITE(118264));
(void)({ const Value t179450 = ({ const Value t179444 = K_79141; ({ const Value t179445[] = {({ const Value t179446 = K_79141; ({ const Value t179447[] = {({ const Value t179448 = get(K_79141, NM(171), SITE(118265)); ({ const Value t179449[] = {col_79144}; invoke(t179448, NM(267), SITE(118266), t179449, uint32_t(1)); }); }), get(get(K_79141, NM(171), SITE(118267)), NM(78), SITE(118268)), Value(0.12)}; invoke(t179446, NM(234), SITE(118269), t179447, uint32_t(3)); }); }), a2_79145}; invoke(t179444, NM(233), SITE(118270), t179445, uint32_t(2)); }); }); set(c2_79153, NM(25), t179450, SITE(118271)); t179450; });
(void)({ const Value t179451 = c2_79153; invoke(t179451, NM(159), SITE(118272), nullptr, uint32_t(0)); });
for (Walk t179452(l_79150); t179452.next();) { const Value t179453 = listOf(t179452.now()); const Value t179454 = listOf(element(t179453, 1.0)); Value x_79154 = element(t179454, 0.0); Value y_79155 = element(t179454, 1.0);
{
double d_79156 = Jmax(0.8, (0.055 * num(get(P14_79147, NM(235), SITE(118273))))); Value v_79157 = ({ const Value t179455[] = {Value(double(i32((num(x_79154) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3016, undefined, t179455, uint32_t(2)); });
{ double e_79158 = 0.0;
for (; (e_79158 < 4.0); (e_79158 = (e_79158 + 1.0))) {
{
Value X_79159 = ({ const Value t179457 = P14_79147; ({ const Value t179458[] = {add(x_79154, Value((0.1 * ((num(({ const Value t179459[] = {add(Value((e_79158 * 3.0)), v_79157), Value(5.0)}; call(G.mod2_3016, undefined, t179459, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179457, NM(83), SITE(118274), t179458, uint32_t(1)); }); }); Value Y_79160 = ({ const Value t179460 = P14_79147; ({ const Value t179461[] = {Value((num(y_79155) - (e_79158 * 0.07)))}; invoke(t179460, NM(241), SITE(118275), t179461, uint32_t(1)); }); });
(void)({ const Value t179462 = c2_79153; ({ const Value t179463[] = {add(X_79159, Value(d_79156)), Y_79160}; invoke(t179462, NM(166), SITE(118276), t179463, uint32_t(2)); }); });
(void)({ const Value t179464 = c2_79153; ({ const Value t179465[] = {X_79159, Y_79160, Value(d_79156), Value(0.0), Value(7.0)}; invoke(t179464, NM(175), SITE(118277), t179465, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179466 = c2_79153; invoke(t179466, NM(161), SITE(118278), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plain7 99615
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value X_79277 = c[0]; Value z_79278 = c[1]; Value base10_79279 = c[2]; Value k_79280 = c[3]; Value sd_79281 = c[4]; 
Value n3_79282 = ({ const Value t179704[] = {sd_79281, k_79280, X_79277, Value(((num(z_79278) * 0.42) + 230.0)), Value(((num(z_79278) * 0.15) + 70.0)), Value(((num(z_79278) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179704, uint32_t(6)); }); double low9_79283 = ({ double t179705 = (num(base10_79279) - 0.8); (t179705 + ((Jmin(num(z_79278), 900.0) * 0.001) * num(n3_79282))); });
if (less(z_79278, Value(1500.0), 0)) {
return Value(low9_79283);
}
Value on13_79284 = ({ const Value t179706[] = {({ const Value t179707[] = {sd_79281, add(k_79280, Value(160.0)), Value((num(X_79277) / 11000.0))}; call(G.noise_225, undefined, t179707, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_223, undefined, t179706, uint32_t(3)); });
return Value((low9_79283 + ({ double t179710 = (num(on13_79284) * (less(z_79278, Value(2500.0), 0) ? 60.0 : (less(z_79278, Value(5000.0), 0) ? 230.0 : (less(z_79278, Value(9000.0), 0) ? 480.0 : (less(z_79278, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179710 * ({ double t179709 = (0.2 + (1.0 * num(({ const Value t179708[] = {sd_79281, add(k_79280, Value(100.0)), X_79277, Value(((num(z_79278) * 0.24) + 500.0))}; call(G.ribs2_3158, undefined, t179708, uint32_t(4)); })))); (t179709 + (0.16 * num(n3_79282))); })); })));
}
// function 101292
Value w13211(const Call& c) { (void)c;   const Value k_79710 = c.fn->held_()[0];  Value v_79711 = c[0]; 
return Value((num(v_79711) * num(k_79710)));
}
// line 101399
Value w13217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79726 = c[0]; 
Value l_79727 = ({ const Value t180430 = get(self, NM(235), SITE(118934)); ({ const Value t180431[] = {get(g_79726, NM(77), SITE(118935))}; invoke(t180430, NM(176), SITE(118936), t180431, uint32_t(1)); }); });
if (truthy(l_79727)) {
return l_79727;
}
Value F6_79728 = ({ Value t180432 = G.LINES_3236; element(t180432, get(g_79726, NM(85), SITE(118937))); }); Value c2_79729 = get(self, NM(128), SITE(118938)); Value z_79730 = ({ const Value t180433 = self; ({ const Value t180434[] = {g_79726, F6_79728}; invoke(t180433, NM(3096), SITE(118939), t180434, uint32_t(2)); }); }); double lat2_79731 = (30.0 - num(z_79730)); double n3_79732 = std::ceil(({ Value t180435 = add(get(F6_79728, NM(345), SITE(118940)), Value(100.0)); (num(t180435) / G.GAP2_3237); })); Value G16_79733 = Value(array()); Value top2_79734 = Value(array()); Value S37_79735 = Value(array());
{ double e_79741 = (-n3_79732);
for (; (e_79741 <= n3_79732); (e_79741 = (e_79741 + 1.0))) {
{
Value X_79742 = ({ Value t180438 = get(g_79726, NM(77), SITE(118941)); add(t180438, Value(({ double t180437 = e_79741; (t180437 * G.GAP2_3237); }))); });
(void)({ const Value t180439 = G16_79733; ({ const Value t180440[] = {({ const Value t180441 = self; ({ const Value t180442[] = {X_79742, Value(lat2_79731)}; invoke(t180441, NM(364), SITE(118942), t180442, uint32_t(2)); }); })}; invoke(t180439, NM(2), SITE(118943), t180440, uint32_t(1)); }); });
if (truthy(({ const Value t180443 = lengthOf(S37_79735, SITE(118944)); !truthy(t180443) ? t180443 : Value(double(i32(e_79741) & i32(1.0))); }))) {
(void)({ const Value t180444 = S37_79735; ({ const Value t180445[] = {element(S37_79735, (num(lengthOf(S37_79735, SITE(118945))) - 1.0))}; invoke(t180444, NM(2), SITE(118946), t180445, uint32_t(1)); }); });
} else {
{
Value eye4_79743 = add(({ const Value t180446 = get(c2_79729, NM(4), SITE(118947)); ({ const Value t180447[] = {X_79742}; invoke(t180446, NM(40), SITE(118948), t180447, uint32_t(1)); }); }), Value(2.0));
double t_79744 = (-9.0);
for (Walk t180448(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180448.next();) { Value u_79745 = t180448.now();
(void)(t_79744 = ({ double t180451 = t_79744; Jmax(t180451, ((num(({ const Value t180449 = self; ({ const Value t180450[] = {X_79742, Value((lat2_79731 * num(u_79745)))}; invoke(t180449, NM(364), SITE(118949), t180450, uint32_t(2)); }); })) - num(eye4_79743)) / num(u_79745))); }));
}
(void)({ const Value t180452 = S37_79735; ({ const Value t180453[] = {add(add(eye4_79743, Value(t_79744)), Value(1.0))}; invoke(t180452, NM(2), SITE(118950), t180453, uint32_t(1)); }); });
}
}
}
} }
Value N8_79736 = lengthOf(G16_79733, SITE(118951)); double d_79737 = ({ Value t180454 = get(F6_79728, NM(3097), SITE(118952)); (num(t180454) * G.GAP2_3237); }); double most_79739 = (truthy(get(F6_79728, NM(131), SITE(118953))) ? 14.0 : 17.0);
{ double i_79750 = 0.0;
for (; less(Value(i_79750), N8_79736, 0); (i_79750 = (i_79750 + 1.0))) {
(void)({ const Value t180456 = top2_79734; ({ const Value t180457[] = {Value(({ Value t180460 = element(G16_79733, i_79750); Jmax(num(t180460), ({ double t180459 = ({ Value t180458 = element(S37_79735, i_79750); (num(t180458) - num(get(F6_79728, NM(635), SITE(118954)))); }); Jmin(t180459, (f13218(Value(i_79750), G16_79733) + most_79739)); })); }))}; invoke(t180456, NM(2), SITE(118955), t180457, uint32_t(1)); }); });
} }
{ double i_79751 = 1.0;
for (; less(Value(i_79751), N8_79736, 0); (i_79751 = (i_79751 + 1.0))) {
(void)({ double t180464 = i_79751; ({ const double t180463 = ({ Value t180462 = element(top2_79734, i_79751); Jmax(num(t180462), (num(element(top2_79734, (i_79751 - 1.0))) - d_79737)); }); put(top2_79734, Value(t180464), Value(t180463)); t180463; }); });
} }
{ double i_79752 = (num(N8_79736) - 2.0);
for (; (i_79752 >= 0.0); (i_79752 = (i_79752 - 1.0))) {
(void)({ double t180468 = i_79752; ({ const double t180467 = ({ Value t180466 = element(top2_79734, i_79752); Jmax(num(t180466), (num(element(top2_79734, (i_79752 + 1.0))) - d_79737)); }); put(top2_79734, Value(t180468), Value(t180467)); t180467; }); });
} }
Value H6_79740 = ({ const Value t180469 = G16_79733; ({ const Value t180470[] = {Value(function(w13219, "", 2, {top2_79734, Value(most_79739), G16_79733}, 2))}; invoke(t180469, NM(16), SITE(118956), t180470, uint32_t(1)); }); });
{ double r_79755 = 0.0;
for (; (r_79755 < 6.0); (r_79755 = (r_79755 + 1.0))) {
{ double i_79756 = 1.0;
for (; ({ double t180473 = i_79756; (t180473 < (num(N8_79736) - 1.0)); }); (i_79756 = (i_79756 + 1.0))) {
(void)({ Value t180480 = H6_79740; double t180481 = i_79756; ({ const double t180479 = (num(({ Value t180478 = ({ Value t180476 = ({ Value t180474 = H6_79740; element(t180474, (i_79756 - 1.0)); }); add(t180476, Value((2.0 * num(({ Value t180475 = H6_79740; element(t180475, i_79756); }))))); }); add(t180478, ({ Value t180477 = H6_79740; element(t180477, (i_79756 + 1.0)); })); })) / 4.0); put(t180480, Value(t180481), Value(t180479)); t180479; }); });
} }
} }
(void)(H6_79740 = ({ const Value t180482 = H6_79740; ({ const Value t180483[] = {Value(function(w13220, "", 2, {G16_79733, F6_79728}, 2))}; invoke(t180482, NM(16), SITE(118957), t180483, uint32_t(1)); }); }));
(void)(l_79727 = ({ Obj* t180484 = object(9); copyInto(t180484, F6_79728); t180484->put(NM(85), get(g_79726, NM(85), SITE(118958))); t180484->put(NM(77), get(g_79726, NM(77), SITE(118959))); t180484->put(NM(108), z_79730); t180484->put(NM(106), get(g_79726, NM(106), SITE(118960))); t180484->put(NM(394), Value(lat2_79731)); t180484->put(NM(115), Value(n3_79732)); t180484->put(NM(200), H6_79740); t180484->put(NM(425), G16_79733); Value{t180484}; }));
if (less(get(get(self, NM(235), SITE(118961)), NM(177), SITE(118962)), Value(40.0), 1)) {
(void)({ const Value t180485 = get(self, NM(235), SITE(118963)); invoke(t180485, NM(178), SITE(118964), nullptr, uint32_t(0)); });
}
(void)({ const Value t180486 = get(self, NM(235), SITE(118965)); ({ const Value t180487[] = {get(g_79726, NM(77), SITE(118966)), l_79727}; invoke(t180486, NM(179), SITE(118967), t180487, uint32_t(2)); }); });
return l_79727;
}
// constructor 101540
Value w13243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79889 = c[0]; 
(void)({ const Value t180683 = ({ const Value t180682[] = {Value(9000.0)}; construct(Heap2_79889, t180682, uint32_t(1)); }); set(self, NM(171), t180683, SITE(119099)); t180683; });
return self;
}
// wheels2 101610
Value f13258(double h4_79958, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { Globals& G = *now_; 
for (Walk t180842(listed({Value(((-h4_79958) * 0.64)), Value((h4_79958 * 0.64))})); t180842.next();) { Value u_80001 = t180842.now();
(void)({ double t180843 = (num(u_80001) - 1.5); Value t180844 = add(u_80001, Value(1.5)); f13256(Value(t180843), t180844, 0.0, 1.0, 1.05, G.DARK6_3234, MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956); });
}
(void)f13256(Value(((-h4_79958) * 0.9)), Value((h4_79958 * 0.9)), 0.55, 1.0, 1.2, f13254(G.DARK6_3234, 0.8), MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
return undefined;
}
// zone 104371
Value f13438(Value q2_81140, Value ZONES_81136) { 
return element(ZONES_81136, std::floor(Jmod((Jmod((num(q2_81140) / 64.0), 4.0) + 4.0), 4.0)));
}
// glowed 105970
Value f13561(Value f3_81739, Value q2_81740, Value fine_81727) { Globals& G = *now_; 
return ({ const Value t184653[] = {q2_81740, Value(({ double t184654 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81739, NM(77), SITE(121347))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184654 + (truthy(fine_81727) ? 0.0 : 0.1)); }))}; call(G.dim7_3381, undefined, t184653, uint32_t(2)); });
}
// top2 106102
Value f13596(Value o_81907, Value P14_81898) { Globals& G = *now_; 
{ double i_81908 = 1.0;
for (; ({ double t184950 = (i_81908 + 2.0); less(Value(t184950), lengthOf(P14_81898, SITE(121458)), 0); }); (i_81908 = (i_81908 + 1.0))) {
if (((less(o_81907, Value((num(element(element(P14_81898, i_81908), 0.0)) - 0.000001)), 3) && less(o_81907, add(element(element(P14_81898, (i_81908 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t184951 = element(element(P14_81898, (i_81908 + 1.0)), 0.0); less(t184951, element(element(P14_81898, i_81908), 0.0), 1); }))) {
return ({ const Value t184952[] = {element(element(P14_81898, i_81908), 1.0), element(element(P14_81898, (i_81908 + 1.0)), 1.0), Value(({ double t184954 = (num(o_81907) - num(element(element(P14_81898, i_81908), 0.0))); (t184954 / ({ Value t184953 = element(element(P14_81898, (i_81908 + 1.0)), 0.0); (num(t184953) - num(element(element(P14_81898, i_81908), 0.0))); })); }))}; call(G.mix3_221, undefined, t184952, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 106479
Value w13705(const Call& c) { (void)c;   const Value h4_82459 = c.fn->held_()[0];  Value s2_82466 = c[0]; 
return Value((less(s2_82466, add(get(h4_82459, NM(95), SITE(121849)), Value(14.0)), 1) && less(s2_82466, Value((num(get(h4_82459, NM(96), SITE(121850))) - 14.0)), 0)));
}
// function 106487
Value w13709(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82472 = c[0]; 
return Value((num(({ const Value t185601[] = {f3_82472}; call(o_82468, undefined, t185601, uint32_t(1)); })) - 1.15));
}
// at14 106540
Value f13724(Value p_82578, Value o2_82579, Value y_82580, Value pt_82567) { 
return ({ const Value t185733[] = {p_82578, o2_82579, Value((num(y_82580) - num(get(p_82578, NM(200), SITE(121940)))))}; call(pt_82567, undefined, t185733, uint32_t(3)); });
}
Value w13724(const Call& c) { (void)c; const Value pt_82567 = c.fn->held_()[0]; return Value(f13724(c[0], c[1], c[2], pt_82567)); }
// isle 106560
Value w13730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82598 = c[0]; Value h4_82599 = c[1]; Value Q2_82600 = c[2]; Value l_82601 = c[3]; const Value t185738 = c[4]; needObject(t185738); Value X_82602 = get(t185738, NM(83), SITE(121943)); Value z_82603 = get(t185738, NM(108), SITE(121944)); Value wd_82604 = get(t185738, NM(4), SITE(121945)); Value a2_82605 = c[5]; Value b_82606 = c[6]; 
Value s2_82607 = ({ const Value t185739 = Q2_82600; ({ const Value t185740[] = {X_82602}; invoke(t185739, NM(77), SITE(121946), t185740, uint32_t(1)); }); }); const Value t185741 = k_82598; needObject(t185741); Value L3_82608 = get(t185741, NM(171), SITE(121947)); Value F6_82609 = get(t185741, NM(283), SITE(121948)); Value pt_82610 = get(t185741, NM(3137), SITE(121949));
if ((less(s2_82607, a2_82605, 0) || less(s2_82607, b_82606, 3))) {
return undefined;
}
Value f3_82611 = ({ const Value t185742[] = {s2_82607}; call(F6_82609, undefined, t185742, uint32_t(1)); }); Value o_82612 = ({ const Value t185743 = self; ({ const Value t185744[] = {get(Q2_82600, NM(84), SITE(121950)), f3_82611, z_82603}; invoke(t185743, NM(394), SITE(121951), t185744, uint32_t(3)); }); }); double g_82614 = ({ Value t185747 = ({ const Value t185745 = Q2_82600; ({ const Value t185746[] = {X_82602}; invoke(t185745, NM(364), SITE(121952), t185746, uint32_t(1)); }); }); (num(t185747) - num(get(f3_82611, NM(200), SITE(121953)))); });
{ double e_82620 = 0.0;
for (; (e_82620 < 20.0); (e_82620 = (e_82620 + 1.0))) {
{
double p_82621 = ((e_82620 / 20.0) * 6.2832); double q2_82622 = (((e_82620 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185749 = L3_82608; ({ const Value t185750[] = {f13731(p_82621, 1.0, (g_82614 - 2.8), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 1.0, (g_82614 - 2.8), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(p_82621, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3143), SITE(121954))}; invoke(t185749, NM(1625), SITE(121955), t185750, uint32_t(6)); }); });
(void)({ const Value t185751 = L3_82608; ({ const Value t185752[] = {f13731(p_82621, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(p_82621, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3143), SITE(121956))}; invoke(t185751, NM(1625), SITE(121957), t185752, uint32_t(6)); }); });
(void)({ const Value t185753 = L3_82608; ({ const Value t185754[] = {f13731(p_82621, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(0.0, 0.0, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(0.0, 0.0, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185753, NM(1625), SITE(121958), t185754, uint32_t(6)); }); });
}
} }
return undefined;
}
// work 106575
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82623 = c[0]; Value s2_82624 = c[1]; Value budget_82625 = c[2]; 
Value t0_82626 = ({ const Value t185758 = global(NM(1028), SITE(121962)); invoke(t185758, NM(939), SITE(121963), nullptr, uint32_t(0)); });
double n3_82628 = 0.0;
if ((({ Value t185759 = get(self, NM(102), SITE(121964)); equal(t185759, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185761 = get(self, NM(102), SITE(121965)); (num(t185761) - num(({ const Value t185760 = get(get(self, NM(121), SITE(121966)), NM(102), SITE(121967)); !t185760.none() ? t185760 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185763 = ({ const Value t185762 = get(get(self, NM(121), SITE(121968)), NM(102), SITE(121969)); !t185762.none() ? t185762 : Value(13.0); }); set(self, NM(102), t185763, SITE(121970)); t185763; });
for (Walk t185764(({ const Value t185765 = get(self, NM(2576), SITE(121971)); invoke(t185765, NM(1296), SITE(121972), nullptr, uint32_t(0)); })); t185764.next();) { Value A3_82630 = t185764.now();
(void)({ const Value t185766 = A3_82630; invoke(t185766, NM(91), SITE(121973), nullptr, uint32_t(0)); });
}
}
}
Value l_82629 = ({ const Value t185769 = ({ Arr* t185767 = array(1); spread(t185767, ({ const Value t185768 = get(self, NM(2576), SITE(121974)); invoke(t185768, NM(1296), SITE(121975), nullptr, uint32_t(0)); })); Value{t185767}; }); ({ const Value t185770[] = {Value(function(w13734, "", 2, {s2_82624}, 2))}; invoke(t185769, NM(67), SITE(121976), t185770, uint32_t(1)); }); });
for (Walk t185771(l_82629); t185771.next();) { Value A3_82633 = t185771.now();
while ((!truthy(get(A3_82633, NM(1878), SITE(121977))) && f13733(t0_82626, budget_82625))) {
{
(void)({ const Value t185772 = A3_82633; invoke(t185772, NM(397), SITE(121978), nullptr, uint32_t(0)); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
for (Walk t185773(listed({get(sc_82623, NM(197), SITE(121979)), get(sc_82623, NM(299), SITE(121980))})); t185773.next();) { Value map_82634 = t185773.now();
for (Walk t185774(({ const Value t185775 = map_82634; invoke(t185775, NM(1296), SITE(121981), nullptr, uint32_t(0)); })); t185774.next();) { Value q2_82635 = t185774.now();
for (Walk t185776(get(q2_82635, NM(440), SITE(121982))); t185776.next();) { Value i_82636 = t185776.now();
if ((!truthy(get(i_82636, NM(860), SITE(121983))) && f13733(t0_82626, budget_82625))) {
{
if (truthy(({ const bool t185777 = equal(get(i_82636, NM(56), SITE(121984)), TX(2681)); !t185777 ? Value(t185777) : get(get(i_82636, NM(1385), SITE(121985)), NM(1878), SITE(121986)); }))) {
{
(void)({ const bool t185778 = true; set(i_82636, NM(860), Value(t185778), SITE(121987)); t185778; });
Value v_82637 = ({ const Value t185779 = get(i_82636, NM(1385), SITE(121988)); ({ const Value t185780[] = {sc_82623, q2_82635, i_82636}; invoke(t185779, NM(1732), SITE(121989), t185780, uint32_t(3)); }); });
if (truthy(lengthOf(v_82637, SITE(121990)))) {
{
(void)({ const Value t185781 = made(SHAPE(1981), {get(get(i_82636, NM(1385), SITE(121991)), NM(122), SITE(121992)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13735, "free", 0, {}, 0))}); set(i_82636, NM(1728), t185781, SITE(121993)); t185781; });
(void)({ const Value t185785 = ({ const Value t185782 = get(self, NM(312), SITE(121994)); ({ const Value t185783[] = {TX(8500), ({ const Value t185784[] = {v_82637}; construct(global(NM(510), SITE(121995)), t185784, uint32_t(1)); })}; invoke(t185782, NM(1732), SITE(121996), t185783, uint32_t(2)); }); }); set(i_82636, NM(235), t185785, SITE(121997)); t185785; });
}
}
(n3_82628 = (n3_82628 + 1.0));
}
} else {
if ((equal(get(i_82636, NM(56), SITE(121998)), TX(2729)) && equal(map_82634, get(sc_82623, NM(197), SITE(121999))))) {
{
(void)({ const Value t185786 = self; ({ const Value t185787[] = {sc_82623, q2_82635, i_82636}; invoke(t185786, NM(1500), SITE(122000), t185787, uint32_t(3)); }); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185788(l_82629); t185788.next();) { Value A3_82638 = t185788.now();
while (truthy(({ const Value t185793 = ({ const Value t185792 = get(A3_82638, NM(1878), SITE(122001)); !truthy(t185792) ? t185792 : ({ Value t185790; t185790 = ({ const Value t185791 = get(A3_82638, NM(1636), SITE(122002)); if (t185791.none()) goto L185789; lengthOf(t185791, SITE(122003)); }); L185789: t185790; }); }); !truthy(t185793) ? t185793 : Value(f13733(t0_82626, budget_82625)); }))) {
{
(void)({ const Value t185794 = A3_82638; invoke(t185794, NM(3145), SITE(122004), nullptr, uint32_t(0)); });
(n3_82628 = (n3_82628 + 1.0));
}
}
}
return Value(n3_82628);
}
// left 110490
Value w13946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83409 = c[0]; Value z_83410 = c[1]; 
Value h4_83411 = ({ const Value t187413 = self; ({ const Value t187414[] = {X_83409, z_83410}; invoke(t187413, NM(3172), SITE(123347), t187414, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123349)), NM(92), SITE(123350))) ? ({ const Value t187415 = self; ({ const Value t187416[] = {X_83409, Value((num(z_83410) - 30.0)), h4_83411}; invoke(t187415, NM(3173), SITE(123348), t187416, uint32_t(3)); }); }) : h4_83411);
}
// function 110762
Value w14000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83688 = c.fn->held_()[0]; const Value side7_83687 = c.fn->held_()[1]; const Value at14_83649 = c.fn->held_()[2]; const Value oy_83629 = c.fn->held_()[3];  Value p_83702 = c[0]; Value i_83703 = c[1]; 
Value l_83704 = element(col_83688, i_83703); Value q2_83705 = element(l_83704, (num(lengthOf(l_83704, SITE(124101))) - 1.0)); Value e_83706 = (less(side7_83687, Value(0.0), 0) ? get(p_83702, NM(1664), SITE(124102)) : get(p_83702, NM(1665), SITE(124103))); double o02_83707 = std::fabs(num(({ const Value t188256[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, get(q2_83705, NM(217), SITE(124104))))))}; call(G.bow2_3190, undefined, t188256, uint32_t(2)); }))); Value u0_83708 = ({ const Value t188257[] = {Value((num(add(e_83706, get(q2_83705, NM(217), SITE(124105)))) - o02_83707)), Value(60.0), Value(700.0)}; call(G.ease_223, undefined, t188257, uint32_t(3)); }); Value deep4_83709 = (!equal(get(q2_83705, NM(488), SITE(124113)), null) ? get(q2_83705, NM(182), SITE(124106)) : ({ const Value t188258[] = {get(q2_83705, NM(182), SITE(124107)), Value(({ Value t188261 = get(q2_83705, NM(182), SITE(124108)); Jmin(num(t188261), num((truthy(get(self, NM(325), SITE(124112))) ? Value((num(get(p_83702, NM(200), SITE(124109))) - 30.0)) : ({ const Value t188259 = self; ({ const Value t188260[] = {get(p_83702, NM(77), SITE(124110))}; invoke(t188259, NM(3178), SITE(124111), t188260, uint32_t(1)); }); })))); })), u0_83708}; call(G.mix3_221, undefined, t188258, uint32_t(3)); }));
if (truthy(({ const Value t188264 = ({ const Value t188263 = ({ const Value t188262 = get(self, NM(325), SITE(124114)); !truthy(t188262) ? t188262 : Value(!truthy(get(p_83702, NM(1780), SITE(124115)))); }); !truthy(t188263) ? t188263 : Value(less(u0_83708, Value(0.02), 1)); }); !truthy(t188264) ? t188264 : Value(less(deep4_83709, Value((num(get(q2_83705, NM(182), SITE(124116))) - 4.0)), 0)); }))) {
{ double j_83710 = 1.0;
for (; ({ double t188266 = j_83710; less(Value(t188266), lengthOf(l_83704, SITE(124117)), 0); }); (j_83710 = (j_83710 + 1.0))) {
{
Value g_83711 = element(l_83704, j_83710); double r_83712 = std::fabs(num(({ const Value t188267[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, get(g_83711, NM(217), SITE(124118))))))}; call(G.bow2_3190, undefined, t188267, uint32_t(2)); }))); Value u_83713 = ({ const Value t188268[] = {Value(r_83712), Value(Jmax((0.4 * o02_83707), Jmin(460.0, (0.85 * o02_83707)))), Value((0.98 * o02_83707))}; call(G.ease_223, undefined, t188268, uint32_t(3)); });
if (less(u_83713, Value(0.0), 1)) {
{
(void)({ const Value t188270 = ({ const Value t188269[] = {get(g_83711, NM(182), SITE(124119)), Value(Jmin(num(get(g_83711, NM(182), SITE(124120))), num(deep4_83709))), u_83713}; call(G.mix3_221, undefined, t188269, uint32_t(3)); }); set(g_83711, NM(182), t188270, SITE(124121)); t188270; });
(void)({ const Value t188272 = ({ double t188271 = (num(side7_83687) * num(add(e_83706, get(g_83711, NM(217), SITE(124122))))); f13994(p_83702, Value(t188271), get(g_83711, NM(182), SITE(124123)), oy_83629); }); set(g_83711, NM(221), t188272, SITE(124124)); t188272; });
}
}
}
} }
}
(void)({ const Value t188273 = l_83704; ({ const Value t188274[] = {({ Obj* t188275 = object(5); copyInto(t188275, q2_83705); t188275->put(NM(221), f13994(p_83702, Value((num(side7_83687) * num(add(e_83706, get(q2_83705, NM(217), SITE(124125)))))), deep4_83709, oy_83629)); t188275->put(NM(182), deep4_83709); t188275->put(NM(217), add(get(q2_83705, NM(217), SITE(124126)), Value(1.0))); t188275->put(NM(1061), Value(0.0)); Value{t188275}; })}; invoke(t188273, NM(2), SITE(124127), t188274, uint32_t(1)); }); });
for (Walk t188276(listed({Value(4900.0), Value(7200.0)})); t188276.next();) { Value d_83714 = t188276.now();
{
double u_83715 = (1.0 - num(({ const Value t188277[] = {Value(((std::fabs(num(({ const Value t188278[] = {p_83702, Value((num(side7_83687) * num(add(e_83706, d_83714))))}; call(G.bow2_3190, undefined, t188278, uint32_t(2)); }))) - o02_83707) / 900.0))}; call(G.clamp4_220, undefined, t188277, uint32_t(1)); }))); Value h4_83716 = (!equal(get(q2_83705, NM(488), SITE(124132)), null) ? get(q2_83705, NM(182), SITE(124128)) : Value(Jmin(num(deep4_83709), num(({ const Value t188279[] = {Value(({ double t188280 = (num(get(p_83702, NM(200), SITE(124129))) - 30.0); Jmin(t188280, num(get(q2_83705, NM(182), SITE(124130)))); })), get(q2_83705, NM(182), SITE(124131)), Value(u_83715)}; call(G.mix3_221, undefined, t188279, uint32_t(3)); }))))); double o_83717 = (num(side7_83687) * num(add(e_83706, d_83714)));
(void)({ const Value t188281 = l_83704; ({ const Value t188282[] = {({ Obj* t188283 = object(5); copyInto(t188283, q2_83705); t188283->put(NM(221), (less(u0_83708, Value(0.02), 1) ? listed({({ Value t188284 = get(p_83702, NM(7), SITE(124133)); add(t188284, Value((num(get(p_83702, NM(128), SITE(124134))) * o_83717))); }), Value((num(h4_83716) - num(oy_83629))), ({ Value t188285 = get(p_83702, NM(108), SITE(124135)); add(t188285, Value((num(get(p_83702, NM(115), SITE(124136))) * o_83717))); })}) : f13994(p_83702, Value(o_83717), h4_83716, oy_83629))); t188283->put(NM(182), h4_83716); t188283->put(NM(217), d_83714); t188283->put(NM(1061), Value(({ Value t188286 = get(q2_83705, NM(1061), SITE(124137)); (num(t188286) * (((u_83715 > 0.0) && less(u0_83708, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188283}; })}; invoke(t188281, NM(2), SITE(124138), t188282, uint32_t(1)); }); });
}
}
return undefined;
}
// function 110998
Value w14054(const Call& c) { (void)c;     Value i_83904 = c[0]; 
return Value((equal(get(i_83904, NM(56), SITE(124320)), TX(52)) && !truthy(get(i_83904, NM(94), SITE(124321)))));
}
// function 111109
Value w14075(const Call& c) { (void)c;   const Value L3_83975 = c.fn->held_()[0]; const Value R02_83987 = c.fn->held_()[1]; const Value p_84013 = c.fn->held_()[2]; const Value col_84016 = c.fn->held_()[3];  Value A3_84046 = c[0]; Value B12_84047 = c[1]; Value C5_84048 = c[2]; Value D9_84049 = c[3]; 
return ({ const Value t188757 = L3_83975; ({ const Value t188758[] = {({ Arr* t188759 = array(2); t188759->push(p_84013); spread(t188759, A3_84046); const Value t188759r = call(R02_83987, undefined, t188759->a, uint32_t(t188759->n)); keep(t188759); t188759r; }), ({ Arr* t188760 = array(2); t188760->push(p_84013); spread(t188760, B12_84047); const Value t188760r = call(R02_83987, undefined, t188760->a, uint32_t(t188760->n)); keep(t188760); t188760r; }), ({ Arr* t188761 = array(2); t188761->push(p_84013); spread(t188761, C5_84048); const Value t188761r = call(R02_83987, undefined, t188761->a, uint32_t(t188761->n)); keep(t188761); t188761r; }), ({ Arr* t188762 = array(2); t188762->push(p_84013); spread(t188762, D9_84049); const Value t188762r = call(R02_83987, undefined, t188762->a, uint32_t(t188762->n)); keep(t188762); t188762r; }), col_84016, Value(3.0)}; invoke(t188757, NM(1625), SITE(124551), t188758, uint32_t(6)); }); });
}
// g 112596
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85268 = c[0]; Value y02_85269 = c[1]; Value y12_85270 = c[2]; Value stops2_85271 = c[3]; 
if (truthy(({ const Value t191375 = get(self, NM(1166), SITE(127332)); !truthy(t191375) ? t191375 : ({ const Value t191373 = stops2_85271; ({ const Value t191374[] = {Value(function(w14271, "", 1, {}, 2))}; invoke(t191373, NM(55), SITE(127333), t191374, uint32_t(1)); }); }); }))) {
(void)({ const Value t191377 = element(({ const Value t191376[] = {d_85268}; call(G.path3_3603, undefined, t191376, uint32_t(1)); }), 0.0); set(self, NM(133), t191377, SITE(127334)); t191377; });
}
(void)({ const Value t191378 = self; ({ const Value t191379[] = {element(({ const Value t191380[] = {d_85268}; call(G.path3_3603, undefined, t191380, uint32_t(1)); }), 0.0), ({ const Value t191381 = get(self, NM(128), SITE(127335)); ({ const Value t191382[] = {Value(0.0), y02_85269, Value(0.0), y12_85270}; invoke(t191381, NM(265), SITE(127336), t191382, uint32_t(4)); }); }), stops2_85271}; invoke(t191378, NM(3239), SITE(127337), t191379, uint32_t(3)); }); });
return undefined;
}
// first 114966
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85660 = c[0]; Value back5_85661 = c[1]; 
double x_85662 = (truthy(back5_85661) ? 1.0 : (-1.0));
(void)({ const Value t192558 = P14_85660; ({ const Value t192559[] = {({ const Value t192560[] = {Value(Jmin((76.0 * x_85662), (101.0 * x_85662))), Value(244.0), Value(Jmax((76.0 * x_85662), (101.0 * x_85662))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192560, uint32_t(5)); }), TX(2549)}; invoke(t192558, NM(181), SITE(127738), t192559, uint32_t(2)); }); });
(void)({ const Value t192561 = P14_85660; ({ const Value t192562[] = {({ const Value t192563[] = {Value(Jmin((76.0 * x_85662), (101.0 * x_85662))), Value(244.0), Value(Jmax((76.0 * x_85662), (101.0 * x_85662))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192563, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192561, NM(183), SITE(127739), t192562, uint32_t(4)); }); });
return undefined;
}
// lamps 116692
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85951 = c[0]; 
(void)({ const Value t194408 = P15_85951; ({ const Value t194409[] = {({ const Value t194410[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3625, undefined, t194410, uint32_t(5)); }), TX(2510)}; invoke(t194408, NM(96), SITE(128259), t194409, uint32_t(2)); }); });
for (Walk t194411(listed({Value(82.0), Value(102.0)})); t194411.next();) { Value x_85952 = t194411.now();
(void)f4562(P15_85951, TX(180), x_85952, 122.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194412 = P15_85951; ({ const Value t194413[] = {TX(1857), ({ const Value t194414[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t194414, uint32_t(5)); })}; invoke(t194412, NM(257), SITE(128260), t194413, uint32_t(2)); }); });
return undefined;
}
// function 117136
Value w14562(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86047 = c.fn->held_()[0];   
(void)({ const Value t194862 = P14_86047; ({ const Value t194863[] = {({ const Value t194864[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3624, undefined, t194864, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194862, NM(96), SITE(128402), t194863, uint32_t(3)); }); });
return undefined;
}
// first 118652
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86339 = c[0]; Value back5_86340 = c[1]; 
for (Walk t196704(listed({Value(118.0)})); t196704.next();) { Value x_86342 = t196704.now();
{
Value d_86343 = ({ const Value t196705[] = {Value((num(x_86342) - 33.0)), Value(0.0), add(x_86342, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3625, undefined, t196705, uint32_t(5)); });
(void)({ const Value t196706 = P14_86339; ({ const Value t196707[] = {d_86343, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t196706, NM(96), SITE(129003), t196707, uint32_t(2)); }); });
{ double y_86344 = 5.0;
for (; (y_86344 < 118.0); (void)(y_86344 = (y_86344 + 12.0))) {
{
(void)({ const Value t196709 = P14_86339; ({ const Value t196710[] = {({ const Value t196711[] = {Value((num(x_86342) - 31.0)), Value(y_86344), add(x_86342, Value(31.0)), Value((y_86344 + 7.0)), Value(1.6)}; call(G.bx_3625, undefined, t196711, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t196709, NM(96), SITE(129004), t196710, uint32_t(2)); }); });
(void)({ const Value t196712 = P14_86339; ({ const Value t196713[] = {glue({TX(1643), Value((num(x_86342) - 31.0)), TX(1), Value((y_86344 + 7.0)), TX(2502), add(x_86342, Value(31.0)), TX(1), Value((y_86344 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t196712, NM(1804), SITE(129005), t196713, uint32_t(4)); }); });
(void)({ const Value t196714 = P14_86339; ({ const Value t196715[] = {({ const Value t196716[] = {Value((num(x_86342) - 5.0)), Value((y_86344 + 1.0)), add(x_86342, Value(5.0)), Value((y_86344 + 6.0)), Value(1.0)}; call(G.bx_3625, undefined, t196716, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t196714, NM(96), SITE(129006), t196715, uint32_t(2)); }); });
}
} }
(void)({ const Value t196717 = P14_86339; ({ const Value t196718[] = {d_86343, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t196717, NM(1805), SITE(129007), t196718, uint32_t(4)); }); });
(void)({ const Value t196719 = P14_86339; ({ const Value t196720[] = {({ const Value t196721[] = {Value((num(x_86342) - 34.0)), Value(116.0), add(x_86342, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3625, undefined, t196721, uint32_t(5)); }), TX(1446)}; invoke(t196719, NM(96), SITE(129008), t196720, uint32_t(2)); }); });
(void)({ const Value t196722 = P14_86339; ({ const Value t196723[] = {({ const Value t196724[] = {Value((num(x_86342) - 34.0)), Value(116.0), add(x_86342, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3625, undefined, t196724, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196722, NM(1805), SITE(129009), t196723, uint32_t(4)); }); });
}
}
Value c2_86341 = ({ const Value t196725[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3624, undefined, t196725, uint32_t(6)); });
if (truthy(back5_86340)) {
{
(void)({ const Value t196726 = P14_86339; ({ const Value t196727[] = {c2_86341, TX(1416)}; invoke(t196726, NM(181), SITE(129010), t196727, uint32_t(2)); }); });
(void)({ const Value t196728 = P14_86339; ({ const Value t196729[] = {c2_86341, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196728, NM(236), SITE(129011), t196729, uint32_t(4)); }); });
(void)({ const Value t196730[] = {P14_86339, ({ const Value t196731[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3625, undefined, t196731, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3668, undefined, t196730, uint32_t(5)); });
(void)({ const Value t196732 = P14_86339; ({ const Value t196733[] = {({ const Value t196734[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3625, undefined, t196734, uint32_t(5)); }), TX(2532)}; invoke(t196732, NM(96), SITE(129012), t196733, uint32_t(2)); }); });
Value k_86345 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t196735(k_86345); t196735.next();) { const Value t196736 = listOf(t196735.now()); Value x_86346 = element(t196736, 0.0); Value y_86347 = element(t196736, 1.0); Value w_86348 = element(t196736, 2.0); Value h4_86349 = element(t196736, 3.0); Value col_86350 = element(t196736, 4.0);
{
Value d_86351 = ({ const Value t196737[] = {x_86346, y_86347, add(x_86346, w_86348), add(y_86347, h4_86349), Value(3.0)}; call(G.bx_3625, undefined, t196737, uint32_t(5)); });
(void)({ const Value t196738 = P14_86339; ({ const Value t196739[] = {d_86351, col_86350}; invoke(t196738, NM(181), SITE(129013), t196739, uint32_t(2)); }); });
(void)({ const Value t196740 = P14_86339; ({ const Value t196741[] = {d_86351, y_86347, add(y_86347, h4_86349), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196740, NM(236), SITE(129014), t196741, uint32_t(4)); }); });
(void)({ const Value t196742 = P14_86339; ({ const Value t196743[] = {d_86351, Value(0.9), TX(1424), Value(0.7)}; invoke(t196742, NM(183), SITE(129015), t196743, uint32_t(4)); }); });
(void)({ const Value t196744 = P14_86339; ({ const Value t196745[] = {({ const Value t196746[] = {add(x_86346, Value(6.0)), add(y_86347, Value(6.0)), Value((num(add(x_86346, w_86348)) - 6.0)), Value((num(add(y_86347, h4_86349)) - 6.0)), Value(2.0)}; call(G.bx_3625, undefined, t196746, uint32_t(5)); }), Value(0.8), TX(1424), Value(0.35)}; invoke(t196744, NM(183), SITE(129016), t196745, uint32_t(4)); }); });
(void)({ const Value t196747 = P14_86339; ({ const Value t196748[] = {({ const Value t196749[] = {Value((num(add(x_86346, Value((num(w_86348) / 2.0)))) - 8.0)), Value((num(add(y_86347, h4_86349)) - 16.0)), add(add(x_86346, Value((num(w_86348) / 2.0))), Value(8.0)), Value((num(add(y_86347, h4_86349)) - 11.0)), Value(1.0)}; call(G.bx_3625, undefined, t196749, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t196747, NM(181), SITE(129017), t196748, uint32_t(3)); }); });
}
}
(void)({ const Value t196750 = P14_86339; ({ const Value t196751[] = {TX(9143), Value(3.4), TX(2549), Value(1.0)}; invoke(t196750, NM(1804), SITE(129018), t196751, uint32_t(4)); }); });
(void)({ const Value t196752 = P14_86339; ({ const Value t196753[] = {TX(9144), Value(3.0), TX(2549), Value(1.0)}; invoke(t196752, NM(183), SITE(129019), t196753, uint32_t(4)); }); });
(void)({ const Value t196754 = P14_86339; ({ const Value t196755[] = {TX(9145), Value(2.0), TX(2549), Value(1.0)}; invoke(t196754, NM(183), SITE(129020), t196755, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t196756 = P14_86339; ({ const Value t196757[] = {c2_86341, TX(1446)}; invoke(t196756, NM(181), SITE(129021), t196757, uint32_t(2)); }); });
(void)({ const Value t196758 = P14_86339; ({ const Value t196759[] = {c2_86341, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3633, Value(0.35)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196758, NM(236), SITE(129022), t196759, uint32_t(4)); }); });
(void)({ const Value t196760 = P14_86339; ({ const Value t196761[] = {c2_86341, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3633, Value(0.34)}), listed({Value(0.1), G.SH_3633, Value(0.0)}), listed({Value(0.9), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.34)})})}; invoke(t196760, NM(1803), SITE(129023), t196761, uint32_t(4)); }); });
(void)({ const Value t196762 = P14_86339; ({ const Value t196763[] = {c2_86341, Value(0.7), TX(2505), Value(0.7)}; invoke(t196762, NM(183), SITE(129024), t196763, uint32_t(4)); }); });
(void)({ Value t196764 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4583(P14_86339, t196764, TX(12), made(SHAPE(665), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t196765 = P14_86339; ({ const Value t196766[] = {TX(9146), Value(2.6), TX(1446), Value(1.0)}; invoke(t196765, NM(183), SITE(129025), t196766, uint32_t(4)); }); });
for (Walk t196767(listed({Value(34.0), Value(70.0)})); t196767.next();) { Value x_86352 = t196767.now();
{
(void)({ const Value t196768 = P14_86339; ({ const Value t196769[] = {({ const Value t196770[] = {Value((num(x_86352) - 9.0)), Value(322.0), add(x_86352, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3625, undefined, t196770, uint32_t(5)); }), TX(1424)}; invoke(t196768, NM(96), SITE(129026), t196769, uint32_t(2)); }); });
(void)({ const Value t196771 = P14_86339; ({ const Value t196772[] = {({ const Value t196773[] = {Value((num(x_86352) - 7.0)), Value(323.6), add(x_86352, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3625, undefined, t196773, uint32_t(5)); }), TX(1596)}; invoke(t196771, NM(96), SITE(129027), t196772, uint32_t(2)); }); });
}
}
(void)({ const Value t196774 = P14_86339; ({ const Value t196775[] = {({ const Value t196776[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3625, undefined, t196776, uint32_t(5)); }), TX(2562)}; invoke(t196774, NM(181), SITE(129028), t196775, uint32_t(2)); }); });
}
}
(void)({ const Value t196777[] = {P14_86339, Value(40.0), Value(341.0)}; call(G.beacon2_3746, undefined, t196777, uint32_t(3)); });
return undefined;
}
// memo 118890
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value k_86381 = c[0]; Value f3_86382 = c[1]; 
Value v_86383 = ({ const Value t196939 = G.kept11_3750; ({ const Value t196940[] = {k_86381}; invoke(t196939, NM(176), SITE(129069), t196940, uint32_t(1)); }); });
if (!truthy(v_86383)) {
(void)({ const Value t196941 = G.kept11_3750; ({ const Value t196942[] = {k_86381, (v_86383 = call(f3_86382, undefined, nullptr, uint32_t(0)))}; invoke(t196941, NM(179), SITE(129070), t196942, uint32_t(2)); }); });
}
return v_86383;
}
// front 119528
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86530 = c[0]; 
Value B12_86531 = ({ const Value t198240[] = {G.S32_3764, TX(9454)}; call(G.hull4_3756, undefined, t198240, uint32_t(2)); });
(void)({ const Value t198241 = P14_86530; ({ const Value t198242[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t198241, NM(539), SITE(129520), t198242, uint32_t(3)); }); });
(void)({ const Value t198243 = P14_86530; ({ const Value t198244[] = {({ const Value t198245[] = {TX(9455)}; call(G.m_3755, undefined, t198245, uint32_t(1)); }), TX(1424)}; invoke(t198243, NM(181), SITE(129521), t198244, uint32_t(2)); }); });
(void)({ const Value t198246 = P14_86530; ({ const Value t198247[] = {B12_86531}; invoke(t198246, NM(181), SITE(129522), t198247, uint32_t(1)); }); });
(void)({ const Value t198248[] = {P14_86530, B12_86531, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3759, undefined, t198248, uint32_t(6)); });
(void)({ const Value t198249 = P14_86530; ({ const Value t198250[] = {({ const Value t198251[] = {TX(9456)}; call(G.m_3755, undefined, t198251, uint32_t(1)); }), TX(1424)}; invoke(t198249, NM(181), SITE(129523), t198250, uint32_t(2)); }); });
(void)({ const Value t198252 = P14_86530; ({ const Value t198253[] = {({ const Value t198254[] = {TX(9457)}; call(G.m_3755, undefined, t198254, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198252, NM(236), SITE(129524), t198253, uint32_t(4)); }); });
(void)({ const Value t198255 = P14_86530; ({ const Value t198256[] = {({ const Value t198257[] = {TX(9458)}; call(G.s_3754, undefined, t198257, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t198255, NM(183), SITE(129525), t198256, uint32_t(4)); }); });
(void)({ const Value t198258 = P14_86530; ({ const Value t198259[] = {({ const Value t198260[] = {TX(9459)}; call(G.m_3755, undefined, t198260, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t198258, NM(181), SITE(129526), t198259, uint32_t(3)); }); });
(void)({ const Value t198261 = P14_86530; ({ const Value t198262[] = {({ const Value t198263[] = {TX(9460)}; call(G.s_3754, undefined, t198263, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t198261, NM(1804), SITE(129527), t198262, uint32_t(4)); }); });
Value K_86532 = ({ const Value t198264[] = {TX(9461)}; call(G.m_3755, undefined, t198264, uint32_t(1)); });
(void)({ const Value t198265 = P14_86530; ({ const Value t198266[] = {K_86532, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198265, NM(236), SITE(129528), t198266, uint32_t(4)); }); });
(void)({ const Value t198267 = P14_86530; ({ const Value t198268[] = {({ const Value t198269[] = {TX(9462)}; call(G.s_3754, undefined, t198269, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198267, NM(183), SITE(129529), t198268, uint32_t(4)); }); });
(void)({ const Value t198270 = P14_86530; ({ const Value t198271[] = {({ const Value t198272[] = {TX(9463)}; call(G.s_3754, undefined, t198272, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t198270, NM(1805), SITE(129530), t198271, uint32_t(4)); }); });
(void)({ const Value t198273 = P14_86530; ({ const Value t198274[] = {({ const Value t198275[] = {TX(9464)}; call(G.s_3754, undefined, t198275, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.5)}; invoke(t198273, NM(1804), SITE(129531), t198274, uint32_t(4)); }); });
(void)({ const Value t198276 = P14_86530; ({ const Value t198277[] = {({ const Value t198278[] = {TX(9465)}; call(G.s_3754, undefined, t198278, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198276, NM(1805), SITE(129532), t198277, uint32_t(4)); }); });
(void)({ const Value t198279 = P14_86530; ({ const Value t198280[] = {({ const Value t198281[] = {TX(9466)}; call(G.s_3754, undefined, t198281, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198279, NM(1804), SITE(129533), t198280, uint32_t(4)); }); });
Value L3_86533 = ({ const Value t198282[] = {TX(9467)}; call(G.s_3754, undefined, t198282, uint32_t(1)); });
(void)({ const Value t198283 = P14_86530; ({ const Value t198284[] = {L3_86533, TX(1424)}; invoke(t198283, NM(96), SITE(129534), t198284, uint32_t(2)); }); });
(void)({ const Value t198285 = P14_86530; ({ const Value t198286[] = {({ const Value t198287[] = {TX(9468)}; call(G.s_3754, undefined, t198287, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t198285, NM(96), SITE(129535), t198286, uint32_t(2)); }); });
(void)({ const Value t198288 = P14_86530; ({ const Value t198289[] = {({ const Value t198290[] = {TX(9468)}; call(G.s_3754, undefined, t198290, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t198288, NM(1805), SITE(129536), t198289, uint32_t(4)); }); });
(void)({ const Value t198291 = P14_86530; ({ const Value t198292[] = {TX(180), ({ const Value t198293[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3757, undefined, t198293, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198291, NM(257), SITE(129537), t198292, uint32_t(3)); }); });
(void)({ const Value t198294 = P14_86530; ({ const Value t198295[] = {TX(180), ({ const Value t198296[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3757, undefined, t198296, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198294, NM(257), SITE(129538), t198295, uint32_t(3)); }); });
(void)({ const Value t198297 = P14_86530; ({ const Value t198298[] = {TX(8815), ({ const Value t198299[] = {TX(9469)}; call(G.s_3754, undefined, t198299, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198297, NM(257), SITE(129539), t198298, uint32_t(3)); }); });
(void)({ const Value t198300 = P14_86530; ({ const Value t198301[] = {TX(8815), ({ const Value t198302[] = {TX(9470)}; call(G.s_3754, undefined, t198302, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198300, NM(257), SITE(129540), t198301, uint32_t(3)); }); });
(void)({ const Value t198303 = P14_86530; ({ const Value t198304[] = {TX(1857), ({ const Value t198305[] = {TX(9471)}; call(G.s_3754, undefined, t198305, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t198303, NM(257), SITE(129541), t198304, uint32_t(3)); }); });
(void)({ const Value t198306[] = {P14_86530, B12_86531, Value(32.0), Value(44.0), TX(1355), Value(0.3)}; call(G.band3_3760, undefined, t198306, uint32_t(6)); });
(void)({ const Value t198307 = P14_86530; ({ const Value t198308[] = {({ const Value t198309[] = {TX(9472)}; call(G.m_3755, undefined, t198309, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t198307, NM(236), SITE(129542), t198308, uint32_t(4)); }); });
(void)({ const Value t198310 = P14_86530; ({ const Value t198311[] = {({ const Value t198312[] = {TX(9473)}; call(G.s_3754, undefined, t198312, uint32_t(1)); }), Value(0.3), TX(1355), Value(0.45)}; invoke(t198310, NM(183), SITE(129543), t198311, uint32_t(4)); }); });
Value M7_86534 = ({ const Value t198313[] = {TX(9474)}; call(G.m_3755, undefined, t198313, uint32_t(1)); });
(void)({ const Value t198314 = P14_86530; ({ const Value t198315[] = {M7_86534, TX(1424)}; invoke(t198314, NM(181), SITE(129544), t198315, uint32_t(2)); }); });
(void)({ const Value t198316 = P14_86530; ({ const Value t198317[] = {M7_86534, Value(0.4), TX(2505), Value(0.8)}; invoke(t198316, NM(183), SITE(129545), t198317, uint32_t(4)); }); });
(void)({ const Value t198318 = P14_86530; ({ const Value t198319[] = {({ const Value t198320[] = {TX(9475)}; call(G.s_3754, undefined, t198320, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198318, NM(1805), SITE(129546), t198319, uint32_t(4)); }); });
{ double r_86536 = 0.0;
for (; (r_86536 < 8.0); (r_86536 = (r_86536 + 1.0))) {
{ double q2_86537 = 0.0;
for (; (q2_86537 < 12.0); (q2_86537 = (q2_86537 + 1.0))) {
{
double x_86538 = (40.0 + (q2_86537 * 3.8)); double y_86539 = ({ double t198323 = (20.6 + (r_86536 * 2.2)); (t198323 + (truthy(double(i32(q2_86537) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_86539 < (28.6 - ((x_86538 - 38.0) * 0.47))) || (y_86539 > (29.4 + ((x_86538 - 38.0) * 0.2)))) || (x_86538 > (83.4 - (Jmax(0.0, (y_86539 - 25.0)) * 0.86)))) || (y_86539 < 21.6))) {
continue;
}
(void)({ const Value t198324 = P14_86530; ({ const Value t198325[] = {glue({TX(1643), Value((x_86538 - 1.4)), TX(1), Value((y_86539 + 1.1)), TX(2502), Value((x_86538 + 1.4)), TX(1), Value((y_86539 + 1.1)), TX(2502), Value((x_86538 + 2.4)), TX(1), Value(y_86539), TX(2502), Value((x_86538 + 1.4)), TX(1), Value((y_86539 - 1.1)), TX(2502), Value((x_86538 - 1.4)), TX(1), Value((y_86539 - 1.1)), TX(2502), Value((x_86538 - 2.4)), TX(1), Value(y_86539), TX(2503)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198324, NM(1804), SITE(129547), t198325, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198326 = P14_86530; ({ const Value t198327[] = {({ const Value t198328[] = {TX(9476)}; call(G.m_3755, undefined, t198328, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t198326, NM(181), SITE(129548), t198327, uint32_t(2)); }); });
{ double x_86540 = 2.0;
for (; (x_86540 < 32.0); (void)(x_86540 = (x_86540 + 3.0))) {
(void)({ const Value t198330 = P14_86530; ({ const Value t198331[] = {glue({TX(1643), Value(x_86540), TX(9477)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198330, NM(1804), SITE(129549), t198331, uint32_t(4)); }); });
} }
(void)({ const Value t198332 = P14_86530; ({ const Value t198333[] = {({ const Value t198334[] = {TX(9478)}; call(G.s_3754, undefined, t198334, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t198332, NM(1804), SITE(129550), t198333, uint32_t(4)); }); });
{ double y_86541 = 17.0;
for (; (y_86541 < 24.6); (void)(y_86541 = (y_86541 + 2.2))) {
(void)({ const Value t198336 = P14_86530; ({ const Value t198337[] = {glue({TX(1643), Value((-(48.0 - ((y_86541 - 14.0) * 1.5)))), TX(1), Value(y_86541), TX(9241), Value((48.0 - ((y_86541 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t198336, NM(183), SITE(129551), t198337, uint32_t(4)); }); });
} }
{ double x_86542 = 3.0;
for (; (x_86542 < 44.0); (void)(x_86542 = (x_86542 + 4.0))) {
(void)({ const Value t198339 = P14_86530; ({ const Value t198340[] = {glue({TX(1643), Value(x_86542), TX(9479), Value(Jmin(24.4, (15.6 + ((46.0 - x_86542) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t198339, NM(1804), SITE(129552), t198340, uint32_t(4)); }); });
} }
Value F6_86535 = ({ const Value t198341[] = {TX(9480)}; call(G.s_3754, undefined, t198341, uint32_t(1)); });
(void)({ const Value t198342 = P14_86530; ({ const Value t198343[] = {F6_86535}; invoke(t198342, NM(96), SITE(129553), t198343, uint32_t(1)); }); });
(void)({ const Value t198344 = P14_86530; ({ const Value t198345[] = {F6_86535, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.35), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t198344, NM(1805), SITE(129554), t198345, uint32_t(4)); }); });
(void)({ const Value t198346 = P14_86530; ({ const Value t198347[] = {({ const Value t198348[] = {TX(9481)}; call(G.s_3754, undefined, t198348, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t198346, NM(1804), SITE(129555), t198347, uint32_t(4)); }); });
(void)({ const Value t198349 = P14_86530; ({ const Value t198350[] = {({ const Value t198351[] = {TX(9482)}; call(G.s_3754, undefined, t198351, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.5)}; invoke(t198349, NM(1804), SITE(129556), t198350, uint32_t(4)); }); });
(void)({ const Value t198352 = P14_86530; ({ const Value t198353[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t198352, NM(573), SITE(129557), t198353, uint32_t(4)); }); });
(void)({ const Value t198354 = P14_86530; ({ const Value t198355[] = {({ const Value t198356[] = {TX(9483)}; call(G.m_3755, undefined, t198356, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t198354, NM(181), SITE(129558), t198355, uint32_t(2)); }); });
(void)({ const Value t198357 = P14_86530; ({ const Value t198358[] = {({ const Value t198359[] = {TX(9484)}; call(G.s_3754, undefined, t198359, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t198357, NM(183), SITE(129559), t198358, uint32_t(4)); }); });
return undefined;
}
// dash 124639
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87787 = c[0]; 
(void)({ const Value t208175 = P14_87787; ({ const Value t208176[] = {TX(11359), Value(1.6), TX(1424), Value(1.0)}; invoke(t208175, NM(183), SITE(132997), t208176, uint32_t(4)); }); });
(void)({ const Value t208177 = P14_87787; ({ const Value t208178[] = {TX(11360), Value(0.7), TX(2549), Value(0.95)}; invoke(t208177, NM(183), SITE(132998), t208178, uint32_t(4)); }); });
(void)({ const Value t208179 = P14_87787; ({ const Value t208180[] = {TX(11361), Value(0.7), TX(2549), Value(0.95)}; invoke(t208179, NM(183), SITE(132999), t208180, uint32_t(4)); }); });
(void)({ const Value t208181 = P14_87787; ({ const Value t208182[] = {TX(11362), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208181, NM(181), SITE(133000), t208182, uint32_t(2)); }); });
(void)({ const Value t208183 = P14_87787; ({ const Value t208184[] = {TX(11363), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208183, NM(236), SITE(133001), t208184, uint32_t(4)); }); });
(void)({ const Value t208185 = P14_87787; ({ const Value t208186[] = {({ const Value t208187[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208187, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208185, NM(181), SITE(133002), t208186, uint32_t(2)); }); });
(void)({ const Value t208188 = P14_87787; ({ const Value t208189[] = {({ const Value t208190[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208190, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208188, NM(183), SITE(133003), t208189, uint32_t(4)); }); });
(void)({ const Value t208191[] = {P14_87787, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2532)}; call(G.vent4_3858, undefined, t208191, uint32_t(5)); });
(void)({ const Value t208192 = P14_87787; ({ const Value t208193[] = {({ const Value t208194[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3833, undefined, t208194, uint32_t(5)); }), TX(1424)}; invoke(t208192, NM(181), SITE(133004), t208193, uint32_t(2)); }); });
(void)({ const Value t208195 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208196[] = {Value(function(w14937, "", 2, {P14_87787}, 2))}; invoke(t208195, NM(21), SITE(133005), t208196, uint32_t(1)); }); });
(void)({ const Value t208197 = P14_87787; ({ const Value t208198[] = {({ const Value t208199[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t208199, uint32_t(5)); }), TX(1424)}; invoke(t208197, NM(181), SITE(133006), t208198, uint32_t(2)); }); });
(void)({ const Value t208200 = P14_87787; ({ const Value t208201[] = {({ const Value t208202[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3833, undefined, t208202, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208200, NM(181), SITE(133007), t208201, uint32_t(2)); }); });
for (Walk t208203(listed({Value(37.8), Value(56.2)})); t208203.next();) { Value x_87792 = t208203.now();
(void)({ const Value t208204 = P14_87787; ({ const Value t208205[] = {({ const Value t208206[] = {x_87792, Value((-26.0)), Value(1.7)}; call(G.ell_3832, undefined, t208206, uint32_t(3)); }), TX(2549)}; invoke(t208204, NM(181), SITE(133008), t208205, uint32_t(2)); }); });
}
Value H6_87788 = TX(11364);
(void)({ const Value t208207 = P14_87787; ({ const Value t208208[] = {H6_87788, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208207, NM(181), SITE(133009), t208208, uint32_t(2)); }); });
(void)({ const Value t208209 = P14_87787; ({ const Value t208210[] = {H6_87788, Value(0.5), TX(1424), Value(0.8)}; invoke(t208209, NM(183), SITE(133010), t208210, uint32_t(4)); }); });
(void)({ const Value t208211 = P14_87787; ({ const Value t208212[] = {TX(11365), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208211, NM(181), SITE(133011), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = P14_87787; ({ const Value t208214[] = {TX(11366)}; invoke(t208213, NM(181), SITE(133012), t208214, uint32_t(1)); }); });
(void)({ const Value t208215 = P14_87787; ({ const Value t208216[] = {TX(11366), TX(1416), Value(0.6)}; invoke(t208215, NM(181), SITE(133013), t208216, uint32_t(3)); }); });
(void)({ const Value t208217 = P14_87787; ({ const Value t208218[] = {TX(11367), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208217, NM(183), SITE(133014), t208218, uint32_t(4)); }); });
(void)({ const Value t208219[] = {P14_87787, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3838, undefined, t208219, uint32_t(5)); });
return undefined;
}
// draw 125019
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87890 = c[0]; 
Value o_87891 = TX(11513);
for (Walk t208829(listed({TX(11514), TX(11515), TX(11516)})); t208829.next();) { Value s2_87892 = t208829.now();
{
(void)({ const Value t208830 = P14_87890; ({ const Value t208831[] = {s2_87892, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208830, NM(181), SITE(133270), t208831, uint32_t(2)); }); });
(void)({ const Value t208832 = P14_87890; ({ const Value t208833[] = {s2_87892, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208832, NM(183), SITE(133271), t208833, uint32_t(4)); }); });
}
}
(void)({ const Value t208834 = P14_87890; ({ const Value t208835[] = {o_87891, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208834, NM(183), SITE(133272), t208835, uint32_t(4)); }); });
(void)({ const Value t208836 = P14_87890; ({ const Value t208837[] = {o_87891, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208836, NM(183), SITE(133273), t208837, uint32_t(4)); }); });
(void)({ const Value t208838 = P14_87890; ({ const Value t208839[] = {({ const Value t208840[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208840, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208838, NM(181), SITE(133274), t208839, uint32_t(2)); }); });
(void)({ const Value t208841 = P14_87890; ({ const Value t208842[] = {({ const Value t208843[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3832, undefined, t208843, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208841, NM(183), SITE(133275), t208842, uint32_t(4)); }); });
(void)({ const Value t208844 = P14_87890; ({ const Value t208845[] = {({ const Value t208846[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208846, uint32_t(3)); }), TX(1424)}; invoke(t208844, NM(181), SITE(133276), t208845, uint32_t(2)); }); });
(void)({ const Value t208847 = P14_87890; ({ const Value t208848[] = {({ const Value t208849[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3832, undefined, t208849, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t208847, NM(183), SITE(133277), t208848, uint32_t(4)); }); });
for (Walk t208850(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208850.next();) { const Value t208851 = listOf(t208850.now()); Value x_87893 = element(t208851, 0.0); Value y_87894 = element(t208851, 1.0);
(void)({ const Value t208852 = P14_87890; ({ const Value t208853[] = {({ const Value t208854[] = {x_87893, y_87894, Value(0.6)}; call(G.ell_3832, undefined, t208854, uint32_t(3)); }), TX(2549)}; invoke(t208852, NM(181), SITE(133278), t208853, uint32_t(2)); }); });
}
return undefined;
}
// rear 128698
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88900 = c[0]; 
(void)({ const Value t215180 = P14_88900; ({ const Value t215181[] = {({ const Value t215182[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3784, undefined, t215182, uint32_t(4)); }), TX(1424)}; invoke(t215180, NM(181), SITE(135722), t215181, uint32_t(2)); }); });
(void)({ const Value t215183 = P14_88900; ({ const Value t215184[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215183, NM(539), SITE(135723), t215184, uint32_t(3)); }); });
(void)({ const Value t215185 = P14_88900; ({ const Value t215186[] = {({ const Value t215187[] = {TX(12745)}; call(G.half2_3779, undefined, t215187, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t215185, NM(236), SITE(135724), t215186, uint32_t(4)); }); });
(void)({ const Value t215188 = P14_88900; ({ const Value t215189[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t215188, NM(743), SITE(135725), t215189, uint32_t(5)); }); });
(void)({ const Value t215190[] = {P14_88900, ({ const Value t215191[] = {G.E47r_3919}; call(G.half2_3779, undefined, t215191, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3786, undefined, t215190, uint32_t(6)); });
{
Value q2_88901 = ({ const Value t215192[] = {TX(12746)}; call(G.half2_3779, undefined, t215192, uint32_t(1)); });
(void)({ const Value t215193 = P14_88900; ({ const Value t215194[] = {q2_88901, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215193, NM(181), SITE(135726), t215194, uint32_t(2)); }); });
(void)({ const Value t215195 = P14_88900; ({ const Value t215196[] = {q2_88901, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t215195, NM(236), SITE(135727), t215196, uint32_t(4)); }); });
}
(void)({ const Value t215197 = P14_88900; ({ const Value t215198[] = {({ const Value t215199[] = {TX(12747)}; call(G.half2_3779, undefined, t215199, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215197, NM(236), SITE(135728), t215198, uint32_t(4)); }); });
(void)({ const Value t215200 = P14_88900; ({ const Value t215201[] = {({ const Value t215202[] = {TX(12748)}; call(G.half2_3779, undefined, t215202, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215200, NM(181), SITE(135729), t215201, uint32_t(2)); }); });
(void)({ const Value t215203 = P14_88900; ({ const Value t215204[] = {({ const Value t215205[] = {TX(12749)}; call(G.half2_3779, undefined, t215205, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215203, NM(236), SITE(135730), t215204, uint32_t(4)); }); });
(void)({ const Value t215206 = P14_88900; ({ const Value t215207[] = {({ const Value t215208[] = {TX(12750)}; call(G.shut_3781, undefined, t215208, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215206, NM(96), SITE(135731), t215207, uint32_t(3)); }); });
(void)({ const Value t215209 = P14_88900; ({ const Value t215210[] = {({ const Value t215211[] = {TX(12751)}; call(G.shut_3781, undefined, t215211, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t215209, NM(1805), SITE(135732), t215210, uint32_t(4)); }); });
(void)({ const Value t215212 = P14_88900; ({ const Value t215213[] = {({ const Value t215214[] = {TX(12752)}; call(G.run4_3782, undefined, t215214, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.85)}; invoke(t215212, NM(1804), SITE(135733), t215213, uint32_t(4)); }); });
(void)({ const Value t215215 = P14_88900; ({ const Value t215216[] = {({ const Value t215217[] = {TX(12753)}; call(G.half2_3779, undefined, t215217, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t215215, NM(236), SITE(135734), t215216, uint32_t(4)); }); });
for (Walk t215218(listed({Value(89.2), Value(90.6)})); t215218.next();) { Value y_88902 = t215218.now();
(void)({ const Value t215219 = P14_88900; ({ const Value t215220[] = {({ const Value t215221[] = {glue({TX(9426), add(y_88902, Value(0.3)), TX(12754), y_88902, TX(12755), Value((num(y_88902) - 0.3))})}; call(G.arch2_3780, undefined, t215221, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t215219, NM(183), SITE(135735), t215220, uint32_t(4)); }); });
}
(void)({ const Value t215222 = P14_88900; ({ const Value t215223[] = {({ const Value t215224[] = {TX(12756)}; call(G.half2_3779, undefined, t215224, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215222, NM(236), SITE(135736), t215223, uint32_t(4)); }); });
(void)({ const Value t215225 = P14_88900; ({ const Value t215226[] = {({ const Value t215227[] = {TX(12757)}; call(G.run4_3782, undefined, t215227, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215225, NM(183), SITE(135737), t215226, uint32_t(4)); }); });
(void)({ const Value t215228 = P14_88900; ({ const Value t215229[] = {({ const Value t215230[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3784, undefined, t215230, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215228, NM(96), SITE(135738), t215229, uint32_t(3)); }); });
(void)({ const Value t215231 = P14_88900; ({ const Value t215232[] = {TX(1857), ({ const Value t215233[] = {TX(12758)}; call(G.shut_3781, undefined, t215233, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t215231, NM(257), SITE(135739), t215232, uint32_t(3)); }); });
(void)({ const Value t215234 = P14_88900; ({ const Value t215235[] = {TX(46), ({ const Value t215236[] = {TX(12759)}; call(G.shut_3781, undefined, t215236, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215234, NM(257), SITE(135740), t215235, uint32_t(3)); }); });
(void)({ const Value t215237 = P14_88900; ({ const Value t215238[] = {TX(2524), ({ const Value t215239[] = {TX(12760)}; call(G.shut_3781, undefined, t215239, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t215237, NM(257), SITE(135741), t215238, uint32_t(3)); }); });
(void)({ const Value t215240[] = {P14_88900, ({ const Value t215241[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3784, undefined, t215241, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3918, undefined, t215240, uint32_t(4)); });
for (Walk t215242(listed({Value(61.6), Value(64.6)})); t215242.next();) { Value y_88903 = t215242.now();
(void)({ const Value t215243 = P14_88900; ({ const Value t215244[] = {glue({TX(9405), y_88903, TX(12761)}), Value(0.25), TX(1424), Value(0.35)}; invoke(t215243, NM(1804), SITE(135742), t215244, uint32_t(4)); }); });
}
(void)({ const Value t215245 = P14_88900; ({ const Value t215246[] = {({ const Value t215247[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3783, undefined, t215247, uint32_t(3)); }), TX(1423), Value(0.9)}; invoke(t215245, NM(181), SITE(135743), t215246, uint32_t(3)); }); });
(void)({ const Value t215248 = P14_88900; ({ const Value t215249[] = {({ const Value t215250[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3783, undefined, t215250, uint32_t(3)); }), TX(1424)}; invoke(t215248, NM(181), SITE(135744), t215249, uint32_t(2)); }); });
(void)({ const Value t215251 = P14_88900; ({ const Value t215252[] = {({ const Value t215253[] = {TX(12762)}; call(G.half2_3779, undefined, t215253, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215251, NM(236), SITE(135745), t215252, uint32_t(4)); }); });
(void)({ const Value t215254 = P14_88900; ({ const Value t215255[] = {({ const Value t215256[] = {TX(12763)}; call(G.half2_3779, undefined, t215256, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215254, NM(236), SITE(135746), t215255, uint32_t(4)); }); });
(void)({ const Value t215257 = P14_88900; ({ const Value t215258[] = {({ const Value t215259[] = {TX(12762)}; call(G.half2_3779, undefined, t215259, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t215257, NM(183), SITE(135747), t215258, uint32_t(4)); }); });
(void)({ const Value t215260 = P14_88900; ({ const Value t215261[] = {({ const Value t215262[] = {TX(12764)}; call(G.half2_3779, undefined, t215262, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215260, NM(181), SITE(135748), t215261, uint32_t(3)); }); });
(void)({ const Value t215263 = P14_88900; ({ const Value t215264[] = {({ const Value t215265[] = {TX(12765)}; call(G.half2_3779, undefined, t215265, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215263, NM(236), SITE(135749), t215264, uint32_t(4)); }); });
(void)({ const Value t215266 = P14_88900; ({ const Value t215267[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t215266, NM(573), SITE(135750), t215267, uint32_t(4)); }); });
(void)({ const Value t215268 = P14_88900; ({ const Value t215269[] = {({ const Value t215270[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3783, undefined, t215270, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t215268, NM(96), SITE(135751), t215269, uint32_t(3)); }); });
(void)({ const Value t215271 = P14_88900; ({ const Value t215272[] = {({ const Value t215273[] = {TX(12766)}; call(G.arch2_3780, undefined, t215273, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215271, NM(183), SITE(135752), t215272, uint32_t(4)); }); });
(void)({ const Value t215274 = P14_88900; ({ const Value t215275[] = {({ const Value t215276[] = {TX(12767)}; call(G.run4_3782, undefined, t215276, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215274, NM(1804), SITE(135753), t215275, uint32_t(4)); }); });
return undefined;
}
// draw 130914
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89714 = c[0]; Value L3_89715 = c[1]; Value X_89716 = c[2]; 
const Value t219430 = listOf(({ const Value t219429[] = {P14_89714, L3_89715, X_89716, made(SHAPE(2086), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219429, uint32_t(4)); })); Value x_89717 = element(t219430, 0.0); Value y_89718 = element(t219430, 1.0);
(void)({ const Value t219431[] = {P14_89714, ({ const Value t219432[] = {Value((num(x_89717) * 0.7)), Value(0.0), Value((num(x_89717) * 0.48)), Value((num(y_89718) - 4.0)), Value(3.0)}; call(G.between4_3964, undefined, t219432, uint32_t(5)); }), Value(0.0), y_89718, Value(0.07)}; call(G.raise_3956, undefined, t219431, uint32_t(5)); });
(void)({ const Value t219433[] = {P14_89714, ({ const Value t219434[] = {Value((num(x_89717) * 0.7)), Value(0.0), Value((num(x_89717) * 0.48)), Value((num(y_89718) - 4.0)), Value(3.0)}; call(G.two5_3962, undefined, t219434, uint32_t(5)); }), Value(0.28)}; call(G.fold_3955, undefined, t219433, uint32_t(3)); });
return undefined;
}
// function 133048
Value w15478(const Call& c) { (void)c;     Value i_90886 = c[0]; 
return Value(equal(get(i_90886, NM(56), SITE(139368)), TX(56)));
}
// function 134301
Value w15589(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0];  Value q2_91564 = c[0]; 
return ({ const Value t224212 = ({ const Value t224210 = get(q2_91564, NM(444), SITE(141200)); !truthy(t224210) ? t224210 : get(q2_91564, NM(122), SITE(141201)); }); !truthy(t224212) ? t224212 : Value(({ Value t224211 = get(q2_91564, NM(83), SITE(141202)); less(t224211, Value((num(s2_91459) - 20.0)), 1); })); });
}
// function 134302
Value w15590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91490 = c.fn->held_()[0]; const Value L3_91491 = c.fn->held_()[1];   
return ({ const Value t224213 = get(self, NM(979), SITE(141203)); ({ const Value t224214[] = {self, K_91490, L3_91491}; invoke(t224213, NM(980), SITE(141204), t224214, uint32_t(3)); }); });
}
// also 135586
Value w15724(const Call& c) { (void)c;     Value P14_92246 = c[0]; Value near13_92247 = c[1]; Value far7_92248 = c[2]; 
Value r_92249 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226049 = P14_92246; ({ const Value t226050[] = {({ const Value t226051 = far7_92248; ({ const Value t226052[] = {({ const Value t226055 = ({ const Value t226053 = far7_92248; ({ const Value t226054[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226053, NM(15), SITE(142425), t226054, uint32_t(3)); }); }); ({ const Value t226056[] = {Value(function(w15725, "", 2, {r_92249}, 2))}; invoke(t226055, NM(16), SITE(142426), t226056, uint32_t(1)); }); })}; invoke(t226051, NM(221), SITE(142427), t226052, uint32_t(1)); }); }), TX(2549)}; invoke(t226049, NM(181), SITE(142428), t226050, uint32_t(2)); }); });
(void)({ const Value t226057 = P14_92246; ({ const Value t226058[] = {({ const Value t226059 = far7_92248; ({ const Value t226060[] = {({ const Value t226063 = ({ const Value t226061 = far7_92248; ({ const Value t226062[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226061, NM(15), SITE(142429), t226062, uint32_t(3)); }); }); ({ const Value t226064[] = {Value(function(w15726, "", 2, {r_92249}, 2))}; invoke(t226063, NM(16), SITE(142430), t226064, uint32_t(1)); }); })}; invoke(t226059, NM(221), SITE(142431), t226060, uint32_t(1)); }); }), TX(1424)}; invoke(t226057, NM(181), SITE(142432), t226058, uint32_t(2)); }); });
for (Walk t226065(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226065.next();) { Value y_92254 = t226065.now();
(void)({ const Value t226066 = P14_92246; ({ const Value t226067[] = {({ const Value t226068 = far7_92248; ({ const Value t226069[] = {listed({listed({Value(({ Value t226070 = element(r_92249, 0.0); (num(t226070) - std::sqrt((9.6 - (num(y_92254) * num(y_92254))))); })), add(element(r_92249, 1.0), y_92254)}), listed({({ Value t226071 = element(r_92249, 0.0); add(t226071, Value(std::sqrt((9.6 - (num(y_92254) * num(y_92254)))))); }), add(element(r_92249, 1.0), y_92254)})}), Value(false)}; invoke(t226068, NM(221), SITE(142433), t226069, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226066, NM(183), SITE(142434), t226067, uint32_t(4)); }); });
}
return undefined;
}
// door 135913
Value w15751(const Call& c) { (void)c;     Value D9_92331 = c[0]; 
(void)({ const Value t226512 = D9_92331; ({ const Value t226513[] = {({ const Value t226514 = D9_92331; ({ const Value t226515[] = {Value(0.0), Value(60.0)}; invoke(t226514, NM(1169), SITE(142645), t226515, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226512, NM(236), SITE(142646), t226513, uint32_t(2)); }); });
Value I2_92332 = TX(13602);
(void)({ const Value t226516 = D9_92331; ({ const Value t226517[] = {I2_92332, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t226516, NM(181), SITE(142647), t226517, uint32_t(2)); }); });
(void)({ const Value t226518 = D9_92331; ({ const Value t226519[] = {I2_92332, listed({listed({Value(0.0), TX(1575), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226518, NM(236), SITE(142648), t226519, uint32_t(2)); }); });
(void)({ const Value t226520 = D9_92331; ({ const Value t226521[] = {I2_92332, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t226520, NM(47), SITE(142649), t226521, uint32_t(4)); }); });
(void)({ const Value t226522 = D9_92331; ({ const Value t226523[] = {TX(13603), Value(0.5), TX(1424), Value(0.7)}; invoke(t226522, NM(183), SITE(142650), t226523, uint32_t(4)); }); });
(void)({ const Value t226524 = D9_92331; ({ const Value t226525[] = {TX(13604), Value(0.5), TX(1424), Value(0.5)}; invoke(t226524, NM(183), SITE(142651), t226525, uint32_t(4)); }); });
(void)({ const Value t226526 = D9_92331; ({ const Value t226527[] = {TX(13605), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t226526, NM(183), SITE(142652), t226527, uint32_t(4)); }); });
(void)({ const Value t226528 = D9_92331; ({ const Value t226529[] = {({ const Value t226530 = D9_92331; ({ const Value t226531[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t226530, NM(15), SITE(142653), t226531, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t226528, NM(181), SITE(142654), t226529, uint32_t(4)); }); });
(void)({ const Value t226532 = D9_92331; ({ const Value t226533[] = {TX(13606), Value(1.1), TX(2531), Value(1.0), Value(2.0)}; invoke(t226532, NM(183), SITE(142655), t226533, uint32_t(5)); }); });
for (Walk t226534(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t226534.next();) { const Value t226535 = listOf(t226534.now()); Value b_92333 = element(t226535, 0.0); Value h4_92334 = element(t226535, 1.0);
(void)({ const Value t226536 = D9_92331; ({ const Value t226537[] = {({ const Value t226538 = D9_92331; ({ const Value t226539[] = {b_92333, h4_92334, Value(0.55)}; invoke(t226538, NM(15), SITE(142656), t226539, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t226536, NM(181), SITE(142657), t226537, uint32_t(2)); }); });
}
return undefined;
}
// function 136712
Value w15814(const Call& c) { (void)c;   const Value v_92517 = c.fn->held_()[0]; const Value L3_92516 = c.fn->held_()[1];  Value n3_92519 = c[0]; Value i_92520 = c[1]; 
return Value(({ double t227400 = (num(n3_92519) * 0.8); (t227400 + ({ Value t227399 = element(v_92517, i_92520); (num(t227399) * (0.035 + (0.05 * num(({ const Value t227398 = get(L3_92516, NM(203), SITE(143110)); truthy(t227398) ? t227398 : Value(0.0); }))))); })); }));
}
// sheet 137280
Value w15857(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6728;
}
// shrug 137677
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92938 = c[0]; Value u_92939 = c[1]; 
double s2_92940 = ({ Value t228398 = ({ const Value t228396[] = {Value((num(u_92939) * 4.0))}; call(G.ease9_4205, undefined, t228396, uint32_t(1)); }); (num(t228398) * (1.0 - num(({ const Value t228397[] = {Value(((num(u_92939) * 4.0) - 4.4))}; call(G.ease9_4205, undefined, t228397, uint32_t(1)); })))); });
(void)({ const Value t228399[] = {o_92938, Value(G.STAND2_4225), Value((-2.0)), Value((6.0 - (10.0 * s2_92940))), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228399, uint32_t(6)); });
{ double h4_92941 = 9.0;
for (; (h4_92941 < 13.0); (void)(h4_92941 = (h4_92941 + 2.0))) {
{
(void)({ double t228403 = h4_92941; ({ const Value t228402 = ({ const Value t228401[] = {element(o_92938, h4_92941), element(get(G.SPOTS_4239, NM(924), SITE(143985)), 0.0), Value(s2_92940)}; call(G.mix13_4204, undefined, t228401, uint32_t(3)); }); put(o_92938, Value(t228403), t228402); t228402; }); });
(void)({ double t228406 = (h4_92941 + 1.0); ({ const Value t228405 = ({ const Value t228404[] = {element(o_92938, (h4_92941 + 1.0)), Value((num(element(get(G.SPOTS_4239, NM(924), SITE(143986)), 1.0)) - 0.06)), Value(s2_92940)}; call(G.mix13_4204, undefined, t228404, uint32_t(3)); }); put(o_92938, Value(t228406), t228405); t228405; }); });
}
} }
(void)({ const double t228407 = (1.0 + s2_92940); put(o_92938, Value(13.0), Value(t228407)); t228407; });
return undefined;
}
// beckon 137805
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_92997 = c[0]; Value u_92998 = c[1]; 
(void)({ const Value t228547[] = {o_92997, Value(G.STAND2_4225), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228547, uint32_t(6)); });
double s2_92999 = std::sin(((num(u_92998) * G.TAU62_4198) * 0.9));
(void)({ const Value t228548 = o_92997; const Value t228549 = Value(10.0); const Value t228550 = element(t228548, t228549); const double t228551 = (num(t228550) - (0.16 + (0.16 * s2_92999))); put(t228548, t228549, Value(t228551)); t228551; });
(void)({ const Value t228552 = o_92997; const Value t228553 = Value(12.0); const Value t228554 = element(t228552, t228553); const double t228555 = (num(t228554) - (0.16 + (0.16 * s2_92999))); put(t228552, t228553, Value(t228555)); t228555; });
(void)({ const Value t228556 = o_92997; const Value t228557 = Value(9.0); const Value t228558 = element(t228556, t228557); const Value t228559 = add(t228558, Value(0.1)); put(t228556, t228557, t228559); t228559; });
(void)({ const Value t228560 = o_92997; const Value t228561 = Value(11.0); const Value t228562 = element(t228560, t228561); const Value t228563 = add(t228562, Value(0.1)); put(t228560, t228561, t228563); t228563; });
return undefined;
}
// outside 140312
Value w16075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(146986)), TX(13768)) && less(get(get(self, NM(221), SITE(146987)), NM(169), SITE(146988)), Value(0.8), 1)));
}
// slide 140361
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94050 = c[0]; Value L3_94051 = c[1]; Value k_94052 = c[2]; 
Value m3_94053 = get(self, NM(235), SITE(147079)); Value C5_94054 = get(self, NM(128), SITE(147080)); double mu_94055 = (0.72 * G.G14_4284); double ca_94056 = std::cos(num(get(m3_94053, NM(95), SITE(147081)))); double sa_94057 = std::sin(num(get(m3_94053, NM(95), SITE(147082)))); double I2_94058 = (({ double t232076 = Jpow(num(get(C5_94054, NM(58), SITE(147083))), 2.0); (t232076 + Jpow(num(get(C5_94054, NM(4), SITE(147084))), 2.0)); }) / 12.0); bool free4_94059 = ((((equal(k_94052, TX(1078)) && less(get(self, NM(899), SITE(147085)), Value(3.0), 1)) || equal(k_94052, TX(6745))) || equal(k_94052, TX(1110))) || equal(k_94052, TX(13767)));
double fx2_94060 = 0.0; double fz_94061 = 0.0; double tq_94062 = 0.0;
for (Walk t232077(listed({get(C5_94054, NM(359), SITE(147086)), get(C5_94054, NM(555), SITE(147087))})); t232077.next();) { Value d_94063 = t232077.now();
{
double rx_94064 = (num(d_94063) * ca_94056); double rz_94065 = (num(d_94063) * sa_94057); double vx_94066 = ({ Value t232078 = get(m3_94053, NM(2648), SITE(147088)); (num(t232078) - (num(get(m3_94053, NM(4), SITE(147089))) * rz_94065)); }); Value vz_94067 = ({ Value t232079 = get(m3_94053, NM(3490), SITE(147090)); add(t232079, Value((num(get(m3_94053, NM(4), SITE(147091))) * rx_94064))); }); double lon_94068 = ((vx_94066 * ca_94056) + (num(vz_94067) * sa_94057)); double lat2_94069 = (((-vx_94066) * sa_94057) + (num(vz_94067) * ca_94056)); double s2_94070 = ({ const double t232080 = Jhypot(lon_94068, lat2_94069); truthy(t232080) ? t232080 : 1.0; });
double a2_94071 = ((((-mu_94055) / 2.0) * lon_94068) / Jmax(s2_94070, 0.6)); Value b_94072 = Value(((((-mu_94055) / 2.0) * lat2_94069) / Jmax(s2_94070, 0.6)));
if (free4_94059) {
{
(void)(a2_94071 = (((-0.7) * Jsign(lon_94068)) * num(({ const Value t232081[] = {Value(std::fabs(lon_94068))}; call(G.clamp19_4279, undefined, t232081, uint32_t(1)); }))));
(void)(b_94072 = ({ const Value t232082[] = {Value(((-lat2_94069) * 14.0)), Value(((-mu_94055) / 2.0)), Value((mu_94055 / 2.0))}; call(G.clamp19_4279, undefined, t232082, uint32_t(3)); }));
}
}
double X_94073 = ({ double t232083 = (a2_94071 * ca_94056); (t232083 - (num(b_94072) * sa_94057)); }); double Z6_94074 = ({ double t232084 = (a2_94071 * sa_94057); (t232084 + (num(b_94072) * ca_94056)); });
(void)(fx2_94060 = (fx2_94060 + X_94073));
(void)(fz_94061 = (fz_94061 + Z6_94074));
(void)(tq_94062 = (tq_94062 + ((rx_94064 * Z6_94074) - (rz_94065 * X_94073))));
}
}
(void)({ const Value t232085 = m3_94053; const Value t232087 = get(t232085, NM(2648), SITE(147092)); const Value t232088 = add(t232087, Value((fx2_94060 * num(h4_94050)))); set(t232085, NM(2648), t232088, SITE(147093)); t232088; });
(void)({ const Value t232089 = m3_94053; const Value t232091 = get(t232089, NM(3490), SITE(147094)); const Value t232092 = add(t232091, Value((fz_94061 * num(h4_94050)))); set(t232089, NM(3490), t232092, SITE(147095)); t232092; });
(void)({ const Value t232093 = m3_94053; const Value t232095 = get(t232093, NM(4), SITE(147096)); const Value t232096 = add(t232095, Value(((tq_94062 / I2_94058) * num(h4_94050)))); set(t232093, NM(4), t232096, SITE(147097)); t232096; });
(void)({ const double t232098 = ({ double t232097 = ((-fx2_94060) * sa_94057); (t232097 + (fz_94061 * ca_94056)); }); set(self, NM(394), Value(t232098), SITE(147098)); t232098; });
(void)({ const Value t232099 = m3_94053; const Value t232101 = get(t232099, NM(7), SITE(147099)); const Value t232102 = add(t232101, Value((num(get(m3_94053, NM(2648), SITE(147100))) * num(h4_94050)))); set(t232099, NM(7), t232102, SITE(147101)); t232102; });
(void)({ const Value t232103 = m3_94053; const Value t232105 = get(t232103, NM(108), SITE(147102)); const Value t232106 = add(t232105, Value((num(get(m3_94053, NM(3490), SITE(147103))) * num(h4_94050)))); set(t232103, NM(108), t232106, SITE(147104)); t232106; });
(void)({ const Value t232107 = m3_94053; const Value t232109 = get(t232107, NM(95), SITE(147105)); const Value t232110 = add(t232109, Value((num(get(m3_94053, NM(4), SITE(147106))) * num(h4_94050)))); set(t232107, NM(95), t232110, SITE(147107)); t232110; });
(void)({ const double t232111 = 0.0; set(self, NM(3493), Value(t232111), SITE(147108)); t232111; });
for (Walk t232112(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t232112.next();) { const Value t232113 = listOf(t232112.now()); Value e_94075 = element(t232113, 0.0); Value s2_94076 = element(t232113, 1.0);
{
double X_94077 = ((num(e_94075) * num(get(C5_94054, NM(58), SITE(147109)))) / 2.0); double Z6_94078 = ((num(s2_94076) * num(get(C5_94054, NM(4), SITE(147110)))) / 2.0); double rx_94079 = ((X_94077 * ca_94056) - (Z6_94078 * sa_94057)); double rz_94080 = ((X_94077 * sa_94057) + (Z6_94078 * ca_94056)); Value z_94081 = add(get(m3_94053, NM(108), SITE(147111)), Value(rz_94080)); Value x_94082 = add(get(m3_94053, NM(7), SITE(147112)), Value(rx_94079)); Value q2_94083 = get(self, NM(554), SITE(147113));
for (Walk t232114(listed({listed({Value((num(z_94081) - num(get(q2_94083, NM(300), SITE(147114))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_94083, NM(12), SITE(147115)))) - num(z_94081))), Value(0.0), Value(1.0)}), listed({Value(({ double t232116 = (num(x_94082) - num(get(q2_94083, NM(398), SITE(147116)))); (t232116 - (num(get(C5_94054, NM(58), SITE(147117))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t232114.next();) { const Value t232115 = listOf(t232114.now()); Value deep4_94084 = element(t232115, 0.0); Value nx_94085 = element(t232115, 1.0); Value nz_94086 = element(t232115, 2.0);
{
if (less(deep4_94084, Value(0.0), 2)) {
continue;
}
double vx_94087 = ({ Value t232117 = get(m3_94053, NM(2648), SITE(147118)); (num(t232117) - (num(get(m3_94053, NM(4), SITE(147119))) * rz_94080)); }); Value vz_94088 = ({ Value t232118 = get(m3_94053, NM(3490), SITE(147120)); add(t232118, Value((num(get(m3_94053, NM(4), SITE(147121))) * rx_94079))); }); double vn_94089 = ({ double t232119 = (vx_94087 * num(nx_94085)); (t232119 + (num(vz_94088) * num(nz_94086))); });
(void)({ const Value t232120 = m3_94053; const Value t232122 = get(t232120, NM(7), SITE(147122)); const Value t232123 = add(t232122, Value((num(nx_94085) * num(deep4_94084)))); set(t232120, NM(7), t232123, SITE(147123)); t232123; });
(void)({ const Value t232124 = m3_94053; const Value t232126 = get(t232124, NM(108), SITE(147124)); const Value t232127 = add(t232126, Value((num(nz_94086) * num(deep4_94084)))); set(t232124, NM(108), t232127, SITE(147125)); t232127; });
if ((vn_94089 >= 0.0)) {
continue;
}
double tx_94090 = (-num(nz_94086)); Value tz_94091 = nx_94085; double vt_94092 = ((vx_94087 * tx_94090) + (num(vz_94088) * num(tz_94091))); double rn_94093 = ({ double t232128 = (rx_94079 * num(nz_94086)); (t232128 - (rz_94080 * num(nx_94085))); }); double rt_94094 = ((rx_94079 * num(tz_94091)) - (rz_94080 * tx_94090)); double J4_94095 = (((-(1.0 + 0.22)) * vn_94089) / (1.0 + ((rn_94093 * rn_94093) / I2_94058))); double F6_94096 = ((-num(({ const Value t232129[] = {Value(vt_94092), Value((-1.0)), Value(1.0)}; call(G.clamp19_4279, undefined, t232129, uint32_t(3)); }))) * Jmin((0.34 * J4_94095), (std::fabs(vt_94092) / (1.0 + ((rt_94094 * rt_94094) / I2_94058)))));
(void)({ const Value t232130 = m3_94053; const Value t232132 = get(t232130, NM(2648), SITE(147126)); const Value t232133 = add(t232132, Value(((J4_94095 * num(nx_94085)) + (F6_94096 * tx_94090)))); set(t232130, NM(2648), t232133, SITE(147127)); t232133; });
(void)({ const Value t232134 = m3_94053; const Value t232136 = get(t232134, NM(3490), SITE(147128)); const Value t232137 = add(t232136, Value(({ double t232138 = (J4_94095 * num(nz_94086)); (t232138 + (F6_94096 * num(tz_94091))); }))); set(t232134, NM(3490), t232137, SITE(147129)); t232137; });
(void)({ const Value t232139 = m3_94053; const Value t232141 = get(t232139, NM(4), SITE(147130)); const Value t232142 = add(t232141, Value((((rn_94093 * J4_94095) + (rt_94094 * F6_94096)) / I2_94058))); set(t232139, NM(4), t232142, SITE(147131)); t232142; });
if ((less(e_94075, Value(0.0), 1) && ((-vn_94089) > 1.5))) {
(void)({ const double t232143 = Jmin(0.55, num(add(get(m3_94053, NM(1828), SITE(147132)), Value((((-vn_94089) - 1.5) * 0.05))))); set(m3_94053, NM(1828), Value(t232143), SITE(147133)); t232143; });
}
(void)({ const Value t232144 = listed({x_94082, z_94081, Value((-vn_94089)), Value(vt_94092)}); set(self, NM(1326), t232144, SITE(147134)); t232144; });
(void)({ const double t232145 = 1.0; set(self, NM(3493), Value(t232145), SITE(147135)); t232145; });
if (((-vn_94089) > 1.2)) {
{ double i_94097 = 0.0;
for (; (i_94097 < Jmin(9.0, (3.0 - vn_94089))); (i_94097 = (i_94097 + 1.0))) {
{
(void)({ const Value t232147 = L3_94051; ({ const Value t232148[] = {x_94082, Value((0.2 + (0.5 * num(({ const Value t232149[] = {add(Value(i_94097), x_94082)}; call(G.rand_4285, undefined, t232149, uint32_t(1)); }))))), Value(({ Value t232151 = get(m3_94053, NM(2648), SITE(147136)); (num(t232151) * (0.4 + (0.5 * num(({ const Value t232150[] = {add(Value((i_94097 * 3.0)), x_94082)}; call(G.rand_4285, undefined, t232150, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t232152[] = {add(Value((i_94097 * 7.0)), x_94082)}; call(G.rand_4285, undefined, t232152, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t232153[] = {Value(i_94097)}; call(G.rand_4285, undefined, t232153, uint32_t(1)); })))))}; invoke(t232147, NM(3163), SITE(147137), t232148, uint32_t(5)); }); });
if (((i_94097 < 4.0) && ((-vn_94089) > 2.5))) {
{
double b_94098 = ((num(({ const Value t232154 = L3_94051; ({ const Value t232155[] = {get(G.BIT_3472, NM(3156), SITE(147138)), x_94082, Value((0.4 + (0.3 * num(({ const Value t232156[] = {Value(i_94097)}; call(G.rand_4285, undefined, t232156, uint32_t(1)); }))))), Value(({ Value t232158 = get(m3_94053, NM(2648), SITE(147139)); (num(t232158) * (0.3 + (0.4 * num(({ const Value t232157[] = {Value((i_94097 + 2.0))}; call(G.rand_4285, undefined, t232157, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t232159[] = {Value((i_94097 + 4.0))}; call(G.rand_4285, undefined, t232159, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t232160[] = {Value((i_94097 + 6.0))}; call(G.rand_4285, undefined, t232160, uint32_t(1)); }))))), Value(0.06)}; invoke(t232154, NM(3159), SITE(147140), t232155, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t232162 = get(L3_94051, NM(623), SITE(147141)); ({ const Value t232161 = add(z_94081, Value((num(nz_94086) * 0.1))); put(t232162, Value(b_94098), t232161); t232161; }); });
(void)({ Value t232165 = get(L3_94051, NM(623), SITE(147142)); ({ const double t232164 = (num(nz_94086) * (1.0 + (2.0 * num(({ const Value t232163[] = {Value((i_94097 + 8.0))}; call(G.rand_4285, undefined, t232163, uint32_t(1)); }))))); put(t232165, Value((b_94098 + 1.0)), Value(t232164)); t232164; }); });
}
}
if ((i_94097 < 5.0)) {
(void)({ const Value t232166 = L3_94051; ({ const Value t232167[] = {Value(5.0), x_94082, Value(0.4), Value((num(get(m3_94053, NM(2648), SITE(147143))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t232166, NM(795), SITE(147144), t232167, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// function 141030
Value w16134(const Call& c) { (void)c;   const Value r_94501 = c.fn->held_()[0]; const Value l_94500 = c.fn->held_()[1];  Value v_94502 = c[0]; const Value t232977 = listOf(c[1]); Value a2_94503 = element(t232977, 0.0); Value b_94504 = element(t232977, 1.0); Value top2_94505 = element(t232977, 2.0); 
return ((less(a2_94503, r_94501, 0) && less(b_94504, l_94500, 1)) ? Value(Jmin(num(v_94502), num(top2_94505))) : v_94502);
}
// copy 141937
Value w16230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234396 = global(NM(2598), SITE(149294)); ({ const Value t234397[] = {made(SHAPE(2255), {TX(13825), Value(1.0), get(get(self, NM(939), SITE(149295)), NM(64), SITE(149296)), ({ const Value t234398 = global(NM(50), SITE(149297)); ({ const Value t234399[] = {({ const Value t234401 = ({ const Value t234400[] = {get(G.D7_4335, NM(939), SITE(149298))}; call(G.keys3_4333, undefined, t234400, uint32_t(1)); }); ({ const Value t234402[] = {Value(function(w16231, "", 1, {}, 2))}; invoke(t234401, NM(16), SITE(149299), t234402, uint32_t(1)); }); })}; invoke(t234398, NM(1082), SITE(149300), t234399, uint32_t(1)); }); })})}; invoke(t234396, NM(2599), SITE(149301), t234397, uint32_t(1)); }); });
}
// function 143673
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value e_95459 = c[0]; 
return Value(({ double t236678 = ({ Value t236675 = ({ Value t236671 = ({ const Value t236670[] = {e_95459, TX(2022), TX(14003), TX(166)}; call(G.at12_4388, undefined, t236670, uint32_t(4)); }); add(t236671, Value((0.7 * num(get(e_95459, NM(1619), SITE(151481)))))); }); (num(t236675) * num(({ Value t236674 = ({ const Value t236672 = e_95459; ({ const Value t236673[] = {Value((-7.0)), Value(0.0)}; invoke(t236672, NM(377), SITE(151482), t236673, uint32_t(2)); }); }); add(t236674, Value((0.3 * num(get(e_95459, NM(326), SITE(151483)))))); }))); }); (t236678 * num(({ const Value t236676 = e_95459; ({ const Value t236677[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236676, NM(395), SITE(151484), t236677, uint32_t(3)); }); }))); }));
}
// function 143859
Value w16604(const Call& c) { (void)c;     Value e_95634 = c[0]; 
return Value(((equal(get(e_95634, NM(419), SITE(152091)), TX(156)) || equal(get(e_95634, NM(419), SITE(152092)), TX(1784))) ? 1.0 : (equal(get(e_95634, NM(419), SITE(152090)), TX(1410)) ? 0.5 : (equal(get(e_95634, NM(419), SITE(152089)), TX(655)) ? 0.8 : (truthy(get(e_95634, NM(419), SITE(152088))) ? 0.3 : 0.0)))));
}
// function 143998
Value w16683(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value((({ Value t238371 = ({ Value t238368 = ({ Value t238367 = get(e_95721, NM(3662), SITE(152291)); add(t238367, Value((0.5 * num(get(e_95721, NM(3661), SITE(152292)))))); }); add(t238368, Value((0.3 * num(get(e_95721, NM(326), SITE(152293)))))); }); (num(t238371) * num(({ const Value t238369 = e_95721; ({ const Value t238370[] = {Value(125.0), Value(250.0)}; invoke(t238369, NM(395), SITE(152294), t238370, uint32_t(2)); }); }))); }) * 1.2));
}
// function 143999
Value w16684(const Call& c) { (void)c;     Value e_95722 = c[0]; 
return Value((({ double t238379 = ({ double t238378 = ({ Value t238375 = ({ Value t238372 = get(e_95722, NM(326), SITE(152295)); add(t238372, Value((0.6 * num(get(e_95722, NM(3662), SITE(152296)))))); }); (num(t238375) * num(({ const Value t238373 = e_95722; ({ const Value t238374[] = {TX(1761), TX(14007), TX(1829)}; invoke(t238373, NM(53), SITE(152297), t238374, uint32_t(3)); }); }))); }); (t238378 * num(({ const Value t238376 = e_95722; ({ const Value t238377[] = {Value(75.0), Value(280.0)}; invoke(t238376, NM(395), SITE(152298), t238377, uint32_t(2)); }); }))); }); (t238379 * double(less(get(e_95722, NM(104), SITE(152299)), Value(8.0), 1))); }) * 1.4));
}
// function 144085
Value w16781(const Call& c) { (void)c;     Value e_95819 = c[0]; 
return Value((equal(get(e_95819, NM(419), SITE(152669)), TX(1410)) ? 0.8 : (equal(get(e_95819, NM(419), SITE(152668)), TX(2107)) ? 0.6 : (equal(get(e_95819, NM(419), SITE(152667)), TX(156)) ? 0.5 : 0.0))));
}
// function 146297
Value w17049(const Call& c) { (void)c;     Value a2_96843 = c[0]; Value b_96844 = c[1]; 
return Value(({ Value t242623 = element(b_96844, 1.0); (num(t242623) - num(element(a2_96843, 1.0))); }));
}
// function 146421
Value w17089(const Call& c) { (void)c;     Value c2_96941 = c[0]; 
return (equal(Value(kindOf(c2_96941)), TX(1754)) ? c2_96941 : get(c2_96941, NM(49), SITE(156229)));
}
// X 146580
Value w17117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97012 = c[0]; 
return ({ Value t243092 = get(self, NM(1058), SITE(156368)); add(t243092, Value((num(m3_97012) * num(get(get(self, NM(167), SITE(156369)), NM(135), SITE(156370)))))); });
}
// PY 147944
double f17226(Value H7_97617, Value z_97618, Box* yh_97577, double up6_97593, double f3_97589, double dz_97590) { 
return ({ Value t245104 = yh_97577->v; (num(t245104) - ({ double t245103 = ((num(H7_97617) - up6_97593) * f3_97589); (t245103 / num(add(z_97618, Value(dz_97590)))); })); });
}
Value w17226(const Call& c) { (void)c; Box* yh_97577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97593 = num(c.fn->held_()[1]); const double f3_97589 = num(c.fn->held_()[2]); const double dz_97590 = num(c.fn->held_()[3]); return Value(f17226(c[0], c[1], yh_97577, up6_97593, f3_97589, dz_97590)); }
// onto 147994
Value w17228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97635 = c[0]; 
const Value t245106 = get(self, NM(988), SITE(158128)); needObject(t245106); Value L3_97636 = get(t245106, NM(171), SITE(158129)); Value site_97637 = get(t245106, NM(1745), SITE(158130)); double g_97638 = (0.3 * num(({ const Value t245107 = get(L3_97636, NM(619), SITE(158131)); truthy(t245107) ? t245107 : Value(0.0); }))); double e_97639 = ({ double t245115 = ({ double t245112 = (truthy(({ Value t245109; t245109 = ({ const Value t245110 = site_97637; if (t245110.none()) goto L245108; get(t245110, NM(249), SITE(158132)); }); L245108: t245109; })) ? 0.3 : 1.05); (t245112 * num(({ const Value t245111[] = {get(L3_97636, NM(203), SITE(158133)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245111, uint32_t(3)); }))); }); (t245115 * (1.4 - (num(({ Value t245114 = ({ Value t245113 = element(q2_97635, 0.0); add(t245113, element(q2_97635, 1.0)); }); add(t245114, element(q2_97635, 2.0)); })) / 765.0))); }); Value day17_97640 = ({ const Value t245118 = ({ const Value t245116 = L3_97636; ({ const Value t245117[] = {q2_97635}; invoke(t245116, NM(267), SITE(158134), t245117, uint32_t(1)); }); }); ({ const Value t245119[] = {Value(function(w17229, "", 2, {Value(g_97638), L3_97636, q2_97635}, 2))}; invoke(t245118, NM(16), SITE(158135), t245119, uint32_t(1)); }); });
return ({ const Value t245120 = day17_97640; ({ const Value t245121[] = {Value(function(w17230, "", 2, {q2_97635, Value(e_97639)}, 2))}; invoke(t245120, NM(16), SITE(158136), t245121, uint32_t(1)); }); });
}
// tar 147999
Value w17231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97645 = c[0]; Value as_97646 = c[1]; Value need3_97647 = c[2]; Value snow2_97648 = c[3]; Value soil_97649 = c[4]; 
Value h4_97650 = get(self, NM(120), SITE(158138)); Value own8_97651 = ({ Value t245127; t245127 = ({ const Value t245128 = get(K_97645, NM(1745), SITE(158139)); if (t245128.none()) goto L245126; get(t245128, NM(1432), SITE(158140)); }); L245126: t245127; }); double gy_97652 = ({ double t245130 = ({ double t245129 = (num(element(as_97646, 0.0)) * 0.3); (t245129 + (num(element(as_97646, 1.0)) * 0.59)); }); (t245130 + (num(element(as_97646, 2.0)) * 0.11)); }); bool race_97653 = !equal(get(self, NM(1169), SITE(158141)), Value(false));
if (race_97653) {
{
(void)(as_97646 = ({ const Value t245131 = self; ({ const Value t245132[] = {({ const Value t245133 = own8_97651; truthy(t245133) ? t245133 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245131, NM(3775), SITE(158142), t245132, uint32_t(1)); }); }));
(void)({ const Value t245138 = ({ const Value t245134[] = {get(K_97645, NM(32), SITE(158143)), ({ const Value t245135 = self; ({ const Value t245136[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245135, NM(3775), SITE(158144), t245136, uint32_t(1)); }); }), ({ const Value t245137[] = {get(get(K_97645, NM(171), SITE(158145)), NM(203), SITE(158146)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245137, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t245134, uint32_t(3)); }); set(K_97645, NM(32), t245138, SITE(158147)); t245138; });
}
}
if (((race_97653 && less(get(h4_97650, NM(2906), SITE(158148)), Value(0.0), 1)) && less(get(get(K_97645, NM(171), SITE(158149)), NM(203), SITE(158150)), Value(0.15), 1))) {
{
Value w_97654 = ({ const Value t245139 = self; ({ const Value t245140[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245139, NM(3775), SITE(158151), t245140, uint32_t(1)); }); });
(void)(snow2_97648 = ({ const Value t245141 = snow2_97648; ({ const Value t245142[] = {Value(function(w17232, "", 2, {w_97654}, 2))}; invoke(t245141, NM(16), SITE(158152), t245142, uint32_t(1)); }); }));
}
}
(void)({ const Value t245147 = ({ const Value t245143[] = {(race_97653 ? as_97646 : ({ const Value t245144[] = {({ const Value t245145[] = {as_97646, listed({Value(gy_97652), Value(gy_97652), Value((gy_97652 * 1.03))}), Value(0.6)}; call(G.mixc2_1626, undefined, t245145, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97647)))}; call(G.mixc2_1626, undefined, t245144, uint32_t(3)); })), snow2_97648, Value((0.8 * num(({ const Value t245146[] = {get(h4_97650, NM(2906), SITE(158153)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t245146, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t245143, uint32_t(3)); }); set(self, NM(1305), t245147, SITE(158154)); t245147; });
(void)({ const Value t245150 = ({ const Value t245148[] = {({ const Value t245149[] = {get(self, NM(1305), SITE(158155)), G.WHITE30_4478, Value((0.1 + (0.06 * num(get(get(K_97645, NM(171), SITE(158156)), NM(263), SITE(158157))))))}; call(G.mixc2_1626, undefined, t245149, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245148, uint32_t(2)); }); set(self, NM(955), t245150, SITE(158158)); t245150; });
(void)({ const Value t245153 = ({ const Value t245151[] = {({ const Value t245152[] = {soil_97649, G.WHITE30_4478, Value(0.08)}; call(G.mixc2_1626, undefined, t245152, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245151, uint32_t(2)); }); set(self, NM(3776), t245153, SITE(158159)); t245153; });
return undefined;
}
// PY 148198
double f17257(Value y_97849, Value d_97850, Value foot8_97806, double lift6_97820, Value sc_97822, Value m3_97808) { Globals& G = *now_; 
return ({ double t245634 = (num(foot8_97806) - ({ double t245633 = (lift6_97820 * num(d_97850)); (t245633 / num(add(Value(G.Z02_4485), d_97850))); })); (t245634 - (num(y_97849) * f17255(d_97850, m3_97808))); });
}
Value w17257(const Call& c) { (void)c; const Value foot8_97806 = c.fn->held_()[0]; const double lift6_97820 = num(c.fn->held_()[1]); const Value sc_97822 = c.fn->held_()[2]; const Value m3_97808 = c.fn->held_()[3]; return Value(f17257(c[0], c[1], foot8_97806, lift6_97820, sc_97822, m3_97808)); }
// q8 148199
double f17259(Value v_97852) { 
return Jround((num(v_97852) / 6.0));
}
Value w17259(const Call& c) { (void)c;  return Value(f17259(c[0])); }
// q2 149758
Value f17409(Value text2_98555, Value cls_98556, Value first3_98557, bool rest5_98550, Value n3_98547) { if (missing(first3_98557)) first3_98557 = Value(true); 
return ({ const Value t247673 = global(NM(50), SITE(160727)); ({ const Value t247674[] = {listed({text2_98555, glue({cls_98556, TX(14249), ((rest5_98550 && !equal(({ Value t247676; t247676 = ({ const Value t247677 = n3_98547; if (t247677.none()) goto L247675; get(t247677, NM(135), SITE(160728)); }); L247675: t247676; }), TX(203))) ? TX(14250) : TX(2))})}), made(SHAPE(2429), {first3_98557})}; invoke(t247673, NM(427), SITE(160729), t247674, uint32_t(2)); }); });
}
// function 150132
Value w17458(const Call& c) { (void)c;   const Value L3_98794 = c.fn->held_()[0]; Box* k_98806 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98807 = c[0]; Value i2_98808 = c[1]; 
if (({ Value t248424 = element(q2_98807, 2.0); less(t248424, element(element(L3_98794, k_98806->v), 2.0), 1); })) {
(void)(k_98806->v = i2_98808);
}
return undefined;
}
// function 150515
Value w17493(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98910 = c[0]; 
return ({ const Value t248772 = self; ({ const Value t248773[] = {c2_98910}; invoke(t248772, NM(64), SITE(161918), t248773, uint32_t(1)); }); });
}
// then 151517
Value w17562(const Call& c) { (void)c;     Value x_99055 = c[0]; Value k_99056 = c[1]; 
return (equal(k_99056, TX(8781)) ? listed({listed({TX(2453), TX(14428), TX(13736)}), listed({TX(2453), TX(14429), TX(13736)}), listed({TX(2), TX(14430)})}) : listed({listed({TX(2), TX(14431)}), listed({TX(2453), TX(14432), TX(14433)}), listed({TX(2453), TX(14434), TX(14435)})}));
}
// lines 151622
Value w17597(const Call& c) { (void)c;     Value x_99085 = c[0]; 
return listed({listed({TX(2), TX(14547)}), listed({TX(14548), (({ Value t249187 = get(get(get(x_99085, NM(77), SITE(162310)), NM(1912), SITE(162311)), NM(962), SITE(162312)); less(t249187, get(get(get(x_99085, NM(77), SITE(162313)), NM(1912), SITE(162314)), NM(2007), SITE(162315)), 1); }) ? TX(14549) : TX(14550)), TX(14551)}), listed({TX(14552), TX(14553), TX(4760)}), listed({TX(14548), TX(14554), TX(14551)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14555)}), listed({TX(14552), TX(14556), TX(14557)}), listed({TX(1392), TX(14558)}), listed({TX(2), TX(14559)}), listed({TX(14548), TX(14560), TX(14561)})});
}
// lines 152192
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value x_99247 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99247, NM(181), SITE(162529)), NM(1981), SITE(162530)), TX(2959)) ? TX(15225) : (truthy(({ const Value t249317[] = {x_99247}; call(G.told2_4574, undefined, t249317, uint32_t(1)); })) ? TX(15226) : TX(15227)))}), listed({TX(2960), TX(15228), TX(15229)}), listed({TX(2), (truthy(get(get(x_99247, NM(181), SITE(162531)), NM(3865), SITE(162532))) ? TX(15230) : TX(15231))}), listed({TX(2480), (equal(get(get(x_99247, NM(181), SITE(162535)), NM(3865), SITE(162536)), TX(3680)) ? TX(15232) : (equal(get(get(x_99247, NM(181), SITE(162533)), NM(3865), SITE(162534)), TX(14901)) ? TX(15233) : TX(15234))), TX(15235)})});
}
// lines 152207
Value w17764(const Call& c) { (void)c;     Value x_99251 = c[0]; 
Value e_99252 = get(get(get(x_99251, NM(77), SITE(162553)), NM(1983), SITE(162554)), NM(75), SITE(162555));
return (equal(e_99252, TX(2964)) ? ({ Arr* t249320 = array(5); t249320->push(listed({TX(2453), TX(15245), TX(162)})); t249320->push(listed({TX(1392), TX(2777)})); t249320->push(listed({TX(2), TX(15246)})); t249320->push(listed({TX(2453), TX(15247), TX(162)})); spread(t249320, (truthy(get(get(x_99251, NM(181), SITE(162556)), NM(2001), SITE(162557))) ? listed({listed({TX(2453), TX(15248), TX(162)})}) : Value(array()))); Value{t249320}; }) : (equal(e_99252, TX(2965)) ? listed({listed({TX(2453), TX(15249), TX(162)}), listed({TX(1392), TX(15250)}), listed({TX(2), TX(15251)}), listed({TX(2453), TX(15252), TX(162)})}) : listed({listed({TX(2453), TX(15253), TX(13736)}), listed({TX(2453), TX(15254), TX(13736)}), listed({TX(1392), TX(4574)}), listed({TX(2), TX(15255)})})));
}
// with 152255
Value w17784(const Call& c) { Globals& G = *now_; (void)c;     Value x_99264 = c[0]; 
return made(SHAPE(2452), {glue({TX(15314), (truthy(({ const Value t249326[] = {x_99264}; call(G.comes_4578, undefined, t249326, uint32_t(1)); })) ? TX(15315) : TX(2))})});
}
// function 152563
Value w17828(const Call& c) { (void)c;     Value x_99313 = c[0]; Value y_99314 = c[1]; 
return add(x_99313, y_99314);
}
// function 152865
Value w17880(const Call& c) { (void)c;   const Value f3_99411 = c.fn->held_()[0];  Value x_99412 = c[0]; 
return Value(equal(get(x_99412, NM(181), SITE(162725)), f3_99411));
}
// ready6 152958
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99495 = c[0]; Value car3_99496 = c[1]; 
return Value((((((({ Value t249671 = get(car3_99496, NM(924), SITE(162836)); less(t249671, ({ const Value t249670[] = {s2_99495}; call(G.stamp2_4713, undefined, t249670, uint32_t(1)); }), 2); }) && !truthy(get(car3_99496, NM(1914), SITE(162837)))) && less(get(car3_99496, NM(1839), SITE(162838)), Value(0.0), 1)) && less(get(car3_99496, NM(1846), SITE(162839)), Value(0.0), 1)) && less(get(car3_99496, NM(1918), SITE(162840)), Value(0.0), 1)) && less(get(car3_99496, NM(6), SITE(162841)), Value(25.0), 1)));
}
// told3 153074
Value w17946(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99547 = c[0]; 
return ({ const Value t249767[] = {Value(((num(({ const Value t249768 = get(car3_99547, NM(1972), SITE(162900)); truthy(t249768) ? t249768 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4595, undefined, t249767, uint32_t(1)); });
}
// landOf3 153106
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value id_99566 = c[0]; 
Value t_99567 = ({ const Value t249800 = Value(toStr(({ const Value t249799 = id_99566; !t249799.none() ? t249799 : TX(2); }))); invoke(t249800, NM(1979), SITE(162929), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4744, t_99567)) ? t_99567 : (truthy(({ const Value t249811 = regex(TX(15365), ""); ({ const Value t249812[] = {t_99567}; invoke(t249811, NM(210), SITE(162935), t249812, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t249809 = regex(TX(15364), ""); ({ const Value t249810[] = {t_99567}; invoke(t249809, NM(210), SITE(162934), t249810, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t249807 = regex(TX(15363), ""); ({ const Value t249808[] = {t_99567}; invoke(t249807, NM(210), SITE(162933), t249808, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t249805 = regex(TX(15362), ""); ({ const Value t249806[] = {t_99567}; invoke(t249805, NM(210), SITE(162932), t249806, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t249803 = regex(TX(15361), ""); ({ const Value t249804[] = {t_99567}; invoke(t249803, NM(210), SITE(162931), t249804, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t249801 = regex(TX(15360), ""); ({ const Value t249802[] = {t_99567}; invoke(t249801, NM(210), SITE(162930), t249802, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// wayOf 153117
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value km_99572 = c[0]; 
return Value(Jmax(num(km_99572), ({ double t249842 = G.EVENINGKM_4749; Jmin(t249842, (num(km_99572) * G.STAND3_4750)); })));
}
// function 153328
Value w17973(const Call& c) { (void)c;     Value q2_99588 = c[0]; 
return Value(equal(get(q2_99588, NM(135), SITE(162966)), TX(3025)));
}
// tier 153343
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99604 = c[0]; 
return Value((truthy(({ const Value t249899 = ({ const Value t249898 = ({ const Value t249897 = get(get(s2_99604, NM(2037), SITE(163000)), NM(2104), SITE(163001)); truthy(t249897) ? t249897 : get(get(s2_99604, NM(2037), SITE(163002)), NM(2712), SITE(163003)); }); truthy(t249898) ? t249898 : get(get(s2_99604, NM(2037), SITE(163004)), NM(371), SITE(163005)); }); truthy(t249899) ? t249899 : Value(less(get(s2_99604, NM(64), SITE(163006)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t249896 = ({ const Value t249895 = ({ const Value t249894 = ({ const Value t249893 = get(get(s2_99604, NM(2037), SITE(162991)), NM(1737), SITE(162992)); truthy(t249893) ? t249893 : get(get(s2_99604, NM(2037), SITE(162993)), NM(3142), SITE(162994)); }); truthy(t249894) ? t249894 : get(get(s2_99604, NM(2037), SITE(162995)), NM(1615), SITE(162996)); }); truthy(t249895) ? t249895 : get(get(s2_99604, NM(2037), SITE(162997)), NM(30), SITE(162998)); }); truthy(t249896) ? t249896 : Value(less(get(s2_99604, NM(64), SITE(162999)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t249892 = ({ const Value t249889[] = {({ const Value t249890 = global(NM(50), SITE(162987)); ({ const Value t249891[] = {get(s2_99604, NM(2037), SITE(162988))}; invoke(t249890, NM(1296), SITE(162989), t249891, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t249889, uint32_t(1)); }); truthy(t249892) ? t249892 : Value(less(get(s2_99604, NM(64), SITE(162990)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 153697
Value w18104(const Call& c) { (void)c;   const Value l_99728 = c.fn->held_()[0];  Value x_99737 = c[0]; 
return Value(!equal(x_99737, l_99728));
}
// swap 153930
Value w18130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99826 = c[0]; Value id_99827 = c[1]; Value k_99828 = c[2]; 
(void)({ const Value t250553[] = {s2_99826}; call(G.free2_4787, undefined, t250553, uint32_t(1)); });
Value c2_99829 = ({ const Value t250554[] = {s2_99826, id_99827}; call(G.own7_4714, undefined, t250554, uint32_t(2)); }); Value n3_99830 = ({ Value t250556; t250556 = ({ Value t250558 = ({ const Value t250557 = c2_99829; if (t250557.none()) goto L250555; get(t250557, NM(870), SITE(163506)); }); element(t250558, num(k_99828)); }); L250555: t250556; });
(void)({ const Value t250559[] = {n3_99830, TX(2924)}; call(G.need2_4786, undefined, t250559, uint32_t(2)); });
(void)({ Value t250561 = get(c2_99829, NM(870), SITE(163508)); double t250562 = num(k_99828); ({ const Value t250560 = get(c2_99829, NM(1695), SITE(163507)); put(t250561, Value(t250562), t250560); t250560; }); });
(void)({ const Value t250563 = n3_99830; set(c2_99829, NM(1695), t250563, SITE(163509)); t250563; });
return undefined;
}
// mixture 153980
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99850 = c[0]; Value id_99851 = c[1]; Value k_99852 = c[2]; Value who4_99853 = c[3]; 
(void)({ const Value t250624[] = {s2_99850}; call(G.free2_4787, undefined, t250624, uint32_t(1)); });
Value c2_99854 = ({ const Value t250625[] = {s2_99850, id_99851}; call(G.own7_4714, undefined, t250625, uint32_t(2)); }); Value q2_99855 = ({ const Value t250626[] = {s2_99850, c2_99854, who4_99853}; call(G.mixJob_4794, undefined, t250626, uint32_t(3)); });
(void)({ const Value t250627[] = {Value(!truthy(({ Value t250629; t250629 = ({ const Value t250630 = c2_99854; if (t250630.none()) goto L250628; get(t250630, NM(1928), SITE(163537)); }); L250628: t250629; }))), TX(15510)}; call(G.need2_4786, undefined, t250627, uint32_t(2)); });
(void)({ const Value t250631[] = {({ const Value t250642 = ({ const Value t250636 = ({ const Value t250633 = c2_99854; !truthy(t250633) ? t250633 : ({ const Value t250632[] = {s2_99850, c2_99854}; call(G.ready6_4711, undefined, t250632, uint32_t(2)); }); }); !truthy(t250636) ? t250636 : ({ const Value t250634 = listed({TX(14572), TX(13988)}); ({ const Value t250635[] = {k_99852}; invoke(t250634, NM(277), SITE(163538), t250635, uint32_t(1)); }); }); }); !truthy(t250642) ? t250642 : Value(!truthy(({ const Value t250641 = ({ const bool t250640 = equal(({ Value t250638; t250638 = ({ const Value t250639 = get(c2_99854, NM(588), SITE(163539)); if (t250639.none()) goto L250637; get(t250639, NM(135), SITE(163540)); }); L250637: t250638; }), k_99852); !t250640 ? Value(t250640) : get(get(c2_99854, NM(588), SITE(163541)), NM(1215), SITE(163542)); }); !truthy(t250641) ? t250641 : get(get(c2_99854, NM(588), SITE(163543)), NM(2341), SITE(163544)); }))); }), TX(15511)}; call(G.need2_4786, undefined, t250631, uint32_t(2)); });
(void)({ const Value t250643[] = {s2_99850, get(q2_99855, NM(525), SITE(163545))}; call(G.cash_4789, undefined, t250643, uint32_t(2)); });
if (equal(who4_99853, TX(2880))) {
{
(void)({ const Value t250644[] = {s2_99850}; call(G.evening_4788, undefined, t250644, uint32_t(1)); });
(void)({ const Value t250647 = ({ const Value t250645[] = {({ Value t250646 = get(s2_99850, NM(1971), SITE(163546)); add(t250646, Value(((100.0 - num(get(s2_99850, NM(1971), SITE(163547)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250645, uint32_t(3)); }); set(s2_99850, NM(1971), t250647, SITE(163548)); t250647; });
}
}
if (truthy(get(q2_99855, NM(525), SITE(163549)))) {
(void)f4979(s2_99850, Value((-num(get(q2_99855, NM(525), SITE(163550))))), TX(2931));
}
(void)({ const Value t250649 = made(SHAPE(2476), {k_99852, Value(!truthy(({ const Value t250648[] = {s2_99850, get(q2_99855, NM(916), SITE(163551))}; call(G.hit_4606, undefined, t250648, uint32_t(2)); }))), Value((equal(who4_99853, TX(2886)) || !!truthy(get(c2_99854, NM(1922), SITE(163552)))))}); set(c2_99854, NM(588), t250649, SITE(163553)); t250649; });
return undefined;
}
// asLeft 155583
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100144 = c[0]; Value c2_100145 = c[1]; 
return (truthy(({ const bool t251556 = ({ Value t251555 = get(c2_100145, NM(924), SITE(164338)); less(t251555, ({ const Value t251554[] = {s2_100144}; call(G.stamp2_4713, undefined, t251554, uint32_t(1)); }), 1); }); !t251556 ? Value(t251556) : get(c2_100145, NM(2083), SITE(164339)); })) ? ({ Obj* t251553 = object(2); copyInto(t251553, c2_100145); copyInto(t251553, get(c2_100145, NM(2083), SITE(164337))); Value{t251553}; }) : c2_100145);
}
// function 155693
Value w18335(const Call& c) { (void)c;     Value x_100297 = c[0]; 
return get(x_100297, NM(181), SITE(165294));
}
// count 156036
Value w18450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100525 = c[0]; Value t_100526 = c[1]; 
if (truthy(({ const bool t253265 = (({ Value t253258 = ({ const Value t253257 = global(NM(1028), SITE(166139)); invoke(t253257, NM(939), SITE(166140), nullptr, uint32_t(0)); }); (num(t253258) - num(get(get(get(self, NM(3524), SITE(166141)), NM(601), SITE(166142)), NM(2325), SITE(166143)))); }) < 1200.0); t253265 ? Value(t253265) : ({ const Value t253264 = ({ const Value t253260 = get(r_100525, NM(412), SITE(166144)); !truthy(t253260) ? t253260 : Value(({ Value t253259 = get(r_100525, NM(3903), SITE(166145)); equal(t253259, ({ 0.0; undefined; })); })); }); !truthy(t253264) ? t253264 : Value((std::fabs(({ Value t253263 = get(t_100526, NM(2379), SITE(166146)); (num(t253263) - num(({ const Value t253261 = self; ({ const Value t253262[] = {r_100525}; invoke(t253261, NM(441), SITE(166147), t253262, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100527 = (({ Value t253267 = get(r_100525, NM(3903), SITE(166150)); equal(t253267, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253266 = get(t_100526, NM(2379), SITE(166148)); (num(t253266) - num(get(r_100525, NM(3903), SITE(166149)))); }));
if ((d_100527 < 0.0)) {
(void)({ const Value t253268 = r_100525; const Value t253270 = get(t253268, NM(2069), SITE(166151)); const double t253271 = (num(t253270) - d_100527); set(t253268, NM(2069), Value(t253271), SITE(166152)); t253271; });
} else {
(void)({ const Value t253272 = r_100525; const Value t253274 = get(t253272, NM(2068), SITE(166153)); const Value t253275 = add(t253274, Value(d_100527)); set(t253272, NM(2068), t253275, SITE(166154)); t253275; });
}
(void)({ const Value t253276 = get(t_100526, NM(2379), SITE(166155)); set(r_100525, NM(3903), t253276, SITE(166156)); t253276; });
return undefined;
}
// title 156102
Value w18463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100572 = get(get(get(self, NM(3524), SITE(166283)), NM(601), SITE(166284)), NM(1783), SITE(166285));
return (truthy(get(r_100572, NM(412), SITE(166306))) ? (truthy(({ Value t253352; t253352 = ({ const Value t253353 = get(r_100572, NM(1614), SITE(166288)); if (t253353.none()) goto L253351; get(t253353, NM(1938), SITE(166289)); }); L253351: t253352; })) ? get(get(r_100572, NM(1614), SITE(166286)), NM(1938), SITE(166287)) : TX(16174)) : (truthy(get(get(r_100572, NM(336), SITE(166304)), NM(1982), SITE(166305))) ? glue({TX(16175), get(get(get(r_100572, NM(336), SITE(166290)), NM(1982), SITE(166291)), NM(64), SITE(166292)), (truthy(get(get(r_100572, NM(336), SITE(166300)), NM(857), SITE(166301))) ? ({ const Value t253354 = self; ({ const Value t253355[] = {get(r_100572, NM(336), SITE(166293))}; invoke(t253354, NM(457), SITE(166294), t253355, uint32_t(1)); }); }) : (truthy(get(get(r_100572, NM(336), SITE(166298)), NM(2053), SITE(166299))) ? glue({TX(16176), ({ const Value t253356 = get(get(r_100572, NM(336), SITE(166295)), NM(2053), SITE(166296)); ({ const Value t253357[] = {Value(2.0)}; invoke(t253356, NM(174), SITE(166297), t253357, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_100572, NM(336), SITE(166302)), NM(263), SITE(166303)), TX(16177))));
}
// LOW 156184
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4891);
}
// page4 156895
Value w18545(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100729 = c.fn->held_()[0]; const Value H6_100730 = c.fn->held_()[1]; const Value M7_100726 = c.fn->held_()[2];  Value n3_100734 = c[0]; 
Value c2_100735 = ({ const Value t253812 = ({ const Value t253815 = self; Value t253814 = get(t253815, NM(3920), SITE(166842)); if (!truthy(t253814)) { t253814 = Value(array()); set(t253815, NM(3920), t253814, SITE(166843)); } t253814; }); const Value t253813 = n3_100734; Value t253811 = element(t253812, t253813); if (!truthy(t253811)) { t253811 = ({ const Value t253818 = ({ const Value t253816 = global(NM(5), SITE(166844)); ({ const Value t253817[] = {TX(18)}; invoke(t253816, NM(39), SITE(166845), t253817, uint32_t(1)); }); }); ({ const Value t253819[] = {TX(19)}; invoke(t253818, NM(41), SITE(166846), t253819, uint32_t(1)); }); }); put(t253812, t253813, t253811); } t253811; });
if ((!equal(get(get(c2_100735, NM(1497), SITE(166847)), NM(27), SITE(166848)), W8_100729) || !equal(get(get(c2_100735, NM(1497), SITE(166849)), NM(40), SITE(166850)), H6_100730))) {
{
(void)({ const Value t253820 = W8_100729; set(get(c2_100735, NM(1497), SITE(166851)), NM(27), t253820, SITE(166852)); t253820; });
(void)({ const Value t253821 = H6_100730; set(get(c2_100735, NM(1497), SITE(166853)), NM(40), t253821, SITE(166854)); t253821; });
}
}
(void)({ const Value t253822 = c2_100735; ({ const Value t253823[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253822, NM(1039), SITE(166855), t253823, uint32_t(6)); }); });
(void)({ const Value t253824 = TX(97); set(c2_100735, NM(220), t253824, SITE(166856)); t253824; });
(void)({ const double t253825 = 1.0; set(c2_100735, NM(45), Value(t253825), SITE(166857)); t253825; });
(void)({ const Value t253826 = c2_100735; ({ const Value t253827[] = {Value(0.0), Value(0.0), W8_100729, H6_100730}; invoke(t253826, NM(1770), SITE(166858), t253827, uint32_t(4)); }); });
(void)({ const Value t253828 = c2_100735; ({ const Value t253829[] = {M7_100726}; invoke(t253828, NM(1039), SITE(166859), t253829, uint32_t(1)); }); });
return c2_100735;
}
// strokes2 157336
Value w18594(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100897 = c[0]; Value b_100898 = c[1]; 
Value l_100899 = Value(array());
{ double q2_100900 = (M_PI / 18.0);
for (; ({ double t254199 = q2_100900; (t254199 < (num(b_100898) - 0.25)); }); (void)(q2_100900 = ({ double t254197 = q2_100900; (t254197 + G.TICK2_4917); }))) {
if (less(Value(q2_100900), a2_100897, 3)) {
(void)({ const Value t254200 = l_100899; ({ const Value t254201[] = {Value(q2_100900)}; invoke(t254200, NM(2), SITE(167196), t254201, uint32_t(1)); }); });
}
} }
return l_100899;
}
// function 158195
Value w18712(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101138 = c.fn->held_()[0];  Value p_101139 = c[0]; 
if (!truthy(get(get(c2_101138, NM(77), SITE(167584)), NM(3926), SITE(167585)))) {
(void)({ const Value t254826[] = {p_101139, get(c2_101138, NM(122), SITE(167586)), get(get(c2_101138, NM(77), SITE(167587)), NM(3927), SITE(167588))}; call(G.kettle_4967, undefined, t254826, uint32_t(3)); });
}
return undefined;
}
// at 158517
Value w18773(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101311 = c.fn->held_()[0]; const Value w_101310 = c.fn->held_()[1]; const Value P14_101308 = c.fn->held_()[2];  Value t_101312 = c[0]; 
double u_101313 = ({ Value t255199 = ({ const Value t255197[] = {t_101312, add(t0_101311, Value(0.2)), add(t0_101311, Value(0.9))}; call(G.S17_4946, undefined, t255197, uint32_t(3)); }); (num(t255199) * (1.0 - num(({ const Value t255198[] = {t_101312, add(t0_101311, Value(2.4)), add(t0_101311, Value(3.0))}; call(G.S17_4946, undefined, t255198, uint32_t(3)); })))); });
return made(SHAPE(2582), {({ const Value t255200 = w_101310; ({ const Value t255201[] = {t_101312}; invoke(t255200, NM(53), SITE(167899), t255201, uint32_t(1)); }); }), ((u_101313 > 0.02) ? listed({Value(function(w18774, "", 1, {P14_101308, Value(u_101313)}, 2))}) : Value(array()))});
}
// rng5 159184
Value w18892(const Call& c) { (void)c;     Box* s2_101500 = box(c[0]); 
return Value(function(w18893, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101500), 0)}, 2));
}
// function 159195
Value w18900(const Call& c) { (void)c;   const Value k_101507 = c.fn->held_()[0];  Value q2_101508 = c[0]; 
return Value(equal(element(q2_101508, 1.0), k_101507));
}
// pinion 159370
Value w18919(const Call& c) { (void)c;     Value p_101560 = c[0]; 
(void)({ const Value t255957 = p_101560; ({ const Value t255958[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255957, NM(126), SITE(168465), t255958, uint32_t(5)); }); });
(void)({ const Value t255959 = p_101560; ({ const Value t255960[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16476)}; invoke(t255959, NM(126), SITE(168466), t255960, uint32_t(5)); }); });
(void)({ const Value t255961 = p_101560; ({ const Value t255962[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16472)}; invoke(t255961, NM(221), SITE(168467), t255962, uint32_t(2)); }); });
for (Walk t255963(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t255963.next();) { const Value t255964 = listOf(t255963.now()); Value a2_101561 = element(t255964, 0.0); Value b_101562 = element(t255964, 1.0);
(void)({ const Value t255965 = p_101560; ({ const Value t255966[] = {(truthy(b_101562) ? listed({listed({Value(0.132), add(a2_101561, Value(0.004))}), listed({Value(0.2), add(a2_101561, Value(0.01))}), listed({Value(0.2), add(a2_101561, Value(0.02))}), listed({Value(0.132), add(a2_101561, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101561) - 0.006))}), listed({Value(0.19), Value((num(a2_101561) - 0.008))}), listed({Value(0.16), add(a2_101561, Value(0.004))})})), (truthy(b_101562) ? TX(1661) : TX(3980)), Value(1.0), Value(0.003)}; invoke(t255965, NM(221), SITE(168468), t255966, uint32_t(4)); }); });
}
(void)({ const Value t255967 = p_101560; ({ const Value t255968[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4230), Value(0.008)}; invoke(t255967, NM(183), SITE(168469), t255968, uint32_t(3)); }); });
(void)({ const Value t255969 = p_101560; ({ const Value t255970[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255969, NM(126), SITE(168470), t255970, uint32_t(7)); }); });
(void)({ const Value t255971 = p_101560; ({ const Value t255972[] = {TX(16477), Value(0.272), Value(0.063), Value(0.022), TX(4311)}; invoke(t255971, NM(122), SITE(168471), t255972, uint32_t(5)); }); });
(void)({ const Value t255973 = p_101560; ({ const Value t255974[] = {TX(16478), Value(0.272), Value(0.036), Value(0.022), TX(4311)}; invoke(t255973, NM(122), SITE(168472), t255974, uint32_t(5)); }); });
return undefined;
}
// key 160437
Value w19060(const Call& c) { (void)c;     Value s2_101907 = c[0]; 
return ({ const Value t257019 = listed({TX(4456), Value(Jround(num(get(s2_101907, NM(102), SITE(169173)))))}); invoke(t257019, NM(17), SITE(169174), nullptr, uint32_t(0)); });
}
// function 160787
Value w19134(const Call& c) { (void)c;   const Value G16_102104 = c.fn->held_()[0]; const Value j_102107 = c.fn->held_()[1];  Value p2_102111 = c[0]; 
return ({ const Value t257501 = p2_102111; ({ const Value t257502[] = {Value((num(get(G16_102104, NM(532), SITE(169474))) - 0.74)), add(Value((0.5 - num(get(get(G16_102104, NM(533), SITE(169475)), NM(126), SITE(169476))))), j_102107), Value(function(w19135, "", 1, {}, 2))}; invoke(t257501, NM(431), SITE(169477), t257502, uint32_t(3)); }); });
}
// dropped 160793
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value p_102120 = c[0]; Value x_102121 = c[1]; Value t257508 = c[2]; if (t257508.undef()) t257508 = Value(object()); Value o_102122 = t257508; Value t257509 = c[3]; if (t257509.undef()) t257509 = Value(0.0); Value y_102123 = t257509; 
(void)({ const Value t257510 = p_102120; ({ const Value t257511[] = {add(x_102121, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257510, NM(315), SITE(169480), t257511, uint32_t(3)); }); });
(void)({ const Value t257512 = p_102120; ({ const Value t257513[] = {glue({TX(1643), add(x_102121, Value(0.3)), TX(16649), add(x_102121, Value(0.6)), TX(16493), add(x_102121, Value(0.95)), TX(16650), add(x_102121, Value(0.7)), TX(4435), add(x_102121, Value(0.3)), TX(16651)}), TX(4400), Value(0.0)}; invoke(t257512, NM(217), SITE(169481), t257513, uint32_t(3)); }); });
(void)({ const Value t257514 = p_102120; ({ const Value t257515[] = {x_102121, add(Value((-0.03)), y_102123), Value(function(w19138, "", 1, {o_102122}, 2)), Value(0.035)}; invoke(t257514, NM(431), SITE(169482), t257515, uint32_t(4)); }); });
(void)({ const Value t257516 = p_102120; ({ const Value t257517[] = {listed({listed({add(x_102121, Value(1.05)), Value(0.0)}), listed({add(x_102121, Value(1.2)), Value(0.01)}), listed({add(x_102121, Value(1.17)), Value(0.09)}), listed({add(x_102121, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5082, Value(0.006)}; invoke(t257516, NM(221), SITE(169483), t257517, uint32_t(4)); }); });
(void)({ const Value t257518 = p_102120; ({ const Value t257519[] = {listed({listed({add(x_102121, Value(0.72)), Value(0.0)}), listed({add(x_102121, Value(0.8)), Value(0.0)}), listed({add(x_102121, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5082, Value(0.005)}; invoke(t257518, NM(221), SITE(169484), t257519, uint32_t(4)); }); });
return undefined;
}
// function 162246
Value w19215(const Call& c) { (void)c;   const double a2_102332 = num(c.fn->held_()[0]);  Value p_102344 = c[0]; 
return ({ const Value t257875 = p_102344; ({ const Value t257876[] = {Value((a2_102332 - 0.7)), Value(0.0), Value(function(w19216, "", 1, {}, 2))}; invoke(t257875, NM(431), SITE(169722), t257876, uint32_t(3)); }); });
}
// at 162310
Value w19240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102400 = c.fn->held_()[0]; const double x_102399 = num(c.fn->held_()[1]); const Value P14_102398 = c.fn->held_()[2];  Value t_102402 = c[0]; 
return made(SHAPE(2591), {({ const Value t258007 = w_102400; ({ const Value t258008[] = {t_102402}; invoke(t258007, NM(53), SITE(169839), t258008, uint32_t(1)); }); }), made(SHAPE(2632), {({ const Value t258009[] = {Value((-0.07)), Value(0.1), ({ const Value t258010[] = {t_102402, Value((((x_102399 - num(get(P14_102398, NM(447), SITE(169840)))) / 1.15) + 1.6)), Value((((x_102399 - num(get(P14_102398, NM(447), SITE(169841)))) / 1.15) + 2.8))}; call(G.S23_5168, undefined, t258010, uint32_t(3)); })}; call(G.mix28_5165, undefined, t258009, uint32_t(3)); })})});
}
// function 162319
Value w19244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102412 = c[0]; 
const Value t258034 = c2_102412; needObject(t258034); Value P14_102413 = get(t258034, NM(633), SITE(169866)); Value a2_102414 = get(P14_102413, NM(447), SITE(169867)); Value h4_102415 = ({ const Value t258035[] = {TX(2884), a2_102414}; construct(G.Way2_4924, t258035, uint32_t(2)); });
(void)({ const Value t258038 = ({ const Value t258036 = h4_102415; ({ const Value t258037[] = {add(a2_102414, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258036, NM(918), SITE(169868), t258037, uint32_t(3)); }); }); ({ const Value t258039[] = {Value((-1.0))}; invoke(t258038, NM(644), SITE(169869), t258039, uint32_t(1)); }); });
Value t0_102416 = get(h4_102415, NM(122), SITE(169870));
(void)({ const Value t258046 = ({ const Value t258044 = ({ const Value t258042 = ({ const Value t258040 = h4_102415; ({ const Value t258041[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258040, NM(922), SITE(169871), t258041, uint32_t(3)); }); }); ({ const Value t258043[] = {TX(762), Value(2.0)}; invoke(t258042, NM(922), SITE(169872), t258043, uint32_t(2)); }); }); ({ const Value t258045[] = {a2_102414}; invoke(t258044, NM(918), SITE(169873), t258045, uint32_t(1)); }); }); invoke(t258046, NM(75), SITE(169874), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(h4_102415, NM(122), SITE(169875)), listed({listed({Value(5.4), TX(2884), TX(16684)})}), ({ const Value t258047 = listed({Value(1.57), Value(3.67)}); ({ const Value t258048[] = {Value(function(w19245, "", 1, {t0_102416}, 2))}; invoke(t258047, NM(16), SITE(169876), t258048, uint32_t(1)); }); }), Value(function(w19246, "at", 1, {h4_102415, a2_102414, P14_102413}, 2))});
}
// function 162551
Value w19322(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162967
Value w19360(const Call& c) { (void)c;   const Value k_102711 = c.fn->held_()[0];  Value q2_102713 = c[0]; 
return ({ const bool t258860 = equal(q2_102713, k_102711); t258860 ? Value(t258860) : ({ const Value t258859 = ({ const Value t258853 = q2_102713; ({ const Value t258854[] = {k_102711}; invoke(t258853, NM(354), SITE(170544), t258854, uint32_t(1)); }); }); !truthy(t258859) ? t258859 : ({ const Value t258855 = regex(TX(14103), ""); ({ const Value t258856[] = {({ const Value t258857 = q2_102713; ({ const Value t258858[] = {lengthOf(k_102711, SITE(170545))}; invoke(t258857, NM(211), SITE(170546), t258858, uint32_t(1)); }); })}; invoke(t258855, NM(210), SITE(170547), t258856, uint32_t(1)); }); }); }); });
}
// hold 163941
Value w19517(const Call& c) { (void)c;   const Value snd_103182 = c.fn->held_()[0];  Value q2_103186 = restArgs(c, 0); 
return ({ const Value t260595 = snd_103182; ({ Arr* t260596 = array(1); spread(t260596, q2_103186); const Value t260596r = invoke(t260595, NM(499), SITE(172269), t260596->a, uint32_t(t260596->n)); keep(t260596); t260596r; }); });
}
// hem 164988
double f19698(Value a2_103661, Value u_103654) { 
return ({ double t261785 = ({ double t261782 = (0.2 + (0.035 * std::sin((num(a2_103661) * 5.1)))); (t261782 + (0.02 * std::sin(((num(a2_103661) * 11.0) + 1.0)))); }); (t261785 + ({ double t261784 = (0.05 * std::sin(({ double t261783 = (num(u_103654) * 9.0); (t261783 + (num(a2_103661) * 2.0)); }))); (t261784 * Jmin(1.0, (num(u_103654) * 6.0))); })); });
}
// function 165115
Value w19706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103733 = c[0]; 
(void)({ const Value t261948 = p2_103733; ({ const Value t261949[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5278), TX(1697), Value(0.035)}; invoke(t261948, NM(175), SITE(173267), t261949, uint32_t(7)); }); });
return undefined;
}
// function 165241
Value w19724(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103829 = c[0]; 
Value A3_103830 = ({ Value t262088 = G.ART_1313; element(t262088, get(q2_103829, NM(110), SITE(173339))); }); double x_103831 = ({ Value t262089 = a2_103828->v; (num(t262089) - num(get(A3_103830, NM(534), SITE(173340)))); }); Value m3_103832 = ({ Value t262090 = a2_103828->v; add(t262090, Value((num(lengthOf(A3_103830, SITE(173341))) / 2.0))); });
(void)(a2_103828->v = ({ Value t262091 = a2_103828->v; add(t262091, add(lengthOf(A3_103830, SITE(173342)), Value(1.05))); }));
return ({ Obj* t262092 = object(4); copyInto(t262092, q2_103829); t262092->put(NM(7), Value(x_103831)); t262092->put(NM(235), m3_103832); t262092->put(NM(1385), A3_103830); Value{t262092}; });
}
// function 166155
Value w19826(const Call& c) { (void)c;   const Value q2_104226 = c.fn->held_()[0]; const Value c2_104229 = c.fn->held_()[1];  Value p2_104251 = c[0]; 
return ({ const Value t263505 = q2_104226; ({ const Value t263506[] = {p2_104251, c2_104229}; invoke(t263505, NM(479), SITE(174561), t263506, uint32_t(2)); }); });
}
// arm 166729
Value w19915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104609 = get(get(self, NM(633), SITE(175069)), NM(552), SITE(175070)); Value t_104610 = get(self, NM(122), SITE(175071));
if (((!truthy(lengthOf(H6_104609, SITE(175072))) || less(t_104610, element(({ const Value t264231 = H6_104609; ({ const Value t264232[] = {Value((-1.0))}; invoke(t264231, NM(53), SITE(175073), t264232, uint32_t(1)); }); }), 0.0), 3)) || less(t_104610, element(element(H6_104609, 0.0), 0.0), 0))) {
return null;
}
double i_104611 = 0.0;
while ((({ double t264233 = i_104611; (t264233 < (num(lengthOf(H6_104609, SITE(175074))) - 2.0)); }) && less(element(element(H6_104609, (i_104611 + 1.0)), 0.0), t_104610, 2))) {
(i_104611 = (i_104611 + 1.0));
}
Value a2_104612 = element(H6_104609, i_104611); Value b_104613 = element(H6_104609, (i_104611 + 1.0)); Value u_104614 = ({ const Value t264234[] = {Value(({ double t264236 = (num(t_104610) - num(element(a2_104612, 0.0))); (t264236 / Jmax(0.001, ({ Value t264235 = element(b_104613, 0.0); (num(t264235) - num(element(a2_104612, 0.0))); }))); }))}; call(G.ease25_5364, undefined, t264234, uint32_t(1)); }); Value x_104615 = ({ const Value t264237[] = {element(a2_104612, 1.0), element(b_104613, 1.0), u_104614}; call(G.mix36_5363, undefined, t264237, uint32_t(3)); }); double arc2_104616 = ((((std::fabs(({ Value t264238 = element(a2_104612, 1.0); (num(t264238) - num(element(b_104613, 1.0))); })) > 0.1) && less(element(a2_104612, 1.0), Value(1.0), 0)) && less(element(b_104613, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104614) * M_PI))) : 0.0);
return made(SHAPE(2718), {x_104615, add(({ const Value t264239[] = {element(a2_104612, 2.0), element(b_104613, 2.0), u_104614}; call(G.mix36_5363, undefined, t264239, uint32_t(3)); }), Value(arc2_104616)), element(a2_104612, 3.0), element(({ const Value t264240[] = {get(get(self, NM(633), SITE(175075)), NM(909), SITE(175076)), t_104610}; call(G.last2_5381, undefined, t264240, uint32_t(2)); }), 1.0)});
}
// grip 166978
Value w19954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104749 = c[0]; Value a2_104750 = c[1]; 
if (((({ double t264663 = (num(get(a2_104750, NM(8), SITE(175389))) - 0.156); (t264663 > G.TOP11_5371); }) || ({ Value t264664 = get(a2_104750, NM(7), SITE(175390)); less(t264664, Value((G.TIN5_5370 - 0.1)), 0); })) || ({ Value t264665 = get(a2_104750, NM(7), SITE(175391)); less(t264665, Value((G.TIN5_5370 + 0.1)), 1); }))) {
(void)({ const Value t264666 = self; ({ const Value t264667[] = {p_104749, a2_104750}; invoke(t264666, NM(1443), SITE(175392), t264667, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104750, NM(499), SITE(175393)))), TX(1754))) {
{
(void)({ const Value t264668 = get(p_104749, NM(7), SITE(175394)); invoke(t264668, NM(31), SITE(175395), nullptr, uint32_t(0)); });
(void)({ const Value t264669 = get(p_104749, NM(7), SITE(175396)); invoke(t264669, NM(159), SITE(175397), nullptr, uint32_t(0)); });
(void)({ const Value t264670 = get(p_104749, NM(7), SITE(175398)); ({ const Value t264671[] = {Value((-1.0)), Value((G.TOP11_5371 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264670, NM(214), SITE(175399), t264671, uint32_t(4)); }); });
(void)({ const Value t264672 = get(p_104749, NM(7), SITE(175400)); invoke(t264672, NM(290), SITE(175401), nullptr, uint32_t(0)); });
(void)({ const Value t264673 = self; ({ const Value t264674[] = {p_104749, a2_104750}; invoke(t264673, NM(1443), SITE(175402), t264674, uint32_t(2)); }); });
(void)({ const Value t264675 = get(p_104749, NM(7), SITE(175403)); invoke(t264675, NM(38), SITE(175404), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 167555
Value w20029(const Call& c) { Globals& G = *now_; (void)c;   const double w_105132 = num(c.fn->held_()[0]); const Value k_105130 = c.fn->held_()[1];  Value p2_105142 = c[0]; 
double W8_105143 = (w_105132 / num(k_105130));
{ double i_105144 = 0.0;
for (; (i_105144 < 15.0); (i_105144 = (i_105144 + 1.0))) {
{
double a2_105145 = (0.3 + ((W8_105143 - 0.6) * num(({ const Value t265513[] = {Value(i_105144), Value(2.0)}; call(G.hash_224, undefined, t265513, uint32_t(2)); })))); double l_105146 = (0.25 + (0.7 * num(({ const Value t265514[] = {Value(i_105144), Value(3.0)}; call(G.hash_224, undefined, t265514, uint32_t(2)); }))));
(void)({ const Value t265515 = p2_105142; ({ const Value t265516[] = {listed({listed({Value(a2_105145), Value(0.05)}), listed({Value((a2_105145 + (0.16 * (num(({ const Value t265517[] = {Value(i_105144), Value(4.0)}; call(G.hash_224, undefined, t265517, uint32_t(2)); })) - 0.5)))), Value(l_105146)})}), (truthy(Jmod(i_105144, 2.0)) ? TX(17312) : TX(17313)), Value(0.025)}; invoke(t265515, NM(183), SITE(175852), t265516, uint32_t(3)); }); });
}
} }
(void)({ const Value t265518 = p2_105142; ({ const Value t265519[] = {Value(0.0), Value(0.02), Value(W8_105143), Value(0.02), TX(17314), Value(0.0)}; invoke(t265518, NM(126), SITE(175853), t265519, uint32_t(6)); }); });
return undefined;
}
// live 167693
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value p_105190 = c[0]; Value t_105191 = c[1]; 
bool dead2_105192 = less(t_105191, Value(1.9), 1); Value on13_105193 = ({ const Value t265673[] = {Value((1.0 - ((num(t_105191) - 1.9) * 6.0)))}; call(G.clamp50_5409, undefined, t265673, uint32_t(1)); }); double hit2_105194 = ({ double t265674 = (1.0 - (std::fabs((num(t_105191) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265674), (1.0 - (std::fabs((num(t_105191) - 4.37)) * 9.0))); });
(void)({ const Value t265675[] = {p_105190, Value(3.95), TX(2621), made(SHAPE(2728), {t_105191, Value((-1.0)), (less(t_105191, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105191, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5418, undefined, t265675, uint32_t(4)); });
(void)({ const Value t265676[] = {p_105190, Value(1.55), TX(17340), made(SHAPE(2729), {TX(4075), TX(17341), TX(16404), Value(1.0), TX(17342), TX(16403), G.L_5416, t_105191, TX(625), (less(t_105191, Value(3.2), 0) ? made(SHAPE(1364), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265677[] = {Value((num(t_105191) * 13.0))}; call(G.sin9_5413, undefined, t265677, uint32_t(1)); }))) * (dead2_105192 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105191, Value(4.9), 0) ? made(SHAPE(1364), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105194)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1364), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265678[] = {Value((num(t_105191) * 9.0))}; call(G.sin9_5413, undefined, t265678, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5418, undefined, t265676, uint32_t(4)); });
(void)({ const Value t265679 = p_105190; ({ const Value t265680[] = {Value(1.85), Value(0.0), Value(function(w20042, "", 1, {Value(dead2_105192), Value(hit2_105194), on13_105193}, 2))}; invoke(t265679, NM(431), SITE(175910), t265680, uint32_t(3)); }); });
if (dead2_105192) {
(void)({ const Value t265681[] = {p_105190, t_105191, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265682[] = {Value(((num(t_105191) - 1.9) * 2.0))}; call(G.clamp50_5409, undefined, t265682, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5425, undefined, t265681, uint32_t(11)); });
}
return undefined;
}
// function 168598
Value w20196(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105576 = c[0]; 
(void)({ const Value t266796 = p3_105576; ({ const Value t266797[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3852), Value(0.01)}; invoke(t266796, NM(112), SITE(176338), t266797, uint32_t(6)); }); });
(void)({ const Value t266798 = p3_105576; ({ const Value t266799[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5408, Value(0.0), Value(0.005)}; invoke(t266798, NM(126), SITE(176339), t266799, uint32_t(8)); }); });
(void)({ const Value t266800 = p3_105576; ({ const Value t266801[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4480), G.INK20_5408, Value(0.015), Value(0.005)}; invoke(t266800, NM(126), SITE(176340), t266801, uint32_t(8)); }); });
(void)({ const Value t266802 = p3_105576; ({ const Value t266803[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4073), G.INK20_5408, Value(0.008), Value(0.005)}; invoke(t266802, NM(126), SITE(176341), t266803, uint32_t(8)); }); });
return undefined;
}
// function 169178
Value w20262(const Call& c) { (void)c;     Value p2_105838 = c[0]; 
(void)({ const Value t267281 = p2_105838; ({ const Value t267282[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17570), Value(0.02)}; invoke(t267281, NM(183), SITE(176638), t267282, uint32_t(3)); }); });
for (Walk t267283(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267283.next();) { const Value t267284 = listOf(t267283.now()); Value x_105839 = element(t267284, 0.0); Value y_105840 = element(t267284, 1.0); Value d_105841 = element(t267284, 2.0);
(void)({ const Value t267285 = p2_105838; ({ const Value t267286[] = {listed({listed({x_105839, y_105840}), listed({add(x_105839, Value((num(d_105841) * 0.11))), add(y_105840, Value(0.05))}), listed({add(x_105839, Value((num(d_105841) * 0.05))), add(y_105840, Value(0.01))}), listed({add(x_105839, Value((num(d_105841) * 0.1))), Value((num(y_105840) - 0.01))})}), TX(17571)}; invoke(t267285, NM(221), SITE(176639), t267286, uint32_t(2)); }); });
}
(void)({ const Value t267287 = p2_105838; ({ const Value t267288[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17571)}; invoke(t267287, NM(112), SITE(176640), t267288, uint32_t(4)); }); });
(void)({ const Value t267289 = p2_105838; ({ const Value t267290[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17572)}; invoke(t267289, NM(221), SITE(176641), t267290, uint32_t(2)); }); });
return undefined;
}
// bike 169446
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value p_105967 = c[0]; Value a2_105968 = c[1]; Value dir_105969 = c[2]; Value t267669 = c[3]; if (t267669.undef()) t267669 = Value(object()); Value o_105970 = t267669; 
return ({ const Value t267670[] = {p_105967, made(SHAPE(1043), {Value(14.0), Value(1.0)}), a2_105968, dir_105969, ({ Obj* t267671 = object(2); t267671->put(NM(1102), Value(false)); copyInto(t267671, o_105970); Value{t267671}; })}; call(G.auto_5422, undefined, t267670, uint32_t(5)); });
}
// function 170226
Value w20443(const Call& c) { (void)c;   const Value p_106287 = c.fn->held_()[0]; const Value C5_106292 = c.fn->held_()[1]; const Value q3_106289 = c.fn->held_()[2]; const Value t_106288 = c.fn->held_()[3]; const Value back5_106290 = c.fn->held_()[4];  Value who4_106295 = c[0]; Value i_106296 = c[1]; 
(void)({ const Value t268790 = p_106287; ({ const Value t268791[] = {Value((num(f20442(i_106296, back5_106290)) - 0.03)), Value(0.16), Value(function(w20444, "", 1, {i_106296, C5_106292}, 2))}; invoke(t268790, NM(431), SITE(177315), t268791, uint32_t(3)); }); });
(void)({ const Value t268792 = q3_106289; ({ const Value t268793[] = {p_106287, t_106288, who4_106295, f20442(i_106296, back5_106290), ({ Obj* t268794 = object(6); t268794->put(NM(114), Value((truthy(Jmod(num(i_106296), 2.0)) ? (-1.0) : 1.0))); t268794->put(NM(538), Value(1.0)); t268794->put(NM(113), ({ Value t268795 = listed({TX(1009), TX(1166), TX(1010)}); element(t268795, Jmod(num(i_106296), 3.0)); })); copyInto(t268794, (truthy(Jmod(num(i_106296), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268794->put(NM(1681), Value(1.0)); t268794->put(NM(315), Value(0.0)); Value{t268794}; }), Value(0.16)}; invoke(t268792, NM(1976), SITE(177316), t268793, uint32_t(6)); }); });
return undefined;
}
// live 170924
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value p_106736 = c[0]; Value t_106737 = c[1]; Value q3_106738 = c[2]; 
double y_106739 = (num(get(q3_106738, NM(200), SITE(177800))) / 2.0); double d_106740 = (0.005 * num(({ const Value t269809[] = {Value((num(t_106737) * 1.1))}; call(G.sin11_5466, undefined, t269809, uint32_t(1)); }))); double out10_106741 = (equal(get(q3_106738, NM(919), SITE(177801)), TX(2783)) ? (num(({ const Value t269810[] = {({ const Value t269811[] = {q3_106738, t_106737}; call(G.now3_5512, undefined, t269811, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5365, undefined, t269810, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5991(p_106736, TX(470), Value((0.1 - out10_106741)), Value(((y_106739 - 0.08) + d_106740)), Value(0.3), 1.0, get(G.CUFF_5515, NM(2002), SITE(177802)));
(void)f5991(p_106736, TX(162), Value((0.78 + out10_106741)), Value((y_106739 + 0.1)), Value(0.25), 0.95, ({ Obj* t269812 = object(2); copyInto(t269812, get(G.CUFF_5515, NM(4018), SITE(177803))); t269812->put(NM(114), Value((-1.0))); Value{t269812}; }));
(void)f5991(p_106736, TX(4680), Value((0.76 + out10_106741)), Value((y_106739 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t269813 = object(2); copyInto(t269813, get(G.CUFF_5515, NM(2261), SITE(177804))); t269813->put(NM(114), Value((-1.0))); Value{t269813}; }));
(void)({ const Value t269814[] = {p_106736, Value((0.665 + (out10_106741 * 0.8))), Value((y_106739 - 0.24)), TX(3856), Value(0.8)}; call(G.MUG_5523, undefined, t269814, uint32_t(5)); });
(void)({ const Value t269815 = p_106736; ({ const Value t269816[] = {Value((0.4 + (0.11 * num(({ const Value t269817[] = {Value((num(t_106737) * 1.7))}; call(G.cos10_5467, undefined, t269817, uint32_t(1)); }))))), Value((y_106739 + (0.1 * num(({ const Value t269818[] = {Value((num(t_106737) * 2.3))}; call(G.sin11_5466, undefined, t269818, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18000), Value(0.0)}; invoke(t269815, NM(216), SITE(177805), t269816, uint32_t(6)); }); });
(void)({ const Value t269819[] = {p_106736, t_106737, Value(0.42), Value((y_106739 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5460, undefined, t269819, uint32_t(6)); });
return undefined;
}
// quiet 171735
Value w20727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t270957; t270957 = ({ const Value t270958 = get(get(self, NM(3524), SITE(178760)), NM(2157), SITE(178761)); if (t270958.none()) goto L270956; invoke(t270958, NM(944), SITE(178762), nullptr, uint32_t(0)); }); L270956: t270957; });
if (truthy(get(self, NM(101), SITE(178763)))) {
{
(void)({ const Value t270959 = null; set(self, NM(101), t270959, SITE(178764)); t270959; });
(void)({ Value t270961; t270961 = ({ const Value t270962 = get(self, NM(3524), SITE(178765)); const Value t270963 = get(t270962, NM(1968), SITE(178766)); if (t270963.none()) goto L270960; ({ const Value t270964[] = {null}; call(t270963, t270962, t270964, uint32_t(1)); }); }); L270960: t270961; });
}
}
return undefined;
}
// function 172045
Value w20761(const Call& c) { (void)c;     Value c2_107169 = c[0]; 
return Value(!looseEqual(get(c2_107169, NM(110), SITE(179341)), null));
}
// info 172107
Value w20793(const Call& c) { (void)c;   const Value all6_107232 = c.fn->held_()[0];  Value i_107236 = c[0]; 
return ({ const Value t271599 = all6_107232; ({ const Value t271600[] = {Value(function(w20794, "", 1, {i_107236}, 2))}; invoke(t271599, NM(355), SITE(179490), t271600, uint32_t(1)); }); });
}
// function 172252
Value w20866(const Call& c) { (void)c;     Value g_107407 = c[0]; 
return ({ Value t272144; t272144 = ({ const Value t272145 = get(g_107407, NM(74), SITE(180052)); if (t272145.none()) goto L272143; lengthOf(t272145, SITE(180053)); }); L272143: t272144; });
}
// welcome 172663
Value w20947(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(322), SITE(180549)), TX(38)) && !less(get(get(G.host3_5560, NM(939), SITE(180550)), NM(1755), SITE(180551)), Value(1.0), 3))) {
(void)({ const Value t272644 = G.pa_5561; ({ const Value t272645[] = {Value(1.0), Value(0.8), TX(18401), Value(0.35), TX(26), add(TX(2525), ({ const Value t272646[] = {get(G.S36_5579, NM(110), SITE(180552))}; call(G.engineOf_88, undefined, t272646, uint32_t(1)); }))}; invoke(t272644, NM(967), SITE(180553), t272645, uint32_t(6)); }); });
}
return undefined;
}
// parkIt 173496
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_107636 = c[0]; 
if (truthy(({ const Value t273230 = ({ const bool t273228 = (!equal(get(G.S36_5579, NM(1019), SITE(181103)), TX(2787)) || G.shut2_5594); t273228 ? Value(t273228) : get(get(G.S36_5579, NM(930), SITE(181104)), NM(927), SITE(181105)); }); truthy(t273230) ? t273230 : Value(!truthy(({ const bool t273229 = equal(get(G.S36_5579, NM(322), SITE(181106)), TX(2787)); t273229 ? Value(t273229) : stop2_107636; }))); }))) {
return undefined;
}
if (truthy(({ const Value t273232 = stop2_107636; !truthy(t273232) ? t273232 : Value((less(get(get(G.host3_5560, NM(939), SITE(181107)), NM(2321), SITE(181108)), Value(0.0), 1) || (std::fabs(num(({ const Value t273231 = get(get(G.host3_5560, NM(939), SITE(181109)), NM(1829), SITE(181110)); truthy(t273231) ? t273231 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t273233 = G.host3_5560; ({ const Value t273234[] = {TX(4803)}; invoke(t273233, NM(2317), SITE(181111), t273234, uint32_t(1)); }); });
}
(void)(G.handSelf_5670 = true);
(void)(G.handOn_5667 = Value(true));
(void)(G.pulled_5672 = false);
(void)(G.heldIn_5687 = (truthy(stop2_107636) ? Value(0.0) : get(get(G.host3_5560, NM(939), SITE(181112)), NM(35), SITE(181113))));
(void)({ const Value t273235 = G.host3_5560; ({ const Value t273236[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(1.0)})}; invoke(t273235, NM(2317), SITE(181114), t273236, uint32_t(2)); }); });
return undefined;
}
// power 173654
Value w21037(const Call& c) { Globals& G = *now_; (void)c;     Value v_107656 = c[0]; 
(void)({ const Value t273356 = G.host3_5560; ({ const Value t273357[] = {TX(2669), made(SHAPE(61), {v_107656})}; invoke(t273356, NM(2317), SITE(181209), t273357, uint32_t(2)); }); });
if (truthy(v_107656)) {
(void)({ const Value t273358[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273358, uint32_t(1)); });
}
return undefined;
}
// function 174250
Value w21199(const Call& c) { Globals& G = *now_; (void)c;     Value k_107832 = c[0]; 
return Value(({ Value t274143 = element(get(G.S36_5579, NM(2361), SITE(181963)), k_107832); equal(t274143, element(G.CONTROLS_5577, k_107832)); }));
}
// function 174361
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5818 = Value(0.0));
if (equal(G.sheet9_5774, TX(4414))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// race 174718
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107888 = c[0]; Value o_107889 = c[1]; 
return ({ const Value t274496 = G.runs4_5831; ({ const Value t274497[] = {run9_107888, o_107889}; invoke(t274496, NM(1783), SITE(182299), t274497, uint32_t(2)); }); });
}
// function 174892
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274685[] = {Value(1.0)}; call(G.next2_5740, undefined, t274685, uint32_t(1)); }) : ({ const bool t274686 = equal(get(G.S36_5579, NM(322), SITE(182429)), TX(2787)); !t274686 ? Value(t274686) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); }));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w12, "roadshape.js:52 function"},
{(const void*)w81, "shadows.js:40 function"},
{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)w328, "road.js:125 function"},
{(const void*)w371, "road.js:27 function"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)w439, "road.js:209 function"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)w720, "wildkin.js:56 function"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)f1753, "weather.js:217 sunAt"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)f2197, "roadview.js:718 curb2"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)f2478, "nevadaland.js:69 pinewood"},
{(const void*)w2519, "nevadaland.js:159 function"},
{(const void*)f2609, "africalittles.js:13 file"},
{(const void*)w2635, "africaview.js:97 function"},
{(const void*)f2647, "africaview.js:126 T4"},
{(const void*)f2659, "africaview.js:144 paint_"},
{(const void*)f2700, "asiaview.js:28 crop"}, {(const void*)w2700, "asiaview.js:28 crop"},
{(const void*)f2783, "asiaplaces.js:41 b"},
{(const void*)f2811, "asiaplaces.js:102 oldstreet"},
{(const void*)f2815, "asiaplaces.js:110 block4"},
{(const void*)f2854, "africaplaces.js:75 hut6"}, {(const void*)w2854, "africaplaces.js:75 hut6"},
{(const void*)f2884, "asiabazaar.js:44 q2"},
{(const void*)f2898, "floridaview.js:91 lev"},
{(const void*)w2932, "floridaview.js:326 function"},
{(const void*)f3023, "moonstamp.js:38 make6"},
{(const void*)w3034, "moontown.js:142 kiosk"},
{(const void*)w3078, "mooncity.js:82 function"},
{(const void*)w3105, "mooncity.js:110 function"},
{(const void*)f3116, "mooncity.js:115 r"},
{(const void*)f3221, "mooncity.js:234 add10"},
{(const void*)w3225, "mooncity.js:247 PY"},
{(const void*)f3232, "moonsky.js:9 bend2"}, {(const void*)w3232, "moonsky.js:9 bend2"},
{(const void*)w3381, "japankit.js:130 function"},
{(const void*)f3398, "japankit.js:169 woods3"},
{(const void*)f3453, "japantokyo.js:118 pencil_"}, {(const void*)w3453, "japantokyo.js:118 pencil_"},
{(const void*)w3533, "japantokyo.js:231 has9"},
{(const void*)f3594, "japansights.js:71 levelcrossing"}, {(const void*)w3594, "japansights.js:71 levelcrossing"},
{(const void*)f3606, "japansights.js:90 gasholder"}, {(const void*)w3606, "japansights.js:90 gasholder"},
{(const void*)w3657, "coarse.js:23 function"},
{(const void*)f3694, "gallery.js:13 build3"},
{(const void*)f3893, "alive.js:8 under5"},
{(const void*)f4036, "form3.js:167 flat10"},
{(const void*)w4049, "form3.js:183 function"},
{(const void*)w4149, "cast.js:50 function"},
{(const void*)f4265, "tokyo.js:40 poles2"},
{(const void*)f4284, "cliffs.js:16 G16"},
{(const void*)w4547, "solid.js:152 function"},
{(const void*)f4552, "traffic.js:22 who2"},
{(const void*)w4678, "rear.js:61 function"},
{(const void*)w4904, "builder.js:59 function"},
{(const void*)w4918, "builder.js:99 function"},
{(const void*)f4954, "story.js:537 waiting"}, {(const void*)w4954, "story.js:537 waiting"},
{(const void*)f4968, "career.js:73 useCars"},
{(const void*)f5008, "career.js:357 atThePump"},
{(const void*)w5011, "career.js:359 function"},
{(const void*)w5013, "career.js:361 function"},
{(const void*)w5018, "career.js:363 phood"},
{(const void*)f5025, "career.js:375 slow5"},
{(const void*)f5145, "career.js:847 finishLadder"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)f5360, "shopollie.js:49 still8"}, {(const void*)w5360, "shopollie.js:49 still8"},
{(const void*)w5376, "shopollie.js:66 function"},
{(const void*)w5490, "shophome.js:52 function"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)f5558, "shopshed.js:22 diesel"},
{(const void*)w5603, "shopshed.js:166 function"},
{(const void*)w5613, "shopshed.js:184 at"},
{(const void*)w5627, "shopshed.js:199 at"},
{(const void*)f5704, "shopshed.js:276 roll4"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)w5798, "shopacts.js:62 function"},
{(const void*)w5829, "shopacts.js:111 at"},
{(const void*)w6024, "main.js:93 function"},
{(const void*)w6129, "tune.js:20 function"},
{(const void*)w6135, "draw.js:15 constructor"},
{(const void*)w6166, "draw.js:112 constructor"},
{(const void*)f6261, "dials2.js:15 wide4"},
{(const void*)f6266, "dials2.js:20 speedo"},
{(const void*)w6277, "dials2.js:48 live"},
{(const void*)w6336, "dials2.js:211 max"},
{(const void*)w6348, "dials2.js:240 live"},
{(const void*)w6365, "dials2.js:288 function"},
{(const void*)w6377, "dials2.js:320 max"},
{(const void*)w6422, "dials2.js:414 function"},
{(const void*)w6509, "dials.js:129 toward"},
{(const void*)w6570, "dials.js:245 live"},
{(const void*)w6666, "dials.js:421 X"},
{(const void*)w6773, "clocks.js:36 tx"},
{(const void*)w6794, "clocks.js:118 on"},
{(const void*)w6806, "clocks.js:203 large"},
{(const void*)w6808, "clocks.js:203 function"},
{(const void*)f6811, "clocks.js:206 half5"},
{(const void*)w6829, "clocks.js:220 function"},
{(const void*)w6849, "clocks.js:250 function"},
{(const void*)w7097, "form.js:42 stroke"},
{(const void*)w7176, "germanyview.js:88 over"},
{(const void*)w7188, "germanyview.js:99 function"},
{(const void*)f7245, "germanydom.js:42 at14"},
{(const void*)f7295, "alpsview.js:37 at14"},
{(const void*)w7316, "alpsview.js:61 function"},
{(const void*)w7346, "alpsview.js:121 kid"},
{(const void*)w7507, "germanyland.js:42 terrace"},
{(const void*)w7516, "germanyland.js:51 wood"},
{(const void*)w7583, "germanyregions.js:48 species"},
{(const void*)w7620, "germanylittles.js:59 signpost"},
{(const void*)w7633, "germanylittles.js:82 cafe"},
{(const void*)f7782, "roadfast.js:29 W0"},
{(const void*)w7806, "roadfast.js:77 function"},
{(const void*)w7852, "roadclose.js:91 function"},
{(const void*)w7882, "roadroom.js:18 nose"},
{(const void*)w8011, "traffic.js:101 stops"},
{(const void*)w8109, "figure.js:85 wipe"},
{(const void*)w8275, "roadyard.js:12 lat"},
{(const void*)w8308, "stationroom.js:22 function"},
{(const void*)w8314, "stationroom.js:24 function"},
{(const void*)w8355, "roadstop.js:98 shop"},
{(const void*)w8437, "stationlocal.js:29 oddPet"},
{(const void*)w8527, "stationplays.js:101 function"},
{(const void*)g8532, "stationplays.js:103 function"}, {(const void*)w8532, "stationplays.js:103 function"},
{(const void*)w8578, "stationway.js:48 ours"},
{(const void*)w8618, "stationlife.js:94 leave"},
{(const void*)f8714, "stationlife.js:200 deep4"},
{(const void*)w8933, "carpipes.js:18 split2"},
{(const void*)w8942, "carart.js:1167 function"},
{(const void*)w8947, "carart.js:1268 moveTo"},
{(const void*)w8963, "carart.js:1312 function"},
{(const void*)w8974, "carart.js:1322 function"},
{(const void*)w8998, "carart.js:1339 rgb4"},
{(const void*)w9012, "carart.js:1348 racer"},
{(const void*)w9014, "shopwrecks.js:1 field"},
{(const void*)w9050, "shopthings.js:1 ease"},
{(const void*)w9103, "roadage.js:53 function"},
{(const void*)w9260, "clouds.js:85 function"},
{(const void*)w9282, "clouds.js:157 paper"},
{(const void*)w9327, "wild.js:9 when"},
{(const void*)w9365, "wild.js:77 yard"},
{(const void*)f9561, "shopthings.js:120 hand7"},
{(const void*)w9595, "shopwrecks.js:8 function"},
{(const void*)w9627, "shopwrecks.js:101 function"},
{(const void*)w9763, "roadview.js:106 cone2"},
{(const void*)w9824, "alpssights.js:42 function"},
{(const void*)w10134, "nevadaview.js:139 function"},
{(const void*)w10469, "nevadasights.js:115 lakesail"},
{(const void*)w10475, "nevadasights.js:125 runwayjets"},
{(const void*)w10755, "africaplants.js:3 many2"},
{(const void*)w10771, "africaplants.js:19 gum"},
{(const void*)w10866, "africalittles.js:44 jackal"},
{(const void*)w10995, "africaview.js:59 function"},
{(const void*)w11051, "stalls.js:22 function"},
{(const void*)w11150, "asiaview.js:23 SHORE"},
{(const void*)w11154, "asiaview.js:33 function"},
{(const void*)w11179, "asiaview.js:53 fern"},
{(const void*)w11251, "asiaview.js:311 function"},
{(const void*)w11602, "africa.js:166 species"},
{(const void*)w11636, "asiabazaar.js:28 function"},
{(const void*)w11668, "asiabazaar.js:68 function"},
{(const void*)w11689, "asia.js:11 wood"},
{(const void*)w11761, "floridaview.js:46 add4"},
{(const void*)w11828, "floridaview.js:209 speedway"},
{(const void*)f11919, "floridaview.js:354 mat5"},
{(const void*)w11986, "floridaplaces.js:179 posthouses"},
{(const void*)w12035, "floridaplaces.js:224 function"},
{(const void*)w12053, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12079, "floridaplaces.js:272 castnet"},
{(const void*)w12144, "florida.js:13 keys2"},
{(const void*)w12149, "florida.js:23 palms"},
{(const void*)w12229, "moonplace.js:26 underAt"},
{(const void*)w12261, "moonstamp.js:34 dpr"},
{(const void*)w12357, "moontown.js:82 tea"},
{(const void*)w12379, "moontown.js:110 shed"},
{(const void*)w12394, "mooncity.js:5 function"},
{(const void*)w12637, "dreamview.js:141 stroll"},
{(const void*)w12744, "japankit.js:101 higan"},
{(const void*)w12764, "japankit.js:189 way"},
{(const void*)w12789, "japantokyo.js:117 pencil"},
{(const void*)w12857, "japanplaces.js:31 drivingrange"},
{(const void*)w12874, "japanplaces.js:42 sawmill"},
{(const void*)f12919, "japanplaces.js:85 g"},
{(const void*)w12937, "japanlittles.js:5 add7"},
{(const void*)w12938, "japanlittles.js:18 onFloor"},
{(const void*)w12950, "japanlittles.js:30 mast3"},
{(const void*)w12986, "japanlittles.js:74 fireflies"},
{(const void*)w13031, "japanlittles.js:117 function"},
{(const void*)w13067, "japanlittles.js:154 bloom2"},
{(const void*)w13103, "japan.js:10 plain7"},
{(const void*)w13211, "gallery.js:4 function"},
{(const void*)w13217, "rails.js:13 line"},
{(const void*)w13243, "rails.js:55 constructor"},
{(const void*)f13258, "rails.js:77 wheels2"},
{(const void*)f13438, "sites.js:252 zone"},
{(const void*)f13561, "moon.js:69 glowed"},
{(const void*)f13596, "moon.js:96 top2"},
{(const void*)w13705, "moon.js:161 function"},
{(const void*)w13709, "moon.js:161 function"},
{(const void*)f13724, "moon.js:167 at14"}, {(const void*)w13724, "moon.js:167 at14"},
{(const void*)w13730, "moon.js:170 isle"},
{(const void*)w13732, "moon.js:172 work"},
{(const void*)w13946, "scene.js:37 left"},
{(const void*)w14000, "scene.js:110 function"},
{(const void*)w14054, "scene.js:139 function"},
{(const void*)w14075, "scene.js:161 function"},
{(const void*)w14270, "pen.js:30 g"},
{(const void*)w14392, "traffic.js:195 first"},
{(const void*)w14522, "traffic.js:421 lamps"},
{(const void*)w14562, "traffic.js:484 function"},
{(const void*)w14671, "traffic.js:661 first"},
{(const void*)w14693, "eight.js:3 memo"},
{(const void*)w14725, "eight.js:251 front"},
{(const void*)w14936, "street.js:410 dash"},
{(const void*)w14952, "street.js:542 draw"},
{(const void*)w15103, "cars2.js:86 rear"},
{(const void*)w15245, "hoods.js:109 draw"},
{(const void*)w15478, "sunmap.js:25 function"},
{(const void*)w15589, "view.js:62 function"},
{(const void*)w15590, "view.js:63 function"},
{(const void*)w15724, "eight.js:8 also"},
{(const void*)w15751, "icons.js:22 door"},
{(const void*)w15814, "cab.js:44 function"},
{(const void*)w15857, "crash.js:1 sheet"},
{(const void*)w15897, "scene.js:132 shrug"},
{(const void*)w15918, "scene.js:153 beckon"},
{(const void*)w16075, "crash.js:42 outside"},
{(const void*)w16078, "crash.js:52 slide"},
{(const void*)w16134, "ride.js:52 function"},
{(const void*)w16230, "profile.js:18 copy"},
{(const void*)w16429, "surroundlife.js:25 function"},
{(const void*)w16604, "surroundlife.js:203 function"},
{(const void*)w16683, "surround.js:81 function"},
{(const void*)w16684, "surround.js:82 function"},
{(const void*)w16781, "surround.js:166 function"},
{(const void*)w17049, "announcer.js:70 function"},
{(const void*)w17089, "announcer.js:104 function"},
{(const void*)w17117, "stage.js:22 X"},
{(const void*)f17226, "venue.js:76 PY"}, {(const void*)w17226, "venue.js:76 PY"},
{(const void*)w17228, "venue.js:87 onto"},
{(const void*)w17231, "venue.js:92 tar"},
{(const void*)f17257, "venue.js:121 PY"}, {(const void*)w17257, "venue.js:121 PY"},
{(const void*)f17259, "venue.js:123 q8"}, {(const void*)w17259, "venue.js:123 q8"},
{(const void*)f17409, "tour.js:119 q2"},
{(const void*)w17458, "tour.js:230 function"},
{(const void*)w17493, "pad.js:31 function"},
{(const void*)w17562, "story.js:68 then"},
{(const void*)w17597, "story.js:128 lines"},
{(const void*)w17758, "story.js:411 lines"},
{(const void*)w17764, "story.js:419 lines"},
{(const void*)w17784, "story.js:445 with"},
{(const void*)w17828, "career.js:14 function"},
{(const void*)w17880, "career.js:202 function"},
{(const void*)w17916, "career.js:246 ready6"},
{(const void*)w17946, "career.js:315 told3"},
{(const void*)w17958, "career.js:339 landOf3"},
{(const void*)w17961, "career.js:344 wayOf"},
{(const void*)w17973, "career.js:406 function"},
{(const void*)w17986, "career.js:415 tier"},
{(const void*)w18104, "career.js:555 function"},
{(const void*)w18130, "career.js:577 swap"},
{(const void*)w18135, "career.js:582 mixture"},
{(const void*)w18265, "career.js:959 asLeft"},
{(const void*)w18335, "career.js:1011 function"},
{(const void*)w18450, "careerrun.js:76 count"},
{(const void*)w18463, "careerrun.js:96 title"},
{(const void*)w18480, "shoprudy.js:1 LOW"},
{(const void*)w18545, "shopcar.js:19 page4"},
{(const void*)w18594, "shopway.js:13 strokes2"},
{(const void*)w18712, "shopollie.js:105 function"},
{(const void*)w18773, "shopollie.js:181 at"},
{(const void*)w18892, "shophome.js:5 rng5"},
{(const void*)w18900, "shophome.js:12 function"},
{(const void*)w18919, "shophome.js:35 pinion"},
{(const void*)w19060, "shopshed.js:55 key"},
{(const void*)w19134, "shopshed.js:156 function"},
{(const void*)w19137, "shopshed.js:160 dropped"},
{(const void*)w19215, "shoplife.js:23 function"},
{(const void*)w19240, "shoplife.js:29 at"},
{(const void*)w19244, "shoplife.js:31 function"},
{(const void*)w19322, "shoplife.js:57 function"},
{(const void*)w19360, "shopsound.js:18 function"},
{(const void*)w19517, "shopview.js:18 hold"},
{(const void*)f19698, "firstplaces.js:48 hem"},
{(const void*)w19706, "firstplaces.js:68 function"},
{(const void*)w19724, "firstplaces.js:101 function"},
{(const void*)w19826, "firstevening.js:131 function"},
{(const void*)w19915, "tin.js:58 arm"},
{(const void*)w19954, "tin.js:116 grip"},
{(const void*)w20029, "weekcard.js:58 function"},
{(const void*)w20041, "weekcard.js:82 live"},
{(const void*)w20196, "weekcard.js:186 function"},
{(const void*)w20262, "storyart.js:40 function"},
{(const void*)w20303, "storyart.js:81 bike"},
{(const void*)w20443, "storyart.js:146 function"},
{(const void*)w20581, "storyart.js:211 live"},
{(const void*)w20727, "careerview.js:80 quiet"},
{(const void*)w20761, "careerview.js:140 function"},
{(const void*)w20793, "careerview.js:171 info"},
{(const void*)w20866, "careerview.js:251 function"},
{(const void*)w20947, "main.js:90 welcome"},
{(const void*)w21012, "main.js:265 parkIt"},
{(const void*)w21037, "main.js:284 power"},
{(const void*)w21199, "main.js:411 function"},
{(const void*)w21221, "main.js:429 function"},
{(const void*)w21264, "main.js:478 race"},
{(const void*)w21334, "main.js:502 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
